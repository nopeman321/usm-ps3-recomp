#include "recomp.h"
#include "leaves.h"

void f_72ef00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21560);
  /* 72ef00 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 72ef04 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 72ef05 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 72ef06 mov esi, ecx */ esi = ecx;
  /* 72ef08 call 0x6d9930 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18987)) { c->esp -= 4; ST32(c->esp, 0x72ef0du); f_6d9930(c); RC_CHECKRET(0x72ef0du, 0x6d9930u, 0x72ef0du); } else rc_native(c, 0x6d9930u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 72ef0d mov dword ptr [esi], 0x87d120 */ ST32((uint32_t)(esi), 0x87d120u);
  /* 72ef13 mov eax, esi */ eax = esi;
  /* 72ef15 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 72ef16 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x72ef00u); RC_RETCHK(esi, 0x72ef00u); RC_RETCHK(edi, 0x72ef00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_72ef20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21561);
  /* 72ef20 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 72ef24 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 72ef25 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 72ef26 mov esi, ecx */ esi = ecx;
  /* 72ef28 call 0x481270 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3596)) { c->esp -= 4; ST32(c->esp, 0x72ef2du); f_481270(c); RC_CHECKRET(0x72ef2du, 0x481270u, 0x72ef2du); } else rc_native(c, 0x481270u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 72ef2d mov dword ptr [esi], 0x87d5a0 */ ST32((uint32_t)(esi), 0x87d5a0u);
  /* 72ef33 mov eax, esi */ eax = esi;
  /* 72ef35 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 72ef36 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x72ef20u); RC_RETCHK(ebp, 0x72ef20u); RC_RETCHK(esi, 0x72ef20u); RC_RETCHK(edi, 0x72ef20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_72ef40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21562);
  /* 72ef40 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 72ef44 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 72ef45 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 72ef46 mov esi, ecx */ esi = ecx;
  /* 72ef48 call 0x6d9930 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18987)) { c->esp -= 4; ST32(c->esp, 0x72ef4du); f_6d9930(c); RC_CHECKRET(0x72ef4du, 0x6d9930u, 0x72ef4du); } else rc_native(c, 0x6d9930u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 72ef4d mov dword ptr [esi], 0x87d6d0 */ ST32((uint32_t)(esi), 0x87d6d0u);
  /* 72ef53 mov eax, esi */ eax = esi;
  /* 72ef55 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 72ef56 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x72ef40u); RC_RETCHK(esi, 0x72ef40u); RC_RETCHK(edi, 0x72ef40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_72ef60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21563);
  /* 72ef60 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 72ef64 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 72ef65 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 72ef66 mov esi, ecx */ esi = ecx;
  /* 72ef68 call 0x6d9930 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18987)) { c->esp -= 4; ST32(c->esp, 0x72ef6du); f_6d9930(c); RC_CHECKRET(0x72ef6du, 0x6d9930u, 0x72ef6du); } else rc_native(c, 0x6d9930u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 72ef6d mov dword ptr [esi], 0x87c6c8 */ ST32((uint32_t)(esi), 0x87c6c8u);
  /* 72ef73 mov eax, esi */ eax = esi;
  /* 72ef75 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 72ef76 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x72ef60u); RC_RETCHK(esi, 0x72ef60u); RC_RETCHK(edi, 0x72ef60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_72ef80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21564);
  /* 72ef80 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 72ef84 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 72ef85 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 72ef86 mov esi, ecx */ esi = ecx;
  /* 72ef88 call 0x6d9930 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18987)) { c->esp -= 4; ST32(c->esp, 0x72ef8du); f_6d9930(c); RC_CHECKRET(0x72ef8du, 0x6d9930u, 0x72ef8du); } else rc_native(c, 0x6d9930u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 72ef8d xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 72ef8f mov dword ptr [esi], 0x87c6f8 */ ST32((uint32_t)(esi), 0x87c6f8u);
  /* 72ef95 mov dword ptr [esi + 0x54], eax */ ST32((uint32_t)(esi + 0x54u), eax);
  /* 72ef98 mov dword ptr [esi + 0x58], eax */ ST32((uint32_t)(esi + 0x58u), eax);
  /* 72ef9b mov eax, esi */ eax = esi;
  /* 72ef9d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 72ef9e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x72ef80u); RC_RETCHK(esi, 0x72ef80u); RC_RETCHK(edi, 0x72ef80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_72efb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21565);
  /* 72efb0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 72efb1 mov esi, ecx */ esi = ecx;
  /* 72efb3 call 0x6d6f20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18914)) { c->esp -= 4; ST32(c->esp, 0x72efb8u); f_6d6f20(c); RC_CHECKRET(0x72efb8u, 0x6d6f20u, 0x72efb8u); } else rc_native(c, 0x6d6f20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 72efb8 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 72efba mov dword ptr [esi], 0x87c728 */ ST32((uint32_t)(esi), 0x87c728u);
  /* 72efc0 mov dword ptr [esi + 0x24], eax */ ST32((uint32_t)(esi + 0x24u), eax);
  /* 72efc3 mov byte ptr [esi + 0x44], al */ ST8((uint32_t)(esi + 0x44u), (eax & 0xffu));
  /* 72efc6 mov eax, dword ptr [0x8826a0] */ eax = LD32((uint32_t)(0x8826a0u));
  /* 72efcb mov dword ptr [esi + 0x1c], eax */ ST32((uint32_t)(esi + 0x1cu), eax);
  /* 72efce mov eax, esi */ eax = esi;
  /* 72efd0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 72efd1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x72efb0u); RC_RETCHK(ebx, 0x72efb0u); RC_RETCHK(ebp, 0x72efb0u); RC_RETCHK(esi, 0x72efb0u); RC_RETCHK(edi, 0x72efb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_72efe0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21566);
  /* 72efe0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 72efe4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 72efe5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 72efe6 mov esi, ecx */ esi = ecx;
  /* 72efe8 call 0x6d9930 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18987)) { c->esp -= 4; ST32(c->esp, 0x72efedu); f_6d9930(c); RC_CHECKRET(0x72efedu, 0x6d9930u, 0x72efedu); } else rc_native(c, 0x6d9930u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 72efed mov dword ptr [esi], 0x87c728 */ ST32((uint32_t)(esi), 0x87c728u);
  /* 72eff3 mov dword ptr [esi + 0x24], 0 */ ST32((uint32_t)(esi + 0x24u), 0x0u);
  /* 72effa mov ecx, dword ptr [0x8826a0] */ ecx = LD32((uint32_t)(0x8826a0u));
  /* 72f000 mov dword ptr [esi + 0x1c], ecx */ ST32((uint32_t)(esi + 0x1cu), ecx);
  /* 72f003 mov eax, esi */ eax = esi;
  /* 72f005 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 72f006 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x72efe0u); RC_RETCHK(esi, 0x72efe0u); RC_RETCHK(edi, 0x72efe0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_72f010(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21567);
  /* 72f010 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 72f014 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 72f015 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 72f016 mov esi, ecx */ esi = ecx;
  /* 72f018 call 0x6d9930 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18987)) { c->esp -= 4; ST32(c->esp, 0x72f01du); f_6d9930(c); RC_CHECKRET(0x72f01du, 0x6d9930u, 0x72f01du); } else rc_native(c, 0x6d9930u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 72f01d mov dword ptr [esi], 0x87c768 */ ST32((uint32_t)(esi), 0x87c768u);
  /* 72f023 mov eax, esi */ eax = esi;
  /* 72f025 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 72f026 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x72f010u); RC_RETCHK(esi, 0x72f010u); RC_RETCHK(edi, 0x72f010u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_72f030(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21568);
  /* 72f030 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 72f034 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 72f035 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 72f036 mov esi, ecx */ esi = ecx;
  /* 72f038 call 0x6d9930 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18987)) { c->esp -= 4; ST32(c->esp, 0x72f03du); f_6d9930(c); RC_CHECKRET(0x72f03du, 0x6d9930u, 0x72f03du); } else rc_native(c, 0x6d9930u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 72f03d mov dword ptr [esi], 0x87d1b0 */ ST32((uint32_t)(esi), 0x87d1b0u);
  /* 72f043 mov dword ptr [esi + 0x2c], 0 */ ST32((uint32_t)(esi + 0x2cu), 0x0u);
  /* 72f04a mov eax, esi */ eax = esi;
  /* 72f04c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 72f04d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x72f030u); RC_RETCHK(esi, 0x72f030u); RC_RETCHK(edi, 0x72f030u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_72f050(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21569);
  /* 72f050 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 72f054 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 72f055 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 72f056 mov esi, ecx */ esi = ecx;
  /* 72f058 call 0x481270 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3596)) { c->esp -= 4; ST32(c->esp, 0x72f05du); f_481270(c); RC_CHECKRET(0x72f05du, 0x481270u, 0x72f05du); } else rc_native(c, 0x481270u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 72f05d mov dword ptr [esi], 0x87d1e0 */ ST32((uint32_t)(esi), 0x87d1e0u);
  /* 72f063 mov eax, esi */ eax = esi;
  /* 72f065 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 72f066 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x72f050u); RC_RETCHK(ebp, 0x72f050u); RC_RETCHK(esi, 0x72f050u); RC_RETCHK(edi, 0x72f050u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_72f070(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21570);
  /* 72f070 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 72f074 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 72f075 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 72f076 mov esi, ecx */ esi = ecx;
  /* 72f078 call 0x6d9930 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18987)) { c->esp -= 4; ST32(c->esp, 0x72f07du); f_6d9930(c); RC_CHECKRET(0x72f07du, 0x6d9930u, 0x72f07du); } else rc_native(c, 0x6d9930u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 72f07d mov dword ptr [esi], 0x87c7c8 */ ST32((uint32_t)(esi), 0x87c7c8u);
  /* 72f083 mov eax, esi */ eax = esi;
  /* 72f085 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 72f086 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x72f070u); RC_RETCHK(esi, 0x72f070u); RC_RETCHK(edi, 0x72f070u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_72f090(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21571);
  /* 72f090 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 72f094 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 72f095 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 72f096 mov esi, ecx */ esi = ecx;
  /* 72f098 call 0x481270 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3596)) { c->esp -= 4; ST32(c->esp, 0x72f09du); f_481270(c); RC_CHECKRET(0x72f09du, 0x481270u, 0x72f09du); } else rc_native(c, 0x481270u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 72f09d mov dword ptr [esi], 0x87c7f8 */ ST32((uint32_t)(esi), 0x87c7f8u);
  /* 72f0a3 mov eax, esi */ eax = esi;
  /* 72f0a5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 72f0a6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x72f090u); RC_RETCHK(ebp, 0x72f090u); RC_RETCHK(esi, 0x72f090u); RC_RETCHK(edi, 0x72f090u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_72f0b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21572);
  /* 72f0b0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 72f0b4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 72f0b5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 72f0b6 mov esi, ecx */ esi = ecx;
  /* 72f0b8 call 0x6d9c60 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18993)) { c->esp -= 4; ST32(c->esp, 0x72f0bdu); f_6d9c60(c); RC_CHECKRET(0x72f0bdu, 0x6d9c60u, 0x72f0bdu); } else rc_native(c, 0x6d9c60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 72f0bd mov dword ptr [esi], 0x87c928 */ ST32((uint32_t)(esi), 0x87c928u);
  /* 72f0c3 mov eax, esi */ eax = esi;
  /* 72f0c5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 72f0c6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x72f0b0u); RC_RETCHK(esi, 0x72f0b0u); RC_RETCHK(edi, 0x72f0b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_72f0d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21573);
  /* 72f0d0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 72f0d4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 72f0d5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 72f0d6 mov esi, ecx */ esi = ecx;
  /* 72f0d8 call 0x6d9930 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18987)) { c->esp -= 4; ST32(c->esp, 0x72f0ddu); f_6d9930(c); RC_CHECKRET(0x72f0ddu, 0x6d9930u, 0x72f0ddu); } else rc_native(c, 0x6d9930u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 72f0dd mov dword ptr [esi], 0x87c958 */ ST32((uint32_t)(esi), 0x87c958u);
  /* 72f0e3 mov eax, esi */ eax = esi;
  /* 72f0e5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 72f0e6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x72f0d0u); RC_RETCHK(esi, 0x72f0d0u); RC_RETCHK(edi, 0x72f0d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_72f0f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21574);
  /* 72f0f0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 72f0f4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 72f0f5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 72f0f6 mov esi, ecx */ esi = ecx;
  /* 72f0f8 call 0x6d9930 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18987)) { c->esp -= 4; ST32(c->esp, 0x72f0fdu); f_6d9930(c); RC_CHECKRET(0x72f0fdu, 0x6d9930u, 0x72f0fdu); } else rc_native(c, 0x6d9930u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 72f0fd mov dword ptr [esi], 0x87c988 */ ST32((uint32_t)(esi), 0x87c988u);
  /* 72f103 mov eax, esi */ eax = esi;
  /* 72f105 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 72f106 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x72f0f0u); RC_RETCHK(esi, 0x72f0f0u); RC_RETCHK(edi, 0x72f0f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_72f110(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21575);
  /* 72f110 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 72f114 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 72f115 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 72f116 mov esi, ecx */ esi = ecx;
  /* 72f118 call 0x6d9930 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18987)) { c->esp -= 4; ST32(c->esp, 0x72f11du); f_6d9930(c); RC_CHECKRET(0x72f11du, 0x6d9930u, 0x72f11du); } else rc_native(c, 0x6d9930u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 72f11d mov dword ptr [esi], 0x87c9b8 */ ST32((uint32_t)(esi), 0x87c9b8u);
  /* 72f123 mov eax, esi */ eax = esi;
  /* 72f125 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 72f126 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x72f110u); RC_RETCHK(esi, 0x72f110u); RC_RETCHK(edi, 0x72f110u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_72f130(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21576);
  /* 72f130 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 72f131 mov esi, ecx */ esi = ecx;
  /* 72f133 call 0x6d6f20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18914)) { c->esp -= 4; ST32(c->esp, 0x72f138u); f_6d6f20(c); RC_CHECKRET(0x72f138u, 0x6d6f20u, 0x72f138u); } else rc_native(c, 0x6d6f20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 72f138 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 72f13a mov dword ptr [esi], 0x87ca48 */ ST32((uint32_t)(esi), 0x87ca48u);
  /* 72f140 mov byte ptr [esi + 0x20], al */ ST8((uint32_t)(esi + 0x20u), (eax & 0xffu));
  /* 72f143 mov dword ptr [esi + 0x44], eax */ ST32((uint32_t)(esi + 0x44u), eax);
  /* 72f146 mov dword ptr [esi + 0x48], eax */ ST32((uint32_t)(esi + 0x48u), eax);
  /* 72f149 mov dword ptr [esi + 0x1c], eax */ ST32((uint32_t)(esi + 0x1cu), eax);
  /* 72f14c mov eax, esi */ eax = esi;
  /* 72f14e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 72f14f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x72f130u); RC_RETCHK(ebx, 0x72f130u); RC_RETCHK(ebp, 0x72f130u); RC_RETCHK(esi, 0x72f130u); RC_RETCHK(edi, 0x72f130u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_72f150(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21577);
  /* 72f150 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 72f154 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 72f155 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 72f156 mov esi, ecx */ esi = ecx;
  /* 72f158 call 0x6d9930 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18987)) { c->esp -= 4; ST32(c->esp, 0x72f15du); f_6d9930(c); RC_CHECKRET(0x72f15du, 0x6d9930u, 0x72f15du); } else rc_native(c, 0x6d9930u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 72f15d xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 72f15f mov dword ptr [esi], 0x87ca48 */ ST32((uint32_t)(esi), 0x87ca48u);
  /* 72f165 mov dword ptr [esi + 0x44], eax */ ST32((uint32_t)(esi + 0x44u), eax);
  /* 72f168 mov dword ptr [esi + 0x48], eax */ ST32((uint32_t)(esi + 0x48u), eax);
  /* 72f16b mov dword ptr [esi + 0x1c], eax */ ST32((uint32_t)(esi + 0x1cu), eax);
  /* 72f16e mov eax, esi */ eax = esi;
  /* 72f170 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 72f171 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x72f150u); RC_RETCHK(esi, 0x72f150u); RC_RETCHK(edi, 0x72f150u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_72f180(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21578);
  /* 72f180 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 72f184 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 72f185 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 72f186 mov esi, ecx */ esi = ecx;
  /* 72f188 call 0x481270 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3596)) { c->esp -= 4; ST32(c->esp, 0x72f18du); f_481270(c); RC_CHECKRET(0x72f18du, 0x481270u, 0x72f18du); } else rc_native(c, 0x481270u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 72f18d mov dword ptr [esi], 0x87ca78 */ ST32((uint32_t)(esi), 0x87ca78u);
  /* 72f193 mov eax, esi */ eax = esi;
  /* 72f195 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 72f196 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x72f180u); RC_RETCHK(ebp, 0x72f180u); RC_RETCHK(esi, 0x72f180u); RC_RETCHK(edi, 0x72f180u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_72f1a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21579);
  /* 72f1a0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 72f1a4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 72f1a5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 72f1a6 mov esi, ecx */ esi = ecx;
  /* 72f1a8 call 0x6d9930 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18987)) { c->esp -= 4; ST32(c->esp, 0x72f1adu); f_6d9930(c); RC_CHECKRET(0x72f1adu, 0x6d9930u, 0x72f1adu); } else rc_native(c, 0x6d9930u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 72f1ad mov dword ptr [esi], 0x87c728 */ ST32((uint32_t)(esi), 0x87c728u);
  /* 72f1b3 mov dword ptr [esi + 0x24], 0 */ ST32((uint32_t)(esi + 0x24u), 0x0u);
  /* 72f1ba mov ecx, dword ptr [0x8826a0] */ ecx = LD32((uint32_t)(0x8826a0u));
  /* 72f1c0 mov dword ptr [esi + 0x1c], ecx */ ST32((uint32_t)(esi + 0x1cu), ecx);
  /* 72f1c3 mov dword ptr [esi], 0x87cba8 */ ST32((uint32_t)(esi), 0x87cba8u);
  /* 72f1c9 mov eax, esi */ eax = esi;
  /* 72f1cb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 72f1cc ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x72f1a0u); RC_RETCHK(esi, 0x72f1a0u); RC_RETCHK(edi, 0x72f1a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_72f1d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21580);
  /* 72f1d0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 72f1d2 push 0x844779 */ { uint32_t v = 0x844779u; esp -= 4; ST32(esp, v); }
  /* 72f1d7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 72f1dd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 72f1de mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 72f1e5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 72f1e6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 72f1e7 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 72f1e8 mov edi, dword ptr [esp + 0x1c] */ edi = LD32((uint32_t)(esp + 0x1cu));
  /* 72f1ec mov esi, ecx */ esi = ecx;
  /* 72f1ee push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 72f1ef mov dword ptr [esp + 0xc], esi */ ST32((uint32_t)(esp + 0xcu), esi);
  /* 72f1f3 call 0x6d9930 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18987)) { c->esp -= 4; ST32(c->esp, 0x72f1f8u); f_6d9930(c); RC_CHECKRET(0x72f1f8u, 0x6d9930u, 0x72f1f8u); } else rc_native(c, 0x6d9930u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 72f1f8 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 72f1f9 lea ecx, [esi + 0x1c] */ ecx = (uint32_t)(esi + 0x1cu);
  /* 72f1fc mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 72f204 mov dword ptr [esi], 0x87cbe8 */ ST32((uint32_t)(esi), 0x87cbe8u);
  /* 72f20a call 0x420ef0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(743)) { c->esp -= 4; ST32(c->esp, 0x72f20fu); fi_420ef0(c); RC_CHECKRET(0x72f20fu, 0x420ef0u, 0x72f20fu); } else rc_native(c, 0x420ef0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 72f20f mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 72f213 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 72f214 mov eax, esi */ eax = esi;
  /* 72f216 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 72f217 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 72f21e add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 72f221 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x72f1d0u); RC_RETCHK(esi, 0x72f1d0u); RC_RETCHK(edi, 0x72f1d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_72f230(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21581);
  /* 72f230 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 72f232 push 0x84478b */ { uint32_t v = 0x84478bu; esp -= 4; ST32(esp, v); }
  /* 72f237 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 72f23d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 72f23e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 72f245 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 72f246 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 72f247 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 72f248 mov edi, dword ptr [esp + 0x1c] */ edi = LD32((uint32_t)(esp + 0x1cu));
  /* 72f24c mov esi, ecx */ esi = ecx;
  /* 72f24e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 72f24f mov dword ptr [esp + 0xc], esi */ ST32((uint32_t)(esp + 0xcu), esi);
  /* 72f253 call 0x6d9930 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18987)) { c->esp -= 4; ST32(c->esp, 0x72f258u); f_6d9930(c); RC_CHECKRET(0x72f258u, 0x6d9930u, 0x72f258u); } else rc_native(c, 0x6d9930u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 72f258 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 72f259 lea ecx, [esi + 0x1c] */ ecx = (uint32_t)(esi + 0x1cu);
  /* 72f25c mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 72f264 mov dword ptr [esi], 0x87cc18 */ ST32((uint32_t)(esi), 0x87cc18u);
  /* 72f26a call 0x420ef0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(743)) { c->esp -= 4; ST32(c->esp, 0x72f26fu); fi_420ef0(c); RC_CHECKRET(0x72f26fu, 0x420ef0u, 0x72f26fu); } else rc_native(c, 0x420ef0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 72f26f mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 72f273 mov dword ptr [esi + 0x2c], 0 */ ST32((uint32_t)(esi + 0x2cu), 0x0u);
  /* 72f27a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 72f27b mov eax, esi */ eax = esi;
  /* 72f27d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 72f27e mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 72f285 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 72f288 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x72f230u); RC_RETCHK(esi, 0x72f230u); RC_RETCHK(edi, 0x72f230u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_72f290(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21582);
  /* 72f290 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 72f294 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 72f295 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 72f296 mov esi, ecx */ esi = ecx;
  /* 72f298 call 0x6d9930 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18987)) { c->esp -= 4; ST32(c->esp, 0x72f29du); f_6d9930(c); RC_CHECKRET(0x72f29du, 0x6d9930u, 0x72f29du); } else rc_native(c, 0x6d9930u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 72f29d mov dword ptr [esi], 0x87cc4c */ ST32((uint32_t)(esi), 0x87cc4cu);
  /* 72f2a3 mov eax, esi */ eax = esi;
  /* 72f2a5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 72f2a6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x72f290u); RC_RETCHK(esi, 0x72f290u); RC_RETCHK(edi, 0x72f290u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_72f2b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21583);
  /* 72f2b0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 72f2b4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 72f2b5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 72f2b6 mov esi, ecx */ esi = ecx;
  /* 72f2b8 call 0x6d9930 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18987)) { c->esp -= 4; ST32(c->esp, 0x72f2bdu); f_6d9930(c); RC_CHECKRET(0x72f2bdu, 0x6d9930u, 0x72f2bdu); } else rc_native(c, 0x6d9930u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 72f2bd mov dword ptr [esi], 0x87ccac */ ST32((uint32_t)(esi), 0x87ccacu);
  /* 72f2c3 mov eax, esi */ eax = esi;
  /* 72f2c5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 72f2c6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x72f2b0u); RC_RETCHK(esi, 0x72f2b0u); RC_RETCHK(edi, 0x72f2b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_72f2d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21584);
  /* 72f2d0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 72f2d4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 72f2d5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 72f2d6 mov esi, ecx */ esi = ecx;
  /* 72f2d8 call 0x481270 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3596)) { c->esp -= 4; ST32(c->esp, 0x72f2ddu); f_481270(c); RC_CHECKRET(0x72f2ddu, 0x481270u, 0x72f2ddu); } else rc_native(c, 0x481270u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 72f2dd mov dword ptr [esi], 0x87cce0 */ ST32((uint32_t)(esi), 0x87cce0u);
  /* 72f2e3 mov eax, esi */ eax = esi;
  /* 72f2e5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 72f2e6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x72f2d0u); RC_RETCHK(ebp, 0x72f2d0u); RC_RETCHK(esi, 0x72f2d0u); RC_RETCHK(edi, 0x72f2d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_72f2f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21585);
  /* 72f2f0 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 72f2f3 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 72f2f4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 72f2f5 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 72f2f6 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 72f2f8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 72f2f9 mov ebx, ecx */ ebx = ecx;
  /* 72f2fb mov ecx, dword ptr [0x96c16c] */ ecx = LD32((uint32_t)(0x96c16cu));
  /* 72f301 mov eax, esp */ eax = esp;
  /* 72f303 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 72f305 mov edx, dword ptr [ebx + 0xc] */ edx = LD32((uint32_t)(ebx + 0xcu));
  /* 72f308 mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 72f30b mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 72f30f call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x72f314u); f_6a3390(c); RC_CHECKRET(0x72f314u, 0x6a3390u, 0x72f314u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 72f314 mov esi, eax */ esi = eax;
  /* 72f316 mov ecx, esi */ ecx = esi;
  /* 72f318 call 0x68f2b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17307)) { c->esp -= 4; ST32(c->esp, 0x72f31du); fi_68f2b0(c); RC_CHECKRET(0x72f31du, 0x68f2b0u, 0x72f31du); } else rc_native(c, 0x68f2b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 72f31d mov edi, eax */ edi = eax;
  /* 72f31f test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 72f321 je 0x72f38a */ if (zf) { goto L_72f38a; }
  /* 72f323 lea eax, [esp + 0x10] */ eax = (uint32_t)(esp + 0x10u);
  /* 72f327 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 72f328 mov ecx, esi */ ecx = esi;
  /* 72f32a call 0x68f0b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(17299)) { c->esp -= 4; ST32(c->esp, 0x72f32fu); f_68f0b0(c); RC_CHECKRET(0x72f32fu, 0x68f0b0u, 0x72f32fu); } else rc_native(c, 0x68f0b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 72f32f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 72f330 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 72f331 mov ecx, esi */ ecx = esi;
  /* 72f333 call 0x69b240 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(17631)) { c->esp -= 4; ST32(c->esp, 0x72f338u); f_69b240(c); RC_CHECKRET(0x72f338u, 0x69b240u, 0x72f338u); } else rc_native(c, 0x69b240u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi);
  /* 72f338 mov ecx, dword ptr [esi + 0xa8] */ ecx = LD32((uint32_t)(esi + 0xa8u));
  /* 72f33e test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 72f340 jne 0x72f386 */ if (!zf) { goto L_72f386; }
  /* 72f342 mov ecx, dword ptr [esi + 0x1c] */ ecx = LD32((uint32_t)(esi + 0x1cu));
  /* 72f345 shr ecx, 3 */ { uint32_t a = ecx, n = 0x3u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 72f348 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 72f34b jne 0x72f368 */ if (!zf) { goto L_72f368; }
  /* 72f34d test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 72f34f jle 0x72f35a */ if ((zf|(sf!=of))) { goto L_72f35a; }
  /* 72f351 movzx edx, word ptr [edi + 0xc] */ edx = (LD16((uint32_t)(edi + 0xcu)) & 0xffffffffu);
  /* 72f355 dec edx */ { uint32_t a = edx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 72f356 cmp eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 72f358 jl 0x72f368 */ if ((sf!=of)) { goto L_72f368; }
L_72f35a:
  /* 72f35a mov ecx, ebx */ ecx = ebx;
  /* 72f35c call 0x72eb40 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(21557)) { c->esp -= 4; ST32(c->esp, 0x72f361u); f_72eb40(c); RC_CHECKRET(0x72f361u, 0x72eb40u, 0x72f361u); } else rc_native(c, 0x72eb40u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 72f361 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 72f362 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 72f363 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 72f364 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 72f367 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x72f2f0u); RC_RETCHK(esi, 0x72f2f0u); RC_RETCHK(edi, 0x72f2f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_72f368:
  /* 72f368 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 72f369 mov ecx, ebx */ ecx = ebx;
  /* 72f36b call 0x6ebf40 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(19931)) { c->esp -= 4; ST32(c->esp, 0x72f370u); f_6ebf40(c); RC_CHECKRET(0x72f370u, 0x6ebf40u, 0x72f370u); } else rc_native(c, 0x6ebf40u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 72f370 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 72f371 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 72f372 lea eax, [esp + 0x18] */ eax = (uint32_t)(esp + 0x18u);
  /* 72f376 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 72f377 mov ecx, esi */ ecx = esi;
  /* 72f379 call 0x69b1c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebp = ebp, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17630)) { c->esp -= 4; ST32(c->esp, 0x72f37eu); f_69b1c0(c); RC_CHECKRET(0x72f37eu, 0x69b1c0u, 0x72f37eu); } else rc_native(c, 0x69b1c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 72f37e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 72f37f mov ecx, esi */ ecx = esi;
  /* 72f381 call 0x68ee40 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(17294)) { c->esp -= 4; ST32(c->esp, 0x72f386u); f_68ee40(c); RC_CHECKRET(0x72f386u, 0x68ee40u, 0x72f386u); } else rc_native(c, 0x68ee40u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx, edi = c->edi);
L_72f386:
  /* 72f386 and dword ptr [esi + 0x1c], 0xfffffff7 */ { uint32_t A = (uint32_t)(esi + 0x1cu); uint32_t a = LD32(A), b = 0xfffffff7u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
L_72f38a:
  /* 72f38a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 72f38b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 72f38c pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 72f38d add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 72f390 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x72f2f0u); RC_RETCHK(esi, 0x72f2f0u); RC_RETCHK(edi, 0x72f2f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_72f3a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21586);
  /* 72f3a0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 72f3a2 push 0x84479d */ { uint32_t v = 0x84479du; esp -= 4; ST32(esp, v); }
  /* 72f3a7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 72f3ad push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 72f3ae mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 72f3b5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 72f3b6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 72f3b7 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 72f3b8 mov edi, dword ptr [esp + 0x1c] */ edi = LD32((uint32_t)(esp + 0x1cu));
  /* 72f3bc mov esi, ecx */ esi = ecx;
  /* 72f3be push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 72f3bf mov dword ptr [esp + 0xc], esi */ ST32((uint32_t)(esp + 0xcu), esi);
  /* 72f3c3 call 0x6d9930 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18987)) { c->esp -= 4; ST32(c->esp, 0x72f3c8u); f_6d9930(c); RC_CHECKRET(0x72f3c8u, 0x6d9930u, 0x72f3c8u); } else rc_native(c, 0x6d9930u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 72f3c8 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 72f3c9 lea ecx, [esi + 0x3c] */ ecx = (uint32_t)(esi + 0x3cu);
  /* 72f3cc mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 72f3d4 mov dword ptr [esi], 0x87d42c */ ST32((uint32_t)(esi), 0x87d42cu);
  /* 72f3da call 0x54c170 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9139)) { c->esp -= 4; ST32(c->esp, 0x72f3dfu); fi_54c170(c); RC_CHECKRET(0x72f3dfu, 0x54c170u, 0x72f3dfu); } else rc_native(c, 0x54c170u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 72f3df mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 72f3e3 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 72f3e4 mov eax, esi */ eax = esi;
  /* 72f3e6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 72f3e7 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 72f3ee add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 72f3f1 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x72f3a0u); RC_RETCHK(esi, 0x72f3a0u); RC_RETCHK(edi, 0x72f3a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_72f400(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21587);
  /* 72f400 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 72f404 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 72f405 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 72f406 mov esi, ecx */ esi = ecx;
  /* 72f408 call 0x481270 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3596)) { c->esp -= 4; ST32(c->esp, 0x72f40du); f_481270(c); RC_CHECKRET(0x72f40du, 0x481270u, 0x72f40du); } else rc_native(c, 0x481270u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 72f40d mov dword ptr [esi], 0x87d460 */ ST32((uint32_t)(esi), 0x87d460u);
  /* 72f413 mov eax, esi */ eax = esi;
  /* 72f415 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 72f416 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x72f400u); RC_RETCHK(ebp, 0x72f400u); RC_RETCHK(esi, 0x72f400u); RC_RETCHK(edi, 0x72f400u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_72f420(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21588);
  /* 72f420 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 72f421 mov esi, ecx */ esi = ecx;
  /* 72f423 call 0x6d6f20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18914)) { c->esp -= 4; ST32(c->esp, 0x72f428u); f_6d6f20(c); RC_CHECKRET(0x72f428u, 0x6d6f20u, 0x72f428u); } else rc_native(c, 0x6d6f20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 72f428 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 72f42a mov dword ptr [esi], 0x87c9e8 */ ST32((uint32_t)(esi), 0x87c9e8u);
  /* 72f430 mov dword ptr [esi + 0x1c], eax */ ST32((uint32_t)(esi + 0x1cu), eax);
  /* 72f433 mov byte ptr [esi + 0x40], al */ ST8((uint32_t)(esi + 0x40u), (eax & 0xffu));
  /* 72f436 mov dword ptr [esi + 0x1c], eax */ ST32((uint32_t)(esi + 0x1cu), eax);
  /* 72f439 mov eax, esi */ eax = esi;
  /* 72f43b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 72f43c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x72f420u); RC_RETCHK(ebx, 0x72f420u); RC_RETCHK(ebp, 0x72f420u); RC_RETCHK(esi, 0x72f420u); RC_RETCHK(edi, 0x72f420u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_72f440(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21589);
  /* 72f440 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 72f444 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 72f445 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 72f446 mov esi, ecx */ esi = ecx;
  /* 72f448 call 0x6d9930 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18987)) { c->esp -= 4; ST32(c->esp, 0x72f44du); f_6d9930(c); RC_CHECKRET(0x72f44du, 0x6d9930u, 0x72f44du); } else rc_native(c, 0x6d9930u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 72f44d xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 72f44f mov dword ptr [esi], 0x87c9e8 */ ST32((uint32_t)(esi), 0x87c9e8u);
  /* 72f455 mov dword ptr [esi + 0x1c], eax */ ST32((uint32_t)(esi + 0x1cu), eax);
  /* 72f458 mov dword ptr [esi + 0x1c], eax */ ST32((uint32_t)(esi + 0x1cu), eax);
  /* 72f45b mov eax, esi */ eax = esi;
  /* 72f45d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 72f45e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x72f440u); RC_RETCHK(esi, 0x72f440u); RC_RETCHK(edi, 0x72f440u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_72f470(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21590);
  /* 72f470 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 72f474 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 72f475 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 72f476 mov esi, ecx */ esi = ecx;
  /* 72f478 call 0x6d9930 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18987)) { c->esp -= 4; ST32(c->esp, 0x72f47du); f_6d9930(c); RC_CHECKRET(0x72f47du, 0x6d9930u, 0x72f47du); } else rc_native(c, 0x6d9930u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 72f47d mov dword ptr [esi], 0x87c0c0 */ ST32((uint32_t)(esi), 0x87c0c0u);
  /* 72f483 mov eax, esi */ eax = esi;
  /* 72f485 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 72f486 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x72f470u); RC_RETCHK(esi, 0x72f470u); RC_RETCHK(edi, 0x72f470u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_72f490(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21591);
  /* 72f490 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 72f494 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 72f495 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 72f496 mov esi, ecx */ esi = ecx;
  /* 72f498 call 0x481270 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3596)) { c->esp -= 4; ST32(c->esp, 0x72f49du); f_481270(c); RC_CHECKRET(0x72f49du, 0x481270u, 0x72f49du); } else rc_native(c, 0x481270u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 72f49d mov dword ptr [esi], 0x87c0f0 */ ST32((uint32_t)(esi), 0x87c0f0u);
  /* 72f4a3 mov eax, esi */ eax = esi;
  /* 72f4a5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 72f4a6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x72f490u); RC_RETCHK(ebp, 0x72f490u); RC_RETCHK(esi, 0x72f490u); RC_RETCHK(edi, 0x72f490u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_72f4b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21592);
  /* 72f4b0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 72f4b4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 72f4b5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 72f4b6 mov esi, ecx */ esi = ecx;
  /* 72f4b8 call 0x6d9bc0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18992)) { c->esp -= 4; ST32(c->esp, 0x72f4bdu); f_6d9bc0(c); RC_CHECKRET(0x72f4bdu, 0x6d9bc0u, 0x72f4bdu); } else rc_native(c, 0x6d9bc0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 72f4bd mov dword ptr [esi], 0x87c220 */ ST32((uint32_t)(esi), 0x87c220u);
  /* 72f4c3 mov eax, esi */ eax = esi;
  /* 72f4c5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 72f4c6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x72f4b0u); RC_RETCHK(esi, 0x72f4b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_72f4d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21593);
  /* 72f4d0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 72f4d4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 72f4d5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 72f4d6 mov esi, ecx */ esi = ecx;
  /* 72f4d8 call 0x6d9930 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18987)) { c->esp -= 4; ST32(c->esp, 0x72f4ddu); f_6d9930(c); RC_CHECKRET(0x72f4ddu, 0x6d9930u, 0x72f4ddu); } else rc_native(c, 0x6d9930u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 72f4dd mov dword ptr [esi], 0x87c268 */ ST32((uint32_t)(esi), 0x87c268u);
  /* 72f4e3 mov eax, esi */ eax = esi;
  /* 72f4e5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 72f4e6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x72f4d0u); RC_RETCHK(esi, 0x72f4d0u); RC_RETCHK(edi, 0x72f4d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_72f4f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21594);
  /* 72f4f0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 72f4f4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 72f4f5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 72f4f6 mov esi, ecx */ esi = ecx;
  /* 72f4f8 call 0x6d9930 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18987)) { c->esp -= 4; ST32(c->esp, 0x72f4fdu); f_6d9930(c); RC_CHECKRET(0x72f4fdu, 0x6d9930u, 0x72f4fdu); } else rc_native(c, 0x6d9930u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 72f4fd mov dword ptr [esi], 0x87c298 */ ST32((uint32_t)(esi), 0x87c298u);
  /* 72f503 mov eax, esi */ eax = esi;
  /* 72f505 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 72f506 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x72f4f0u); RC_RETCHK(esi, 0x72f4f0u); RC_RETCHK(edi, 0x72f4f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_72f510(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21595);
  /* 72f510 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 72f514 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 72f515 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 72f516 mov esi, ecx */ esi = ecx;
  /* 72f518 call 0x6d9930 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18987)) { c->esp -= 4; ST32(c->esp, 0x72f51du); f_6d9930(c); RC_CHECKRET(0x72f51du, 0x6d9930u, 0x72f51du); } else rc_native(c, 0x6d9930u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 72f51d mov dword ptr [esi], 0x87c2c8 */ ST32((uint32_t)(esi), 0x87c2c8u);
  /* 72f523 mov eax, esi */ eax = esi;
  /* 72f525 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 72f526 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x72f510u); RC_RETCHK(esi, 0x72f510u); RC_RETCHK(edi, 0x72f510u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_72f530(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21596);
  /* 72f530 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 72f534 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 72f535 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 72f536 mov esi, ecx */ esi = ecx;
  /* 72f538 call 0x6d9930 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18987)) { c->esp -= 4; ST32(c->esp, 0x72f53du); f_6d9930(c); RC_CHECKRET(0x72f53du, 0x6d9930u, 0x72f53du); } else rc_native(c, 0x6d9930u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 72f53d mov dword ptr [esi], 0x87c2f8 */ ST32((uint32_t)(esi), 0x87c2f8u);
  /* 72f543 mov eax, esi */ eax = esi;
  /* 72f545 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 72f546 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x72f530u); RC_RETCHK(esi, 0x72f530u); RC_RETCHK(edi, 0x72f530u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_72f550(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21597);
  /* 72f550 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 72f551 mov esi, ecx */ esi = ecx;
  /* 72f553 call 0x6d6f20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18914)) { c->esp -= 4; ST32(c->esp, 0x72f558u); f_6d6f20(c); RC_CHECKRET(0x72f558u, 0x6d6f20u, 0x72f558u); } else rc_native(c, 0x6d6f20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 72f558 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 72f55a mov dword ptr [esi], 0x87dfe0 */ ST32((uint32_t)(esi), 0x87dfe0u);
  /* 72f560 mov dword ptr [esi + 0x60], eax */ ST32((uint32_t)(esi + 0x60u), eax);
  /* 72f563 mov dword ptr [esi + 0x1c], eax */ ST32((uint32_t)(esi + 0x1cu), eax);
  /* 72f566 mov eax, esi */ eax = esi;
  /* 72f568 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 72f569 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x72f550u); RC_RETCHK(ebx, 0x72f550u); RC_RETCHK(ebp, 0x72f550u); RC_RETCHK(esi, 0x72f550u); RC_RETCHK(edi, 0x72f550u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_72f570(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21598);
  /* 72f570 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 72f574 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 72f575 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 72f576 mov esi, ecx */ esi = ecx;
  /* 72f578 call 0x6d9930 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18987)) { c->esp -= 4; ST32(c->esp, 0x72f57du); f_6d9930(c); RC_CHECKRET(0x72f57du, 0x6d9930u, 0x72f57du); } else rc_native(c, 0x6d9930u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 72f57d xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 72f57f mov dword ptr [esi], 0x87dfe0 */ ST32((uint32_t)(esi), 0x87dfe0u);
  /* 72f585 mov dword ptr [esi + 0x60], eax */ ST32((uint32_t)(esi + 0x60u), eax);
  /* 72f588 mov dword ptr [esi + 0x1c], eax */ ST32((uint32_t)(esi + 0x1cu), eax);
  /* 72f58b mov eax, esi */ eax = esi;
  /* 72f58d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 72f58e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x72f570u); RC_RETCHK(esi, 0x72f570u); RC_RETCHK(edi, 0x72f570u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_72f5a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21599);
  /* 72f5a0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 72f5a4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 72f5a5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 72f5a6 mov esi, ecx */ esi = ecx;
  /* 72f5a8 call 0x6d9930 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18987)) { c->esp -= 4; ST32(c->esp, 0x72f5adu); f_6d9930(c); RC_CHECKRET(0x72f5adu, 0x6d9930u, 0x72f5adu); } else rc_native(c, 0x6d9930u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 72f5ad mov dword ptr [esi], 0x87e010 */ ST32((uint32_t)(esi), 0x87e010u);
  /* 72f5b3 mov eax, esi */ eax = esi;
  /* 72f5b5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 72f5b6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x72f5a0u); RC_RETCHK(esi, 0x72f5a0u); RC_RETCHK(edi, 0x72f5a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_72f5c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21600);
  /* 72f5c0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 72f5c4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 72f5c5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 72f5c6 mov esi, ecx */ esi = ecx;
  /* 72f5c8 call 0x6d9bc0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18992)) { c->esp -= 4; ST32(c->esp, 0x72f5cdu); f_6d9bc0(c); RC_CHECKRET(0x72f5cdu, 0x6d9bc0u, 0x72f5cdu); } else rc_native(c, 0x6d9bc0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 72f5cd mov dword ptr [esi], 0x87e040 */ ST32((uint32_t)(esi), 0x87e040u);
  /* 72f5d3 mov eax, esi */ eax = esi;
  /* 72f5d5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 72f5d6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x72f5c0u); RC_RETCHK(esi, 0x72f5c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_72f5e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21601);
  /* 72f5e0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 72f5e2 push 0x8447af */ { uint32_t v = 0x8447afu; esp -= 4; ST32(esp, v); }
  /* 72f5e7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 72f5ed push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 72f5ee mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 72f5f5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 72f5f6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 72f5f7 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 72f5f8 mov edi, dword ptr [esp + 0x1c] */ edi = LD32((uint32_t)(esp + 0x1cu));
  /* 72f5fc mov esi, ecx */ esi = ecx;
  /* 72f5fe push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 72f5ff mov dword ptr [esp + 0xc], esi */ ST32((uint32_t)(esp + 0xcu), esi);
  /* 72f603 call 0x481270 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3596)) { c->esp -= 4; ST32(c->esp, 0x72f608u); f_481270(c); RC_CHECKRET(0x72f608u, 0x481270u, 0x72f608u); } else rc_native(c, 0x481270u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 72f608 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 72f609 lea ecx, [esi + 0x330] */ ecx = (uint32_t)(esi + 0x330u);
  /* 72f60f mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 72f617 mov dword ptr [esi], 0x87e088 */ ST32((uint32_t)(esi), 0x87e088u);
  /* 72f61d call 0x54c170 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9139)) { c->esp -= 4; ST32(c->esp, 0x72f622u); fi_54c170(c); RC_CHECKRET(0x72f622u, 0x54c170u, 0x72f622u); } else rc_native(c, 0x54c170u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 72f622 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 72f623 lea ecx, [esi + 0x334] */ ecx = (uint32_t)(esi + 0x334u);
  /* 72f629 call 0x54c170 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9139)) { c->esp -= 4; ST32(c->esp, 0x72f62eu); fi_54c170(c); RC_CHECKRET(0x72f62eu, 0x54c170u, 0x72f62eu); } else rc_native(c, 0x54c170u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 72f62e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 72f62f lea ecx, [esi + 0x350] */ ecx = (uint32_t)(esi + 0x350u);
  /* 72f635 call 0x54c170 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9139)) { c->esp -= 4; ST32(c->esp, 0x72f63au); fi_54c170(c); RC_CHECKRET(0x72f63au, 0x54c170u, 0x72f63au); } else rc_native(c, 0x54c170u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 72f63a mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 72f63e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 72f63f mov eax, esi */ eax = esi;
  /* 72f641 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 72f642 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 72f649 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 72f64c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x72f5e0u); RC_RETCHK(ebp, 0x72f5e0u); RC_RETCHK(esi, 0x72f5e0u); RC_RETCHK(edi, 0x72f5e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_72f650(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21602);
  /* 72f650 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 72f654 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 72f655 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 72f656 mov esi, ecx */ esi = ecx;
  /* 72f658 call 0x6d9930 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18987)) { c->esp -= 4; ST32(c->esp, 0x72f65du); f_6d9930(c); RC_CHECKRET(0x72f65du, 0x6d9930u, 0x72f65du); } else rc_native(c, 0x6d9930u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 72f65d xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 72f65f mov dword ptr [esi], 0x87de38 */ ST32((uint32_t)(esi), 0x87de38u);
  /* 72f665 mov dword ptr [esi + 0x98], eax */ ST32((uint32_t)(esi + 0x98u), eax);
  /* 72f66b mov dword ptr [esi + 0x9c], eax */ ST32((uint32_t)(esi + 0x9cu), eax);
  /* 72f671 mov dword ptr [esi + 0xa0], eax */ ST32((uint32_t)(esi + 0xa0u), eax);
  /* 72f677 mov dword ptr [esi + 0xa4], eax */ ST32((uint32_t)(esi + 0xa4u), eax);
  /* 72f67d mov eax, esi */ eax = esi;
  /* 72f67f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 72f680 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x72f650u); RC_RETCHK(esi, 0x72f650u); RC_RETCHK(edi, 0x72f650u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_72f690(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21603);
  /* 72f690 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 72f694 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 72f695 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 72f696 mov esi, ecx */ esi = ecx;
  /* 72f698 call 0x481270 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3596)) { c->esp -= 4; ST32(c->esp, 0x72f69du); f_481270(c); RC_CHECKRET(0x72f69du, 0x481270u, 0x72f69du); } else rc_native(c, 0x481270u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 72f69d mov dword ptr [esi], 0x87de68 */ ST32((uint32_t)(esi), 0x87de68u);
  /* 72f6a3 mov eax, esi */ eax = esi;
  /* 72f6a5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 72f6a6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x72f690u); RC_RETCHK(ebp, 0x72f690u); RC_RETCHK(esi, 0x72f690u); RC_RETCHK(edi, 0x72f690u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_72f6b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21604);
  /* 72f6b0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 72f6b4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 72f6b5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 72f6b6 mov esi, ecx */ esi = ecx;
  /* 72f6b8 call 0x6d9bc0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18992)) { c->esp -= 4; ST32(c->esp, 0x72f6bdu); f_6d9bc0(c); RC_CHECKRET(0x72f6bdu, 0x6d9bc0u, 0x72f6bdu); } else rc_native(c, 0x6d9bc0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 72f6bd mov dword ptr [esi], 0x87df98 */ ST32((uint32_t)(esi), 0x87df98u);
  /* 72f6c3 mov eax, esi */ eax = esi;
  /* 72f6c5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 72f6c6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x72f6b0u); RC_RETCHK(esi, 0x72f6b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_72f6d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21605);
  /* 72f6d0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 72f6d2 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 72f6d8 push 0x8447d2 */ { uint32_t v = 0x8447d2u; esp -= 4; ST32(esp, v); }
  /* 72f6dd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 72f6de mov al, byte ptr [0x96f784] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x96f784u))) & 0xffu) << 0);
  /* 72f6e3 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 72f6ea sub esp, 0x50 */ { uint32_t a = esp, b = 0x50u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 72f6ed push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 72f6ee push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 72f6ef push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 72f6f0 xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 72f6f2 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 72f6f4 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 72f6f5 mov edi, ecx */ edi = ecx;
  /* 72f6f7 jne 0x72f73b */ if (!zf) { goto L_72f73b; }
  /* 72f6f9 or dword ptr [0x96f784], 1 */ { uint32_t A = (uint32_t)(0x96f784u); uint32_t a = LD32(A), b = 0x1u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 72f700 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 72f701 push 0x8a8590 */ { uint32_t v = 0x8a8590u; esp -= 4; ST32(esp, v); }
  /* 72f706 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 72f707 mov ecx, 0x96f77c */ ecx = 0x96f77cu;
  /* 72f70c mov dword ptr [esp + 0x74], ebx */ ST32((uint32_t)(esp + 0x74u), ebx);
  /* 72f710 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x72f715u); f_547a00(c); RC_CHECKRET(0x72f715u, 0x547a00u, 0x72f715u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 72f715 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 72f716 push 0x8a8580 */ { uint32_t v = 0x8a8580u; esp -= 4; ST32(esp, v); }
  /* 72f71b push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 72f71c mov ecx, 0x96f780 */ ecx = 0x96f780u;
  /* 72f721 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x72f726u); f_547a00(c); RC_CHECKRET(0x72f726u, 0x547a00u, 0x72f726u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 72f726 push 0x86d700 */ { uint32_t v = 0x86d700u; esp -= 4; ST32(esp, v); }
  /* 72f72b call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x72f730u); f_822293(c); RC_CHECKRET(0x72f730u, 0x822293u, 0x72f730u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 72f730 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 72f733 mov dword ptr [esp + 0x68], 0xffffffff */ ST32((uint32_t)(esp + 0x68u), 0xffffffffu);
L_72f73b:
  /* 72f73b mov ebp, 0x96f77c */ ebp = 0x96f77cu;
  /* 72f740 mov dword ptr [esp + 0x14], 2 */ ST32((uint32_t)(esp + 0x14u), 0x2u);
L_72f748:
  /* 72f748 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 72f74a push 0x1d */ { uint32_t v = 0x1du; esp -= 4; ST32(esp, v); }
  /* 72f74c push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 72f74d call 0x4dc300 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(esi)); if (RC_ON(6523)) { c->esp -= 4; ST32(c->esp, 0x72f752u); f_4dc300(c); RC_CHECKRET(0x72f752u, 0x4dc300u, 0x72f752u); } else rc_native(c, 0x4dc300u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 72f752 mov esi, eax */ esi = eax;
  /* 72f754 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 72f757 cmp esi, ebx */ { uint32_t a = esi, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 72f759 je 0x72f7ad */ if (zf) { goto L_72f7ad; }
  /* 72f75b cmp dword ptr [edi + 0x1c], ebx */ { uint32_t A = (uint32_t)(edi + 0x1cu); uint32_t a = LD32(A), b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 72f75e jne 0x72f786 */ if (!zf) { goto L_72f786; }
  /* 72f760 push 0x10 */ { uint32_t v = 0x10u; esp -= 4; ST32(esp, v); }
  /* 72f762 call 0x822046 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26255)) { c->esp -= 4; ST32(c->esp, 0x72f767u); f_822046(c); RC_CHECKRET(0x72f767u, 0x822046u, 0x72f767u); } else rc_native(c, 0x822046u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 72f767 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 72f76a cmp eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 72f76c je 0x72f779 */ if (zf) { goto L_72f779; }
  /* 72f76e mov dword ptr [eax + 4], ebx */ ST32((uint32_t)(eax + 0x4u), ebx);
  /* 72f771 mov dword ptr [eax + 8], ebx */ ST32((uint32_t)(eax + 0x8u), ebx);
  /* 72f774 mov dword ptr [eax + 0xc], ebx */ ST32((uint32_t)(eax + 0xcu), ebx);
  /* 72f777 jmp 0x72f77b */ goto L_72f77b;
L_72f779:
  /* 72f779 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_72f77b:
  /* 72f77b mov dword ptr [esp + 0x68], 0xffffffff */ ST32((uint32_t)(esp + 0x68u), 0xffffffffu);
  /* 72f783 mov dword ptr [edi + 0x1c], eax */ ST32((uint32_t)(edi + 0x1cu), eax);
L_72f786:
  /* 72f786 mov ecx, dword ptr [edi + 0x38] */ ecx = LD32((uint32_t)(edi + 0x38u));
  /* 72f789 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 72f78a lea eax, [esp + 0x1c] */ eax = (uint32_t)(esp + 0x1cu);
  /* 72f78e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 72f78f mov dword ptr [esp + 0x20], ebx */ ST32((uint32_t)(esp + 0x20u), ebx);
  /* 72f793 mov byte ptr [esp + 0x24], bl */ ST8((uint32_t)(esp + 0x24u), (ebx & 0xffu));
  /* 72f797 mov byte ptr [esp + 0x25], bl */ ST8((uint32_t)(esp + 0x25u), (ebx & 0xffu));
  /* 72f79b call 0x6c57a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18646)) { c->esp -= 4; ST32(c->esp, 0x72f7a0u); f_6c57a0(c); RC_CHECKRET(0x72f7a0u, 0x6c57a0u, 0x72f7a0u); } else rc_native(c, 0x6c57a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 72f7a0 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 72f7a4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 72f7a5 mov ecx, dword ptr [edi + 0x1c] */ ecx = LD32((uint32_t)(edi + 0x1cu));
  /* 72f7a8 call 0x6b8cd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebp = ebp, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18192)) { c->esp -= 4; ST32(c->esp, 0x72f7adu); f_6b8cd0(c); RC_CHECKRET(0x72f7adu, 0x6b8cd0u, 0x72f7adu); } else rc_native(c, 0x6b8cd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
L_72f7ad:
  /* 72f7ad mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 72f7b1 add ebp, 4 */ { uint32_t a = ebp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 72f7b4 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 72f7b5 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 72f7b9 jne 0x72f748 */ if (!zf) { BARRIER; goto L_72f748; }
  /* 72f7bb mov ecx, dword ptr [esp + 0x60] */ ecx = LD32((uint32_t)(esp + 0x60u));
  /* 72f7bf pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 72f7c0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 72f7c1 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 72f7c2 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 72f7c3 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 72f7ca add esp, 0x5c */ { uint32_t a = esp, b = 0x5cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 72f7cd ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x72f6d0u); RC_RETCHK(ebp, 0x72f6d0u); RC_RETCHK(esi, 0x72f6d0u); RC_RETCHK(edi, 0x72f6d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_72f7b5(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21606);
  goto L_72f7b5;
L_72f748:
  /* 72f748 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 72f74a push 0x1d */ { uint32_t v = 0x1du; esp -= 4; ST32(esp, v); }
  /* 72f74c push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 72f74d call 0x4dc300 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(esi)); if (RC_ON(6523)) { c->esp -= 4; ST32(c->esp, 0x72f752u); f_4dc300(c); RC_CHECKRET(0x72f752u, 0x4dc300u, 0x72f752u); } else rc_native(c, 0x4dc300u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 72f752 mov esi, eax */ esi = eax;
  /* 72f754 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 72f757 cmp esi, ebx */ { uint32_t a = esi, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 72f759 je 0x72f7ad */ if (zf) { goto L_72f7ad; }
  /* 72f75b cmp dword ptr [edi + 0x1c], ebx */ { uint32_t A = (uint32_t)(edi + 0x1cu); uint32_t a = LD32(A), b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 72f75e jne 0x72f786 */ if (!zf) { goto L_72f786; }
  /* 72f760 push 0x10 */ { uint32_t v = 0x10u; esp -= 4; ST32(esp, v); }
  /* 72f762 call 0x822046 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26255)) { c->esp -= 4; ST32(c->esp, 0x72f767u); f_822046(c); RC_CHECKRET(0x72f767u, 0x822046u, 0x72f767u); } else rc_native(c, 0x822046u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 72f767 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 72f76a cmp eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 72f76c je 0x72f779 */ if (zf) { goto L_72f779; }
  /* 72f76e mov dword ptr [eax + 4], ebx */ ST32((uint32_t)(eax + 0x4u), ebx);
  /* 72f771 mov dword ptr [eax + 8], ebx */ ST32((uint32_t)(eax + 0x8u), ebx);
  /* 72f774 mov dword ptr [eax + 0xc], ebx */ ST32((uint32_t)(eax + 0xcu), ebx);
  /* 72f777 jmp 0x72f77b */ goto L_72f77b;
L_72f779:
  /* 72f779 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  goto L_72f77b;
L_72f77b:
  /* 72f77b mov dword ptr [esp + 0x68], 0xffffffff */ ST32((uint32_t)(esp + 0x68u), 0xffffffffu);
  /* 72f783 mov dword ptr [edi + 0x1c], eax */ ST32((uint32_t)(edi + 0x1cu), eax);
L_72f786:
  /* 72f786 mov ecx, dword ptr [edi + 0x38] */ ecx = LD32((uint32_t)(edi + 0x38u));
  /* 72f789 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 72f78a lea eax, [esp + 0x1c] */ eax = (uint32_t)(esp + 0x1cu);
  /* 72f78e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 72f78f mov dword ptr [esp + 0x20], ebx */ ST32((uint32_t)(esp + 0x20u), ebx);
  /* 72f793 mov byte ptr [esp + 0x24], bl */ ST8((uint32_t)(esp + 0x24u), (ebx & 0xffu));
  /* 72f797 mov byte ptr [esp + 0x25], bl */ ST8((uint32_t)(esp + 0x25u), (ebx & 0xffu));
  /* 72f79b call 0x6c57a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18646)) { c->esp -= 4; ST32(c->esp, 0x72f7a0u); f_6c57a0(c); RC_CHECKRET(0x72f7a0u, 0x6c57a0u, 0x72f7a0u); } else rc_native(c, 0x6c57a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 72f7a0 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 72f7a4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 72f7a5 mov ecx, dword ptr [edi + 0x1c] */ ecx = LD32((uint32_t)(edi + 0x1cu));
  /* 72f7a8 call 0x6b8cd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebp = ebp, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18192)) { c->esp -= 4; ST32(c->esp, 0x72f7adu); f_6b8cd0(c); RC_CHECKRET(0x72f7adu, 0x6b8cd0u, 0x72f7adu); } else rc_native(c, 0x6b8cd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
L_72f7ad:
  /* 72f7ad mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 72f7b1 add ebp, 4 */ { uint32_t a = ebp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 72f7b4 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  goto L_72f7b5;
L_72f7b5:
  /* 72f7b5 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 72f7b9 jne 0x72f748 */ if (!zf) { BARRIER; goto L_72f748; }
  /* 72f7bb mov ecx, dword ptr [esp + 0x60] */ ecx = LD32((uint32_t)(esp + 0x60u));
  /* 72f7bf pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 72f7c0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 72f7c1 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 72f7c2 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 72f7c3 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 72f7ca add esp, 0x5c */ { uint32_t a = esp, b = 0x5cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 72f7cd ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_72f7d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21607);
  /* 72f7d0 cmp dword ptr [esp + 4], 1 */ { uint32_t A = (uint32_t)(esp + 0x4u); uint32_t a = LD32(A), b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 72f7d5 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 72f7d6 mov ebx, ecx */ ebx = ecx;
  /* 72f7d8 jne 0x72f80c */ if (!zf) { goto L_72f80c; }
  /* 72f7da push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 72f7db mov esi, dword ptr [ebx + 0x1c] */ esi = LD32((uint32_t)(ebx + 0x1cu));
  /* 72f7de push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 72f7df xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 72f7e1 cmp esi, edi */ { uint32_t a = esi, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 72f7e3 je 0x72f807 */ if (zf) { goto L_72f807; }
  /* 72f7e5 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 72f7e8 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 72f7ea je 0x72f7f5 */ if (zf) { goto L_72f7f5; }
  /* 72f7ec push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 72f7ed call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x72f7f2u); f_82207c(c); RC_CHECKRET(0x72f7f2u, 0x82207cu, 0x72f7f2u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_72f7f2;
L_72f7f5:
  /* 72f7f5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 72f7f6 mov dword ptr [esi + 4], edi */ ST32((uint32_t)(esi + 0x4u), edi);
  /* 72f7f9 mov dword ptr [esi + 8], edi */ ST32((uint32_t)(esi + 0x8u), edi);
  /* 72f7fc mov dword ptr [esi + 0xc], edi */ ST32((uint32_t)(esi + 0xcu), edi);
  /* 72f7ff call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x72f804u); f_82207c(c); RC_CHECKRET(0x72f804u, 0x82207cu, 0x72f804u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_72f804;
L_72f807:
  /* 72f807 mov dword ptr [ebx + 0x1c], edi */ ST32((uint32_t)(ebx + 0x1cu), edi);
  /* 72f80a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 72f80b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_72f80c:
  /* 72f80c pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 72f80d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x72f7d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_72f7f2:
  /* 72f7f2 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_72f7f5;
L_72f804:
  /* 72f804 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_72f807;
}

void f_72f810(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21608);
  /* 72f810 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 72f816 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 72f818 push 0x844800 */ { uint32_t v = 0x844800u; esp -= 4; ST32(esp, v); }
  /* 72f81d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 72f81e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 72f825 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 72f828 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 72f829 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 72f82a mov esi, ecx */ esi = ecx;
  /* 72f82c call 0x719510 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(21285)) { c->esp -= 4; ST32(c->esp, 0x72f831u); f_719510(c); RC_CHECKRET(0x72f831u, 0x719510u, 0x72f831u); } else rc_native(c, 0x719510u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x72f82cu); }
  /* 72f831 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 72f833 je 0x72f85a */ if (zf) { goto L_72f85a; }
  /* 72f835 mov eax, dword ptr [esi + 0x1c] */ eax = LD32((uint32_t)(esi + 0x1cu));
  /* 72f838 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 72f83a jne 0x72f85a */ if (!zf) { goto L_72f85a; }
  /* 72f83c fld dword ptr [esp + 0x28] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 72f840 fadd dword ptr [esi + 0x7c] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x7cu));
  /* 72f843 fst dword ptr [esi + 0x7c] */ STF32((uint32_t)(esi + 0x7cu), s0);
  /* 72f846 fcomp dword ptr [0x871bd8] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871bd8u))); ;
  /* 72f84c fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 72f84e test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 72f851 jne 0x72f85a */ if (!zf) { goto L_72f85a; }
  /* 72f853 mov ecx, esi */ ecx = esi;
  /* 72f855 call 0x72f6d0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(edi)); if (RC_ON(21605)) { c->esp -= 4; ST32(c->esp, 0x72f85au); f_72f6d0(c); RC_CHECKRET(0x72f85au, 0x72f6d0u, 0x72f85au); } else rc_native(c, 0x72f6d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x72f855u); }
L_72f85a:
  /* 72f85a mov ecx, dword ptr [esi + 0x34] */ ecx = LD32((uint32_t)(esi + 0x34u));
  /* 72f85d mov al, byte ptr [ecx + 0x82] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x82u))) & 0xffu) << 0);
  /* 72f863 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 72f865 je 0x72f889 */ if (zf) { goto L_72f889; }
  /* 72f867 lea eax, [ecx + 0x334] */ eax = (uint32_t)(ecx + 0x334u);
  /* 72f86d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 72f86e call 0x719c70 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx)); if (RC_ON(21295)) { c->esp -= 4; ST32(c->esp, 0x72f873u); f_719c70(c); RC_CHECKRET(0x72f873u, 0x719c70u, 0x72f873u); } else rc_native(c, 0x719c70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x72f86eu); }
  /* 72f873 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 72f875 mov eax, dword ptr [esi + 0x20] */ eax = LD32((uint32_t)(esi + 0x20u));
  /* 72f878 je 0x72f881 */ if (zf) { goto L_72f881; }
  /* 72f87a or eax, 0x200 */ { uint32_t a = eax, b = 0x200u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 72f87f jmp 0x72f886 */ goto L_72f886;
L_72f881:
  /* 72f881 and eax, 0xfffffdff */ { uint32_t a = eax, b = 0xfffffdffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  goto L_72f886;
L_72f886:
  /* 72f886 mov dword ptr [esi + 0x20], eax */ ST32((uint32_t)(esi + 0x20u), eax);
L_72f889:
  /* 72f889 mov eax, dword ptr [esi + 0x28] */ eax = LD32((uint32_t)(esi + 0x28u));
  /* 72f88c mov ecx, 5 */ ecx = 0x5u;
  /* 72f891 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 72f893 je 0x72f8aa */ if (zf) { goto L_72f8aa; }
  /* 72f895 mov edx, dword ptr [esi + 0x40] */ edx = LD32((uint32_t)(esi + 0x40u));
  /* 72f898 cmp byte ptr [edx + 0x20], 0 */ { uint32_t A = (uint32_t)(edx + 0x20u); uint32_t a = LD8(A), b = 0x0u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 72f89c je 0x72f8a6 */ if (zf) { goto L_72f8a6; }
  /* 72f89e mov dword ptr [esi + 0x2c], eax */ ST32((uint32_t)(esi + 0x2cu), eax);
  /* 72f8a1 mov dword ptr [esi + 0x28], ecx */ ST32((uint32_t)(esi + 0x28u), ecx);
  /* 72f8a4 jmp 0x72f8c1 */ goto L_72f8c1;
L_72f8a6:
  /* 72f8a6 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 72f8a8 jne 0x72f8c1 */ if (!zf) { goto L_72f8c1; }
L_72f8aa:
  /* 72f8aa mov eax, dword ptr [esi + 0x40] */ eax = LD32((uint32_t)(esi + 0x40u));
  /* 72f8ad mov dl, byte ptr [eax + 0x20] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x20u))) & 0xffu) << 0);
  /* 72f8b0 test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 72f8b2 jne 0x72f8c1 */ if (!zf) { goto L_72f8c1; }
  /* 72f8b4 mov eax, dword ptr [esi + 0x2c] */ eax = LD32((uint32_t)(esi + 0x2cu));
  /* 72f8b7 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 72f8b9 je 0x72f8c1 */ if (zf) { goto L_72f8c1; }
  /* 72f8bb mov dword ptr [esi + 0x2c], ecx */ ST32((uint32_t)(esi + 0x2cu), ecx);
  /* 72f8be mov dword ptr [esi + 0x28], eax */ ST32((uint32_t)(esi + 0x28u), eax);
  goto L_72f8c1;
L_72f8c1:
  /* 72f8c1 mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 72f8c5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 72f8c6 mov ecx, esi */ ecx = esi;
  /* 72f8c8 call 0x72c420 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(edi)); if (RC_ON(21536)) { c->esp -= 4; ST32(c->esp, 0x72f8cdu); f_72c420(c); RC_CHECKRET(0x72f8cdu, 0x72c420u, 0x72f8cdu); } else rc_native(c, 0x72c420u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, esi = c->esi); RC_CHECKFPU(fd0 + 0, 0x72f8c8u); }
  /* 72f8cd mov ecx, esi */ ecx = esi;
  /* 72f8cf call 0x72c700 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(edx), RC_POISON(esi)); if (RC_ON(21537)) { c->esp -= 4; ST32(c->esp, 0x72f8d4u); f_72c700(c); RC_CHECKRET(0x72f8d4u, 0x72c700u, 0x72f8d4u); } else rc_native(c, 0x72c700u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x72f8cfu); }
  /* 72f8d4 mov edx, dword ptr [0x95c770] */ edx = LD32((uint32_t)(0x95c770u));
  /* 72f8da mov eax, dword ptr [edx + 0x230] */ eax = LD32((uint32_t)(edx + 0x230u));
  /* 72f8e0 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 72f8e2 je 0x72f90f */ if (zf) { goto L_72f90f; }
  /* 72f8e4 mov ecx, dword ptr [eax + 0x8c] */ ecx = LD32((uint32_t)(eax + 0x8cu));
  /* 72f8ea mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 72f8ec call dword ptr [eax + 0x3c] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x3cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x72f8efu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x72f8ecu); }
  /* 72f8ef test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 72f8f1 je 0x72f90f */ if (zf) { goto L_72f90f; }
  /* 72f8f3 push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 72f8f8 mov ecx, esi */ ecx = esi;
  /* 72f8fa call 0x6f7d80 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(20617)) { c->esp -= 4; ST32(c->esp, 0x72f8ffu); f_6f7d80(c); RC_CHECKRET(0x72f8ffu, 0x6f7d80u, 0x72f8ffu); } else rc_native(c, 0x6f7d80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x72f8fau); }
  /* 72f8ff test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 72f901 je 0x72f90f */ if (zf) { goto L_72f90f; }
  /* 72f903 fld dword ptr [esp + 0x28] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 72f907 fadd dword ptr [esi + 0x4c] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x4cu));
  /* 72f90a fstp dword ptr [esi + 0x4c] */ STF32((uint32_t)(esi + 0x4cu), s0); ;
  /* 72f90d jmp 0x72f916 */ goto L_72f916;
L_72f90f:
  /* 72f90f mov dword ptr [esi + 0x4c], 0 */ ST32((uint32_t)(esi + 0x4cu), 0x0u);
  goto L_72f916;
L_72f916:
  /* 72f916 mov ecx, esi */ ecx = esi;
  /* 72f918 call 0x6f82d0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi)); if (RC_ON(20623)) { c->esp -= 4; ST32(c->esp, 0x72f91du); f_6f82d0(c); RC_CHECKRET(0x72f91du, 0x6f82d0u, 0x72f91du); } else rc_native(c, 0x6f82d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x72f918u); }
  /* 72f91d test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 72f91f mov eax, dword ptr [esi + 0x20] */ eax = LD32((uint32_t)(esi + 0x20u));
  /* 72f922 je 0x72f92b */ if (zf) { goto L_72f92b; }
  /* 72f924 or eax, 0x800 */ { uint32_t a = eax, b = 0x800u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 72f929 jmp 0x72f930 */ goto L_72f930;
L_72f92b:
  /* 72f92b and eax, 0xfffff7ff */ { uint32_t a = eax, b = 0xfffff7ffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  goto L_72f930;
L_72f930:
  /* 72f930 mov edi, dword ptr [esi + 0xc] */ edi = LD32((uint32_t)(esi + 0xcu));
  /* 72f933 mov dword ptr [esi + 0x20], eax */ ST32((uint32_t)(esi + 0x20u), eax);
  /* 72f936 mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 72f939 shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 72f93c test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 72f93f je 0x72f94a */ if (zf) { goto L_72f94a; }
  /* 72f941 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 72f943 mov ecx, edi */ ecx = edi;
  /* 72f945 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x72f94au); f_4db590(c); RC_CHECKRET(0x72f94au, 0x4db590u, 0x72f94au); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x72f945u); }
L_72f94a:
  /* 72f94a mov edx, dword ptr [edi + 0x14] */ edx = LD32((uint32_t)(edi + 0x14u));
  /* 72f94d add edx, 0x30 */ { uint32_t a = edx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 72f950 mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 72f952 mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 72f955 mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 72f958 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 72f95c fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 72f960 fcomp dword ptr [0x938514] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x938514u))); ;
  /* 72f966 mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 72f96a mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 72f96e fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 72f970 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 72f973 jne 0x72f9b2 */ if (!zf) { goto L_72f9b2; }
  /* 72f975 fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 72f979 fcomp dword ptr [0x938518] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x938518u))); ;
  /* 72f97f fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 72f981 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 72f984 jp 0x72f9b2 */ if (pf) { goto L_72f9b2; }
  /* 72f986 fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 72f98a fcomp dword ptr [0x93851c] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x93851cu))); ;
  /* 72f990 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 72f992 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 72f995 jne 0x72f9b2 */ if (!zf) { goto L_72f9b2; }
  /* 72f997 fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 72f99b fcomp dword ptr [0x938520] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x938520u))); ;
  /* 72f9a1 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 72f9a3 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 72f9a6 jp 0x72f9b2 */ if (pf) { goto L_72f9b2; }
  /* 72f9a8 mov eax, dword ptr [esi + 0x20] */ eax = LD32((uint32_t)(esi + 0x20u));
  /* 72f9ab or eax, 0x2000 */ { uint32_t a = eax, b = 0x2000u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 72f9b0 jmp 0x72f9ba */ goto L_72f9ba;
L_72f9b2:
  /* 72f9b2 mov eax, dword ptr [esi + 0x20] */ eax = LD32((uint32_t)(esi + 0x20u));
  /* 72f9b5 and eax, 0xffffdfff */ { uint32_t a = eax, b = 0xffffdfffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  goto L_72f9ba;
L_72f9ba:
  /* 72f9ba fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 72f9be mov dword ptr [esi + 0x20], eax */ ST32((uint32_t)(esi + 0x20u), eax);
  /* 72f9c1 fcomp dword ptr [0x938504] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x938504u))); ;
  /* 72f9c7 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 72f9c9 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 72f9cc jne 0x72fa0b */ if (!zf) { goto L_72fa0b; }
  /* 72f9ce fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 72f9d2 fcomp dword ptr [0x938508] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x938508u))); ;
  /* 72f9d8 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 72f9da test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 72f9dd jp 0x72fa0b */ if (pf) { goto L_72fa0b; }
  /* 72f9df fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 72f9e3 fcomp dword ptr [0x93850c] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x93850cu))); ;
  /* 72f9e9 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 72f9eb test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 72f9ee jne 0x72fa0b */ if (!zf) { goto L_72fa0b; }
  /* 72f9f0 fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 72f9f4 fcomp dword ptr [0x938510] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x938510u))); ;
  /* 72f9fa fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 72f9fc test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 72f9ff jp 0x72fa0b */ if (pf) { goto L_72fa0b; }
  /* 72fa01 mov eax, dword ptr [esi + 0x20] */ eax = LD32((uint32_t)(esi + 0x20u));
  /* 72fa04 or eax, 0x1000 */ { uint32_t a = eax, b = 0x1000u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 72fa09 jmp 0x72fa13 */ goto L_72fa13;
L_72fa0b:
  /* 72fa0b mov eax, dword ptr [esi + 0x20] */ eax = LD32((uint32_t)(esi + 0x20u));
  /* 72fa0e and eax, 0xffffefff */ { uint32_t a = eax, b = 0xffffefffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  goto L_72fa13;
L_72fa13:
  /* 72fa13 mov ecx, dword ptr [esi + 0x30] */ ecx = LD32((uint32_t)(esi + 0x30u));
  /* 72fa16 mov dword ptr [esi + 0x20], eax */ ST32((uint32_t)(esi + 0x20u), eax);
  /* 72fa19 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 72fa1b lea eax, [esp + 0x2c] */ eax = (uint32_t)(esp + 0x2cu);
  /* 72fa1f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 72fa20 call 0x48b120 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(3752)) { c->esp -= 4; ST32(c->esp, 0x72fa25u); f_48b120(c); RC_CHECKRET(0x72fa25u, 0x48b120u, 0x72fa25u); } else rc_native(c, 0x48b120u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x72fa20u); }
  /* 72fa25 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 72fa27 cmp ecx, dword ptr [0x96e45c] */ { uint32_t a = ecx, b = LD32((uint32_t)(0x96e45cu)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 72fa2d mov edx, dword ptr [esi + 0x20] */ edx = LD32((uint32_t)(esi + 0x20u));
  /* 72fa30 sete al */ eax = (eax & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 72fa33 or edi, 0xffffffff */ { uint32_t a = edi, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 72fa36 shr edx, 0xf */ { uint32_t a = edx, n = 0xfu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 72fa39 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 72fa3b je 0x72faae */ if (zf) { goto L_72faae; }
  /* 72fa3d test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 72fa40 jne 0x72fb21 */ if (!zf) { goto L_72fb21; }
  /* 72fa46 test byte ptr [0x96f790], 1 */ { uint32_t A = (uint32_t)(0x96f790u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 72fa4d jne 0x72fa82 */ if (!zf) { goto L_72fa82; }
  /* 72fa4f or dword ptr [0x96f790], 1 */ { uint32_t A = (uint32_t)(0x96f790u); uint32_t a = LD32(A), b = 0x1u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 72fa56 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 72fa58 push 0x8a85b4 */ { uint32_t v = 0x8a85b4u; esp -= 4; ST32(esp, v); }
  /* 72fa5d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 72fa5f mov ecx, 0x96f78c */ ecx = 0x96f78cu;
  /* 72fa64 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 72fa6c call 0x547a00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x72fa71u); f_547a00(c); RC_CHECKRET(0x72fa71u, 0x547a00u, 0x72fa71u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x72fa6cu); }
  /* 72fa71 push 0x86d6f0 */ { uint32_t v = 0x86d6f0u; esp -= 4; ST32(esp, v); }
  /* 72fa76 call 0x822293 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x72fa7bu); f_822293(c); RC_CHECKRET(0x72fa7bu, 0x822293u, 0x72fa7bu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x72fa76u); }
  /* 72fa7b add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 72fa7e mov dword ptr [esp + 0x20], edi */ ST32((uint32_t)(esp + 0x20u), edi);
L_72fa82:
  /* 72fa82 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 72fa83 mov ecx, dword ptr [0x96f78c] */ ecx = LD32((uint32_t)(0x96f78cu));
  /* 72fa89 mov eax, esp */ eax = esp;
  /* 72fa8b mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 72fa8d mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 72fa90 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 72fa94 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 72fa95 call 0x5028f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(ecx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7038)) { c->esp -= 4; ST32(c->esp, 0x72fa9au); f_5028f0(c); RC_CHECKRET(0x72fa9au, 0x5028f0u, 0x72fa9au); } else rc_native(c, 0x5028f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x72fa95u); }
  /* 72fa9a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 72fa9c call 0x64e740 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14959)) { c->esp -= 4; ST32(c->esp, 0x72faa1u); f_64e740(c); RC_CHECKRET(0x72faa1u, 0x64e740u, 0x72faa1u); } else rc_native(c, 0x64e740u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x72fa9cu); }
  /* 72faa1 mov eax, dword ptr [esi + 0x20] */ eax = LD32((uint32_t)(esi + 0x20u));
  /* 72faa4 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 72faa7 or eax, 0x8000 */ { uint32_t a = eax, b = 0x8000u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 72faac jmp 0x72fb1e */ goto L_72fb1e;
L_72faae:
  /* 72faae test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 72fab1 je 0x72fb21 */ if (zf) { goto L_72fb21; }
  /* 72fab3 mov cl, byte ptr [0x96f790] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x96f790u))) & 0xffu) << 0);
  /* 72fab9 mov eax, 2 */ eax = 0x2u;
  /* 72fabe test al, cl */ { uint32_t a = (eax & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 72fac0 jne 0x72faf4 */ if (!zf) { goto L_72faf4; }
  /* 72fac2 or dword ptr [0x96f790], eax */ { uint32_t A = (uint32_t)(0x96f790u); uint32_t a = LD32(A), b = eax, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 72fac8 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 72faca push 0x8a85a0 */ { uint32_t v = 0x8a85a0u; esp -= 4; ST32(esp, v); }
  /* 72facf push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 72fad1 mov ecx, 0x96f788 */ ecx = 0x96f788u;
  /* 72fad6 mov dword ptr [esp + 0x2c], 1 */ ST32((uint32_t)(esp + 0x2cu), 0x1u);
  /* 72fade call 0x547a00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x72fae3u); f_547a00(c); RC_CHECKRET(0x72fae3u, 0x547a00u, 0x72fae3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x72fadeu); }
  /* 72fae3 push 0x86d6e0 */ { uint32_t v = 0x86d6e0u; esp -= 4; ST32(esp, v); }
  /* 72fae8 call 0x822293 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x72faedu); f_822293(c); RC_CHECKRET(0x72faedu, 0x822293u, 0x72faedu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x72fae8u); }
  /* 72faed add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 72faf0 mov dword ptr [esp + 0x20], edi */ ST32((uint32_t)(esp + 0x20u), edi);
L_72faf4:
  /* 72faf4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 72faf5 mov ecx, dword ptr [0x96f788] */ ecx = LD32((uint32_t)(0x96f788u));
  /* 72fafb mov eax, esp */ eax = esp;
  /* 72fafd mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 72faff mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 72fb02 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 72fb06 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 72fb07 call 0x5028f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(ecx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7038)) { c->esp -= 4; ST32(c->esp, 0x72fb0cu); f_5028f0(c); RC_CHECKRET(0x72fb0cu, 0x5028f0u, 0x72fb0cu); } else rc_native(c, 0x5028f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x72fb07u); }
  /* 72fb0c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 72fb0e call 0x64e740 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14959)) { c->esp -= 4; ST32(c->esp, 0x72fb13u); f_64e740(c); RC_CHECKRET(0x72fb13u, 0x64e740u, 0x72fb13u); } else rc_native(c, 0x64e740u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x72fb0eu); }
  /* 72fb13 mov eax, dword ptr [esi + 0x20] */ eax = LD32((uint32_t)(esi + 0x20u));
  /* 72fb16 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 72fb19 and eax, 0xffff7fff */ { uint32_t a = eax, b = 0xffff7fffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  goto L_72fb1e;
L_72fb1e:
  /* 72fb1e mov dword ptr [esi + 0x20], eax */ ST32((uint32_t)(esi + 0x20u), eax);
L_72fb21:
  /* 72fb21 mov ecx, esi */ ecx = esi;
  /* 72fb23 call 0x7193e0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(21283)) { c->esp -= 4; ST32(c->esp, 0x72fb28u); f_7193e0(c); RC_CHECKRET(0x72fb28u, 0x7193e0u, 0x72fb28u); } else rc_native(c, 0x7193e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x72fb23u); }
  /* 72fb28 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 72fb2a jne 0x72fbfb */ if (!zf) { goto L_72fbfb; }
  /* 72fb30 mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 72fb33 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 72fb35 call dword ptr [edx + 0x118] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x118u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x72fb3bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x72fb35u); }
  /* 72fb3b mov ecx, eax */ ecx = eax;
  /* 72fb3d fld dword ptr [ecx + 0x1fc] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x1fcu)));
  /* 72fb43 fdiv dword ptr [ecx + 0x204] */ s0 = s0 / (rc_ff)LDF32((uint32_t)(ecx + 0x204u));
  /* 72fb49 fcomp dword ptr [0x9391d0] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x9391d0u))); ;
  /* 72fb4f fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 72fb51 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 72fb54 jp 0x72fba0 */ if (pf) { goto L_72fba0; }
  /* 72fb56 fld dword ptr [0x9391d0] */ s0 = ((rc_ff)LDF32((uint32_t)(0x9391d0u)));
  /* 72fb5c fmul dword ptr [ecx + 0x204] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(ecx + 0x204u));
  /* 72fb62 fst dword ptr [ecx + 0x1fc] */ STF32((uint32_t)(ecx + 0x1fcu), s0);
  /* 72fb68 fcomp dword ptr [ecx + 0x204] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx + 0x204u))); ;
  /* 72fb6e fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 72fb70 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 72fb73 jne 0x72fb81 */ if (!zf) { goto L_72fb81; }
  /* 72fb75 mov eax, dword ptr [ecx + 0x204] */ eax = LD32((uint32_t)(ecx + 0x204u));
  /* 72fb7b mov dword ptr [ecx + 0x1fc], eax */ ST32((uint32_t)(ecx + 0x1fcu), eax);
L_72fb81:
  /* 72fb81 fld dword ptr [ecx + 0x1fc] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x1fcu)));
  /* 72fb87 fcomp dword ptr [ecx + 0x200] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx + 0x200u))); ;
  /* 72fb8d fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 72fb8f test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 72fb92 jp 0x72fba0 */ if (pf) { goto L_72fba0; }
  /* 72fb94 mov edx, dword ptr [ecx + 0x200] */ edx = LD32((uint32_t)(ecx + 0x200u));
  /* 72fb9a mov dword ptr [ecx + 0x1fc], edx */ ST32((uint32_t)(ecx + 0x1fcu), edx);
L_72fba0:
  /* 72fba0 mov eax, dword ptr [esi + 0x20] */ eax = LD32((uint32_t)(esi + 0x20u));
  /* 72fba3 shr eax, 0xe */ { uint32_t a = eax, n = 0xeu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 72fba6 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 72fba8 je 0x72fbfb */ if (zf) { goto L_72fbfb; }
  /* 72fbaa mov ecx, esi */ ecx = esi;
  /* 72fbac call 0x6f8660 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi)); if (RC_ON(20627)) { c->esp -= 4; ST32(c->esp, 0x72fbb1u); f_6f8660(c); RC_CHECKRET(0x72fbb1u, 0x6f8660u, 0x72fbb1u); } else rc_native(c, 0x6f8660u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x72fbacu); }
  /* 72fbb1 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 72fbb3 jne 0x72fbfb */ if (!zf) { goto L_72fbfb; }
  /* 72fbb5 mov ecx, dword ptr [0x95c770] */ ecx = LD32((uint32_t)(0x95c770u));
  /* 72fbbb mov ecx, dword ptr [ecx + 0x230] */ ecx = LD32((uint32_t)(ecx + 0x230u));
  /* 72fbc1 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 72fbc3 je 0x72fbfb */ if (zf) { goto L_72fbfb; }
  /* 72fbc5 mov edx, dword ptr [0x9583f8] */ edx = LD32((uint32_t)(0x9583f8u));
  /* 72fbcb push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 72fbcd push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 72fbce mov eax, esp */ eax = esp;
  /* 72fbd0 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 72fbd4 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 72fbd6 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 72fbd8 mov dword ptr [esp + 0x28], edi */ ST32((uint32_t)(esp + 0x28u), edi);
  /* 72fbdc call dword ptr [eax + 0x48] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x72fbdfu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x72fbdcu); }
  /* 72fbdf mov ecx, eax */ ecx = eax;
  /* 72fbe1 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x72fbe6u); f_6a3390(c); RC_CHECKRET(0x72fbe6u, 0x6a3390u, 0x72fbe6u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x72fbe1u); }
  /* 72fbe6 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 72fbe8 mov ecx, eax */ ecx = eax;
  /* 72fbea call dword ptr [edx + 0xa4] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0xa4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x72fbf0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x72fbeau); }
  /* 72fbf0 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 72fbf2 je 0x72fbfb */ if (zf) { goto L_72fbfb; }
  /* 72fbf4 mov ecx, esi */ ecx = esi;
  /* 72fbf6 call 0x6f7b10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(20611)) { c->esp -= 4; ST32(c->esp, 0x72fbfbu); f_6f7b10(c); RC_CHECKRET(0x72fbfbu, 0x6f7b10u, 0x72fbfbu); } else rc_native(c, 0x6f7b10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x72fbf6u); }
L_72fbfb:
  /* 72fbfb mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 72fbff pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 72fc00 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 72fc07 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 72fc08 add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 72fc0b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x72f810u); RC_RETCHK(edi, 0x72f810u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_72fc10(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21609);
  /* 72fc10 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 72fc12 push 0x844848 */ { uint32_t v = 0x844848u; esp -= 4; ST32(esp, v); }
  /* 72fc17 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 72fc1d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 72fc1e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 72fc25 sub esp, 0x44 */ { uint32_t a = esp, b = 0x44u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 72fc28 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 72fc29 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 72fc2a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 72fc2b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 72fc2c xor ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 72fc2e push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 72fc2f push 0x8a8664 */ { uint32_t v = 0x8a8664u; esp -= 4; ST32(esp, v); }
  /* 72fc34 mov edi, ecx */ edi = ecx;
  /* 72fc36 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 72fc37 lea ecx, [esp + 0x50] */ ecx = (uint32_t)(esp + 0x50u);
  /* 72fc3b call 0x547a00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x72fc40u); f_547a00(c); RC_CHECKRET(0x72fc40u, 0x547a00u, 0x72fc40u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x72fc3bu); }
  /* 72fc40 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 72fc41 push 0x8a8650 */ { uint32_t v = 0x8a8650u; esp -= 4; ST32(esp, v); }
  /* 72fc46 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 72fc47 lea ecx, [esp + 0x54] */ ecx = (uint32_t)(esp + 0x54u);
  /* 72fc4b call 0x547a00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x72fc50u); f_547a00(c); RC_CHECKRET(0x72fc50u, 0x547a00u, 0x72fc50u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x72fc4bu); }
  /* 72fc50 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 72fc51 push 0x8a863c */ { uint32_t v = 0x8a863cu; esp -= 4; ST32(esp, v); }
  /* 72fc56 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 72fc57 lea ecx, [esp + 0x58] */ ecx = (uint32_t)(esp + 0x58u);
  /* 72fc5b call 0x547a00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x72fc60u); f_547a00(c); RC_CHECKRET(0x72fc60u, 0x547a00u, 0x72fc60u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x72fc5bu); }
  /* 72fc60 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 72fc61 push 0x8a8628 */ { uint32_t v = 0x8a8628u; esp -= 4; ST32(esp, v); }
  /* 72fc66 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 72fc67 lea ecx, [esp + 0x5c] */ ecx = (uint32_t)(esp + 0x5cu);
  /* 72fc6b call 0x547a00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x72fc70u); f_547a00(c); RC_CHECKRET(0x72fc70u, 0x547a00u, 0x72fc70u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x72fc6bu); }
  /* 72fc70 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 72fc71 push 0x8a8610 */ { uint32_t v = 0x8a8610u; esp -= 4; ST32(esp, v); }
  /* 72fc76 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 72fc77 lea ecx, [esp + 0x40] */ ecx = (uint32_t)(esp + 0x40u);
  /* 72fc7b mov dword ptr [esp + 0x68], ebp */ ST32((uint32_t)(esp + 0x68u), ebp);
  /* 72fc7f call 0x547a00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x72fc84u); f_547a00(c); RC_CHECKRET(0x72fc84u, 0x547a00u, 0x72fc84u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x72fc7fu); }
  /* 72fc84 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 72fc85 push 0x8a85f8 */ { uint32_t v = 0x8a85f8u; esp -= 4; ST32(esp, v); }
  /* 72fc8a push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 72fc8b lea ecx, [esp + 0x44] */ ecx = (uint32_t)(esp + 0x44u);
  /* 72fc8f call 0x547a00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x72fc94u); f_547a00(c); RC_CHECKRET(0x72fc94u, 0x547a00u, 0x72fc94u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x72fc8fu); }
  /* 72fc94 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 72fc95 push 0x8a85e0 */ { uint32_t v = 0x8a85e0u; esp -= 4; ST32(esp, v); }
  /* 72fc9a push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 72fc9b lea ecx, [esp + 0x48] */ ecx = (uint32_t)(esp + 0x48u);
  /* 72fc9f call 0x547a00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x72fca4u); f_547a00(c); RC_CHECKRET(0x72fca4u, 0x547a00u, 0x72fca4u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x72fc9fu); }
  /* 72fca4 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 72fca5 push 0x8a85c8 */ { uint32_t v = 0x8a85c8u; esp -= 4; ST32(esp, v); }
  /* 72fcaa push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 72fcab lea ecx, [esp + 0x4c] */ ecx = (uint32_t)(esp + 0x4cu);
  /* 72fcaf call 0x547a00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x72fcb4u); f_547a00(c); RC_CHECKRET(0x72fcb4u, 0x547a00u, 0x72fcb4u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x72fcafu); }
  /* 72fcb4 lea ecx, [esp + 0x28] */ ecx = (uint32_t)(esp + 0x28u);
  /* 72fcb8 mov byte ptr [esp + 0x5c], 1 */ ST8((uint32_t)(esp + 0x5cu), 0x1u);
  /* 72fcbd mov dword ptr [esp + 0x14], ebp */ ST32((uint32_t)(esp + 0x14u), ebp);
  /* 72fcc1 call 0x566f50 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(9684)) { c->esp -= 4; ST32(c->esp, 0x72fcc6u); f_566f50(c); RC_CHECKRET(0x72fcc6u, 0x566f50u, 0x72fcc6u); } else rc_native(c, 0x566f50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x72fcc1u); }
  /* 72fcc6 mov dword ptr [esp + 0x2c], eax */ ST32((uint32_t)(esp + 0x2cu), eax);
  /* 72fcca mov byte ptr [eax + 0x15], 1 */ ST8((uint32_t)(eax + 0x15u), 0x1u);
  /* 72fcce mov eax, dword ptr [esp + 0x2c] */ eax = LD32((uint32_t)(esp + 0x2cu));
  /* 72fcd2 mov dword ptr [eax + 4], eax */ ST32((uint32_t)(eax + 0x4u), eax);
  /* 72fcd5 mov eax, dword ptr [esp + 0x2c] */ eax = LD32((uint32_t)(esp + 0x2cu));
  /* 72fcd9 mov dword ptr [eax], eax */ ST32((uint32_t)(eax), eax);
  /* 72fcdb mov eax, dword ptr [esp + 0x2c] */ eax = LD32((uint32_t)(esp + 0x2cu));
  /* 72fcdf mov dword ptr [eax + 8], eax */ ST32((uint32_t)(eax + 0x8u), eax);
  /* 72fce2 mov dword ptr [esp + 0x30], ebp */ ST32((uint32_t)(esp + 0x30u), ebp);
  /* 72fce6 mov bl, 2 */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(0x2u) & 0xffu) << 0);
  /* 72fce8 mov byte ptr [esp + 0x5c], bl */ ST8((uint32_t)(esp + 0x5cu), (ebx & 0xffu));
  /* 72fcec xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 72fcee mov edi, edi */ edi = edi;
L_72fcf0:
  /* 72fcf0 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 72fcf1 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 72fcf2 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 72fcf3 lea ecx, [esp + 0x28] */ ecx = (uint32_t)(esp + 0x28u);
  /* 72fcf7 call 0x547a00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x72fcfcu); f_547a00(c); RC_CHECKRET(0x72fcfcu, 0x547a00u, 0x72fcfcu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x72fcf7u); }
  /* 72fcfc mov edx, dword ptr [esp + esi + 0x44] */ edx = LD32((uint32_t)(esp + esi + 0x44u));
  /* 72fd00 lea eax, [esp + 0x12] */ eax = (uint32_t)(esp + 0x12u);
  /* 72fd04 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 72fd05 lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 72fd09 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 72fd0a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 72fd0b mov eax, esp */ eax = esp;
  /* 72fd0d mov dword ptr [esp + 0x24], esp */ ST32((uint32_t)(esp + 0x24u), esp);
  /* 72fd11 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 72fd13 mov ecx, edi */ ecx = edi;
  /* 72fd15 mov byte ptr [esp + 0x68], 3 */ ST8((uint32_t)(esp + 0x68u), 0x3u);
  /* 72fd1a call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x72fd1fu); fi_6bd4c0(c); RC_CHECKRET(0x72fd1fu, 0x6bd4c0u, 0x72fd1fu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x72fd1au); }
  /* 72fd1f lea ecx, [esp + 0x30] */ ecx = (uint32_t)(esp + 0x30u);
  /* 72fd23 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 72fd24 lea ecx, [eax + 0x50] */ ecx = (uint32_t)(eax + 0x50u);
  /* 72fd27 mov byte ptr [esp + 0x6c], bl */ ST8((uint32_t)(esp + 0x6cu), (ebx & 0xffu));
  /* 72fd2b call 0x6cdf90 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18774)) { c->esp -= 4; ST32(c->esp, 0x72fd30u); f_6cdf90(c); RC_CHECKRET(0x72fd30u, 0x6cdf90u, 0x72fd30u); } else rc_native(c, 0x6cdf90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x72fd2bu); }
  /* 72fd30 lea edx, [esp + 0x13] */ edx = (uint32_t)(esp + 0x13u);
  /* 72fd34 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 72fd35 lea eax, [esp + 0x24] */ eax = (uint32_t)(esp + 0x24u);
  /* 72fd39 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 72fd3a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 72fd3b mov ecx, dword ptr [esp + esi + 0x40] */ ecx = LD32((uint32_t)(esp + esi + 0x40u));
  /* 72fd3f mov eax, esp */ eax = esp;
  /* 72fd41 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 72fd49 mov dword ptr [esp + 0x24], esp */ ST32((uint32_t)(esp + 0x24u), esp);
  /* 72fd4d mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 72fd4f mov ecx, edi */ ecx = edi;
  /* 72fd51 mov byte ptr [esp + 0x68], 4 */ ST8((uint32_t)(esp + 0x68u), 0x4u);
  /* 72fd56 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x72fd5bu); fi_6bd4c0(c); RC_CHECKRET(0x72fd5bu, 0x6bd4c0u, 0x72fd5bu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x72fd56u); }
  /* 72fd5b lea ecx, [eax + 0x50] */ ecx = (uint32_t)(eax + 0x50u);
  /* 72fd5e mov byte ptr [esp + 0x68], bl */ ST8((uint32_t)(esp + 0x68u), (ebx & 0xffu));
  /* 72fd62 call 0x6cdf10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18772)) { c->esp -= 4; ST32(c->esp, 0x72fd67u); f_6cdf10(c); RC_CHECKRET(0x72fd67u, 0x6cdf10u, 0x72fd67u); } else rc_native(c, 0x6cdf10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 1, 0x72fd62u); s0 = ST(0); FPOP(); }
  /* 72fd67 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 72fd6b mov al, byte ptr [esp + 0x12] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x12u))) & 0xffu) << 0);
  /* 72fd6f test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 72fd71 je 0x72fd9b */ if (zf) { goto L_72fd9b; }
  /* 72fd73 mov al, byte ptr [esp + 0x13] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x13u))) & 0xffu) << 0);
  /* 72fd77 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 72fd79 je 0x72fd9b */ if (zf) { goto L_72fd9b; }
  /* 72fd7b lea edx, [esp + 0x24] */ edx = (uint32_t)(esp + 0x24u);
  /* 72fd7f push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 72fd80 lea ecx, [esp + 0x2c] */ ecx = (uint32_t)(esp + 0x2cu);
  /* 72fd84 call 0x730ce0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21634)) { c->esp -= 4; ST32(c->esp, 0x72fd89u); f_730ce0(c); RC_CHECKRET(0x72fd89u, 0x730ce0u, 0x72fd89u); } else rc_native(c, 0x730ce0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x72fd84u); }
  /* 72fd89 fld dword ptr [esp + 0x18] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 72fd8d fadd dword ptr [esp + 0x14] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 72fd91 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 72fd95 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 72fd97 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
L_72fd9b:
  /* 72fd9b add esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 72fd9e cmp esi, 0x10 */ { uint32_t a = esi, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 72fda1 jb 0x72fcf0 */ if (cf) { BARRIER; goto L_72fcf0; }
  /* 72fda7 call dword ptr [0x86f2e8] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(0x86f2e8u)); SYNC_OUT; rc_call(c, t, 0x72fdadu); SYNC_IN; } RC_CHECKFPU(fd0 + 0, 0x72fda7u); }
  /* 72fdad mov edx, dword ptr [esp + 0x2c] */ edx = LD32((uint32_t)(esp + 0x2cu));
  /* 72fdb1 mov ecx, dword ptr [edx] */ ecx = LD32((uint32_t)(edx));
  /* 72fdb3 cmp ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 72fdb5 mov dword ptr [esp + 0x24], eax */ ST32((uint32_t)(esp + 0x24u), eax);
  /* 72fdb9 fild dword ptr [esp + 0x24] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x24u)));
  /* 72fdbd fmul dword ptr [0x87e690] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e690u));
  /* 72fdc3 fmul dword ptr [esp + 0x14] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 72fdc7 fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s0); ;
  /* 72fdcb fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 72fdd1 je 0x72fe2f */ if (zf) { goto L_72fe2f; }
L_72fdd3:
  /* 72fdd3 fadd dword ptr [ecx + 0x10] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(ecx + 0x10u));
  /* 72fdd6 fcom dword ptr [esp + 0x24] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 72fdda fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 72fddc test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 72fddf je 0x72feb9 */ if (zf) { goto L_72feb9; }
  /* 72fde5 mov al, byte ptr [ecx + 0x15] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x15u))) & 0xffu) << 0);
  /* 72fde8 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 72fdea jne 0x72fe2b */ if (!zf) { goto L_72fe2b; }
  /* 72fdec mov eax, dword ptr [ecx + 8] */ eax = LD32((uint32_t)(ecx + 0x8u));
  /* 72fdef mov bl, byte ptr [eax + 0x15] */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x15u))) & 0xffu) << 0);
  /* 72fdf2 test bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 72fdf4 jne 0x72fe0e */ if (!zf) { goto L_72fe0e; }
  /* 72fdf6 mov ecx, eax */ ecx = eax;
  /* 72fdf8 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 72fdfa mov bl, byte ptr [eax + 0x15] */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x15u))) & 0xffu) << 0);
  /* 72fdfd test bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 72fdff jne 0x72fe2b */ if (!zf) { goto L_72fe2b; }
L_72fe01:
  /* 72fe01 mov ecx, eax */ ecx = eax;
  /* 72fe03 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 72fe05 mov bl, byte ptr [eax + 0x15] */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x15u))) & 0xffu) << 0);
  /* 72fe08 test bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 72fe0a je 0x72fe01 */ if (zf) { BARRIER; goto L_72fe01; }
  /* 72fe0c jmp 0x72fe2b */ goto L_72fe2b;
L_72fe0e:
  /* 72fe0e mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 72fe11 mov bl, byte ptr [eax + 0x15] */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x15u))) & 0xffu) << 0);
  /* 72fe14 test bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 72fe16 jne 0x72fe29 */ if (!zf) { goto L_72fe29; }
L_72fe18:
  /* 72fe18 cmp ecx, dword ptr [eax + 8] */ { uint32_t a = ecx, b = LD32((uint32_t)(eax + 0x8u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 72fe1b jne 0x72fe29 */ if (!zf) { goto L_72fe29; }
  /* 72fe1d mov ecx, eax */ ecx = eax;
  /* 72fe1f mov eax, dword ptr [eax + 4] */ eax = LD32((uint32_t)(eax + 0x4u));
  /* 72fe22 mov bl, byte ptr [eax + 0x15] */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x15u))) & 0xffu) << 0);
  /* 72fe25 test bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 72fe27 je 0x72fe18 */ if (zf) { BARRIER; goto L_72fe18; }
L_72fe29:
  /* 72fe29 mov ecx, eax */ ecx = eax;
L_72fe2b:
  /* 72fe2b cmp ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 72fe2d jne 0x72fdd3 */ if (!zf) { BARRIER; goto L_72fdd3; }
L_72fe2f:
  /* 72fe2f mov esi, dword ptr [esp + 0x64] */ esi = LD32((uint32_t)(esp + 0x64u));
  /* 72fe33 fstp st(0) */ s0 = s0; ;
  /* 72fe35 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 72fe36 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 72fe37 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 72fe38 mov ecx, esi */ ecx = esi;
  /* 72fe3a call 0x547a00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x72fe3fu); f_547a00(c); RC_CHECKRET(0x72fe3fu, 0x547a00u, 0x72fe3fu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x72fe3au); }
  /* 72fe3f mov eax, dword ptr [esp + 0x2c] */ eax = LD32((uint32_t)(esp + 0x2cu));
  /* 72fe43 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 72fe45 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 72fe46 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 72fe47 lea edx, [esp + 0x6c] */ edx = (uint32_t)(esp + 0x6cu);
  /* 72fe4b push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 72fe4c lea ecx, [esp + 0x34] */ ecx = (uint32_t)(esp + 0x34u);
  /* 72fe50 mov byte ptr [esp + 0x68], 1 */ ST8((uint32_t)(esp + 0x68u), 0x1u);
  /* 72fe55 call 0x730d60 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21635)) { c->esp -= 4; ST32(c->esp, 0x72fe5au); f_730d60(c); RC_CHECKRET(0x72fe5au, 0x730d60u, 0x72fe5au); } else rc_native(c, 0x730d60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x72fe55u); }
  /* 72fe5a mov eax, dword ptr [esp + 0x2c] */ eax = LD32((uint32_t)(esp + 0x2cu));
  /* 72fe5e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 72fe5f call 0x82207c */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x72fe64u); f_82207c(c); RC_CHECKRET(0x72fe64u, 0x82207cu, 0x72fe64u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x72fe5fu); }
  goto L_72fe64;
L_72feb9:
  /* 72feb9 mov eax, dword ptr [ecx + 0xc] */ eax = LD32((uint32_t)(ecx + 0xcu));
  /* 72febc fstp st(0) */ s0 = s0; ;
  /* 72febe mov esi, dword ptr [esp + 0x64] */ esi = LD32((uint32_t)(esp + 0x64u));
  /* 72fec2 mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 72fec4 mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 72fec6 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 72fec7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 72fec8 lea ecx, [esp + 0x6c] */ ecx = (uint32_t)(esp + 0x6cu);
  /* 72fecc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 72fecd lea ecx, [esp + 0x34] */ ecx = (uint32_t)(esp + 0x34u);
  /* 72fed1 mov byte ptr [esp + 0x68], 1 */ ST8((uint32_t)(esp + 0x68u), 0x1u);
  /* 72fed6 call 0x730d60 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21635)) { c->esp -= 4; ST32(c->esp, 0x72fedbu); f_730d60(c); RC_CHECKRET(0x72fedbu, 0x730d60u, 0x72fedbu); } else rc_native(c, 0x730d60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x72fed6u); }
  /* 72fedb mov edx, dword ptr [esp + 0x2c] */ edx = LD32((uint32_t)(esp + 0x2cu));
  /* 72fedf push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 72fee0 call 0x82207c */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x72fee5u); f_82207c(c); RC_CHECKRET(0x72fee5u, 0x82207cu, 0x72fee5u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x72fee0u); }
  goto L_72fee5;
L_72fe64:
  /* 72fe64 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 72fe67 push 0x4acee0 */ { uint32_t v = 0x4acee0u; esp -= 4; ST32(esp, v); }
  /* 72fe6c push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 72fe6e push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 72fe70 lea ecx, [esp + 0x40] */ ecx = (uint32_t)(esp + 0x40u);
  /* 72fe74 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 72fe75 mov dword ptr [esp + 0x3c], ebp */ ST32((uint32_t)(esp + 0x3cu), ebp);
  /* 72fe79 mov dword ptr [esp + 0x40], ebp */ ST32((uint32_t)(esp + 0x40u), ebp);
  /* 72fe7d mov byte ptr [esp + 0x6c], 0 */ ST8((uint32_t)(esp + 0x6cu), 0x0u);
  /* 72fe82 call 0x8220fe */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(26267)) { c->esp -= 4; ST32(c->esp, 0x72fe87u); f_8220fe(c); RC_CHECKRET(0x72fe87u, 0x8220feu, 0x72fe87u); } else rc_native(c, 0x8220feu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x72fe82u); }
  /* 72fe87 push 0x4acee0 */ { uint32_t v = 0x4acee0u; esp -= 4; ST32(esp, v); }
  /* 72fe8c push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 72fe8e push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 72fe90 lea edx, [esp + 0x50] */ edx = (uint32_t)(esp + 0x50u);
  /* 72fe94 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
L_72fe95:
  /* 72fe95 mov dword ptr [esp + 0x6c], 0xffffffff */ ST32((uint32_t)(esp + 0x6cu), 0xffffffffu);
  /* 72fe9d call 0x8220fe */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(26267)) { c->esp -= 4; ST32(c->esp, 0x72fea2u); f_8220fe(c); RC_CHECKRET(0x72fea2u, 0x8220feu, 0x72fea2u); } else rc_native(c, 0x8220feu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x72fe9du); }
  /* 72fea2 mov ecx, dword ptr [esp + 0x54] */ ecx = LD32((uint32_t)(esp + 0x54u));
  /* 72fea6 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 72fea7 mov eax, esi */ eax = esi;
  /* 72fea9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 72feaa pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 72feab mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 72feb2 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 72feb3 add esp, 0x50 */ { uint32_t a = esp, b = 0x50u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 72feb6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x72fc10u); RC_RETCHK(ebp, 0x72fc10u); RC_RETCHK(esi, 0x72fc10u); RC_RETCHK(edi, 0x72fc10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_72fee5:
  /* 72fee5 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 72fee8 push 0x4acee0 */ { uint32_t v = 0x4acee0u; esp -= 4; ST32(esp, v); }
  /* 72feed push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 72feef push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 72fef1 lea eax, [esp + 0x40] */ eax = (uint32_t)(esp + 0x40u);
  /* 72fef5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 72fef6 mov dword ptr [esp + 0x3c], ebp */ ST32((uint32_t)(esp + 0x3cu), ebp);
  /* 72fefa mov dword ptr [esp + 0x40], ebp */ ST32((uint32_t)(esp + 0x40u), ebp);
  /* 72fefe mov byte ptr [esp + 0x6c], 0 */ ST8((uint32_t)(esp + 0x6cu), 0x0u);
  /* 72ff03 call 0x8220fe */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(26267)) { c->esp -= 4; ST32(c->esp, 0x72ff08u); f_8220fe(c); RC_CHECKRET(0x72ff08u, 0x8220feu, 0x72ff08u); } else rc_native(c, 0x8220feu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x72ff03u); }
  /* 72ff08 push 0x4acee0 */ { uint32_t v = 0x4acee0u; esp -= 4; ST32(esp, v); }
  /* 72ff0d push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 72ff0f push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 72ff11 lea ecx, [esp + 0x50] */ ecx = (uint32_t)(esp + 0x50u);
  /* 72ff15 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 72ff16 jmp 0x72fe95 */ BARRIER; goto L_72fe95;
}

void f_72ff20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21610);
  /* 72ff20 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 72ff21 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 72ff22 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 72ff23 mov edi, ecx */ edi = ecx;
  /* 72ff25 mov esi, dword ptr [edi + 0x1c] */ esi = LD32((uint32_t)(edi + 0x1cu));
  /* 72ff28 xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 72ff2a cmp esi, ebx */ { uint32_t a = esi, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 72ff2c je 0x72ff50 */ if (zf) { goto L_72ff50; }
  /* 72ff2e mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 72ff31 cmp eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 72ff33 je 0x72ff3e */ if (zf) { goto L_72ff3e; }
  /* 72ff35 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 72ff36 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x72ff3bu); f_82207c(c); RC_CHECKRET(0x72ff3bu, 0x82207cu, 0x72ff3bu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_72ff3b;
L_72ff3e:
  /* 72ff3e push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 72ff3f mov dword ptr [esi + 4], ebx */ ST32((uint32_t)(esi + 0x4u), ebx);
  /* 72ff42 mov dword ptr [esi + 8], ebx */ ST32((uint32_t)(esi + 0x8u), ebx);
  /* 72ff45 mov dword ptr [esi + 0xc], ebx */ ST32((uint32_t)(esi + 0xcu), ebx);
  /* 72ff48 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x72ff4du); f_82207c(c); RC_CHECKRET(0x72ff4du, 0x82207cu, 0x72ff4du); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_72ff4d;
L_72ff50:
  /* 72ff50 mov dword ptr [edi + 0x1c], ebx */ ST32((uint32_t)(edi + 0x1cu), ebx);
  /* 72ff53 mov ecx, edi */ ecx = edi;
  /* 72ff55 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 72ff56 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 72ff57 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 72ff58 jmp 0x6d6f80 */ SYNC_OUT; rc_tail(c, 0x6d6f80u); return;
L_72ff3b:
  /* 72ff3b add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_72ff3e;
L_72ff4d:
  /* 72ff4d add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_72ff50;
}

void f_72ff60(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21611);
  /* 72ff60 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 72ff64 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 72ff68 fld dword ptr [ecx + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 72ff6b fmul dword ptr [edx] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(edx));
  /* 72ff6d fld dword ptr [edx + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(edx + 0x8u)));
  /* 72ff70 fmul dword ptr [ecx] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(ecx));
  /* 72ff72 fsubp st(1) */ s0 = s0 - s1; ;
  /* 72ff74 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 72ff7a fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 72ff7c test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 72ff7f jne 0x72ff8e */ if (!zf) { goto L_72ff8e; }
  /* 72ff81 mov dword ptr [esp + 8], edx */ ST32((uint32_t)(esp + 0x8u), edx);
  /* 72ff85 mov dword ptr [esp + 4], ecx */ ST32((uint32_t)(esp + 0x4u), ecx);
  /* 72ff89 jmp 0x5e1e90 */ SYNC_OUT; rc_tail(c, 0x5e1e90u); return;
L_72ff8e:
  /* 72ff8e push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 72ff8f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 72ff90 call 0x5e1e90 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx)); if (RC_ON(12396)) { c->esp -= 4; ST32(c->esp, 0x72ff95u); f_5e1e90(c); RC_CHECKRET(0x72ff95u, 0x5e1e90u, 0x72ff95u); } else rc_native(c, 0x5e1e90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 1, 0x72ff90u); s0 = ST(0); FPOP(); }
  /* 72ff95 fchs  */ s0 = -s0;
  /* 72ff97 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 72ff9a ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_72ffa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21612);
  /* 72ffa0 mov ecx, dword ptr [ecx + 0x30] */ ecx = LD32((uint32_t)(ecx + 0x30u));
  /* 72ffa3 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 72ffa7 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 72ffa9 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x72ffa0u); RC_RETCHK(ebx, 0x72ffa0u); RC_RETCHK(ebp, 0x72ffa0u); RC_RETCHK(esi, 0x72ffa0u); RC_RETCHK(edi, 0x72ffa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_72ffb0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21613);
  /* 72ffb0 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 72ffb4 fmul dword ptr [ecx + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(ecx + 0x8u));
  /* 72ffb7 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 72ffbd fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 72ffbf test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 72ffc2 jne 0x72ffec */ if (!zf) { goto L_72ffec; }
  /* 72ffc4 fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 72ffc8 fcomp dword ptr [ecx] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx))); ;
  /* 72ffca fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 72ffcc test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 72ffcf jne 0x72ffe7 */ if (!zf) { goto L_72ffe7; }
  /* 72ffd1 fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 72ffd5 fcomp dword ptr [ecx + 4] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx + 0x4u))); ;
  /* 72ffd8 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 72ffda test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 72ffdd jp 0x72ffe7 */ if (pf) { goto L_72ffe7; }
  /* 72ffdf mov eax, 1 */ eax = 0x1u;
  /* 72ffe4 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x72ffb0u); RC_RETCHK(edx, 0x72ffb0u); RC_RETCHK(ebx, 0x72ffb0u); RC_RETCHK(ebp, 0x72ffb0u); RC_RETCHK(esi, 0x72ffb0u); RC_RETCHK(edi, 0x72ffb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_72ffe7:
  /* 72ffe7 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 72ffe9 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x72ffb0u); RC_RETCHK(edx, 0x72ffb0u); RC_RETCHK(ebx, 0x72ffb0u); RC_RETCHK(ebp, 0x72ffb0u); RC_RETCHK(esi, 0x72ffb0u); RC_RETCHK(edi, 0x72ffb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_72ffec:
  /* 72ffec xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 72ffee ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x72ffb0u); RC_RETCHK(edx, 0x72ffb0u); RC_RETCHK(ebx, 0x72ffb0u); RC_RETCHK(ebp, 0x72ffb0u); RC_RETCHK(esi, 0x72ffb0u); RC_RETCHK(edi, 0x72ffb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_730000(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21614);
  /* 730000 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 730004 mov eax, ecx */ eax = ecx;
  /* 730006 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 73000a mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 73000c mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 730010 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 730013 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 730017 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 73001a mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 73001e mov dword ptr [eax + 0xc], edx */ ST32((uint32_t)(eax + 0xcu), edx);
  /* 730021 mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 730025 mov dword ptr [eax + 0x10], ecx */ ST32((uint32_t)(eax + 0x10u), ecx);
  /* 730028 mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 73002c mov dword ptr [eax + 0x14], edx */ ST32((uint32_t)(eax + 0x14u), edx);
  /* 73002f mov edx, dword ptr [esp + 0x20] */ edx = LD32((uint32_t)(esp + 0x20u));
  /* 730033 mov dword ptr [eax + 0x18], ecx */ ST32((uint32_t)(eax + 0x18u), ecx);
  /* 730036 mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 73003a mov dword ptr [eax + 0x1c], edx */ ST32((uint32_t)(eax + 0x1cu), edx);
  /* 73003d mov edx, dword ptr [esp + 0x28] */ edx = LD32((uint32_t)(esp + 0x28u));
  /* 730041 mov dword ptr [eax + 0x20], ecx */ ST32((uint32_t)(eax + 0x20u), ecx);
  /* 730044 mov dword ptr [eax + 0x24], edx */ ST32((uint32_t)(eax + 0x24u), edx);
  /* 730047 mov edx, dword ptr [esp + 0x2c] */ edx = LD32((uint32_t)(esp + 0x2cu));
  /* 73004b lea ecx, [eax + 0x28] */ ecx = (uint32_t)(eax + 0x28u);
  /* 73004e mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 730050 mov edx, dword ptr [esp + 0x30] */ edx = LD32((uint32_t)(esp + 0x30u));
  /* 730054 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 730057 mov edx, dword ptr [esp + 0x34] */ edx = LD32((uint32_t)(esp + 0x34u));
  /* 73005b mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 73005e mov edx, dword ptr [esp + 0x38] */ edx = LD32((uint32_t)(esp + 0x38u));
  /* 730062 lea ecx, [eax + 0x34] */ ecx = (uint32_t)(eax + 0x34u);
  /* 730065 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 730067 mov edx, dword ptr [esp + 0x3c] */ edx = LD32((uint32_t)(esp + 0x3cu));
  /* 73006b mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 73006e mov edx, dword ptr [esp + 0x40] */ edx = LD32((uint32_t)(esp + 0x40u));
  /* 730072 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 730075 mov edx, dword ptr [esp + 0x44] */ edx = LD32((uint32_t)(esp + 0x44u));
  /* 730079 lea ecx, [eax + 0x40] */ ecx = (uint32_t)(eax + 0x40u);
  /* 73007c mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 73007e mov edx, dword ptr [esp + 0x48] */ edx = LD32((uint32_t)(esp + 0x48u));
  /* 730082 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 730085 mov edx, dword ptr [esp + 0x4c] */ edx = LD32((uint32_t)(esp + 0x4cu));
  /* 730089 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 73008c ret 0x4c */ c->target = LD32(esp); esp += 80; RC_RETCHK(ebx, 0x730000u); RC_RETCHK(ebp, 0x730000u); RC_RETCHK(esi, 0x730000u); RC_RETCHK(edi, 0x730000u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_73007b(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21615);
  /* 73007b inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 73007c mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 73007e mov edx, dword ptr [esp + 0x48] */ edx = LD32((uint32_t)(esp + 0x48u));
  /* 730082 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 730085 mov edx, dword ptr [esp + 0x4c] */ edx = LD32((uint32_t)(esp + 0x4cu));
  /* 730089 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 73008c ret 0x4c */ c->target = LD32(esp); esp += 80; RC_RETCHK(ecx, 0x73007bu); RC_RETCHK(ebx, 0x73007bu); RC_RETCHK(ebp, 0x73007bu); RC_RETCHK(esi, 0x73007bu); RC_RETCHK(edi, 0x73007bu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_730090(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21616);
  /* 730090 fld dword ptr [ecx + 0x40] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x40u)));
  /* 730093 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 730099 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 73009b test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 73009e jne 0x7300a6 */ if (!zf) { goto L_7300a6; }
  /* 7300a0 mov eax, 1 */ eax = 0x1u;
  /* 7300a5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x730090u); RC_RETCHK(edx, 0x730090u); RC_RETCHK(ebx, 0x730090u); RC_RETCHK(ebp, 0x730090u); RC_RETCHK(esi, 0x730090u); RC_RETCHK(edi, 0x730090u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_7300a6:
  /* 7300a6 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 7300a8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x730090u); RC_RETCHK(edx, 0x730090u); RC_RETCHK(ebx, 0x730090u); RC_RETCHK(ebp, 0x730090u); RC_RETCHK(esi, 0x730090u); RC_RETCHK(edi, 0x730090u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_7300b0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21617);
  /* 7300b0 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7300b3 lea eax, [ecx + 0x24] */ eax = (uint32_t)(ecx + 0x24u);
  /* 7300b6 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 7300b8 mov dword ptr [esp], edx */ ST32((uint32_t)(esp), edx);
  /* 7300bb fld dword ptr [esp] */ s0 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 7300be mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 7300c1 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 7300c4 mov dword ptr [esp + 4], edx */ ST32((uint32_t)(esp + 0x4u), edx);
  /* 7300c8 mov edx, dword ptr [ecx + 0x3c] */ edx = LD32((uint32_t)(ecx + 0x3cu));
  /* 7300cb push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7300cc xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 7300ce cmp edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7300d1 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 7300d5 jl 0x730148 */ if ((sf!=of)) { goto L_730148; }
  /* 7300d7 lea eax, [edx - 4] */ eax = (uint32_t)(edx + 0xfffffffcu);
  /* 7300da shr eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 7300dd inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 7300de lea esi, [eax*4] */ esi = (uint32_t)(eax*4);
L_7300e5:
  /* 7300e5 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 7300e6 fadd dword ptr [ecx + 0x30] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(ecx + 0x30u));
  /* 7300e9 fld dword ptr [esp + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 7300ed fadd dword ptr [ecx + 0x34] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(ecx + 0x34u));
  /* 7300f0 fld dword ptr [esp + 0xc] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 7300f4 fadd dword ptr [ecx + 0x38] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(ecx + 0x38u));
  /* 7300f7 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s2); ;
  /* 7300fb fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 7300fd fadd dword ptr [ecx + 0x30] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(ecx + 0x30u));
  /* 730100 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s1); ;
  /* 730104 fadd dword ptr [ecx + 0x34] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(ecx + 0x34u));
  /* 730107 fld dword ptr [esp + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 73010b fadd dword ptr [ecx + 0x38] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(ecx + 0x38u));
  /* 73010e fld dword ptr [esp + 4] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 730112 fadd dword ptr [ecx + 0x30] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(ecx + 0x30u));
  /* 730115 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s2); ;
  /* 730119 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 73011b fadd dword ptr [ecx + 0x34] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(ecx + 0x34u));
  /* 73011e fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s1); ;
  /* 730122 fadd dword ptr [ecx + 0x38] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(ecx + 0x38u));
  /* 730125 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 730129 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 73012d fadd dword ptr [ecx + 0x30] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(ecx + 0x30u));
  /* 730130 fld dword ptr [esp + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 730134 fadd dword ptr [ecx + 0x34] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(ecx + 0x34u));
  /* 730137 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s1); ;
  /* 73013b fld dword ptr [esp + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 73013f fadd dword ptr [ecx + 0x38] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(ecx + 0x38u));
  /* 730142 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s1); ;
  /* 730146 jne 0x7300e5 */ if (!zf) { BARRIER; goto L_7300e5; }
L_730148:
  /* 730148 cmp esi, edx */ { uint32_t a = esi, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 73014a jae 0x73016c */ if (!cf) { goto L_73016c; }
  /* 73014c sub edx, esi */ { uint32_t a = edx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 73014e mov edi, edi */ edi = edi;
L_730150:
  /* 730150 dec edx */ { uint32_t a = edx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 730151 fadd dword ptr [ecx + 0x30] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(ecx + 0x30u));
  /* 730154 fld dword ptr [esp + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 730158 fadd dword ptr [ecx + 0x34] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(ecx + 0x34u));
  /* 73015b fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s1); ;
  /* 73015f fld dword ptr [esp + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 730163 fadd dword ptr [ecx + 0x38] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(ecx + 0x38u));
  /* 730166 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s1); ;
  /* 73016a jne 0x730150 */ if (!zf) { BARRIER; goto L_730150; }
L_73016c:
  /* 73016c fstp st(0) */ s0 = s0; ;
  /* 73016e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 73016f add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 730172 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x7300b0u); RC_RETCHK(ebx, 0x7300b0u); RC_RETCHK(ebp, 0x7300b0u); RC_RETCHK(esi, 0x7300b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_730180(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21618);
  /* 730180 mov ecx, dword ptr [ecx + 0x350] */ ecx = LD32((uint32_t)(ecx + 0x350u));
  /* 730186 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 73018a mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 73018c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x730180u); RC_RETCHK(ebx, 0x730180u); RC_RETCHK(ebp, 0x730180u); RC_RETCHK(esi, 0x730180u); RC_RETCHK(edi, 0x730180u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_730190(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21619);
  /* 730190 fld dword ptr [ecx + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x38u)));
  /* 730193 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 730199 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 73019b test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 73019e jp 0x7301a3 */ if (pf) { goto L_7301a3; }
  /* 7301a0 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 7301a2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x730190u); RC_RETCHK(edx, 0x730190u); RC_RETCHK(ebx, 0x730190u); RC_RETCHK(ebp, 0x730190u); RC_RETCHK(esi, 0x730190u); RC_RETCHK(edi, 0x730190u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_7301a3:
  /* 7301a3 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 7301a5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x730190u); RC_RETCHK(edx, 0x730190u); RC_RETCHK(ebx, 0x730190u); RC_RETCHK(ebp, 0x730190u); RC_RETCHK(esi, 0x730190u); RC_RETCHK(edi, 0x730190u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_7301b0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21620);
  /* 7301b0 fld dword ptr [ecx + 0x58] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x58u)));
  /* 7301b3 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 7301b9 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 7301bb test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 7301be jp 0x7301c3 */ if (pf) { goto L_7301c3; }
  /* 7301c0 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 7301c2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x7301b0u); RC_RETCHK(edx, 0x7301b0u); RC_RETCHK(ebx, 0x7301b0u); RC_RETCHK(ebp, 0x7301b0u); RC_RETCHK(esi, 0x7301b0u); RC_RETCHK(edi, 0x7301b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_7301c3:
  /* 7301c3 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 7301c5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x7301b0u); RC_RETCHK(edx, 0x7301b0u); RC_RETCHK(ebx, 0x7301b0u); RC_RETCHK(ebp, 0x7301b0u); RC_RETCHK(esi, 0x7301b0u); RC_RETCHK(edi, 0x7301b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_7301d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21621);
  /* 7301d0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 7301d1 call 0x601630 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13388)) { c->esp -= 4; ST32(c->esp, 0x7301d6u); f_601630(c); RC_CHECKRET(0x7301d6u, 0x601630u, 0x7301d6u); } else rc_native(c, 0x601630u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 7301d6 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 7301da xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 7301dc add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7301df cmp eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7301e1 setne cl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 7301e4 mov al, cl */ eax = (eax & 0xffffff00u) | (((uint32_t)((ecx & 0xffu)) & 0xffu) << 0);
  /* 7301e6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x7301d0u); RC_RETCHK(ebp, 0x7301d0u); RC_RETCHK(esi, 0x7301d0u); RC_RETCHK(edi, 0x7301d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_7301f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21622);
  /* 7301f0 mov eax, ecx */ eax = ecx;
  /* 7301f2 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 7301f6 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 7301f8 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 7301fc mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 7301fe mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 730200 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 730203 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x7301f0u); RC_RETCHK(ebp, 0x7301f0u); RC_RETCHK(esi, 0x7301f0u); RC_RETCHK(edi, 0x7301f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_730210(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21623);
  /* 730210 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 730211 mov ebx, ecx */ ebx = ecx;
  /* 730213 mov eax, dword ptr [ebx + 0xc] */ eax = LD32((uint32_t)(ebx + 0xcu));
  /* 730216 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 730217 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 73021b cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 73021d jle 0x73026c */ if ((zf|(sf!=of))) { goto L_73026c; }
  /* 73021f push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 730220 lea eax, [edi*4] */ eax = (uint32_t)(edi*4);
  /* 730227 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 730228 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 730229 call 0x82206b */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26256)) { c->esp -= 4; ST32(c->esp, 0x73022eu); f_82206b(c); RC_CHECKRET(0x73022eu, 0x82206bu, 0x73022eu); } else rc_native(c, 0x82206bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 73022e mov esi, dword ptr [ebx + 8] */ esi = LD32((uint32_t)(ebx + 0x8u));
  /* 730231 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 730234 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 730236 mov ebp, eax */ ebp = eax;
  /* 730238 je 0x730264 */ if (zf) { goto L_730264; }
  /* 73023a mov ecx, dword ptr [ebx + 4] */ ecx = LD32((uint32_t)(ebx + 0x4u));
  /* 73023d test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 73023f jle 0x730249 */ if ((zf|(sf!=of))) { goto L_730249; }
  /* 730241 mov edi, ebp */ edi = ebp;
  /* 730243 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 730245 mov edi, dword ptr [esp + 0x14] */ edi = LD32((uint32_t)(esp + 0x14u));
L_730249:
  /* 730249 mov ecx, dword ptr [ebx + 8] */ ecx = LD32((uint32_t)(ebx + 0x8u));
  /* 73024c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 73024d mov ecx, ebx */ ecx = ebx;
  /* 73024f call 0x41f8b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(620)) { c->esp -= 4; ST32(c->esp, 0x730254u); fi_41f8b0(c); RC_CHECKRET(0x730254u, 0x41f8b0u, 0x730254u); } else rc_native(c, 0x41f8b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 730254 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 730256 jne 0x730264 */ if (!zf) { goto L_730264; }
  /* 730258 mov edx, dword ptr [ebx + 8] */ edx = LD32((uint32_t)(ebx + 0x8u));
  /* 73025b push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 73025c call 0x82209a */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26263)) { c->esp -= 4; ST32(c->esp, 0x730261u); f_82209a(c); RC_CHECKRET(0x730261u, 0x82209au, 0x730261u); } else rc_native(c, 0x82209au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 730261 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_730264:
  /* 730264 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 730265 mov dword ptr [ebx + 8], ebp */ ST32((uint32_t)(ebx + 0x8u), ebp);
  /* 730268 mov dword ptr [ebx + 0xc], edi */ ST32((uint32_t)(ebx + 0xcu), edi);
  /* 73026b pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
L_73026c:
  /* 73026c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 73026d pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 73026e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x730210u); RC_RETCHK(edi, 0x730210u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_730280(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21624);
  /* 730280 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 730282 push 0x84486b */ { uint32_t v = 0x84486bu; esp -= 4; ST32(esp, v); }
  /* 730287 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 73028d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 73028e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 730295 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 730296 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 730297 mov ebx, ecx */ ebx = ecx;
  /* 730299 mov eax, dword ptr [ebx + 0xc] */ eax = LD32((uint32_t)(ebx + 0xcu));
  /* 73029c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 73029d mov edi, dword ptr [esp + 0x1c] */ edi = LD32((uint32_t)(esp + 0x1cu));
  /* 7302a1 cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7302a3 jle 0x730318 */ if ((zf|(sf!=of))) { goto L_730318; }
  /* 7302a5 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 7302a6 lea eax, [edi*4] */ eax = (uint32_t)(edi*4);
  /* 7302ad push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7302ae push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7302af call 0x82206b */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26256)) { c->esp -= 4; ST32(c->esp, 0x7302b4u); f_82206b(c); RC_CHECKRET(0x7302b4u, 0x82206bu, 0x7302b4u); } else rc_native(c, 0x82206bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 7302b4 mov esi, eax */ esi = eax;
  /* 7302b6 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7302b9 mov dword ptr [esp + 0x10], esi */ ST32((uint32_t)(esp + 0x10u), esi);
  /* 7302bd xor ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 7302bf cmp esi, ebp */ { uint32_t a = esi, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7302c1 mov dword ptr [esp + 0x1c], ebp */ ST32((uint32_t)(esp + 0x1cu), ebp);
  /* 7302c5 je 0x7302d7 */ if (zf) { goto L_7302d7; }
  /* 7302c7 push 0x43bd80 */ { uint32_t v = 0x43bd80u; esp -= 4; ST32(esp, v); }
  /* 7302cc push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7302cd push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 7302cf push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7302d0 call 0x40fcd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(219)) { c->esp -= 4; ST32(c->esp, 0x7302d5u); f_40fcd0(c); RC_CHECKRET(0x7302d5u, 0x40fcd0u, 0x7302d5u); } else rc_native(c, 0x40fcd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 7302d5 mov ebp, esi */ ebp = esi;
L_7302d7:
  /* 7302d7 mov esi, dword ptr [ebx + 8] */ esi = LD32((uint32_t)(ebx + 0x8u));
  /* 7302da test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7302dc mov dword ptr [esp + 0x1c], 0xffffffff */ ST32((uint32_t)(esp + 0x1cu), 0xffffffffu);
  /* 7302e4 je 0x730310 */ if (zf) { goto L_730310; }
  /* 7302e6 mov ecx, dword ptr [ebx + 4] */ ecx = LD32((uint32_t)(ebx + 0x4u));
  /* 7302e9 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7302eb jle 0x7302f5 */ if ((zf|(sf!=of))) { goto L_7302f5; }
  /* 7302ed mov edi, ebp */ edi = ebp;
  /* 7302ef rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 7302f1 mov edi, dword ptr [esp + 0x24] */ edi = LD32((uint32_t)(esp + 0x24u));
L_7302f5:
  /* 7302f5 mov ecx, dword ptr [ebx + 8] */ ecx = LD32((uint32_t)(ebx + 0x8u));
  /* 7302f8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 7302f9 mov ecx, ebx */ ecx = ebx;
  /* 7302fb call 0x41f8b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(620)) { c->esp -= 4; ST32(c->esp, 0x730300u); fi_41f8b0(c); RC_CHECKRET(0x730300u, 0x41f8b0u, 0x730300u); } else rc_native(c, 0x41f8b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 730300 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 730302 jne 0x730310 */ if (!zf) { goto L_730310; }
  /* 730304 mov edx, dword ptr [ebx + 8] */ edx = LD32((uint32_t)(ebx + 0x8u));
  /* 730307 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 730308 call 0x82209a */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26263)) { c->esp -= 4; ST32(c->esp, 0x73030du); f_82209a(c); RC_CHECKRET(0x73030du, 0x82209au, 0x73030du); } else rc_native(c, 0x82209au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 73030d add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_730310:
  /* 730310 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 730311 mov dword ptr [ebx + 8], ebp */ ST32((uint32_t)(ebx + 0x8u), ebp);
  /* 730314 mov dword ptr [ebx + 0xc], edi */ ST32((uint32_t)(ebx + 0xcu), edi);
  /* 730317 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
L_730318:
  /* 730318 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 73031c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 73031d pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 73031e mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 730325 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 730328 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x730280u); RC_RETCHK(edi, 0x730280u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_730330(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21625);
  /* 730330 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 730331 fld dword ptr [ecx + 0x4c] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4cu)));
  /* 730334 mov dword ptr [esp], 1 */ ST32((uint32_t)(esp), 0x1u);
  /* 73033b fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 730341 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 730343 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 730346 je 0x73034f */ if (zf) { goto L_73034f; }
  /* 730348 mov dword ptr [esp], 0 */ ST32((uint32_t)(esp), 0x0u);
L_73034f:
  /* 73034f fild dword ptr [esp] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp)));
  /* 730352 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 730353 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x730330u); RC_RETCHK(ebx, 0x730330u); RC_RETCHK(ebp, 0x730330u); RC_RETCHK(esi, 0x730330u); RC_RETCHK(edi, 0x730330u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_730360(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21626);
  /* 730360 mov eax, dword ptr [ecx + 0x44] */ eax = LD32((uint32_t)(ecx + 0x44u));
  /* 730363 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 730365 jl 0x730374 */ if ((sf!=of)) { goto L_730374; }
  /* 730367 mov ecx, dword ptr [ecx + 0x24] */ ecx = LD32((uint32_t)(ecx + 0x24u));
  /* 73036a movzx eax, ax */ eax = ((eax & 0xffffu) & 0xffffffffu);
  /* 73036d mov eax, dword ptr [ecx + eax*4] */ eax = LD32((uint32_t)(ecx + eax*4));
  /* 730370 add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 730373 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x730360u); RC_RETCHK(ebx, 0x730360u); RC_RETCHK(ebp, 0x730360u); RC_RETCHK(esi, 0x730360u); RC_RETCHK(edi, 0x730360u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
L_730374:
  /* 730374 mov eax, 0x96db30 */ eax = 0x96db30u;
  /* 730379 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x730360u); RC_RETCHK(ebx, 0x730360u); RC_RETCHK(ebp, 0x730360u); RC_RETCHK(esi, 0x730360u); RC_RETCHK(edi, 0x730360u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_730380(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21627);
  /* 730380 mov eax, dword ptr [ecx + 0x1c] */ eax = LD32((uint32_t)(ecx + 0x1cu));
  /* 730383 mov ecx, eax */ ecx = eax;
  /* 730385 shr ecx, 1 */ { uint32_t a = ecx, n = 0x1u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 730387 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 73038a je 0x730399 */ if (zf) { goto L_730399; }
  /* 73038c shr eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 73038f test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 730391 je 0x730399 */ if (zf) { goto L_730399; }
  /* 730393 mov eax, 1 */ eax = 0x1u;
  /* 730398 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x730380u); RC_RETCHK(ebx, 0x730380u); RC_RETCHK(ebp, 0x730380u); RC_RETCHK(esi, 0x730380u); RC_RETCHK(edi, 0x730380u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
L_730399:
  /* 730399 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 73039b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x730380u); RC_RETCHK(ebx, 0x730380u); RC_RETCHK(ebp, 0x730380u); RC_RETCHK(esi, 0x730380u); RC_RETCHK(edi, 0x730380u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_7303a0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21628);
  /* 7303a0 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 7303a4 sub esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7303a7 fcomp dword ptr [esp + 0x24] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x24u))); ;
  /* 7303ab mov dword ptr [ecx + 0x3c], 0 */ ST32((uint32_t)(ecx + 0x3cu), 0x0u);
  /* 7303b2 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 7303b4 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 7303b7 jne 0x7303c9 */ if (!zf) { goto L_7303c9; }
  /* 7303b9 fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 7303bd mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
  /* 7303c1 fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s0); ;
  /* 7303c5 mov dword ptr [esp + 0x1c], eax */ ST32((uint32_t)(esp + 0x1cu), eax);
L_7303c9:
  /* 7303c9 fld dword ptr [esp + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 7303cd fcomp dword ptr [esp + 0x28] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x28u))); ;
  /* 7303d1 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 7303d3 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 7303d6 jne 0x7303e8 */ if (!zf) { goto L_7303e8; }
  /* 7303d8 fld dword ptr [esp + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 7303dc mov edx, dword ptr [esp + 0x28] */ edx = LD32((uint32_t)(esp + 0x28u));
  /* 7303e0 fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s0); ;
  /* 7303e4 mov dword ptr [esp + 0x20], edx */ ST32((uint32_t)(esp + 0x20u), edx);
L_7303e8:
  /* 7303e8 fld dword ptr [esp + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 7303ec mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 7303f0 fsub dword ptr [esp + 0x1c] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 7303f4 mov edx, dword ptr [esp + 0x24] */ edx = LD32((uint32_t)(esp + 0x24u));
  /* 7303f8 mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 7303fa mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 7303fe fst dword ptr [esp] */ STF32((uint32_t)(esp), s0);
  /* 730401 mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 730404 fld dword ptr [esp + 0x28] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 730408 mov eax, dword ptr [esp] */ eax = LD32((uint32_t)(esp));
  /* 73040b fsub dword ptr [esp + 0x20] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 73040f mov dword ptr [ecx + 0x10], eax */ ST32((uint32_t)(ecx + 0x10u), eax);
  /* 730412 mov al, byte ptr [esp + 0x2c] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x2cu))) & 0xffu) << 0);
  /* 730416 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 730418 fld st(0) */ s2 = (s1);
  /* 73041a mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 73041d mov edx, dword ptr [esp + 0x28] */ edx = LD32((uint32_t)(esp + 0x28u));
  /* 730421 fst dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s2);
  /* 730425 fstp dword ptr [ecx + 0x14] */ STF32((uint32_t)(ecx + 0x14u), s2); ;
  /* 730428 mov dword ptr [ecx + 0xc], edx */ ST32((uint32_t)(ecx + 0xcu), edx);
  /* 73042b fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 73042d mov dword ptr [ecx + 0x1c], 0 */ ST32((uint32_t)(ecx + 0x1cu), 0x0u);
  /* 730434 fmul dword ptr [0x870d44] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 73043a mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 730442 fadd dword ptr [esp + 0x1c] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 730446 fst dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s1);
  /* 73044a fstp dword ptr [ecx + 0x18] */ STF32((uint32_t)(ecx + 0x18u), s1); ;
  /* 73044d fmul dword ptr [0x870d44] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 730453 fadd dword ptr [esp + 0x20] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 730457 fst dword ptr [ecx + 0x20] */ STF32((uint32_t)(ecx + 0x20u), s0);
  /* 73045a je 0x7304a6 */ if (zf) { goto L_7304a6; }
  /* 73045c mov eax, dword ptr [ecx + 0x18] */ eax = LD32((uint32_t)(ecx + 0x18u));
  /* 73045f fstp st(0) */ s0 = s0; ;
  /* 730461 lea edx, [ecx + 0x24] */ edx = (uint32_t)(ecx + 0x24u);
  /* 730464 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 730466 mov eax, dword ptr [ecx + 0x1c] */ eax = LD32((uint32_t)(ecx + 0x1cu));
  /* 730469 mov dword ptr [edx + 4], eax */ ST32((uint32_t)(edx + 0x4u), eax);
  /* 73046c mov eax, dword ptr [ecx + 0x20] */ eax = LD32((uint32_t)(ecx + 0x20u));
  /* 73046f mov dword ptr [edx + 8], eax */ ST32((uint32_t)(edx + 0x8u), eax);
  /* 730472 mov dword ptr [esp + 0xc], 0 */ ST32((uint32_t)(esp + 0xcu), 0x0u);
  /* 73047a mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 73047e lea edx, [ecx + 0x30] */ edx = (uint32_t)(ecx + 0x30u);
  /* 730481 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 730483 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 730487 mov dword ptr [edx + 4], eax */ ST32((uint32_t)(edx + 0x4u), eax);
  /* 73048a mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 730492 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 730496 mov dword ptr [edx + 8], eax */ ST32((uint32_t)(edx + 0x8u), eax);
  /* 730499 mov dword ptr [ecx + 0x3c], 1 */ ST32((uint32_t)(ecx + 0x3cu), 0x1u);
  /* 7304a0 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7304a3 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(ecx, 0x7303a0u); RC_RETCHK(ebx, 0x7303a0u); RC_RETCHK(ebp, 0x7303a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_7304a6:
  /* 7304a6 fld dword ptr [esp] */ s1 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 7304a9 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7304aa fcomp dword ptr [esp + 8] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(esp + 0x8u))); ;
  /* 7304ae push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7304af fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 7304b1 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 7304b4 jne 0x7304f0 */ if (!zf) { goto L_7304f0; }
  /* 7304b6 fld dword ptr [esp + 0x24] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 7304ba lea edx, [ecx + 0x24] */ edx = (uint32_t)(ecx + 0x24u);
  /* 7304bd fadd dword ptr [0x871bd8] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(0x871bd8u));
  /* 7304c3 mov eax, edx */ eax = edx;
  /* 7304c5 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s1); ;
  /* 7304c9 mov esi, dword ptr [esp + 0x14] */ esi = LD32((uint32_t)(esp + 0x14u));
  /* 7304cd mov dword ptr [eax], esi */ ST32((uint32_t)(eax), esi);
  /* 7304cf mov esi, dword ptr [esp + 0x18] */ esi = LD32((uint32_t)(esp + 0x18u));
  /* 7304d3 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s0); ;
  /* 7304d7 mov dword ptr [eax + 4], esi */ ST32((uint32_t)(eax + 0x4u), esi);
  /* 7304da mov esi, dword ptr [esp + 0x1c] */ esi = LD32((uint32_t)(esp + 0x1cu));
  /* 7304de mov dword ptr [esp + 0x14], 0x41200000 */ ST32((uint32_t)(esp + 0x14u), 0x41200000u);
  /* 7304e6 mov dword ptr [esp + 0x1c], 0 */ ST32((uint32_t)(esp + 0x1cu), 0x0u);
  /* 7304ee jmp 0x73052e */ goto L_73052e;
L_7304f0:
  /* 7304f0 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 7304f4 fstp st(0) */ s0 = s0; ;
  /* 7304f6 fld dword ptr [esp + 0x28] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 7304fa mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 7304fe mov esi, dword ptr [esp + 0x14] */ esi = LD32((uint32_t)(esp + 0x14u));
  /* 730502 fadd dword ptr [0x871bd8] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(0x871bd8u));
  /* 730508 lea edx, [ecx + 0x24] */ edx = (uint32_t)(ecx + 0x24u);
  /* 73050b mov eax, edx */ eax = edx;
  /* 73050d mov dword ptr [eax], esi */ ST32((uint32_t)(eax), esi);
  /* 73050f fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s0); ;
  /* 730513 mov esi, dword ptr [esp + 0x18] */ esi = LD32((uint32_t)(esp + 0x18u));
  /* 730517 mov dword ptr [eax + 4], esi */ ST32((uint32_t)(eax + 0x4u), esi);
  /* 73051a mov esi, dword ptr [esp + 0x1c] */ esi = LD32((uint32_t)(esp + 0x1cu));
  /* 73051e mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 730526 mov dword ptr [esp + 0x1c], 0x41200000 */ ST32((uint32_t)(esp + 0x1cu), 0x41200000u);
L_73052e:
  /* 73052e mov edi, dword ptr [esp + 0x14] */ edi = LD32((uint32_t)(esp + 0x14u));
  /* 730532 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 730538 mov dword ptr [eax + 8], esi */ ST32((uint32_t)(eax + 0x8u), esi);
  /* 73053b lea esi, [ecx + 0x30] */ esi = (uint32_t)(ecx + 0x30u);
  /* 73053e mov eax, esi */ eax = esi;
  /* 730540 mov dword ptr [eax], edi */ ST32((uint32_t)(eax), edi);
  /* 730542 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 73054a mov edi, dword ptr [esp + 0x18] */ edi = LD32((uint32_t)(esp + 0x18u));
  /* 73054e mov dword ptr [eax + 4], edi */ ST32((uint32_t)(eax + 0x4u), edi);
  /* 730551 mov edi, dword ptr [esp + 0x1c] */ edi = LD32((uint32_t)(esp + 0x1cu));
  /* 730555 mov dword ptr [eax + 8], edi */ ST32((uint32_t)(eax + 0x8u), edi);
L_730558:
  /* 730558 fld st(0) */ s1 = (s0);
  /* 73055a fmul dword ptr [esi] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esi));
  /* 73055c fld st(1) */ s2 = (s0);
  /* 73055e fmul dword ptr [esi + 8] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 730561 fxch st(1) */ { f80 t = s2; s2 = s1; s1 = t; }
  /* 730563 fadd dword ptr [edx] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(edx));
  /* 730565 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s2); ;
  /* 730569 fadd dword ptr [edx + 8] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(edx + 0x8u));
  /* 73056c fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s1); ;
  /* 730570 fld dword ptr [esp + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 730574 fcomp dword ptr [esp + 0x24] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(esp + 0x24u))); ;
  /* 730578 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 73057a test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 73057d jp 0x730583 */ if (pf) { goto L_730583; }
  /* 73057f xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 730581 jmp 0x7305be */ goto L_7305be;
L_730583:
  /* 730583 fld dword ptr [esp + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 730587 fcomp dword ptr [esp + 0x2c] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(esp + 0x2cu))); ;
  /* 73058b fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 73058d test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 730590 jne 0x730596 */ if (!zf) { goto L_730596; }
  /* 730592 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 730594 jmp 0x7305be */ goto L_7305be;
L_730596:
  /* 730596 fld dword ptr [esp + 0x1c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 73059a fcomp dword ptr [esp + 0x28] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(esp + 0x28u))); ;
  /* 73059e fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 7305a0 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 7305a3 jp 0x7305a9 */ if (pf) { goto L_7305a9; }
  /* 7305a5 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 7305a7 jmp 0x7305be */ goto L_7305be;
L_7305a9:
  /* 7305a9 fld dword ptr [esp + 0x1c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 7305ad fcomp dword ptr [esp + 0x30] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(esp + 0x30u))); ;
  /* 7305b1 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 7305b3 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 7305b6 jne 0x7305bc */ if (!zf) { goto L_7305bc; }
  /* 7305b8 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 7305ba jmp 0x7305be */ goto L_7305be;
L_7305bc:
  /* 7305bc mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
L_7305be:
  /* 7305be test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 7305c0 fadd dword ptr [0x86f840] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(0x86f840u));
  /* 7305c6 je 0x7305cd */ if (zf) { goto L_7305cd; }
  /* 7305c8 inc dword ptr [ecx + 0x3c] */ { uint32_t A = (uint32_t)(ecx + 0x3cu); uint32_t a = LD32(A), r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 7305cb jmp 0x730558 */ BARRIER; goto L_730558;
L_7305cd:
  /* 7305cd pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 7305ce fstp st(0) */ s0 = s0; ;
  /* 7305d0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 7305d1 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7305d4 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(ecx, 0x7303a0u); RC_RETCHK(ebx, 0x7303a0u); RC_RETCHK(ebp, 0x7303a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_7305e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21629);
  /* 7305e0 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 7305e6 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 7305e8 push 0x844892 */ { uint32_t v = 0x844892u; esp -= 4; ST32(esp, v); }
  /* 7305ed push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7305ee mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 7305f5 sub esp, 0x44 */ { uint32_t a = esp, b = 0x44u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7305f8 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7305f9 mov edi, ecx */ edi = ecx;
  /* 7305fb cmp dword ptr [edi + 8], 0x1ffffffe */ { uint32_t A = (uint32_t)(edi + 0x8u); uint32_t a = LD32(A), b = 0x1ffffffeu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 730602 jb 0x73065d */ if (cf) { goto L_73065d; }
  /* 730604 push 0x88363c */ { uint32_t v = 0x88363cu; esp -= 4; ST32(esp, v); }
  /* 730609 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 73060d call dword ptr [0x86f1e4] */ { uint32_t t = LD32((uint32_t)(0x86f1e4u)); SYNC_OUT; rc_call(c, t, 0x730613u); SYNC_IN; }
  /* 730613 lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 730617 mov dword ptr [esp + 0x50], 0 */ ST32((uint32_t)(esp + 0x50u), 0x0u);
  /* 73061f call dword ptr [0x86f2cc] */ { uint32_t t = LD32((uint32_t)(0x86f2ccu)); SYNC_OUT; rc_call(c, t, 0x730625u); SYNC_IN; }
  /* 730625 lea eax, [esp + 4] */ eax = (uint32_t)(esp + 0x4u);
  /* 730629 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 73062a lea ecx, [esp + 0x30] */ ecx = (uint32_t)(esp + 0x30u);
  /* 73062e mov byte ptr [esp + 0x54], 1 */ ST8((uint32_t)(esp + 0x54u), 0x1u);
  /* 730633 mov dword ptr [esp + 0x24], 0x86f844 */ ST32((uint32_t)(esp + 0x24u), 0x86f844u);
  /* 73063b call dword ptr [0x86f1ec] */ { uint32_t t = LD32((uint32_t)(0x86f1ecu)); SYNC_OUT; rc_call(c, t, 0x730641u); SYNC_IN; }
  /* 730641 push 0x8ebc98 */ { uint32_t v = 0x8ebc98u; esp -= 4; ST32(esp, v); }
  /* 730646 lea ecx, [esp + 0x24] */ ecx = (uint32_t)(esp + 0x24u);
  /* 73064a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 73064b mov byte ptr [esp + 0x58], 0 */ ST8((uint32_t)(esp + 0x58u), 0x0u);
  /* 730650 mov dword ptr [esp + 0x28], 0x86f84c */ ST32((uint32_t)(esp + 0x28u), 0x86f84cu);
  /* 730658 call 0x8221d6 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26270)) { c->esp -= 4; ST32(c->esp, 0x73065du); f_8221d6(c); RC_CHECKRET(0x73065du, 0x8221d6u, 0x73065du); } else rc_native(c, 0x8221d6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_73065d:
  /* 73065d mov edx, dword ptr [esp + 0x64] */ edx = LD32((uint32_t)(esp + 0x64u));
  /* 730661 mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 730664 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 730665 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 730666 mov esi, dword ptr [esp + 0x68] */ esi = LD32((uint32_t)(esp + 0x68u));
  /* 73066a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 73066c push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 73066d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 73066e push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 73066f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 730670 mov ecx, edi */ ecx = edi;
  /* 730672 call 0x6daed0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(19039)) { c->esp -= 4; ST32(c->esp, 0x730677u); f_6daed0(c); RC_CHECKRET(0x730677u, 0x6daed0u, 0x730677u); } else rc_native(c, 0x6daed0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 730677 mov ebx, dword ptr [edi + 8] */ ebx = LD32((uint32_t)(edi + 0x8u));
  /* 73067a mov ecx, eax */ ecx = eax;
  /* 73067c mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 73067f inc ebx */ { uint32_t a = ebx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 730680 cmp esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 730682 mov dword ptr [esp + 0x6c], ecx */ ST32((uint32_t)(esp + 0x6cu), ecx);
  /* 730686 mov dword ptr [edi + 8], ebx */ ST32((uint32_t)(edi + 0x8u), ebx);
  /* 730689 jne 0x73069b */ if (!zf) { goto L_73069b; }
  /* 73068b mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 73068e mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 730691 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 730693 mov edx, dword ptr [edi + 4] */ edx = LD32((uint32_t)(edi + 0x4u));
  /* 730696 mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 730699 jmp 0x7306be */ goto L_7306be;
L_73069b:
  /* 73069b mov al, byte ptr [esp + 0x64] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x64u))) & 0xffu) << 0);
  /* 73069f test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 7306a1 je 0x7306b0 */ if (zf) { goto L_7306b0; }
  /* 7306a3 mov dword ptr [esi], ecx */ ST32((uint32_t)(esi), ecx);
  /* 7306a5 mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 7306a8 cmp esi, dword ptr [eax] */ { uint32_t a = esi, b = LD32((uint32_t)(eax)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7306aa jne 0x7306be */ if (!zf) { goto L_7306be; }
  /* 7306ac mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 7306ae jmp 0x7306be */ goto L_7306be;
L_7306b0:
  /* 7306b0 mov dword ptr [esi + 8], ecx */ ST32((uint32_t)(esi + 0x8u), ecx);
  /* 7306b3 mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 7306b6 cmp esi, dword ptr [eax + 8] */ { uint32_t a = esi, b = LD32((uint32_t)(eax + 0x8u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7306b9 jne 0x7306be */ if (!zf) { goto L_7306be; }
  /* 7306bb mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
L_7306be:
  /* 7306be mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 7306c1 cmp byte ptr [edx + 0x14], 0 */ { uint32_t A = (uint32_t)(edx + 0x14u); uint32_t a = LD8(A), b = 0x0u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 7306c5 lea eax, [ecx + 4] */ eax = (uint32_t)(ecx + 0x4u);
  /* 7306c8 mov esi, ecx */ esi = ecx;
  /* 7306ca mov bl, 1 */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 7306cc jne 0x730777 */ if (!zf) { goto L_730777; }
  /* 7306d2 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
L_7306d3:
  /* 7306d3 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 7306d5 mov ebp, dword ptr [ecx + 4] */ ebp = LD32((uint32_t)(ecx + 0x4u));
  /* 7306d8 mov edx, dword ptr [ebp] */ edx = LD32((uint32_t)(ebp));
  /* 7306db cmp ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7306dd jne 0x73072f */ if (!zf) { goto L_73072f; }
  /* 7306df mov edx, dword ptr [ebp + 8] */ edx = LD32((uint32_t)(ebp + 0x8u));
  /* 7306e2 cmp byte ptr [edx + 0x14], 0 */ { uint32_t A = (uint32_t)(edx + 0x14u); uint32_t a = LD8(A), b = 0x0u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 7306e6 jne 0x730700 */ if (!zf) { goto L_730700; }
L_7306e8:
  /* 7306e8 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 7306ea mov byte ptr [ecx + 0x14], bl */ ST8((uint32_t)(ecx + 0x14u), (ebx & 0xffu));
  /* 7306ed mov byte ptr [edx + 0x14], bl */ ST8((uint32_t)(edx + 0x14u), (ebx & 0xffu));
  /* 7306f0 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 7306f2 mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 7306f5 mov byte ptr [ecx + 0x14], 0 */ ST8((uint32_t)(ecx + 0x14u), 0x0u);
  /* 7306f9 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 7306fb mov esi, dword ptr [edx + 4] */ esi = LD32((uint32_t)(edx + 0x4u));
  /* 7306fe jmp 0x730761 */ goto L_730761;
L_730700:
  /* 730700 cmp esi, dword ptr [ecx + 8] */ { uint32_t a = esi, b = LD32((uint32_t)(ecx + 0x8u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 730703 jne 0x73070f */ if (!zf) { goto L_73070f; }
  /* 730705 mov esi, ecx */ esi = ecx;
  /* 730707 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 730708 mov ecx, edi */ ecx = edi;
  /* 73070a call 0x5e2e90 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(12446)) { c->esp -= 4; ST32(c->esp, 0x73070fu); f_5e2e90(c); RC_CHECKRET(0x73070fu, 0x5e2e90u, 0x73070fu); } else rc_native(c, 0x5e2e90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
L_73070f:
  /* 73070f mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 730712 mov byte ptr [eax + 0x14], bl */ ST8((uint32_t)(eax + 0x14u), (ebx & 0xffu));
  /* 730715 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 730718 mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 73071b mov byte ptr [edx + 0x14], 0 */ ST8((uint32_t)(edx + 0x14u), 0x0u);
  /* 73071f mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 730722 mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 730725 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 730726 mov ecx, edi */ ecx = edi;
  /* 730728 call 0x6da790 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(19020)) { c->esp -= 4; ST32(c->esp, 0x73072du); f_6da790(c); RC_CHECKRET(0x73072du, 0x6da790u, 0x73072du); } else rc_native(c, 0x6da790u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 73072d jmp 0x730761 */ goto L_730761;
L_73072f:
  /* 73072f cmp byte ptr [edx + 0x14], 0 */ { uint32_t A = (uint32_t)(edx + 0x14u); uint32_t a = LD8(A), b = 0x0u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 730733 je 0x7306e8 */ if (zf) { BARRIER; goto L_7306e8; }
  /* 730735 cmp esi, dword ptr [ecx] */ { uint32_t a = esi, b = LD32((uint32_t)(ecx)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 730737 jne 0x730743 */ if (!zf) { goto L_730743; }
  /* 730739 mov esi, ecx */ esi = ecx;
  /* 73073b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 73073c mov ecx, edi */ ecx = edi;
  /* 73073e call 0x6da790 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(19020)) { c->esp -= 4; ST32(c->esp, 0x730743u); f_6da790(c); RC_CHECKRET(0x730743u, 0x6da790u, 0x730743u); } else rc_native(c, 0x6da790u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
L_730743:
  /* 730743 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 730746 mov byte ptr [eax + 0x14], bl */ ST8((uint32_t)(eax + 0x14u), (ebx & 0xffu));
  /* 730749 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 73074c mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 73074f mov byte ptr [edx + 0x14], 0 */ ST8((uint32_t)(edx + 0x14u), 0x0u);
  /* 730753 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 730756 mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 730759 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 73075a mov ecx, edi */ ecx = edi;
  /* 73075c call 0x5e2e90 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(12446)) { c->esp -= 4; ST32(c->esp, 0x730761u); f_5e2e90(c); RC_CHECKRET(0x730761u, 0x5e2e90u, 0x730761u); } else rc_native(c, 0x5e2e90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
L_730761:
  /* 730761 mov edx, dword ptr [esi + 4] */ edx = LD32((uint32_t)(esi + 0x4u));
  /* 730764 mov cl, byte ptr [edx + 0x14] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edx + 0x14u))) & 0xffu) << 0);
  /* 730767 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 730769 lea eax, [esi + 4] */ eax = (uint32_t)(esi + 0x4u);
  /* 73076c je 0x7306d3 */ if (zf) { BARRIER; goto L_7306d3; }
  /* 730772 mov ecx, dword ptr [esp + 0x70] */ ecx = LD32((uint32_t)(esp + 0x70u));
  /* 730776 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
L_730777:
  /* 730777 mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 73077a mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 73077d mov eax, dword ptr [esp + 0x60] */ eax = LD32((uint32_t)(esp + 0x60u));
  /* 730781 mov byte ptr [edx + 0x14], bl */ ST8((uint32_t)(edx + 0x14u), (ebx & 0xffu));
  /* 730784 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 730785 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 730787 mov ecx, dword ptr [esp + 0x4c] */ ecx = LD32((uint32_t)(esp + 0x4cu));
  /* 73078b pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 73078c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 73078d mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 730794 add esp, 0x50 */ { uint32_t a = esp, b = 0x50u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 730797 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(edi, 0x7305e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_7307a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21630);
  /* 7307a0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 7307a1 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 7307a2 mov ebp, dword ptr [esp + 0x10] */ ebp = LD32((uint32_t)(esp + 0x10u));
  /* 7307a6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7307a7 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7307a8 mov edi, ecx */ edi = ecx;
  /* 7307aa mov esi, dword ptr [edi + 4] */ esi = LD32((uint32_t)(edi + 0x4u));
  /* 7307ad mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 7307b0 mov dl, byte ptr [eax + 0x15] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x15u))) & 0xffu) << 0);
  /* 7307b3 test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 7307b5 mov cl, 1 */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 7307b7 mov byte ptr [esp + 0xc], cl */ ST8((uint32_t)(esp + 0xcu), (ecx & 0xffu));
  /* 7307bb jne 0x7307dd */ if (!zf) { goto L_7307dd; }
  /* 7307bd mov edx, dword ptr [ebp] */ edx = LD32((uint32_t)(ebp));
L_7307c0:
  /* 7307c0 cmp edx, dword ptr [eax + 0xc] */ { uint32_t a = edx, b = LD32((uint32_t)(eax + 0xcu)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7307c3 setb cl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(cf) & 0xffu) << 0);
  /* 7307c6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 7307c8 mov esi, eax */ esi = eax;
  /* 7307ca mov byte ptr [esp + 0xc], cl */ ST8((uint32_t)(esp + 0xcu), (ecx & 0xffu));
  /* 7307ce je 0x7307d4 */ if (zf) { goto L_7307d4; }
  /* 7307d0 mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 7307d2 jmp 0x7307d7 */ goto L_7307d7;
L_7307d4:
  /* 7307d4 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
L_7307d7:
  /* 7307d7 cmp byte ptr [eax + 0x15], 0 */ { uint32_t A = (uint32_t)(eax + 0x15u); uint32_t a = LD8(A), b = 0x0u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 7307db je 0x7307c0 */ if (zf) { BARRIER; goto L_7307c0; }
L_7307dd:
  /* 7307dd test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 7307df mov edx, esi */ edx = esi;
  /* 7307e1 mov dword ptr [esp + 0x18], edx */ ST32((uint32_t)(esp + 0x18u), edx);
  /* 7307e5 je 0x73081a */ if (zf) { goto L_73081a; }
  /* 7307e7 mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 7307ea cmp esi, dword ptr [eax] */ { uint32_t a = esi, b = LD32((uint32_t)(eax)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7307ec lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 7307f0 jne 0x730811 */ if (!zf) { goto L_730811; }
  /* 7307f2 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 7307f3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7307f4 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 7307f6 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 7307f7 mov ecx, edi */ ecx = edi;
  /* 7307f9 call 0x7305e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(edi)); if (RC_ON(21629)) { c->esp -= 4; ST32(c->esp, 0x7307feu); f_7305e0(c); RC_CHECKRET(0x7307feu, 0x7305e0u, 0x7307feu); } else rc_native(c, 0x7305e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi);
  /* 7307fe mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 730800 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 730804 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 730805 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 730806 mov byte ptr [eax + 4], 1 */ ST8((uint32_t)(eax + 0x4u), 0x1u);
  /* 73080a mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 73080c pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 73080d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 73080e ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x7307a0u); RC_RETCHK(esi, 0x7307a0u); RC_RETCHK(edi, 0x7307a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_730811:
  /* 730811 call 0x503070 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7068)) { c->esp -= 4; ST32(c->esp, 0x730816u); f_503070(c); RC_CHECKRET(0x730816u, 0x503070u, 0x730816u); } else rc_native(c, 0x503070u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 730816 mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
L_73081a:
  /* 73081a mov eax, dword ptr [edx + 0xc] */ eax = LD32((uint32_t)(edx + 0xcu));
  /* 73081d cmp eax, dword ptr [ebp] */ { uint32_t a = eax, b = LD32((uint32_t)(ebp)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 730820 jae 0x730848 */ if (!cf) { goto L_730848; }
  /* 730822 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 730826 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 730827 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 730828 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 730829 lea edx, [esp + 0x24] */ edx = (uint32_t)(esp + 0x24u);
  /* 73082d push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 73082e mov ecx, edi */ ecx = edi;
  /* 730830 call 0x7305e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(edi)); if (RC_ON(21629)) { c->esp -= 4; ST32(c->esp, 0x730835u); f_7305e0(c); RC_CHECKRET(0x730835u, 0x7305e0u, 0x730835u); } else rc_native(c, 0x7305e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi);
  /* 730835 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 730837 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 73083b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 73083c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 73083d mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 73083f mov byte ptr [eax + 4], 1 */ ST8((uint32_t)(eax + 0x4u), 0x1u);
  /* 730843 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 730844 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 730845 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x7307a0u); RC_RETCHK(esi, 0x7307a0u); RC_RETCHK(edi, 0x7307a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_730848:
  /* 730848 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 73084c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 73084d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 73084e mov byte ptr [eax + 4], 0 */ ST8((uint32_t)(eax + 0x4u), 0x0u);
  /* 730852 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 730854 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 730855 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 730856 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x7307a0u); RC_RETCHK(esi, 0x7307a0u); RC_RETCHK(edi, 0x7307a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_730860(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21631);
  /* 730860 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 730866 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 730868 push 0x844892 */ { uint32_t v = 0x844892u; esp -= 4; ST32(esp, v); }
  /* 73086d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 73086e mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 730872 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 730879 sub esp, 0x48 */ { uint32_t a = esp, b = 0x48u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 73087c push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 73087d mov ebp, ecx */ ebp = ecx;
  /* 73087f mov cl, byte ptr [eax + 0x15] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x15u))) & 0xffu) << 0);
  /* 730882 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 730884 je 0x7308df */ if (zf) { goto L_7308df; }
  /* 730886 push 0x883834 */ { uint32_t v = 0x883834u; esp -= 4; ST32(esp, v); }
  /* 73088b lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 73088f call dword ptr [0x86f1e4] */ { uint32_t t = LD32((uint32_t)(0x86f1e4u)); SYNC_OUT; rc_call(c, t, 0x730895u); SYNC_IN; }
  /* 730895 lea ecx, [esp + 0x24] */ ecx = (uint32_t)(esp + 0x24u);
  /* 730899 mov dword ptr [esp + 0x54], 0 */ ST32((uint32_t)(esp + 0x54u), 0x0u);
  /* 7308a1 call dword ptr [0x86f2cc] */ { uint32_t t = LD32((uint32_t)(0x86f2ccu)); SYNC_OUT; rc_call(c, t, 0x7308a7u); SYNC_IN; }
  /* 7308a7 lea eax, [esp + 8] */ eax = (uint32_t)(esp + 0x8u);
  /* 7308ab push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7308ac lea ecx, [esp + 0x34] */ ecx = (uint32_t)(esp + 0x34u);
  /* 7308b0 mov byte ptr [esp + 0x58], 1 */ ST8((uint32_t)(esp + 0x58u), 0x1u);
  /* 7308b5 mov dword ptr [esp + 0x28], 0x86f844 */ ST32((uint32_t)(esp + 0x28u), 0x86f844u);
  /* 7308bd call dword ptr [0x86f1ec] */ { uint32_t t = LD32((uint32_t)(0x86f1ecu)); SYNC_OUT; rc_call(c, t, 0x7308c3u); SYNC_IN; }
  /* 7308c3 push 0x8f3f40 */ { uint32_t v = 0x8f3f40u; esp -= 4; ST32(esp, v); }
  /* 7308c8 lea ecx, [esp + 0x28] */ ecx = (uint32_t)(esp + 0x28u);
  /* 7308cc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 7308cd mov byte ptr [esp + 0x5c], 0 */ ST8((uint32_t)(esp + 0x5cu), 0x0u);
  /* 7308d2 mov dword ptr [esp + 0x2c], 0x87e680 */ ST32((uint32_t)(esp + 0x2cu), 0x87e680u);
  /* 7308da call 0x8221d6 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26270)) { c->esp -= 4; ST32(c->esp, 0x7308dfu); f_8221d6(c); RC_CHECKRET(0x7308dfu, 0x8221d6u, 0x7308dfu); } else rc_native(c, 0x8221d6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_7308df:
  /* 7308df push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 7308e0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7308e1 mov ebx, eax */ ebx = eax;
  /* 7308e3 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7308e4 lea ecx, [esp + 0x6c] */ ecx = (uint32_t)(esp + 0x6cu);
  /* 7308e8 mov dword ptr [esp + 0x10], ebx */ ST32((uint32_t)(esp + 0x10u), ebx);
  /* 7308ec call 0x649540 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14714)) { c->esp -= 4; ST32(c->esp, 0x7308f1u); f_649540(c); RC_CHECKRET(0x7308f1u, 0x649540u, 0x7308f1u); } else rc_native(c, 0x649540u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 7308f1 mov eax, dword ptr [ebx] */ eax = LD32((uint32_t)(ebx));
  /* 7308f3 mov cl, byte ptr [eax + 0x15] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x15u))) & 0xffu) << 0);
  /* 7308f6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 7308f8 je 0x7308ff */ if (zf) { goto L_7308ff; }
  /* 7308fa mov edi, dword ptr [ebx + 8] */ edi = LD32((uint32_t)(ebx + 0x8u));
  /* 7308fd jmp 0x730918 */ goto L_730918;
L_7308ff:
  /* 7308ff mov edx, dword ptr [ebx + 8] */ edx = LD32((uint32_t)(ebx + 0x8u));
  /* 730902 mov cl, byte ptr [edx + 0x15] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edx + 0x15u))) & 0xffu) << 0);
  /* 730905 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 730907 je 0x73090d */ if (zf) { goto L_73090d; }
  /* 730909 mov edi, eax */ edi = eax;
  /* 73090b jmp 0x730918 */ goto L_730918;
L_73090d:
  /* 73090d mov ecx, dword ptr [esp + 0x6c] */ ecx = LD32((uint32_t)(esp + 0x6cu));
  /* 730911 cmp ecx, ebx */ { uint32_t a = ecx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 730913 mov edi, dword ptr [ecx + 8] */ edi = LD32((uint32_t)(ecx + 0x8u));
  /* 730916 jne 0x730986 */ if (!zf) { goto L_730986; }
L_730918:
  /* 730918 mov al, byte ptr [edi + 0x15] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edi + 0x15u))) & 0xffu) << 0);
  /* 73091b test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 73091d mov esi, dword ptr [ebx + 4] */ esi = LD32((uint32_t)(ebx + 0x4u));
  /* 730920 jne 0x730925 */ if (!zf) { goto L_730925; }
  /* 730922 mov dword ptr [edi + 4], esi */ ST32((uint32_t)(edi + 0x4u), esi);
L_730925:
  /* 730925 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 730928 cmp dword ptr [eax + 4], ebx */ { uint32_t A = (uint32_t)(eax + 0x4u); uint32_t a = LD32(A), b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 73092b jne 0x730932 */ if (!zf) { goto L_730932; }
  /* 73092d mov dword ptr [eax + 4], edi */ ST32((uint32_t)(eax + 0x4u), edi);
  /* 730930 jmp 0x73093d */ goto L_73093d;
L_730932:
  /* 730932 cmp dword ptr [esi], ebx */ { uint32_t A = (uint32_t)(esi); uint32_t a = LD32(A), b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 730934 jne 0x73093a */ if (!zf) { goto L_73093a; }
  /* 730936 mov dword ptr [esi], edi */ ST32((uint32_t)(esi), edi);
  /* 730938 jmp 0x73093d */ goto L_73093d;
L_73093a:
  /* 73093a mov dword ptr [esi + 8], edi */ ST32((uint32_t)(esi + 0x8u), edi);
L_73093d:
  /* 73093d mov ebx, dword ptr [ebp + 4] */ ebx = LD32((uint32_t)(ebp + 0x4u));
  /* 730940 mov eax, dword ptr [ebx] */ eax = LD32((uint32_t)(ebx));
  /* 730942 cmp eax, dword ptr [esp + 0x10] */ { uint32_t a = eax, b = LD32((uint32_t)(esp + 0x10u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 730946 jne 0x73095e */ if (!zf) { goto L_73095e; }
  /* 730948 mov al, byte ptr [edi + 0x15] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edi + 0x15u))) & 0xffu) << 0);
  /* 73094b test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 73094d je 0x730953 */ if (zf) { goto L_730953; }
  /* 73094f mov eax, esi */ eax = esi;
  /* 730951 jmp 0x73095c */ goto L_73095c;
L_730953:
  /* 730953 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 730954 call 0x6da7f0 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(19021)) { c->esp -= 4; ST32(c->esp, 0x730959u); fi_6da7f0(c); RC_CHECKRET(0x730959u, 0x6da7f0u, 0x730959u); } else rc_native(c, 0x6da7f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 730959 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_73095c:
  /* 73095c mov dword ptr [ebx], eax */ ST32((uint32_t)(ebx), eax);
L_73095e:
  /* 73095e mov ebx, dword ptr [ebp + 4] */ ebx = LD32((uint32_t)(ebp + 0x4u));
  /* 730961 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 730965 cmp dword ptr [ebx + 8], ecx */ { uint32_t A = (uint32_t)(ebx + 0x8u); uint32_t a = LD32(A), b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 730968 jne 0x7309de */ if (!zf) { goto L_7309de; }
  /* 73096a mov al, byte ptr [edi + 0x15] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edi + 0x15u))) & 0xffu) << 0);
  /* 73096d test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 73096f je 0x730978 */ if (zf) { goto L_730978; }
  /* 730971 mov eax, esi */ eax = esi;
  /* 730973 mov dword ptr [ebx + 8], eax */ ST32((uint32_t)(ebx + 0x8u), eax);
  /* 730976 jmp 0x7309de */ goto L_7309de;
L_730978:
  /* 730978 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 730979 call 0x560ac0 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(9472)) { c->esp -= 4; ST32(c->esp, 0x73097eu); fi_560ac0(c); RC_CHECKRET(0x73097eu, 0x560ac0u, 0x73097eu); } else rc_native(c, 0x560ac0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 73097e add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 730981 mov dword ptr [ebx + 8], eax */ ST32((uint32_t)(ebx + 0x8u), eax);
  /* 730984 jmp 0x7309de */ goto L_7309de;
L_730986:
  /* 730986 mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 730989 mov edx, dword ptr [ebx] */ edx = LD32((uint32_t)(ebx));
  /* 73098b mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 73098d cmp ecx, dword ptr [ebx + 8] */ { uint32_t a = ecx, b = LD32((uint32_t)(ebx + 0x8u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 730990 jne 0x730996 */ if (!zf) { goto L_730996; }
  /* 730992 mov esi, ecx */ esi = ecx;
  /* 730994 jmp 0x7309b1 */ goto L_7309b1;
L_730996:
  /* 730996 mov al, byte ptr [edi + 0x15] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edi + 0x15u))) & 0xffu) << 0);
  /* 730999 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 73099b mov esi, dword ptr [ecx + 4] */ esi = LD32((uint32_t)(ecx + 0x4u));
  /* 73099e jne 0x7309a3 */ if (!zf) { goto L_7309a3; }
  /* 7309a0 mov dword ptr [edi + 4], esi */ ST32((uint32_t)(edi + 0x4u), esi);
L_7309a3:
  /* 7309a3 mov dword ptr [esi], edi */ ST32((uint32_t)(esi), edi);
  /* 7309a5 mov eax, dword ptr [ebx + 8] */ eax = LD32((uint32_t)(ebx + 0x8u));
  /* 7309a8 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 7309ab mov edx, dword ptr [ebx + 8] */ edx = LD32((uint32_t)(ebx + 0x8u));
  /* 7309ae mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
L_7309b1:
  /* 7309b1 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 7309b4 cmp dword ptr [eax + 4], ebx */ { uint32_t A = (uint32_t)(eax + 0x4u); uint32_t a = LD32(A), b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7309b7 jne 0x7309be */ if (!zf) { goto L_7309be; }
  /* 7309b9 mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 7309bc jmp 0x7309cc */ goto L_7309cc;
L_7309be:
  /* 7309be mov eax, dword ptr [ebx + 4] */ eax = LD32((uint32_t)(ebx + 0x4u));
  /* 7309c1 cmp dword ptr [eax], ebx */ { uint32_t A = (uint32_t)(eax); uint32_t a = LD32(A), b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7309c3 jne 0x7309c9 */ if (!zf) { goto L_7309c9; }
  /* 7309c5 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 7309c7 jmp 0x7309cc */ goto L_7309cc;
L_7309c9:
  /* 7309c9 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
L_7309cc:
  /* 7309cc mov eax, dword ptr [ebx + 4] */ eax = LD32((uint32_t)(ebx + 0x4u));
  /* 7309cf mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 7309d2 mov dl, byte ptr [ebx + 0x14] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ebx + 0x14u))) & 0xffu) << 0);
  /* 7309d5 mov al, byte ptr [ecx + 0x14] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x14u))) & 0xffu) << 0);
  /* 7309d8 mov byte ptr [ecx + 0x14], dl */ ST8((uint32_t)(ecx + 0x14u), (edx & 0xffu));
  /* 7309db mov byte ptr [ebx + 0x14], al */ ST8((uint32_t)(ebx + 0x14u), (eax & 0xffu));
L_7309de:
  /* 7309de mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 7309e2 mov cl, byte ptr [eax + 0x14] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x14u))) & 0xffu) << 0);
  /* 7309e5 mov bl, 1 */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 7309e7 cmp cl, bl */ { uint32_t a = (ecx & 0xffu), b = (ebx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 7309e9 jne 0x730af1 */ if (!zf) { goto L_730af1; }
  /* 7309ef mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 7309f2 cmp edi, dword ptr [ecx + 4] */ { uint32_t a = edi, b = LD32((uint32_t)(ecx + 0x4u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7309f5 je 0x730aee */ if (zf) { goto L_730aee; }
  /* 7309fb jmp 0x730a00 */ goto L_730a00;
L_730a00:
  /* 730a00 cmp byte ptr [edi + 0x14], bl */ { uint32_t A = (uint32_t)(edi + 0x14u); uint32_t a = LD8(A), b = (ebx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 730a03 jne 0x730aee */ if (!zf) { goto L_730aee; }
  /* 730a09 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 730a0b cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 730a0d jne 0x730a76 */ if (!zf) { goto L_730a76; }
  /* 730a0f mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 730a12 mov cl, byte ptr [eax + 0x14] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x14u))) & 0xffu) << 0);
  /* 730a15 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 730a17 jne 0x730a2b */ if (!zf) { goto L_730a2b; }
  /* 730a19 mov byte ptr [eax + 0x14], bl */ ST8((uint32_t)(eax + 0x14u), (ebx & 0xffu));
  /* 730a1c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 730a1d mov ecx, ebp */ ecx = ebp;
  /* 730a1f mov byte ptr [esi + 0x14], 0 */ ST8((uint32_t)(esi + 0x14u), 0x0u);
  /* 730a23 call 0x5e2e90 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(12446)) { c->esp -= 4; ST32(c->esp, 0x730a28u); f_5e2e90(c); RC_CHECKRET(0x730a28u, 0x5e2e90u, 0x730a28u); } else rc_native(c, 0x5e2e90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 730a28 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
L_730a2b:
  /* 730a2b mov cl, byte ptr [eax + 0x15] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x15u))) & 0xffu) << 0);
  /* 730a2e test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 730a30 jne 0x730aa8 */ if (!zf) { goto L_730aa8; }
  /* 730a32 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 730a34 cmp byte ptr [edx + 0x14], bl */ { uint32_t A = (uint32_t)(edx + 0x14u); uint32_t a = LD8(A), b = (ebx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 730a37 jne 0x730a41 */ if (!zf) { goto L_730a41; }
  /* 730a39 mov ecx, dword ptr [eax + 8] */ ecx = LD32((uint32_t)(eax + 0x8u));
  /* 730a3c cmp byte ptr [ecx + 0x14], bl */ { uint32_t A = (uint32_t)(ecx + 0x14u); uint32_t a = LD8(A), b = (ebx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 730a3f je 0x730aa4 */ if (zf) { goto L_730aa4; }
L_730a41:
  /* 730a41 mov ecx, dword ptr [eax + 8] */ ecx = LD32((uint32_t)(eax + 0x8u));
  /* 730a44 cmp byte ptr [ecx + 0x14], bl */ { uint32_t A = (uint32_t)(ecx + 0x14u); uint32_t a = LD8(A), b = (ebx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 730a47 jne 0x730a5d */ if (!zf) { goto L_730a5d; }
  /* 730a49 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 730a4b mov byte ptr [edx + 0x14], bl */ ST8((uint32_t)(edx + 0x14u), (ebx & 0xffu));
  /* 730a4e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 730a4f mov ecx, ebp */ ecx = ebp;
  /* 730a51 mov byte ptr [eax + 0x14], 0 */ ST8((uint32_t)(eax + 0x14u), 0x0u);
  /* 730a55 call 0x6da790 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(19020)) { c->esp -= 4; ST32(c->esp, 0x730a5au); f_6da790(c); RC_CHECKRET(0x730a5au, 0x6da790u, 0x730a5au); } else rc_native(c, 0x6da790u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 730a5a mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
L_730a5d:
  /* 730a5d mov cl, byte ptr [esi + 0x14] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x14u))) & 0xffu) << 0);
  /* 730a60 mov byte ptr [eax + 0x14], cl */ ST8((uint32_t)(eax + 0x14u), (ecx & 0xffu));
  /* 730a63 mov byte ptr [esi + 0x14], bl */ ST8((uint32_t)(esi + 0x14u), (ebx & 0xffu));
  /* 730a66 mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 730a69 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 730a6a mov ecx, ebp */ ecx = ebp;
  /* 730a6c mov byte ptr [edx + 0x14], bl */ ST8((uint32_t)(edx + 0x14u), (ebx & 0xffu));
  /* 730a6f call 0x5e2e90 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(12446)) { c->esp -= 4; ST32(c->esp, 0x730a74u); f_5e2e90(c); RC_CHECKRET(0x730a74u, 0x5e2e90u, 0x730a74u); } else rc_native(c, 0x5e2e90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 730a74 jmp 0x730aee */ goto L_730aee;
L_730a76:
  /* 730a76 mov cl, byte ptr [eax + 0x14] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x14u))) & 0xffu) << 0);
  /* 730a79 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 730a7b jne 0x730a8e */ if (!zf) { goto L_730a8e; }
  /* 730a7d mov byte ptr [eax + 0x14], bl */ ST8((uint32_t)(eax + 0x14u), (ebx & 0xffu));
  /* 730a80 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 730a81 mov ecx, ebp */ ecx = ebp;
  /* 730a83 mov byte ptr [esi + 0x14], 0 */ ST8((uint32_t)(esi + 0x14u), 0x0u);
  /* 730a87 call 0x6da790 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(19020)) { c->esp -= 4; ST32(c->esp, 0x730a8cu); f_6da790(c); RC_CHECKRET(0x730a8cu, 0x6da790u, 0x730a8cu); } else rc_native(c, 0x6da790u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 730a8c mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
L_730a8e:
  /* 730a8e mov cl, byte ptr [eax + 0x15] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x15u))) & 0xffu) << 0);
  /* 730a91 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 730a93 jne 0x730aa8 */ if (!zf) { goto L_730aa8; }
  /* 730a95 mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 730a98 cmp byte ptr [edx + 0x14], bl */ { uint32_t A = (uint32_t)(edx + 0x14u); uint32_t a = LD8(A), b = (ebx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 730a9b jne 0x730abd */ if (!zf) { goto L_730abd; }
  /* 730a9d mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 730a9f cmp byte ptr [ecx + 0x14], bl */ { uint32_t A = (uint32_t)(ecx + 0x14u); uint32_t a = LD8(A), b = (ebx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 730aa2 jne 0x730abd */ if (!zf) { goto L_730abd; }
L_730aa4:
  /* 730aa4 mov byte ptr [eax + 0x14], 0 */ ST8((uint32_t)(eax + 0x14u), 0x0u);
L_730aa8:
  /* 730aa8 mov edx, dword ptr [ebp + 4] */ edx = LD32((uint32_t)(ebp + 0x4u));
  /* 730aab mov eax, dword ptr [edx + 4] */ eax = LD32((uint32_t)(edx + 0x4u));
  /* 730aae mov edi, esi */ edi = esi;
  /* 730ab0 cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 730ab2 mov esi, dword ptr [esi + 4] */ esi = LD32((uint32_t)(esi + 0x4u));
  /* 730ab5 jne 0x730a00 */ if (!zf) { BARRIER; goto L_730a00; }
  /* 730abb jmp 0x730aee */ goto L_730aee;
L_730abd:
  /* 730abd mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 730abf cmp byte ptr [ecx + 0x14], bl */ { uint32_t A = (uint32_t)(ecx + 0x14u); uint32_t a = LD8(A), b = (ebx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 730ac2 jne 0x730ad8 */ if (!zf) { goto L_730ad8; }
  /* 730ac4 mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 730ac7 mov byte ptr [edx + 0x14], bl */ ST8((uint32_t)(edx + 0x14u), (ebx & 0xffu));
  /* 730aca push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 730acb mov ecx, ebp */ ecx = ebp;
  /* 730acd mov byte ptr [eax + 0x14], 0 */ ST8((uint32_t)(eax + 0x14u), 0x0u);
  /* 730ad1 call 0x5e2e90 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(12446)) { c->esp -= 4; ST32(c->esp, 0x730ad6u); f_5e2e90(c); RC_CHECKRET(0x730ad6u, 0x5e2e90u, 0x730ad6u); } else rc_native(c, 0x5e2e90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 730ad6 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
L_730ad8:
  /* 730ad8 mov cl, byte ptr [esi + 0x14] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x14u))) & 0xffu) << 0);
  /* 730adb mov byte ptr [eax + 0x14], cl */ ST8((uint32_t)(eax + 0x14u), (ecx & 0xffu));
  /* 730ade mov byte ptr [esi + 0x14], bl */ ST8((uint32_t)(esi + 0x14u), (ebx & 0xffu));
  /* 730ae1 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 730ae3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 730ae4 mov ecx, ebp */ ecx = ebp;
  /* 730ae6 mov byte ptr [edx + 0x14], bl */ ST8((uint32_t)(edx + 0x14u), (ebx & 0xffu));
  /* 730ae9 call 0x6da790 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(19020)) { c->esp -= 4; ST32(c->esp, 0x730aeeu); f_6da790(c); RC_CHECKRET(0x730aeeu, 0x6da790u, 0x730aeeu); } else rc_native(c, 0x6da790u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
L_730aee:
  /* 730aee mov byte ptr [edi + 0x14], bl */ ST8((uint32_t)(edi + 0x14u), (ebx & 0xffu));
L_730af1:
  /* 730af1 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 730af5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 730af6 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x730afbu); f_82207c(c); RC_CHECKRET(0x730afbu, 0x82207cu, 0x730afbu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_730afb;
L_730afb:
  /* 730afb mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 730afe add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 730b01 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 730b03 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 730b04 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 730b05 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 730b06 jbe 0x730b0c */ if ((cf|zf)) { goto L_730b0c; }
  /* 730b08 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 730b09 mov dword ptr [ebp + 8], eax */ ST32((uint32_t)(ebp + 0x8u), eax);
L_730b0c:
  /* 730b0c mov ecx, dword ptr [esp + 0x60] */ ecx = LD32((uint32_t)(esp + 0x60u));
  /* 730b10 mov eax, dword ptr [esp + 0x5c] */ eax = LD32((uint32_t)(esp + 0x5cu));
  /* 730b14 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 730b16 mov ecx, dword ptr [esp + 0x4c] */ ecx = LD32((uint32_t)(esp + 0x4cu));
  /* 730b1a pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 730b1b mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 730b22 add esp, 0x54 */ { uint32_t a = esp, b = 0x54u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 730b25 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x730860u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_730b30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21632);
  /* 730b30 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 730b31 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 730b32 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 730b33 mov edi, dword ptr [esp + 0x10] */ edi = LD32((uint32_t)(esp + 0x10u));
  /* 730b37 mov al, byte ptr [edi + 0x15] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edi + 0x15u))) & 0xffu) << 0);
  /* 730b3a test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 730b3c mov ebx, ecx */ ebx = ecx;
  /* 730b3e mov esi, edi */ esi = edi;
  /* 730b40 jne 0x730b61 */ if (!zf) { goto L_730b61; }
L_730b42:
  /* 730b42 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 730b45 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 730b46 mov ecx, ebx */ ecx = ebx;
  /* 730b48 call 0x730b30 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21632)) { c->esp -= 4; ST32(c->esp, 0x730b4du); f_730b30(c); RC_CHECKRET(0x730b4du, 0x730b30u, 0x730b4du); } else rc_native(c, 0x730b30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 730b4d mov esi, dword ptr [esi] */ esi = LD32((uint32_t)(esi));
  /* 730b4f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 730b50 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x730b55u); f_82207c(c); RC_CHECKRET(0x730b55u, 0x82207cu, 0x730b55u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_730b55;
L_730b61:
  /* 730b61 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 730b62 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 730b63 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 730b64 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x730b30u); RC_RETCHK(esi, 0x730b30u); RC_RETCHK(edi, 0x730b30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_730b55:
  /* 730b55 mov al, byte ptr [esi + 0x15] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x15u))) & 0xffu) << 0);
  /* 730b58 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 730b5b test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 730b5d mov edi, esi */ edi = esi;
  /* 730b5f je 0x730b42 */ if (zf) { BARRIER; goto L_730b42; }
  goto L_730b61;
}

void f_730b70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21633);
  /* 730b70 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 730b73 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 730b74 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 730b75 mov edi, ecx */ edi = ecx;
  /* 730b77 mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 730b7a test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 730b7c jne 0x730b9f */ if (!zf) { goto L_730b9f; }
  /* 730b7e mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 730b82 mov ecx, dword ptr [edi + 4] */ ecx = LD32((uint32_t)(edi + 0x4u));
  /* 730b85 mov esi, dword ptr [esp + 0x14] */ esi = LD32((uint32_t)(esp + 0x14u));
  /* 730b89 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 730b8a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 730b8b push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 730b8d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 730b8e mov ecx, edi */ ecx = edi;
  /* 730b90 call 0x7305e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(edi)); if (RC_ON(21629)) { c->esp -= 4; ST32(c->esp, 0x730b95u); f_7305e0(c); RC_CHECKRET(0x730b95u, 0x7305e0u, 0x730b95u); } else rc_native(c, 0x7305e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi);
  /* 730b95 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 730b96 mov eax, esi */ eax = esi;
  /* 730b98 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 730b99 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 730b9c ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(esi, 0x730b70u); RC_RETCHK(edi, 0x730b70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_730b9f:
  /* 730b9f mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 730ba2 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 730ba4 mov esi, dword ptr [esp + 0x1c] */ esi = LD32((uint32_t)(esp + 0x1cu));
  /* 730ba8 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 730ba9 mov ebx, dword ptr [esp + 0x1c] */ ebx = LD32((uint32_t)(esp + 0x1cu));
  /* 730bad cmp ebx, ecx */ { uint32_t a = ebx, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 730baf push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 730bb0 jne 0x730bd9 */ if (!zf) { goto L_730bd9; }
  /* 730bb2 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 730bb4 cmp edx, dword ptr [ebx + 0xc] */ { uint32_t a = edx, b = LD32((uint32_t)(ebx + 0xcu)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 730bb7 jae 0x730cba */ if (!cf) { goto L_730cba; }
  /* 730bbd push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 730bbe mov esi, dword ptr [esp + 0x20] */ esi = LD32((uint32_t)(esp + 0x20u));
  /* 730bc2 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 730bc3 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 730bc5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 730bc6 mov ecx, edi */ ecx = edi;
  /* 730bc8 call 0x7305e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(edi)); if (RC_ON(21629)) { c->esp -= 4; ST32(c->esp, 0x730bcdu); f_7305e0(c); RC_CHECKRET(0x730bcdu, 0x7305e0u, 0x730bcdu); } else rc_native(c, 0x7305e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi);
  /* 730bcd pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 730bce pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 730bcf pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 730bd0 mov eax, esi */ eax = esi;
  /* 730bd2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 730bd3 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 730bd6 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(esi, 0x730b70u); RC_RETCHK(edi, 0x730b70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_730bd9:
  /* 730bd9 cmp ebx, eax */ { uint32_t a = ebx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 730bdb jne 0x730c07 */ if (!zf) { goto L_730c07; }
  /* 730bdd mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 730be0 mov ecx, dword ptr [eax + 0xc] */ ecx = LD32((uint32_t)(eax + 0xcu));
  /* 730be3 cmp ecx, dword ptr [esi] */ { uint32_t a = ecx, b = LD32((uint32_t)(esi)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 730be5 jae 0x730cba */ if (!cf) { goto L_730cba; }
  /* 730beb push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 730bec mov esi, dword ptr [esp + 0x20] */ esi = LD32((uint32_t)(esp + 0x20u));
  /* 730bf0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 730bf1 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 730bf3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 730bf4 mov ecx, edi */ ecx = edi;
  /* 730bf6 call 0x7305e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(edi)); if (RC_ON(21629)) { c->esp -= 4; ST32(c->esp, 0x730bfbu); f_7305e0(c); RC_CHECKRET(0x730bfbu, 0x7305e0u, 0x730bfbu); } else rc_native(c, 0x7305e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi);
  /* 730bfb pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 730bfc pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 730bfd pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 730bfe mov eax, esi */ eax = esi;
  /* 730c00 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 730c01 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 730c04 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(esi, 0x730b70u); RC_RETCHK(edi, 0x730b70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_730c07:
  /* 730c07 mov ebp, dword ptr [esi] */ ebp = LD32((uint32_t)(esi));
  /* 730c09 cmp dword ptr [ebx + 0xc], ebp */ { uint32_t A = (uint32_t)(ebx + 0xcu); uint32_t a = LD32(A), b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 730c0c jbe 0x730c62 */ if ((cf|zf)) { goto L_730c62; }
  /* 730c0e lea ecx, [esp + 0x24] */ ecx = (uint32_t)(esp + 0x24u);
  /* 730c12 mov dword ptr [esp + 0x24], ebx */ ST32((uint32_t)(esp + 0x24u), ebx);
  /* 730c16 call 0x503070 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7068)) { c->esp -= 4; ST32(c->esp, 0x730c1bu); f_503070(c); RC_CHECKRET(0x730c1bu, 0x503070u, 0x730c1bu); } else rc_native(c, 0x503070u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 730c1b mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
  /* 730c1f cmp dword ptr [eax + 0xc], ebp */ { uint32_t A = (uint32_t)(eax + 0xcu); uint32_t a = LD32(A), b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 730c22 jae 0x730c5f */ if (!cf) { goto L_730c5f; }
  /* 730c24 mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 730c27 mov cl, byte ptr [edx + 0x15] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edx + 0x15u))) & 0xffu) << 0);
  /* 730c2a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 730c2b mov esi, dword ptr [esp + 0x20] */ esi = LD32((uint32_t)(esp + 0x20u));
  /* 730c2f test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 730c31 mov ecx, edi */ ecx = edi;
  /* 730c33 je 0x730c4a */ if (zf) { goto L_730c4a; }
  /* 730c35 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 730c36 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 730c38 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 730c39 call 0x7305e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(edi)); if (RC_ON(21629)) { c->esp -= 4; ST32(c->esp, 0x730c3eu); f_7305e0(c); RC_CHECKRET(0x730c3eu, 0x7305e0u, 0x730c3eu); } else rc_native(c, 0x7305e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi);
  /* 730c3e pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 730c3f pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 730c40 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 730c41 mov eax, esi */ eax = esi;
  /* 730c43 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 730c44 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 730c47 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(esi, 0x730b70u); RC_RETCHK(edi, 0x730b70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_730c4a:
  /* 730c4a push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 730c4b push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 730c4d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 730c4e call 0x7305e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(edi)); if (RC_ON(21629)) { c->esp -= 4; ST32(c->esp, 0x730c53u); f_7305e0(c); RC_CHECKRET(0x730c53u, 0x7305e0u, 0x730c53u); } else rc_native(c, 0x7305e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi);
  /* 730c53 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 730c54 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 730c55 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 730c56 mov eax, esi */ eax = esi;
  /* 730c58 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 730c59 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 730c5c ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(esi, 0x730b70u); RC_RETCHK(edi, 0x730b70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_730c5f:
  /* 730c5f cmp dword ptr [ebx + 0xc], ebp */ { uint32_t A = (uint32_t)(ebx + 0xcu); uint32_t a = LD32(A), b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
L_730c62:
  /* 730c62 jae 0x730cba */ if (!cf) { goto L_730cba; }
  /* 730c64 lea ecx, [esp + 0x24] */ ecx = (uint32_t)(esp + 0x24u);
  /* 730c68 mov dword ptr [esp + 0x24], ebx */ ST32((uint32_t)(esp + 0x24u), ebx);
  /* 730c6c call 0x649540 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14714)) { c->esp -= 4; ST32(c->esp, 0x730c71u); f_649540(c); RC_CHECKRET(0x730c71u, 0x649540u, 0x730c71u); } else rc_native(c, 0x649540u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 730c71 mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
  /* 730c75 cmp eax, dword ptr [edi + 4] */ { uint32_t a = eax, b = LD32((uint32_t)(edi + 0x4u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 730c78 je 0x730c7f */ if (zf) { goto L_730c7f; }
  /* 730c7a cmp ebp, dword ptr [eax + 0xc] */ { uint32_t a = ebp, b = LD32((uint32_t)(eax + 0xcu)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 730c7d jae 0x730cba */ if (!cf) { goto L_730cba; }
L_730c7f:
  /* 730c7f mov ecx, dword ptr [ebx + 8] */ ecx = LD32((uint32_t)(ebx + 0x8u));
  /* 730c82 mov dl, byte ptr [ecx + 0x15] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x15u))) & 0xffu) << 0);
  /* 730c85 test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 730c87 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 730c88 mov esi, dword ptr [esp + 0x20] */ esi = LD32((uint32_t)(esp + 0x20u));
  /* 730c8c mov ecx, edi */ ecx = edi;
  /* 730c8e je 0x730ca5 */ if (zf) { goto L_730ca5; }
  /* 730c90 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 730c91 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 730c93 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 730c94 call 0x7305e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(edi)); if (RC_ON(21629)) { c->esp -= 4; ST32(c->esp, 0x730c99u); f_7305e0(c); RC_CHECKRET(0x730c99u, 0x7305e0u, 0x730c99u); } else rc_native(c, 0x7305e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi);
  /* 730c99 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 730c9a pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 730c9b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 730c9c mov eax, esi */ eax = esi;
  /* 730c9e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 730c9f add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 730ca2 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(esi, 0x730b70u); RC_RETCHK(edi, 0x730b70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_730ca5:
  /* 730ca5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 730ca6 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 730ca8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 730ca9 call 0x7305e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(edi)); if (RC_ON(21629)) { c->esp -= 4; ST32(c->esp, 0x730caeu); f_7305e0(c); RC_CHECKRET(0x730caeu, 0x7305e0u, 0x730caeu); } else rc_native(c, 0x7305e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi);
  /* 730cae pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 730caf pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 730cb0 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 730cb1 mov eax, esi */ eax = esi;
  /* 730cb3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 730cb4 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 730cb7 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(esi, 0x730b70u); RC_RETCHK(edi, 0x730b70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_730cba:
  /* 730cba push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 730cbb lea edx, [esp + 0x14] */ edx = (uint32_t)(esp + 0x14u);
  /* 730cbf push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 730cc0 mov ecx, edi */ ecx = edi;
  /* 730cc2 call 0x7307a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21630)) { c->esp -= 4; ST32(c->esp, 0x730cc7u); f_7307a0(c); RC_CHECKRET(0x730cc7u, 0x7307a0u, 0x730cc7u); } else rc_native(c, 0x7307a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 730cc7 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 730cc9 mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 730ccd pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 730cce pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 730ccf pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 730cd0 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 730cd2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 730cd3 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 730cd6 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(esi, 0x730b70u); RC_RETCHK(edi, 0x730b70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_730ce0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21634);
  /* 730ce0 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 730ce4 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 730ce7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 730ce8 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 730ce9 mov edi, ecx */ edi = ecx;
  /* 730ceb mov ecx, dword ptr [edi + 4] */ ecx = LD32((uint32_t)(edi + 0x4u));
  /* 730cee mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 730cf1 mov esi, ecx */ esi = ecx;
  /* 730cf3 mov cl, byte ptr [eax + 0x15] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x15u))) & 0xffu) << 0);
  /* 730cf6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 730cf8 jne 0x730d16 */ if (!zf) { goto L_730d16; }
  /* 730cfa mov ecx, dword ptr [edx] */ ecx = LD32((uint32_t)(edx));
  /* 730cfc push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 730cfd lea ecx, [ecx] */ ecx = (uint32_t)(ecx);
L_730d00:
  /* 730d00 cmp dword ptr [eax + 0xc], ecx */ { uint32_t A = (uint32_t)(eax + 0xcu); uint32_t a = LD32(A), b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 730d03 jae 0x730d0a */ if (!cf) { goto L_730d0a; }
  /* 730d05 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 730d08 jmp 0x730d0e */ goto L_730d0e;
L_730d0a:
  /* 730d0a mov esi, eax */ esi = eax;
  /* 730d0c mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
L_730d0e:
  /* 730d0e mov bl, byte ptr [eax + 0x15] */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x15u))) & 0xffu) << 0);
  /* 730d11 test bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 730d13 je 0x730d00 */ if (zf) { BARRIER; goto L_730d00; }
  /* 730d15 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_730d16:
  /* 730d16 cmp esi, dword ptr [edi + 4] */ { uint32_t a = esi, b = LD32((uint32_t)(edi + 0x4u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 730d19 je 0x730d22 */ if (zf) { goto L_730d22; }
  /* 730d1b mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 730d1d cmp eax, dword ptr [esi + 0xc] */ { uint32_t a = eax, b = LD32((uint32_t)(esi + 0xcu)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 730d20 jae 0x730d54 */ if (!cf) { goto L_730d54; }
L_730d22:
  /* 730d22 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 730d26 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 730d27 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 730d28 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 730d2c mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 730d34 call 0x7301f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21622)) { c->esp -= 4; ST32(c->esp, 0x730d39u); fi_7301f0(c); RC_CHECKRET(0x730d39u, 0x7301f0u, 0x730d39u); } else rc_native(c, 0x7301f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 730d39 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 730d3a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 730d3b lea edx, [esp + 0x10] */ edx = (uint32_t)(esp + 0x10u);
  /* 730d3f push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 730d40 mov ecx, edi */ ecx = edi;
  /* 730d42 call 0x730b70 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21633)) { c->esp -= 4; ST32(c->esp, 0x730d47u); f_730b70(c); RC_CHECKRET(0x730d47u, 0x730b70u, 0x730d47u); } else rc_native(c, 0x730b70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 730d47 mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 730d49 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 730d4a add eax, 0x10 */ { uint32_t a = eax, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 730d4d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 730d4e add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 730d51 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x730ce0u); RC_RETCHK(edi, 0x730ce0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_730d54:
  /* 730d54 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 730d55 lea eax, [esi + 0x10] */ eax = (uint32_t)(esi + 0x10u);
  /* 730d58 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 730d59 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 730d5c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x730ce0u); RC_RETCHK(edi, 0x730ce0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_730d60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21635);
  /* 730d60 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 730d61 mov ebx, dword ptr [esp + 0x10] */ ebx = LD32((uint32_t)(esp + 0x10u));
  /* 730d65 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 730d66 mov esi, dword ptr [esp + 0x10] */ esi = LD32((uint32_t)(esp + 0x10u));
  /* 730d6a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 730d6b mov edi, ecx */ edi = ecx;
  /* 730d6d mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 730d70 cmp esi, dword ptr [eax] */ { uint32_t a = esi, b = LD32((uint32_t)(eax)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 730d72 jne 0x730dac */ if (!zf) { goto L_730dac; }
  /* 730d74 cmp ebx, eax */ { uint32_t a = ebx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 730d76 jne 0x730dac */ if (!zf) { goto L_730dac; }
  /* 730d78 mov eax, dword ptr [eax + 4] */ eax = LD32((uint32_t)(eax + 0x4u));
  /* 730d7b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 730d7c mov ecx, edi */ ecx = edi;
  /* 730d7e call 0x730b30 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21632)) { c->esp -= 4; ST32(c->esp, 0x730d83u); f_730b30(c); RC_CHECKRET(0x730d83u, 0x730b30u, 0x730d83u); } else rc_native(c, 0x730b30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 730d83 mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 730d86 mov dword ptr [eax + 4], eax */ ST32((uint32_t)(eax + 0x4u), eax);
  /* 730d89 mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 730d8c mov dword ptr [edi + 8], 0 */ ST32((uint32_t)(edi + 0x8u), 0x0u);
  /* 730d93 mov dword ptr [eax], eax */ ST32((uint32_t)(eax), eax);
  /* 730d95 mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 730d98 mov dword ptr [eax + 8], eax */ ST32((uint32_t)(eax + 0x8u), eax);
  /* 730d9b mov ecx, dword ptr [edi + 4] */ ecx = LD32((uint32_t)(edi + 0x4u));
  /* 730d9e mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 730da0 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 730da4 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 730da5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 730da6 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 730da8 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 730da9 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x730d60u); RC_RETCHK(esi, 0x730d60u); RC_RETCHK(edi, 0x730d60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_730dac:
  /* 730dac cmp esi, ebx */ { uint32_t a = esi, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 730dae je 0x730e0b */ if (zf) { goto L_730e0b; }
L_730db0:
  /* 730db0 mov al, byte ptr [esi + 0x15] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x15u))) & 0xffu) << 0);
  /* 730db3 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 730db5 mov ecx, esi */ ecx = esi;
  /* 730db7 jne 0x730dfa */ if (!zf) { goto L_730dfa; }
  /* 730db9 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 730dbc mov dl, byte ptr [eax + 0x15] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x15u))) & 0xffu) << 0);
  /* 730dbf test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 730dc1 jne 0x730ddd */ if (!zf) { goto L_730ddd; }
  /* 730dc3 mov esi, eax */ esi = eax;
  /* 730dc5 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 730dc7 mov dl, byte ptr [eax + 0x15] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x15u))) & 0xffu) << 0);
  /* 730dca test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 730dcc jne 0x730dfa */ if (!zf) { goto L_730dfa; }
  /* 730dce mov edi, edi */ edi = edi;
L_730dd0:
  /* 730dd0 mov esi, eax */ esi = eax;
  /* 730dd2 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 730dd4 mov dl, byte ptr [eax + 0x15] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x15u))) & 0xffu) << 0);
  /* 730dd7 test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 730dd9 je 0x730dd0 */ if (zf) { BARRIER; goto L_730dd0; }
  /* 730ddb jmp 0x730dfa */ goto L_730dfa;
L_730ddd:
  /* 730ddd mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 730de0 mov dl, byte ptr [eax + 0x15] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x15u))) & 0xffu) << 0);
  /* 730de3 test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 730de5 jne 0x730df8 */ if (!zf) { goto L_730df8; }
L_730de7:
  /* 730de7 cmp esi, dword ptr [eax + 8] */ { uint32_t a = esi, b = LD32((uint32_t)(eax + 0x8u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 730dea jne 0x730df8 */ if (!zf) { goto L_730df8; }
  /* 730dec mov esi, eax */ esi = eax;
  /* 730dee mov eax, dword ptr [eax + 4] */ eax = LD32((uint32_t)(eax + 0x4u));
  /* 730df1 mov dl, byte ptr [eax + 0x15] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x15u))) & 0xffu) << 0);
  /* 730df4 test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 730df6 je 0x730de7 */ if (zf) { BARRIER; goto L_730de7; }
L_730df8:
  /* 730df8 mov esi, eax */ esi = eax;
L_730dfa:
  /* 730dfa push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 730dfb lea eax, [esp + 0x18] */ eax = (uint32_t)(esp + 0x18u);
  /* 730dff push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 730e00 mov ecx, edi */ ecx = edi;
  /* 730e02 call 0x730860 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ebp)); if (RC_ON(21631)) { c->esp -= 4; ST32(c->esp, 0x730e07u); f_730860(c); RC_CHECKRET(0x730e07u, 0x730860u, 0x730e07u); } else rc_native(c, 0x730860u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi, edi = c->edi);
  /* 730e07 cmp esi, ebx */ { uint32_t a = esi, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 730e09 jne 0x730db0 */ if (!zf) { BARRIER; goto L_730db0; }
L_730e0b:
  /* 730e0b mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 730e0f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 730e10 mov dword ptr [eax], esi */ ST32((uint32_t)(eax), esi);
  /* 730e12 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 730e13 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 730e14 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x730d60u); RC_RETCHK(esi, 0x730d60u); RC_RETCHK(edi, 0x730d60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_730e20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21636);
  /* 730e20 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 730e21 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 730e22 mov esi, ecx */ esi = ecx;
  /* 730e24 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 730e27 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 730e29 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 730e2a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 730e2b lea eax, [esp + 0xc] */ eax = (uint32_t)(esp + 0xcu);
  /* 730e2f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 730e30 mov ecx, esi */ ecx = esi;
  /* 730e32 call 0x730d60 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21635)) { c->esp -= 4; ST32(c->esp, 0x730e37u); f_730d60(c); RC_CHECKRET(0x730e37u, 0x730d60u, 0x730e37u); } else rc_native(c, 0x730d60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 730e37 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 730e3a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 730e3b call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x730e40u); f_82207c(c); RC_CHECKRET(0x730e40u, 0x82207cu, 0x730e40u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_730e40;
L_730e40:
  /* 730e40 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 730e43 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 730e45 mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 730e48 mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 730e4b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 730e4c pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 730e4d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x730e20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_730ec0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21637);
  /* 730ec0 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 730ec3 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 730ec6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 730ec7 call 0x55e070 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9325)) { c->esp -= 4; ST32(c->esp, 0x730eccu); f_55e070(c); RC_CHECKRET(0x730eccu, 0x55e070u, 0x730eccu); } else rc_native(c, 0x55e070u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 730ecc mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 730ece mov edx, ecx */ edx = ecx;
  /* 730ed0 shr edx, 0x10 */ { uint32_t a = edx, n = 0x10u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 730ed3 movzx eax, dh */ eax = (((edx >> 8) & 0xffu) & 0xffffffffu);
  /* 730ed6 shl eax, 8 */ { uint32_t a = eax, n = 0x8u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 730ed9 movzx edx, dl */ edx = ((edx & 0xffu) & 0xffffffffu);
  /* 730edc or eax, edx */ { uint32_t a = eax, b = edx, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 730ede movzx edx, ch */ edx = (((ecx >> 8) & 0xffu) & 0xffffffffu);
  /* 730ee1 shl eax, 8 */ { uint32_t a = eax, n = 0x8u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 730ee4 mov dword ptr [esp], ecx */ ST32((uint32_t)(esp), ecx);
  /* 730ee7 or eax, edx */ { uint32_t a = eax, b = edx, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 730ee9 movzx ecx, cl */ ecx = ((ecx & 0xffu) & 0xffffffffu);
  /* 730eec shl eax, 8 */ { uint32_t a = eax, n = 0x8u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 730eef or eax, ecx */ { uint32_t a = eax, b = ecx, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 730ef1 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 730ef4 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x730ec0u); RC_RETCHK(ebp, 0x730ec0u); RC_RETCHK(esi, 0x730ec0u); RC_RETCHK(edi, 0x730ec0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi); return;
}

void f_730f00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21638);
  /* 730f00 mov eax, dword ptr [eax + 0xc] */ eax = LD32((uint32_t)(eax + 0xcu));
  /* 730f03 and eax, 0xff */ { uint32_t a = eax, b = 0xffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 730f08 add eax, -4 */ { uint32_t a = eax, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 730f0b cmp eax, 5 */ { uint32_t a = eax, b = 0x5u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 730f0e ja 0x730f21 */ if (!(cf|zf)) { goto L_730f21; }
  /* 730f10 movzx ecx, byte ptr [eax + 0x730f2c] */ ecx = (LD8((uint32_t)(eax + 0x730f2cu)) & 0xffffffffu);
  /* 730f17 jmp dword ptr [ecx*4 + 0x730f24] */ { uint32_t t = LD32((uint32_t)(ecx*4 + 0x730f24u)); switch (t) { case 0x730f1eu: goto L_730f1e; case 0x730f21u: goto L_730f21; default: break; } SYNC_OUT; rc_jmp(c, t, 0x730f17u); return; }
L_730f1e:
  /* 730f1e xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 730f20 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_730f21:
  /* 730f21 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 730f23 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_730f90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21639);
  /* 730f90 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 730f94 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 730f96 mov dword ptr [0x9392ec], ecx */ ST32((uint32_t)(0x9392ecu), ecx);
  /* 730f9c mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 730f9f mov dword ptr [0x9392f0], edx */ ST32((uint32_t)(0x9392f0u), edx);
  /* 730fa5 mov ecx, dword ptr [eax + 8] */ ecx = LD32((uint32_t)(eax + 0x8u));
  /* 730fa8 mov dword ptr [0x9392f4], ecx */ ST32((uint32_t)(0x9392f4u), ecx);
  /* 730fae mov edx, dword ptr [eax + 0xc] */ edx = LD32((uint32_t)(eax + 0xcu));
  /* 730fb1 mov dword ptr [0x9392f8], edx */ ST32((uint32_t)(0x9392f8u), edx);
  /* 730fb7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x730f90u); RC_RETCHK(ebp, 0x730f90u); RC_RETCHK(esi, 0x730f90u); RC_RETCHK(edi, 0x730f90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_730fc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21640);
  /* 730fc0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 730fc4 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 730fc6 je 0x730fd7 */ if (zf) { goto L_730fd7; }
  /* 730fc8 mov dword ptr [0x96f7c8], eax */ ST32((uint32_t)(0x96f7c8u), eax);
  /* 730fcd mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 730fd1 mov dword ptr [0x96f7cc], eax */ ST32((uint32_t)(0x96f7ccu), eax);
  /* 730fd6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x730fc0u); RC_RETCHK(ebx, 0x730fc0u); RC_RETCHK(ebp, 0x730fc0u); RC_RETCHK(esi, 0x730fc0u); RC_RETCHK(edi, 0x730fc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
L_730fd7:
  /* 730fd7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 730fdb mov dword ptr [0x96f7c8], 0 */ ST32((uint32_t)(0x96f7c8u), 0x0u);
  /* 730fe5 mov dword ptr [0x96f7cc], ecx */ ST32((uint32_t)(0x96f7ccu), ecx);
  /* 730feb ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x730fc0u); RC_RETCHK(ebx, 0x730fc0u); RC_RETCHK(ebp, 0x730fc0u); RC_RETCHK(esi, 0x730fc0u); RC_RETCHK(edi, 0x730fc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_730ff0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21641);
  /* 730ff0 fild dword ptr [0x939300] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(0x939300u)));
  /* 730ff6 fdivr dword ptr [0x87eb70] */ s0 = (rc_ff)LDF32((uint32_t)(0x87eb70u)) / s0;
  /* 730ffc fild dword ptr [0x9392fc] */ s1 = ((rc_ff)(int32_t)LD32((uint32_t)(0x9392fcu)));
  /* 731002 fdivr dword ptr [0x87eb70] */ s1 = (rc_ff)LDF32((uint32_t)(0x87eb70u)) / s1;
  /* 731008 fstp dword ptr [eax] */ STF32((uint32_t)(eax), s1); ;
  /* 73100a fstp dword ptr [eax + 4] */ STF32((uint32_t)(eax + 0x4u), s0); ;
  /* 73100d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x730ff0u); RC_RETCHK(ecx, 0x730ff0u); RC_RETCHK(edx, 0x730ff0u); RC_RETCHK(ebx, 0x730ff0u); RC_RETCHK(ebp, 0x730ff0u); RC_RETCHK(esi, 0x730ff0u); RC_RETCHK(edi, 0x730ff0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_731010(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21642);
  /* 731010 sub esp, 0x64 */ { uint32_t a = esp, b = 0x64u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 731013 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 731016 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 731017 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 731018 call 0x77ac40 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23754)) { c->esp -= 4; ST32(c->esp, 0x73101du); f_77ac40(c); RC_CHECKRET(0x73101du, 0x77ac40u, 0x73101du); } else rc_native(c, 0x77ac40u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x731018u); }
  /* 73101d fld dword ptr [0x96f7c4] */ s0 = ((rc_ff)LDF32((uint32_t)(0x96f7c4u)));
  /* 731023 fadd dword ptr [esp + 0x84] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x84u));
  /* 73102a lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 73102e fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
  /* 731031 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 731032 call 0x77ad70 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23761)) { c->esp -= 4; ST32(c->esp, 0x731037u); fi_77ad70(c); RC_CHECKRET(0x731037u, 0x77ad70u, 0x731037u); } else rc_native(c, 0x77ad70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x731032u); }
  /* 731037 mov eax, dword ptr [esp + 0x78] */ eax = LD32((uint32_t)(esp + 0x78u));
  /* 73103b mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 73103d mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 731040 mov dword ptr [esp + 0xc], edx */ ST32((uint32_t)(esp + 0xcu), edx);
  /* 731044 mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 731047 mov eax, dword ptr [eax + 0xc] */ eax = LD32((uint32_t)(eax + 0xcu));
  /* 73104a mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 73104e mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 731052 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 731056 mov eax, dword ptr [esp + 0x7c] */ eax = LD32((uint32_t)(esp + 0x7cu));
  /* 73105a mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 73105c mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 73105f mov dword ptr [esp + 0x20], ecx */ ST32((uint32_t)(esp + 0x20u), ecx);
  /* 731063 mov ecx, dword ptr [eax + 8] */ ecx = LD32((uint32_t)(eax + 0x8u));
  /* 731066 mov dword ptr [esp + 0x24], edx */ ST32((uint32_t)(esp + 0x24u), edx);
  /* 73106a mov edx, dword ptr [eax + 0xc] */ edx = LD32((uint32_t)(eax + 0xcu));
  /* 73106d mov eax, dword ptr [esp + 0x80] */ eax = LD32((uint32_t)(esp + 0x80u));
  /* 731074 mov dword ptr [esp + 0x28], ecx */ ST32((uint32_t)(esp + 0x28u), ecx);
  /* 731078 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 73107a mov dword ptr [esp + 0x2c], edx */ ST32((uint32_t)(esp + 0x2cu), edx);
  /* 73107e mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 731081 mov dword ptr [esp + 0x34], ecx */ ST32((uint32_t)(esp + 0x34u), ecx);
  /* 731085 mov ecx, dword ptr [eax + 8] */ ecx = LD32((uint32_t)(eax + 0x8u));
  /* 731088 mov dword ptr [esp + 0x38], edx */ ST32((uint32_t)(esp + 0x38u), edx);
  /* 73108c mov edx, dword ptr [eax + 0xc] */ edx = LD32((uint32_t)(eax + 0xcu));
  /* 73108f mov eax, dword ptr [esp + 0x84] */ eax = LD32((uint32_t)(esp + 0x84u));
  /* 731096 mov dword ptr [esp + 0x3c], ecx */ ST32((uint32_t)(esp + 0x3cu), ecx);
  /* 73109a mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 73109c mov dword ptr [esp + 0x40], edx */ ST32((uint32_t)(esp + 0x40u), edx);
  /* 7310a0 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 7310a3 mov dword ptr [esp + 0x48], ecx */ ST32((uint32_t)(esp + 0x48u), ecx);
  /* 7310a7 mov ecx, dword ptr [eax + 8] */ ecx = LD32((uint32_t)(eax + 0x8u));
  /* 7310aa mov dword ptr [esp + 0x4c], edx */ ST32((uint32_t)(esp + 0x4cu), edx);
  /* 7310ae mov edx, dword ptr [eax + 0xc] */ edx = LD32((uint32_t)(eax + 0xcu));
  /* 7310b1 mov eax, dword ptr [esp + 0x8c] */ eax = LD32((uint32_t)(esp + 0x8cu));
  /* 7310b8 mov dword ptr [esp + 0x50], ecx */ ST32((uint32_t)(esp + 0x50u), ecx);
  /* 7310bc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7310bd lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 7310c1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 7310c2 mov dword ptr [esp + 0x5c], edx */ ST32((uint32_t)(esp + 0x5cu), edx);
  /* 7310c6 call 0x77ad10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23759)) { c->esp -= 4; ST32(c->esp, 0x7310cbu); fi_77ad10(c); RC_CHECKRET(0x7310cbu, 0x77ad10u, 0x7310cbu); } else rc_native(c, 0x77ad10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x7310c6u); }
  /* 7310cb mov esi, dword ptr [esp + 0x7c] */ esi = LD32((uint32_t)(esp + 0x7cu));
  /* 7310cf mov edx, dword ptr [esi + 0x2c] */ edx = LD32((uint32_t)(esi + 0x2cu));
  /* 7310d2 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 7310d4 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 7310d5 lea eax, [esp + 0x1c] */ eax = (uint32_t)(esp + 0x1cu);
  /* 7310d9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7310da call 0x77acb0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23757)) { c->esp -= 4; ST32(c->esp, 0x7310dfu); fi_77acb0(c); RC_CHECKRET(0x7310dfu, 0x77acb0u, 0x7310dfu); } else rc_native(c, 0x77acb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x7310dau); }
  /* 7310df mov ecx, dword ptr [esi + 0x20] */ ecx = LD32((uint32_t)(esi + 0x20u));
  /* 7310e2 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 7310e3 lea edx, [esp + 0x24] */ edx = (uint32_t)(esp + 0x24u);
  /* 7310e7 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 7310e8 call 0x77ac90 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23755)) { c->esp -= 4; ST32(c->esp, 0x7310edu); fi_77ac90(c); RC_CHECKRET(0x7310edu, 0x77ac90u, 0x7310edu); } else rc_native(c, 0x77ac90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x7310e8u); }
  /* 7310ed mov eax, dword ptr [esi + 0x30] */ eax = LD32((uint32_t)(esi + 0x30u));
  /* 7310f0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7310f1 lea ecx, [esp + 0x2c] */ ecx = (uint32_t)(esp + 0x2cu);
  /* 7310f5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 7310f6 call 0x77aca0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23756)) { c->esp -= 4; ST32(c->esp, 0x7310fbu); fi_77aca0(c); RC_CHECKRET(0x7310fbu, 0x77aca0u, 0x7310fbu); } else rc_native(c, 0x77aca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x7310f6u); }
  /* 7310fb lea edx, [esp + 0x30] */ edx = (uint32_t)(esp + 0x30u);
  /* 7310ff push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 731100 call 0x77afe0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi, RC_POISON(ebp)); if (RC_ON(23768)) { c->esp -= 4; ST32(c->esp, 0x731105u); f_77afe0(c); RC_CHECKRET(0x731105u, 0x77afe0u, 0x731105u); } else rc_native(c, 0x77afe0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x731100u); }
  /* 731105 add esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 731108 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 731109 add esp, 0x64 */ { uint32_t a = esp, b = 0x64u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 73110c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebp, 0x731010u); RC_RETCHK(esi, 0x731010u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_731110(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21643);
  /* 731110 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 731111 call 0x76b8c0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23398)) { c->esp -= 4; ST32(c->esp, 0x731116u); fi_76b8c0(c); RC_CHECKRET(0x731116u, 0x76b8c0u, 0x731116u); } else rc_native(c, 0x76b8c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 731116 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 73111a mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 73111e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 73111f push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 731120 call 0x76b870 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23397)) { c->esp -= 4; ST32(c->esp, 0x731125u); f_76b870(c); RC_CHECKRET(0x731125u, 0x76b870u, 0x731125u); } else rc_native(c, 0x76b870u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 731125 push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 73112a call 0x76b800 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23395)) { c->esp -= 4; ST32(c->esp, 0x73112fu); fi_76b800(c); RC_CHECKRET(0x73112fu, 0x76b800u, 0x73112fu); } else rc_native(c, 0x76b800u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 73112f add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 731132 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x731110u); RC_RETCHK(ebp, 0x731110u); RC_RETCHK(esi, 0x731110u); RC_RETCHK(edi, 0x731110u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_731140(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21644);
  /* 731140 mov ecx, dword ptr [0x9682e0] */ ecx = LD32((uint32_t)(0x9682e0u));
  /* 731146 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 731147 call 0x514a50 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7870)) { c->esp -= 4; ST32(c->esp, 0x73114cu); f_514a50(c); RC_CHECKRET(0x73114cu, 0x514a50u, 0x73114cu); } else rc_native(c, 0x514a50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 73114c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x731140u); RC_RETCHK(ebx, 0x731140u); RC_RETCHK(ebp, 0x731140u); RC_RETCHK(esi, 0x731140u); RC_RETCHK(edi, 0x731140u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_731150(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21645);
  /* 731150 mov eax, dword ptr [0x96f7b4] */ eax = LD32((uint32_t)(0x96f7b4u));
  /* 731155 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x731150u); RC_RETCHK(edx, 0x731150u); RC_RETCHK(ebx, 0x731150u); RC_RETCHK(ebp, 0x731150u); RC_RETCHK(esi, 0x731150u); RC_RETCHK(edi, 0x731150u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_731160(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21646);
  /* 731160 mov eax, dword ptr [0x973a50] */ eax = LD32((uint32_t)(0x973a50u));
  /* 731165 sub esp, 0x6c */ { uint32_t a = esp, b = 0x6cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 731168 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 731169 mov bl, byte ptr [0x973a14] */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x973a14u))) & 0xffu) << 0);
  /* 73116f push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 731170 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 731171 mov edi, 3 */ edi = 0x3u;
  /* 731176 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 731178 je 0x731191 */ if (zf) { goto L_731191; }
  /* 73117a mov eax, dword ptr [0x971f94] */ eax = LD32((uint32_t)(0x971f94u));
  /* 73117f mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 731181 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 731182 push 8 */ { uint32_t v = 0x8u; esp -= 4; ST32(esp, v); }
  /* 731184 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 731185 call dword ptr [ecx + 0xe4] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(ecx + 0xe4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x73118bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x731185u); }
  /* 73118b mov dword ptr [0x973a50], edi */ ST32((uint32_t)(0x973a50u), edi);
L_731191:
  /* 731191 mov eax, dword ptr [0x973a4c] */ eax = LD32((uint32_t)(0x973a4cu));
  /* 731196 mov ebp, 1 */ ebp = 0x1u;
  /* 73119b cmp eax, ebp */ { uint32_t a = eax, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 73119d je 0x7311b6 */ if (zf) { goto L_7311b6; }
  /* 73119f mov eax, dword ptr [0x971f94] */ eax = LD32((uint32_t)(0x971f94u));
  /* 7311a4 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 7311a6 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 7311a7 push 0x16 */ { uint32_t v = 0x16u; esp -= 4; ST32(esp, v); }
  /* 7311a9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7311aa call dword ptr [edx + 0xe4] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0xe4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x7311b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x7311aau); }
  /* 7311b0 mov dword ptr [0x973a4c], ebp */ ST32((uint32_t)(0x973a4cu), ebp);
L_7311b6:
  /* 7311b6 mov eax, dword ptr [0x973a18] */ eax = LD32((uint32_t)(0x973a18u));
  /* 7311bb test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7311bd je 0x7311db */ if (zf) { goto L_7311db; }
  /* 7311bf mov eax, dword ptr [0x971f94] */ eax = LD32((uint32_t)(0x971f94u));
  /* 7311c4 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 7311c6 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 7311c8 push 7 */ { uint32_t v = 0x7u; esp -= 4; ST32(esp, v); }
  /* 7311ca push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7311cb call dword ptr [ecx + 0xe4] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(ecx + 0xe4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x7311d1u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x7311cbu); }
  /* 7311d1 mov dword ptr [0x973a18], 0 */ ST32((uint32_t)(0x973a18u), 0x0u);
L_7311db:
  /* 7311db mov al, byte ptr [0x973a14] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x973a14u))) & 0xffu) << 0);
  /* 7311e0 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 7311e2 je 0x7311fd */ if (zf) { goto L_7311fd; }
  /* 7311e4 mov eax, dword ptr [0x971f94] */ eax = LD32((uint32_t)(0x971f94u));
  /* 7311e9 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 7311eb push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 7311ed push 0xe */ { uint32_t v = 0xeu; esp -= 4; ST32(esp, v); }
  /* 7311ef push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7311f0 call dword ptr [edx + 0xe4] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0xe4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x7311f6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x7311f0u); }
  /* 7311f6 mov byte ptr [0x973a14], 0 */ ST8((uint32_t)(0x973a14u), 0x0u);
L_7311fd:
  /* 7311fd push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 7311ff push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 731201 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 731203 mov ecx, 0x9739a0 */ ecx = 0x9739a0u;
  /* 731208 call 0x774a90 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23615)) { c->esp -= 4; ST32(c->esp, 0x73120du); f_774a90(c); RC_CHECKRET(0x73120du, 0x774a90u, 0x73120du); } else rc_native(c, 0x774a90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x731208u); }
  /* 73120d mov al, byte ptr [0x972ab0] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972ab0u))) & 0xffu) << 0);
  /* 731212 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 731214 je 0x73122f */ if (zf) { goto L_73122f; }
  /* 731216 push 0x975788 */ { uint32_t v = 0x975788u; esp -= 4; ST32(esp, v); }
  /* 73121b call 0x772270 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(23548)) { c->esp -= 4; ST32(c->esp, 0x731220u); f_772270(c); RC_CHECKRET(0x731220u, 0x772270u, 0x731220u); } else rc_native(c, 0x772270u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x73121bu); }
  /* 731220 push 0x9757dc */ { uint32_t v = 0x9757dcu; esp -= 4; ST32(esp, v); }
  /* 731225 call 0x772250 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(23547)) { c->esp -= 4; ST32(c->esp, 0x73122au); f_772250(c); RC_CHECKRET(0x73122au, 0x772250u, 0x73122au); } else rc_native(c, 0x772250u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x731225u); }
  /* 73122a add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 73122d jmp 0x7312a3 */ goto L_7312a3;
L_73122f:
  /* 73122f mov edx, dword ptr [0x971f00] */ edx = LD32((uint32_t)(c->tls[4] + 0x0u));
  /* 731235 mov eax, dword ptr [0x971f94] */ eax = LD32((uint32_t)(0x971f94u));
  /* 73123a mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 73123c add edx, 0x24c */ { uint32_t a = edx, b = 0x24cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 731242 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 731243 push 0x100 */ { uint32_t v = 0x100u; esp -= 4; ST32(esp, v); }
  /* 731248 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 731249 call dword ptr [ecx + 0xb0] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(ecx + 0xb0u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x73124fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x731249u); }
  /* 73124f mov edx, dword ptr [0x973944] */ edx = LD32((uint32_t)(0x973944u));
  /* 731255 mov eax, dword ptr [0x971f94] */ eax = LD32((uint32_t)(0x971f94u));
  /* 73125a mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 73125c push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 73125d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 73125e call dword ptr [ecx + 0x15c] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(ecx + 0x15cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x731264u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x73125eu); }
  /* 731264 push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 731266 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 731267 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 731269 call 0x76dc70 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23432)) { c->esp -= 4; ST32(c->esp, 0x73126eu); f_76dc70(c); RC_CHECKRET(0x73126eu, 0x76dc70u, 0x73126eu); } else rc_native(c, 0x76dc70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx); RC_CHECKFPU(fd0 + 0, 0x731269u); }
  /* 73126e push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 731270 push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 731272 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 731274 call 0x76dc70 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23432)) { c->esp -= 4; ST32(c->esp, 0x731279u); f_76dc70(c); RC_CHECKRET(0x731279u, 0x76dc70u, 0x731279u); } else rc_native(c, 0x76dc70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx); RC_CHECKFPU(fd0 + 0, 0x731274u); }
  /* 731279 push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 73127b push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 73127d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 73127f call 0x76dc70 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23432)) { c->esp -= 4; ST32(c->esp, 0x731284u); f_76dc70(c); RC_CHECKRET(0x731284u, 0x76dc70u, 0x731284u); } else rc_native(c, 0x76dc70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx); RC_CHECKFPU(fd0 + 0, 0x73127fu); }
  /* 731284 push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 731286 push 5 */ { uint32_t v = 0x5u; esp -= 4; ST32(esp, v); }
  /* 731288 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 73128a call 0x76dc70 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23432)) { c->esp -= 4; ST32(c->esp, 0x73128fu); f_76dc70(c); RC_CHECKRET(0x73128fu, 0x76dc70u, 0x73128fu); } else rc_native(c, 0x76dc70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx); RC_CHECKFPU(fd0 + 0, 0x73128au); }
  /* 73128f push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 731290 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 731291 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 731292 call 0x76dc70 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23432)) { c->esp -= 4; ST32(c->esp, 0x731297u); f_76dc70(c); RC_CHECKRET(0x731297u, 0x76dc70u, 0x731297u); } else rc_native(c, 0x76dc70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx); RC_CHECKFPU(fd0 + 0, 0x731292u); }
  /* 731297 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 731298 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 73129a push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 73129b call 0x76dc70 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23432)) { c->esp -= 4; ST32(c->esp, 0x7312a0u); f_76dc70(c); RC_CHECKRET(0x7312a0u, 0x76dc70u, 0x7312a0u); } else rc_native(c, 0x76dc70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx); RC_CHECKFPU(fd0 + 0, 0x73129bu); }
  /* 7312a0 add esp, 0x48 */ { uint32_t a = esp, b = 0x48u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_7312a3:
  /* 7312a3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7312a4 mov esi, dword ptr [esp + 0x80] */ esi = LD32((uint32_t)(esp + 0x80u));
  /* 7312ab push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7312ac push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 7312ad push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7312ae push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 7312b0 call 0x7754b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23632)) { c->esp -= 4; ST32(c->esp, 0x7312b5u); f_7754b0(c); RC_CHECKRET(0x7312b5u, 0x7754b0u, 0x7312b5u); } else rc_native(c, 0x7754b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x7312b0u); }
  /* 7312b5 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7312b6 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 7312b7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 7312b9 call 0x76dc30 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(23431)) { c->esp -= 4; ST32(c->esp, 0x7312beu); f_76dc30(c); RC_CHECKRET(0x7312beu, 0x76dc30u, 0x7312beu); } else rc_native(c, 0x76dc30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x7312b9u); }
  /* 7312be push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7312bf push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 7312c1 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 7312c3 call 0x76dc30 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(23431)) { c->esp -= 4; ST32(c->esp, 0x7312c8u); f_76dc30(c); RC_CHECKRET(0x7312c8u, 0x76dc30u, 0x7312c8u); } else rc_native(c, 0x76dc30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x7312c3u); }
  /* 7312c8 mov edi, dword ptr [esp + 0xac] */ edi = LD32((uint32_t)(esp + 0xacu));
  /* 7312cf mov edx, dword ptr [edi + 0x40] */ edx = LD32((uint32_t)(edi + 0x40u));
  /* 7312d2 mov edx, dword ptr [edx] */ edx = LD32((uint32_t)(edx));
  /* 7312d4 mov eax, dword ptr [0x971f94] */ eax = LD32((uint32_t)(0x971f94u));
  /* 7312d9 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 7312db add esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7312de push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 7312df push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 7312e1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7312e2 call dword ptr [ecx + 0x94] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(ecx + 0x94u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x7312e8u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x7312e2u); }
  /* 7312e8 fild dword ptr [esi + 0x18] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esi + 0x18u)));
  /* 7312eb mov eax, dword ptr [esi + 0x18] */ eax = LD32((uint32_t)(esi + 0x18u));
  /* 7312ee test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7312f0 jge 0x7312f8 */ if ((sf==of)) { goto L_7312f8; }
  /* 7312f2 fadd dword ptr [0x86f860] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(0x86f860u));
L_7312f8:
  /* 7312f8 fld dword ptr [0x870d44] */ s1 = ((rc_ff)LDF32((uint32_t)(0x870d44u)));
  /* 7312fe mov ecx, dword ptr [esi + 0x1c] */ ecx = LD32((uint32_t)(esi + 0x1cu));
  /* 731301 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 731303 fdiv st(1) */ s1 = s1 / s0;
  /* 731305 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s1); ;
  /* 731309 fild dword ptr [esi + 0x1c] */ s1 = ((rc_ff)(int32_t)LD32((uint32_t)(esi + 0x1cu)));
  /* 73130c jge 0x731314 */ if ((sf==of)) { goto L_731314; }
  /* 73130e fadd dword ptr [0x86f860] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(0x86f860u));
L_731314:
  /* 731314 fld dword ptr [0x870d44] */ s2 = ((rc_ff)LDF32((uint32_t)(0x870d44u)));
  /* 73131a mov eax, dword ptr [esp + 0x88] */ eax = LD32((uint32_t)(esp + 0x88u));
  /* 731321 fdiv st(1) */ s2 = s2 / s1;
  /* 731323 mov edx, dword ptr [edi + 0x18] */ edx = LD32((uint32_t)(edi + 0x18u));
  /* 731326 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 731328 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s2); ;
  /* 73132c fild dword ptr [eax] */ s2 = ((rc_ff)(int32_t)LD32((uint32_t)(eax)));
  /* 73132e fst dword ptr [esp + 0x80] */ STF32((uint32_t)(esp + 0x80u), s2);
  /* 731335 fdiv st(2) */ s2 = s2 / s0;
  /* 731337 fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s2); ;
  /* 73133b fild dword ptr [eax + 4] */ s2 = ((rc_ff)(int32_t)LD32((uint32_t)(eax + 0x4u)));
  /* 73133e fst dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s2);
  /* 731342 fdiv st(1) */ s2 = s2 / s1;
  /* 731344 fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s2); ;
  /* 731348 fild dword ptr [eax + 8] */ s2 = ((rc_ff)(int32_t)LD32((uint32_t)(eax + 0x8u)));
  /* 73134b fst dword ptr [esp + 0x88] */ STF32((uint32_t)(esp + 0x88u), s2);
  /* 731352 fdiv st(2) */ s2 = s2 / s0;
  /* 731354 fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s2); ;
  /* 731358 fild dword ptr [eax + 0xc] */ s2 = ((rc_ff)(int32_t)LD32((uint32_t)(eax + 0xcu)));
  /* 73135b fst dword ptr [esp + 0x84] */ STF32((uint32_t)(esp + 0x84u), s2);
  /* 731362 fdiv st(1) */ s2 = s2 / s1;
  /* 731364 fstp st(2) */ s0 = s2; ;
  /* 731366 fstp st(0) */ s1 = s1; ;
  /* 731368 fild dword ptr [edi + 0x18] */ s1 = ((rc_ff)(int32_t)LD32((uint32_t)(edi + 0x18u)));
  /* 73136b jge 0x731373 */ if ((sf==of)) { goto L_731373; }
  /* 73136d fadd dword ptr [0x86f860] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(0x86f860u));
L_731373:
  /* 731373 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s1); ;
  /* 731377 mov eax, dword ptr [edi + 0x1c] */ eax = LD32((uint32_t)(edi + 0x1cu));
  /* 73137a test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 73137c fld dword ptr [esp + 0x80] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x80u)));
  /* 731383 fdiv dword ptr [esp + 0x10] */ s1 = s1 / (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 731387 fadd st(0), st(0) */ s1 = s1 + s1;
  /* 731389 fsub dword ptr [0x86f840] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(0x86f840u));
  /* 73138f fild dword ptr [edi + 0x1c] */ s2 = ((rc_ff)(int32_t)LD32((uint32_t)(edi + 0x1cu)));
  /* 731392 jge 0x73139a */ if ((sf==of)) { goto L_73139a; }
  /* 731394 fadd dword ptr [0x86f860] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(0x86f860u));
L_73139a:
  /* 73139a fstp dword ptr [esp + 0x80] */ STF32((uint32_t)(esp + 0x80u), s2); ;
  /* 7313a1 push 0x14 */ { uint32_t v = 0x14u; esp -= 4; ST32(esp, v); }
  /* 7313a3 fld dword ptr [esp + 0x88] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x88u)));
  /* 7313aa mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 7313b2 fdiv dword ptr [esp + 0x84] */ s2 = s2 / (rc_ff)LDF32((uint32_t)(esp + 0x84u));
  /* 7313b9 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 7313c1 mov dword ptr [esp + 0x60], 0 */ ST32((uint32_t)(esp + 0x60u), 0x0u);
  /* 7313c9 mov dword ptr [esp + 0x74], 0 */ ST32((uint32_t)(esp + 0x74u), 0x0u);
  /* 7313d1 fadd st(0), st(0) */ s2 = s2 + s2;
  /* 7313d3 fsub dword ptr [0x86f840] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(0x86f840u));
  /* 7313d9 fld dword ptr [esp + 0x8c] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x8cu)));
  /* 7313e0 fdiv dword ptr [esp + 0x14] */ s3 = s3 / (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 7313e4 fadd st(0), st(0) */ s3 = s3 + s3;
  /* 7313e6 fsub dword ptr [0x86f840] */ s3 = s3 - (rc_ff)LDF32((uint32_t)(0x86f840u));
  /* 7313ec fstp dword ptr [esp + 0x88] */ STF32((uint32_t)(esp + 0x88u), s3); ;
  /* 7313f3 fld dword ptr [esp + 0x18] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 7313f7 mov ecx, dword ptr [esp + 0x88] */ ecx = LD32((uint32_t)(esp + 0x88u));
  /* 7313fe fdiv dword ptr [esp + 0x84] */ s3 = s3 / (rc_ff)LDF32((uint32_t)(esp + 0x84u));
  /* 731405 mov dword ptr [esp + 0x44], ecx */ ST32((uint32_t)(esp + 0x44u), ecx);
  /* 731409 mov dword ptr [esp + 0x6c], ecx */ ST32((uint32_t)(esp + 0x6cu), ecx);
  /* 73140d fadd st(0), st(0) */ s3 = s3 + s3;
  /* 73140f fsub dword ptr [0x86f840] */ s3 = s3 - (rc_ff)LDF32((uint32_t)(0x86f840u));
  /* 731415 fstp dword ptr [esp + 0x84] */ STF32((uint32_t)(esp + 0x84u), s3); ;
  /* 73141c fld st(1) */ s3 = (s1);
  /* 73141e mov edx, dword ptr [esp + 0x84] */ edx = LD32((uint32_t)(esp + 0x84u));
  /* 731425 fstp dword ptr [esp + 0x30] */ STF32((uint32_t)(esp + 0x30u), s3); ;
  /* 731429 mov dword ptr [esp + 0x5c], edx */ ST32((uint32_t)(esp + 0x5cu), edx);
  /* 73142d mov dword ptr [esp + 0x70], edx */ ST32((uint32_t)(esp + 0x70u), edx);
  /* 731431 fst dword ptr [esp + 0x34] */ STF32((uint32_t)(esp + 0x34u), s2);
  /* 731435 lea edx, [esp + 0x30] */ edx = (uint32_t)(esp + 0x30u);
  /* 731439 fld dword ptr [esp + 0x24] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 73143d push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 73143e fadd dword ptr [esp + 0x20] */ s3 = s3 + (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 731442 push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 731444 push 5 */ { uint32_t v = 0x5u; esp -= 4; ST32(esp, v); }
  /* 731446 fst dword ptr [esp + 0x98] */ STF32((uint32_t)(esp + 0x98u), s3);
  /* 73144d fstp dword ptr [esp + 0x48] */ STF32((uint32_t)(esp + 0x48u), s3); ;
  /* 731451 mov eax, dword ptr [esp + 0x98] */ eax = LD32((uint32_t)(esp + 0x98u));
  /* 731458 fld dword ptr [esp + 0x34] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x34u)));
  /* 73145c mov dword ptr [esp + 0x70], eax */ ST32((uint32_t)(esp + 0x70u), eax);
  /* 731460 fadd dword ptr [esp + 0x2c] */ s3 = s3 + (rc_ff)LDF32((uint32_t)(esp + 0x2cu));
  /* 731464 fst dword ptr [esp + 0x4c] */ STF32((uint32_t)(esp + 0x4cu), s3);
  /* 731468 fxch st(1) */ { f80 t = s3; s3 = s2; s2 = t; }
  /* 73146a fstp dword ptr [esp + 0x54] */ STF32((uint32_t)(esp + 0x54u), s3); ;
  /* 73146e fld dword ptr [esp + 0x38] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 731472 fadd dword ptr [esp + 0x28] */ s3 = s3 + (rc_ff)LDF32((uint32_t)(esp + 0x28u));
  /* 731476 fst dword ptr [esp + 0x38] */ STF32((uint32_t)(esp + 0x38u), s3);
  /* 73147a mov eax, dword ptr [esp + 0x38] */ eax = LD32((uint32_t)(esp + 0x38u));
  /* 73147e fstp dword ptr [esp + 0x5c] */ STF32((uint32_t)(esp + 0x5cu), s3); ;
  /* 731482 mov dword ptr [esp + 0x84], eax */ ST32((uint32_t)(esp + 0x84u), eax);
  /* 731489 mov eax, dword ptr [0x971f94] */ eax = LD32((uint32_t)(0x971f94u));
  /* 73148e fstp dword ptr [esp + 0x60] */ STF32((uint32_t)(esp + 0x60u), s2); ;
  /* 731492 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 731493 fstp dword ptr [esp + 0x68] */ STF32((uint32_t)(esp + 0x68u), s1); ;
  /* 731497 fadd dword ptr [esp + 0x30] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x30u));
  /* 73149b fst dword ptr [esp + 0x78] */ STF32((uint32_t)(esp + 0x78u), s0);
  /* 73149f fstp dword ptr [esp + 0x8c] */ STF32((uint32_t)(esp + 0x8cu), s0); ;
  /* 7314a6 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 7314a8 call dword ptr [ecx + 0x14c] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(ecx + 0x14cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x7314aeu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x7314a8u); }
  /* 7314ae cmp byte ptr [0x973a14], bl */ { uint32_t A = (uint32_t)(0x973a14u); uint32_t a = LD8(A), b = (ebx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 7314b4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 7314b5 je 0x7314d1 */ if (zf) { goto L_7314d1; }
  /* 7314b7 mov eax, dword ptr [0x971f94] */ eax = LD32((uint32_t)(0x971f94u));
  /* 7314bc mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 7314be movzx edx, bl */ edx = ((ebx & 0xffu) & 0xffffffffu);
  /* 7314c1 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 7314c2 push 0xe */ { uint32_t v = 0xeu; esp -= 4; ST32(esp, v); }
  /* 7314c4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7314c5 call dword ptr [ecx + 0xe4] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(ecx + 0xe4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x7314cbu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x7314c5u); }
  /* 7314cb mov byte ptr [0x973a14], bl */ ST8((uint32_t)(0x973a14u), (ebx & 0xffu));
L_7314d1:
  /* 7314d1 cmp dword ptr [0x973a18], ebp */ { uint32_t A = (uint32_t)(0x973a18u); uint32_t a = LD32(A), b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7314d7 je 0x7314f0 */ if (zf) { goto L_7314f0; }
  /* 7314d9 mov eax, dword ptr [0x971f94] */ eax = LD32((uint32_t)(0x971f94u));
  /* 7314de mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 7314e0 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 7314e1 push 7 */ { uint32_t v = 0x7u; esp -= 4; ST32(esp, v); }
  /* 7314e3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7314e4 call dword ptr [ecx + 0xe4] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(ecx + 0xe4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x7314eau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x7314e4u); }
  /* 7314ea mov dword ptr [0x973a18], ebp */ ST32((uint32_t)(0x973a18u), ebp);
L_7314f0:
  /* 7314f0 mov eax, dword ptr [0x971f00] */ eax = LD32((uint32_t)(c->tls[4] + 0x0u));
  /* 7314f5 mov edx, dword ptr [eax + 0x338] */ edx = LD32((uint32_t)(eax + 0x338u));
  /* 7314fb mov eax, dword ptr [eax + 0x334] */ eax = LD32((uint32_t)(eax + 0x334u));
  /* 731501 push 6 */ { uint32_t v = 0x6u; esp -= 4; ST32(esp, v); }
  /* 731503 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 731505 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 731506 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 731507 call 0x771970 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23533)) { c->esp -= 4; ST32(c->esp, 0x73150cu); f_771970(c); RC_CHECKRET(0x73150cu, 0x771970u, 0x73150cu); } else rc_native(c, 0x771970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x731507u); }
  /* 73150c add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 73150f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 731510 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 731511 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 731512 add esp, 0x6c */ { uint32_t a = esp, b = 0x6cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 731515 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x731160u); RC_RETCHK(ebp, 0x731160u); RC_RETCHK(edi, 0x731160u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_731520(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21647);
  /* 731520 mov eax, ecx */ eax = ecx;
  /* 731522 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 731526 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 731528 mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 73152c jmp dword ptr [edx + 0xc] */ { uint32_t t = LD32((uint32_t)(edx + 0xcu)); SYNC_OUT; rc_jmp(c, t, 0x73152cu); return; }
}

void __attribute__((hot)) f_731530(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21648);
  /* 731530 mov eax, ecx */ eax = ecx;
  /* 731532 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 731536 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 731538 mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 73153c jmp dword ptr [edx + 8] */ { uint32_t t = LD32((uint32_t)(edx + 0x8u)); SYNC_OUT; rc_jmp(c, t, 0x73153cu); return; }
}

void __attribute__((hot)) f_731540(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21649);
  /* 731540 mov eax, ecx */ eax = ecx;
  /* 731542 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 731546 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 731548 mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 73154c jmp dword ptr [edx + 4] */ { uint32_t t = LD32((uint32_t)(edx + 0x4u)); SYNC_OUT; rc_jmp(c, t, 0x73154cu); return; }
}

void f_731550(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21650);
  /* 731550 mov eax, ecx */ eax = ecx;
  /* 731552 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 731556 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 731558 mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 73155c jmp dword ptr [edx] */ { uint32_t t = LD32((uint32_t)(edx)); SYNC_OUT; rc_jmp(c, t, 0x73155cu); return; }
}

void f_731560(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21651);
  /* 731560 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x731560u); RC_RETCHK(ecx, 0x731560u); RC_RETCHK(edx, 0x731560u); RC_RETCHK(ebx, 0x731560u); RC_RETCHK(ebp, 0x731560u); RC_RETCHK(esi, 0x731560u); RC_RETCHK(edi, 0x731560u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_731570(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21652);
  /* 731570 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 731574 fld dword ptr [ecx + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 731577 fmul dword ptr [eax + 0x138] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax + 0x138u));
  /* 73157d fstp dword ptr [eax + 0x138] */ STF32((uint32_t)(eax + 0x138u), s0); ;
  /* 731583 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x731570u); RC_RETCHK(edx, 0x731570u); RC_RETCHK(ebx, 0x731570u); RC_RETCHK(ebp, 0x731570u); RC_RETCHK(esi, 0x731570u); RC_RETCHK(edi, 0x731570u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_731590(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21653);
  /* 731590 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 731592 jmp dword ptr [eax + 0x1c] */ { uint32_t t = LD32((uint32_t)(eax + 0x1cu)); SYNC_OUT; rc_jmp(c, t, 0x731592u); return; }
}

void f_7315a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21654);
  /* 7315a0 mov eax, dword ptr [0x973840] */ eax = LD32((uint32_t)(0x973840u));
  /* 7315a5 sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7315a8 push 0x8a9e4c */ { uint32_t v = 0x8a9e4cu; esp -= 4; ST32(esp, v); }
  /* 7315ad lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 7315b1 mov dword ptr [0x96f9e4], 0 */ ST32((uint32_t)(0x96f9e4u), 0x0u);
  /* 7315bb mov dword ptr [0x96f9e8], 0xc2 */ ST32((uint32_t)(0x96f9e8u), 0xc2u);
  /* 7315c5 mov dword ptr [0x96f9d8], eax */ ST32((uint32_t)(0x96f9d8u), eax);
  /* 7315ca mov dword ptr [0x96f99c], 2 */ ST32((uint32_t)(0x96f99cu), 0x2u);
  /* 7315d4 mov dword ptr [0x96f9a0], 0xc2 */ ST32((uint32_t)(0x96f9a0u), 0xc2u);
  /* 7315de mov dword ptr [0x96f990], eax */ ST32((uint32_t)(0x96f990u), eax);
  /* 7315e3 mov dword ptr [0x96fc34], 2 */ ST32((uint32_t)(0x96fc34u), 0x2u);
  /* 7315ed mov dword ptr [0x96fc38], 0x82 */ ST32((uint32_t)(0x96fc38u), 0x82u);
  /* 7315f7 call 0x4018d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(46)) { c->esp -= 4; ST32(c->esp, 0x7315fcu); f_4018d0(c); RC_CHECKRET(0x7315fcu, 0x4018d0u, 0x7315fcu); } else rc_native(c, 0x4018d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 7315fc lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 7315ff push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 731600 call 0x773230 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23579)) { c->esp -= 4; ST32(c->esp, 0x731605u); f_773230(c); RC_CHECKRET(0x731605u, 0x773230u, 0x731605u); } else rc_native(c, 0x773230u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 731605 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 731608 push 0x8a9e38 */ { uint32_t v = 0x8a9e38u; esp -= 4; ST32(esp, v); }
  /* 73160d lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 731611 mov dword ptr [0x96fc28], eax */ ST32((uint32_t)(0x96fc28u), eax);
  /* 731616 mov dword ptr [0x96fb2c], 2 */ ST32((uint32_t)(0x96fb2cu), 0x2u);
  /* 731620 mov dword ptr [0x96fb30], 0xc2 */ ST32((uint32_t)(0x96fb30u), 0xc2u);
  /* 73162a call 0x4018d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(46)) { c->esp -= 4; ST32(c->esp, 0x73162fu); f_4018d0(c); RC_CHECKRET(0x73162fu, 0x4018d0u, 0x73162fu); } else rc_native(c, 0x4018d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 73162f lea ecx, [esp] */ ecx = (uint32_t)(esp);
  /* 731632 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 731633 call 0x773230 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23579)) { c->esp -= 4; ST32(c->esp, 0x731638u); f_773230(c); RC_CHECKRET(0x731638u, 0x773230u, 0x731638u); } else rc_native(c, 0x773230u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 731638 mov dword ptr [0x96fb20], eax */ ST32((uint32_t)(0x96fb20u), eax);
  /* 73163d add esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 731640 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x7315a0u); RC_RETCHK(ebp, 0x7315a0u); RC_RETCHK(esi, 0x7315a0u); RC_RETCHK(edi, 0x7315a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_731650(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21655);
  /* 731650 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 731652 push 0x8448e8 */ { uint32_t v = 0x8448e8u; esp -= 4; ST32(esp, v); }
  /* 731657 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 73165d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 73165e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 731665 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 731666 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 731667 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 731668 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 731669 mov edi, ecx */ edi = ecx;
  /* 73166b mov dword ptr [esp + 0xc], edi */ ST32((uint32_t)(esp + 0xcu), edi);
  /* 73166f mov dword ptr [edi], 0x8a9e58 */ ST32((uint32_t)(edi), 0x8a9e58u);
  /* 731675 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 73167d lea esi, [edi + 0x18] */ esi = (uint32_t)(edi + 0x18u);
  /* 731680 mov ebx, 4 */ ebx = 0x4u;
L_731685:
  /* 731685 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 731687 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 731689 je 0x731694 */ if (zf) { goto L_731694; }
  /* 73168b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 73168c call 0x773380 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23586)) { c->esp -= 4; ST32(c->esp, 0x731691u); f_773380(c); RC_CHECKRET(0x731691u, 0x773380u, 0x731691u); } else rc_native(c, 0x773380u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 731691 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_731694:
  /* 731694 add esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 731697 dec ebx */ { uint32_t a = ebx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 731698 jne 0x731685 */ if (!zf) { BARRIER; goto L_731685; }
  /* 73169a mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 73169e mov dword ptr [edi], 0x8a9dcc */ ST32((uint32_t)(edi), 0x8a9dccu);
  /* 7316a4 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 7316a5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 7316a6 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 7316a7 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 7316ae add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7316b1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x731650u); RC_RETCHK(ebp, 0x731650u); RC_RETCHK(esi, 0x731650u); RC_RETCHK(edi, 0x731650u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_7316c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21656);
  /* 7316c0 sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7316c3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7316c4 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7316c5 mov edi, dword ptr [esp + 0x2c] */ edi = LD32((uint32_t)(esp + 0x2cu));
  /* 7316c9 mov esi, ecx */ esi = ecx;
  /* 7316cb mov eax, dword ptr [esi + edi*4 + 0x18] */ eax = LD32((uint32_t)(esi + edi*4 + 0x18u));
  /* 7316cf test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7316d1 je 0x7316dc */ if (zf) { goto L_7316dc; }
  /* 7316d3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7316d4 call 0x773380 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23586)) { c->esp -= 4; ST32(c->esp, 0x7316d9u); f_773380(c); RC_CHECKRET(0x7316d9u, 0x773380u, 0x7316d9u); } else rc_native(c, 0x773380u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 7316d9 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_7316dc:
  /* 7316dc mov eax, dword ptr [esp + 0x30] */ eax = LD32((uint32_t)(esp + 0x30u));
  /* 7316e0 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7316e2 je 0x73170c */ if (zf) { goto L_73170c; }
  /* 7316e4 cmp byte ptr [eax], 0 */ { uint32_t A = (uint32_t)(eax); uint32_t a = LD8(A), b = 0x0u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 7316e7 je 0x73170c */ if (zf) { goto L_73170c; }
  /* 7316e9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7316ea lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 7316ee call 0x4018d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(46)) { c->esp -= 4; ST32(c->esp, 0x7316f3u); f_4018d0(c); RC_CHECKRET(0x7316f3u, 0x4018d0u, 0x7316f3u); } else rc_native(c, 0x4018d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 7316f3 lea eax, [esp + 8] */ eax = (uint32_t)(esp + 0x8u);
  /* 7316f7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7316f8 call 0x773290 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23582)) { c->esp -= 4; ST32(c->esp, 0x7316fdu); f_773290(c); RC_CHECKRET(0x7316fdu, 0x773290u, 0x7316fdu); } else rc_native(c, 0x773290u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 7316fd add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 731700 mov dword ptr [esi + edi*4 + 0x18], eax */ ST32((uint32_t)(esi + edi*4 + 0x18u), eax);
  /* 731704 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 731705 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 731706 add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 731709 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x7316c0u); RC_RETCHK(ebp, 0x7316c0u); RC_RETCHK(esi, 0x7316c0u); RC_RETCHK(edi, 0x7316c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_73170c:
  /* 73170c cmp edi, 4 */ { uint32_t a = edi, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 73170f jae 0x731719 */ if (!cf) { goto L_731719; }
  /* 731711 mov dword ptr [esi + edi*4 + 0x18], 0 */ ST32((uint32_t)(esi + edi*4 + 0x18u), 0x0u);
L_731719:
  /* 731719 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 73171a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 73171b add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 73171e ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x7316c0u); RC_RETCHK(ebp, 0x7316c0u); RC_RETCHK(esi, 0x7316c0u); RC_RETCHK(edi, 0x7316c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_731730(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21657);
  /* 731730 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 731731 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 731735 mov eax, esi */ eax = esi;
  /* 731737 shr eax, 5 */ { uint32_t a = eax, n = 0x5u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 73173a and al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 73173c mov edx, esi */ edx = esi;
  /* 73173e shr edx, 6 */ { uint32_t a = edx, n = 0x6u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 731741 shl al, 1 */ { uint32_t a = (eax & 0xffu), n = 0x1u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffu); cf = n <= 8 ? (a >> (8 - n)) & 1 : 0; of = ((r >> 7) & 1) ^ cf; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); } }
  /* 731743 and dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); edx = (edx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 731746 or al, dl */ { uint32_t a = (eax & 0xffu), b = (edx & 0xffu), r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 731748 mov dl, byte ptr [ecx + 0x48] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x48u))) & 0xffu) << 0);
  /* 73174b shl al, 3 */ { uint32_t a = (eax & 0xffu), n = 0x3u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffu); cf = n <= 8 ? (a >> (8 - n)) & 1 : 0; of = ((r >> 7) & 1) ^ cf; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); } }
  /* 73174e and dl, 0xe7 */ { uint32_t a = (edx & 0xffu), b = 0xe7u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); edx = (edx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 731751 or al, dl */ { uint32_t a = (eax & 0xffu), b = (edx & 0xffu), r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 731753 mov dword ptr [ecx + 0x30], esi */ ST32((uint32_t)(ecx + 0x30u), esi);
  /* 731756 mov byte ptr [ecx + 0x48], al */ ST8((uint32_t)(ecx + 0x48u), (eax & 0xffu));
  /* 731759 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 73175a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x731730u); RC_RETCHK(ebx, 0x731730u); RC_RETCHK(ebp, 0x731730u); RC_RETCHK(esi, 0x731730u); RC_RETCHK(edi, 0x731730u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->esi = esi); return;
}

void f_731760(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21658);
  /* 731760 mov ecx, dword ptr [0x9682e0] */ ecx = LD32((uint32_t)(0x9682e0u));
  /* 731766 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 731768 call 0x514a50 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7870)) { c->esp -= 4; ST32(c->esp, 0x73176du); f_514a50(c); RC_CHECKRET(0x73176du, 0x514a50u, 0x73176du); } else rc_native(c, 0x514a50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 73176d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x731760u); RC_RETCHK(ebx, 0x731760u); RC_RETCHK(ebp, 0x731760u); RC_RETCHK(esi, 0x731760u); RC_RETCHK(edi, 0x731760u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_731770(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21659);
  /* 731770 fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 731774 fsub dword ptr [esp + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x4u));
  /* 731778 fabs  */ s0 = fabs((double)(s0));
  /* 73177a fcomp dword ptr [0x8a9e7c] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x8a9e7cu))); ;
  /* 731780 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 731782 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 731785 jp 0x73178d */ if (pf) { goto L_73178d; }
  /* 731787 mov eax, 1 */ eax = 0x1u;
  /* 73178c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x731770u); RC_RETCHK(edx, 0x731770u); RC_RETCHK(ebx, 0x731770u); RC_RETCHK(ebp, 0x731770u); RC_RETCHK(esi, 0x731770u); RC_RETCHK(edi, 0x731770u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_73178d:
  /* 73178d xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 73178f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x731770u); RC_RETCHK(edx, 0x731770u); RC_RETCHK(ebx, 0x731770u); RC_RETCHK(ebp, 0x731770u); RC_RETCHK(esi, 0x731770u); RC_RETCHK(edi, 0x731770u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_731790(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21660);
  /* 731790 fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 731796 fsub dword ptr [ecx] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(ecx));
  /* 731798 fabs  */ s0 = fabs((double)(s0));
  /* 73179a fcomp dword ptr [0x8a9e7c] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x8a9e7cu))); ;
  /* 7317a0 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 7317a2 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 7317a5 jp 0x7317dd */ if (pf) { goto L_7317dd; }
  /* 7317a7 fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 7317ad fsub dword ptr [ecx + 0x14] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(ecx + 0x14u));
  /* 7317b0 fabs  */ s0 = fabs((double)(s0));
  /* 7317b2 fcomp dword ptr [0x8a9e7c] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x8a9e7cu))); ;
  /* 7317b8 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 7317ba test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 7317bd jp 0x7317dd */ if (pf) { goto L_7317dd; }
  /* 7317bf fld dword ptr [0x871934] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871934u)));
  /* 7317c5 fsub dword ptr [ecx + 0x28] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(ecx + 0x28u));
  /* 7317c8 fabs  */ s0 = fabs((double)(s0));
  /* 7317ca fcomp dword ptr [0x8a9e7c] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x8a9e7cu))); ;
  /* 7317d0 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 7317d2 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 7317d5 jp 0x7317dd */ if (pf) { goto L_7317dd; }
  /* 7317d7 mov eax, 1 */ eax = 0x1u;
  /* 7317dc ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x731790u); RC_RETCHK(edx, 0x731790u); RC_RETCHK(ebx, 0x731790u); RC_RETCHK(ebp, 0x731790u); RC_RETCHK(esi, 0x731790u); RC_RETCHK(edi, 0x731790u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_7317dd:
  /* 7317dd xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 7317df ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x731790u); RC_RETCHK(edx, 0x731790u); RC_RETCHK(ebx, 0x731790u); RC_RETCHK(ebp, 0x731790u); RC_RETCHK(esi, 0x731790u); RC_RETCHK(edi, 0x731790u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_7317e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21661);
  /* 7317e0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7317e1 mov esi, ecx */ esi = ecx;
  /* 7317e3 mov eax, dword ptr [esi + 0x44] */ eax = LD32((uint32_t)(esi + 0x44u));
  /* 7317e6 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7317e8 je 0x7317fc */ if (zf) { goto L_7317fc; }
  /* 7317ea push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7317eb mov ecx, 0x96f810 */ ecx = 0x96f810u;
  /* 7317f0 call 0x742bb0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi)); if (RC_ON(22071)) { c->esp -= 4; ST32(c->esp, 0x7317f5u); f_742bb0(c); RC_CHECKRET(0x7317f5u, 0x742bb0u, 0x7317f5u); } else rc_native(c, 0x742bb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 7317f5 mov dword ptr [esi + 0x44], 0 */ ST32((uint32_t)(esi + 0x44u), 0x0u);
L_7317fc:
  /* 7317fc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 7317fd ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x7317e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_731800(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21662);
  /* 731800 mov eax, ecx */ eax = ecx;
  /* 731802 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 731804 mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 731807 mov dword ptr [eax], 0x8a9e80 */ ST32((uint32_t)(eax), 0x8a9e80u);
  /* 73180d mov dword ptr [eax + 0x10], ecx */ ST32((uint32_t)(eax + 0x10u), ecx);
  /* 731810 mov dword ptr [eax + 0x14], 0x3f800000 */ ST32((uint32_t)(eax + 0x14u), 0x3f800000u);
  /* 731817 mov dword ptr [eax + 0x18], ecx */ ST32((uint32_t)(eax + 0x18u), ecx);
  /* 73181a mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 73181d mov dword ptr [eax + 0xc], ecx */ ST32((uint32_t)(eax + 0xcu), ecx);
  /* 731820 mov dword ptr [eax + 0x1c], ecx */ ST32((uint32_t)(eax + 0x1cu), ecx);
  /* 731823 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x731800u); RC_RETCHK(ebx, 0x731800u); RC_RETCHK(ebp, 0x731800u); RC_RETCHK(esi, 0x731800u); RC_RETCHK(edi, 0x731800u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_731830(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21663);
  /* 731830 sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 731833 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 731834 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 731835 mov edi, dword ptr [esp + 0x2c] */ edi = LD32((uint32_t)(esp + 0x2cu));
  /* 731839 mov esi, ecx */ esi = ecx;
  /* 73183b mov eax, dword ptr [esi + edi*4 + 8] */ eax = LD32((uint32_t)(esi + edi*4 + 0x8u));
  /* 73183f test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 731841 je 0x73184c */ if (zf) { goto L_73184c; }
  /* 731843 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 731844 call 0x773380 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23586)) { c->esp -= 4; ST32(c->esp, 0x731849u); f_773380(c); RC_CHECKRET(0x731849u, 0x773380u, 0x731849u); } else rc_native(c, 0x773380u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 731849 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_73184c:
  /* 73184c mov eax, dword ptr [esp + 0x30] */ eax = LD32((uint32_t)(esp + 0x30u));
  /* 731850 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 731852 je 0x73188e */ if (zf) { goto L_73188e; }
  /* 731854 cmp byte ptr [eax], 0 */ { uint32_t A = (uint32_t)(eax); uint32_t a = LD8(A), b = 0x0u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 731857 je 0x73188e */ if (zf) { goto L_73188e; }
  /* 731859 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 73185a lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 73185e call 0x4018d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(46)) { c->esp -= 4; ST32(c->esp, 0x731863u); f_4018d0(c); RC_CHECKRET(0x731863u, 0x4018d0u, 0x731863u); } else rc_native(c, 0x4018d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 731863 lea eax, [esp + 8] */ eax = (uint32_t)(esp + 0x8u);
  /* 731867 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 731868 call 0x773290 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23582)) { c->esp -= 4; ST32(c->esp, 0x73186du); f_773290(c); RC_CHECKRET(0x73186du, 0x773290u, 0x73186du); } else rc_native(c, 0x773290u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 73186d mov dword ptr [esi + edi*4 + 8], eax */ ST32((uint32_t)(esi + edi*4 + 0x8u), eax);
  /* 731871 mov ecx, dword ptr [0x973838] */ ecx = LD32((uint32_t)(0x973838u));
  /* 731877 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 73187a cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 73187c jne 0x73189b */ if (!zf) { goto L_73189b; }
  /* 73187e mov dword ptr [esi + edi*4 + 8], 0 */ ST32((uint32_t)(esi + edi*4 + 0x8u), 0x0u);
  /* 731886 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 731887 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 731888 add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 73188b ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x731830u); RC_RETCHK(ebp, 0x731830u); RC_RETCHK(esi, 0x731830u); RC_RETCHK(edi, 0x731830u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_73188e:
  /* 73188e cmp edi, 1 */ { uint32_t a = edi, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 731891 jae 0x73189b */ if (!cf) { goto L_73189b; }
  /* 731893 mov dword ptr [esi + edi*4 + 8], 0 */ ST32((uint32_t)(esi + edi*4 + 0x8u), 0x0u);
L_73189b:
  /* 73189b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 73189c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 73189d add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7318a0 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x731830u); RC_RETCHK(ebp, 0x731830u); RC_RETCHK(esi, 0x731830u); RC_RETCHK(edi, 0x731830u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_7318b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21664);
  /* 7318b0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7318b1 mov esi, ecx */ esi = ecx;
  /* 7318b3 mov eax, dword ptr [esi + 0x1c] */ eax = LD32((uint32_t)(esi + 0x1cu));
  /* 7318b6 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7318b8 je 0x7318cc */ if (zf) { goto L_7318cc; }
  /* 7318ba push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7318bb mov ecx, 0x96f810 */ ecx = 0x96f810u;
  /* 7318c0 call 0x742bb0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi)); if (RC_ON(22071)) { c->esp -= 4; ST32(c->esp, 0x7318c5u); f_742bb0(c); RC_CHECKRET(0x7318c5u, 0x742bb0u, 0x7318c5u); } else rc_native(c, 0x742bb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 7318c5 mov dword ptr [esi + 0x1c], 0 */ ST32((uint32_t)(esi + 0x1cu), 0x0u);
L_7318cc:
  /* 7318cc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 7318cd ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x7318b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_7318d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21665);
  /* 7318d0 mov eax, ecx */ eax = ecx;
  /* 7318d2 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 7318d4 mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 7318d7 mov dword ptr [eax], 0x8a9ea4 */ ST32((uint32_t)(eax), 0x8a9ea4u);
  /* 7318dd mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 7318e0 mov dword ptr [eax + 0xc], ecx */ ST32((uint32_t)(eax + 0xcu), ecx);
  /* 7318e3 mov dword ptr [eax + 0x10], ecx */ ST32((uint32_t)(eax + 0x10u), ecx);
  /* 7318e6 mov edx, 0x3f800000 */ edx = 0x3f800000u;
  /* 7318eb mov dword ptr [eax + 0x14], edx */ ST32((uint32_t)(eax + 0x14u), edx);
  /* 7318ee mov dword ptr [eax + 0x24], edx */ ST32((uint32_t)(eax + 0x24u), edx);
  /* 7318f1 mov dword ptr [eax + 0x18], ecx */ ST32((uint32_t)(eax + 0x18u), ecx);
  /* 7318f4 mov dword ptr [eax + 0x1c], ecx */ ST32((uint32_t)(eax + 0x1cu), ecx);
  /* 7318f7 mov dword ptr [eax + 0x20], ecx */ ST32((uint32_t)(eax + 0x20u), ecx);
  /* 7318fa mov dl, byte ptr [eax + 0x38] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x38u))) & 0xffu) << 0);
  /* 7318fd and dl, 0xf7 */ { uint32_t a = (edx & 0xffu), b = 0xf7u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); edx = (edx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 731900 mov dword ptr [eax + 0x2c], ecx */ ST32((uint32_t)(eax + 0x2cu), ecx);
  /* 731903 mov dword ptr [eax + 0x30], ecx */ ST32((uint32_t)(eax + 0x30u), ecx);
  /* 731906 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 73190a or dl, 4 */ { uint32_t a = (edx & 0xffu), b = 0x4u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); edx = (edx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 73190d mov dword ptr [eax + 0x34], ecx */ ST32((uint32_t)(eax + 0x34u), ecx);
  /* 731910 mov byte ptr [eax + 0x38], dl */ ST8((uint32_t)(eax + 0x38u), (edx & 0xffu));
  /* 731913 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x7318d0u); RC_RETCHK(ebp, 0x7318d0u); RC_RETCHK(esi, 0x7318d0u); RC_RETCHK(edi, 0x7318d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_731920(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21666);
  /* 731920 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x731920u); RC_RETCHK(ecx, 0x731920u); RC_RETCHK(edx, 0x731920u); RC_RETCHK(ebx, 0x731920u); RC_RETCHK(ebp, 0x731920u); RC_RETCHK(esi, 0x731920u); RC_RETCHK(edi, 0x731920u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_731930(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21667);
  /* 731930 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 731932 jmp dword ptr [eax + 0x14] */ { uint32_t t = LD32((uint32_t)(eax + 0x14u)); SYNC_OUT; rc_jmp(c, t, 0x731932u); return; }
}

void f_731940(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21668);
  /* 731940 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 731944 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 731945 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 731946 lea esi, [ecx + 4] */ esi = (uint32_t)(ecx + 0x4u);
  /* 731949 mov ecx, 0x10 */ ecx = 0x10u;
  /* 73194e mov edi, eax */ edi = eax;
  /* 731950 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 731952 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 731953 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 731954 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x731940u); RC_RETCHK(ebx, 0x731940u); RC_RETCHK(ebp, 0x731940u); RC_RETCHK(esi, 0x731940u); RC_RETCHK(edi, 0x731940u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_731960(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21669);
  /* 731960 fld dword ptr [ecx + 0x3c] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x3cu)));
  /* 731963 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 731967 fld dword ptr [ecx + 0x38] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x38u)));
  /* 73196a mov ecx, dword ptr [ecx + 0x34] */ ecx = LD32((uint32_t)(ecx + 0x34u));
  /* 73196d fstp dword ptr [eax + 4] */ STF32((uint32_t)(eax + 0x4u), s1); ;
  /* 731970 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 731972 fstp dword ptr [eax + 8] */ STF32((uint32_t)(eax + 0x8u), s0); ;
  /* 731975 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x731960u); RC_RETCHK(ebx, 0x731960u); RC_RETCHK(ebp, 0x731960u); RC_RETCHK(esi, 0x731960u); RC_RETCHK(edi, 0x731960u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_731980(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21670);
  /* 731980 mov edx, dword ptr [ecx + 0x44] */ edx = LD32((uint32_t)(ecx + 0x44u));
  /* 731983 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 731987 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 731989 mov ecx, dword ptr [ecx + 0x48] */ ecx = LD32((uint32_t)(ecx + 0x48u));
  /* 73198c mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 73198f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x731980u); RC_RETCHK(ebp, 0x731980u); RC_RETCHK(esi, 0x731980u); RC_RETCHK(edi, 0x731980u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_7319a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21671);
  /* 7319a0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 7319a4 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 7319a6 mov dword ptr [ecx + 0x34], edx */ ST32((uint32_t)(ecx + 0x34u), edx);
  /* 7319a9 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 7319ac mov dword ptr [ecx + 0x38], edx */ ST32((uint32_t)(ecx + 0x38u), edx);
  /* 7319af mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 7319b2 mov dword ptr [ecx + 0x3c], eax */ ST32((uint32_t)(ecx + 0x3cu), eax);
  /* 7319b5 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x7319a0u); RC_RETCHK(ebx, 0x7319a0u); RC_RETCHK(ebp, 0x7319a0u); RC_RETCHK(esi, 0x7319a0u); RC_RETCHK(edi, 0x7319a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_7319c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21672);
  /* 7319c0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 7319c4 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 7319c6 mov dword ptr [ecx + 0x44], edx */ ST32((uint32_t)(ecx + 0x44u), edx);
  /* 7319c9 mov eax, dword ptr [eax + 4] */ eax = LD32((uint32_t)(eax + 0x4u));
  /* 7319cc mov dword ptr [ecx + 0x48], eax */ ST32((uint32_t)(ecx + 0x48u), eax);
  /* 7319cf ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x7319c0u); RC_RETCHK(ebx, 0x7319c0u); RC_RETCHK(ebp, 0x7319c0u); RC_RETCHK(esi, 0x7319c0u); RC_RETCHK(edi, 0x7319c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_7319e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21673);
  /* 7319e0 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x7319e0u); RC_RETCHK(ecx, 0x7319e0u); RC_RETCHK(edx, 0x7319e0u); RC_RETCHK(ebx, 0x7319e0u); RC_RETCHK(ebp, 0x7319e0u); RC_RETCHK(esi, 0x7319e0u); RC_RETCHK(edi, 0x7319e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_7319f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21674);
  /* 7319f0 mov al, byte ptr [esp + 4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x4u))) & 0xffu) << 0);
  /* 7319f4 mov byte ptr [ecx + 0x65], al */ ST8((uint32_t)(ecx + 0x65u), (eax & 0xffu));
  /* 7319f7 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x7319f0u); RC_RETCHK(edx, 0x7319f0u); RC_RETCHK(ebx, 0x7319f0u); RC_RETCHK(ebp, 0x7319f0u); RC_RETCHK(esi, 0x7319f0u); RC_RETCHK(edi, 0x7319f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_731a00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21675);
  /* 731a00 mov al, byte ptr [ecx + 0x65] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x65u))) & 0xffu) << 0);
  /* 731a03 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x731a00u); RC_RETCHK(edx, 0x731a00u); RC_RETCHK(ebx, 0x731a00u); RC_RETCHK(ebp, 0x731a00u); RC_RETCHK(esi, 0x731a00u); RC_RETCHK(edi, 0x731a00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_731a10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21676);
  /* 731a10 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x731a10u); RC_RETCHK(ecx, 0x731a10u); RC_RETCHK(edx, 0x731a10u); RC_RETCHK(ebx, 0x731a10u); RC_RETCHK(ebp, 0x731a10u); RC_RETCHK(esi, 0x731a10u); RC_RETCHK(edi, 0x731a10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_731a20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21677);
  /* 731a20 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 731a21 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 731a22 mov edi, ecx */ edi = ecx;
  /* 731a24 mov esi, dword ptr [edi + 0x60] */ esi = LD32((uint32_t)(edi + 0x60u));
  /* 731a27 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 731a29 je 0x731a3f */ if (zf) { goto L_731a3f; }
  /* 731a2b jmp 0x731a30 */ goto L_731a30;
L_731a30:
  /* 731a30 mov ecx, esi */ ecx = esi;
  /* 731a32 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 731a34 mov esi, dword ptr [esi + 4] */ esi = LD32((uint32_t)(esi + 0x4u));
  /* 731a37 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 731a39 call dword ptr [eax] */ { uint32_t t = LD32((uint32_t)(eax)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x731a3bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 731a3b test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 731a3d jne 0x731a30 */ if (!zf) { BARRIER; goto L_731a30; }
L_731a3f:
  /* 731a3f mov dword ptr [edi + 0x60], 0 */ ST32((uint32_t)(edi + 0x60u), 0x0u);
  /* 731a46 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 731a47 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 731a48 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x731a20u); RC_RETCHK(ebp, 0x731a20u); RC_RETCHK(esi, 0x731a20u); RC_RETCHK(edi, 0x731a20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_731a50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21678);
  /* 731a50 lea eax, [ecx + 0x60] */ eax = (uint32_t)(ecx + 0x60u);
  /* 731a53 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 731a55 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 731a57 cmp ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 731a59 je 0x731a6c */ if (zf) { goto L_731a6c; }
  /* 731a5b jmp 0x731a60 */ goto L_731a60;
L_731a60:
  /* 731a60 mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 731a62 mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 731a65 add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 731a68 cmp ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 731a6a jne 0x731a60 */ if (!zf) { BARRIER; goto L_731a60; }
L_731a6c:
  /* 731a6c mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 731a70 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 731a72 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 731a75 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x731a50u); RC_RETCHK(ebp, 0x731a50u); RC_RETCHK(esi, 0x731a50u); RC_RETCHK(edi, 0x731a50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_731a80(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21679);
  /* 731a80 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 731a84 fmul dword ptr [0x870d44] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 731a8a fptan  */ s0 = rc_fptan(s0); s1 = (rc_fconst(0));
  /* 731a8c fstp st(0) */ s1 = s1; ;
  /* 731a8e fdiv dword ptr [esp + 8] */ s0 = s0 / (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 731a92 fld1  */ s1 = (rc_fconst(0));
  /* 731a94 fpatan  */ { f80 r = rc_fpatan(s0, s1); ; s0 = r; }
  /* 731a96 fadd st(0), st(0) */ s0 = s0 + s0;
  /* 731a98 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x731a80u); RC_RETCHK(ecx, 0x731a80u); RC_RETCHK(edx, 0x731a80u); RC_RETCHK(ebx, 0x731a80u); RC_RETCHK(ebp, 0x731a80u); RC_RETCHK(esi, 0x731a80u); RC_RETCHK(edi, 0x731a80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_731aa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21680);
  /* 731aa0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x731aa0u); RC_RETCHK(ecx, 0x731aa0u); RC_RETCHK(edx, 0x731aa0u); RC_RETCHK(ebx, 0x731aa0u); RC_RETCHK(ebp, 0x731aa0u); RC_RETCHK(esi, 0x731aa0u); RC_RETCHK(edi, 0x731aa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_731ab0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21681);
  /* 731ab0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 731ab2 push 0x8448fa */ { uint32_t v = 0x8448fau; esp -= 4; ST32(esp, v); }
  /* 731ab7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 731abd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 731abe mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 731ac5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 731ac6 mov eax, dword ptr [0x95c770] */ eax = LD32((uint32_t)(0x95c770u));
  /* 731acb push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 731acc push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 731acd push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 731ace mov edi, dword ptr [eax + 0x230] */ edi = LD32((uint32_t)(eax + 0x230u));
  /* 731ad4 mov esi, ecx */ esi = ecx;
  /* 731ad6 mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 731ada xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 731adc push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 731add push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 731ade push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 731adf lea ecx, [esp + 0x2c] */ ecx = (uint32_t)(esp + 0x2cu);
  /* 731ae3 mov dword ptr [esp + 0x18], esi */ ST32((uint32_t)(esp + 0x18u), esi);
  /* 731ae7 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x731aecu); f_547a00(c); RC_CHECKRET(0x731aecu, 0x547a00u, 0x731aecu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 731aec push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 731aed lea edx, [esp + 0x24] */ edx = (uint32_t)(esp + 0x24u);
  /* 731af1 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 731af2 mov ecx, esi */ ecx = esi;
  /* 731af4 call 0x57d680 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(10187)) { c->esp -= 4; ST32(c->esp, 0x731af9u); f_57d680(c); RC_CHECKRET(0x731af9u, 0x57d680u, 0x731af9u); } else rc_native(c, 0x57d680u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 731af9 mov dword ptr [esi], 0x8a9f08 */ ST32((uint32_t)(esi), 0x8a9f08u);
  /* 731aff mov dword ptr [esi + 0x1a0], ebx */ ST32((uint32_t)(esi + 0x1a0u), ebx);
  /* 731b05 mov dword ptr [esi + 0x1a4], ebx */ ST32((uint32_t)(esi + 0x1a4u), ebx);
  /* 731b0b mov dword ptr [esi + 0x1a8], 0x40400000 */ ST32((uint32_t)(esi + 0x1a8u), 0x40400000u);
  /* 731b15 mov dword ptr [esi + 0x1ac], 0x3f060a92 */ ST32((uint32_t)(esi + 0x1acu), 0x3f060a92u);
  /* 731b1f mov eax, dword ptr [0x95b9dc] */ eax = LD32((uint32_t)(0x95b9dcu));
  /* 731b24 mov dword ptr [esi + 0x1b0], eax */ ST32((uint32_t)(esi + 0x1b0u), eax);
  /* 731b2a mov ecx, dword ptr [0x95b9dc] */ ecx = LD32((uint32_t)(0x95b9dcu));
  /* 731b30 mov dword ptr [esi + 0x1b4], ecx */ ST32((uint32_t)(esi + 0x1b4u), ecx);
  /* 731b36 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 731b37 mov dword ptr [esp + 0x1c], ebx */ ST32((uint32_t)(esp + 0x1cu), ebx);
  /* 731b3b mov dword ptr [esi + 0x1b8], ebx */ ST32((uint32_t)(esi + 0x1b8u), ebx);
  /* 731b41 call 0x537610 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(8861)) { c->esp -= 4; ST32(c->esp, 0x731b46u); f_537610(c); RC_CHECKRET(0x731b46u, 0x537610u, 0x731b46u); } else rc_native(c, 0x537610u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 731b46 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 731b4a add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 731b4d mov dword ptr [esi + 0xbc], eax */ ST32((uint32_t)(esi + 0xbcu), eax);
  /* 731b53 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 731b54 mov eax, esi */ eax = esi;
  /* 731b56 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 731b57 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 731b58 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 731b5f add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 731b62 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x731ab0u); RC_RETCHK(esi, 0x731ab0u); RC_RETCHK(edi, 0x731ab0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_731b70(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21682);
  /* 731b70 fld dword ptr [0x870f1c] */ s0 = ((rc_ff)LDF32((uint32_t)(0x870f1cu)));
  /* 731b76 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x731b70u); RC_RETCHK(ecx, 0x731b70u); RC_RETCHK(edx, 0x731b70u); RC_RETCHK(ebx, 0x731b70u); RC_RETCHK(ebp, 0x731b70u); RC_RETCHK(esi, 0x731b70u); RC_RETCHK(edi, 0x731b70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_731b80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21683);
  /* 731b80 sub esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 731b83 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 731b84 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 731b86 push 0x8aa1d8 */ { uint32_t v = 0x8aa1d8u; esp -= 4; ST32(esp, v); }
  /* 731b8b mov esi, ecx */ esi = ecx;
  /* 731b8d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 731b8f lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 731b93 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x731b98u); f_547a00(c); RC_CHECKRET(0x731b98u, 0x547a00u, 0x731b98u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 731b98 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 731b9c call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x731ba1u); fi_50db50(c); RC_CHECKRET(0x731ba1u, 0x50db50u, 0x731ba1u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 731ba1 push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 731ba3 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 731ba4 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 731ba8 mov eax, esp */ eax = esp;
  /* 731baa mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 731bac lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 731bb0 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 731bb4 call 0x4201e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(662)) { c->esp -= 4; ST32(c->esp, 0x731bb9u); fi_4201e0(c); RC_CHECKRET(0x731bb9u, 0x4201e0u, 0x731bb9u); } else rc_native(c, 0x4201e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 731bb9 push 0x8aa1d8 */ { uint32_t v = 0x8aa1d8u; esp -= 4; ST32(esp, v); }
  /* 731bbe lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 731bc2 call 0x4018d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(46)) { c->esp -= 4; ST32(c->esp, 0x731bc7u); f_4018d0(c); RC_CHECKRET(0x731bc7u, 0x4018d0u, 0x731bc7u); } else rc_native(c, 0x4018d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 731bc7 lea edx, [esp + 0x14] */ edx = (uint32_t)(esp + 0x14u);
  /* 731bcb push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 731bcc call 0x78dc60 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(24195)) { c->esp -= 4; ST32(c->esp, 0x731bd1u); f_78dc60(c); RC_CHECKRET(0x731bd1u, 0x78dc60u, 0x731bd1u); } else rc_native(c, 0x78dc60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 731bd1 mov ecx, dword ptr [esp + 0x3c] */ ecx = LD32((uint32_t)(esp + 0x3cu));
  /* 731bd5 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 731bd8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 731bd9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 731bda mov ecx, esi */ ecx = esi;
  /* 731bdc call 0x4cc470 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6059)) { c->esp -= 4; ST32(c->esp, 0x731be1u); f_4cc470(c); RC_CHECKRET(0x731be1u, 0x4cc470u, 0x731be1u); } else rc_native(c, 0x4cc470u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 731be1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 731be2 add esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 731be5 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x731b80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_731bf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21684);
  /* 731bf0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 731bf4 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 731bf8 mov dword ptr [ecx + 0x1a0], eax */ ST32((uint32_t)(ecx + 0x1a0u), eax);
  /* 731bfe mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 731c02 mov dword ptr [ecx + 0x1a4], edx */ ST32((uint32_t)(ecx + 0x1a4u), edx);
  /* 731c08 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 731c0c mov dword ptr [ecx + 0x1a8], eax */ ST32((uint32_t)(ecx + 0x1a8u), eax);
  /* 731c12 mov dword ptr [ecx + 0x1ac], edx */ ST32((uint32_t)(ecx + 0x1acu), edx);
  /* 731c18 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ecx, 0x731bf0u); RC_RETCHK(ebx, 0x731bf0u); RC_RETCHK(ebp, 0x731bf0u); RC_RETCHK(esi, 0x731bf0u); RC_RETCHK(edi, 0x731bf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_731c20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21685);
  /* 731c20 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 731c24 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 731c28 mov dword ptr [ecx + 0x1a0], eax */ ST32((uint32_t)(ecx + 0x1a0u), eax);
  /* 731c2e mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 731c32 mov dword ptr [ecx + 0x1a4], edx */ ST32((uint32_t)(ecx + 0x1a4u), edx);
  /* 731c38 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 731c3c mov dword ptr [ecx + 0x1a8], eax */ ST32((uint32_t)(ecx + 0x1a8u), eax);
  /* 731c42 mov dword ptr [ecx + 0x1ac], edx */ ST32((uint32_t)(ecx + 0x1acu), edx);
  /* 731c48 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ecx, 0x731c20u); RC_RETCHK(ebx, 0x731c20u); RC_RETCHK(ebp, 0x731c20u); RC_RETCHK(esi, 0x731c20u); RC_RETCHK(edi, 0x731c20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_731c50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21686);
  /* 731c50 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 731c54 mov dword ptr [ecx + 0x1b4], eax */ ST32((uint32_t)(ecx + 0x1b4u), eax);
  /* 731c5a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x731c50u); RC_RETCHK(edx, 0x731c50u); RC_RETCHK(ebx, 0x731c50u); RC_RETCHK(ebp, 0x731c50u); RC_RETCHK(esi, 0x731c50u); RC_RETCHK(edi, 0x731c50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_731c60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21687);
  /* 731c60 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 731c64 mov dword ptr [ecx + 0x1b0], eax */ ST32((uint32_t)(ecx + 0x1b0u), eax);
  /* 731c6a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x731c60u); RC_RETCHK(edx, 0x731c60u); RC_RETCHK(ebx, 0x731c60u); RC_RETCHK(ebp, 0x731c60u); RC_RETCHK(esi, 0x731c60u); RC_RETCHK(edi, 0x731c60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_731c70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21688);
  /* 731c70 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 731c74 mov dword ptr [ecx + 0x1b8], eax */ ST32((uint32_t)(ecx + 0x1b8u), eax);
  /* 731c7a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x731c70u); RC_RETCHK(edx, 0x731c70u); RC_RETCHK(ebx, 0x731c70u); RC_RETCHK(ebp, 0x731c70u); RC_RETCHK(esi, 0x731c70u); RC_RETCHK(edi, 0x731c70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_731c80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21689);
  /* 731c80 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 731c84 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 731c85 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 731c86 lea esi, [ecx + 0x4c] */ esi = (uint32_t)(ecx + 0x4cu);
  /* 731c89 mov ecx, 0x10 */ ecx = 0x10u;
  /* 731c8e mov edi, eax */ edi = eax;
  /* 731c90 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 731c92 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 731c93 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 731c94 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x731c80u); RC_RETCHK(ebx, 0x731c80u); RC_RETCHK(ebp, 0x731c80u); RC_RETCHK(esi, 0x731c80u); RC_RETCHK(edi, 0x731c80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_731ca0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21690);
  /* 731ca0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 731ca4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 731ca5 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 731ca6 lea esi, [ecx + 0x8c] */ esi = (uint32_t)(ecx + 0x8cu);
  /* 731cac mov ecx, 0x10 */ ecx = 0x10u;
  /* 731cb1 mov edi, eax */ edi = eax;
  /* 731cb3 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 731cb5 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 731cb6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 731cb7 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x731ca0u); RC_RETCHK(ebx, 0x731ca0u); RC_RETCHK(ebp, 0x731ca0u); RC_RETCHK(esi, 0x731ca0u); RC_RETCHK(edi, 0x731ca0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_731cc0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21691);
  /* 731cc0 fld dword ptr [ecx + 0xd4] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0xd4u)));
  /* 731cc6 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 731cca fmul dword ptr [0x870d44] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 731cd0 fptan  */ s0 = rc_fptan(s0); s1 = (rc_fconst(0));
  /* 731cd2 fstp st(0) */ s1 = s1; ;
  /* 731cd4 fld dword ptr [ecx + 0xd0] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0xd0u)));
  /* 731cda fadd dword ptr [ecx + 0xcc] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(ecx + 0xccu));
  /* 731ce0 fmul dword ptr [0x870d44] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 731ce6 fmulp st(1) */ s0 = s0 * s1; ;
  /* 731ce8 fld st(0) */ s1 = (s0);
  /* 731cea fdiv dword ptr [ecx + 0xd8] */ s1 = s1 / (rc_ff)LDF32((uint32_t)(ecx + 0xd8u));
  /* 731cf0 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 731cf2 fstp dword ptr [eax] */ STF32((uint32_t)(eax), s1); ;
  /* 731cf4 fstp dword ptr [eax + 4] */ STF32((uint32_t)(eax + 0x4u), s0); ;
  /* 731cf7 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x731cc0u); RC_RETCHK(edx, 0x731cc0u); RC_RETCHK(ebx, 0x731cc0u); RC_RETCHK(ebp, 0x731cc0u); RC_RETCHK(esi, 0x731cc0u); RC_RETCHK(edi, 0x731cc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_731d00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21692);
  /* 731d00 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 731d04 add ecx, 0x3c */ { uint32_t a = ecx, b = 0x3cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 731d07 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 731d08 mov esi, dword ptr [ecx] */ esi = LD32((uint32_t)(ecx));
  /* 731d0a mov edx, eax */ edx = eax;
  /* 731d0c mov dword ptr [edx], esi */ ST32((uint32_t)(edx), esi);
  /* 731d0e mov esi, dword ptr [ecx + 4] */ esi = LD32((uint32_t)(ecx + 0x4u));
  /* 731d11 mov dword ptr [edx + 4], esi */ ST32((uint32_t)(edx + 0x4u), esi);
  /* 731d14 mov esi, dword ptr [ecx + 8] */ esi = LD32((uint32_t)(ecx + 0x8u));
  /* 731d17 mov dword ptr [edx + 8], esi */ ST32((uint32_t)(edx + 0x8u), esi);
  /* 731d1a mov ecx, dword ptr [ecx + 0xc] */ ecx = LD32((uint32_t)(ecx + 0xcu));
  /* 731d1d mov dword ptr [edx + 0xc], ecx */ ST32((uint32_t)(edx + 0xcu), ecx);
  /* 731d20 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 731d21 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x731d00u); RC_RETCHK(ebp, 0x731d00u); RC_RETCHK(esi, 0x731d00u); RC_RETCHK(edi, 0x731d00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_731d30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21693);
  /* 731d30 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x731d30u); RC_RETCHK(ecx, 0x731d30u); RC_RETCHK(edx, 0x731d30u); RC_RETCHK(ebx, 0x731d30u); RC_RETCHK(ebp, 0x731d30u); RC_RETCHK(esi, 0x731d30u); RC_RETCHK(edi, 0x731d30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_731d40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21694);
  /* 731d40 mov eax, ecx */ eax = ecx;
  /* 731d42 mov byte ptr [eax + 0xed], 1 */ ST8((uint32_t)(eax + 0xedu), 0x1u);
  /* 731d49 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x731d40u); RC_RETCHK(edx, 0x731d40u); RC_RETCHK(ebx, 0x731d40u); RC_RETCHK(ebp, 0x731d40u); RC_RETCHK(esi, 0x731d40u); RC_RETCHK(edi, 0x731d40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_731d50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21695);
  /* 731d50 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x731d50u); RC_RETCHK(ecx, 0x731d50u); RC_RETCHK(edx, 0x731d50u); RC_RETCHK(ebx, 0x731d50u); RC_RETCHK(ebp, 0x731d50u); RC_RETCHK(esi, 0x731d50u); RC_RETCHK(edi, 0x731d50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_731d60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21696);
  /* 731d60 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x731d60u); RC_RETCHK(ecx, 0x731d60u); RC_RETCHK(edx, 0x731d60u); RC_RETCHK(ebx, 0x731d60u); RC_RETCHK(ebp, 0x731d60u); RC_RETCHK(esi, 0x731d60u); RC_RETCHK(edi, 0x731d60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_731d70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21697);
  /* 731d70 mov eax, dword ptr [0x96f7d8] */ eax = LD32((uint32_t)(0x96f7d8u));
  /* 731d75 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x731d70u); RC_RETCHK(edx, 0x731d70u); RC_RETCHK(ebx, 0x731d70u); RC_RETCHK(ebp, 0x731d70u); RC_RETCHK(esi, 0x731d70u); RC_RETCHK(edi, 0x731d70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_731d80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21698);
  /* 731d80 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 731d84 cmp ecx, dword ptr [0x96f7d8] */ { uint32_t a = ecx, b = LD32((uint32_t)(0x96f7d8u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 731d8a jne 0x731da1 */ if (!zf) { goto L_731da1; }
  /* 731d8c test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 731d8e je 0x731d97 */ if (zf) { goto L_731d97; }
  /* 731d90 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 731d92 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 731d94 call dword ptr [eax + 0x10] */ { uint32_t t = LD32((uint32_t)(eax + 0x10u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x731d97u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_731d97:
  /* 731d97 mov dword ptr [0x96f7d8], 0 */ ST32((uint32_t)(0x96f7d8u), 0x0u);
L_731da1:
  /* 731da1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x731d80u); RC_RETCHK(ebp, 0x731d80u); RC_RETCHK(esi, 0x731d80u); RC_RETCHK(edi, 0x731d80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void __attribute__((hot)) f_731db0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21699);
  /* 731db0 mov eax, dword ptr [ecx + 0x40] */ eax = LD32((uint32_t)(ecx + 0x40u));
  /* 731db3 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 731db7 test byte ptr [eax + edx*4], 2 */ { uint32_t A = (uint32_t)(eax + edx*4); uint32_t a = LD8(A), b = 0x2u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 731dbb jne 0x731dc2 */ if (!zf) { goto L_731dc2; }
  /* 731dbd xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 731dbf ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x731db0u); RC_RETCHK(ebp, 0x731db0u); RC_RETCHK(edi, 0x731db0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_731dc2:
  /* 731dc2 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 731dc3 xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 731dc5 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 731dc7 jbe 0x731ddc */ if ((cf|zf)) { goto L_731ddc; }
  /* 731dc9 lea esp, [esp] */ esp = (uint32_t)(esp);
L_731dd0:
  /* 731dd0 test byte ptr [eax], 2 */ { uint32_t A = (uint32_t)(eax); uint32_t a = LD8(A), b = 0x2u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 731dd3 je 0x731dd6 */ if (zf) { goto L_731dd6; }
  /* 731dd5 inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
L_731dd6:
  /* 731dd6 add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 731dd9 dec edx */ { uint32_t a = edx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 731dda jne 0x731dd0 */ if (!zf) { BARRIER; goto L_731dd0; }
L_731ddc:
  /* 731ddc mov ecx, dword ptr [ecx + 0x44] */ ecx = LD32((uint32_t)(ecx + 0x44u));
  /* 731ddf mov eax, dword ptr [ecx + esi*4 + 4] */ eax = LD32((uint32_t)(ecx + esi*4 + 0x4u));
  /* 731de3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 731de4 add eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 731de6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x731db0u); RC_RETCHK(ebp, 0x731db0u); RC_RETCHK(edi, 0x731db0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_731df0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21700);
  /* 731df0 mov ecx, dword ptr [ecx + 0x44] */ ecx = LD32((uint32_t)(ecx + 0x44u));
  /* 731df3 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 731df5 mov eax, dword ptr [ecx + eax*4] */ eax = LD32((uint32_t)(ecx + eax*4));
  /* 731df8 add eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 731dfa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x731df0u); RC_RETCHK(ebx, 0x731df0u); RC_RETCHK(ebp, 0x731df0u); RC_RETCHK(esi, 0x731df0u); RC_RETCHK(edi, 0x731df0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void __attribute__((hot)) f_731e00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21701);
  /* 731e00 mov eax, dword ptr [ecx + 0x40] */ eax = LD32((uint32_t)(ecx + 0x40u));
  /* 731e03 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 731e07 test byte ptr [eax + edx*4], 1 */ { uint32_t A = (uint32_t)(eax + edx*4); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 731e0b jne 0x731e12 */ if (!zf) { goto L_731e12; }
  /* 731e0d xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 731e0f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x731e00u); RC_RETCHK(ebp, 0x731e00u); RC_RETCHK(edi, 0x731e00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_731e12:
  /* 731e12 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 731e13 xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 731e15 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 731e17 jbe 0x731e2c */ if ((cf|zf)) { goto L_731e2c; }
  /* 731e19 lea esp, [esp] */ esp = (uint32_t)(esp);
L_731e20:
  /* 731e20 test byte ptr [eax], 1 */ { uint32_t A = (uint32_t)(eax); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 731e23 je 0x731e26 */ if (zf) { goto L_731e26; }
  /* 731e25 inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
L_731e26:
  /* 731e26 add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 731e29 dec edx */ { uint32_t a = edx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 731e2a jne 0x731e20 */ if (!zf) { BARRIER; goto L_731e20; }
L_731e2c:
  /* 731e2c mov ecx, dword ptr [ecx + 0x48] */ ecx = LD32((uint32_t)(ecx + 0x48u));
  /* 731e2f mov eax, dword ptr [ecx + esi*4 + 4] */ eax = LD32((uint32_t)(ecx + esi*4 + 0x4u));
  /* 731e33 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 731e34 add eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 731e36 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x731e00u); RC_RETCHK(ebp, 0x731e00u); RC_RETCHK(edi, 0x731e00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void __attribute__((hot)) f_731e40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21702);
  /* 731e40 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 731e44 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 731e45 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 731e46 mov edi, dword ptr [eax + 8] */ edi = LD32((uint32_t)(eax + 0x8u));
  /* 731e49 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 731e4b mov esi, ecx */ esi = ecx;
  /* 731e4d je 0x731e71 */ if (zf) { goto L_731e71; }
  /* 731e4f mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 731e52 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 731e54 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 731e56 jne 0x731e68 */ if (!zf) { goto L_731e68; }
  /* 731e58 call dword ptr [edx + 0x20] */ { uint32_t t = LD32((uint32_t)(edx + 0x20u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x731e5bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 731e5b mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 731e5d push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 731e5e mov ecx, esi */ ecx = esi;
  /* 731e60 call dword ptr [eax + 0x14] */ { uint32_t t = LD32((uint32_t)(eax + 0x14u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x731e63u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 731e63 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 731e64 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 731e65 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x731e40u); RC_RETCHK(ebp, 0x731e40u); RC_RETCHK(esi, 0x731e40u); RC_RETCHK(edi, 0x731e40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_731e68:
  /* 731e68 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 731e69 call dword ptr [edx + 0x14] */ { uint32_t t = LD32((uint32_t)(edx + 0x14u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x731e6cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 731e6c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 731e6d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 731e6e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x731e40u); RC_RETCHK(ebp, 0x731e40u); RC_RETCHK(esi, 0x731e40u); RC_RETCHK(edi, 0x731e40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_731e71:
  /* 731e71 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 731e73 call dword ptr [eax + 0x1c] */ { uint32_t t = LD32((uint32_t)(eax + 0x1cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x731e76u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 731e76 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 731e77 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 731e78 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x731e40u); RC_RETCHK(ebp, 0x731e40u); RC_RETCHK(esi, 0x731e40u); RC_RETCHK(edi, 0x731e40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_731e80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21703);
  /* 731e80 mov dword ptr [ecx], 0x8aa1e4 */ ST32((uint32_t)(ecx), 0x8aa1e4u);
  /* 731e86 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x731e80u); RC_RETCHK(ecx, 0x731e80u); RC_RETCHK(edx, 0x731e80u); RC_RETCHK(ebx, 0x731e80u); RC_RETCHK(ebp, 0x731e80u); RC_RETCHK(esi, 0x731e80u); RC_RETCHK(edi, 0x731e80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_731e90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21704);
  /* 731e90 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 731e91 mov esi, ecx */ esi = ecx;
  /* 731e93 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 731e95 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 731e96 mov dword ptr [0x96f7bc], esi */ ST32((uint32_t)(0x96f7bcu), esi);
  /* 731e9c call dword ptr [eax + 8] */ { uint32_t t = LD32((uint32_t)(eax + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x731e9fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 731e9f mov ecx, dword ptr [0x96f7bc] */ ecx = LD32((uint32_t)(0x96f7bcu));
  /* 731ea5 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 731ea7 mov edi, eax */ edi = eax;
  /* 731ea9 call dword ptr [edx + 0xc] */ { uint32_t t = LD32((uint32_t)(edx + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x731eacu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 731eac push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 731eae push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 731eaf push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 731eb0 call 0x74a5c0 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx)); if (RC_ON(22422)) { c->esp -= 4; ST32(c->esp, 0x731eb5u); f_74a5c0(c); RC_CHECKRET(0x731eb5u, 0x74a5c0u, 0x731eb5u); } else rc_native(c, 0x74a5c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 731eb5 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 731eb8 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 731eb9 mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 731ebc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 731ebd ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x731e90u); RC_RETCHK(edi, 0x731e90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_731ec0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21705);
  /* 731ec0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 731ec1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 731ec2 mov edi, ecx */ edi = ecx;
  /* 731ec4 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 731ec6 call dword ptr [eax + 8] */ { uint32_t t = LD32((uint32_t)(eax + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x731ec9u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 731ec9 mov edi, dword ptr [edi + 8] */ edi = LD32((uint32_t)(edi + 0x8u));
  /* 731ecc mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 731ed0 mov ecx, eax */ ecx = eax;
  /* 731ed2 mov edx, ecx */ edx = ecx;
  /* 731ed4 shr ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 731ed7 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 731ed9 mov ecx, edx */ ecx = edx;
  /* 731edb and ecx, 3 */ { uint32_t a = ecx, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 731ede rep movsb byte ptr es:[edi], byte ptr [esi] */ while (ecx) { ST8(edi, LD8(esi)); esi += 1; edi += 1; ecx--; }
  /* 731ee0 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 731ee1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 731ee2 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x731ec0u); RC_RETCHK(ebp, 0x731ec0u); RC_RETCHK(esi, 0x731ec0u); RC_RETCHK(edi, 0x731ec0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_731ef0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21706);
  /* 731ef0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 731ef1 mov esi, ecx */ esi = ecx;
  /* 731ef3 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 731ef5 call dword ptr [eax + 0x24] */ { uint32_t t = LD32((uint32_t)(eax + 0x24u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x731ef8u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 731ef8 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 731efb test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 731efd je 0x731f0f */ if (zf) { goto L_731f0f; }
  /* 731eff push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 731f00 call 0x74a600 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx)); if (RC_ON(22423)) { c->esp -= 4; ST32(c->esp, 0x731f05u); f_74a600(c); RC_CHECKRET(0x731f05u, 0x74a600u, 0x731f05u); } else rc_native(c, 0x74a600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 731f05 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 731f08 mov dword ptr [esi + 8], 0 */ ST32((uint32_t)(esi + 0x8u), 0x0u);
L_731f0f:
  /* 731f0f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 731f10 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x731ef0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_731f20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21707);
  /* 731f20 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 731f21 mov esi, dword ptr [ecx + 0x70] */ esi = LD32((uint32_t)(ecx + 0x70u));
  /* 731f24 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 731f25 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 731f29 lea eax, [edi + edi*2] */ eax = (uint32_t)(edi + edi*2);
  /* 731f2c test byte ptr [esi + eax*4 + 8], 1 */ { uint32_t A = (uint32_t)(esi + eax*4 + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 731f31 je 0x731f3b */ if (zf) { goto L_731f3b; }
  /* 731f33 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 731f34 or eax, 0xffffffff */ { uint32_t a = eax, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 731f37 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 731f38 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x731f20u); RC_RETCHK(esi, 0x731f20u); RC_RETCHK(edi, 0x731f20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
L_731f3b:
  /* 731f3b mov ecx, dword ptr [ecx + 0x64] */ ecx = LD32((uint32_t)(ecx + 0x64u));
  /* 731f3e or eax, 0xffffffff */ { uint32_t a = eax, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 731f41 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 731f43 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 731f45 jbe 0x731f62 */ if ((cf|zf)) { goto L_731f62; }
  /* 731f47 add esi, 8 */ { uint32_t a = esi, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 731f4a lea ebx, [ebx] */ ebx = (uint32_t)(ebx);
L_731f50:
  /* 731f50 test byte ptr [esi], 1 */ { uint32_t A = (uint32_t)(esi); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 731f53 jne 0x731f56 */ if (!zf) { goto L_731f56; }
  /* 731f55 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_731f56:
  /* 731f56 cmp edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 731f58 je 0x731f62 */ if (zf) { goto L_731f62; }
  /* 731f5a inc edx */ { uint32_t a = edx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 731f5b add esi, 0xc */ { uint32_t a = esi, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 731f5e cmp edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 731f60 jb 0x731f50 */ if (cf) { BARRIER; goto L_731f50; }
L_731f62:
  /* 731f62 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 731f63 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 731f64 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x731f20u); RC_RETCHK(esi, 0x731f20u); RC_RETCHK(edi, 0x731f20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_731f70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21708);
  /* 731f70 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 731f71 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 731f72 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 731f73 mov esi, ecx */ esi = ecx;
  /* 731f75 mov eax, dword ptr [esi + 0x64] */ eax = LD32((uint32_t)(esi + 0x64u));
  /* 731f78 xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 731f7a test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 731f7c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 731f7d jbe 0x731fab */ if ((cf|zf)) { goto L_731fab; }
  /* 731f7f mov ebp, dword ptr [esp + 0x18] */ ebp = LD32((uint32_t)(esp + 0x18u));
  /* 731f83 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
L_731f85:
  /* 731f85 mov eax, dword ptr [esi + 0x70] */ eax = LD32((uint32_t)(esi + 0x70u));
  /* 731f88 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 731f8c cmp dword ptr [edi + eax], ecx */ { uint32_t A = (uint32_t)(edi + eax); uint32_t a = LD32(A), b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 731f8f jne 0x731fa0 */ if (!zf) { goto L_731fa0; }
  /* 731f91 mov edx, eax */ edx = eax;
  /* 731f93 mov ecx, dword ptr [edi + edx + 4] */ ecx = LD32((uint32_t)(edi + edx + 0x4u));
  /* 731f97 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 731f99 call dword ptr [eax + 4] */ { uint32_t t = LD32((uint32_t)(eax + 0x4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x731f9cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 731f9c cmp eax, ebp */ { uint32_t a = eax, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 731f9e je 0x731fb5 */ if (zf) { goto L_731fb5; }
L_731fa0:
  /* 731fa0 mov eax, dword ptr [esi + 0x64] */ eax = LD32((uint32_t)(esi + 0x64u));
  /* 731fa3 inc ebx */ { uint32_t a = ebx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 731fa4 add edi, 0xc */ { uint32_t a = edi, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 731fa7 cmp ebx, eax */ { uint32_t a = ebx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 731fa9 jb 0x731f85 */ if (cf) { BARRIER; goto L_731f85; }
L_731fab:
  /* 731fab pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 731fac pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 731fad pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 731fae or eax, 0xffffffff */ { uint32_t a = eax, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 731fb1 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 731fb2 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x731f70u); RC_RETCHK(ebp, 0x731f70u); RC_RETCHK(esi, 0x731f70u); RC_RETCHK(edi, 0x731f70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_731fb5:
  /* 731fb5 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 731fb6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 731fb7 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 731fb8 mov eax, ebx */ eax = ebx;
  /* 731fba pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 731fbb ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x731f70u); RC_RETCHK(ebp, 0x731f70u); RC_RETCHK(esi, 0x731f70u); RC_RETCHK(edi, 0x731f70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_731fc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21709);
  /* 731fc0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 731fc4 mov edx, dword ptr [ecx + 0x70] */ edx = LD32((uint32_t)(ecx + 0x70u));
  /* 731fc7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 731fc8 lea esi, [eax + eax*2] */ esi = (uint32_t)(eax + eax*2);
  /* 731fcb test byte ptr [edx + esi*4 + 8], 4 */ { uint32_t A = (uint32_t)(edx + esi*4 + 0x8u); uint32_t a = LD8(A), b = 0x4u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 731fd0 jne 0x731fd8 */ if (!zf) { goto L_731fd8; }
  /* 731fd2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 731fd3 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 731fd5 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x731fc0u); RC_RETCHK(ebp, 0x731fc0u); RC_RETCHK(esi, 0x731fc0u); RC_RETCHK(edi, 0x731fc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_731fd8:
  /* 731fd8 xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 731fda test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 731fdc jbe 0x731fed */ if ((cf|zf)) { goto L_731fed; }
  /* 731fde add edx, 8 */ { uint32_t a = edx, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
L_731fe1:
  /* 731fe1 test byte ptr [edx], 4 */ { uint32_t A = (uint32_t)(edx); uint32_t a = LD8(A), b = 0x4u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 731fe4 je 0x731fe7 */ if (zf) { goto L_731fe7; }
  /* 731fe6 inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
L_731fe7:
  /* 731fe7 add edx, 0xc */ { uint32_t a = edx, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 731fea dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 731feb jne 0x731fe1 */ if (!zf) { BARRIER; goto L_731fe1; }
L_731fed:
  /* 731fed mov ecx, dword ptr [ecx + 0x74] */ ecx = LD32((uint32_t)(ecx + 0x74u));
  /* 731ff0 mov eax, dword ptr [ecx + esi*4 + 4] */ eax = LD32((uint32_t)(ecx + esi*4 + 0x4u));
  /* 731ff4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 731ff5 add eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 731ff7 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x731fc0u); RC_RETCHK(ebp, 0x731fc0u); RC_RETCHK(esi, 0x731fc0u); RC_RETCHK(edi, 0x731fc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_732000(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21710);
  /* 732000 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 732004 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 732005 call 0x731f20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21707)) { c->esp -= 4; ST32(c->esp, 0x73200au); f_731f20(c); RC_CHECKRET(0x73200au, 0x731f20u, 0x73200au); } else rc_native(c, 0x731f20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 73200a cmp eax, -1 */ { uint32_t a = eax, b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 73200d setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 732010 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x732000u); RC_RETCHK(esi, 0x732000u); RC_RETCHK(edi, 0x732000u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_732020(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21711);
  /* 732020 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 732022 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 732023 call dword ptr [eax + 0x1c] */ { uint32_t t = LD32((uint32_t)(eax + 0x1cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x732026u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 732026 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x732020u); RC_RETCHK(ebp, 0x732020u); RC_RETCHK(esi, 0x732020u); RC_RETCHK(edi, 0x732020u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_732030(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21712);
  /* 732030 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 732032 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 732033 call dword ptr [eax + 0x20] */ { uint32_t t = LD32((uint32_t)(eax + 0x20u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x732036u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 732036 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x732030u); RC_RETCHK(ebp, 0x732030u); RC_RETCHK(esi, 0x732030u); RC_RETCHK(edi, 0x732030u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_732040(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21713);
  /* 732040 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 732044 fcom dword ptr [0x86f840] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 73204a fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 73204c test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 73204f jne 0x73205b */ if (!zf) { goto L_73205b; }
  /* 732051 fstp st(0) */ s0 = s0; ;
  /* 732053 fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 732059 jmp 0x732070 */ goto L_732070;
L_73205b:
  /* 73205b fcom dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 732061 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 732063 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 732066 jp 0x732070 */ if (pf) { goto L_732070; }
  /* 732068 fstp st(0) */ s0 = s0; ;
  /* 73206a fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
L_732070:
  /* 732070 mov eax, dword ptr [ecx + 0x54] */ eax = LD32((uint32_t)(ecx + 0x54u));
  /* 732073 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 732074 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 732076 mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 73207a fild dword ptr [esp + 4] */ s1 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x4u)));
  /* 73207e jge 0x732086 */ if ((sf==of)) { goto L_732086; }
  /* 732080 fadd dword ptr [0x86f860] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(0x86f860u));
L_732086:
  /* 732086 fmul st(1) */ s1 = s1 * s0;
  /* 732088 call 0x822160 */ FPUSH(s0); FPUSH(s1); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x73208du); f_822160(c); RC_CHECKRET(0x73208du, 0x822160u, 0x73208du); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x732088u); s0 = ST(0); FPOP(); }
  /* 73208d fstp st(0) */ s0 = s0; ;
  /* 73208f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x732040u); RC_RETCHK(ebp, 0x732040u); RC_RETCHK(esi, 0x732040u); RC_RETCHK(edi, 0x732040u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_7320a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21714);
  /* 7320a0 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 7320a2 jmp dword ptr [eax + 0x18] */ { uint32_t t = LD32((uint32_t)(eax + 0x18u)); SYNC_OUT; rc_jmp(c, t, 0x7320a2u); return; }
}

void f_7320b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21715);
  /* 7320b0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7320b1 mov esi, ecx */ esi = ecx;
  /* 7320b3 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 7320b5 call dword ptr [eax + 0x18] */ { uint32_t t = LD32((uint32_t)(eax + 0x18u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x7320b8u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 7320b8 mov ecx, dword ptr [esi + 0x50] */ ecx = LD32((uint32_t)(esi + 0x50u));
  /* 7320bb lea eax, [eax + ecx*4] */ eax = (uint32_t)(eax + ecx*4);
  /* 7320be pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 7320bf ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x7320b0u); RC_RETCHK(ebp, 0x7320b0u); RC_RETCHK(esi, 0x7320b0u); RC_RETCHK(edi, 0x7320b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_7320c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21716);
  /* 7320c0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7320c1 mov esi, ecx */ esi = ecx;
  /* 7320c3 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 7320c5 call dword ptr [eax + 0x18] */ { uint32_t t = LD32((uint32_t)(eax + 0x18u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x7320c8u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 7320c8 mov ecx, dword ptr [esi + 0x50] */ ecx = LD32((uint32_t)(esi + 0x50u));
  /* 7320cb lea eax, [eax + ecx*4] */ eax = (uint32_t)(eax + ecx*4);
  /* 7320ce test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7320d0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 7320d1 jne 0x7320d6 */ if (!zf) { goto L_7320d6; }
  /* 7320d3 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x7320c0u); RC_RETCHK(ebp, 0x7320c0u); RC_RETCHK(edi, 0x7320c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_7320d6:
  /* 7320d6 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 7320da mov eax, dword ptr [eax + edx*4] */ eax = LD32((uint32_t)(eax + edx*4));
  /* 7320dd ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x7320c0u); RC_RETCHK(ebp, 0x7320c0u); RC_RETCHK(edi, 0x7320c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_7320e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21717);
  /* 7320e0 mov eax, dword ptr [ecx + 0xc] */ eax = LD32((uint32_t)(ecx + 0xcu));
  /* 7320e3 mov eax, dword ptr [eax + 0x58] */ eax = LD32((uint32_t)(eax + 0x58u));
  /* 7320e6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x7320e0u); RC_RETCHK(edx, 0x7320e0u); RC_RETCHK(ebx, 0x7320e0u); RC_RETCHK(ebp, 0x7320e0u); RC_RETCHK(esi, 0x7320e0u); RC_RETCHK(edi, 0x7320e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_7320f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21718);
  /* 7320f0 mov eax, dword ptr [ecx + 0xc] */ eax = LD32((uint32_t)(ecx + 0xcu));
  /* 7320f3 mov eax, dword ptr [eax + 0x5c] */ eax = LD32((uint32_t)(eax + 0x5cu));
  /* 7320f6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x7320f0u); RC_RETCHK(edx, 0x7320f0u); RC_RETCHK(ebx, 0x7320f0u); RC_RETCHK(ebp, 0x7320f0u); RC_RETCHK(esi, 0x7320f0u); RC_RETCHK(edi, 0x7320f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_732100(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21719);
  /* 732100 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 732101 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 732102 mov edi, ecx */ edi = ecx;
  /* 732104 mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 732107 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 732109 je 0x732145 */ if (zf) { goto L_732145; }
  /* 73210b mov esi, dword ptr [edi + 0xc] */ esi = LD32((uint32_t)(edi + 0xcu));
  /* 73210e test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 732110 je 0x732145 */ if (zf) { goto L_732145; }
  /* 732112 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 732114 mov ecx, esi */ ecx = esi;
  /* 732116 call dword ptr [eax + 0x18] */ { uint32_t t = LD32((uint32_t)(eax + 0x18u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x732119u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 732119 mov ecx, dword ptr [esi + 0x50] */ ecx = LD32((uint32_t)(esi + 0x50u));
  /* 73211c lea eax, [eax + ecx*4] */ eax = (uint32_t)(eax + ecx*4);
  /* 73211f test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 732121 jne 0x73212f */ if (!zf) { goto L_73212f; }
  /* 732123 mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 732126 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 732128 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 732129 add eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 73212b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 73212c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x732100u); RC_RETCHK(ebp, 0x732100u); RC_RETCHK(esi, 0x732100u); RC_RETCHK(edi, 0x732100u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_73212f:
  /* 73212f mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 732133 mov ecx, dword ptr [eax + edx*4] */ ecx = LD32((uint32_t)(eax + edx*4));
  /* 732136 cmp ecx, -1 */ { uint32_t a = ecx, b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 732139 je 0x732145 */ if (zf) { goto L_732145; }
  /* 73213b mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 73213e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 73213f add eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 732141 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 732142 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x732100u); RC_RETCHK(ebp, 0x732100u); RC_RETCHK(esi, 0x732100u); RC_RETCHK(edi, 0x732100u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_732145:
  /* 732145 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 732146 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 732148 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 732149 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x732100u); RC_RETCHK(ebp, 0x732100u); RC_RETCHK(esi, 0x732100u); RC_RETCHK(edi, 0x732100u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_732150(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21720);
  /* 732150 mov ecx, dword ptr [0x96f7dc] */ ecx = LD32((uint32_t)(0x96f7dcu));
  /* 732156 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 732158 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 73215a je 0x732168 */ if (zf) { goto L_732168; }
  /* 73215c lea esp, [esp] */ esp = (uint32_t)(esp);
L_732160:
  /* 732160 mov ecx, dword ptr [ecx + 4] */ ecx = LD32((uint32_t)(ecx + 0x4u));
  /* 732163 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 732164 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 732166 jne 0x732160 */ if (!zf) { BARRIER; goto L_732160; }
L_732168:
  /* 732168 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x732150u); RC_RETCHK(ebx, 0x732150u); RC_RETCHK(ebp, 0x732150u); RC_RETCHK(esi, 0x732150u); RC_RETCHK(edi, 0x732150u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_732170(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21721);
  /* 732170 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 732174 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 732176 mov eax, dword ptr [0x96f7dc] */ eax = LD32((uint32_t)(0x96f7dcu));
  /* 73217b je 0x73218a */ if (zf) { goto L_73218a; }
  /* 73217d lea ecx, [ecx] */ ecx = (uint32_t)(ecx);
L_732180:
  /* 732180 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 732182 je 0x73218a */ if (zf) { goto L_73218a; }
  /* 732184 dec ecx */ { uint32_t a = ecx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 732185 mov eax, dword ptr [eax + 4] */ eax = LD32((uint32_t)(eax + 0x4u));
  /* 732188 jne 0x732180 */ if (!zf) { BARRIER; goto L_732180; }
L_73218a:
  /* 73218a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x732170u); RC_RETCHK(ebx, 0x732170u); RC_RETCHK(ebp, 0x732170u); RC_RETCHK(esi, 0x732170u); RC_RETCHK(edi, 0x732170u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_732190(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21722);
  /* 732190 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 732191 mov esi, dword ptr [0x96f7dc] */ esi = LD32((uint32_t)(0x96f7dcu));
  /* 732197 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 732199 je 0x7321b7 */ if (zf) { goto L_7321b7; }
  /* 73219b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 73219c mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
L_7321a0:
  /* 7321a0 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 7321a2 mov ecx, esi */ ecx = esi;
  /* 7321a4 call dword ptr [eax + 4] */ { uint32_t t = LD32((uint32_t)(eax + 0x4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x7321a7u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 7321a7 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7321a9 je 0x7321b2 */ if (zf) { goto L_7321b2; }
  /* 7321ab mov esi, dword ptr [esi + 4] */ esi = LD32((uint32_t)(esi + 0x4u));
  /* 7321ae test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7321b0 jne 0x7321a0 */ if (!zf) { BARRIER; goto L_7321a0; }
L_7321b2:
  /* 7321b2 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 7321b3 mov eax, esi */ eax = esi;
  /* 7321b5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 7321b6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x732190u); RC_RETCHK(ebp, 0x732190u); RC_RETCHK(esi, 0x732190u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_7321b7:
  /* 7321b7 mov eax, esi */ eax = esi;
  /* 7321b9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 7321ba ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x732190u); RC_RETCHK(ebp, 0x732190u); RC_RETCHK(esi, 0x732190u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_7321c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21723);
  /* 7321c0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 7321c4 mov ecx, dword ptr [0x96f7dc] */ ecx = LD32((uint32_t)(0x96f7dcu));
  /* 7321ca mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 7321cd mov dword ptr [0x96f7dc], eax */ ST32((uint32_t)(0x96f7dcu), eax);
  /* 7321d2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x7321c0u); RC_RETCHK(ebx, 0x7321c0u); RC_RETCHK(ebp, 0x7321c0u); RC_RETCHK(esi, 0x7321c0u); RC_RETCHK(edi, 0x7321c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_7321e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21724);
  /* 7321e0 mov dword ptr [ecx], 0x8919e8 */ ST32((uint32_t)(ecx), 0x8919e8u);
  /* 7321e6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x7321e0u); RC_RETCHK(ecx, 0x7321e0u); RC_RETCHK(edx, 0x7321e0u); RC_RETCHK(ebx, 0x7321e0u); RC_RETCHK(ebp, 0x7321e0u); RC_RETCHK(esi, 0x7321e0u); RC_RETCHK(edi, 0x7321e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_7321f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21725);
  /* 7321f0 mov dword ptr [ecx], 0x8919e8 */ ST32((uint32_t)(ecx), 0x8919e8u);
  /* 7321f6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x7321f0u); RC_RETCHK(ecx, 0x7321f0u); RC_RETCHK(edx, 0x7321f0u); RC_RETCHK(ebx, 0x7321f0u); RC_RETCHK(ebp, 0x7321f0u); RC_RETCHK(esi, 0x7321f0u); RC_RETCHK(edi, 0x7321f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_732200(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21726);
  /* 732200 mov cl, byte ptr [0x96fd0c] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x96fd0cu))) & 0xffu) << 0);
  /* 732206 mov eax, 1 */ eax = 0x1u;
  /* 73220b test al, cl */ { uint32_t a = (eax & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 73220d jne 0x732230 */ if (!zf) { goto L_732230; }
  /* 73220f mov ecx, dword ptr [0x96fd0c] */ ecx = LD32((uint32_t)(0x96fd0cu));
  /* 732215 or ecx, eax */ { uint32_t a = ecx, b = eax, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 732217 push 0x8aa20c */ { uint32_t v = 0x8aa20cu; esp -= 4; ST32(esp, v); }
  /* 73221c mov dword ptr [0x96fd0c], ecx */ ST32((uint32_t)(0x96fd0cu), ecx);
  /* 732222 call 0x501be0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6968)) { c->esp -= 4; ST32(c->esp, 0x732227u); f_501be0(c); RC_CHECKRET(0x732227u, 0x501be0u, 0x732227u); } else rc_native(c, 0x501be0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 732227 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 73222a mov dword ptr [0x96fd08], eax */ ST32((uint32_t)(0x96fd08u), eax);
  /* 73222f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x732200u); RC_RETCHK(edi, 0x732200u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_732230:
  /* 732230 mov eax, dword ptr [0x96fd08] */ eax = LD32((uint32_t)(0x96fd08u));
  /* 732235 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x732200u); RC_RETCHK(edi, 0x732200u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_732240(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21727);
  /* 732240 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 732244 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x732240u); RC_RETCHK(edx, 0x732240u); RC_RETCHK(ebx, 0x732240u); RC_RETCHK(ebp, 0x732240u); RC_RETCHK(esi, 0x732240u); RC_RETCHK(edi, 0x732240u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_732250(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21728);
  /* 732250 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 732254 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x732250u); RC_RETCHK(edx, 0x732250u); RC_RETCHK(ebx, 0x732250u); RC_RETCHK(ebp, 0x732250u); RC_RETCHK(esi, 0x732250u); RC_RETCHK(edi, 0x732250u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_732260(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21729);
  /* 732260 mov eax, 0xc */ eax = 0xcu;
  /* 732265 ret 0x1c */ c->target = LD32(esp); esp += 32; RC_RETCHK(ecx, 0x732260u); RC_RETCHK(edx, 0x732260u); RC_RETCHK(ebx, 0x732260u); RC_RETCHK(ebp, 0x732260u); RC_RETCHK(esi, 0x732260u); RC_RETCHK(edi, 0x732260u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_732270(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21730);
  /* 732270 mov dword ptr [ecx], 0x8919e8 */ ST32((uint32_t)(ecx), 0x8919e8u);
  /* 732276 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x732270u); RC_RETCHK(ecx, 0x732270u); RC_RETCHK(edx, 0x732270u); RC_RETCHK(ebx, 0x732270u); RC_RETCHK(ebp, 0x732270u); RC_RETCHK(esi, 0x732270u); RC_RETCHK(edi, 0x732270u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_732280(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21731);
  /* 732280 mov cl, byte ptr [0x96fd14] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x96fd14u))) & 0xffu) << 0);
  /* 732286 mov eax, 1 */ eax = 0x1u;
  /* 73228b test al, cl */ { uint32_t a = (eax & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 73228d jne 0x7322b0 */ if (!zf) { goto L_7322b0; }
  /* 73228f mov ecx, dword ptr [0x96fd14] */ ecx = LD32((uint32_t)(0x96fd14u));
  /* 732295 or ecx, eax */ { uint32_t a = ecx, b = eax, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 732297 push 0x8aa218 */ { uint32_t v = 0x8aa218u; esp -= 4; ST32(esp, v); }
  /* 73229c mov dword ptr [0x96fd14], ecx */ ST32((uint32_t)(0x96fd14u), ecx);
  /* 7322a2 call 0x501be0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6968)) { c->esp -= 4; ST32(c->esp, 0x7322a7u); f_501be0(c); RC_CHECKRET(0x7322a7u, 0x501be0u, 0x7322a7u); } else rc_native(c, 0x501be0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 7322a7 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7322aa mov dword ptr [0x96fd10], eax */ ST32((uint32_t)(0x96fd10u), eax);
  /* 7322af ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x732280u); RC_RETCHK(edi, 0x732280u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_7322b0:
  /* 7322b0 mov eax, dword ptr [0x96fd10] */ eax = LD32((uint32_t)(0x96fd10u));
  /* 7322b5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x732280u); RC_RETCHK(edi, 0x732280u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_7322c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21732);
  /* 7322c0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 7322c4 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x7322c0u); RC_RETCHK(edx, 0x7322c0u); RC_RETCHK(ebx, 0x7322c0u); RC_RETCHK(ebp, 0x7322c0u); RC_RETCHK(esi, 0x7322c0u); RC_RETCHK(edi, 0x7322c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_7322d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21733);
  /* 7322d0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 7322d4 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x7322d0u); RC_RETCHK(edx, 0x7322d0u); RC_RETCHK(ebx, 0x7322d0u); RC_RETCHK(ebp, 0x7322d0u); RC_RETCHK(esi, 0x7322d0u); RC_RETCHK(edi, 0x7322d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_7322e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21734);
  /* 7322e0 mov eax, 0xc */ eax = 0xcu;
  /* 7322e5 ret 0x1c */ c->target = LD32(esp); esp += 32; RC_RETCHK(ecx, 0x7322e0u); RC_RETCHK(edx, 0x7322e0u); RC_RETCHK(ebx, 0x7322e0u); RC_RETCHK(ebp, 0x7322e0u); RC_RETCHK(esi, 0x7322e0u); RC_RETCHK(edi, 0x7322e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_7322f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21735);
  /* 7322f0 mov dword ptr [ecx], 0x8919e8 */ ST32((uint32_t)(ecx), 0x8919e8u);
  /* 7322f6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x7322f0u); RC_RETCHK(ecx, 0x7322f0u); RC_RETCHK(edx, 0x7322f0u); RC_RETCHK(ebx, 0x7322f0u); RC_RETCHK(ebp, 0x7322f0u); RC_RETCHK(esi, 0x7322f0u); RC_RETCHK(edi, 0x7322f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_732300(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21736);
  /* 732300 mov cl, byte ptr [0x96fd1c] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x96fd1cu))) & 0xffu) << 0);
  /* 732306 mov eax, 1 */ eax = 0x1u;
  /* 73230b test al, cl */ { uint32_t a = (eax & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 73230d jne 0x732330 */ if (!zf) { goto L_732330; }
  /* 73230f mov ecx, dword ptr [0x96fd1c] */ ecx = LD32((uint32_t)(0x96fd1cu));
  /* 732315 or ecx, eax */ { uint32_t a = ecx, b = eax, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 732317 push 0x8aa228 */ { uint32_t v = 0x8aa228u; esp -= 4; ST32(esp, v); }
  /* 73231c mov dword ptr [0x96fd1c], ecx */ ST32((uint32_t)(0x96fd1cu), ecx);
  /* 732322 call 0x501be0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6968)) { c->esp -= 4; ST32(c->esp, 0x732327u); f_501be0(c); RC_CHECKRET(0x732327u, 0x501be0u, 0x732327u); } else rc_native(c, 0x501be0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 732327 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 73232a mov dword ptr [0x96fd18], eax */ ST32((uint32_t)(0x96fd18u), eax);
  /* 73232f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x732300u); RC_RETCHK(edi, 0x732300u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_732330:
  /* 732330 mov eax, dword ptr [0x96fd18] */ eax = LD32((uint32_t)(0x96fd18u));
  /* 732335 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x732300u); RC_RETCHK(edi, 0x732300u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_732340(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21737);
  /* 732340 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 732344 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x732340u); RC_RETCHK(edx, 0x732340u); RC_RETCHK(ebx, 0x732340u); RC_RETCHK(ebp, 0x732340u); RC_RETCHK(esi, 0x732340u); RC_RETCHK(edi, 0x732340u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_732350(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21738);
  /* 732350 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 732354 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x732350u); RC_RETCHK(edx, 0x732350u); RC_RETCHK(ebx, 0x732350u); RC_RETCHK(ebp, 0x732350u); RC_RETCHK(esi, 0x732350u); RC_RETCHK(edi, 0x732350u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_732360(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21739);
  /* 732360 mov eax, 0xc */ eax = 0xcu;
  /* 732365 ret 0x1c */ c->target = LD32(esp); esp += 32; RC_RETCHK(ecx, 0x732360u); RC_RETCHK(edx, 0x732360u); RC_RETCHK(ebx, 0x732360u); RC_RETCHK(ebp, 0x732360u); RC_RETCHK(esi, 0x732360u); RC_RETCHK(edi, 0x732360u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_732370(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21740);
  /* 732370 mov dword ptr [ecx], 0x8919e8 */ ST32((uint32_t)(ecx), 0x8919e8u);
  /* 732376 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x732370u); RC_RETCHK(ecx, 0x732370u); RC_RETCHK(edx, 0x732370u); RC_RETCHK(ebx, 0x732370u); RC_RETCHK(ebp, 0x732370u); RC_RETCHK(esi, 0x732370u); RC_RETCHK(edi, 0x732370u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_732380(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21741);
  /* 732380 mov cl, byte ptr [0x96fd24] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x96fd24u))) & 0xffu) << 0);
  /* 732386 mov eax, 1 */ eax = 0x1u;
  /* 73238b test al, cl */ { uint32_t a = (eax & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 73238d jne 0x7323b0 */ if (!zf) { goto L_7323b0; }
  /* 73238f mov ecx, dword ptr [0x96fd24] */ ecx = LD32((uint32_t)(0x96fd24u));
  /* 732395 or ecx, eax */ { uint32_t a = ecx, b = eax, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 732397 push 0x8aa234 */ { uint32_t v = 0x8aa234u; esp -= 4; ST32(esp, v); }
  /* 73239c mov dword ptr [0x96fd24], ecx */ ST32((uint32_t)(0x96fd24u), ecx);
  /* 7323a2 call 0x501be0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6968)) { c->esp -= 4; ST32(c->esp, 0x7323a7u); f_501be0(c); RC_CHECKRET(0x7323a7u, 0x501be0u, 0x7323a7u); } else rc_native(c, 0x501be0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 7323a7 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7323aa mov dword ptr [0x96fd20], eax */ ST32((uint32_t)(0x96fd20u), eax);
  /* 7323af ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x732380u); RC_RETCHK(edi, 0x732380u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_7323b0:
  /* 7323b0 mov eax, dword ptr [0x96fd20] */ eax = LD32((uint32_t)(0x96fd20u));
  /* 7323b5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x732380u); RC_RETCHK(edi, 0x732380u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_7323c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21742);
  /* 7323c0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 7323c4 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x7323c0u); RC_RETCHK(edx, 0x7323c0u); RC_RETCHK(ebx, 0x7323c0u); RC_RETCHK(ebp, 0x7323c0u); RC_RETCHK(esi, 0x7323c0u); RC_RETCHK(edi, 0x7323c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_7323d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21743);
  /* 7323d0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 7323d4 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x7323d0u); RC_RETCHK(edx, 0x7323d0u); RC_RETCHK(ebx, 0x7323d0u); RC_RETCHK(ebp, 0x7323d0u); RC_RETCHK(esi, 0x7323d0u); RC_RETCHK(edi, 0x7323d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_7323e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21744);
  /* 7323e0 mov eax, 0xc */ eax = 0xcu;
  /* 7323e5 ret 0x1c */ c->target = LD32(esp); esp += 32; RC_RETCHK(ecx, 0x7323e0u); RC_RETCHK(edx, 0x7323e0u); RC_RETCHK(ebx, 0x7323e0u); RC_RETCHK(ebp, 0x7323e0u); RC_RETCHK(esi, 0x7323e0u); RC_RETCHK(edi, 0x7323e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_7323f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21745);
  /* 7323f0 mov dword ptr [ecx], 0x8919e8 */ ST32((uint32_t)(ecx), 0x8919e8u);
  /* 7323f6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x7323f0u); RC_RETCHK(ecx, 0x7323f0u); RC_RETCHK(edx, 0x7323f0u); RC_RETCHK(ebx, 0x7323f0u); RC_RETCHK(ebp, 0x7323f0u); RC_RETCHK(esi, 0x7323f0u); RC_RETCHK(edi, 0x7323f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_732400(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21746);
  /* 732400 mov cl, byte ptr [0x96fd2c] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x96fd2cu))) & 0xffu) << 0);
  /* 732406 mov eax, 1 */ eax = 0x1u;
  /* 73240b test al, cl */ { uint32_t a = (eax & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 73240d jne 0x732430 */ if (!zf) { goto L_732430; }
  /* 73240f mov ecx, dword ptr [0x96fd2c] */ ecx = LD32((uint32_t)(0x96fd2cu));
  /* 732415 or ecx, eax */ { uint32_t a = ecx, b = eax, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 732417 push 0x8aa244 */ { uint32_t v = 0x8aa244u; esp -= 4; ST32(esp, v); }
  /* 73241c mov dword ptr [0x96fd2c], ecx */ ST32((uint32_t)(0x96fd2cu), ecx);
  /* 732422 call 0x501be0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6968)) { c->esp -= 4; ST32(c->esp, 0x732427u); f_501be0(c); RC_CHECKRET(0x732427u, 0x501be0u, 0x732427u); } else rc_native(c, 0x501be0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 732427 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 73242a mov dword ptr [0x96fd28], eax */ ST32((uint32_t)(0x96fd28u), eax);
  /* 73242f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x732400u); RC_RETCHK(edi, 0x732400u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_732430:
  /* 732430 mov eax, dword ptr [0x96fd28] */ eax = LD32((uint32_t)(0x96fd28u));
  /* 732435 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x732400u); RC_RETCHK(edi, 0x732400u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_732440(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21747);
  /* 732440 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 732444 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x732440u); RC_RETCHK(edx, 0x732440u); RC_RETCHK(ebx, 0x732440u); RC_RETCHK(ebp, 0x732440u); RC_RETCHK(esi, 0x732440u); RC_RETCHK(edi, 0x732440u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_732450(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21748);
  /* 732450 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 732454 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x732450u); RC_RETCHK(edx, 0x732450u); RC_RETCHK(ebx, 0x732450u); RC_RETCHK(ebp, 0x732450u); RC_RETCHK(esi, 0x732450u); RC_RETCHK(edi, 0x732450u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_732460(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21749);
  /* 732460 mov eax, 0xc */ eax = 0xcu;
  /* 732465 ret 0x1c */ c->target = LD32(esp); esp += 32; RC_RETCHK(ecx, 0x732460u); RC_RETCHK(edx, 0x732460u); RC_RETCHK(ebx, 0x732460u); RC_RETCHK(ebp, 0x732460u); RC_RETCHK(esi, 0x732460u); RC_RETCHK(edi, 0x732460u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_732470(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21750);
  /* 732470 mov dword ptr [ecx], 0x8919e8 */ ST32((uint32_t)(ecx), 0x8919e8u);
  /* 732476 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x732470u); RC_RETCHK(ecx, 0x732470u); RC_RETCHK(edx, 0x732470u); RC_RETCHK(ebx, 0x732470u); RC_RETCHK(ebp, 0x732470u); RC_RETCHK(esi, 0x732470u); RC_RETCHK(edi, 0x732470u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_732480(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21751);
  /* 732480 mov cl, byte ptr [0x96fd34] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x96fd34u))) & 0xffu) << 0);
  /* 732486 mov eax, 1 */ eax = 0x1u;
  /* 73248b test al, cl */ { uint32_t a = (eax & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 73248d jne 0x7324b0 */ if (!zf) { goto L_7324b0; }
  /* 73248f mov ecx, dword ptr [0x96fd34] */ ecx = LD32((uint32_t)(0x96fd34u));
  /* 732495 or ecx, eax */ { uint32_t a = ecx, b = eax, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 732497 push 0x8aa250 */ { uint32_t v = 0x8aa250u; esp -= 4; ST32(esp, v); }
  /* 73249c mov dword ptr [0x96fd34], ecx */ ST32((uint32_t)(0x96fd34u), ecx);
  /* 7324a2 call 0x501be0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6968)) { c->esp -= 4; ST32(c->esp, 0x7324a7u); f_501be0(c); RC_CHECKRET(0x7324a7u, 0x501be0u, 0x7324a7u); } else rc_native(c, 0x501be0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 7324a7 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7324aa mov dword ptr [0x96fd30], eax */ ST32((uint32_t)(0x96fd30u), eax);
  /* 7324af ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x732480u); RC_RETCHK(edi, 0x732480u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_7324b0:
  /* 7324b0 mov eax, dword ptr [0x96fd30] */ eax = LD32((uint32_t)(0x96fd30u));
  /* 7324b5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x732480u); RC_RETCHK(edi, 0x732480u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_7324c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21752);
  /* 7324c0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 7324c4 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x7324c0u); RC_RETCHK(edx, 0x7324c0u); RC_RETCHK(ebx, 0x7324c0u); RC_RETCHK(ebp, 0x7324c0u); RC_RETCHK(esi, 0x7324c0u); RC_RETCHK(edi, 0x7324c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_7324d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21753);
  /* 7324d0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 7324d4 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x7324d0u); RC_RETCHK(edx, 0x7324d0u); RC_RETCHK(ebx, 0x7324d0u); RC_RETCHK(ebp, 0x7324d0u); RC_RETCHK(esi, 0x7324d0u); RC_RETCHK(edi, 0x7324d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_7324e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21754);
  /* 7324e0 mov eax, 0xc */ eax = 0xcu;
  /* 7324e5 ret 0x1c */ c->target = LD32(esp); esp += 32; RC_RETCHK(ecx, 0x7324e0u); RC_RETCHK(edx, 0x7324e0u); RC_RETCHK(ebx, 0x7324e0u); RC_RETCHK(ebp, 0x7324e0u); RC_RETCHK(esi, 0x7324e0u); RC_RETCHK(edi, 0x7324e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_7324f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21755);
  /* 7324f0 mov dword ptr [ecx], 0x8919e8 */ ST32((uint32_t)(ecx), 0x8919e8u);
  /* 7324f6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x7324f0u); RC_RETCHK(ecx, 0x7324f0u); RC_RETCHK(edx, 0x7324f0u); RC_RETCHK(ebx, 0x7324f0u); RC_RETCHK(ebp, 0x7324f0u); RC_RETCHK(esi, 0x7324f0u); RC_RETCHK(edi, 0x7324f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_732500(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21756);
  /* 732500 mov cl, byte ptr [0x96fd3c] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x96fd3cu))) & 0xffu) << 0);
  /* 732506 mov eax, 1 */ eax = 0x1u;
  /* 73250b test al, cl */ { uint32_t a = (eax & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 73250d jne 0x732530 */ if (!zf) { goto L_732530; }
  /* 73250f mov ecx, dword ptr [0x96fd3c] */ ecx = LD32((uint32_t)(0x96fd3cu));
  /* 732515 or ecx, eax */ { uint32_t a = ecx, b = eax, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 732517 push 0x8aa25c */ { uint32_t v = 0x8aa25cu; esp -= 4; ST32(esp, v); }
  /* 73251c mov dword ptr [0x96fd3c], ecx */ ST32((uint32_t)(0x96fd3cu), ecx);
  /* 732522 call 0x501be0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6968)) { c->esp -= 4; ST32(c->esp, 0x732527u); f_501be0(c); RC_CHECKRET(0x732527u, 0x501be0u, 0x732527u); } else rc_native(c, 0x501be0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 732527 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 73252a mov dword ptr [0x96fd38], eax */ ST32((uint32_t)(0x96fd38u), eax);
  /* 73252f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x732500u); RC_RETCHK(edi, 0x732500u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_732530:
  /* 732530 mov eax, dword ptr [0x96fd38] */ eax = LD32((uint32_t)(0x96fd38u));
  /* 732535 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x732500u); RC_RETCHK(edi, 0x732500u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_73252e(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21757);
  /* 73252e add bl, al */ { uint32_t a = (ebx & 0xffu), b = (eax & 0xffu), r; r = (a + b) & 0xffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ebx = (ebx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 732530 mov eax, dword ptr [0x96fd38] */ eax = LD32((uint32_t)(0x96fd38u));
  /* 732535 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x73252eu); RC_RETCHK(edx, 0x73252eu); RC_RETCHK(ebp, 0x73252eu); RC_RETCHK(esi, 0x73252eu); RC_RETCHK(edi, 0x73252eu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ebx = ebx); return;
}

void f_732540(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21758);
  /* 732540 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 732544 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x732540u); RC_RETCHK(edx, 0x732540u); RC_RETCHK(ebx, 0x732540u); RC_RETCHK(ebp, 0x732540u); RC_RETCHK(esi, 0x732540u); RC_RETCHK(edi, 0x732540u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_732550(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21759);
  /* 732550 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 732554 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x732550u); RC_RETCHK(edx, 0x732550u); RC_RETCHK(ebx, 0x732550u); RC_RETCHK(ebp, 0x732550u); RC_RETCHK(esi, 0x732550u); RC_RETCHK(edi, 0x732550u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_732560(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21760);
  /* 732560 mov eax, 0xc */ eax = 0xcu;
  /* 732565 ret 0x1c */ c->target = LD32(esp); esp += 32; RC_RETCHK(ecx, 0x732560u); RC_RETCHK(edx, 0x732560u); RC_RETCHK(ebx, 0x732560u); RC_RETCHK(ebp, 0x732560u); RC_RETCHK(esi, 0x732560u); RC_RETCHK(edi, 0x732560u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_732570(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21761);
  /* 732570 mov dword ptr [ecx], 0x8919e8 */ ST32((uint32_t)(ecx), 0x8919e8u);
  /* 732576 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x732570u); RC_RETCHK(ecx, 0x732570u); RC_RETCHK(edx, 0x732570u); RC_RETCHK(ebx, 0x732570u); RC_RETCHK(ebp, 0x732570u); RC_RETCHK(esi, 0x732570u); RC_RETCHK(edi, 0x732570u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_732573(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21762);
  /* 732573 sbb dword ptr [ecx - 0x33333d00], ecx */ { uint32_t A = (uint32_t)(ecx + 0xccccc300u); uint32_t a = LD32(A), b = ecx, r; r = (a - b - cf) & 0xffffffffu; cf = (uint64_t)a < (uint64_t)b + cf; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 732579 int3  */ SYNC_OUT; rc_trap(c, 0x732579u, "int3"); return;
}

void f_732575(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21763);
  /* 732575 add bl, al */ { uint32_t a = (ebx & 0xffu), b = (eax & 0xffu), r; r = (a + b) & 0xffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ebx = (ebx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 732577 int3  */ SYNC_OUT; rc_trap(c, 0x732577u, "int3"); return;
}

void f_732580(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21764);
  /* 732580 mov cl, byte ptr [0x96fd44] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x96fd44u))) & 0xffu) << 0);
  /* 732586 mov eax, 1 */ eax = 0x1u;
  /* 73258b test al, cl */ { uint32_t a = (eax & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 73258d jne 0x7325b0 */ if (!zf) { goto L_7325b0; }
  /* 73258f mov ecx, dword ptr [0x96fd44] */ ecx = LD32((uint32_t)(0x96fd44u));
  /* 732595 or ecx, eax */ { uint32_t a = ecx, b = eax, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 732597 push 0x8aa268 */ { uint32_t v = 0x8aa268u; esp -= 4; ST32(esp, v); }
  /* 73259c mov dword ptr [0x96fd44], ecx */ ST32((uint32_t)(0x96fd44u), ecx);
  /* 7325a2 call 0x501be0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6968)) { c->esp -= 4; ST32(c->esp, 0x7325a7u); f_501be0(c); RC_CHECKRET(0x7325a7u, 0x501be0u, 0x7325a7u); } else rc_native(c, 0x501be0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 7325a7 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7325aa mov dword ptr [0x96fd40], eax */ ST32((uint32_t)(0x96fd40u), eax);
  /* 7325af ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x732580u); RC_RETCHK(edi, 0x732580u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_7325b0:
  /* 7325b0 mov eax, dword ptr [0x96fd40] */ eax = LD32((uint32_t)(0x96fd40u));
  /* 7325b5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x732580u); RC_RETCHK(edi, 0x732580u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_7325c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21765);
  /* 7325c0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 7325c4 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x7325c0u); RC_RETCHK(edx, 0x7325c0u); RC_RETCHK(ebx, 0x7325c0u); RC_RETCHK(ebp, 0x7325c0u); RC_RETCHK(esi, 0x7325c0u); RC_RETCHK(edi, 0x7325c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_7325d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21766);
  /* 7325d0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 7325d4 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x7325d0u); RC_RETCHK(edx, 0x7325d0u); RC_RETCHK(ebx, 0x7325d0u); RC_RETCHK(ebp, 0x7325d0u); RC_RETCHK(esi, 0x7325d0u); RC_RETCHK(edi, 0x7325d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_7325e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21767);
  /* 7325e0 mov eax, 0xc */ eax = 0xcu;
  /* 7325e5 ret 0x1c */ c->target = LD32(esp); esp += 32; RC_RETCHK(ecx, 0x7325e0u); RC_RETCHK(edx, 0x7325e0u); RC_RETCHK(ebx, 0x7325e0u); RC_RETCHK(ebp, 0x7325e0u); RC_RETCHK(esi, 0x7325e0u); RC_RETCHK(edi, 0x7325e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_7325f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21768);
  /* 7325f0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 7325f4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7325f5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7325f6 mov esi, ecx */ esi = ecx;
  /* 7325f8 call 0x54c170 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9139)) { c->esp -= 4; ST32(c->esp, 0x7325fdu); fi_54c170(c); RC_CHECKRET(0x7325fdu, 0x54c170u, 0x7325fdu); } else rc_native(c, 0x54c170u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 7325fd mov eax, esi */ eax = esi;
  /* 7325ff pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 732600 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x7325f0u); RC_RETCHK(edx, 0x7325f0u); RC_RETCHK(ebx, 0x7325f0u); RC_RETCHK(ebp, 0x7325f0u); RC_RETCHK(esi, 0x7325f0u); RC_RETCHK(edi, 0x7325f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->esi = esi); return;
}

void f_732610(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21769);
  /* 732610 jmp 0x50db60 */ SYNC_OUT; rc_tail(c, 0x50db60u); return;
}

void f_732620(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21770);
  /* 732620 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 732622 push 0x844917 */ { uint32_t v = 0x844917u; esp -= 4; ST32(esp, v); }
  /* 732627 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 73262d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 73262e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 732635 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 732636 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 732637 mov esi, ecx */ esi = ecx;
  /* 732639 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 73263d call 0x420f00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(744)) { c->esp -= 4; ST32(c->esp, 0x732642u); fi_420f00(c); RC_CHECKRET(0x732642u, 0x420f00u, 0x732642u); } else rc_native(c, 0x420f00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 732642 lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 732645 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 73264d call 0x420f00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(744)) { c->esp -= 4; ST32(c->esp, 0x732652u); fi_420f00(c); RC_CHECKRET(0x732652u, 0x420f00u, 0x732652u); } else rc_native(c, 0x420f00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 732652 lea ecx, [esi + 0x20] */ ecx = (uint32_t)(esi + 0x20u);
  /* 732655 mov byte ptr [esp + 0x10], 1 */ ST8((uint32_t)(esp + 0x10u), 0x1u);
  /* 73265a call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x73265fu); fi_50db50(c); RC_CHECKRET(0x73265fu, 0x50db50u, 0x73265fu); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 73265f mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 732663 mov dword ptr [esi + 0x34], 0x3f800000 */ ST32((uint32_t)(esi + 0x34u), 0x3f800000u);
  /* 73266a mov eax, esi */ eax = esi;
  /* 73266c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 73266d mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 732674 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 732677 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x732620u); RC_RETCHK(ebp, 0x732620u); RC_RETCHK(esi, 0x732620u); RC_RETCHK(edi, 0x732620u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_732680(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21771);
  /* 732680 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 732682 push 0x844934 */ { uint32_t v = 0x844934u; esp -= 4; ST32(esp, v); }
  /* 732687 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 73268d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 73268e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 732695 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 732696 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 732697 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 732698 mov edi, dword ptr [esp + 0x1c] */ edi = LD32((uint32_t)(esp + 0x1cu));
  /* 73269c mov esi, ecx */ esi = ecx;
  /* 73269e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 73269f mov dword ptr [esp + 0xc], esi */ ST32((uint32_t)(esp + 0xcu), esi);
  /* 7326a3 call 0x420f20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(745)) { c->esp -= 4; ST32(c->esp, 0x7326a8u); fi_420f20(c); RC_CHECKRET(0x7326a8u, 0x420f20u, 0x7326a8u); } else rc_native(c, 0x420f20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 7326a8 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7326a9 lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 7326ac mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 7326b4 call 0x420f20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(745)) { c->esp -= 4; ST32(c->esp, 0x7326b9u); fi_420f20(c); RC_CHECKRET(0x7326b9u, 0x420f20u, 0x7326b9u); } else rc_native(c, 0x420f20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 7326b9 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7326ba lea ecx, [esi + 0x20] */ ecx = (uint32_t)(esi + 0x20u);
  /* 7326bd mov byte ptr [esp + 0x18], 1 */ ST8((uint32_t)(esp + 0x18u), 0x1u);
  /* 7326c2 call 0x54c170 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9139)) { c->esp -= 4; ST32(c->esp, 0x7326c7u); fi_54c170(c); RC_CHECKRET(0x7326c7u, 0x54c170u, 0x7326c7u); } else rc_native(c, 0x54c170u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 7326c7 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 7326cb pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 7326cc mov eax, esi */ eax = esi;
  /* 7326ce pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 7326cf mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 7326d6 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7326d9 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x732680u); RC_RETCHK(ebx, 0x732680u); RC_RETCHK(ebp, 0x732680u); RC_RETCHK(esi, 0x732680u); RC_RETCHK(edi, 0x732680u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_7326e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21772);
  /* 7326e0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7326e1 mov esi, ecx */ esi = ecx;
  /* 7326e3 call 0x420f40 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(746)) { c->esp -= 4; ST32(c->esp, 0x7326e8u); f_420f40(c); RC_CHECKRET(0x7326e8u, 0x420f40u, 0x7326e8u); } else rc_native(c, 0x420f40u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 7326e8 lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 7326eb call 0x420f40 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(746)) { c->esp -= 4; ST32(c->esp, 0x7326f0u); f_420f40(c); RC_CHECKRET(0x7326f0u, 0x420f40u, 0x7326f0u); } else rc_native(c, 0x420f40u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 7326f0 lea ecx, [esi + 0x20] */ ecx = (uint32_t)(esi + 0x20u);
  /* 7326f3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 7326f4 jmp 0x50db60 */ SYNC_OUT; rc_tail(c, 0x50db60u); return;
}

void f_732700(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21773);
  /* 732700 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 732702 push 0x844946 */ { uint32_t v = 0x844946u; esp -= 4; ST32(esp, v); }
  /* 732707 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 73270d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 73270e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 732715 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 732718 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 732719 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 73271a mov esi, ecx */ esi = ecx;
  /* 73271c mov dword ptr [esp + 8], esi */ ST32((uint32_t)(esp + 0x8u), esi);
  /* 732720 call 0x420f00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(744)) { c->esp -= 4; ST32(c->esp, 0x732725u); fi_420f00(c); RC_CHECKRET(0x732725u, 0x420f00u, 0x732725u); } else rc_native(c, 0x420f00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 732725 xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 732727 lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 73272a mov dword ptr [esp + 0x18], ebx */ ST32((uint32_t)(esp + 0x18u), ebx);
  /* 73272e call 0x41ffa0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(654)) { c->esp -= 4; ST32(c->esp, 0x732733u); f_41ffa0(c); RC_CHECKRET(0x732733u, 0x41ffa0u, 0x732733u); } else rc_native(c, 0x41ffa0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 732733 lea ecx, [esi + 0x18] */ ecx = (uint32_t)(esi + 0x18u);
  /* 732736 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x73273bu); fi_50db50(c); RC_CHECKRET(0x73273bu, 0x50db50u, 0x73273bu); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 73273b mov byte ptr [esi + 0x78], bl */ ST8((uint32_t)(esi + 0x78u), (ebx & 0xffu));
  /* 73273e mov byte ptr [esi + 0x79], bl */ ST8((uint32_t)(esi + 0x79u), (ebx & 0xffu));
  /* 732741 mov eax, 0x3f666666 */ eax = 0x3f666666u;
  /* 732746 mov dword ptr [esi + 0x20], eax */ ST32((uint32_t)(esi + 0x20u), eax);
  /* 732749 mov dword ptr [esi + 0x28], eax */ ST32((uint32_t)(esi + 0x28u), eax);
  /* 73274c mov dword ptr [esi + 0x24], 0x3f800000 */ ST32((uint32_t)(esi + 0x24u), 0x3f800000u);
  /* 732753 mov dword ptr [esi + 0x2c], 0x3ecccccd */ ST32((uint32_t)(esi + 0x2cu), 0x3ecccccdu);
  /* 73275a mov dword ptr [esi + 0x30], 0x41200000 */ ST32((uint32_t)(esi + 0x30u), 0x41200000u);
  /* 732761 mov byte ptr [esi + 0x78], bl */ ST8((uint32_t)(esi + 0x78u), (ebx & 0xffu));
  /* 732764 mov byte ptr [esi + 0x79], 1 */ ST8((uint32_t)(esi + 0x79u), 0x1u);
  /* 732768 mov dword ptr [esp + 8], 0x43480000 */ ST32((uint32_t)(esp + 0x8u), 0x43480000u);
  /* 732770 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 732774 mov dword ptr [esp + 0xc], 0x43480000 */ ST32((uint32_t)(esp + 0xcu), 0x43480000u);
  /* 73277c mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 732780 mov dword ptr [esi + 0x4c], eax */ ST32((uint32_t)(esi + 0x4cu), eax);
  /* 732783 mov dword ptr [esp + 0xc], 0x41a00000 */ ST32((uint32_t)(esp + 0xcu), 0x41a00000u);
  /* 73278b mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 73278f mov dword ptr [esp + 8], 0x41a00000 */ ST32((uint32_t)(esp + 0x8u), 0x41a00000u);
  /* 732797 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 73279b mov dword ptr [esi + 0x58], eax */ ST32((uint32_t)(esi + 0x58u), eax);
  /* 73279e mov dword ptr [esi + 0x1c], ebx */ ST32((uint32_t)(esi + 0x1cu), ebx);
  /* 7327a1 mov dword ptr [esi + 0x50], ecx */ ST32((uint32_t)(esi + 0x50u), ecx);
  /* 7327a4 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 7327a8 mov dword ptr [esi + 0x54], edx */ ST32((uint32_t)(esi + 0x54u), edx);
  /* 7327ab mov eax, esi */ eax = esi;
  /* 7327ad pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 7327ae pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 7327af mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 7327b6 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7327b9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x732700u); RC_RETCHK(ebp, 0x732700u); RC_RETCHK(esi, 0x732700u); RC_RETCHK(edi, 0x732700u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi); return;
}

void f_7327c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21774);
  /* 7327c0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 7327c2 push 0x844958 */ { uint32_t v = 0x844958u; esp -= 4; ST32(esp, v); }
  /* 7327c7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 7327cd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7327ce mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 7327d5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 7327d6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7327d7 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7327d8 mov edi, dword ptr [esp + 0x1c] */ edi = LD32((uint32_t)(esp + 0x1cu));
  /* 7327dc mov esi, ecx */ esi = ecx;
  /* 7327de push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7327df mov dword ptr [esp + 0xc], esi */ ST32((uint32_t)(esp + 0xcu), esi);
  /* 7327e3 call 0x420f20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(745)) { c->esp -= 4; ST32(c->esp, 0x7327e8u); fi_420f20(c); RC_CHECKRET(0x7327e8u, 0x420f20u, 0x7327e8u); } else rc_native(c, 0x420f20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 7327e8 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7327e9 lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 7327ec mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 7327f4 call 0x41ffc0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(655)) { c->esp -= 4; ST32(c->esp, 0x7327f9u); f_41ffc0(c); RC_CHECKRET(0x7327f9u, 0x41ffc0u, 0x7327f9u); } else rc_native(c, 0x41ffc0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 7327f9 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7327fa lea ecx, [esi + 0x18] */ ecx = (uint32_t)(esi + 0x18u);
  /* 7327fd call 0x54c170 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9139)) { c->esp -= 4; ST32(c->esp, 0x732802u); fi_54c170(c); RC_CHECKRET(0x732802u, 0x54c170u, 0x732802u); } else rc_native(c, 0x54c170u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 732802 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 732806 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 732807 mov eax, esi */ eax = esi;
  /* 732809 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 73280a mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 732811 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 732814 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x7327c0u); RC_RETCHK(ebx, 0x7327c0u); RC_RETCHK(ebp, 0x7327c0u); RC_RETCHK(esi, 0x7327c0u); RC_RETCHK(edi, 0x7327c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_732820(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21775);
  /* 732820 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 732821 mov esi, ecx */ esi = ecx;
  /* 732823 call 0x420f40 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(746)) { c->esp -= 4; ST32(c->esp, 0x732828u); f_420f40(c); RC_CHECKRET(0x732828u, 0x420f40u, 0x732828u); } else rc_native(c, 0x420f40u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 732828 lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 73282b call 0x41ffe0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(656)) { c->esp -= 4; ST32(c->esp, 0x732830u); f_41ffe0(c); RC_CHECKRET(0x732830u, 0x41ffe0u, 0x732830u); } else rc_native(c, 0x41ffe0u); SYNC_IN_SEL(esp = c->esp);
  /* 732830 lea ecx, [esi + 0x18] */ ecx = (uint32_t)(esi + 0x18u);
  /* 732833 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 732834 jmp 0x50db60 */ SYNC_OUT; rc_tail(c, 0x50db60u); return;
}

void f_732840(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21776);
  /* 732840 mov eax, ecx */ eax = ecx;
  /* 732842 mov dword ptr [eax], 0x3f800000 */ ST32((uint32_t)(eax), 0x3f800000u);
  /* 732848 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x732840u); RC_RETCHK(edx, 0x732840u); RC_RETCHK(ebx, 0x732840u); RC_RETCHK(ebp, 0x732840u); RC_RETCHK(esi, 0x732840u); RC_RETCHK(edi, 0x732840u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_732850(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21777);
  /* 732850 mov eax, ecx */ eax = ecx;
  /* 732852 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x732850u); RC_RETCHK(edx, 0x732850u); RC_RETCHK(ebx, 0x732850u); RC_RETCHK(ebp, 0x732850u); RC_RETCHK(esi, 0x732850u); RC_RETCHK(edi, 0x732850u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_732860(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21778);
  /* 732860 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x732860u); RC_RETCHK(ecx, 0x732860u); RC_RETCHK(edx, 0x732860u); RC_RETCHK(ebx, 0x732860u); RC_RETCHK(ebp, 0x732860u); RC_RETCHK(esi, 0x732860u); RC_RETCHK(edi, 0x732860u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_732870(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(21779);
  /* 732870 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x732870u); RC_RETCHK(ecx, 0x732870u); RC_RETCHK(edx, 0x732870u); RC_RETCHK(ebx, 0x732870u); RC_RETCHK(ebp, 0x732870u); RC_RETCHK(esi, 0x732870u); RC_RETCHK(edi, 0x732870u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

