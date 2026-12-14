#include "recomp.h"
#include "leaves.h"

void f_43bc30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1320);
  /* 43bc30 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43bc31 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43bc32 mov esi, ecx */ esi = ecx;
  /* 43bc34 call 0x495160 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4337)) { c->esp -= 4; ST32(c->esp, 0x43bc39u); fi_495160(c); RC_CHECKRET(0x43bc39u, 0x495160u, 0x43bc39u); } else rc_native(c, 0x495160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43bc39 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 43bc3d cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43bc3f je 0x43bc54 */ if (zf) { goto L_43bc54; }
  /* 43bc41 mov ecx, esi */ ecx = esi;
  /* 43bc43 call 0x4949f0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4219)) { c->esp -= 4; ST32(c->esp, 0x43bc48u); fi_4949f0(c); RC_CHECKRET(0x43bc48u, 0x4949f0u, 0x43bc48u); } else rc_native(c, 0x4949f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43bc48 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43bc4a je 0x43bc54 */ if (zf) { goto L_43bc54; }
  /* 43bc4c cmp edi, 0x23d */ { uint32_t a = edi, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43bc52 jne 0x43bc5b */ if (!zf) { goto L_43bc5b; }
L_43bc54:
  /* 43bc54 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43bc55 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43bc57 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43bc58 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43bc30u); RC_RETCHK(ebx, 0x43bc30u); RC_RETCHK(ebp, 0x43bc30u); RC_RETCHK(esi, 0x43bc30u); RC_RETCHK(edi, 0x43bc30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_43bc5b:
  /* 43bc5b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43bc5c xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 43bc5e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43bc5f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43bc30u); RC_RETCHK(ebx, 0x43bc30u); RC_RETCHK(ebp, 0x43bc30u); RC_RETCHK(esi, 0x43bc30u); RC_RETCHK(edi, 0x43bc30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43bc70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1321);
  /* 43bc70 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43bc71 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43bc72 mov esi, ecx */ esi = ecx;
  /* 43bc74 call 0x4951c0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4341)) { c->esp -= 4; ST32(c->esp, 0x43bc79u); fi_4951c0(c); RC_CHECKRET(0x43bc79u, 0x4951c0u, 0x43bc79u); } else rc_native(c, 0x4951c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43bc79 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 43bc7d cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43bc7f je 0x43bc9f */ if (zf) { goto L_43bc9f; }
  /* 43bc81 mov ecx, esi */ ecx = esi;
  /* 43bc83 call 0x495160 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4337)) { c->esp -= 4; ST32(c->esp, 0x43bc88u); fi_495160(c); RC_CHECKRET(0x43bc88u, 0x495160u, 0x43bc88u); } else rc_native(c, 0x495160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43bc88 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43bc8a je 0x43bc9f */ if (zf) { goto L_43bc9f; }
  /* 43bc8c mov ecx, esi */ ecx = esi;
  /* 43bc8e call 0x4949f0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4219)) { c->esp -= 4; ST32(c->esp, 0x43bc93u); fi_4949f0(c); RC_CHECKRET(0x43bc93u, 0x4949f0u, 0x43bc93u); } else rc_native(c, 0x4949f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43bc93 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43bc95 je 0x43bc9f */ if (zf) { goto L_43bc9f; }
  /* 43bc97 cmp edi, 0x23d */ { uint32_t a = edi, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43bc9d jne 0x43bca6 */ if (!zf) { goto L_43bca6; }
L_43bc9f:
  /* 43bc9f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43bca0 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43bca2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43bca3 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43bc70u); RC_RETCHK(ebx, 0x43bc70u); RC_RETCHK(ebp, 0x43bc70u); RC_RETCHK(esi, 0x43bc70u); RC_RETCHK(edi, 0x43bc70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_43bca6:
  /* 43bca6 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43bca7 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 43bca9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43bcaa ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43bc70u); RC_RETCHK(ebx, 0x43bc70u); RC_RETCHK(ebp, 0x43bc70u); RC_RETCHK(esi, 0x43bc70u); RC_RETCHK(edi, 0x43bc70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43bcb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1322);
  /* 43bcb0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43bcb1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43bcb2 mov esi, ecx */ esi = ecx;
  /* 43bcb4 call 0x494af0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4235)) { c->esp -= 4; ST32(c->esp, 0x43bcb9u); fi_494af0(c); RC_CHECKRET(0x43bcb9u, 0x494af0u, 0x43bcb9u); } else rc_native(c, 0x494af0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43bcb9 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 43bcbd cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43bcbf je 0x43bcd4 */ if (zf) { goto L_43bcd4; }
  /* 43bcc1 mov ecx, esi */ ecx = esi;
  /* 43bcc3 call 0x4949f0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4219)) { c->esp -= 4; ST32(c->esp, 0x43bcc8u); fi_4949f0(c); RC_CHECKRET(0x43bcc8u, 0x4949f0u, 0x43bcc8u); } else rc_native(c, 0x4949f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43bcc8 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43bcca je 0x43bcd4 */ if (zf) { goto L_43bcd4; }
  /* 43bccc cmp edi, 0x23d */ { uint32_t a = edi, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43bcd2 jne 0x43bcdb */ if (!zf) { goto L_43bcdb; }
L_43bcd4:
  /* 43bcd4 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43bcd5 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43bcd7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43bcd8 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43bcb0u); RC_RETCHK(ebx, 0x43bcb0u); RC_RETCHK(ebp, 0x43bcb0u); RC_RETCHK(esi, 0x43bcb0u); RC_RETCHK(edi, 0x43bcb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_43bcdb:
  /* 43bcdb pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43bcdc xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 43bcde pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43bcdf ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43bcb0u); RC_RETCHK(ebx, 0x43bcb0u); RC_RETCHK(ebp, 0x43bcb0u); RC_RETCHK(esi, 0x43bcb0u); RC_RETCHK(edi, 0x43bcb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43bcf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1323);
  /* 43bcf0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43bcf1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43bcf2 mov esi, ecx */ esi = ecx;
  /* 43bcf4 call 0x495250 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4347)) { c->esp -= 4; ST32(c->esp, 0x43bcf9u); fi_495250(c); RC_CHECKRET(0x43bcf9u, 0x495250u, 0x43bcf9u); } else rc_native(c, 0x495250u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43bcf9 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 43bcfd cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43bcff je 0x43bd1f */ if (zf) { goto L_43bd1f; }
  /* 43bd01 mov ecx, esi */ ecx = esi;
  /* 43bd03 call 0x495160 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4337)) { c->esp -= 4; ST32(c->esp, 0x43bd08u); fi_495160(c); RC_CHECKRET(0x43bd08u, 0x495160u, 0x43bd08u); } else rc_native(c, 0x495160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43bd08 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43bd0a je 0x43bd1f */ if (zf) { goto L_43bd1f; }
  /* 43bd0c mov ecx, esi */ ecx = esi;
  /* 43bd0e call 0x4949f0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4219)) { c->esp -= 4; ST32(c->esp, 0x43bd13u); fi_4949f0(c); RC_CHECKRET(0x43bd13u, 0x4949f0u, 0x43bd13u); } else rc_native(c, 0x4949f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43bd13 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43bd15 je 0x43bd1f */ if (zf) { goto L_43bd1f; }
  /* 43bd17 cmp edi, 0x23d */ { uint32_t a = edi, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43bd1d jne 0x43bd26 */ if (!zf) { goto L_43bd26; }
L_43bd1f:
  /* 43bd1f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43bd20 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43bd22 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43bd23 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43bcf0u); RC_RETCHK(ebx, 0x43bcf0u); RC_RETCHK(ebp, 0x43bcf0u); RC_RETCHK(esi, 0x43bcf0u); RC_RETCHK(edi, 0x43bcf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_43bd26:
  /* 43bd26 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43bd27 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 43bd29 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43bd2a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43bcf0u); RC_RETCHK(ebx, 0x43bcf0u); RC_RETCHK(ebp, 0x43bcf0u); RC_RETCHK(esi, 0x43bcf0u); RC_RETCHK(edi, 0x43bcf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43bd30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1324);
  /* 43bd30 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43bd31 mov esi, ecx */ esi = ecx;
  /* 43bd33 mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 43bd36 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43bd38 mov dword ptr [esi], 0x879f9c */ ST32((uint32_t)(esi), 0x879f9cu);
  /* 43bd3e je 0x43bd49 */ if (zf) { goto L_43bd49; }
  /* 43bd40 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43bd41 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x43bd46u); f_82207c(c); RC_CHECKRET(0x43bd46u, 0x82207cu, 0x43bd46u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_43bd46;
L_43bd49:
  /* 43bd49 mov dword ptr [esi], 0x873600 */ ST32((uint32_t)(esi), 0x873600u);
  /* 43bd4f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43bd50 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x43bd30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_43bd46:
  /* 43bd46 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_43bd49;
}

void f_43bd60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1325);
  /* 43bd60 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43bd61 mov esi, ecx */ esi = ecx;
  /* 43bd63 call 0x43bd30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(1324)) { c->esp -= 4; ST32(c->esp, 0x43bd68u); f_43bd30(c); RC_CHECKRET(0x43bd68u, 0x43bd30u, 0x43bd68u); } else rc_native(c, 0x43bd30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 43bd68 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43bd6d je 0x43bd78 */ if (zf) { goto L_43bd78; }
  /* 43bd6f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43bd70 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x43bd75u); f_82207c(c); RC_CHECKRET(0x43bd75u, 0x82207cu, 0x43bd75u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_43bd75;
L_43bd78:
  /* 43bd78 mov eax, esi */ eax = esi;
  /* 43bd7a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43bd7b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x43bd60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_43bd75:
  /* 43bd75 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_43bd78;
}

void f_43bd80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1326);
  /* 43bd80 mov eax, ecx */ eax = ecx;
  /* 43bd82 mov dword ptr [eax], 0 */ ST32((uint32_t)(eax), 0x0u);
  /* 43bd88 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x43bd80u); RC_RETCHK(edx, 0x43bd80u); RC_RETCHK(ebx, 0x43bd80u); RC_RETCHK(ebp, 0x43bd80u); RC_RETCHK(esi, 0x43bd80u); RC_RETCHK(edi, 0x43bd80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_43bd90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1327);
  /* 43bd90 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43bd91 mov esi, ecx */ esi = ecx;
  /* 43bd93 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 43bd96 cmp eax, esi */ { uint32_t a = eax, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43bd98 jl 0x43bda2 */ if ((sf!=of)) { goto L_43bda2; }
  /* 43bd9a mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 43bd9c add ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 43bd9e cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43bda0 jle 0x43bdc5 */ if ((zf|(sf!=of))) { goto L_43bdc5; }
L_43bda2:
  /* 43bda2 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43bda4 je 0x43bdc5 */ if (zf) { goto L_43bdc5; }
  /* 43bda6 mov edx, dword ptr [eax - 4] */ edx = LD32((uint32_t)(eax + 0xfffffffcu));
  /* 43bda9 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43bdaa lea edi, [eax - 4] */ edi = (uint32_t)(eax + 0xfffffffcu);
  /* 43bdad push 0x4acee0 */ { uint32_t v = 0x4acee0u; esp -= 4; ST32(esp, v); }
  /* 43bdb2 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 43bdb3 push 8 */ { uint32_t v = 0x8u; esp -= 4; ST32(esp, v); }
  /* 43bdb5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43bdb6 call 0x8220fe */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(26267)) { c->esp -= 4; ST32(c->esp, 0x43bdbbu); f_8220fe(c); RC_CHECKRET(0x43bdbbu, 0x8220feu, 0x43bdbbu); } else rc_native(c, 0x8220feu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 43bdbb push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43bdbc call 0x82209a */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26263)) { c->esp -= 4; ST32(c->esp, 0x43bdc1u); f_82209a(c); RC_CHECKRET(0x43bdc1u, 0x82209au, 0x43bdc1u); } else rc_native(c, 0x82209au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 43bdc1 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43bdc4 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_43bdc5:
  /* 43bdc5 mov dword ptr [esi + 8], 0 */ ST32((uint32_t)(esi + 0x8u), 0x0u);
  /* 43bdcc mov dword ptr [esi + 0xc], 0 */ ST32((uint32_t)(esi + 0xcu), 0x0u);
  /* 43bdd3 mov dword ptr [esi + 4], 0 */ ST32((uint32_t)(esi + 0x4u), 0x0u);
  /* 43bdda mov dword ptr [esi], 0 */ ST32((uint32_t)(esi), 0x0u);
  /* 43bde0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43bde1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x43bd90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43bdf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1328);
  /* 43bdf0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 43bdf1 mov ebx, ecx */ ebx = ecx;
  /* 43bdf3 mov eax, dword ptr [ebx + 0xc] */ eax = LD32((uint32_t)(ebx + 0xcu));
  /* 43bdf6 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43bdf7 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 43bdfb cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43bdfd jle 0x43be87 */ if ((zf|(sf!=of))) { goto L_43be87; }
  /* 43be03 lea eax, [edi*4] */ eax = (uint32_t)(edi*4);
  /* 43be0a cmp eax, 0xb0 */ { uint32_t a = eax, b = 0xb0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43be0f push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 43be10 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43be11 ja 0x43be20 */ if (!(cf|zf)) { goto L_43be20; }
  /* 43be13 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 43be15 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43be16 call 0x59f750 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11046)) { c->esp -= 4; ST32(c->esp, 0x43be1bu); f_59f750(c); RC_CHECKRET(0x43be1bu, 0x59f750u, 0x43be1bu); } else rc_native(c, 0x59f750u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 43be1b add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43be1e jmp 0x43be29 */ goto L_43be29;
L_43be20:
  /* 43be20 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43be21 call 0x822046 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26255)) { c->esp -= 4; ST32(c->esp, 0x43be26u); f_822046(c); RC_CHECKRET(0x43be26u, 0x822046u, 0x43be26u); } else rc_native(c, 0x822046u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 43be26 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_43be29:
  /* 43be29 mov esi, dword ptr [ebx + 8] */ esi = LD32((uint32_t)(ebx + 0x8u));
  /* 43be2c test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43be2e mov ebp, eax */ ebp = eax;
  /* 43be30 je 0x43be7f */ if (zf) { goto L_43be7f; }
  /* 43be32 mov ecx, dword ptr [ebx + 4] */ ecx = LD32((uint32_t)(ebx + 0x4u));
  /* 43be35 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43be37 jle 0x43be41 */ if ((zf|(sf!=of))) { goto L_43be41; }
  /* 43be39 mov edi, ebp */ edi = ebp;
  /* 43be3b rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 43be3d mov edi, dword ptr [esp + 0x14] */ edi = LD32((uint32_t)(esp + 0x14u));
L_43be41:
  /* 43be41 mov eax, dword ptr [ebx + 8] */ eax = LD32((uint32_t)(ebx + 0x8u));
  /* 43be44 cmp eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43be46 jl 0x43be50 */ if ((sf!=of)) { goto L_43be50; }
  /* 43be48 mov ecx, dword ptr [ebx] */ ecx = LD32((uint32_t)(ebx));
  /* 43be4a add ecx, ebx */ { uint32_t a = ecx, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 43be4c cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43be4e jle 0x43be7f */ if ((zf|(sf!=of))) { goto L_43be7f; }
L_43be50:
  /* 43be50 mov edx, dword ptr [ebx + 0xc] */ edx = LD32((uint32_t)(ebx + 0xcu));
  /* 43be53 shl edx, 2 */ { uint32_t a = edx, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 43be56 cmp edx, 0xb0 */ { uint32_t a = edx, b = 0xb0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43be5c jbe 0x43be74 */ if ((cf|zf)) { goto L_43be74; }
  /* 43be5e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43be5f call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x43be64u); f_82207c(c); RC_CHECKRET(0x43be64u, 0x82207cu, 0x43be64u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_43be64;
L_43be74:
  /* 43be74 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 43be76 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43be77 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x43be7cu); f_59dca0(c); RC_CHECKRET(0x43be7cu, 0x59dca0u, 0x43be7cu); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 43be7c add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_43be7f:
  /* 43be7f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43be80 mov dword ptr [ebx + 8], ebp */ ST32((uint32_t)(ebx + 0x8u), ebp);
  /* 43be83 mov dword ptr [ebx + 0xc], edi */ ST32((uint32_t)(ebx + 0xcu), edi);
  /* 43be86 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
L_43be87:
  /* 43be87 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43be88 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 43be89 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x43bdf0u); RC_RETCHK(edi, 0x43bdf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_43be64:
  /* 43be64 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43be67 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43be68 mov dword ptr [ebx + 8], ebp */ ST32((uint32_t)(ebx + 0x8u), ebp);
  /* 43be6b pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 43be6c mov dword ptr [ebx + 0xc], edi */ ST32((uint32_t)(ebx + 0xcu), edi);
  /* 43be6f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43be70 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 43be71 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x43bdf0u); RC_RETCHK(edi, 0x43bdf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43be90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1329);
  /* 43be90 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43be91 mov esi, ecx */ esi = ecx;
  /* 43be93 mov al, byte ptr [esi + 0x10] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x10u))) & 0xffu) << 0);
  /* 43be96 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43be98 je 0x43bed8 */ if (zf) { goto L_43bed8; }
  /* 43be9a mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 43be9d push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43be9e xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 43bea0 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43bea2 jle 0x43bed7 */ if ((zf|(sf!=of))) { goto L_43bed7; }
  /* 43bea4 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
L_43bea5:
  /* 43bea5 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 43bea8 lea ebp, [eax + edi*4] */ ebp = (uint32_t)(eax + edi*4);
  /* 43beab mov eax, dword ptr [ebp] */ eax = LD32((uint32_t)(ebp));
  /* 43beae cmp eax, esi */ { uint32_t a = eax, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43beb0 jl 0x43beba */ if ((sf!=of)) { goto L_43beba; }
  /* 43beb2 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 43beb4 add ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 43beb6 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43beb8 jle 0x43bec7 */ if ((zf|(sf!=of))) { goto L_43bec7; }
L_43beba:
  /* 43beba test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43bebc je 0x43bec7 */ if (zf) { goto L_43bec7; }
  /* 43bebe push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43bebf call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x43bec4u); f_82207c(c); RC_CHECKRET(0x43bec4u, 0x82207cu, 0x43bec4u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_43bec4;
L_43bec7:
  /* 43bec7 mov dword ptr [ebp], 0 */ ST32((uint32_t)(ebp), 0x0u);
  /* 43bece mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 43bed1 inc edi */ { uint32_t a = edi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 43bed2 cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43bed4 jl 0x43bea5 */ if ((sf!=of)) { BARRIER; goto L_43bea5; }
  /* 43bed6 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
L_43bed7:
  /* 43bed7 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_43bed8:
  /* 43bed8 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 43bedb cmp eax, esi */ { uint32_t a = eax, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43bedd jl 0x43bee7 */ if ((sf!=of)) { goto L_43bee7; }
  /* 43bedf mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 43bee1 add edx, esi */ { uint32_t a = edx, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 43bee3 cmp eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43bee5 jle 0x43bf0b */ if ((zf|(sf!=of))) { goto L_43bf0b; }
L_43bee7:
  /* 43bee7 mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 43beea shl ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 43beed cmp ecx, 0xb0 */ { uint32_t a = ecx, b = 0xb0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43bef3 jbe 0x43bf00 */ if ((cf|zf)) { goto L_43bf00; }
  /* 43bef5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43bef6 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x43befbu); f_82207c(c); RC_CHECKRET(0x43befbu, 0x82207cu, 0x43befbu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_43befb;
L_43bf00:
  /* 43bf00 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 43bf02 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43bf03 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x43bf08u); f_59dca0(c); RC_CHECKRET(0x43bf08u, 0x59dca0u, 0x43bf08u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 43bf08 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_43bf0b:
  /* 43bf0b mov dword ptr [esi + 8], 0 */ ST32((uint32_t)(esi + 0x8u), 0x0u);
  /* 43bf12 mov dword ptr [esi + 0xc], 0 */ ST32((uint32_t)(esi + 0xcu), 0x0u);
  /* 43bf19 mov dword ptr [esi + 4], 0 */ ST32((uint32_t)(esi + 0x4u), 0x0u);
  /* 43bf20 mov dword ptr [esi], 0 */ ST32((uint32_t)(esi), 0x0u);
  /* 43bf26 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43bf27 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x43be90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_43bec4:
  /* 43bec4 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_43bec7;
L_43befb:
  /* 43befb add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43befe jmp 0x43bf0b */ goto L_43bf0b;
}

void f_43bf30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1330);
  /* 43bf30 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 43bf34 mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 43bf36 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43bf38 je 0x43bf5e */ if (zf) { goto L_43bf5e; }
  /* 43bf3a mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 43bf3c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43bf3d mov esi, ecx */ esi = ecx;
  /* 43bf3f imul esi, ecx */ { int64_t p = (int64_t)(int32_t)esi * (int32_t)ecx; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 43bf42 mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 43bf45 mov dword ptr [eax], esi */ ST32((uint32_t)(eax), esi);
  /* 43bf47 mov esi, ecx */ esi = ecx;
  /* 43bf49 imul esi, ecx */ { int64_t p = (int64_t)(int32_t)esi * (int32_t)ecx; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 43bf4c mov ecx, dword ptr [eax + 8] */ ecx = LD32((uint32_t)(eax + 0x8u));
  /* 43bf4f mov dword ptr [eax + 4], esi */ ST32((uint32_t)(eax + 0x4u), esi);
  /* 43bf52 mov esi, ecx */ esi = ecx;
  /* 43bf54 imul esi, ecx */ { int64_t p = (int64_t)(int32_t)esi * (int32_t)ecx; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 43bf57 mov dword ptr [eax + 8], esi */ ST32((uint32_t)(eax + 0x8u), esi);
  /* 43bf5a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43bf5b mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 43bf5d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x43bf30u); RC_RETCHK(ebp, 0x43bf30u); RC_RETCHK(edi, 0x43bf30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_43bf5e:
  /* 43bf5e xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 43bf60 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 43bf62 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x43bf30u); RC_RETCHK(ebp, 0x43bf30u); RC_RETCHK(edi, 0x43bf30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void __attribute__((hot)) f_43bf70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1331);
  /* 43bf70 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 43bf71 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 43bf72 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43bf73 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43bf74 mov edi, dword ptr [esp + 0x14] */ edi = LD32((uint32_t)(esp + 0x14u));
  /* 43bf78 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 43bf7a mov edx, dword ptr [eax + 0xc] */ edx = LD32((uint32_t)(eax + 0xcu));
  /* 43bf7d mov ecx, dword ptr [eax + 8] */ ecx = LD32((uint32_t)(eax + 0x8u));
  /* 43bf80 mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 43bf84 mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 43bf87 mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 43bf8a mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 43bf8d test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43bf8f je 0x43bf96 */ if (zf) { goto L_43bf96; }
  /* 43bf91 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 43bf93 mov dword ptr [eax + 0xc], edx */ ST32((uint32_t)(eax + 0xcu), edx);
L_43bf96:
  /* 43bf96 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 43bf98 mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 43bf9b mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 43bf9d test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43bf9f je 0x43bfa4 */ if (zf) { goto L_43bfa4; }
  /* 43bfa1 mov dword ptr [eax + 0xc], ecx */ ST32((uint32_t)(eax + 0xcu), ecx);
L_43bfa4:
  /* 43bfa4 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 43bfa6 mov esi, dword ptr [edx + 4] */ esi = LD32((uint32_t)(edx + 0x4u));
  /* 43bfa9 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43bfab je 0x43bfb3 */ if (zf) { goto L_43bfb3; }
  /* 43bfad movsx ebx, byte ptr [esi + 0x10] */ ebx = ((uint32_t)(int8_t)LD8((uint32_t)(esi + 0x10u)) & 0xffffffffu);
  /* 43bfb1 jmp 0x43bfb6 */ goto L_43bfb6;
L_43bfb3:
  /* 43bfb3 or ebx, 0xffffffff */ { uint32_t a = ebx, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
L_43bfb6:
  /* 43bfb6 mov ebp, dword ptr [edx + 8] */ ebp = LD32((uint32_t)(edx + 0x8u));
  /* 43bfb9 test ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43bfbb je 0x43bfc3 */ if (zf) { goto L_43bfc3; }
  /* 43bfbd movsx eax, byte ptr [ebp + 0x10] */ eax = ((uint32_t)(int8_t)LD8((uint32_t)(ebp + 0x10u)) & 0xffffffffu);
  /* 43bfc1 jmp 0x43bfc6 */ goto L_43bfc6;
L_43bfc3:
  /* 43bfc3 or eax, 0xffffffff */ { uint32_t a = eax, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_43bfc6:
  /* 43bfc6 cmp bl, al */ { uint32_t a = (ebx & 0xffu), b = (eax & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43bfc8 jle 0x43bfd3 */ if ((zf|(sf!=of))) { goto L_43bfd3; }
  /* 43bfca test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43bfcc je 0x43bfdc */ if (zf) { goto L_43bfdc; }
  /* 43bfce mov al, byte ptr [esi + 0x10] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x10u))) & 0xffu) << 0);
  /* 43bfd1 jmp 0x43bfde */ goto L_43bfde;
L_43bfd3:
  /* 43bfd3 test ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43bfd5 je 0x43bfdc */ if (zf) { goto L_43bfdc; }
  /* 43bfd7 mov al, byte ptr [ebp + 0x10] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ebp + 0x10u))) & 0xffu) << 0);
  /* 43bfda jmp 0x43bfde */ goto L_43bfde;
L_43bfdc:
  /* 43bfdc or al, 0xff */ { uint32_t a = (eax & 0xffu), b = 0xffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
L_43bfde:
  /* 43bfde inc al */ { uint32_t a = (eax & 0xffu), r; r = (a + 1) & 0xffu; of = r == 0x80u; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 43bfe0 mov byte ptr [edx + 0x10], al */ ST8((uint32_t)(edx + 0x10u), (eax & 0xffu));
  /* 43bfe3 mov esi, dword ptr [ecx + 8] */ esi = LD32((uint32_t)(ecx + 0x8u));
  /* 43bfe6 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43bfe8 je 0x43bff0 */ if (zf) { goto L_43bff0; }
  /* 43bfea movsx edx, byte ptr [esi + 0x10] */ edx = ((uint32_t)(int8_t)LD8((uint32_t)(esi + 0x10u)) & 0xffffffffu);
  /* 43bfee jmp 0x43bff3 */ goto L_43bff3;
L_43bff0:
  /* 43bff0 or edx, 0xffffffff */ { uint32_t a = edx, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
L_43bff3:
  /* 43bff3 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 43bff5 mov al, byte ptr [eax + 0x10] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x10u))) & 0xffu) << 0);
  /* 43bff8 cmp dl, al */ { uint32_t a = (edx & 0xffu), b = (eax & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43bffa jle 0x43c01a */ if ((zf|(sf!=of))) { goto L_43c01a; }
  /* 43bffc test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43bffe je 0x43c018 */ if (zf) { goto L_43c018; }
  /* 43c000 mov al, byte ptr [esi + 0x10] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x10u))) & 0xffu) << 0);
  /* 43c003 mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 43c007 inc al */ { uint32_t a = (eax & 0xffu), r; r = (a + 1) & 0xffu; of = r == 0x80u; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 43c009 mov byte ptr [ecx + 0x10], al */ ST8((uint32_t)(ecx + 0x10u), (eax & 0xffu));
  /* 43c00c mov dword ptr [edi], ecx */ ST32((uint32_t)(edi), ecx);
  /* 43c00e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43c00f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43c010 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 43c011 mov dword ptr [ecx + 0xc], edx */ ST32((uint32_t)(ecx + 0xcu), edx);
  /* 43c014 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 43c015 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x43bf70u); RC_RETCHK(ebp, 0x43bf70u); RC_RETCHK(esi, 0x43bf70u); RC_RETCHK(edi, 0x43bf70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_43c018:
  /* 43c018 or al, 0xff */ { uint32_t a = (eax & 0xffu), b = 0xffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
L_43c01a:
  /* 43c01a mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 43c01e inc al */ { uint32_t a = (eax & 0xffu), r; r = (a + 1) & 0xffu; of = r == 0x80u; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 43c020 mov byte ptr [ecx + 0x10], al */ ST8((uint32_t)(ecx + 0x10u), (eax & 0xffu));
  /* 43c023 mov dword ptr [edi], ecx */ ST32((uint32_t)(edi), ecx);
  /* 43c025 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43c026 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43c027 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 43c028 mov dword ptr [ecx + 0xc], edx */ ST32((uint32_t)(ecx + 0xcu), edx);
  /* 43c02b pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 43c02c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x43bf70u); RC_RETCHK(ebp, 0x43bf70u); RC_RETCHK(esi, 0x43bf70u); RC_RETCHK(edi, 0x43bf70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43c030(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1332);
  /* 43c030 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43c031 mov esi, ecx */ esi = ecx;
  /* 43c033 mov al, byte ptr [esi + 0xc] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0xcu))) & 0xffu) << 0);
  /* 43c036 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43c038 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43c039 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 43c03d je 0x43c05c */ if (zf) { goto L_43c05c; }
  /* 43c03f mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 43c041 mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 43c043 cmp eax, esi */ { uint32_t a = eax, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43c045 jl 0x43c04f */ if ((sf!=of)) { goto L_43c04f; }
  /* 43c047 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 43c049 add ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 43c04b cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43c04d jle 0x43c05c */ if ((zf|(sf!=of))) { goto L_43c05c; }
L_43c04f:
  /* 43c04f test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43c051 je 0x43c05c */ if (zf) { goto L_43c05c; }
  /* 43c053 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43c054 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x43c059u); f_82207c(c); RC_CHECKRET(0x43c059u, 0x82207cu, 0x43c059u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_43c059;
L_43c05c:
  /* 43c05c mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 43c05e mov dword ptr [edx], 0 */ ST32((uint32_t)(edx), 0x0u);
  /* 43c064 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 43c066 cmp eax, esi */ { uint32_t a = eax, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43c068 jl 0x43c088 */ if ((sf!=of)) { goto L_43c088; }
  /* 43c06a mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 43c06c add ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 43c06e cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43c070 jg 0x43c088 */ if (!(zf|(sf!=of))) { goto L_43c088; }
  /* 43c072 cmp dword ptr [eax], 0 */ { uint32_t A = (uint32_t)(eax); uint32_t a = LD32(A), b = 0x0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43c075 je 0x43c095 */ if (zf) { goto L_43c095; }
  /* 43c077 mov dword ptr [eax], 0 */ ST32((uint32_t)(eax), 0x0u);
  /* 43c07d mov dword ptr [edi], 0 */ ST32((uint32_t)(edi), 0x0u);
  /* 43c083 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43c084 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43c085 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x43c030u); RC_RETCHK(edi, 0x43c030u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_43c088:
  /* 43c088 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43c08a je 0x43c095 */ if (zf) { goto L_43c095; }
  /* 43c08c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43c08d call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x43c092u); f_82207c(c); RC_CHECKRET(0x43c092u, 0x82207cu, 0x43c092u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_43c092;
L_43c095:
  /* 43c095 mov dword ptr [edi], 0 */ ST32((uint32_t)(edi), 0x0u);
  /* 43c09b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43c09c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43c09d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x43c030u); RC_RETCHK(edi, 0x43c030u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_43c059:
  /* 43c059 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_43c05c;
L_43c092:
  /* 43c092 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_43c095;
}

void f_43c0a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1333);
  /* 43c0a0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 43c0a2 push 0x824628 */ { uint32_t v = 0x824628u; esp -= 4; ST32(esp, v); }
  /* 43c0a7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 43c0ad push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43c0ae mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 43c0b5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43c0b6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43c0b7 mov esi, ecx */ esi = ecx;
  /* 43c0b9 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 43c0bd mov dword ptr [esi], 0x879fc0 */ ST32((uint32_t)(esi), 0x879fc0u);
  /* 43c0c3 mov dword ptr [esi + 0x54], 0x873600 */ ST32((uint32_t)(esi + 0x54u), 0x873600u);
  /* 43c0ca lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 43c0cd mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 43c0d5 mov dword ptr [esi + 0x40], 0x873600 */ ST32((uint32_t)(esi + 0x40u), 0x873600u);
  /* 43c0dc call 0x41f970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(629)) { c->esp -= 4; ST32(c->esp, 0x43c0e1u); f_41f970(c); RC_CHECKRET(0x43c0e1u, 0x41f970u, 0x43c0e1u); } else rc_native(c, 0x41f970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 43c0e1 mov eax, dword ptr [0x957cec] */ eax = LD32((uint32_t)(0x957cecu));
  /* 43c0e6 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 43c0ea dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 43c0eb mov dword ptr [0x957cec], eax */ ST32((uint32_t)(0x957cecu), eax);
  /* 43c0f0 mov dword ptr [esi], 0x873600 */ ST32((uint32_t)(esi), 0x873600u);
  /* 43c0f6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43c0f7 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 43c0fe add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43c101 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x43c0a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43c110(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1334);
  /* 43c110 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43c111 mov esi, ecx */ esi = ecx;
  /* 43c113 call 0x43c0a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(1333)) { c->esp -= 4; ST32(c->esp, 0x43c118u); f_43c0a0(c); RC_CHECKRET(0x43c118u, 0x43c0a0u, 0x43c118u); } else rc_native(c, 0x43c0a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 43c118 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43c11d je 0x43c128 */ if (zf) { goto L_43c128; }
  /* 43c11f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43c120 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x43c125u); f_82207c(c); RC_CHECKRET(0x43c125u, 0x82207cu, 0x43c125u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_43c125;
L_43c128:
  /* 43c128 mov eax, esi */ eax = esi;
  /* 43c12a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43c12b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x43c110u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_43c125:
  /* 43c125 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_43c128;
}

void f_43c130(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1335);
  /* 43c130 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 43c132 push 0x82469e */ { uint32_t v = 0x82469eu; esp -= 4; ST32(esp, v); }
  /* 43c137 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 43c13d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43c13e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 43c145 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43c146 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43c147 mov esi, ecx */ esi = ecx;
  /* 43c149 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 43c14d mov dword ptr [esi], 0x879fe0 */ ST32((uint32_t)(esi), 0x879fe0u);
  /* 43c153 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 43c155 mov dword ptr [esp + 0x14], 2 */ ST32((uint32_t)(esp + 0x14u), 0x2u);
  /* 43c15d call 0x6098c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(13582)) { c->esp -= 4; ST32(c->esp, 0x43c162u); f_6098c0(c); RC_CHECKRET(0x43c162u, 0x6098c0u, 0x43c162u); } else rc_native(c, 0x6098c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 43c162 lea ecx, [esi + 0x50] */ ecx = (uint32_t)(esi + 0x50u);
  /* 43c165 mov byte ptr [esp + 0x10], 1 */ ST8((uint32_t)(esp + 0x10u), 0x1u);
  /* 43c16a call 0x41f970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(629)) { c->esp -= 4; ST32(c->esp, 0x43c16fu); f_41f970(c); RC_CHECKRET(0x43c16fu, 0x41f970u, 0x43c16fu); } else rc_native(c, 0x41f970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 43c16f dec dword ptr [0x957cec] */ { uint32_t A = (uint32_t)(0x957cecu); uint32_t a = LD32(A), r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 43c175 lea ecx, [esi + 0x1c] */ ecx = (uint32_t)(esi + 0x1cu);
  /* 43c178 mov byte ptr [esp + 0x10], 0 */ ST8((uint32_t)(esp + 0x10u), 0x0u);
  /* 43c17d call 0x41f970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(629)) { c->esp -= 4; ST32(c->esp, 0x43c182u); f_41f970(c); RC_CHECKRET(0x43c182u, 0x41f970u, 0x43c182u); } else rc_native(c, 0x41f970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 43c182 mov eax, dword ptr [0x957cec] */ eax = LD32((uint32_t)(0x957cecu));
  /* 43c187 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 43c18b dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 43c18c mov dword ptr [0x957cec], eax */ ST32((uint32_t)(0x957cecu), eax);
  /* 43c191 mov dword ptr [esi], 0x873600 */ ST32((uint32_t)(esi), 0x873600u);
  /* 43c197 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43c198 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 43c19f add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43c1a2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x43c130u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43c1b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1336);
  /* 43c1b0 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 43c1b4 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 43c1b6 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 43c1b7 push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 43c1b9 call dword ptr [eax + 0xe8] */ { uint32_t t = LD32((uint32_t)(eax + 0xe8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x43c1bfu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 43c1bf ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x43c1b0u); RC_RETCHK(ebp, 0x43c1b0u); RC_RETCHK(esi, 0x43c1b0u); RC_RETCHK(edi, 0x43c1b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void __attribute__((hot)) f_43c1d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1337);
  /* 43c1d0 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 43c1d2 push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 43c1d4 call dword ptr [eax + 0xe4] */ { uint32_t t = LD32((uint32_t)(eax + 0xe4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x43c1dau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 43c1da ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x43c1d0u); RC_RETCHK(ebp, 0x43c1d0u); RC_RETCHK(esi, 0x43c1d0u); RC_RETCHK(edi, 0x43c1d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_43c1e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1338);
  /* 43c1e0 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 43c1e2 jmp dword ptr [eax + 0x48] */ { uint32_t t = LD32((uint32_t)(eax + 0x48u)); SYNC_OUT; rc_jmp(c, t, 0x43c1e2u); return; }
}

void f_43c1f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1339);
  /* 43c1f0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 43c1f4 mov dword ptr [ecx + 0x18], eax */ ST32((uint32_t)(ecx + 0x18u), eax);
  /* 43c1f7 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x43c1f0u); RC_RETCHK(edx, 0x43c1f0u); RC_RETCHK(ebx, 0x43c1f0u); RC_RETCHK(ebp, 0x43c1f0u); RC_RETCHK(esi, 0x43c1f0u); RC_RETCHK(edi, 0x43c1f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_43c200(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1340);
  /* 43c200 mov al, byte ptr [esp + 4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x4u))) & 0xffu) << 0);
  /* 43c204 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43c206 mov al, byte ptr [ecx + 0x64] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x64u))) & 0xffu) << 0);
  /* 43c209 je 0x43c213 */ if (zf) { goto L_43c213; }
  /* 43c20b or al, 4 */ { uint32_t a = (eax & 0xffu), b = 0x4u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 43c20d mov byte ptr [ecx + 0x64], al */ ST8((uint32_t)(ecx + 0x64u), (eax & 0xffu));
  /* 43c210 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x43c200u); RC_RETCHK(edx, 0x43c200u); RC_RETCHK(ebx, 0x43c200u); RC_RETCHK(ebp, 0x43c200u); RC_RETCHK(esi, 0x43c200u); RC_RETCHK(edi, 0x43c200u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_43c213:
  /* 43c213 and al, 0xfb */ { uint32_t a = (eax & 0xffu), b = 0xfbu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 43c215 mov byte ptr [ecx + 0x64], al */ ST8((uint32_t)(ecx + 0x64u), (eax & 0xffu));
  /* 43c218 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x43c200u); RC_RETCHK(edx, 0x43c200u); RC_RETCHK(ebx, 0x43c200u); RC_RETCHK(ebp, 0x43c200u); RC_RETCHK(esi, 0x43c200u); RC_RETCHK(edi, 0x43c200u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_43c220(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1341);
  /* 43c220 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43c223 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 43c227 mov edx, eax */ edx = eax;
  /* 43c229 mov dword ptr [esp], eax */ ST32((uint32_t)(esp), eax);
  /* 43c22c mov dword ptr [esp + 4], edx */ ST32((uint32_t)(esp + 0x4u), edx);
  /* 43c230 mov dword ptr [ecx + 0x3c], eax */ ST32((uint32_t)(ecx + 0x3cu), eax);
  /* 43c233 mov dword ptr [ecx + 0x40], edx */ ST32((uint32_t)(ecx + 0x40u), edx);
  /* 43c236 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43c239 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x43c220u); RC_RETCHK(ebx, 0x43c220u); RC_RETCHK(ebp, 0x43c220u); RC_RETCHK(esi, 0x43c220u); RC_RETCHK(edi, 0x43c220u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_43c240(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1342);
  /* 43c240 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43c243 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 43c247 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 43c24b mov dword ptr [esp], eax */ ST32((uint32_t)(esp), eax);
  /* 43c24e mov dword ptr [esp + 4], edx */ ST32((uint32_t)(esp + 0x4u), edx);
  /* 43c252 mov dword ptr [ecx + 0x3c], eax */ ST32((uint32_t)(ecx + 0x3cu), eax);
  /* 43c255 mov dword ptr [ecx + 0x40], edx */ ST32((uint32_t)(ecx + 0x40u), edx);
  /* 43c258 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43c25b ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x43c240u); RC_RETCHK(ebx, 0x43c240u); RC_RETCHK(ebp, 0x43c240u); RC_RETCHK(esi, 0x43c240u); RC_RETCHK(edi, 0x43c240u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_43c260(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1343);
  /* 43c260 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43c263 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 43c267 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 43c26b mov dword ptr [esp], eax */ ST32((uint32_t)(esp), eax);
  /* 43c26e mov dword ptr [esp + 4], edx */ ST32((uint32_t)(esp + 0x4u), edx);
  /* 43c272 mov dword ptr [ecx + 0x44], eax */ ST32((uint32_t)(ecx + 0x44u), eax);
  /* 43c275 mov dword ptr [ecx + 0x48], edx */ ST32((uint32_t)(ecx + 0x48u), edx);
  /* 43c278 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43c27b ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x43c260u); RC_RETCHK(ebx, 0x43c260u); RC_RETCHK(ebp, 0x43c260u); RC_RETCHK(esi, 0x43c260u); RC_RETCHK(edi, 0x43c260u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_43c280(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1344);
  /* 43c280 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43c283 fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 43c287 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 43c28b fsub dword ptr [0x965bdc] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(0x965bdcu));
  /* 43c291 mov edx, eax */ edx = eax;
  /* 43c293 mov dword ptr [esp], eax */ ST32((uint32_t)(esp), eax);
  /* 43c296 mov dword ptr [ecx + 0x34], edx */ ST32((uint32_t)(ecx + 0x34u), edx);
  /* 43c299 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s0); ;
  /* 43c29d mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 43c2a1 mov dword ptr [ecx + 0x38], eax */ ST32((uint32_t)(ecx + 0x38u), eax);
  /* 43c2a4 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43c2a7 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x43c280u); RC_RETCHK(ebx, 0x43c280u); RC_RETCHK(ebp, 0x43c280u); RC_RETCHK(esi, 0x43c280u); RC_RETCHK(edi, 0x43c280u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_43c2b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1345);
  /* 43c2b0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 43c2b4 mov dword ptr [ecx + 0x34], eax */ ST32((uint32_t)(ecx + 0x34u), eax);
  /* 43c2b7 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x43c2b0u); RC_RETCHK(edx, 0x43c2b0u); RC_RETCHK(ebx, 0x43c2b0u); RC_RETCHK(ebp, 0x43c2b0u); RC_RETCHK(esi, 0x43c2b0u); RC_RETCHK(edi, 0x43c2b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_43c2c0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1346);
  /* 43c2c0 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 43c2c4 fsub dword ptr [0x965bdc] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(0x965bdcu));
  /* 43c2ca fstp dword ptr [ecx + 0x38] */ STF32((uint32_t)(ecx + 0x38u), s0); ;
  /* 43c2cd ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x43c2c0u); RC_RETCHK(ecx, 0x43c2c0u); RC_RETCHK(edx, 0x43c2c0u); RC_RETCHK(ebx, 0x43c2c0u); RC_RETCHK(ebp, 0x43c2c0u); RC_RETCHK(esi, 0x43c2c0u); RC_RETCHK(edi, 0x43c2c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_43c2d0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1347);
  /* 43c2d0 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 43c2d4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43c2d5 fmul dword ptr [0x871978] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871978u));
  /* 43c2db mov esi, ecx */ esi = ecx;
  /* 43c2dd call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x43c2e2u); f_822160(c); RC_CHECKRET(0x43c2e2u, 0x822160u, 0x43c2e2u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x43c2ddu); }
  /* 43c2e2 mov byte ptr [esi + 0x4f], al */ ST8((uint32_t)(esi + 0x4fu), (eax & 0xffu));
  /* 43c2e5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43c2e6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x43c2d0u); RC_RETCHK(ebp, 0x43c2d0u); RC_RETCHK(esi, 0x43c2d0u); RC_RETCHK(edi, 0x43c2d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_43c2f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1348);
  /* 43c2f0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 43c2f4 mov dword ptr [ecx + 0x60], eax */ ST32((uint32_t)(ecx + 0x60u), eax);
  /* 43c2f7 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x43c2f0u); RC_RETCHK(edx, 0x43c2f0u); RC_RETCHK(ebx, 0x43c2f0u); RC_RETCHK(ebp, 0x43c2f0u); RC_RETCHK(esi, 0x43c2f0u); RC_RETCHK(edi, 0x43c2f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_43c300(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1349);
  /* 43c300 fld dword ptr [ecx + 0x3c] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x3cu)));
  /* 43c303 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x43c300u); RC_RETCHK(ecx, 0x43c300u); RC_RETCHK(edx, 0x43c300u); RC_RETCHK(ebx, 0x43c300u); RC_RETCHK(ebp, 0x43c300u); RC_RETCHK(esi, 0x43c300u); RC_RETCHK(edi, 0x43c300u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_43c310(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1350);
  /* 43c310 fld dword ptr [ecx + 0x40] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x40u)));
  /* 43c313 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x43c310u); RC_RETCHK(ecx, 0x43c310u); RC_RETCHK(edx, 0x43c310u); RC_RETCHK(ebx, 0x43c310u); RC_RETCHK(ebp, 0x43c310u); RC_RETCHK(esi, 0x43c310u); RC_RETCHK(edi, 0x43c310u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_43c320(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1351);
  /* 43c320 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 43c322 mov al, byte ptr [ecx + 0x64] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x64u))) & 0xffu) << 0);
  /* 43c325 shr eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 43c328 and al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 43c32a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x43c320u); RC_RETCHK(edx, 0x43c320u); RC_RETCHK(ebx, 0x43c320u); RC_RETCHK(ebp, 0x43c320u); RC_RETCHK(esi, 0x43c320u); RC_RETCHK(edi, 0x43c320u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_43c330(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1352);
  /* 43c330 mov eax, dword ptr [ecx + 0x18] */ eax = LD32((uint32_t)(ecx + 0x18u));
  /* 43c333 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x43c330u); RC_RETCHK(edx, 0x43c330u); RC_RETCHK(ebx, 0x43c330u); RC_RETCHK(ebp, 0x43c330u); RC_RETCHK(esi, 0x43c330u); RC_RETCHK(edi, 0x43c330u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_43c340(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1353);
  /* 43c340 mov ecx, dword ptr [ecx + 0x4c] */ ecx = LD32((uint32_t)(ecx + 0x4cu));
  /* 43c343 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 43c347 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 43c349 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43c340u); RC_RETCHK(ebx, 0x43c340u); RC_RETCHK(ebp, 0x43c340u); RC_RETCHK(esi, 0x43c340u); RC_RETCHK(edi, 0x43c340u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_43c350(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1354);
  /* 43c350 movsx eax, byte ptr [ecx + 0x64] */ eax = ((uint32_t)(int8_t)LD8((uint32_t)(ecx + 0x64u)) & 0xffffffffu);
  /* 43c354 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x43c350u); RC_RETCHK(edx, 0x43c350u); RC_RETCHK(ebx, 0x43c350u); RC_RETCHK(ebp, 0x43c350u); RC_RETCHK(esi, 0x43c350u); RC_RETCHK(edi, 0x43c350u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_43c360(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1355);
  /* 43c360 fld dword ptr [ecx + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x38u)));
  /* 43c363 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x43c360u); RC_RETCHK(ecx, 0x43c360u); RC_RETCHK(edx, 0x43c360u); RC_RETCHK(ebx, 0x43c360u); RC_RETCHK(ebp, 0x43c360u); RC_RETCHK(esi, 0x43c360u); RC_RETCHK(edi, 0x43c360u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_43c370(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1356);
  /* 43c370 movsx eax, byte ptr [ecx + 0x64] */ eax = ((uint32_t)(int8_t)LD8((uint32_t)(ecx + 0x64u)) & 0xffffffffu);
  /* 43c374 test dword ptr [esp + 4], eax */ { uint32_t A = (uint32_t)(esp + 0x4u); uint32_t a = LD32(A), b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43c378 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 43c37b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x43c370u); RC_RETCHK(edx, 0x43c370u); RC_RETCHK(ebx, 0x43c370u); RC_RETCHK(ebp, 0x43c370u); RC_RETCHK(esi, 0x43c370u); RC_RETCHK(edi, 0x43c370u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_43c380(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1357);
  /* 43c380 mov al, byte ptr [esp + 8] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x8u))) & 0xffu) << 0);
  /* 43c384 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43c386 je 0x43c397 */ if (zf) { goto L_43c397; }
  /* 43c388 mov dl, byte ptr [ecx + 0x64] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x64u))) & 0xffu) << 0);
  /* 43c38b mov al, byte ptr [esp + 4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x4u))) & 0xffu) << 0);
  /* 43c38f or dl, al */ { uint32_t a = (edx & 0xffu), b = (eax & 0xffu), r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); edx = (edx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 43c391 mov byte ptr [ecx + 0x64], dl */ ST8((uint32_t)(ecx + 0x64u), (edx & 0xffu));
  /* 43c394 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x43c380u); RC_RETCHK(ebx, 0x43c380u); RC_RETCHK(ebp, 0x43c380u); RC_RETCHK(esi, 0x43c380u); RC_RETCHK(edi, 0x43c380u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
L_43c397:
  /* 43c397 mov dl, byte ptr [esp + 4] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x4u))) & 0xffu) << 0);
  /* 43c39b mov al, byte ptr [ecx + 0x64] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x64u))) & 0xffu) << 0);
  /* 43c39e not dl */ { uint32_t a = (edx & 0xffu), r; r = ~a & 0xffu; edx = (edx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 43c3a0 and al, dl */ { uint32_t a = (eax & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 43c3a2 mov byte ptr [ecx + 0x64], al */ ST8((uint32_t)(ecx + 0x64u), (eax & 0xffu));
  /* 43c3a5 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x43c380u); RC_RETCHK(ebx, 0x43c380u); RC_RETCHK(ebp, 0x43c380u); RC_RETCHK(esi, 0x43c380u); RC_RETCHK(edi, 0x43c380u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_43c3b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1358);
  /* 43c3b0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 43c3b4 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 43c3b6 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 43c3b8 mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 43c3bb mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 43c3be ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43c3b0u); RC_RETCHK(ebx, 0x43c3b0u); RC_RETCHK(ebp, 0x43c3b0u); RC_RETCHK(esi, 0x43c3b0u); RC_RETCHK(edi, 0x43c3b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_43c3d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1359);
  /* 43c3d0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 43c3d4 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 43c3d6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43c3d7 add ecx, 0x50 */ { uint32_t a = ecx, b = 0x50u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 43c3da call 0x41f9d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(630)) { c->esp -= 4; ST32(c->esp, 0x43c3dfu); f_41f9d0(c); RC_CHECKRET(0x43c3dfu, 0x41f9d0u, 0x43c3dfu); } else rc_native(c, 0x41f9d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 43c3df ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x43c3d0u); RC_RETCHK(ebp, 0x43c3d0u); RC_RETCHK(esi, 0x43c3d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43c3f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1360);
  /* 43c3f0 call 0x607b80 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13503)) { c->esp -= 4; ST32(c->esp, 0x43c3f5u); fi_607b80(c); RC_CHECKRET(0x43c3f5u, 0x607b80u, 0x43c3f5u); } else rc_native(c, 0x607b80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43c3f5 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 43c3f9 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43c3fb jne 0x43c402 */ if (!zf) { goto L_43c402; }
  /* 43c3fd mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43c3ff ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43c3f0u); RC_RETCHK(ebx, 0x43c3f0u); RC_RETCHK(ebp, 0x43c3f0u); RC_RETCHK(esi, 0x43c3f0u); RC_RETCHK(edi, 0x43c3f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
L_43c402:
  /* 43c402 cmp ecx, 0x23d */ { uint32_t a = ecx, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43c408 sete al */ eax = (eax & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 43c40b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43c3f0u); RC_RETCHK(ebx, 0x43c3f0u); RC_RETCHK(ebp, 0x43c3f0u); RC_RETCHK(esi, 0x43c3f0u); RC_RETCHK(edi, 0x43c3f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void __attribute__((hot)) f_43c410(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1361);
  /* 43c410 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 43c416 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 43c418 push 0x8246b8 */ { uint32_t v = 0x8246b8u; esp -= 4; ST32(esp, v); }
  /* 43c41d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43c41e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 43c425 add ecx, 0x1c */ { uint32_t a = ecx, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 43c428 lea eax, [esp + 0x10] */ eax = (uint32_t)(esp + 0x10u);
  /* 43c42c cmp ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43c42e mov dword ptr [esp + 8], 0 */ ST32((uint32_t)(esp + 0x8u), 0x0u);
  /* 43c436 je 0x43c447 */ if (zf) { goto L_43c447; }
  /* 43c438 mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 43c43c mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 43c440 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 43c441 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43c442 call 0x41f9d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(630)) { c->esp -= 4; ST32(c->esp, 0x43c447u); f_41f9d0(c); RC_CHECKRET(0x43c447u, 0x41f9d0u, 0x43c447u); } else rc_native(c, 0x41f9d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
L_43c447:
  /* 43c447 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 43c44b mov dword ptr [esp + 8], 0xffffffff */ ST32((uint32_t)(esp + 0x8u), 0xffffffffu);
  /* 43c453 call 0x41f970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(629)) { c->esp -= 4; ST32(c->esp, 0x43c458u); f_41f970(c); RC_CHECKRET(0x43c458u, 0x41f970u, 0x43c458u); } else rc_native(c, 0x41f970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 43c458 mov eax, dword ptr [0x957cec] */ eax = LD32((uint32_t)(0x957cecu));
  /* 43c45d mov ecx, dword ptr [esp] */ ecx = LD32((uint32_t)(esp));
  /* 43c460 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 43c461 mov dword ptr [0x957cec], eax */ ST32((uint32_t)(0x957cecu), eax);
  /* 43c466 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 43c46d add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43c470 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(esi, 0x43c410u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43c480(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1362);
  /* 43c480 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43c481 mov esi, ecx */ esi = ecx;
  /* 43c483 call 0x43c130 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(1335)) { c->esp -= 4; ST32(c->esp, 0x43c488u); f_43c130(c); RC_CHECKRET(0x43c488u, 0x43c130u, 0x43c488u); } else rc_native(c, 0x43c130u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 43c488 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43c48d je 0x43c49a */ if (zf) { goto L_43c49a; }
  /* 43c48f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 43c491 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43c492 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x43c497u); f_59dca0(c); RC_CHECKRET(0x43c497u, 0x59dca0u, 0x43c497u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 43c497 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_43c49a:
  /* 43c49a mov eax, esi */ eax = esi;
  /* 43c49c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43c49d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x43c480u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43c4a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1363);
  /* 43c4a0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43c4a1 mov esi, ecx */ esi = ecx;
  /* 43c4a3 call 0x617360 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14082)) { c->esp -= 4; ST32(c->esp, 0x43c4a8u); f_617360(c); RC_CHECKRET(0x43c4a8u, 0x617360u, 0x43c4a8u); } else rc_native(c, 0x617360u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 43c4a8 mov dword ptr [esi], 0x87a0f0 */ ST32((uint32_t)(esi), 0x87a0f0u);
  /* 43c4ae mov byte ptr [esi + 0x80], 0 */ ST8((uint32_t)(esi + 0x80u), 0x0u);
  /* 43c4b5 mov eax, esi */ eax = esi;
  /* 43c4b7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43c4b8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x43c4a0u); RC_RETCHK(ebp, 0x43c4a0u); RC_RETCHK(esi, 0x43c4a0u); RC_RETCHK(edi, 0x43c4a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_43c4c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1364);
  /* 43c4c0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 43c4c4 mov dword ptr [ecx + 0x74], eax */ ST32((uint32_t)(ecx + 0x74u), eax);
  /* 43c4c7 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x43c4c0u); RC_RETCHK(edx, 0x43c4c0u); RC_RETCHK(ebx, 0x43c4c0u); RC_RETCHK(ebp, 0x43c4c0u); RC_RETCHK(esi, 0x43c4c0u); RC_RETCHK(edi, 0x43c4c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_43c4d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1365);
  /* 43c4d0 mov al, byte ptr [esp + 4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x4u))) & 0xffu) << 0);
  /* 43c4d4 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43c4d6 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 43c4d9 mov byte ptr [ecx + 0x80], al */ ST8((uint32_t)(ecx + 0x80u), (eax & 0xffu));
  /* 43c4df ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x43c4d0u); RC_RETCHK(edx, 0x43c4d0u); RC_RETCHK(ebx, 0x43c4d0u); RC_RETCHK(ebp, 0x43c4d0u); RC_RETCHK(esi, 0x43c4d0u); RC_RETCHK(edi, 0x43c4d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_43c4f0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1366);
  /* 43c4f0 fld dword ptr [ecx + 0x70] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x70u)));
  /* 43c4f3 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 43c4f7 fld dword ptr [ecx + 0x6c] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x6cu)));
  /* 43c4fa mov ecx, dword ptr [ecx + 0x68] */ ecx = LD32((uint32_t)(ecx + 0x68u));
  /* 43c4fd fstp dword ptr [eax + 4] */ STF32((uint32_t)(eax + 0x4u), s1); ;
  /* 43c500 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 43c502 fstp dword ptr [eax + 8] */ STF32((uint32_t)(eax + 0x8u), s0); ;
  /* 43c505 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43c4f0u); RC_RETCHK(ebx, 0x43c4f0u); RC_RETCHK(ebp, 0x43c4f0u); RC_RETCHK(esi, 0x43c4f0u); RC_RETCHK(edi, 0x43c4f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_43c510(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1367);
  /* 43c510 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43c511 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43c512 mov esi, ecx */ esi = ecx;
  /* 43c514 call 0x609550 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13573)) { c->esp -= 4; ST32(c->esp, 0x43c519u); fi_609550(c); RC_CHECKRET(0x43c519u, 0x609550u, 0x43c519u); } else rc_native(c, 0x609550u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43c519 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 43c51d cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43c51f je 0x43c534 */ if (zf) { goto L_43c534; }
  /* 43c521 mov ecx, esi */ ecx = esi;
  /* 43c523 call 0x607b80 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13503)) { c->esp -= 4; ST32(c->esp, 0x43c528u); fi_607b80(c); RC_CHECKRET(0x43c528u, 0x607b80u, 0x43c528u); } else rc_native(c, 0x607b80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43c528 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43c52a je 0x43c534 */ if (zf) { goto L_43c534; }
  /* 43c52c cmp edi, 0x23d */ { uint32_t a = edi, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43c532 jne 0x43c53b */ if (!zf) { goto L_43c53b; }
L_43c534:
  /* 43c534 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43c535 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43c537 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43c538 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43c510u); RC_RETCHK(ebx, 0x43c510u); RC_RETCHK(ebp, 0x43c510u); RC_RETCHK(esi, 0x43c510u); RC_RETCHK(edi, 0x43c510u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_43c53b:
  /* 43c53b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43c53c xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 43c53e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43c53f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43c510u); RC_RETCHK(ebx, 0x43c510u); RC_RETCHK(ebp, 0x43c510u); RC_RETCHK(esi, 0x43c510u); RC_RETCHK(edi, 0x43c510u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43c550(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1368);
  /* 43c550 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43c551 mov esi, ecx */ esi = ecx;
  /* 43c553 call 0x43c570 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(1369)) { c->esp -= 4; ST32(c->esp, 0x43c558u); f_43c570(c); RC_CHECKRET(0x43c558u, 0x43c570u, 0x43c558u); } else rc_native(c, 0x43c570u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 43c558 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43c55d je 0x43c56a */ if (zf) { goto L_43c56a; }
  /* 43c55f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 43c561 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43c562 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x43c567u); f_59dca0(c); RC_CHECKRET(0x43c567u, 0x59dca0u, 0x43c567u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 43c567 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_43c56a:
  /* 43c56a mov eax, esi */ eax = esi;
  /* 43c56c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43c56d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x43c550u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43c570(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1369);
  /* 43c570 mov dword ptr [ecx], 0x87a0f0 */ ST32((uint32_t)(ecx), 0x87a0f0u);
  /* 43c576 jmp 0x43c130 */ SYNC_OUT; rc_tail(c, 0x43c130u); return;
}

void f_43c580(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1370);
  /* 43c580 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 43c582 push 0x824628 */ { uint32_t v = 0x824628u; esp -= 4; ST32(esp, v); }
  /* 43c587 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 43c58d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43c58e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 43c595 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43c596 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43c597 mov esi, ecx */ esi = ecx;
  /* 43c599 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 43c59d mov dword ptr [esi], 0x87a1fc */ ST32((uint32_t)(esi), 0x87a1fcu);
  /* 43c5a3 lea ecx, [esi + 0x14] */ ecx = (uint32_t)(esi + 0x14u);
  /* 43c5a6 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 43c5ae mov dword ptr [esi + 4], 0 */ ST32((uint32_t)(esi + 0x4u), 0x0u);
  /* 43c5b5 call 0x446c30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2180)) { c->esp -= 4; ST32(c->esp, 0x43c5bau); f_446c30(c); RC_CHECKRET(0x43c5bau, 0x446c30u, 0x43c5bau); } else rc_native(c, 0x446c30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 43c5ba mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 43c5be mov byte ptr [esi + 0x90], 0 */ ST8((uint32_t)(esi + 0x90u), 0x0u);
  /* 43c5c5 mov eax, esi */ eax = esi;
  /* 43c5c7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43c5c8 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 43c5cf add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43c5d2 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x43c580u); RC_RETCHK(ebp, 0x43c580u); RC_RETCHK(esi, 0x43c580u); RC_RETCHK(edi, 0x43c580u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43c5ca(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1371);
  /* 43c5ca or eax, 0 */ { uint32_t a = eax, b = 0x0u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 43c5cf add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43c5d2 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x43c5cau); RC_RETCHK(edx, 0x43c5cau); RC_RETCHK(ebx, 0x43c5cau); RC_RETCHK(ebp, 0x43c5cau); RC_RETCHK(esi, 0x43c5cau); RC_RETCHK(edi, 0x43c5cau); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_43c5e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1372);
  /* 43c5e0 cmp dword ptr [esp + 4], 0x23d */ { uint32_t A = (uint32_t)(esp + 0x4u); uint32_t a = LD32(A), b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43c5e8 sete al */ eax = (eax & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 43c5eb ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x43c5e0u); RC_RETCHK(edx, 0x43c5e0u); RC_RETCHK(ebx, 0x43c5e0u); RC_RETCHK(ebp, 0x43c5e0u); RC_RETCHK(esi, 0x43c5e0u); RC_RETCHK(edi, 0x43c5e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_43c5f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1373);
  /* 43c5f0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 43c5f2 push 0x824628 */ { uint32_t v = 0x824628u; esp -= 4; ST32(esp, v); }
  /* 43c5f7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 43c5fd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43c5fe mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 43c605 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43c606 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43c607 mov esi, ecx */ esi = ecx;
  /* 43c609 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 43c60d mov dword ptr [esi], 0x87a1fc */ ST32((uint32_t)(esi), 0x87a1fcu);
  /* 43c613 lea ecx, [esi + 0x14] */ ecx = (uint32_t)(esi + 0x14u);
  /* 43c616 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 43c61e call 0x43c0a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(1333)) { c->esp -= 4; ST32(c->esp, 0x43c623u); f_43c0a0(c); RC_CHECKRET(0x43c623u, 0x43c0a0u, 0x43c623u); } else rc_native(c, 0x43c0a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 43c623 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 43c627 mov dword ptr [esi], 0x873600 */ ST32((uint32_t)(esi), 0x873600u);
  /* 43c62d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43c62e mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 43c635 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43c638 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x43c5f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43c640(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1374);
  /* 43c640 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43c641 mov esi, ecx */ esi = ecx;
  /* 43c643 call 0x43c5f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(1373)) { c->esp -= 4; ST32(c->esp, 0x43c648u); f_43c5f0(c); RC_CHECKRET(0x43c648u, 0x43c5f0u, 0x43c648u); } else rc_native(c, 0x43c5f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 43c648 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43c64d je 0x43c658 */ if (zf) { goto L_43c658; }
  /* 43c64f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43c650 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x43c655u); f_82207c(c); RC_CHECKRET(0x43c655u, 0x82207cu, 0x43c655u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_43c655;
L_43c658:
  /* 43c658 mov eax, esi */ eax = esi;
  /* 43c65a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43c65b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x43c640u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_43c655:
  /* 43c655 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_43c658;
}

void f_43c660(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1375);
  /* 43c660 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 43c662 push 0x824628 */ { uint32_t v = 0x824628u; esp -= 4; ST32(esp, v); }
  /* 43c667 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 43c66d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43c66e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 43c675 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43c676 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 43c677 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43c678 mov esi, ecx */ esi = ecx;
  /* 43c67a mov dword ptr [esp + 8], esi */ ST32((uint32_t)(esp + 0x8u), esi);
  /* 43c67e call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x43c683u); fi_6bd950(c); RC_CHECKRET(0x43c683u, 0x6bd950u, 0x43c683u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43c683 xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 43c685 mov dword ptr [esi], 0x87a218 */ ST32((uint32_t)(esi), 0x87a218u);
  /* 43c68b lea ecx, [esi + 0x4c] */ ecx = (uint32_t)(esi + 0x4cu);
  /* 43c68e mov dword ptr [esp + 0x14], ebx */ ST32((uint32_t)(esp + 0x14u), ebx);
  /* 43c692 mov dword ptr [esi + 0x3c], ebx */ ST32((uint32_t)(esi + 0x3cu), ebx);
  /* 43c695 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x43c69au); fi_50db50(c); RC_CHECKRET(0x43c69au, 0x50db50u, 0x43c69au); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43c69a mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 43c69e mov byte ptr [esi + 0x50], bl */ ST8((uint32_t)(esi + 0x50u), (ebx & 0xffu));
  /* 43c6a1 mov byte ptr [esi + 0x51], bl */ ST8((uint32_t)(esi + 0x51u), (ebx & 0xffu));
  /* 43c6a4 mov byte ptr [esi + 0x52], bl */ ST8((uint32_t)(esi + 0x52u), (ebx & 0xffu));
  /* 43c6a7 mov eax, esi */ eax = esi;
  /* 43c6a9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43c6aa pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 43c6ab mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 43c6b2 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43c6b5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x43c660u); RC_RETCHK(ebx, 0x43c660u); RC_RETCHK(ebp, 0x43c660u); RC_RETCHK(esi, 0x43c660u); RC_RETCHK(edi, 0x43c660u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_43c6c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1376);
  /* 43c6c0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 43c6c2 push 0x824628 */ { uint32_t v = 0x824628u; esp -= 4; ST32(esp, v); }
  /* 43c6c7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 43c6cd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43c6ce mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 43c6d5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43c6d6 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 43c6d7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43c6d8 mov esi, ecx */ esi = ecx;
  /* 43c6da xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 43c6dc mov dword ptr [esp + 8], esi */ ST32((uint32_t)(esp + 0x8u), esi);
  /* 43c6e0 mov byte ptr [esi + 0x28], bl */ ST8((uint32_t)(esi + 0x28u), (ebx & 0xffu));
  /* 43c6e3 mov dword ptr [esi], 0x87a218 */ ST32((uint32_t)(esi), 0x87a218u);
  /* 43c6e9 lea ecx, [esi + 0x4c] */ ecx = (uint32_t)(esi + 0x4cu);
  /* 43c6ec mov dword ptr [esp + 0x14], ebx */ ST32((uint32_t)(esp + 0x14u), ebx);
  /* 43c6f0 mov dword ptr [esi + 0x3c], ebx */ ST32((uint32_t)(esi + 0x3cu), ebx);
  /* 43c6f3 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x43c6f8u); fi_50db50(c); RC_CHECKRET(0x43c6f8u, 0x50db50u, 0x43c6f8u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43c6f8 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 43c6fc mov byte ptr [esi + 0x50], bl */ ST8((uint32_t)(esi + 0x50u), (ebx & 0xffu));
  /* 43c6ff mov byte ptr [esi + 0x51], bl */ ST8((uint32_t)(esi + 0x51u), (ebx & 0xffu));
  /* 43c702 mov byte ptr [esi + 0x52], bl */ ST8((uint32_t)(esi + 0x52u), (ebx & 0xffu));
  /* 43c705 mov eax, esi */ eax = esi;
  /* 43c707 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43c708 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 43c709 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 43c710 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43c713 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43c6c0u); RC_RETCHK(ebx, 0x43c6c0u); RC_RETCHK(ebp, 0x43c6c0u); RC_RETCHK(esi, 0x43c6c0u); RC_RETCHK(edi, 0x43c6c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_43c720(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1377);
  /* 43c720 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43c721 mov esi, ecx */ esi = ecx;
  /* 43c723 call 0x43c660 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1375)) { c->esp -= 4; ST32(c->esp, 0x43c728u); f_43c660(c); RC_CHECKRET(0x43c728u, 0x43c660u, 0x43c728u); } else rc_native(c, 0x43c660u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43c728 mov dword ptr [esi], 0x87a268 */ ST32((uint32_t)(esi), 0x87a268u);
  /* 43c72e mov eax, esi */ eax = esi;
  /* 43c730 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43c731 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x43c720u); RC_RETCHK(ebx, 0x43c720u); RC_RETCHK(ebp, 0x43c720u); RC_RETCHK(esi, 0x43c720u); RC_RETCHK(edi, 0x43c720u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_43c740(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1378);
  /* 43c740 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43c741 mov esi, ecx */ esi = ecx;
  /* 43c743 call 0x43c660 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1375)) { c->esp -= 4; ST32(c->esp, 0x43c748u); f_43c660(c); RC_CHECKRET(0x43c748u, 0x43c660u, 0x43c748u); } else rc_native(c, 0x43c660u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43c748 mov dword ptr [esi], 0x87a2b8 */ ST32((uint32_t)(esi), 0x87a2b8u);
  /* 43c74e mov eax, esi */ eax = esi;
  /* 43c750 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43c751 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x43c740u); RC_RETCHK(ebx, 0x43c740u); RC_RETCHK(ebp, 0x43c740u); RC_RETCHK(esi, 0x43c740u); RC_RETCHK(edi, 0x43c740u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_43c760(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1379);
  /* 43c760 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43c761 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43c762 mov esi, ecx */ esi = ecx;
  /* 43c764 call 0x6e3c30 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(19456)) { c->esp -= 4; ST32(c->esp, 0x43c769u); fi_6e3c30(c); RC_CHECKRET(0x43c769u, 0x6e3c30u, 0x43c769u); } else rc_native(c, 0x6e3c30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43c769 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 43c76d cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43c76f je 0x43c79a */ if (zf) { goto L_43c79a; }
  /* 43c771 mov ecx, esi */ ecx = esi;
  /* 43c773 call 0x68c430 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17076)) { c->esp -= 4; ST32(c->esp, 0x43c778u); fi_68c430(c); RC_CHECKRET(0x43c778u, 0x68c430u, 0x43c778u); } else rc_native(c, 0x68c430u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43c778 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43c77a je 0x43c79a */ if (zf) { goto L_43c79a; }
  /* 43c77c mov ecx, esi */ ecx = esi;
  /* 43c77e call 0x6bd9b0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18400)) { c->esp -= 4; ST32(c->esp, 0x43c783u); fi_6bd9b0(c); RC_CHECKRET(0x43c783u, 0x6bd9b0u, 0x43c783u); } else rc_native(c, 0x6bd9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43c783 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43c785 je 0x43c79a */ if (zf) { goto L_43c79a; }
  /* 43c787 mov ecx, esi */ ecx = esi;
  /* 43c789 call 0x6bd940 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18395)) { c->esp -= 4; ST32(c->esp, 0x43c78eu); fi_6bd940(c); RC_CHECKRET(0x43c78eu, 0x6bd940u, 0x43c78eu); } else rc_native(c, 0x6bd940u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43c78e cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43c790 je 0x43c79a */ if (zf) { goto L_43c79a; }
  /* 43c792 cmp edi, 0x23d */ { uint32_t a = edi, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43c798 jne 0x43c7a1 */ if (!zf) { goto L_43c7a1; }
L_43c79a:
  /* 43c79a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43c79b mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43c79d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43c79e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43c760u); RC_RETCHK(ebx, 0x43c760u); RC_RETCHK(ebp, 0x43c760u); RC_RETCHK(esi, 0x43c760u); RC_RETCHK(edi, 0x43c760u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_43c7a1:
  /* 43c7a1 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43c7a2 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 43c7a4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43c7a5 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43c760u); RC_RETCHK(ebx, 0x43c760u); RC_RETCHK(ebp, 0x43c760u); RC_RETCHK(esi, 0x43c760u); RC_RETCHK(edi, 0x43c760u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43c7b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1380);
  /* 43c7b0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 43c7b2 push 0x824628 */ { uint32_t v = 0x824628u; esp -= 4; ST32(esp, v); }
  /* 43c7b7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 43c7bd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43c7be mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 43c7c5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43c7c6 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 43c7c7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43c7c8 mov esi, ecx */ esi = ecx;
  /* 43c7ca xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 43c7cc mov dword ptr [esp + 8], esi */ ST32((uint32_t)(esp + 0x8u), esi);
  /* 43c7d0 mov byte ptr [esi + 0x28], bl */ ST8((uint32_t)(esi + 0x28u), (ebx & 0xffu));
  /* 43c7d3 mov dword ptr [esi], 0x87a308 */ ST32((uint32_t)(esi), 0x87a308u);
  /* 43c7d9 lea ecx, [esi + 0x34] */ ecx = (uint32_t)(esi + 0x34u);
  /* 43c7dc mov dword ptr [esp + 0x14], ebx */ ST32((uint32_t)(esp + 0x14u), ebx);
  /* 43c7e0 mov byte ptr [esi + 0x30], bl */ ST8((uint32_t)(esi + 0x30u), (ebx & 0xffu));
  /* 43c7e3 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x43c7e8u); fi_50db50(c); RC_CHECKRET(0x43c7e8u, 0x50db50u, 0x43c7e8u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43c7e8 mov dword ptr [esi + 0x44], ebx */ ST32((uint32_t)(esi + 0x44u), ebx);
  /* 43c7eb mov byte ptr [esi + 0x48], bl */ ST8((uint32_t)(esi + 0x48u), (ebx & 0xffu));
  /* 43c7ee mov byte ptr [esi + 0x49], bl */ ST8((uint32_t)(esi + 0x49u), (ebx & 0xffu));
  /* 43c7f1 lea ecx, [esi + 0x4c] */ ecx = (uint32_t)(esi + 0x4cu);
  /* 43c7f4 mov byte ptr [esi + 0x4a], bl */ ST8((uint32_t)(esi + 0x4au), (ebx & 0xffu));
  /* 43c7f7 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x43c7fcu); fi_50db50(c); RC_CHECKRET(0x43c7fcu, 0x50db50u, 0x43c7fcu); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43c7fc lea ecx, [esi + 0x50] */ ecx = (uint32_t)(esi + 0x50u);
  /* 43c7ff call 0x446c30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2180)) { c->esp -= 4; ST32(c->esp, 0x43c804u); f_446c30(c); RC_CHECKRET(0x43c804u, 0x446c30u, 0x43c804u); } else rc_native(c, 0x446c30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 43c804 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 43c808 mov byte ptr [esi + 0xd8], bl */ ST8((uint32_t)(esi + 0xd8u), (ebx & 0xffu));
  /* 43c80e mov eax, esi */ eax = esi;
  /* 43c810 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43c811 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 43c812 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 43c819 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43c81c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x43c7b0u); RC_RETCHK(ebp, 0x43c7b0u); RC_RETCHK(esi, 0x43c7b0u); RC_RETCHK(edi, 0x43c7b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43c820(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1381);
  /* 43c820 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 43c822 push 0x8246e3 */ { uint32_t v = 0x8246e3u; esp -= 4; ST32(esp, v); }
  /* 43c827 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 43c82d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43c82e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 43c835 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43c836 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43c837 mov esi, ecx */ esi = ecx;
  /* 43c839 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 43c83d mov dword ptr [esi], 0x87a308 */ ST32((uint32_t)(esi), 0x87a308u);
  /* 43c843 mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 43c846 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43c848 mov dword ptr [esp + 0x10], 1 */ ST32((uint32_t)(esp + 0x10u), 0x1u);
  /* 43c850 je 0x43c874 */ if (zf) { goto L_43c874; }
  /* 43c852 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43c853 lea ecx, [esi + 0x44] */ ecx = (uint32_t)(esi + 0x44u);
  /* 43c856 call 0x6016c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x43c85bu); f_6016c0(c); RC_CHECKRET(0x43c85bu, 0x6016c0u, 0x43c85bu); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 43c85b mov edi, eax */ edi = eax;
  /* 43c85d test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43c85f je 0x43c873 */ if (zf) { goto L_43c873; }
  /* 43c861 mov ecx, esi */ ecx = esi;
  /* 43c863 call 0x6bd4b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x43c868u); fi_6bd4b0(c); RC_CHECKRET(0x43c868u, 0x6bd4b0u, 0x43c868u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43c868 mov eax, dword ptr [eax + 0x1c] */ eax = LD32((uint32_t)(eax + 0x1cu));
  /* 43c86b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43c86c mov ecx, edi */ ecx = edi;
  /* 43c86e call 0x4dbb50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ebp)); if (RC_ON(6514)) { c->esp -= 4; ST32(c->esp, 0x43c873u); f_4dbb50(c); RC_CHECKRET(0x43c873u, 0x4dbb50u, 0x43c873u); } else rc_native(c, 0x4dbb50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi, edi = c->edi);
L_43c873:
  /* 43c873 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_43c874:
  /* 43c874 lea ecx, [esi + 0x50] */ ecx = (uint32_t)(esi + 0x50u);
  /* 43c877 mov byte ptr [esp + 0x10], 0 */ ST8((uint32_t)(esp + 0x10u), 0x0u);
  /* 43c87c call 0x43c0a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(1333)) { c->esp -= 4; ST32(c->esp, 0x43c881u); f_43c0a0(c); RC_CHECKRET(0x43c881u, 0x43c0a0u, 0x43c881u); } else rc_native(c, 0x43c0a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 43c881 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 43c885 mov dword ptr [esi], 0x873600 */ ST32((uint32_t)(esi), 0x873600u);
  /* 43c88b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43c88c mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 43c893 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43c896 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x43c820u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43c8a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1382);
  /* 43c8a0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43c8a1 mov esi, ecx */ esi = ecx;
  /* 43c8a3 call 0x43c820 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(1381)) { c->esp -= 4; ST32(c->esp, 0x43c8a8u); f_43c820(c); RC_CHECKRET(0x43c8a8u, 0x43c820u, 0x43c8a8u); } else rc_native(c, 0x43c820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 43c8a8 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43c8ad je 0x43c8b8 */ if (zf) { goto L_43c8b8; }
  /* 43c8af push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43c8b0 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x43c8b5u); f_82207c(c); RC_CHECKRET(0x43c8b5u, 0x82207cu, 0x43c8b5u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_43c8b5;
L_43c8b8:
  /* 43c8b8 mov eax, esi */ eax = esi;
  /* 43c8ba pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43c8bb ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x43c8a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_43c8b5:
  /* 43c8b5 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_43c8b8;
}

void f_43c8c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1383);
  /* 43c8c0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 43c8c2 push 0x824628 */ { uint32_t v = 0x824628u; esp -= 4; ST32(esp, v); }
  /* 43c8c7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 43c8cd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43c8ce mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 43c8d5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43c8d6 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 43c8d7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43c8d8 mov esi, ecx */ esi = ecx;
  /* 43c8da xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 43c8dc mov dword ptr [esp + 8], esi */ ST32((uint32_t)(esp + 0x8u), esi);
  /* 43c8e0 mov byte ptr [esi + 0x28], bl */ ST8((uint32_t)(esi + 0x28u), (ebx & 0xffu));
  /* 43c8e3 mov dword ptr [esi], 0x87a350 */ ST32((uint32_t)(esi), 0x87a350u);
  /* 43c8e9 lea ecx, [esi + 0x34] */ ecx = (uint32_t)(esi + 0x34u);
  /* 43c8ec mov dword ptr [esp + 0x14], ebx */ ST32((uint32_t)(esp + 0x14u), ebx);
  /* 43c8f0 mov byte ptr [esi + 0x30], bl */ ST8((uint32_t)(esi + 0x30u), (ebx & 0xffu));
  /* 43c8f3 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x43c8f8u); fi_50db50(c); RC_CHECKRET(0x43c8f8u, 0x50db50u, 0x43c8f8u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43c8f8 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 43c8fc mov dword ptr [esi + 0x44], ebx */ ST32((uint32_t)(esi + 0x44u), ebx);
  /* 43c8ff mov eax, esi */ eax = esi;
  /* 43c901 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43c902 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 43c903 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 43c90a add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43c90d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43c8c0u); RC_RETCHK(ebx, 0x43c8c0u); RC_RETCHK(ebp, 0x43c8c0u); RC_RETCHK(esi, 0x43c8c0u); RC_RETCHK(edi, 0x43c8c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_43c910(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1384);
  /* 43c910 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43c911 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43c912 mov esi, ecx */ esi = ecx;
  /* 43c914 call 0x688290 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16769)) { c->esp -= 4; ST32(c->esp, 0x43c919u); fi_688290(c); RC_CHECKRET(0x43c919u, 0x688290u, 0x43c919u); } else rc_native(c, 0x688290u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43c919 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 43c91d cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43c91f je 0x43c93f */ if (zf) { goto L_43c93f; }
  /* 43c921 mov ecx, esi */ ecx = esi;
  /* 43c923 call 0x6bd9b0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18400)) { c->esp -= 4; ST32(c->esp, 0x43c928u); fi_6bd9b0(c); RC_CHECKRET(0x43c928u, 0x6bd9b0u, 0x43c928u); } else rc_native(c, 0x6bd9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43c928 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43c92a je 0x43c93f */ if (zf) { goto L_43c93f; }
  /* 43c92c mov ecx, esi */ ecx = esi;
  /* 43c92e call 0x6bd940 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18395)) { c->esp -= 4; ST32(c->esp, 0x43c933u); fi_6bd940(c); RC_CHECKRET(0x43c933u, 0x6bd940u, 0x43c933u); } else rc_native(c, 0x6bd940u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43c933 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43c935 je 0x43c93f */ if (zf) { goto L_43c93f; }
  /* 43c937 cmp edi, 0x23d */ { uint32_t a = edi, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43c93d jne 0x43c946 */ if (!zf) { goto L_43c946; }
L_43c93f:
  /* 43c93f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43c940 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43c942 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43c943 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43c910u); RC_RETCHK(ebx, 0x43c910u); RC_RETCHK(ebp, 0x43c910u); RC_RETCHK(esi, 0x43c910u); RC_RETCHK(edi, 0x43c910u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_43c946:
  /* 43c946 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43c947 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 43c949 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43c94a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43c910u); RC_RETCHK(ebx, 0x43c910u); RC_RETCHK(ebp, 0x43c910u); RC_RETCHK(esi, 0x43c910u); RC_RETCHK(edi, 0x43c910u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43c950(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1385);
  /* 43c950 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43c951 mov esi, ecx */ esi = ecx;
  /* 43c953 call 0x43c970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(1386)) { c->esp -= 4; ST32(c->esp, 0x43c958u); f_43c970(c); RC_CHECKRET(0x43c958u, 0x43c970u, 0x43c958u); } else rc_native(c, 0x43c970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 43c958 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43c95d je 0x43c96a */ if (zf) { goto L_43c96a; }
  /* 43c95f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 43c961 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43c962 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x43c967u); f_59dca0(c); RC_CHECKRET(0x43c967u, 0x59dca0u, 0x43c967u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 43c967 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_43c96a:
  /* 43c96a mov eax, esi */ eax = esi;
  /* 43c96c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43c96d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x43c950u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43c970(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1386);
  /* 43c970 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 43c972 push 0x824628 */ { uint32_t v = 0x824628u; esp -= 4; ST32(esp, v); }
  /* 43c977 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 43c97d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43c97e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 43c985 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43c986 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43c987 mov esi, ecx */ esi = ecx;
  /* 43c989 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 43c98d mov dword ptr [esi], 0x87a350 */ ST32((uint32_t)(esi), 0x87a350u);
  /* 43c993 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 43c995 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 43c99d call 0x43c9c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(1387)) { c->esp -= 4; ST32(c->esp, 0x43c9a2u); f_43c9c0(c); RC_CHECKRET(0x43c9a2u, 0x43c9c0u, 0x43c9a2u); } else rc_native(c, 0x43c9c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 43c9a2 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 43c9a6 mov dword ptr [esi], 0x873600 */ ST32((uint32_t)(esi), 0x873600u);
  /* 43c9ac pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43c9ad mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 43c9b4 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43c9b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebp, 0x43c970u); RC_RETCHK(esi, 0x43c970u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43c9c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1387);
  /* 43c9c0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 43c9c4 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43c9c6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43c9c7 mov esi, ecx */ esi = ecx;
  /* 43c9c9 jne 0x43c9f4 */ if (!zf) { goto L_43c9f4; }
  /* 43c9cb mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 43c9ce test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43c9d0 je 0x43c9f4 */ if (zf) { goto L_43c9f4; }
  /* 43c9d2 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43c9d3 lea ecx, [esi + 0x44] */ ecx = (uint32_t)(esi + 0x44u);
  /* 43c9d6 call 0x6016c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x43c9dbu); f_6016c0(c); RC_CHECKRET(0x43c9dbu, 0x6016c0u, 0x43c9dbu); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 43c9db mov edi, eax */ edi = eax;
  /* 43c9dd test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43c9df je 0x43c9f3 */ if (zf) { goto L_43c9f3; }
  /* 43c9e1 mov ecx, esi */ ecx = esi;
  /* 43c9e3 call 0x6bd4b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x43c9e8u); fi_6bd4b0(c); RC_CHECKRET(0x43c9e8u, 0x6bd4b0u, 0x43c9e8u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43c9e8 mov eax, dword ptr [eax + 0x1c] */ eax = LD32((uint32_t)(eax + 0x1cu));
  /* 43c9eb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43c9ec mov ecx, edi */ ecx = edi;
  /* 43c9ee call 0x4dbb50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ebp)); if (RC_ON(6514)) { c->esp -= 4; ST32(c->esp, 0x43c9f3u); f_4dbb50(c); RC_CHECKRET(0x43c9f3u, 0x4dbb50u, 0x43c9f3u); } else rc_native(c, 0x4dbb50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi, edi = c->edi);
L_43c9f3:
  /* 43c9f3 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_43c9f4:
  /* 43c9f4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43c9f5 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x43c9c0u); RC_RETCHK(esi, 0x43c9c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43ca00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1388);
  /* 43ca00 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 43ca02 push 0x8246f8 */ { uint32_t v = 0x8246f8u; esp -= 4; ST32(esp, v); }
  /* 43ca07 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 43ca0d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43ca0e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 43ca15 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43ca16 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43ca17 mov esi, ecx */ esi = ecx;
  /* 43ca19 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 43ca1d call 0x697c00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17574)) { c->esp -= 4; ST32(c->esp, 0x43ca22u); f_697c00(c); RC_CHECKRET(0x43ca22u, 0x697c00u, 0x43ca22u); } else rc_native(c, 0x697c00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 43ca22 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 43ca24 mov dword ptr [esi], 0x87a390 */ ST32((uint32_t)(esi), 0x87a390u);
  /* 43ca2a mov byte ptr [esi + 0xdc], al */ ST8((uint32_t)(esi + 0xdcu), (eax & 0xffu));
  /* 43ca30 lea ecx, [esi + 0xe0] */ ecx = (uint32_t)(esi + 0xe0u);
  /* 43ca36 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 43ca3a mov byte ptr [esi + 0xdd], al */ ST8((uint32_t)(esi + 0xddu), (eax & 0xffu));
  /* 43ca40 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x43ca45u); fi_50db50(c); RC_CHECKRET(0x43ca45u, 0x50db50u, 0x43ca45u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43ca45 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 43ca49 mov eax, esi */ eax = esi;
  /* 43ca4b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43ca4c mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 43ca53 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43ca56 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x43ca00u); RC_RETCHK(ebp, 0x43ca00u); RC_RETCHK(esi, 0x43ca00u); RC_RETCHK(edi, 0x43ca00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43ca60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1389);
  /* 43ca60 mov eax, 0xe4 */ eax = 0xe4u;
  /* 43ca65 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x43ca60u); RC_RETCHK(edx, 0x43ca60u); RC_RETCHK(ebx, 0x43ca60u); RC_RETCHK(ebp, 0x43ca60u); RC_RETCHK(esi, 0x43ca60u); RC_RETCHK(edi, 0x43ca60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_43ca70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1390);
  /* 43ca70 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 43ca72 push 0x8246f8 */ { uint32_t v = 0x8246f8u; esp -= 4; ST32(esp, v); }
  /* 43ca77 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 43ca7d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43ca7e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 43ca85 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43ca86 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 43ca8a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43ca8b mov esi, ecx */ esi = ecx;
  /* 43ca8d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43ca8e mov dword ptr [esp + 8], esi */ ST32((uint32_t)(esp + 0x8u), esi);
  /* 43ca92 call 0x43c7b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1380)) { c->esp -= 4; ST32(c->esp, 0x43ca97u); f_43c7b0(c); RC_CHECKRET(0x43ca97u, 0x43c7b0u, 0x43ca97u); } else rc_native(c, 0x43c7b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 43ca97 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 43ca99 mov dword ptr [esi], 0x87a390 */ ST32((uint32_t)(esi), 0x87a390u);
  /* 43ca9f mov byte ptr [esi + 0xdc], al */ ST8((uint32_t)(esi + 0xdcu), (eax & 0xffu));
  /* 43caa5 lea ecx, [esi + 0xe0] */ ecx = (uint32_t)(esi + 0xe0u);
  /* 43caab mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 43caaf mov byte ptr [esi + 0xdd], al */ ST8((uint32_t)(esi + 0xddu), (eax & 0xffu));
  /* 43cab5 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x43cabau); fi_50db50(c); RC_CHECKRET(0x43cabau, 0x50db50u, 0x43cabau); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43caba mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 43cabe mov eax, esi */ eax = esi;
  /* 43cac0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43cac1 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 43cac8 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43cacb ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x43ca70u); RC_RETCHK(ebp, 0x43ca70u); RC_RETCHK(esi, 0x43ca70u); RC_RETCHK(edi, 0x43ca70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43cad0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1391);
  /* 43cad0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43cad1 mov esi, ecx */ esi = ecx;
  /* 43cad3 call 0x43caf0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(1392)) { c->esp -= 4; ST32(c->esp, 0x43cad8u); f_43caf0(c); RC_CHECKRET(0x43cad8u, 0x43caf0u, 0x43cad8u); } else rc_native(c, 0x43caf0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 43cad8 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43cadd je 0x43cae8 */ if (zf) { goto L_43cae8; }
  /* 43cadf push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43cae0 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x43cae5u); f_82207c(c); RC_CHECKRET(0x43cae5u, 0x82207cu, 0x43cae5u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_43cae5;
L_43cae8:
  /* 43cae8 mov eax, esi */ eax = esi;
  /* 43caea pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43caeb ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x43cad0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_43cae5:
  /* 43cae5 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_43cae8;
}

void f_43caf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1392);
  /* 43caf0 mov dword ptr [ecx], 0x87a390 */ ST32((uint32_t)(ecx), 0x87a390u);
  /* 43caf6 jmp 0x43c820 */ SYNC_OUT; rc_tail(c, 0x43c820u); return;
}

void f_43cb00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1393);
  /* 43cb00 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43cb01 mov esi, ecx */ esi = ecx;
  /* 43cb03 call 0x43c660 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1375)) { c->esp -= 4; ST32(c->esp, 0x43cb08u); f_43c660(c); RC_CHECKRET(0x43cb08u, 0x43c660u, 0x43cb08u); } else rc_native(c, 0x43c660u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43cb08 mov dword ptr [esi], 0x87a3d8 */ ST32((uint32_t)(esi), 0x87a3d8u);
  /* 43cb0e mov eax, esi */ eax = esi;
  /* 43cb10 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43cb11 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x43cb00u); RC_RETCHK(ebx, 0x43cb00u); RC_RETCHK(ebp, 0x43cb00u); RC_RETCHK(esi, 0x43cb00u); RC_RETCHK(edi, 0x43cb00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_43cb20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1394);
  /* 43cb20 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43cb21 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43cb22 mov esi, ecx */ esi = ecx;
  /* 43cb24 call 0x68c430 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17076)) { c->esp -= 4; ST32(c->esp, 0x43cb29u); fi_68c430(c); RC_CHECKRET(0x43cb29u, 0x68c430u, 0x43cb29u); } else rc_native(c, 0x68c430u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43cb29 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 43cb2d cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43cb2f je 0x43cb4f */ if (zf) { goto L_43cb4f; }
  /* 43cb31 mov ecx, esi */ ecx = esi;
  /* 43cb33 call 0x6bd9b0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18400)) { c->esp -= 4; ST32(c->esp, 0x43cb38u); fi_6bd9b0(c); RC_CHECKRET(0x43cb38u, 0x6bd9b0u, 0x43cb38u); } else rc_native(c, 0x6bd9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43cb38 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43cb3a je 0x43cb4f */ if (zf) { goto L_43cb4f; }
  /* 43cb3c mov ecx, esi */ ecx = esi;
  /* 43cb3e call 0x6bd940 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18395)) { c->esp -= 4; ST32(c->esp, 0x43cb43u); fi_6bd940(c); RC_CHECKRET(0x43cb43u, 0x6bd940u, 0x43cb43u); } else rc_native(c, 0x6bd940u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43cb43 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43cb45 je 0x43cb4f */ if (zf) { goto L_43cb4f; }
  /* 43cb47 cmp edi, 0x23d */ { uint32_t a = edi, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43cb4d jne 0x43cb56 */ if (!zf) { goto L_43cb56; }
L_43cb4f:
  /* 43cb4f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43cb50 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43cb52 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43cb53 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43cb20u); RC_RETCHK(ebx, 0x43cb20u); RC_RETCHK(ebp, 0x43cb20u); RC_RETCHK(esi, 0x43cb20u); RC_RETCHK(edi, 0x43cb20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_43cb56:
  /* 43cb56 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43cb57 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 43cb59 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43cb5a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43cb20u); RC_RETCHK(ebx, 0x43cb20u); RC_RETCHK(ebp, 0x43cb20u); RC_RETCHK(esi, 0x43cb20u); RC_RETCHK(edi, 0x43cb20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43cb60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1395);
  /* 43cb60 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43cb61 mov esi, ecx */ esi = ecx;
  /* 43cb63 call 0x43c660 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1375)) { c->esp -= 4; ST32(c->esp, 0x43cb68u); f_43c660(c); RC_CHECKRET(0x43cb68u, 0x43c660u, 0x43cb68u); } else rc_native(c, 0x43c660u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43cb68 mov dword ptr [esi], 0x87a438 */ ST32((uint32_t)(esi), 0x87a438u);
  /* 43cb6e mov eax, esi */ eax = esi;
  /* 43cb70 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43cb71 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x43cb60u); RC_RETCHK(ebx, 0x43cb60u); RC_RETCHK(ebp, 0x43cb60u); RC_RETCHK(esi, 0x43cb60u); RC_RETCHK(edi, 0x43cb60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_43cb80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1396);
  /* 43cb80 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43cb81 mov esi, ecx */ esi = ecx;
  /* 43cb83 call 0x43c660 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1375)) { c->esp -= 4; ST32(c->esp, 0x43cb88u); f_43c660(c); RC_CHECKRET(0x43cb88u, 0x43c660u, 0x43cb88u); } else rc_native(c, 0x43c660u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43cb88 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 43cb8a mov dword ptr [esi], 0x87a490 */ ST32((uint32_t)(esi), 0x87a490u);
  /* 43cb90 mov byte ptr [esi + 0x60], al */ ST8((uint32_t)(esi + 0x60u), (eax & 0xffu));
  /* 43cb93 mov byte ptr [esi + 0x61], al */ ST8((uint32_t)(esi + 0x61u), (eax & 0xffu));
  /* 43cb96 mov eax, esi */ eax = esi;
  /* 43cb98 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43cb99 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x43cb80u); RC_RETCHK(ebx, 0x43cb80u); RC_RETCHK(ebp, 0x43cb80u); RC_RETCHK(esi, 0x43cb80u); RC_RETCHK(edi, 0x43cb80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_43cba0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1397);
  /* 43cba0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43cba1 mov esi, ecx */ esi = ecx;
  /* 43cba3 call 0x43c660 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1375)) { c->esp -= 4; ST32(c->esp, 0x43cba8u); f_43c660(c); RC_CHECKRET(0x43cba8u, 0x43c660u, 0x43cba8u); } else rc_native(c, 0x43c660u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43cba8 mov dword ptr [esi], 0x87a4e8 */ ST32((uint32_t)(esi), 0x87a4e8u);
  /* 43cbae mov eax, esi */ eax = esi;
  /* 43cbb0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43cbb1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x43cba0u); RC_RETCHK(ebx, 0x43cba0u); RC_RETCHK(ebp, 0x43cba0u); RC_RETCHK(esi, 0x43cba0u); RC_RETCHK(edi, 0x43cba0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_43cbc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1398);
  /* 43cbc0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43cbc1 mov esi, ecx */ esi = ecx;
  /* 43cbc3 call 0x43c660 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1375)) { c->esp -= 4; ST32(c->esp, 0x43cbc8u); f_43c660(c); RC_CHECKRET(0x43cbc8u, 0x43c660u, 0x43cbc8u); } else rc_native(c, 0x43c660u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43cbc8 mov dword ptr [esi], 0x87a540 */ ST32((uint32_t)(esi), 0x87a540u);
  /* 43cbce mov eax, esi */ eax = esi;
  /* 43cbd0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43cbd1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x43cbc0u); RC_RETCHK(ebx, 0x43cbc0u); RC_RETCHK(ebp, 0x43cbc0u); RC_RETCHK(esi, 0x43cbc0u); RC_RETCHK(edi, 0x43cbc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_43cbe0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1399);
  /* 43cbe0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43cbe1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43cbe2 mov esi, ecx */ esi = ecx;
  /* 43cbe4 call 0x6e9160 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(19797)) { c->esp -= 4; ST32(c->esp, 0x43cbe9u); fi_6e9160(c); RC_CHECKRET(0x43cbe9u, 0x6e9160u, 0x43cbe9u); } else rc_native(c, 0x6e9160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43cbe9 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 43cbed cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43cbef je 0x43cc1a */ if (zf) { goto L_43cc1a; }
  /* 43cbf1 mov ecx, esi */ ecx = esi;
  /* 43cbf3 call 0x68c430 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17076)) { c->esp -= 4; ST32(c->esp, 0x43cbf8u); fi_68c430(c); RC_CHECKRET(0x43cbf8u, 0x68c430u, 0x43cbf8u); } else rc_native(c, 0x68c430u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43cbf8 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43cbfa je 0x43cc1a */ if (zf) { goto L_43cc1a; }
  /* 43cbfc mov ecx, esi */ ecx = esi;
  /* 43cbfe call 0x6bd9b0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18400)) { c->esp -= 4; ST32(c->esp, 0x43cc03u); fi_6bd9b0(c); RC_CHECKRET(0x43cc03u, 0x6bd9b0u, 0x43cc03u); } else rc_native(c, 0x6bd9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43cc03 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43cc05 je 0x43cc1a */ if (zf) { goto L_43cc1a; }
  /* 43cc07 mov ecx, esi */ ecx = esi;
  /* 43cc09 call 0x6bd940 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18395)) { c->esp -= 4; ST32(c->esp, 0x43cc0eu); fi_6bd940(c); RC_CHECKRET(0x43cc0eu, 0x6bd940u, 0x43cc0eu); } else rc_native(c, 0x6bd940u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43cc0e cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43cc10 je 0x43cc1a */ if (zf) { goto L_43cc1a; }
  /* 43cc12 cmp edi, 0x23d */ { uint32_t a = edi, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43cc18 jne 0x43cc21 */ if (!zf) { goto L_43cc21; }
L_43cc1a:
  /* 43cc1a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43cc1b mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43cc1d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43cc1e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43cbe0u); RC_RETCHK(ebx, 0x43cbe0u); RC_RETCHK(ebp, 0x43cbe0u); RC_RETCHK(esi, 0x43cbe0u); RC_RETCHK(edi, 0x43cbe0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_43cc21:
  /* 43cc21 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43cc22 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 43cc24 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43cc25 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43cbe0u); RC_RETCHK(ebx, 0x43cbe0u); RC_RETCHK(ebp, 0x43cbe0u); RC_RETCHK(esi, 0x43cbe0u); RC_RETCHK(edi, 0x43cbe0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43cc30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1400);
  /* 43cc30 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43cc31 mov esi, ecx */ esi = ecx;
  /* 43cc33 call 0x697c00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17574)) { c->esp -= 4; ST32(c->esp, 0x43cc38u); f_697c00(c); RC_CHECKRET(0x43cc38u, 0x697c00u, 0x43cc38u); } else rc_native(c, 0x697c00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 43cc38 mov dword ptr [esi], 0x87a598 */ ST32((uint32_t)(esi), 0x87a598u);
  /* 43cc3e mov byte ptr [esi + 0xdc], 0 */ ST8((uint32_t)(esi + 0xdcu), 0x0u);
  /* 43cc45 mov eax, esi */ eax = esi;
  /* 43cc47 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43cc48 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x43cc30u); RC_RETCHK(ebp, 0x43cc30u); RC_RETCHK(esi, 0x43cc30u); RC_RETCHK(edi, 0x43cc30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43cc50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1401);
  /* 43cc50 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43cc51 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43cc52 mov esi, ecx */ esi = ecx;
  /* 43cc54 call 0x688950 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16807)) { c->esp -= 4; ST32(c->esp, 0x43cc59u); fi_688950(c); RC_CHECKRET(0x43cc59u, 0x688950u, 0x43cc59u); } else rc_native(c, 0x688950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43cc59 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 43cc5d cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43cc5f je 0x43cc8a */ if (zf) { goto L_43cc8a; }
  /* 43cc61 mov ecx, esi */ ecx = esi;
  /* 43cc63 call 0x688290 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16769)) { c->esp -= 4; ST32(c->esp, 0x43cc68u); fi_688290(c); RC_CHECKRET(0x43cc68u, 0x688290u, 0x43cc68u); } else rc_native(c, 0x688290u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43cc68 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43cc6a je 0x43cc8a */ if (zf) { goto L_43cc8a; }
  /* 43cc6c mov ecx, esi */ ecx = esi;
  /* 43cc6e call 0x6bd9b0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18400)) { c->esp -= 4; ST32(c->esp, 0x43cc73u); fi_6bd9b0(c); RC_CHECKRET(0x43cc73u, 0x6bd9b0u, 0x43cc73u); } else rc_native(c, 0x6bd9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43cc73 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43cc75 je 0x43cc8a */ if (zf) { goto L_43cc8a; }
  /* 43cc77 mov ecx, esi */ ecx = esi;
  /* 43cc79 call 0x6bd940 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18395)) { c->esp -= 4; ST32(c->esp, 0x43cc7eu); fi_6bd940(c); RC_CHECKRET(0x43cc7eu, 0x6bd940u, 0x43cc7eu); } else rc_native(c, 0x6bd940u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43cc7e cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43cc80 je 0x43cc8a */ if (zf) { goto L_43cc8a; }
  /* 43cc82 cmp edi, 0x23d */ { uint32_t a = edi, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43cc88 jne 0x43cc91 */ if (!zf) { goto L_43cc91; }
L_43cc8a:
  /* 43cc8a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43cc8b mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43cc8d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43cc8e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43cc50u); RC_RETCHK(ebx, 0x43cc50u); RC_RETCHK(ebp, 0x43cc50u); RC_RETCHK(esi, 0x43cc50u); RC_RETCHK(edi, 0x43cc50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_43cc91:
  /* 43cc91 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43cc92 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 43cc94 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43cc95 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43cc50u); RC_RETCHK(ebx, 0x43cc50u); RC_RETCHK(ebp, 0x43cc50u); RC_RETCHK(esi, 0x43cc50u); RC_RETCHK(edi, 0x43cc50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43cca0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1402);
  /* 43cca0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43cca1 mov esi, ecx */ esi = ecx;
  /* 43cca3 call 0x43ccc0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(1403)) { c->esp -= 4; ST32(c->esp, 0x43cca8u); f_43ccc0(c); RC_CHECKRET(0x43cca8u, 0x43ccc0u, 0x43cca8u); } else rc_native(c, 0x43ccc0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 43cca8 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43ccad je 0x43ccb8 */ if (zf) { goto L_43ccb8; }
  /* 43ccaf push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43ccb0 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x43ccb5u); f_82207c(c); RC_CHECKRET(0x43ccb5u, 0x82207cu, 0x43ccb5u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_43ccb5;
L_43ccb8:
  /* 43ccb8 mov eax, esi */ eax = esi;
  /* 43ccba pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43ccbb ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x43cca0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_43ccb5:
  /* 43ccb5 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_43ccb8;
}

void f_43ccc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1403);
  /* 43ccc0 mov dword ptr [ecx], 0x87a598 */ ST32((uint32_t)(ecx), 0x87a598u);
  /* 43ccc6 jmp 0x43c820 */ SYNC_OUT; rc_tail(c, 0x43c820u); return;
}

void f_43ccd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1404);
  /* 43ccd0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43ccd1 mov esi, ecx */ esi = ecx;
  /* 43ccd3 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x43ccd8u); fi_6bd950(c); RC_CHECKRET(0x43ccd8u, 0x6bd950u, 0x43ccd8u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43ccd8 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 43ccda mov dword ptr [esi], 0x87a5e0 */ ST32((uint32_t)(esi), 0x87a5e0u);
  /* 43cce0 mov dword ptr [esi + 0x30], eax */ ST32((uint32_t)(esi + 0x30u), eax);
  /* 43cce3 mov byte ptr [esi + 0x50], al */ ST8((uint32_t)(esi + 0x50u), (eax & 0xffu));
  /* 43cce6 mov eax, esi */ eax = esi;
  /* 43cce8 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43cce9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x43ccd0u); RC_RETCHK(ebx, 0x43ccd0u); RC_RETCHK(ebp, 0x43ccd0u); RC_RETCHK(esi, 0x43ccd0u); RC_RETCHK(edi, 0x43ccd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_43ccf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1405);
  /* 43ccf0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43ccf1 mov esi, ecx */ esi = ecx;
  /* 43ccf3 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x43ccf8u); fi_6bd950(c); RC_CHECKRET(0x43ccf8u, 0x6bd950u, 0x43ccf8u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43ccf8 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 43ccfa mov dword ptr [esi + 0x30], eax */ ST32((uint32_t)(esi + 0x30u), eax);
  /* 43ccfd mov byte ptr [esi + 0x50], al */ ST8((uint32_t)(esi + 0x50u), (eax & 0xffu));
  /* 43cd00 mov dword ptr [esi], 0x87a640 */ ST32((uint32_t)(esi), 0x87a640u);
  /* 43cd06 mov dword ptr [esi + 0x7c], eax */ ST32((uint32_t)(esi + 0x7cu), eax);
  /* 43cd09 mov byte ptr [esi + 0x8c], al */ ST8((uint32_t)(esi + 0x8cu), (eax & 0xffu));
  /* 43cd0f mov eax, esi */ eax = esi;
  /* 43cd11 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43cd12 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x43ccf0u); RC_RETCHK(ebx, 0x43ccf0u); RC_RETCHK(ebp, 0x43ccf0u); RC_RETCHK(esi, 0x43ccf0u); RC_RETCHK(edi, 0x43ccf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_43cd20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1406);
  /* 43cd20 mov eax, 0x90 */ eax = 0x90u;
  /* 43cd25 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x43cd20u); RC_RETCHK(edx, 0x43cd20u); RC_RETCHK(ebx, 0x43cd20u); RC_RETCHK(ebp, 0x43cd20u); RC_RETCHK(esi, 0x43cd20u); RC_RETCHK(edi, 0x43cd20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_43cd30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1407);
  /* 43cd30 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43cd31 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43cd32 mov esi, ecx */ esi = ecx;
  /* 43cd34 call 0x450e90 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2756)) { c->esp -= 4; ST32(c->esp, 0x43cd39u); fi_450e90(c); RC_CHECKRET(0x43cd39u, 0x450e90u, 0x43cd39u); } else rc_native(c, 0x450e90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43cd39 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 43cd3d cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43cd3f je 0x43cd5f */ if (zf) { goto L_43cd5f; }
  /* 43cd41 mov ecx, esi */ ecx = esi;
  /* 43cd43 call 0x6bd9b0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18400)) { c->esp -= 4; ST32(c->esp, 0x43cd48u); fi_6bd9b0(c); RC_CHECKRET(0x43cd48u, 0x6bd9b0u, 0x43cd48u); } else rc_native(c, 0x6bd9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43cd48 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43cd4a je 0x43cd5f */ if (zf) { goto L_43cd5f; }
  /* 43cd4c mov ecx, esi */ ecx = esi;
  /* 43cd4e call 0x6bd940 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18395)) { c->esp -= 4; ST32(c->esp, 0x43cd53u); fi_6bd940(c); RC_CHECKRET(0x43cd53u, 0x6bd940u, 0x43cd53u); } else rc_native(c, 0x6bd940u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43cd53 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43cd55 je 0x43cd5f */ if (zf) { goto L_43cd5f; }
  /* 43cd57 cmp edi, 0x23d */ { uint32_t a = edi, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43cd5d jne 0x43cd66 */ if (!zf) { goto L_43cd66; }
L_43cd5f:
  /* 43cd5f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43cd60 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43cd62 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43cd63 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43cd30u); RC_RETCHK(ebx, 0x43cd30u); RC_RETCHK(ebp, 0x43cd30u); RC_RETCHK(esi, 0x43cd30u); RC_RETCHK(edi, 0x43cd30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_43cd66:
  /* 43cd66 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43cd67 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 43cd69 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43cd6a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43cd30u); RC_RETCHK(ebx, 0x43cd30u); RC_RETCHK(ebp, 0x43cd30u); RC_RETCHK(esi, 0x43cd30u); RC_RETCHK(edi, 0x43cd30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43cd70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1408);
  /* 43cd70 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43cd71 mov esi, ecx */ esi = ecx;
  /* 43cd73 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x43cd78u); fi_6bd950(c); RC_CHECKRET(0x43cd78u, 0x6bd950u, 0x43cd78u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43cd78 mov dword ptr [esi], 0x87a6a0 */ ST32((uint32_t)(esi), 0x87a6a0u);
  /* 43cd7e mov dword ptr [esi + 0x34], 0 */ ST32((uint32_t)(esi + 0x34u), 0x0u);
  /* 43cd85 mov eax, esi */ eax = esi;
  /* 43cd87 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43cd88 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x43cd70u); RC_RETCHK(ebx, 0x43cd70u); RC_RETCHK(ebp, 0x43cd70u); RC_RETCHK(esi, 0x43cd70u); RC_RETCHK(edi, 0x43cd70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_43cd90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1409);
  /* 43cd90 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43cd91 mov esi, ecx */ esi = ecx;
  /* 43cd93 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x43cd98u); fi_6bd950(c); RC_CHECKRET(0x43cd98u, 0x6bd950u, 0x43cd98u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43cd98 mov dword ptr [esi], 0x87a6e0 */ ST32((uint32_t)(esi), 0x87a6e0u);
  /* 43cd9e mov dword ptr [esi + 0x30], 0 */ ST32((uint32_t)(esi + 0x30u), 0x0u);
  /* 43cda5 mov eax, esi */ eax = esi;
  /* 43cda7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43cda8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x43cd90u); RC_RETCHK(ebx, 0x43cd90u); RC_RETCHK(ebp, 0x43cd90u); RC_RETCHK(esi, 0x43cd90u); RC_RETCHK(edi, 0x43cd90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_43cdb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1410);
  /* 43cdb0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43cdb1 mov esi, ecx */ esi = ecx;
  /* 43cdb3 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x43cdb8u); fi_6bd950(c); RC_CHECKRET(0x43cdb8u, 0x6bd950u, 0x43cdb8u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43cdb8 mov dword ptr [esi], 0x87a720 */ ST32((uint32_t)(esi), 0x87a720u);
  /* 43cdbe mov dword ptr [esi + 0x30], 0 */ ST32((uint32_t)(esi + 0x30u), 0x0u);
  /* 43cdc5 mov eax, esi */ eax = esi;
  /* 43cdc7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43cdc8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x43cdb0u); RC_RETCHK(ebx, 0x43cdb0u); RC_RETCHK(ebp, 0x43cdb0u); RC_RETCHK(esi, 0x43cdb0u); RC_RETCHK(edi, 0x43cdb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_43cdd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1411);
  /* 43cdd0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43cdd1 mov esi, ecx */ esi = ecx;
  /* 43cdd3 call 0x43c660 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1375)) { c->esp -= 4; ST32(c->esp, 0x43cdd8u); f_43c660(c); RC_CHECKRET(0x43cdd8u, 0x43c660u, 0x43cdd8u); } else rc_native(c, 0x43c660u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43cdd8 mov dword ptr [esi], 0x87a7b8 */ ST32((uint32_t)(esi), 0x87a7b8u);
  /* 43cdde mov eax, esi */ eax = esi;
  /* 43cde0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43cde1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x43cdd0u); RC_RETCHK(ebx, 0x43cdd0u); RC_RETCHK(ebp, 0x43cdd0u); RC_RETCHK(esi, 0x43cdd0u); RC_RETCHK(edi, 0x43cdd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_43cdf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1412);
  /* 43cdf0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43cdf1 mov esi, ecx */ esi = ecx;
  /* 43cdf3 call 0x43c660 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1375)) { c->esp -= 4; ST32(c->esp, 0x43cdf8u); f_43c660(c); RC_CHECKRET(0x43cdf8u, 0x43c660u, 0x43cdf8u); } else rc_native(c, 0x43c660u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43cdf8 mov dword ptr [esi], 0x87a808 */ ST32((uint32_t)(esi), 0x87a808u);
  /* 43cdfe mov eax, esi */ eax = esi;
  /* 43ce00 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43ce01 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x43cdf0u); RC_RETCHK(ebx, 0x43cdf0u); RC_RETCHK(ebp, 0x43cdf0u); RC_RETCHK(esi, 0x43cdf0u); RC_RETCHK(edi, 0x43cdf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_43ce10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1413);
  /* 43ce10 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43ce11 mov esi, ecx */ esi = ecx;
  /* 43ce13 call 0x43c660 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1375)) { c->esp -= 4; ST32(c->esp, 0x43ce18u); f_43c660(c); RC_CHECKRET(0x43ce18u, 0x43c660u, 0x43ce18u); } else rc_native(c, 0x43c660u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43ce18 mov dword ptr [esi], 0x87a860 */ ST32((uint32_t)(esi), 0x87a860u);
  /* 43ce1e mov eax, esi */ eax = esi;
  /* 43ce20 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43ce21 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x43ce10u); RC_RETCHK(ebx, 0x43ce10u); RC_RETCHK(ebp, 0x43ce10u); RC_RETCHK(esi, 0x43ce10u); RC_RETCHK(edi, 0x43ce10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_43ce30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1414);
  /* 43ce30 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43ce31 mov esi, ecx */ esi = ecx;
  /* 43ce33 call 0x43c660 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1375)) { c->esp -= 4; ST32(c->esp, 0x43ce38u); f_43c660(c); RC_CHECKRET(0x43ce38u, 0x43c660u, 0x43ce38u); } else rc_native(c, 0x43c660u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43ce38 mov dword ptr [esi], 0x87a8b8 */ ST32((uint32_t)(esi), 0x87a8b8u);
  /* 43ce3e mov eax, esi */ eax = esi;
  /* 43ce40 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43ce41 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x43ce30u); RC_RETCHK(ebx, 0x43ce30u); RC_RETCHK(ebp, 0x43ce30u); RC_RETCHK(esi, 0x43ce30u); RC_RETCHK(edi, 0x43ce30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_43ce50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1415);
  /* 43ce50 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43ce51 mov esi, ecx */ esi = ecx;
  /* 43ce53 call 0x43c660 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1375)) { c->esp -= 4; ST32(c->esp, 0x43ce58u); f_43c660(c); RC_CHECKRET(0x43ce58u, 0x43c660u, 0x43ce58u); } else rc_native(c, 0x43c660u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43ce58 mov dword ptr [esi], 0x87a910 */ ST32((uint32_t)(esi), 0x87a910u);
  /* 43ce5e mov eax, esi */ eax = esi;
  /* 43ce60 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43ce61 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x43ce50u); RC_RETCHK(ebx, 0x43ce50u); RC_RETCHK(ebp, 0x43ce50u); RC_RETCHK(esi, 0x43ce50u); RC_RETCHK(edi, 0x43ce50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_43ce70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1416);
  /* 43ce70 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43ce71 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43ce72 mov esi, ecx */ esi = ecx;
  /* 43ce74 call 0x6eec50 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(20048)) { c->esp -= 4; ST32(c->esp, 0x43ce79u); fi_6eec50(c); RC_CHECKRET(0x43ce79u, 0x6eec50u, 0x43ce79u); } else rc_native(c, 0x6eec50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43ce79 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 43ce7d cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43ce7f je 0x43ceaa */ if (zf) { goto L_43ceaa; }
  /* 43ce81 mov ecx, esi */ ecx = esi;
  /* 43ce83 call 0x68c430 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17076)) { c->esp -= 4; ST32(c->esp, 0x43ce88u); fi_68c430(c); RC_CHECKRET(0x43ce88u, 0x68c430u, 0x43ce88u); } else rc_native(c, 0x68c430u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43ce88 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43ce8a je 0x43ceaa */ if (zf) { goto L_43ceaa; }
  /* 43ce8c mov ecx, esi */ ecx = esi;
  /* 43ce8e call 0x6bd9b0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18400)) { c->esp -= 4; ST32(c->esp, 0x43ce93u); fi_6bd9b0(c); RC_CHECKRET(0x43ce93u, 0x6bd9b0u, 0x43ce93u); } else rc_native(c, 0x6bd9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43ce93 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43ce95 je 0x43ceaa */ if (zf) { goto L_43ceaa; }
  /* 43ce97 mov ecx, esi */ ecx = esi;
  /* 43ce99 call 0x6bd940 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18395)) { c->esp -= 4; ST32(c->esp, 0x43ce9eu); fi_6bd940(c); RC_CHECKRET(0x43ce9eu, 0x6bd940u, 0x43ce9eu); } else rc_native(c, 0x6bd940u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43ce9e cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43cea0 je 0x43ceaa */ if (zf) { goto L_43ceaa; }
  /* 43cea2 cmp edi, 0x23d */ { uint32_t a = edi, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43cea8 jne 0x43ceb1 */ if (!zf) { goto L_43ceb1; }
L_43ceaa:
  /* 43ceaa pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43ceab mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43cead pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43ceae ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43ce70u); RC_RETCHK(ebx, 0x43ce70u); RC_RETCHK(ebp, 0x43ce70u); RC_RETCHK(esi, 0x43ce70u); RC_RETCHK(edi, 0x43ce70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_43ceb1:
  /* 43ceb1 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43ceb2 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 43ceb4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43ceb5 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43ce70u); RC_RETCHK(ebx, 0x43ce70u); RC_RETCHK(ebp, 0x43ce70u); RC_RETCHK(esi, 0x43ce70u); RC_RETCHK(edi, 0x43ce70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43cec0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1417);
  /* 43cec0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43cec1 mov esi, ecx */ esi = ecx;
  /* 43cec3 call 0x43c660 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1375)) { c->esp -= 4; ST32(c->esp, 0x43cec8u); f_43c660(c); RC_CHECKRET(0x43cec8u, 0x43c660u, 0x43cec8u); } else rc_native(c, 0x43c660u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43cec8 mov dword ptr [esi], 0x87a968 */ ST32((uint32_t)(esi), 0x87a968u);
  /* 43cece mov eax, esi */ eax = esi;
  /* 43ced0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43ced1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x43cec0u); RC_RETCHK(ebx, 0x43cec0u); RC_RETCHK(ebp, 0x43cec0u); RC_RETCHK(esi, 0x43cec0u); RC_RETCHK(edi, 0x43cec0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_43cee0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1418);
  /* 43cee0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43cee1 mov esi, ecx */ esi = ecx;
  /* 43cee3 call 0x6eedf0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(20070)) { c->esp -= 4; ST32(c->esp, 0x43cee8u); fi_6eedf0(c); RC_CHECKRET(0x43cee8u, 0x6eedf0u, 0x43cee8u); } else rc_native(c, 0x6eedf0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43cee8 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 43ceec cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43ceee jne 0x43cef6 */ if (!zf) { goto L_43cef6; }
  /* 43cef0 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43cef2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43cef3 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43cee0u); RC_RETCHK(ebx, 0x43cee0u); RC_RETCHK(ebp, 0x43cee0u); RC_RETCHK(esi, 0x43cee0u); RC_RETCHK(edi, 0x43cee0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_43cef6:
  /* 43cef6 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43cef7 mov ecx, esi */ ecx = esi;
  /* 43cef9 call 0x43ce70 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1416)) { c->esp -= 4; ST32(c->esp, 0x43cefeu); f_43ce70(c); RC_CHECKRET(0x43cefeu, 0x43ce70u, 0x43cefeu); } else rc_native(c, 0x43ce70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43cefe test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43cf00 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 43cf03 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43cf04 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43cee0u); RC_RETCHK(ebx, 0x43cee0u); RC_RETCHK(ebp, 0x43cee0u); RC_RETCHK(esi, 0x43cee0u); RC_RETCHK(edi, 0x43cee0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43cf10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1419);
  /* 43cf10 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43cf11 mov esi, ecx */ esi = ecx;
  /* 43cf13 call 0x43c660 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1375)) { c->esp -= 4; ST32(c->esp, 0x43cf18u); f_43c660(c); RC_CHECKRET(0x43cf18u, 0x43c660u, 0x43cf18u); } else rc_native(c, 0x43c660u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43cf18 mov dword ptr [esi], 0x87a9c0 */ ST32((uint32_t)(esi), 0x87a9c0u);
  /* 43cf1e mov eax, esi */ eax = esi;
  /* 43cf20 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43cf21 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x43cf10u); RC_RETCHK(ebx, 0x43cf10u); RC_RETCHK(ebp, 0x43cf10u); RC_RETCHK(esi, 0x43cf10u); RC_RETCHK(edi, 0x43cf10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_43cf30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1420);
  /* 43cf30 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43cf31 mov esi, ecx */ esi = ecx;
  /* 43cf33 call 0x6eed20 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(20059)) { c->esp -= 4; ST32(c->esp, 0x43cf38u); fi_6eed20(c); RC_CHECKRET(0x43cf38u, 0x6eed20u, 0x43cf38u); } else rc_native(c, 0x6eed20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43cf38 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 43cf3c cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43cf3e jne 0x43cf46 */ if (!zf) { goto L_43cf46; }
  /* 43cf40 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43cf42 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43cf43 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43cf30u); RC_RETCHK(ebx, 0x43cf30u); RC_RETCHK(ebp, 0x43cf30u); RC_RETCHK(esi, 0x43cf30u); RC_RETCHK(edi, 0x43cf30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_43cf46:
  /* 43cf46 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43cf47 mov ecx, esi */ ecx = esi;
  /* 43cf49 call 0x43ce70 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1416)) { c->esp -= 4; ST32(c->esp, 0x43cf4eu); f_43ce70(c); RC_CHECKRET(0x43cf4eu, 0x43ce70u, 0x43cf4eu); } else rc_native(c, 0x43ce70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43cf4e test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43cf50 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 43cf53 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43cf54 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43cf30u); RC_RETCHK(ebx, 0x43cf30u); RC_RETCHK(ebp, 0x43cf30u); RC_RETCHK(esi, 0x43cf30u); RC_RETCHK(edi, 0x43cf30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43cf60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1421);
  /* 43cf60 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43cf61 mov esi, ecx */ esi = ecx;
  /* 43cf63 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x43cf68u); fi_6bd950(c); RC_CHECKRET(0x43cf68u, 0x6bd950u, 0x43cf68u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43cf68 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 43cf6a mov dword ptr [esi + 0x30], eax */ ST32((uint32_t)(esi + 0x30u), eax);
  /* 43cf6d mov byte ptr [esi + 0x50], al */ ST8((uint32_t)(esi + 0x50u), (eax & 0xffu));
  /* 43cf70 mov dword ptr [esi], 0x87aa18 */ ST32((uint32_t)(esi), 0x87aa18u);
  /* 43cf76 mov eax, esi */ eax = esi;
  /* 43cf78 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43cf79 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x43cf60u); RC_RETCHK(ebx, 0x43cf60u); RC_RETCHK(ebp, 0x43cf60u); RC_RETCHK(esi, 0x43cf60u); RC_RETCHK(edi, 0x43cf60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_43cf80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1422);
  /* 43cf80 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43cf81 mov esi, ecx */ esi = ecx;
  /* 43cf83 call 0x43c660 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1375)) { c->esp -= 4; ST32(c->esp, 0x43cf88u); f_43c660(c); RC_CHECKRET(0x43cf88u, 0x43c660u, 0x43cf88u); } else rc_native(c, 0x43c660u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43cf88 mov dword ptr [esi], 0x87aa78 */ ST32((uint32_t)(esi), 0x87aa78u);
  /* 43cf8e mov dword ptr [esi + 0x58], 0 */ ST32((uint32_t)(esi + 0x58u), 0x0u);
  /* 43cf95 mov eax, esi */ eax = esi;
  /* 43cf97 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43cf98 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x43cf80u); RC_RETCHK(ebx, 0x43cf80u); RC_RETCHK(ebp, 0x43cf80u); RC_RETCHK(esi, 0x43cf80u); RC_RETCHK(edi, 0x43cf80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_43cfa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1423);
  /* 43cfa0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 43cfa4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43cfa5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43cfa6 mov esi, ecx */ esi = ecx;
  /* 43cfa8 call 0x43c6c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1376)) { c->esp -= 4; ST32(c->esp, 0x43cfadu); f_43c6c0(c); RC_CHECKRET(0x43cfadu, 0x43c6c0u, 0x43cfadu); } else rc_native(c, 0x43c6c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43cfad mov dword ptr [esi], 0x87aa78 */ ST32((uint32_t)(esi), 0x87aa78u);
  /* 43cfb3 mov dword ptr [esi + 0x58], 0 */ ST32((uint32_t)(esi + 0x58u), 0x0u);
  /* 43cfba mov eax, esi */ eax = esi;
  /* 43cfbc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43cfbd ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43cfa0u); RC_RETCHK(ebx, 0x43cfa0u); RC_RETCHK(ebp, 0x43cfa0u); RC_RETCHK(esi, 0x43cfa0u); RC_RETCHK(edi, 0x43cfa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_43cfc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1424);
  /* 43cfc0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43cfc1 mov esi, ecx */ esi = ecx;
  /* 43cfc3 call 0x43c660 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1375)) { c->esp -= 4; ST32(c->esp, 0x43cfc8u); f_43c660(c); RC_CHECKRET(0x43cfc8u, 0x43c660u, 0x43cfc8u); } else rc_native(c, 0x43c660u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43cfc8 mov dword ptr [esi], 0x87aac8 */ ST32((uint32_t)(esi), 0x87aac8u);
  /* 43cfce mov eax, esi */ eax = esi;
  /* 43cfd0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43cfd1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x43cfc0u); RC_RETCHK(ebx, 0x43cfc0u); RC_RETCHK(ebp, 0x43cfc0u); RC_RETCHK(esi, 0x43cfc0u); RC_RETCHK(edi, 0x43cfc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_43cfe0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1425);
  /* 43cfe0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43cfe1 mov esi, ecx */ esi = ecx;
  /* 43cfe3 call 0x43c660 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1375)) { c->esp -= 4; ST32(c->esp, 0x43cfe8u); f_43c660(c); RC_CHECKRET(0x43cfe8u, 0x43c660u, 0x43cfe8u); } else rc_native(c, 0x43c660u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43cfe8 mov dword ptr [esi], 0x87ab18 */ ST32((uint32_t)(esi), 0x87ab18u);
  /* 43cfee mov dword ptr [esi + 0x58], 0 */ ST32((uint32_t)(esi + 0x58u), 0x0u);
  /* 43cff5 mov eax, esi */ eax = esi;
  /* 43cff7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43cff8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x43cfe0u); RC_RETCHK(ebx, 0x43cfe0u); RC_RETCHK(ebp, 0x43cfe0u); RC_RETCHK(esi, 0x43cfe0u); RC_RETCHK(edi, 0x43cfe0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_43d000(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1426);
  /* 43d000 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 43d004 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43d005 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43d006 mov esi, ecx */ esi = ecx;
  /* 43d008 call 0x43c6c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1376)) { c->esp -= 4; ST32(c->esp, 0x43d00du); f_43c6c0(c); RC_CHECKRET(0x43d00du, 0x43c6c0u, 0x43d00du); } else rc_native(c, 0x43c6c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43d00d mov dword ptr [esi], 0x87ab18 */ ST32((uint32_t)(esi), 0x87ab18u);
  /* 43d013 mov dword ptr [esi + 0x58], 0 */ ST32((uint32_t)(esi + 0x58u), 0x0u);
  /* 43d01a mov eax, esi */ eax = esi;
  /* 43d01c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43d01d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43d000u); RC_RETCHK(ebx, 0x43d000u); RC_RETCHK(ebp, 0x43d000u); RC_RETCHK(esi, 0x43d000u); RC_RETCHK(edi, 0x43d000u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_43d020(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1427);
  /* 43d020 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43d021 mov esi, ecx */ esi = ecx;
  /* 43d023 call 0x43c660 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1375)) { c->esp -= 4; ST32(c->esp, 0x43d028u); f_43c660(c); RC_CHECKRET(0x43d028u, 0x43c660u, 0x43d028u); } else rc_native(c, 0x43c660u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43d028 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 43d02a mov dword ptr [esi], 0x87ab68 */ ST32((uint32_t)(esi), 0x87ab68u);
  /* 43d030 mov dword ptr [esi + 0x58], eax */ ST32((uint32_t)(esi + 0x58u), eax);
  /* 43d033 mov byte ptr [esi + 0x60], al */ ST8((uint32_t)(esi + 0x60u), (eax & 0xffu));
  /* 43d036 mov eax, esi */ eax = esi;
  /* 43d038 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43d039 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x43d020u); RC_RETCHK(ebx, 0x43d020u); RC_RETCHK(ebp, 0x43d020u); RC_RETCHK(esi, 0x43d020u); RC_RETCHK(edi, 0x43d020u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_43d040(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1428);
  /* 43d040 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 43d044 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43d045 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43d046 mov esi, ecx */ esi = ecx;
  /* 43d048 call 0x43c6c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1376)) { c->esp -= 4; ST32(c->esp, 0x43d04du); f_43c6c0(c); RC_CHECKRET(0x43d04du, 0x43c6c0u, 0x43d04du); } else rc_native(c, 0x43c6c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43d04d xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 43d04f mov dword ptr [esi], 0x87ab68 */ ST32((uint32_t)(esi), 0x87ab68u);
  /* 43d055 mov dword ptr [esi + 0x58], eax */ ST32((uint32_t)(esi + 0x58u), eax);
  /* 43d058 mov byte ptr [esi + 0x60], al */ ST8((uint32_t)(esi + 0x60u), (eax & 0xffu));
  /* 43d05b mov eax, esi */ eax = esi;
  /* 43d05d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43d05e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43d040u); RC_RETCHK(ebx, 0x43d040u); RC_RETCHK(ebp, 0x43d040u); RC_RETCHK(esi, 0x43d040u); RC_RETCHK(edi, 0x43d040u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_43d070(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1429);
  /* 43d070 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43d071 mov esi, ecx */ esi = ecx;
  /* 43d073 call 0x43c660 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1375)) { c->esp -= 4; ST32(c->esp, 0x43d078u); f_43c660(c); RC_CHECKRET(0x43d078u, 0x43c660u, 0x43d078u); } else rc_native(c, 0x43c660u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43d078 mov dword ptr [esi], 0x87ac10 */ ST32((uint32_t)(esi), 0x87ac10u);
  /* 43d07e mov eax, esi */ eax = esi;
  /* 43d080 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43d081 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x43d070u); RC_RETCHK(ebx, 0x43d070u); RC_RETCHK(ebp, 0x43d070u); RC_RETCHK(esi, 0x43d070u); RC_RETCHK(edi, 0x43d070u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_43d090(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1430);
  /* 43d090 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43d091 mov esi, ecx */ esi = ecx;
  /* 43d093 call 0x43c660 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1375)) { c->esp -= 4; ST32(c->esp, 0x43d098u); f_43c660(c); RC_CHECKRET(0x43d098u, 0x43c660u, 0x43d098u); } else rc_native(c, 0x43c660u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43d098 mov dword ptr [esi], 0x87ac68 */ ST32((uint32_t)(esi), 0x87ac68u);
  /* 43d09e mov eax, esi */ eax = esi;
  /* 43d0a0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43d0a1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x43d090u); RC_RETCHK(ebx, 0x43d090u); RC_RETCHK(ebp, 0x43d090u); RC_RETCHK(esi, 0x43d090u); RC_RETCHK(edi, 0x43d090u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_43d0b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1431);
  /* 43d0b0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43d0b1 mov esi, ecx */ esi = ecx;
  /* 43d0b3 call 0x43c660 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1375)) { c->esp -= 4; ST32(c->esp, 0x43d0b8u); f_43c660(c); RC_CHECKRET(0x43d0b8u, 0x43c660u, 0x43d0b8u); } else rc_native(c, 0x43c660u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43d0b8 mov dword ptr [esi], 0x87acc0 */ ST32((uint32_t)(esi), 0x87acc0u);
  /* 43d0be mov eax, esi */ eax = esi;
  /* 43d0c0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43d0c1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x43d0b0u); RC_RETCHK(ebx, 0x43d0b0u); RC_RETCHK(ebp, 0x43d0b0u); RC_RETCHK(esi, 0x43d0b0u); RC_RETCHK(edi, 0x43d0b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_43d0d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1432);
  /* 43d0d0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43d0d1 mov esi, ecx */ esi = ecx;
  /* 43d0d3 call 0x6f75a0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(20551)) { c->esp -= 4; ST32(c->esp, 0x43d0d8u); fi_6f75a0(c); RC_CHECKRET(0x43d0d8u, 0x6f75a0u, 0x43d0d8u); } else rc_native(c, 0x6f75a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43d0d8 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 43d0dc cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43d0de jne 0x43d0e6 */ if (!zf) { goto L_43d0e6; }
  /* 43d0e0 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43d0e2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43d0e3 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43d0d0u); RC_RETCHK(ebx, 0x43d0d0u); RC_RETCHK(ebp, 0x43d0d0u); RC_RETCHK(esi, 0x43d0d0u); RC_RETCHK(edi, 0x43d0d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_43d0e6:
  /* 43d0e6 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43d0e7 mov ecx, esi */ ecx = esi;
  /* 43d0e9 call 0x43d190 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1437)) { c->esp -= 4; ST32(c->esp, 0x43d0eeu); f_43d190(c); RC_CHECKRET(0x43d0eeu, 0x43d190u, 0x43d0eeu); } else rc_native(c, 0x43d190u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43d0ee test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43d0f0 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 43d0f3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43d0f4 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43d0d0u); RC_RETCHK(ebx, 0x43d0d0u); RC_RETCHK(ebp, 0x43d0d0u); RC_RETCHK(esi, 0x43d0d0u); RC_RETCHK(edi, 0x43d0d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43d100(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1433);
  /* 43d100 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43d101 mov esi, ecx */ esi = ecx;
  /* 43d103 call 0x43c660 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1375)) { c->esp -= 4; ST32(c->esp, 0x43d108u); f_43c660(c); RC_CHECKRET(0x43d108u, 0x43c660u, 0x43d108u); } else rc_native(c, 0x43c660u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43d108 mov dword ptr [esi], 0x87ad18 */ ST32((uint32_t)(esi), 0x87ad18u);
  /* 43d10e mov eax, esi */ eax = esi;
  /* 43d110 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43d111 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x43d100u); RC_RETCHK(ebx, 0x43d100u); RC_RETCHK(ebp, 0x43d100u); RC_RETCHK(esi, 0x43d100u); RC_RETCHK(edi, 0x43d100u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_43d120(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1434);
  /* 43d120 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43d121 mov esi, ecx */ esi = ecx;
  /* 43d123 call 0x43c660 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1375)) { c->esp -= 4; ST32(c->esp, 0x43d128u); f_43c660(c); RC_CHECKRET(0x43d128u, 0x43c660u, 0x43d128u); } else rc_native(c, 0x43c660u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43d128 mov dword ptr [esi], 0x87ad70 */ ST32((uint32_t)(esi), 0x87ad70u);
  /* 43d12e mov eax, esi */ eax = esi;
  /* 43d130 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43d131 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x43d120u); RC_RETCHK(ebx, 0x43d120u); RC_RETCHK(ebp, 0x43d120u); RC_RETCHK(esi, 0x43d120u); RC_RETCHK(edi, 0x43d120u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_43d140(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1435);
  /* 43d140 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43d141 mov esi, ecx */ esi = ecx;
  /* 43d143 call 0x6f7640 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(20559)) { c->esp -= 4; ST32(c->esp, 0x43d148u); fi_6f7640(c); RC_CHECKRET(0x43d148u, 0x6f7640u, 0x43d148u); } else rc_native(c, 0x6f7640u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43d148 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 43d14c cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43d14e jne 0x43d156 */ if (!zf) { goto L_43d156; }
  /* 43d150 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43d152 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43d153 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43d140u); RC_RETCHK(ebx, 0x43d140u); RC_RETCHK(ebp, 0x43d140u); RC_RETCHK(esi, 0x43d140u); RC_RETCHK(edi, 0x43d140u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_43d156:
  /* 43d156 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43d157 mov ecx, esi */ ecx = esi;
  /* 43d159 call 0x43d190 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1437)) { c->esp -= 4; ST32(c->esp, 0x43d15eu); f_43d190(c); RC_CHECKRET(0x43d15eu, 0x43d190u, 0x43d15eu); } else rc_native(c, 0x43d190u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43d15e test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43d160 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 43d163 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43d164 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43d140u); RC_RETCHK(ebx, 0x43d140u); RC_RETCHK(ebp, 0x43d140u); RC_RETCHK(esi, 0x43d140u); RC_RETCHK(edi, 0x43d140u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43d170(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1436);
  /* 43d170 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43d171 mov esi, ecx */ esi = ecx;
  /* 43d173 call 0x43c660 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1375)) { c->esp -= 4; ST32(c->esp, 0x43d178u); f_43c660(c); RC_CHECKRET(0x43d178u, 0x43c660u, 0x43d178u); } else rc_native(c, 0x43c660u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43d178 mov dword ptr [esi], 0x87adc8 */ ST32((uint32_t)(esi), 0x87adc8u);
  /* 43d17e mov eax, esi */ eax = esi;
  /* 43d180 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43d181 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x43d170u); RC_RETCHK(ebx, 0x43d170u); RC_RETCHK(ebp, 0x43d170u); RC_RETCHK(esi, 0x43d170u); RC_RETCHK(edi, 0x43d170u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_43d190(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1437);
  /* 43d190 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43d191 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43d192 mov esi, ecx */ esi = ecx;
  /* 43d194 call 0x6f7500 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(20543)) { c->esp -= 4; ST32(c->esp, 0x43d199u); fi_6f7500(c); RC_CHECKRET(0x43d199u, 0x6f7500u, 0x43d199u); } else rc_native(c, 0x6f7500u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43d199 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 43d19d cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43d19f je 0x43d1ca */ if (zf) { goto L_43d1ca; }
  /* 43d1a1 mov ecx, esi */ ecx = esi;
  /* 43d1a3 call 0x68c430 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17076)) { c->esp -= 4; ST32(c->esp, 0x43d1a8u); fi_68c430(c); RC_CHECKRET(0x43d1a8u, 0x68c430u, 0x43d1a8u); } else rc_native(c, 0x68c430u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43d1a8 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43d1aa je 0x43d1ca */ if (zf) { goto L_43d1ca; }
  /* 43d1ac mov ecx, esi */ ecx = esi;
  /* 43d1ae call 0x6bd9b0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18400)) { c->esp -= 4; ST32(c->esp, 0x43d1b3u); fi_6bd9b0(c); RC_CHECKRET(0x43d1b3u, 0x6bd9b0u, 0x43d1b3u); } else rc_native(c, 0x6bd9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43d1b3 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43d1b5 je 0x43d1ca */ if (zf) { goto L_43d1ca; }
  /* 43d1b7 mov ecx, esi */ ecx = esi;
  /* 43d1b9 call 0x6bd940 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18395)) { c->esp -= 4; ST32(c->esp, 0x43d1beu); fi_6bd940(c); RC_CHECKRET(0x43d1beu, 0x6bd940u, 0x43d1beu); } else rc_native(c, 0x6bd940u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43d1be cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43d1c0 je 0x43d1ca */ if (zf) { goto L_43d1ca; }
  /* 43d1c2 cmp edi, 0x23d */ { uint32_t a = edi, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43d1c8 jne 0x43d1d1 */ if (!zf) { goto L_43d1d1; }
L_43d1ca:
  /* 43d1ca pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43d1cb mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43d1cd pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43d1ce ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43d190u); RC_RETCHK(ebx, 0x43d190u); RC_RETCHK(ebp, 0x43d190u); RC_RETCHK(esi, 0x43d190u); RC_RETCHK(edi, 0x43d190u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_43d1d1:
  /* 43d1d1 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43d1d2 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 43d1d4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43d1d5 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43d190u); RC_RETCHK(ebx, 0x43d190u); RC_RETCHK(ebp, 0x43d190u); RC_RETCHK(esi, 0x43d190u); RC_RETCHK(edi, 0x43d190u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43d1e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1438);
  /* 43d1e0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 43d1e4 cmp eax, 0x228 */ { uint32_t a = eax, b = 0x228u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43d1e9 jne 0x43d1f0 */ if (!zf) { goto L_43d1f0; }
  /* 43d1eb mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43d1ed ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x43d1e0u); RC_RETCHK(edx, 0x43d1e0u); RC_RETCHK(ebx, 0x43d1e0u); RC_RETCHK(ebp, 0x43d1e0u); RC_RETCHK(esi, 0x43d1e0u); RC_RETCHK(edi, 0x43d1e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_43d1f0:
  /* 43d1f0 cmp eax, 0x23d */ { uint32_t a = eax, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43d1f5 sete al */ eax = (eax & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 43d1f8 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x43d1e0u); RC_RETCHK(edx, 0x43d1e0u); RC_RETCHK(ebx, 0x43d1e0u); RC_RETCHK(ebp, 0x43d1e0u); RC_RETCHK(esi, 0x43d1e0u); RC_RETCHK(edi, 0x43d1e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_43d200(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1439);
  /* 43d200 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43d201 mov esi, ecx */ esi = ecx;
  /* 43d203 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 43d206 cmp eax, esi */ { uint32_t a = eax, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43d208 jl 0x43d212 */ if ((sf!=of)) { goto L_43d212; }
  /* 43d20a mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 43d20c add ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 43d20e cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43d210 jle 0x43d21b */ if ((zf|(sf!=of))) { goto L_43d21b; }
L_43d212:
  /* 43d212 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43d213 call 0x82209a */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26263)) { c->esp -= 4; ST32(c->esp, 0x43d218u); f_82209a(c); RC_CHECKRET(0x43d218u, 0x82209au, 0x43d218u); } else rc_native(c, 0x82209au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 43d218 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_43d21b:
  /* 43d21b xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 43d21d mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 43d220 mov dword ptr [esi + 0xc], eax */ ST32((uint32_t)(esi + 0xcu), eax);
  /* 43d223 mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 43d226 mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 43d228 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43d229 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x43d200u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43d230(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1440);
  /* 43d230 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 43d231 mov ebx, dword ptr [esp + 0xc] */ ebx = LD32((uint32_t)(esp + 0xcu));
  /* 43d235 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43d236 mov esi, ecx */ esi = ecx;
  /* 43d238 mov al, byte ptr [esi + 0x10] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x10u))) & 0xffu) << 0);
  /* 43d23b test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43d23d push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43d23e je 0x43d263 */ if (zf) { goto L_43d263; }
  /* 43d240 mov edi, dword ptr [ebx] */ edi = LD32((uint32_t)(ebx));
  /* 43d242 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 43d244 cmp eax, esi */ { uint32_t a = eax, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43d246 jl 0x43d250 */ if ((sf!=of)) { goto L_43d250; }
  /* 43d248 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 43d24a add ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 43d24c cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43d24e jle 0x43d25d */ if ((zf|(sf!=of))) { goto L_43d25d; }
L_43d250:
  /* 43d250 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43d252 je 0x43d25d */ if (zf) { goto L_43d25d; }
  /* 43d254 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43d255 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x43d25au); f_82207c(c); RC_CHECKRET(0x43d25au, 0x82207cu, 0x43d25au); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_43d25a;
L_43d25d:
  /* 43d25d mov dword ptr [edi], 0 */ ST32((uint32_t)(edi), 0x0u);
L_43d263:
  /* 43d263 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 43d266 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43d268 mov edx, dword ptr [ebx] */ edx = LD32((uint32_t)(ebx));
  /* 43d26a lea ecx, [edx + 4] */ ecx = (uint32_t)(edx + 0x4u);
  /* 43d26d je 0x43d277 */ if (zf) { goto L_43d277; }
  /* 43d26f mov edi, dword ptr [esi + 4] */ edi = LD32((uint32_t)(esi + 0x4u));
  /* 43d272 lea edi, [eax + edi*4] */ edi = (uint32_t)(eax + edi*4);
  /* 43d275 jmp 0x43d279 */ goto L_43d279;
L_43d277:
  /* 43d277 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
L_43d279:
  /* 43d279 cmp ecx, edi */ { uint32_t a = ecx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43d27b je 0x43d2ad */ if (zf) { goto L_43d2ad; }
  /* 43d27d test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43d27f je 0x43d289 */ if (zf) { goto L_43d289; }
  /* 43d281 mov edi, dword ptr [esi + 4] */ edi = LD32((uint32_t)(esi + 0x4u));
  /* 43d284 lea eax, [eax + edi*4] */ eax = (uint32_t)(eax + edi*4);
  /* 43d287 jmp 0x43d28b */ goto L_43d28b;
L_43d289:
  /* 43d289 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_43d28b:
  /* 43d28b sub eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 43d28d sar eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 43d290 shl eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 43d293 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43d294 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43d295 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 43d296 call dword ptr [0x86f314] */ { uint32_t t = LD32((uint32_t)(0x86f314u)); SYNC_OUT; rc_call(c, t, 0x43d29cu); SYNC_IN; }
  /* 43d29c mov edx, dword ptr [esi + 4] */ edx = LD32((uint32_t)(esi + 0x4u));
  /* 43d29f mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 43d2a2 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43d2a5 mov dword ptr [eax + edx*4 - 4], 0 */ ST32((uint32_t)(eax + edx*4 + 0xfffffffcu), 0x0u);
L_43d2ad:
  /* 43d2ad dec dword ptr [esi + 4] */ { uint32_t A = (uint32_t)(esi + 0x4u); uint32_t a = LD32(A), r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 43d2b0 mov ecx, dword ptr [ebx] */ ecx = LD32((uint32_t)(ebx));
  /* 43d2b2 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 43d2b6 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43d2b7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43d2b8 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 43d2ba pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 43d2bb ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x43d230u); RC_RETCHK(esi, 0x43d230u); RC_RETCHK(edi, 0x43d230u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_43d25a:
  /* 43d25a add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_43d25d;
}

void f_43d2c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1441);
  /* 43d2c0 mov eax, ecx */ eax = ecx;
  /* 43d2c2 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 43d2c4 mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 43d2c7 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 43d2c9 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 43d2cc mov dword ptr [eax + 0xc], ecx */ ST32((uint32_t)(eax + 0xcu), ecx);
  /* 43d2cf ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x43d2c0u); RC_RETCHK(ebx, 0x43d2c0u); RC_RETCHK(ebp, 0x43d2c0u); RC_RETCHK(esi, 0x43d2c0u); RC_RETCHK(edi, 0x43d2c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_43d2d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1442);
  /* 43d2d0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43d2d1 mov esi, ecx */ esi = ecx;
  /* 43d2d3 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 43d2d6 cmp eax, dword ptr [esi + 0xc] */ { uint32_t a = eax, b = LD32((uint32_t)(esi + 0xcu)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43d2d9 je 0x43d2ea */ if (zf) { goto L_43d2ea; }
  /* 43d2db mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 43d2de cmp ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43d2e0 jl 0x43d302 */ if ((sf!=of)) { goto L_43d302; }
  /* 43d2e2 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 43d2e4 add edx, esi */ { uint32_t a = edx, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 43d2e6 cmp ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43d2e8 jg 0x43d302 */ if (!(zf|(sf!=of))) { goto L_43d302; }
L_43d2ea:
  /* 43d2ea cdq  */ edx = (int32_t)eax < 0 ? 0xffffffffu : 0;
  /* 43d2eb and edx, 7 */ { uint32_t a = edx, b = 0x7u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 43d2ee add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 43d2f0 sar eax, 3 */ { uint32_t a = eax, n = 0x3u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 43d2f3 lea eax, [eax*8 + 8] */ eax = (uint32_t)(eax*8 + 0x8u);
  /* 43d2fa push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43d2fb mov ecx, esi */ ecx = esi;
  /* 43d2fd call 0x439a60 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(edi)); if (RC_ON(1153)) { c->esp -= 4; ST32(c->esp, 0x43d302u); f_439a60(c); RC_CHECKRET(0x43d302u, 0x439a60u, 0x43d302u); } else rc_native(c, 0x439a60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, esi = c->esi);
L_43d302:
  /* 43d302 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 43d305 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 43d309 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 43d30c inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 43d30d mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 43d310 mov dl, byte ptr [edx] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edx))) & 0xffu) << 0);
  /* 43d312 mov byte ptr [ecx + eax - 1], dl */ ST8((uint32_t)(ecx + eax + 0xffffffffu), (edx & 0xffu));
  /* 43d316 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43d317 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x43d2d0u); RC_RETCHK(esi, 0x43d2d0u); RC_RETCHK(edi, 0x43d2d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43d320(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1443);
  /* 43d320 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43d321 mov esi, ecx */ esi = ecx;
  /* 43d323 mov al, byte ptr [esi + 0x10] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x10u))) & 0xffu) << 0);
  /* 43d326 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43d328 je 0x43d36f */ if (zf) { goto L_43d36f; }
  /* 43d32a mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 43d32d push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43d32e xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 43d330 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43d332 jle 0x43d36e */ if ((zf|(sf!=of))) { goto L_43d36e; }
  /* 43d334 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
L_43d335:
  /* 43d335 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 43d338 mov ecx, dword ptr [eax + edi*4] */ ecx = LD32((uint32_t)(eax + edi*4));
  /* 43d33b cmp ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43d33d lea ebp, [eax + edi*4] */ ebp = (uint32_t)(eax + edi*4);
  /* 43d340 jl 0x43d351 */ if ((sf!=of)) { goto L_43d351; }
  /* 43d342 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 43d344 add edx, esi */ { uint32_t a = edx, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 43d346 cmp ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43d348 jg 0x43d351 */ if (!(zf|(sf!=of))) { goto L_43d351; }
  /* 43d34a call 0x4c3ed0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5800)) { c->esp -= 4; ST32(c->esp, 0x43d34fu); fi_4c3ed0(c); RC_CHECKRET(0x43d34fu, 0x4c3ed0u, 0x43d34fu); } else rc_native(c, 0x4c3ed0u); SYNC_IN_SEL(esp = c->esp);
  /* 43d34f jmp 0x43d35e */ goto L_43d35e;
L_43d351:
  /* 43d351 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43d353 je 0x43d35e */ if (zf) { goto L_43d35e; }
  /* 43d355 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43d356 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x43d35bu); f_82207c(c); RC_CHECKRET(0x43d35bu, 0x82207cu, 0x43d35bu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_43d35b;
L_43d35e:
  /* 43d35e mov dword ptr [ebp], 0 */ ST32((uint32_t)(ebp), 0x0u);
  /* 43d365 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 43d368 inc edi */ { uint32_t a = edi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 43d369 cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43d36b jl 0x43d335 */ if ((sf!=of)) { BARRIER; goto L_43d335; }
  /* 43d36d pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
L_43d36e:
  /* 43d36e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_43d36f:
  /* 43d36f mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 43d372 cmp eax, esi */ { uint32_t a = eax, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43d374 jl 0x43d37e */ if ((sf!=of)) { goto L_43d37e; }
  /* 43d376 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 43d378 add ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 43d37a cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43d37c jle 0x43d3a2 */ if ((zf|(sf!=of))) { goto L_43d3a2; }
L_43d37e:
  /* 43d37e mov edx, dword ptr [esi + 0xc] */ edx = LD32((uint32_t)(esi + 0xcu));
  /* 43d381 shl edx, 2 */ { uint32_t a = edx, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 43d384 cmp edx, 0xb0 */ { uint32_t a = edx, b = 0xb0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43d38a jbe 0x43d397 */ if ((cf|zf)) { goto L_43d397; }
  /* 43d38c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43d38d call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x43d392u); f_82207c(c); RC_CHECKRET(0x43d392u, 0x82207cu, 0x43d392u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_43d392;
L_43d397:
  /* 43d397 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 43d399 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43d39a call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x43d39fu); f_59dca0(c); RC_CHECKRET(0x43d39fu, 0x59dca0u, 0x43d39fu); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 43d39f add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_43d3a2:
  /* 43d3a2 mov dword ptr [esi + 8], 0 */ ST32((uint32_t)(esi + 0x8u), 0x0u);
  /* 43d3a9 mov dword ptr [esi + 0xc], 0 */ ST32((uint32_t)(esi + 0xcu), 0x0u);
  /* 43d3b0 mov dword ptr [esi + 4], 0 */ ST32((uint32_t)(esi + 0x4u), 0x0u);
  /* 43d3b7 mov dword ptr [esi], 0 */ ST32((uint32_t)(esi), 0x0u);
  /* 43d3bd pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43d3be ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x43d320u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_43d35b:
  /* 43d35b add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_43d35e;
L_43d392:
  /* 43d392 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43d395 jmp 0x43d3a2 */ goto L_43d3a2;
}

void f_43d3c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1444);
  /* 43d3c0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43d3c1 mov esi, ecx */ esi = ecx;
  /* 43d3c3 mov al, byte ptr [esi + 0x10] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x10u))) & 0xffu) << 0);
  /* 43d3c6 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43d3c8 je 0x43d40c */ if (zf) { goto L_43d40c; }
  /* 43d3ca mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 43d3cd push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43d3ce xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 43d3d0 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43d3d2 jle 0x43d40b */ if ((zf|(sf!=of))) { goto L_43d40b; }
  /* 43d3d4 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
L_43d3d5:
  /* 43d3d5 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 43d3d8 mov ecx, dword ptr [eax + edi*4] */ ecx = LD32((uint32_t)(eax + edi*4));
  /* 43d3db cmp ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43d3dd lea ebp, [eax + edi*4] */ ebp = (uint32_t)(eax + edi*4);
  /* 43d3e0 jl 0x43d3f0 */ if ((sf!=of)) { goto L_43d3f0; }
  /* 43d3e2 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 43d3e4 add edx, esi */ { uint32_t a = edx, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 43d3e6 cmp ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43d3e8 jg 0x43d3f0 */ if (!(zf|(sf!=of))) { goto L_43d3f0; }
  /* 43d3ea mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 43d3ec call dword ptr [eax] */ { uint32_t t = LD32((uint32_t)(eax)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x43d3eeu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 43d3ee jmp 0x43d3fb */ goto L_43d3fb;
L_43d3f0:
  /* 43d3f0 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43d3f2 je 0x43d3fb */ if (zf) { goto L_43d3fb; }
  /* 43d3f4 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 43d3f6 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 43d3f8 call dword ptr [edx + 8] */ { uint32_t t = LD32((uint32_t)(edx + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x43d3fbu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_43d3fb:
  /* 43d3fb mov dword ptr [ebp], 0 */ ST32((uint32_t)(ebp), 0x0u);
  /* 43d402 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 43d405 inc edi */ { uint32_t a = edi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 43d406 cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43d408 jl 0x43d3d5 */ if ((sf!=of)) { BARRIER; goto L_43d3d5; }
  /* 43d40a pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
L_43d40b:
  /* 43d40b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_43d40c:
  /* 43d40c mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 43d40f cmp eax, esi */ { uint32_t a = eax, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43d411 jl 0x43d41b */ if ((sf!=of)) { goto L_43d41b; }
  /* 43d413 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 43d415 add ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 43d417 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43d419 jle 0x43d43f */ if ((zf|(sf!=of))) { goto L_43d43f; }
L_43d41b:
  /* 43d41b mov edx, dword ptr [esi + 0xc] */ edx = LD32((uint32_t)(esi + 0xcu));
  /* 43d41e shl edx, 2 */ { uint32_t a = edx, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 43d421 cmp edx, 0xb0 */ { uint32_t a = edx, b = 0xb0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43d427 jbe 0x43d434 */ if ((cf|zf)) { goto L_43d434; }
  /* 43d429 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43d42a call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x43d42fu); f_82207c(c); RC_CHECKRET(0x43d42fu, 0x82207cu, 0x43d42fu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_43d42f;
L_43d434:
  /* 43d434 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 43d436 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43d437 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x43d43cu); f_59dca0(c); RC_CHECKRET(0x43d43cu, 0x59dca0u, 0x43d43cu); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 43d43c add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_43d43f:
  /* 43d43f mov dword ptr [esi + 8], 0 */ ST32((uint32_t)(esi + 0x8u), 0x0u);
  /* 43d446 mov dword ptr [esi + 0xc], 0 */ ST32((uint32_t)(esi + 0xcu), 0x0u);
  /* 43d44d mov dword ptr [esi + 4], 0 */ ST32((uint32_t)(esi + 0x4u), 0x0u);
  /* 43d454 mov dword ptr [esi], 0 */ ST32((uint32_t)(esi), 0x0u);
  /* 43d45a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43d45b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x43d3c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_43d42f:
  /* 43d42f add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43d432 jmp 0x43d43f */ goto L_43d43f;
}

void f_43d460(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1445);
  /* 43d460 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43d461 mov esi, ecx */ esi = ecx;
  /* 43d463 mov al, byte ptr [esi + 0x10] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x10u))) & 0xffu) << 0);
  /* 43d466 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43d468 je 0x43d4af */ if (zf) { goto L_43d4af; }
  /* 43d46a mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 43d46d push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43d46e xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 43d470 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43d472 jle 0x43d4ae */ if ((zf|(sf!=of))) { goto L_43d4ae; }
  /* 43d474 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
L_43d475:
  /* 43d475 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 43d478 mov ecx, dword ptr [eax + edi*4] */ ecx = LD32((uint32_t)(eax + edi*4));
  /* 43d47b cmp ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43d47d lea ebp, [eax + edi*4] */ ebp = (uint32_t)(eax + edi*4);
  /* 43d480 jl 0x43d491 */ if ((sf!=of)) { goto L_43d491; }
  /* 43d482 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 43d484 add edx, esi */ { uint32_t a = edx, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 43d486 cmp ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43d488 jg 0x43d491 */ if (!(zf|(sf!=of))) { goto L_43d491; }
  /* 43d48a call 0x4bf670 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5541)) { c->esp -= 4; ST32(c->esp, 0x43d48fu); f_4bf670(c); RC_CHECKRET(0x43d48fu, 0x4bf670u, 0x43d48fu); } else rc_native(c, 0x4bf670u); SYNC_IN_SEL(esp = c->esp, ecx = c->ecx);
  /* 43d48f jmp 0x43d49e */ goto L_43d49e;
L_43d491:
  /* 43d491 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43d493 je 0x43d49e */ if (zf) { goto L_43d49e; }
  /* 43d495 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43d496 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x43d49bu); f_82207c(c); RC_CHECKRET(0x43d49bu, 0x82207cu, 0x43d49bu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_43d49b;
L_43d49e:
  /* 43d49e mov dword ptr [ebp], 0 */ ST32((uint32_t)(ebp), 0x0u);
  /* 43d4a5 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 43d4a8 inc edi */ { uint32_t a = edi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 43d4a9 cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43d4ab jl 0x43d475 */ if ((sf!=of)) { BARRIER; goto L_43d475; }
  /* 43d4ad pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
L_43d4ae:
  /* 43d4ae pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_43d4af:
  /* 43d4af mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 43d4b2 cmp eax, esi */ { uint32_t a = eax, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43d4b4 jl 0x43d4be */ if ((sf!=of)) { goto L_43d4be; }
  /* 43d4b6 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 43d4b8 add ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 43d4ba cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43d4bc jle 0x43d4e2 */ if ((zf|(sf!=of))) { goto L_43d4e2; }
L_43d4be:
  /* 43d4be mov edx, dword ptr [esi + 0xc] */ edx = LD32((uint32_t)(esi + 0xcu));
  /* 43d4c1 shl edx, 2 */ { uint32_t a = edx, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 43d4c4 cmp edx, 0xb0 */ { uint32_t a = edx, b = 0xb0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43d4ca jbe 0x43d4d7 */ if ((cf|zf)) { goto L_43d4d7; }
  /* 43d4cc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43d4cd call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x43d4d2u); f_82207c(c); RC_CHECKRET(0x43d4d2u, 0x82207cu, 0x43d4d2u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_43d4d2;
L_43d4d7:
  /* 43d4d7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 43d4d9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43d4da call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x43d4dfu); f_59dca0(c); RC_CHECKRET(0x43d4dfu, 0x59dca0u, 0x43d4dfu); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 43d4df add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_43d4e2:
  /* 43d4e2 mov dword ptr [esi + 8], 0 */ ST32((uint32_t)(esi + 0x8u), 0x0u);
  /* 43d4e9 mov dword ptr [esi + 0xc], 0 */ ST32((uint32_t)(esi + 0xcu), 0x0u);
  /* 43d4f0 mov dword ptr [esi + 4], 0 */ ST32((uint32_t)(esi + 0x4u), 0x0u);
  /* 43d4f7 mov dword ptr [esi], 0 */ ST32((uint32_t)(esi), 0x0u);
  /* 43d4fd pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43d4fe ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x43d460u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_43d49b:
  /* 43d49b add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_43d49e;
L_43d4d2:
  /* 43d4d2 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43d4d5 jmp 0x43d4e2 */ goto L_43d4e2;
}

void f_43d500(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1446);
  /* 43d500 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43d501 mov esi, ecx */ esi = ecx;
  /* 43d503 mov al, byte ptr [esi + 0x10] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x10u))) & 0xffu) << 0);
  /* 43d506 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43d508 je 0x43d55b */ if (zf) { goto L_43d55b; }
  /* 43d50a mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 43d50d push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 43d50e xor ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 43d510 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43d512 jle 0x43d55a */ if ((zf|(sf!=of))) { goto L_43d55a; }
  /* 43d514 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 43d515 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
L_43d516:
  /* 43d516 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 43d519 mov edi, dword ptr [eax + ebp*4] */ edi = LD32((uint32_t)(eax + ebp*4));
  /* 43d51c cmp edi, esi */ { uint32_t a = edi, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43d51e lea ebx, [eax + ebp*4] */ ebx = (uint32_t)(eax + ebp*4);
  /* 43d521 jl 0x43d534 */ if ((sf!=of)) { goto L_43d534; }
  /* 43d523 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 43d525 add ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 43d527 cmp edi, ecx */ { uint32_t a = edi, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43d529 jg 0x43d534 */ if (!(zf|(sf!=of))) { goto L_43d534; }
  /* 43d52b mov ecx, edi */ ecx = edi;
  /* 43d52d call 0x6c55e0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18638)) { c->esp -= 4; ST32(c->esp, 0x43d532u); f_6c55e0(c); RC_CHECKRET(0x43d532u, 0x6c55e0u, 0x43d532u); } else rc_native(c, 0x6c55e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 43d532 jmp 0x43d54a */ goto L_43d54a;
L_43d534:
  /* 43d534 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43d536 je 0x43d54a */ if (zf) { goto L_43d54a; }
  /* 43d538 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 43d53a mov ecx, edi */ ecx = edi;
  /* 43d53c call 0x6bdf30 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18418)) { c->esp -= 4; ST32(c->esp, 0x43d541u); f_6bdf30(c); RC_CHECKRET(0x43d541u, 0x6bdf30u, 0x43d541u); } else rc_native(c, 0x6bdf30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 43d541 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43d542 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x43d547u); f_82207c(c); RC_CHECKRET(0x43d547u, 0x82207cu, 0x43d547u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_43d547;
L_43d54a:
  /* 43d54a mov dword ptr [ebx], 0 */ ST32((uint32_t)(ebx), 0x0u);
  /* 43d550 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 43d553 inc ebp */ { uint32_t a = ebp, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 43d554 cmp ebp, eax */ { uint32_t a = ebp, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43d556 jl 0x43d516 */ if ((sf!=of)) { BARRIER; goto L_43d516; }
  /* 43d558 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43d559 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_43d55a:
  /* 43d55a pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
L_43d55b:
  /* 43d55b mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 43d55e cmp eax, esi */ { uint32_t a = eax, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43d560 jl 0x43d56a */ if ((sf!=of)) { goto L_43d56a; }
  /* 43d562 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 43d564 add edx, esi */ { uint32_t a = edx, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 43d566 cmp eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43d568 jle 0x43d59b */ if ((zf|(sf!=of))) { goto L_43d59b; }
L_43d56a:
  /* 43d56a mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 43d56d shl ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 43d570 cmp ecx, 0xb0 */ { uint32_t a = ecx, b = 0xb0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43d576 jbe 0x43d590 */ if ((cf|zf)) { goto L_43d590; }
  /* 43d578 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43d579 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x43d57eu); f_82207c(c); RC_CHECKRET(0x43d57eu, 0x82207cu, 0x43d57eu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_43d57e;
L_43d590:
  /* 43d590 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 43d592 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43d593 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x43d598u); f_59dca0(c); RC_CHECKRET(0x43d598u, 0x59dca0u, 0x43d598u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 43d598 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_43d59b:
  /* 43d59b xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 43d59d mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 43d5a0 mov dword ptr [esi + 0xc], eax */ ST32((uint32_t)(esi + 0xcu), eax);
  /* 43d5a3 mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 43d5a6 mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 43d5a8 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43d5a9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x43d500u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_43d547:
  /* 43d547 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_43d54a;
L_43d57e:
  /* 43d57e add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43d581 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 43d583 mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 43d586 mov dword ptr [esi + 0xc], eax */ ST32((uint32_t)(esi + 0xcu), eax);
  /* 43d589 mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 43d58c mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 43d58e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43d58f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x43d500u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43d5b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1447);
  /* 43d5b0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43d5b1 mov esi, ecx */ esi = ecx;
  /* 43d5b3 mov al, byte ptr [esi + 0x10] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x10u))) & 0xffu) << 0);
  /* 43d5b6 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43d5b8 je 0x43d5ff */ if (zf) { goto L_43d5ff; }
  /* 43d5ba mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 43d5bd push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43d5be xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 43d5c0 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43d5c2 jle 0x43d5fe */ if ((zf|(sf!=of))) { goto L_43d5fe; }
  /* 43d5c4 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
L_43d5c5:
  /* 43d5c5 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 43d5c8 mov ecx, dword ptr [eax + edi*4] */ ecx = LD32((uint32_t)(eax + edi*4));
  /* 43d5cb cmp ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43d5cd lea ebp, [eax + edi*4] */ ebp = (uint32_t)(eax + edi*4);
  /* 43d5d0 jl 0x43d5e1 */ if ((sf!=of)) { goto L_43d5e1; }
  /* 43d5d2 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 43d5d4 add edx, esi */ { uint32_t a = edx, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 43d5d6 cmp ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43d5d8 jg 0x43d5e1 */ if (!(zf|(sf!=of))) { goto L_43d5e1; }
  /* 43d5da call 0x494060 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4176)) { c->esp -= 4; ST32(c->esp, 0x43d5dfu); f_494060(c); RC_CHECKRET(0x43d5dfu, 0x494060u, 0x43d5dfu); } else rc_native(c, 0x494060u); SYNC_IN_SEL(esp = c->esp);
  /* 43d5df jmp 0x43d5ee */ goto L_43d5ee;
L_43d5e1:
  /* 43d5e1 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43d5e3 je 0x43d5ee */ if (zf) { goto L_43d5ee; }
  /* 43d5e5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43d5e6 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x43d5ebu); f_82207c(c); RC_CHECKRET(0x43d5ebu, 0x82207cu, 0x43d5ebu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_43d5eb;
L_43d5ee:
  /* 43d5ee mov dword ptr [ebp], 0 */ ST32((uint32_t)(ebp), 0x0u);
  /* 43d5f5 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 43d5f8 inc edi */ { uint32_t a = edi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 43d5f9 cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43d5fb jl 0x43d5c5 */ if ((sf!=of)) { BARRIER; goto L_43d5c5; }
  /* 43d5fd pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
L_43d5fe:
  /* 43d5fe pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_43d5ff:
  /* 43d5ff mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 43d602 cmp eax, esi */ { uint32_t a = eax, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43d604 jl 0x43d60e */ if ((sf!=of)) { goto L_43d60e; }
  /* 43d606 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 43d608 add ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 43d60a cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43d60c jle 0x43d632 */ if ((zf|(sf!=of))) { goto L_43d632; }
L_43d60e:
  /* 43d60e mov edx, dword ptr [esi + 0xc] */ edx = LD32((uint32_t)(esi + 0xcu));
  /* 43d611 shl edx, 2 */ { uint32_t a = edx, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 43d614 cmp edx, 0xb0 */ { uint32_t a = edx, b = 0xb0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43d61a jbe 0x43d627 */ if ((cf|zf)) { goto L_43d627; }
  /* 43d61c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43d61d call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x43d622u); f_82207c(c); RC_CHECKRET(0x43d622u, 0x82207cu, 0x43d622u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_43d622;
L_43d627:
  /* 43d627 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 43d629 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43d62a call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x43d62fu); f_59dca0(c); RC_CHECKRET(0x43d62fu, 0x59dca0u, 0x43d62fu); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 43d62f add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_43d632:
  /* 43d632 mov dword ptr [esi + 8], 0 */ ST32((uint32_t)(esi + 0x8u), 0x0u);
  /* 43d639 mov dword ptr [esi + 0xc], 0 */ ST32((uint32_t)(esi + 0xcu), 0x0u);
  /* 43d640 mov dword ptr [esi + 4], 0 */ ST32((uint32_t)(esi + 0x4u), 0x0u);
  /* 43d647 mov dword ptr [esi], 0 */ ST32((uint32_t)(esi), 0x0u);
  /* 43d64d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43d64e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x43d5b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_43d5eb:
  /* 43d5eb add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_43d5ee;
L_43d622:
  /* 43d622 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43d625 jmp 0x43d632 */ goto L_43d632;
}

void f_43d650(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1448);
  /* 43d650 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43d651 mov esi, ecx */ esi = ecx;
  /* 43d653 mov al, byte ptr [esi + 0x10] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x10u))) & 0xffu) << 0);
  /* 43d656 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43d658 je 0x43d69f */ if (zf) { goto L_43d69f; }
  /* 43d65a mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 43d65d push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43d65e xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 43d660 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43d662 jle 0x43d69e */ if ((zf|(sf!=of))) { goto L_43d69e; }
  /* 43d664 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
L_43d665:
  /* 43d665 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 43d668 mov ecx, dword ptr [eax + edi*4] */ ecx = LD32((uint32_t)(eax + edi*4));
  /* 43d66b cmp ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43d66d lea ebp, [eax + edi*4] */ ebp = (uint32_t)(eax + edi*4);
  /* 43d670 jl 0x43d681 */ if ((sf!=of)) { goto L_43d681; }
  /* 43d672 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 43d674 add edx, esi */ { uint32_t a = edx, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 43d676 cmp ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43d678 jg 0x43d681 */ if (!(zf|(sf!=of))) { goto L_43d681; }
  /* 43d67a call 0x493d90 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4146)) { c->esp -= 4; ST32(c->esp, 0x43d67fu); f_493d90(c); RC_CHECKRET(0x43d67fu, 0x493d90u, 0x43d67fu); } else rc_native(c, 0x493d90u); SYNC_IN_SEL(esp = c->esp, ecx = c->ecx);
  /* 43d67f jmp 0x43d68e */ goto L_43d68e;
L_43d681:
  /* 43d681 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43d683 je 0x43d68e */ if (zf) { goto L_43d68e; }
  /* 43d685 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43d686 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x43d68bu); f_82207c(c); RC_CHECKRET(0x43d68bu, 0x82207cu, 0x43d68bu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_43d68b;
L_43d68e:
  /* 43d68e mov dword ptr [ebp], 0 */ ST32((uint32_t)(ebp), 0x0u);
  /* 43d695 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 43d698 inc edi */ { uint32_t a = edi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 43d699 cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43d69b jl 0x43d665 */ if ((sf!=of)) { BARRIER; goto L_43d665; }
  /* 43d69d pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
L_43d69e:
  /* 43d69e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_43d69f:
  /* 43d69f mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 43d6a2 cmp eax, esi */ { uint32_t a = eax, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43d6a4 jl 0x43d6ae */ if ((sf!=of)) { goto L_43d6ae; }
  /* 43d6a6 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 43d6a8 add ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 43d6aa cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43d6ac jle 0x43d6d2 */ if ((zf|(sf!=of))) { goto L_43d6d2; }
L_43d6ae:
  /* 43d6ae mov edx, dword ptr [esi + 0xc] */ edx = LD32((uint32_t)(esi + 0xcu));
  /* 43d6b1 shl edx, 2 */ { uint32_t a = edx, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 43d6b4 cmp edx, 0xb0 */ { uint32_t a = edx, b = 0xb0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43d6ba jbe 0x43d6c7 */ if ((cf|zf)) { goto L_43d6c7; }
  /* 43d6bc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43d6bd call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x43d6c2u); f_82207c(c); RC_CHECKRET(0x43d6c2u, 0x82207cu, 0x43d6c2u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_43d6c2;
L_43d6c7:
  /* 43d6c7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 43d6c9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43d6ca call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x43d6cfu); f_59dca0(c); RC_CHECKRET(0x43d6cfu, 0x59dca0u, 0x43d6cfu); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 43d6cf add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_43d6d2:
  /* 43d6d2 mov dword ptr [esi + 8], 0 */ ST32((uint32_t)(esi + 0x8u), 0x0u);
  /* 43d6d9 mov dword ptr [esi + 0xc], 0 */ ST32((uint32_t)(esi + 0xcu), 0x0u);
  /* 43d6e0 mov dword ptr [esi + 4], 0 */ ST32((uint32_t)(esi + 0x4u), 0x0u);
  /* 43d6e7 mov dword ptr [esi], 0 */ ST32((uint32_t)(esi), 0x0u);
  /* 43d6ed pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43d6ee ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x43d650u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_43d68b:
  /* 43d68b add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_43d68e;
L_43d6c2:
  /* 43d6c2 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43d6c5 jmp 0x43d6d2 */ goto L_43d6d2;
}

void f_43d6f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1449);
  /* 43d6f0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43d6f1 mov esi, ecx */ esi = ecx;
  /* 43d6f3 mov al, byte ptr [esi + 0x10] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x10u))) & 0xffu) << 0);
  /* 43d6f6 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43d6f8 je 0x43d73f */ if (zf) { goto L_43d73f; }
  /* 43d6fa mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 43d6fd push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43d6fe xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 43d700 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43d702 jle 0x43d73e */ if ((zf|(sf!=of))) { goto L_43d73e; }
  /* 43d704 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
L_43d705:
  /* 43d705 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 43d708 mov ecx, dword ptr [eax + edi*4] */ ecx = LD32((uint32_t)(eax + edi*4));
  /* 43d70b cmp ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43d70d lea ebp, [eax + edi*4] */ ebp = (uint32_t)(eax + edi*4);
  /* 43d710 jl 0x43d721 */ if ((sf!=of)) { goto L_43d721; }
  /* 43d712 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 43d714 add edx, esi */ { uint32_t a = edx, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 43d716 cmp ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43d718 jg 0x43d721 */ if (!(zf|(sf!=of))) { goto L_43d721; }
  /* 43d71a call 0x493050 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4074)) { c->esp -= 4; ST32(c->esp, 0x43d71fu); fi_493050(c); RC_CHECKRET(0x43d71fu, 0x493050u, 0x43d71fu); } else rc_native(c, 0x493050u); SYNC_IN_SEL(esp = c->esp);
  /* 43d71f jmp 0x43d72e */ goto L_43d72e;
L_43d721:
  /* 43d721 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43d723 je 0x43d72e */ if (zf) { goto L_43d72e; }
  /* 43d725 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43d726 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x43d72bu); f_82207c(c); RC_CHECKRET(0x43d72bu, 0x82207cu, 0x43d72bu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_43d72b;
L_43d72e:
  /* 43d72e mov dword ptr [ebp], 0 */ ST32((uint32_t)(ebp), 0x0u);
  /* 43d735 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 43d738 inc edi */ { uint32_t a = edi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 43d739 cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43d73b jl 0x43d705 */ if ((sf!=of)) { BARRIER; goto L_43d705; }
  /* 43d73d pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
L_43d73e:
  /* 43d73e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_43d73f:
  /* 43d73f mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 43d742 cmp eax, esi */ { uint32_t a = eax, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43d744 jl 0x43d74e */ if ((sf!=of)) { goto L_43d74e; }
  /* 43d746 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 43d748 add ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 43d74a cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43d74c jle 0x43d772 */ if ((zf|(sf!=of))) { goto L_43d772; }
L_43d74e:
  /* 43d74e mov edx, dword ptr [esi + 0xc] */ edx = LD32((uint32_t)(esi + 0xcu));
  /* 43d751 shl edx, 2 */ { uint32_t a = edx, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 43d754 cmp edx, 0xb0 */ { uint32_t a = edx, b = 0xb0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43d75a jbe 0x43d767 */ if ((cf|zf)) { goto L_43d767; }
  /* 43d75c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43d75d call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x43d762u); f_82207c(c); RC_CHECKRET(0x43d762u, 0x82207cu, 0x43d762u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_43d762;
L_43d767:
  /* 43d767 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 43d769 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43d76a call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x43d76fu); f_59dca0(c); RC_CHECKRET(0x43d76fu, 0x59dca0u, 0x43d76fu); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 43d76f add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_43d772:
  /* 43d772 mov dword ptr [esi + 8], 0 */ ST32((uint32_t)(esi + 0x8u), 0x0u);
  /* 43d779 mov dword ptr [esi + 0xc], 0 */ ST32((uint32_t)(esi + 0xcu), 0x0u);
  /* 43d780 mov dword ptr [esi + 4], 0 */ ST32((uint32_t)(esi + 0x4u), 0x0u);
  /* 43d787 mov dword ptr [esi], 0 */ ST32((uint32_t)(esi), 0x0u);
  /* 43d78d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43d78e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x43d6f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_43d72b:
  /* 43d72b add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_43d72e;
L_43d762:
  /* 43d762 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43d765 jmp 0x43d772 */ goto L_43d772;
}

void f_43d790(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1450);
  /* 43d790 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43d791 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43d792 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 43d796 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 43d798 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43d79a mov esi, ecx */ esi = ecx;
  /* 43d79c je 0x43d7bf */ if (zf) { goto L_43d7bf; }
  /* 43d79e add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 43d7a1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43d7a2 call 0x43d790 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1450)) { c->esp -= 4; ST32(c->esp, 0x43d7a7u); f_43d790(c); RC_CHECKRET(0x43d7a7u, 0x43d790u, 0x43d7a7u); } else rc_native(c, 0x43d790u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 43d7a7 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 43d7a9 add eax, 8 */ { uint32_t a = eax, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 43d7ac push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43d7ad mov ecx, esi */ ecx = esi;
  /* 43d7af call 0x43d790 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1450)) { c->esp -= 4; ST32(c->esp, 0x43d7b4u); f_43d790(c); RC_CHECKRET(0x43d7b4u, 0x43d790u, 0x43d7b4u); } else rc_native(c, 0x43d790u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 43d7b4 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43d7b5 mov ecx, esi */ ecx = esi;
  /* 43d7b7 call 0x43c030 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1332)) { c->esp -= 4; ST32(c->esp, 0x43d7bcu); f_43c030(c); RC_CHECKRET(0x43d7bcu, 0x43c030u, 0x43d7bcu); } else rc_native(c, 0x43c030u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 43d7bc dec dword ptr [esi + 4] */ { uint32_t A = (uint32_t)(esi + 0x4u); uint32_t a = LD32(A), r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
L_43d7bf:
  /* 43d7bf pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43d7c0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43d7c1 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x43d790u); RC_RETCHK(edi, 0x43d790u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43d7d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1451);
  /* 43d7d0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43d7d1 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 43d7d5 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43d7d7 mov dword ptr [esp], 0 */ ST32((uint32_t)(esp), 0x0u);
  /* 43d7de jge 0x43d7e3 */ if ((sf==of)) { goto L_43d7e3; }
  /* 43d7e0 add edx, dword ptr [ecx + 4] */ { uint32_t a = edx, b = LD32((uint32_t)(ecx + 0x4u)), r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
L_43d7e3:
  /* 43d7e3 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 43d7e7 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43d7e9 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43d7ea jge 0x43d7ef */ if ((sf==of)) { goto L_43d7ef; }
  /* 43d7ec add eax, dword ptr [ecx + 4] */ { uint32_t a = eax, b = LD32((uint32_t)(ecx + 0x4u)), r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_43d7ef:
  /* 43d7ef mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 43d7f3 sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 43d7f5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43d7f6 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 43d7f7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43d7f8 call 0x421260 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(755)) { c->esp -= 4; ST32(c->esp, 0x43d7fdu); f_421260(c); RC_CHECKRET(0x43d7fdu, 0x421260u, 0x43d7fdu); } else rc_native(c, 0x421260u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 43d7fd mov eax, esi */ eax = esi;
  /* 43d7ff pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43d800 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 43d801 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x43d7d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43d810(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1452);
  /* 43d810 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 43d812 push 0x824628 */ { uint32_t v = 0x824628u; esp -= 4; ST32(esp, v); }
  /* 43d817 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 43d81d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43d81e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 43d825 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43d826 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 43d827 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43d828 mov esi, ecx */ esi = ecx;
  /* 43d82a mov dword ptr [esp + 8], esi */ ST32((uint32_t)(esp + 0x8u), esi);
  /* 43d82e xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 43d830 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 43d833 mov dword ptr [esp + 0x14], ebx */ ST32((uint32_t)(esp + 0x14u), ebx);
  /* 43d837 mov dword ptr [esi], 0x879fc0 */ ST32((uint32_t)(esi), 0x879fc0u);
  /* 43d83d call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x43d842u); fi_50db50(c); RC_CHECKRET(0x43d842u, 0x50db50u, 0x43d842u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43d842 lea ecx, [esi + 8] */ ecx = (uint32_t)(esi + 0x8u);
  /* 43d845 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x43d84au); fi_50db50(c); RC_CHECKRET(0x43d84au, 0x50db50u, 0x43d84au); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43d84a lea ecx, [esi + 0xc] */ ecx = (uint32_t)(esi + 0xcu);
  /* 43d84d call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x43d852u); fi_50db50(c); RC_CHECKRET(0x43d852u, 0x50db50u, 0x43d852u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43d852 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 43d856 mov dword ptr [esi + 0x14], ebx */ ST32((uint32_t)(esi + 0x14u), ebx);
  /* 43d859 mov dword ptr [esi + 0x10], ebx */ ST32((uint32_t)(esi + 0x10u), ebx);
  /* 43d85c mov eax, dword ptr [0x91e7c0] */ eax = LD32((uint32_t)(0x91e7c0u));
  /* 43d861 mov dword ptr [esi + 0x18], eax */ ST32((uint32_t)(esi + 0x18u), eax);
  /* 43d864 mov dword ptr [esi + 0x1c], ebx */ ST32((uint32_t)(esi + 0x1cu), ebx);
  /* 43d867 inc dword ptr [0x957cec] */ { uint32_t A = (uint32_t)(0x957cecu); uint32_t a = LD32(A), r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 43d86d mov eax, 0x873734 */ eax = 0x873734u;
  /* 43d872 mov dword ptr [esi + 0x40], eax */ ST32((uint32_t)(esi + 0x40u), eax);
  /* 43d875 mov dword ptr [esi + 0x54], eax */ ST32((uint32_t)(esi + 0x54u), eax);
  /* 43d878 mov byte ptr [esi + 0x68], bl */ ST8((uint32_t)(esi + 0x68u), (ebx & 0xffu));
  /* 43d87b mov eax, esi */ eax = esi;
  /* 43d87d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43d87e pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 43d87f mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 43d886 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43d889 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43d810u); RC_RETCHK(ebx, 0x43d810u); RC_RETCHK(ebp, 0x43d810u); RC_RETCHK(esi, 0x43d810u); RC_RETCHK(edi, 0x43d810u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_43d890(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1453);
  /* 43d890 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43d891 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 43d893 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43d894 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 43d898 mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 43d89b mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 43d89d mov edx, dword ptr [0x91e7c0] */ edx = LD32((uint32_t)(0x91e7c0u));
  /* 43d8a3 mov dword ptr [esi + 0xc], eax */ ST32((uint32_t)(esi + 0xcu), eax);
  /* 43d8a6 mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 43d8aa mov dword ptr [esi + 8], edx */ ST32((uint32_t)(esi + 0x8u), edx);
  /* 43d8ad inc dword ptr [0x957cec] */ { uint32_t A = (uint32_t)(0x957cecu); uint32_t a = LD32(A), r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 43d8b3 mov eax, dword ptr [ecx + 0x58] */ eax = LD32((uint32_t)(ecx + 0x58u));
  /* 43d8b6 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 43d8b8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43d8b9 mov ecx, esi */ ecx = esi;
  /* 43d8bb call 0x41f9d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(630)) { c->esp -= 4; ST32(c->esp, 0x43d8c0u); f_41f9d0(c); RC_CHECKRET(0x43d8c0u, 0x41f9d0u, 0x43d8c0u); } else rc_native(c, 0x41f9d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 43d8c0 mov eax, esi */ eax = esi;
  /* 43d8c2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43d8c3 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 43d8c4 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x43d890u); RC_RETCHK(ebp, 0x43d890u); RC_RETCHK(esi, 0x43d890u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43d8d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1454);
  /* 43d8d0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43d8d1 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 43d8d3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43d8d4 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 43d8d8 mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 43d8db mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 43d8dd mov edx, dword ptr [0x91e7c0] */ edx = LD32((uint32_t)(0x91e7c0u));
  /* 43d8e3 mov dword ptr [esi + 0xc], eax */ ST32((uint32_t)(esi + 0xcu), eax);
  /* 43d8e6 mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 43d8ea mov dword ptr [esi + 8], edx */ ST32((uint32_t)(esi + 0x8u), edx);
  /* 43d8ed inc dword ptr [0x957cec] */ { uint32_t A = (uint32_t)(0x957cecu); uint32_t a = LD32(A), r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 43d8f3 mov eax, dword ptr [ecx + 0x24] */ eax = LD32((uint32_t)(ecx + 0x24u));
  /* 43d8f6 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 43d8f8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43d8f9 mov ecx, esi */ ecx = esi;
  /* 43d8fb call 0x41f9d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(630)) { c->esp -= 4; ST32(c->esp, 0x43d900u); f_41f9d0(c); RC_CHECKRET(0x43d900u, 0x41f9d0u, 0x43d900u); } else rc_native(c, 0x41f9d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 43d900 mov eax, esi */ eax = esi;
  /* 43d902 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43d903 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 43d904 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x43d8d0u); RC_RETCHK(ebp, 0x43d8d0u); RC_RETCHK(esi, 0x43d8d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43d910(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1455);
  /* 43d910 mov eax, ecx */ eax = ecx;
  /* 43d912 mov dword ptr [eax], 0x879fe0 */ ST32((uint32_t)(eax), 0x879fe0u);
  /* 43d918 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 43d91a mov dword ptr [eax + 0x20], ecx */ ST32((uint32_t)(eax + 0x20u), ecx);
  /* 43d91d mov dword ptr [eax + 0x1c], ecx */ ST32((uint32_t)(eax + 0x1cu), ecx);
  /* 43d920 mov edx, dword ptr [0x91e7c0] */ edx = LD32((uint32_t)(0x91e7c0u));
  /* 43d926 mov dword ptr [eax + 0x28], ecx */ ST32((uint32_t)(eax + 0x28u), ecx);
  /* 43d929 mov dword ptr [eax + 0x24], edx */ ST32((uint32_t)(eax + 0x24u), edx);
  /* 43d92c inc dword ptr [0x957cec] */ { uint32_t A = (uint32_t)(0x957cecu); uint32_t a = LD32(A), r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 43d932 mov dword ptr [eax + 0x4c], ecx */ ST32((uint32_t)(eax + 0x4cu), ecx);
  /* 43d935 mov dword ptr [eax + 0x54], ecx */ ST32((uint32_t)(eax + 0x54u), ecx);
  /* 43d938 mov dword ptr [eax + 0x50], ecx */ ST32((uint32_t)(eax + 0x50u), ecx);
  /* 43d93b mov edx, dword ptr [0x91e7c0] */ edx = LD32((uint32_t)(0x91e7c0u));
  /* 43d941 mov dword ptr [eax + 0x5c], ecx */ ST32((uint32_t)(eax + 0x5cu), ecx);
  /* 43d944 mov dword ptr [eax + 0x58], edx */ ST32((uint32_t)(eax + 0x58u), edx);
  /* 43d947 inc dword ptr [0x957cec] */ { uint32_t A = (uint32_t)(0x957cecu); uint32_t a = LD32(A), r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 43d94d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x43d910u); RC_RETCHK(ebp, 0x43d910u); RC_RETCHK(esi, 0x43d910u); RC_RETCHK(edi, 0x43d910u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_43d950(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1456);
  /* 43d950 mov eax, ecx */ eax = ecx;
  /* 43d952 mov dword ptr [eax], 0x879fe0 */ ST32((uint32_t)(eax), 0x879fe0u);
  /* 43d958 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 43d95a mov dword ptr [eax + 0x20], ecx */ ST32((uint32_t)(eax + 0x20u), ecx);
  /* 43d95d mov dword ptr [eax + 0x1c], ecx */ ST32((uint32_t)(eax + 0x1cu), ecx);
  /* 43d960 mov edx, dword ptr [0x91e7c0] */ edx = LD32((uint32_t)(0x91e7c0u));
  /* 43d966 mov dword ptr [eax + 0x24], edx */ ST32((uint32_t)(eax + 0x24u), edx);
  /* 43d969 mov dword ptr [eax + 0x28], ecx */ ST32((uint32_t)(eax + 0x28u), ecx);
  /* 43d96c inc dword ptr [0x957cec] */ { uint32_t A = (uint32_t)(0x957cecu); uint32_t a = LD32(A), r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 43d972 mov dword ptr [eax + 0x4c], ecx */ ST32((uint32_t)(eax + 0x4cu), ecx);
  /* 43d975 mov dword ptr [eax + 0x54], ecx */ ST32((uint32_t)(eax + 0x54u), ecx);
  /* 43d978 mov dword ptr [eax + 0x50], ecx */ ST32((uint32_t)(eax + 0x50u), ecx);
  /* 43d97b mov edx, dword ptr [0x91e7c0] */ edx = LD32((uint32_t)(0x91e7c0u));
  /* 43d981 mov dword ptr [eax + 0x58], edx */ ST32((uint32_t)(eax + 0x58u), edx);
  /* 43d984 mov dword ptr [eax + 0x5c], ecx */ ST32((uint32_t)(eax + 0x5cu), ecx);
  /* 43d987 inc dword ptr [0x957cec] */ { uint32_t A = (uint32_t)(0x957cecu); uint32_t a = LD32(A), r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 43d98d mov dword ptr [eax], 0x87ae58 */ ST32((uint32_t)(eax), 0x87ae58u);
  /* 43d993 mov dword ptr [eax + 0x68], ecx */ ST32((uint32_t)(eax + 0x68u), ecx);
  /* 43d996 mov byte ptr [eax + 0x9c], cl */ ST8((uint32_t)(eax + 0x9cu), (ecx & 0xffu));
  /* 43d99c mov byte ptr [eax + 0x9d], cl */ ST8((uint32_t)(eax + 0x9du), (ecx & 0xffu));
  /* 43d9a2 mov byte ptr [eax + 0x9e], cl */ ST8((uint32_t)(eax + 0x9eu), (ecx & 0xffu));
  /* 43d9a8 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x43d950u); RC_RETCHK(ebp, 0x43d950u); RC_RETCHK(esi, 0x43d950u); RC_RETCHK(edi, 0x43d950u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_43d9b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1457);
  /* 43d9b0 mov eax, dword ptr [ecx + 0x80] */ eax = LD32((uint32_t)(ecx + 0x80u));
  /* 43d9b6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x43d9b0u); RC_RETCHK(edx, 0x43d9b0u); RC_RETCHK(ebx, 0x43d9b0u); RC_RETCHK(ebp, 0x43d9b0u); RC_RETCHK(esi, 0x43d9b0u); RC_RETCHK(edi, 0x43d9b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_43d9c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1458);
  /* 43d9c0 mov eax, dword ptr [ecx + 0x84] */ eax = LD32((uint32_t)(ecx + 0x84u));
  /* 43d9c6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x43d9c0u); RC_RETCHK(edx, 0x43d9c0u); RC_RETCHK(ebx, 0x43d9c0u); RC_RETCHK(ebp, 0x43d9c0u); RC_RETCHK(esi, 0x43d9c0u); RC_RETCHK(edi, 0x43d9c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_43d9d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1459);
  /* 43d9d0 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 43d9d2 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 43d9d4 call dword ptr [eax + 0xf0] */ { uint32_t t = LD32((uint32_t)(eax + 0xf0u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x43d9dau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 43d9da ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x43d9d0u); RC_RETCHK(ebp, 0x43d9d0u); RC_RETCHK(esi, 0x43d9d0u); RC_RETCHK(edi, 0x43d9d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_43d9e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1460);
  /* 43d9e0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 43d9e4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43d9e5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43d9e6 mov esi, ecx */ esi = ecx;
  /* 43d9e8 call 0x609910 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13584)) { c->esp -= 4; ST32(c->esp, 0x43d9edu); f_609910(c); RC_CHECKRET(0x43d9edu, 0x609910u, 0x43d9edu); } else rc_native(c, 0x609910u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 43d9ed mov ecx, esi */ ecx = esi;
  /* 43d9ef call 0x6182d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi)); if (RC_ON(14107)) { c->esp -= 4; ST32(c->esp, 0x43d9f4u); f_6182d0(c); RC_CHECKRET(0x43d9f4u, 0x6182d0u, 0x43d9f4u); } else rc_native(c, 0x6182d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 43d9f4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43d9f5 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x43d9e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43da00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1461);
  /* 43da00 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 43da04 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43da05 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43da06 mov esi, ecx */ esi = ecx;
  /* 43da08 call 0x609940 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13585)) { c->esp -= 4; ST32(c->esp, 0x43da0du); f_609940(c); RC_CHECKRET(0x43da0du, 0x609940u, 0x43da0du); } else rc_native(c, 0x609940u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 43da0d mov ecx, esi */ ecx = esi;
  /* 43da0f call 0x6182d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi)); if (RC_ON(14107)) { c->esp -= 4; ST32(c->esp, 0x43da14u); f_6182d0(c); RC_CHECKRET(0x43da14u, 0x6182d0u, 0x43da14u); } else rc_native(c, 0x6182d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 43da14 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43da15 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x43da00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43da20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1462);
  /* 43da20 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43da23 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 43da27 mov edx, eax */ edx = eax;
  /* 43da29 mov dword ptr [esp], eax */ ST32((uint32_t)(esp), eax);
  /* 43da2c mov dword ptr [esp + 4], edx */ ST32((uint32_t)(esp + 0x4u), edx);
  /* 43da30 mov dword ptr [ecx + 0x3c], eax */ ST32((uint32_t)(ecx + 0x3cu), eax);
  /* 43da33 mov dword ptr [ecx + 0x40], edx */ ST32((uint32_t)(ecx + 0x40u), edx);
  /* 43da36 call 0x6182d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi)); if (RC_ON(14107)) { c->esp -= 4; ST32(c->esp, 0x43da3bu); f_6182d0(c); RC_CHECKRET(0x43da3bu, 0x6182d0u, 0x43da3bu); } else rc_native(c, 0x6182d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 43da3b add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43da3e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x43da20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43da50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1463);
  /* 43da50 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43da53 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 43da57 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 43da5b mov dword ptr [esp], eax */ ST32((uint32_t)(esp), eax);
  /* 43da5e mov dword ptr [esp + 4], edx */ ST32((uint32_t)(esp + 0x4u), edx);
  /* 43da62 mov dword ptr [ecx + 0x3c], eax */ ST32((uint32_t)(ecx + 0x3cu), eax);
  /* 43da65 mov dword ptr [ecx + 0x40], edx */ ST32((uint32_t)(ecx + 0x40u), edx);
  /* 43da68 call 0x6182d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi)); if (RC_ON(14107)) { c->esp -= 4; ST32(c->esp, 0x43da6du); f_6182d0(c); RC_CHECKRET(0x43da6du, 0x6182d0u, 0x43da6du); } else rc_native(c, 0x6182d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 43da6d add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43da70 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x43da50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43da80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1464);
  /* 43da80 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 43da84 mov dword ptr [ecx + 0x6c], eax */ ST32((uint32_t)(ecx + 0x6cu), eax);
  /* 43da87 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x43da80u); RC_RETCHK(edx, 0x43da80u); RC_RETCHK(ebx, 0x43da80u); RC_RETCHK(ebp, 0x43da80u); RC_RETCHK(esi, 0x43da80u); RC_RETCHK(edi, 0x43da80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_43da90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1465);
  /* 43da90 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 43da94 mov dword ptr [ecx + 0x68], eax */ ST32((uint32_t)(ecx + 0x68u), eax);
  /* 43da97 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x43da90u); RC_RETCHK(edx, 0x43da90u); RC_RETCHK(ebx, 0x43da90u); RC_RETCHK(ebp, 0x43da90u); RC_RETCHK(esi, 0x43da90u); RC_RETCHK(edi, 0x43da90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_43daa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1466);
  /* 43daa0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 43daa4 mov dword ptr [ecx + 0x7c], eax */ ST32((uint32_t)(ecx + 0x7cu), eax);
  /* 43daa7 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x43daa0u); RC_RETCHK(edx, 0x43daa0u); RC_RETCHK(ebx, 0x43daa0u); RC_RETCHK(ebp, 0x43daa0u); RC_RETCHK(esi, 0x43daa0u); RC_RETCHK(edi, 0x43daa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_43dab0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1467);
  /* 43dab0 mov eax, dword ptr [ecx + 0x34] */ eax = LD32((uint32_t)(ecx + 0x34u));
  /* 43dab3 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 43dab7 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 43dab9 mov eax, dword ptr [ecx + 0x38] */ eax = LD32((uint32_t)(ecx + 0x38u));
  /* 43dabc mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 43dac0 mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 43dac2 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x43dab0u); RC_RETCHK(ebp, 0x43dab0u); RC_RETCHK(esi, 0x43dab0u); RC_RETCHK(edi, 0x43dab0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_43dad0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1468);
  /* 43dad0 mov al, byte ptr [esp + 4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x4u))) & 0xffu) << 0);
  /* 43dad4 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43dad6 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 43dad9 mov byte ptr [ecx + 0x9e], al */ ST8((uint32_t)(ecx + 0x9eu), (eax & 0xffu));
  /* 43dadf ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x43dad0u); RC_RETCHK(edx, 0x43dad0u); RC_RETCHK(ebx, 0x43dad0u); RC_RETCHK(ebp, 0x43dad0u); RC_RETCHK(esi, 0x43dad0u); RC_RETCHK(edi, 0x43dad0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_43daf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1469);
  /* 43daf0 mov eax, 0xa0 */ eax = 0xa0u;
  /* 43daf5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x43daf0u); RC_RETCHK(edx, 0x43daf0u); RC_RETCHK(ebx, 0x43daf0u); RC_RETCHK(ebp, 0x43daf0u); RC_RETCHK(esi, 0x43daf0u); RC_RETCHK(edi, 0x43daf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_43db00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1470);
  /* 43db00 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43db01 mov esi, ecx */ esi = ecx;
  /* 43db03 call 0x43db20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(1471)) { c->esp -= 4; ST32(c->esp, 0x43db08u); f_43db20(c); RC_CHECKRET(0x43db08u, 0x43db20u, 0x43db08u); } else rc_native(c, 0x43db20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 43db08 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43db0d je 0x43db1a */ if (zf) { goto L_43db1a; }
  /* 43db0f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 43db11 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43db12 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x43db17u); f_59dca0(c); RC_CHECKRET(0x43db17u, 0x59dca0u, 0x43db17u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 43db17 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_43db1a:
  /* 43db1a mov eax, esi */ eax = esi;
  /* 43db1c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43db1d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x43db00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43db20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1471);
  /* 43db20 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 43db22 push 0x82a118 */ { uint32_t v = 0x82a118u; esp -= 4; ST32(esp, v); }
  /* 43db27 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 43db2d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43db2e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 43db35 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43db36 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43db37 mov esi, ecx */ esi = ecx;
  /* 43db39 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 43db3d mov dword ptr [esi], 0x87ae58 */ ST32((uint32_t)(esi), 0x87ae58u);
  /* 43db43 mov ecx, dword ptr [esi + 0x88] */ ecx = LD32((uint32_t)(esi + 0x88u));
  /* 43db49 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43db4b mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 43db53 je 0x43db5c */ if (zf) { goto L_43db5c; }
  /* 43db55 push 3 */ { uint32_t v = 0x3u; esp -= 4; ST32(esp, v); }
  /* 43db57 call 0x43db80 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(1472)) { c->esp -= 4; ST32(c->esp, 0x43db5cu); f_43db80(c); RC_CHECKRET(0x43db5cu, 0x43db80u, 0x43db5cu); } else rc_native(c, 0x43db80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
L_43db5c:
  /* 43db5c mov ecx, esi */ ecx = esi;
  /* 43db5e mov dword ptr [esp + 0x10], 0xffffffff */ ST32((uint32_t)(esp + 0x10u), 0xffffffffu);
  /* 43db66 call 0x43c130 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(1335)) { c->esp -= 4; ST32(c->esp, 0x43db6bu); f_43c130(c); RC_CHECKRET(0x43db6bu, 0x43c130u, 0x43db6bu); } else rc_native(c, 0x43c130u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 43db6b mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 43db6f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43db70 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 43db77 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43db7a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x43db20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43db80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1472);
  /* 43db80 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 43db81 mov bl, byte ptr [esp + 8] */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x8u))) & 0xffu) << 0);
  /* 43db85 test bl, 2 */ { uint32_t a = (ebx & 0xffu), b = 0x2u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43db88 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43db89 mov esi, ecx */ esi = ecx;
  /* 43db8b je 0x43dbb8 */ if (zf) { goto L_43dbb8; }
  /* 43db8d mov eax, dword ptr [esi - 4] */ eax = LD32((uint32_t)(esi + 0xfffffffcu));
  /* 43db90 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43db91 push 0x609b20 */ { uint32_t v = 0x609b20u; esp -= 4; ST32(esp, v); }
  /* 43db96 lea edi, [esi - 4] */ edi = (uint32_t)(esi + 0xfffffffcu);
  /* 43db99 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43db9a push 0x28 */ { uint32_t v = 0x28u; esp -= 4; ST32(esp, v); }
  /* 43db9c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43db9d call 0x8220fe */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(26267)) { c->esp -= 4; ST32(c->esp, 0x43dba2u); f_8220fe(c); RC_CHECKRET(0x43dba2u, 0x8220feu, 0x43dba2u); } else rc_native(c, 0x8220feu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 43dba2 test bl, 1 */ { uint32_t a = (ebx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43dba5 je 0x43dbb0 */ if (zf) { goto L_43dbb0; }
  /* 43dba7 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43dba8 call 0x421b30 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(771)) { c->esp -= 4; ST32(c->esp, 0x43dbadu); f_421b30(c); RC_CHECKRET(0x43dbadu, 0x421b30u, 0x43dbadu); } else rc_native(c, 0x421b30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 43dbad add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_43dbb0:
  /* 43dbb0 mov eax, edi */ eax = edi;
  /* 43dbb2 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43dbb3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43dbb4 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 43dbb5 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x43db80u); RC_RETCHK(esi, 0x43db80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_43dbb8:
  /* 43dbb8 mov ecx, esi */ ecx = esi;
  /* 43dbba call 0x609b20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(13591)) { c->esp -= 4; ST32(c->esp, 0x43dbbfu); f_609b20(c); RC_CHECKRET(0x43dbbfu, 0x609b20u, 0x43dbbfu); } else rc_native(c, 0x609b20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 43dbbf test bl, 1 */ { uint32_t a = (ebx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43dbc2 je 0x43dbcf */ if (zf) { goto L_43dbcf; }
  /* 43dbc4 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 43dbc6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43dbc7 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x43dbccu); f_59dca0(c); RC_CHECKRET(0x43dbccu, 0x59dca0u, 0x43dbccu); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 43dbcc add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_43dbcf:
  /* 43dbcf mov eax, esi */ eax = esi;
  /* 43dbd1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43dbd2 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 43dbd3 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x43db80u); RC_RETCHK(esi, 0x43db80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43dbe0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1473);
  /* 43dbe0 mov eax, ecx */ eax = ecx;
  /* 43dbe2 mov dword ptr [eax], 0x879fe0 */ ST32((uint32_t)(eax), 0x879fe0u);
  /* 43dbe8 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 43dbea mov dword ptr [eax + 0x20], ecx */ ST32((uint32_t)(eax + 0x20u), ecx);
  /* 43dbed mov dword ptr [eax + 0x1c], ecx */ ST32((uint32_t)(eax + 0x1cu), ecx);
  /* 43dbf0 mov edx, dword ptr [0x91e7c0] */ edx = LD32((uint32_t)(0x91e7c0u));
  /* 43dbf6 mov dword ptr [eax + 0x24], edx */ ST32((uint32_t)(eax + 0x24u), edx);
  /* 43dbf9 mov dword ptr [eax + 0x28], ecx */ ST32((uint32_t)(eax + 0x28u), ecx);
  /* 43dbfc inc dword ptr [0x957cec] */ { uint32_t A = (uint32_t)(0x957cecu); uint32_t a = LD32(A), r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 43dc02 mov dword ptr [eax + 0x4c], ecx */ ST32((uint32_t)(eax + 0x4cu), ecx);
  /* 43dc05 mov dword ptr [eax + 0x54], ecx */ ST32((uint32_t)(eax + 0x54u), ecx);
  /* 43dc08 mov dword ptr [eax + 0x50], ecx */ ST32((uint32_t)(eax + 0x50u), ecx);
  /* 43dc0b mov edx, dword ptr [0x91e7c0] */ edx = LD32((uint32_t)(0x91e7c0u));
  /* 43dc11 mov dword ptr [eax + 0x58], edx */ ST32((uint32_t)(eax + 0x58u), edx);
  /* 43dc14 mov dword ptr [eax + 0x5c], ecx */ ST32((uint32_t)(eax + 0x5cu), ecx);
  /* 43dc17 inc dword ptr [0x957cec] */ { uint32_t A = (uint32_t)(0x957cecu); uint32_t a = LD32(A), r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 43dc1d mov dword ptr [eax], 0x87a0f0 */ ST32((uint32_t)(eax), 0x87a0f0u);
  /* 43dc23 mov byte ptr [eax + 0x80], cl */ ST8((uint32_t)(eax + 0x80u), (ecx & 0xffu));
  /* 43dc29 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x43dbe0u); RC_RETCHK(ebp, 0x43dbe0u); RC_RETCHK(esi, 0x43dbe0u); RC_RETCHK(edi, 0x43dbe0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_43dc30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1474);
  /* 43dc30 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 43dc32 push 0x824628 */ { uint32_t v = 0x824628u; esp -= 4; ST32(esp, v); }
  /* 43dc37 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 43dc3d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43dc3e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 43dc45 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43dc46 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 43dc47 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43dc48 mov esi, ecx */ esi = ecx;
  /* 43dc4a xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 43dc4c mov dword ptr [esp + 8], esi */ ST32((uint32_t)(esp + 0x8u), esi);
  /* 43dc50 mov byte ptr [esi + 0x28], bl */ ST8((uint32_t)(esi + 0x28u), (ebx & 0xffu));
  /* 43dc53 mov dword ptr [esi], 0x87afc0 */ ST32((uint32_t)(esi), 0x87afc0u);
  /* 43dc59 lea ecx, [esi + 0xa0] */ ecx = (uint32_t)(esi + 0xa0u);
  /* 43dc5f mov dword ptr [esp + 0x14], ebx */ ST32((uint32_t)(esp + 0x14u), ebx);
  /* 43dc63 mov byte ptr [esi + 0x88], bl */ ST8((uint32_t)(esi + 0x88u), (ebx & 0xffu));
  /* 43dc69 call 0x5792b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(10116)) { c->esp -= 4; ST32(c->esp, 0x43dc6eu); f_5792b0(c); RC_CHECKRET(0x43dc6eu, 0x5792b0u, 0x43dc6eu); } else rc_native(c, 0x5792b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 43dc6e mov dword ptr [esi + 0xb8], ebx */ ST32((uint32_t)(esi + 0xb8u), ebx);
  /* 43dc74 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 43dc78 mov dword ptr [esi + 0xc8], ebx */ ST32((uint32_t)(esi + 0xc8u), ebx);
  /* 43dc7e mov dword ptr [esi + 0xc4], ebx */ ST32((uint32_t)(esi + 0xc4u), ebx);
  /* 43dc84 mov dword ptr [esi + 0xcc], ebx */ ST32((uint32_t)(esi + 0xccu), ebx);
  /* 43dc8a mov dword ptr [esi + 0xd0], ebx */ ST32((uint32_t)(esi + 0xd0u), ebx);
  /* 43dc90 mov dword ptr [esi + 0xd8], ebx */ ST32((uint32_t)(esi + 0xd8u), ebx);
  /* 43dc96 mov dword ptr [esi + 0xd4], ebx */ ST32((uint32_t)(esi + 0xd4u), ebx);
  /* 43dc9c mov dword ptr [esi + 0xdc], ebx */ ST32((uint32_t)(esi + 0xdcu), ebx);
  /* 43dca2 mov dword ptr [esi + 0xe0], ebx */ ST32((uint32_t)(esi + 0xe0u), ebx);
  /* 43dca8 mov dword ptr [esi + 0xe8], ebx */ ST32((uint32_t)(esi + 0xe8u), ebx);
  /* 43dcae mov dword ptr [esi + 0xe4], ebx */ ST32((uint32_t)(esi + 0xe4u), ebx);
  /* 43dcb4 mov dword ptr [esi + 0xec], ebx */ ST32((uint32_t)(esi + 0xecu), ebx);
  /* 43dcba mov dword ptr [esi + 0xf0], ebx */ ST32((uint32_t)(esi + 0xf0u), ebx);
  /* 43dcc0 mov dword ptr [esi + 0xf4], ebx */ ST32((uint32_t)(esi + 0xf4u), ebx);
  /* 43dcc6 mov byte ptr [esi + 0xf8], bl */ ST8((uint32_t)(esi + 0xf8u), (ebx & 0xffu));
  /* 43dccc mov byte ptr [esi + 0xf9], bl */ ST8((uint32_t)(esi + 0xf9u), (ebx & 0xffu));
  /* 43dcd2 mov byte ptr [esi + 0xfa], bl */ ST8((uint32_t)(esi + 0xfau), (ebx & 0xffu));
  /* 43dcd8 mov byte ptr [esi + 0xfb], bl */ ST8((uint32_t)(esi + 0xfbu), (ebx & 0xffu));
  /* 43dcde mov byte ptr [esi + 0xfc], bl */ ST8((uint32_t)(esi + 0xfcu), (ebx & 0xffu));
  /* 43dce4 mov byte ptr [esi + 0xfd], bl */ ST8((uint32_t)(esi + 0xfdu), (ebx & 0xffu));
  /* 43dcea mov byte ptr [esi + 0xfe], bl */ ST8((uint32_t)(esi + 0xfeu), (ebx & 0xffu));
  /* 43dcf0 mov eax, esi */ eax = esi;
  /* 43dcf2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43dcf3 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 43dcf4 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 43dcfb add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43dcfe ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x43dc30u); RC_RETCHK(esi, 0x43dc30u); RC_RETCHK(edi, 0x43dc30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43dd10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1475);
  /* 43dd10 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 43dd12 push 0x82a170 */ { uint32_t v = 0x82a170u; esp -= 4; ST32(esp, v); }
  /* 43dd17 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 43dd1d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43dd1e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 43dd25 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43dd26 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 43dd27 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43dd28 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43dd29 mov edi, ecx */ edi = ecx;
  /* 43dd2b mov dword ptr [esp + 0xc], edi */ ST32((uint32_t)(esp + 0xcu), edi);
  /* 43dd2f mov dword ptr [edi], 0x87afc0 */ ST32((uint32_t)(edi), 0x87afc0u);
  /* 43dd35 xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 43dd37 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 43dd38 mov dword ptr [esp + 0x1c], 4 */ ST32((uint32_t)(esp + 0x1cu), 0x4u);
  /* 43dd40 call 0x448010 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2238)) { c->esp -= 4; ST32(c->esp, 0x43dd45u); f_448010(c); RC_CHECKRET(0x43dd45u, 0x448010u, 0x43dd45u); } else rc_native(c, 0x448010u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 43dd45 mov eax, dword ptr [edi + 0xec] */ eax = LD32((uint32_t)(edi + 0xecu));
  /* 43dd4b lea esi, [edi + 0xe4] */ esi = (uint32_t)(edi + 0xe4u);
  /* 43dd51 cmp eax, esi */ { uint32_t a = eax, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43dd53 jl 0x43dd5d */ if ((sf!=of)) { goto L_43dd5d; }
  /* 43dd55 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 43dd57 add ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 43dd59 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43dd5b jle 0x43dd66 */ if ((zf|(sf!=of))) { goto L_43dd66; }
L_43dd5d:
  /* 43dd5d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43dd5e call 0x82209a */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26263)) { c->esp -= 4; ST32(c->esp, 0x43dd63u); f_82209a(c); RC_CHECKRET(0x43dd63u, 0x82209au, 0x43dd63u); } else rc_native(c, 0x82209au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 43dd63 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_43dd66:
  /* 43dd66 mov dword ptr [esi + 8], ebx */ ST32((uint32_t)(esi + 0x8u), ebx);
  /* 43dd69 mov dword ptr [esi + 0xc], ebx */ ST32((uint32_t)(esi + 0xcu), ebx);
  /* 43dd6c mov dword ptr [esi + 4], ebx */ ST32((uint32_t)(esi + 0x4u), ebx);
  /* 43dd6f mov dword ptr [esi], ebx */ ST32((uint32_t)(esi), ebx);
  /* 43dd71 mov eax, dword ptr [edi + 0xdc] */ eax = LD32((uint32_t)(edi + 0xdcu));
  /* 43dd77 lea esi, [edi + 0xd4] */ esi = (uint32_t)(edi + 0xd4u);
  /* 43dd7d cmp eax, esi */ { uint32_t a = eax, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43dd7f jl 0x43dd89 */ if ((sf!=of)) { goto L_43dd89; }
  /* 43dd81 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 43dd83 add edx, esi */ { uint32_t a = edx, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 43dd85 cmp eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43dd87 jle 0x43dd92 */ if ((zf|(sf!=of))) { goto L_43dd92; }
L_43dd89:
  /* 43dd89 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43dd8a call 0x82209a */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26263)) { c->esp -= 4; ST32(c->esp, 0x43dd8fu); f_82209a(c); RC_CHECKRET(0x43dd8fu, 0x82209au, 0x43dd8fu); } else rc_native(c, 0x82209au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 43dd8f add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_43dd92:
  /* 43dd92 mov dword ptr [esi + 8], ebx */ ST32((uint32_t)(esi + 0x8u), ebx);
  /* 43dd95 mov dword ptr [esi + 0xc], ebx */ ST32((uint32_t)(esi + 0xcu), ebx);
  /* 43dd98 mov dword ptr [esi + 4], ebx */ ST32((uint32_t)(esi + 0x4u), ebx);
  /* 43dd9b mov dword ptr [esi], ebx */ ST32((uint32_t)(esi), ebx);
  /* 43dd9d mov eax, dword ptr [edi + 0xcc] */ eax = LD32((uint32_t)(edi + 0xccu));
  /* 43dda3 lea esi, [edi + 0xc4] */ esi = (uint32_t)(edi + 0xc4u);
  /* 43dda9 cmp eax, esi */ { uint32_t a = eax, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43ddab jl 0x43ddb5 */ if ((sf!=of)) { goto L_43ddb5; }
  /* 43ddad mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 43ddaf add ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 43ddb1 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43ddb3 jle 0x43ddbe */ if ((zf|(sf!=of))) { goto L_43ddbe; }
L_43ddb5:
  /* 43ddb5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43ddb6 call 0x82209a */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26263)) { c->esp -= 4; ST32(c->esp, 0x43ddbbu); f_82209a(c); RC_CHECKRET(0x43ddbbu, 0x82209au, 0x43ddbbu); } else rc_native(c, 0x82209au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 43ddbb add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_43ddbe:
  /* 43ddbe mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 43ddc2 mov dword ptr [esi + 8], ebx */ ST32((uint32_t)(esi + 0x8u), ebx);
  /* 43ddc5 mov dword ptr [esi + 0xc], ebx */ ST32((uint32_t)(esi + 0xcu), ebx);
  /* 43ddc8 mov dword ptr [esi + 4], ebx */ ST32((uint32_t)(esi + 0x4u), ebx);
  /* 43ddcb mov dword ptr [esi], ebx */ ST32((uint32_t)(esi), ebx);
  /* 43ddcd mov dword ptr [edi + 0xa0], 0x873600 */ ST32((uint32_t)(edi + 0xa0u), 0x873600u);
  /* 43ddd7 mov dword ptr [edi], 0x873600 */ ST32((uint32_t)(edi), 0x873600u);
  /* 43dddd pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43ddde pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43dddf pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 43dde0 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 43dde7 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43ddea ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x43dd10u); RC_RETCHK(esi, 0x43dd10u); RC_RETCHK(edi, 0x43dd10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43ddf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1476);
  /* 43ddf0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43ddf1 mov esi, ecx */ esi = ecx;
  /* 43ddf3 call 0x43dd10 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1475)) { c->esp -= 4; ST32(c->esp, 0x43ddf8u); f_43dd10(c); RC_CHECKRET(0x43ddf8u, 0x43dd10u, 0x43ddf8u); } else rc_native(c, 0x43dd10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 43ddf8 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43ddfd je 0x43de08 */ if (zf) { goto L_43de08; }
  /* 43ddff push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43de00 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x43de05u); f_82207c(c); RC_CHECKRET(0x43de05u, 0x82207cu, 0x43de05u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_43de05;
L_43de08:
  /* 43de08 mov eax, esi */ eax = esi;
  /* 43de0a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43de0b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x43ddf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_43de05:
  /* 43de05 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_43de08;
}

void f_43de10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1477);
  /* 43de10 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43de11 mov esi, ecx */ esi = ecx;
  /* 43de13 call 0x471de0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3436)) { c->esp -= 4; ST32(c->esp, 0x43de18u); f_471de0(c); RC_CHECKRET(0x43de18u, 0x471de0u, 0x43de18u); } else rc_native(c, 0x471de0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 43de18 mov dword ptr [esi], 0x87b028 */ ST32((uint32_t)(esi), 0x87b028u);
  /* 43de1e mov eax, esi */ eax = esi;
  /* 43de20 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43de21 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x43de10u); RC_RETCHK(esi, 0x43de10u); RC_RETCHK(edi, 0x43de10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43de30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1478);
  /* 43de30 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43de31 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43de32 mov esi, ecx */ esi = ecx;
  /* 43de34 call 0x447280 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2204)) { c->esp -= 4; ST32(c->esp, 0x43de39u); fi_447280(c); RC_CHECKRET(0x43de39u, 0x447280u, 0x43de39u); } else rc_native(c, 0x447280u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43de39 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 43de3d cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43de3f je 0x43de5f */ if (zf) { goto L_43de5f; }
  /* 43de41 mov ecx, esi */ ecx = esi;
  /* 43de43 call 0x6bd9b0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18400)) { c->esp -= 4; ST32(c->esp, 0x43de48u); fi_6bd9b0(c); RC_CHECKRET(0x43de48u, 0x6bd9b0u, 0x43de48u); } else rc_native(c, 0x6bd9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43de48 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43de4a je 0x43de5f */ if (zf) { goto L_43de5f; }
  /* 43de4c mov ecx, esi */ ecx = esi;
  /* 43de4e call 0x6bd940 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18395)) { c->esp -= 4; ST32(c->esp, 0x43de53u); fi_6bd940(c); RC_CHECKRET(0x43de53u, 0x6bd940u, 0x43de53u); } else rc_native(c, 0x6bd940u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43de53 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43de55 je 0x43de5f */ if (zf) { goto L_43de5f; }
  /* 43de57 cmp edi, 0x23d */ { uint32_t a = edi, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43de5d jne 0x43de66 */ if (!zf) { goto L_43de66; }
L_43de5f:
  /* 43de5f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43de60 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43de62 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43de63 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43de30u); RC_RETCHK(ebx, 0x43de30u); RC_RETCHK(ebp, 0x43de30u); RC_RETCHK(esi, 0x43de30u); RC_RETCHK(edi, 0x43de30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_43de66:
  /* 43de66 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43de67 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 43de69 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43de6a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43de30u); RC_RETCHK(ebx, 0x43de30u); RC_RETCHK(ebp, 0x43de30u); RC_RETCHK(esi, 0x43de30u); RC_RETCHK(edi, 0x43de30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43de70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1479);
  /* 43de70 mov dword ptr [ecx], 0x87b028 */ ST32((uint32_t)(ecx), 0x87b028u);
  /* 43de76 jmp 0x43dd10 */ SYNC_OUT; rc_tail(c, 0x43dd10u); return;
}

void f_43de80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1480);
  /* 43de80 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43de81 mov esi, ecx */ esi = ecx;
  /* 43de83 call 0x43de70 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1479)) { c->esp -= 4; ST32(c->esp, 0x43de88u); f_43de70(c); RC_CHECKRET(0x43de88u, 0x43de70u, 0x43de88u); } else rc_native(c, 0x43de70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 43de88 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43de8d je 0x43de98 */ if (zf) { goto L_43de98; }
  /* 43de8f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43de90 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x43de95u); f_82207c(c); RC_CHECKRET(0x43de95u, 0x82207cu, 0x43de95u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_43de95;
L_43de98:
  /* 43de98 mov eax, esi */ eax = esi;
  /* 43de9a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43de9b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x43de80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_43de95:
  /* 43de95 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_43de98;
}

void f_43dea0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1481);
  /* 43dea0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43dea1 mov esi, ecx */ esi = ecx;
  /* 43dea3 call 0x471de0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3436)) { c->esp -= 4; ST32(c->esp, 0x43dea8u); f_471de0(c); RC_CHECKRET(0x43dea8u, 0x471de0u, 0x43dea8u); } else rc_native(c, 0x471de0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 43dea8 mov dword ptr [esi], 0x87b090 */ ST32((uint32_t)(esi), 0x87b090u);
  /* 43deae mov eax, esi */ eax = esi;
  /* 43deb0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43deb1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x43dea0u); RC_RETCHK(esi, 0x43dea0u); RC_RETCHK(edi, 0x43dea0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43dec0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1482);
  /* 43dec0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43dec1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43dec2 mov esi, ecx */ esi = ecx;
  /* 43dec4 call 0x447290 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2205)) { c->esp -= 4; ST32(c->esp, 0x43dec9u); fi_447290(c); RC_CHECKRET(0x43dec9u, 0x447290u, 0x43dec9u); } else rc_native(c, 0x447290u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43dec9 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 43decd cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43decf je 0x43defa */ if (zf) { goto L_43defa; }
  /* 43ded1 mov ecx, esi */ ecx = esi;
  /* 43ded3 call 0x447280 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2204)) { c->esp -= 4; ST32(c->esp, 0x43ded8u); fi_447280(c); RC_CHECKRET(0x43ded8u, 0x447280u, 0x43ded8u); } else rc_native(c, 0x447280u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43ded8 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43deda je 0x43defa */ if (zf) { goto L_43defa; }
  /* 43dedc mov ecx, esi */ ecx = esi;
  /* 43dede call 0x6bd9b0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18400)) { c->esp -= 4; ST32(c->esp, 0x43dee3u); fi_6bd9b0(c); RC_CHECKRET(0x43dee3u, 0x6bd9b0u, 0x43dee3u); } else rc_native(c, 0x6bd9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43dee3 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43dee5 je 0x43defa */ if (zf) { goto L_43defa; }
  /* 43dee7 mov ecx, esi */ ecx = esi;
  /* 43dee9 call 0x6bd940 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18395)) { c->esp -= 4; ST32(c->esp, 0x43deeeu); fi_6bd940(c); RC_CHECKRET(0x43deeeu, 0x6bd940u, 0x43deeeu); } else rc_native(c, 0x6bd940u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43deee cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43def0 je 0x43defa */ if (zf) { goto L_43defa; }
  /* 43def2 cmp edi, 0x23d */ { uint32_t a = edi, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43def8 jne 0x43df01 */ if (!zf) { goto L_43df01; }
L_43defa:
  /* 43defa pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43defb mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43defd pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43defe ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43dec0u); RC_RETCHK(ebx, 0x43dec0u); RC_RETCHK(ebp, 0x43dec0u); RC_RETCHK(esi, 0x43dec0u); RC_RETCHK(edi, 0x43dec0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_43df01:
  /* 43df01 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43df02 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 43df04 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43df05 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43dec0u); RC_RETCHK(ebx, 0x43dec0u); RC_RETCHK(ebp, 0x43dec0u); RC_RETCHK(esi, 0x43dec0u); RC_RETCHK(edi, 0x43dec0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43df10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1483);
  /* 43df10 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43df11 mov esi, ecx */ esi = ecx;
  /* 43df13 call 0x471de0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3436)) { c->esp -= 4; ST32(c->esp, 0x43df18u); f_471de0(c); RC_CHECKRET(0x43df18u, 0x471de0u, 0x43df18u); } else rc_native(c, 0x471de0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 43df18 mov dword ptr [esi], 0x87b0f8 */ ST32((uint32_t)(esi), 0x87b0f8u);
  /* 43df1e mov eax, esi */ eax = esi;
  /* 43df20 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43df21 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x43df10u); RC_RETCHK(esi, 0x43df10u); RC_RETCHK(edi, 0x43df10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43df30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1484);
  /* 43df30 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43df31 mov esi, ecx */ esi = ecx;
  /* 43df33 call 0x471de0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3436)) { c->esp -= 4; ST32(c->esp, 0x43df38u); f_471de0(c); RC_CHECKRET(0x43df38u, 0x471de0u, 0x43df38u); } else rc_native(c, 0x471de0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 43df38 mov dword ptr [esi], 0x87b160 */ ST32((uint32_t)(esi), 0x87b160u);
  /* 43df3e mov eax, esi */ eax = esi;
  /* 43df40 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43df41 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x43df30u); RC_RETCHK(esi, 0x43df30u); RC_RETCHK(edi, 0x43df30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43df50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1485);
  /* 43df50 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43df51 mov esi, ecx */ esi = ecx;
  /* 43df53 call 0x4472a0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2206)) { c->esp -= 4; ST32(c->esp, 0x43df58u); fi_4472a0(c); RC_CHECKRET(0x43df58u, 0x4472a0u, 0x43df58u); } else rc_native(c, 0x4472a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43df58 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 43df5c cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43df5e jne 0x43df66 */ if (!zf) { goto L_43df66; }
  /* 43df60 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43df62 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43df63 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43df50u); RC_RETCHK(ebx, 0x43df50u); RC_RETCHK(ebp, 0x43df50u); RC_RETCHK(esi, 0x43df50u); RC_RETCHK(edi, 0x43df50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_43df66:
  /* 43df66 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43df67 mov ecx, esi */ ecx = esi;
  /* 43df69 call 0x43dec0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1482)) { c->esp -= 4; ST32(c->esp, 0x43df6eu); f_43dec0(c); RC_CHECKRET(0x43df6eu, 0x43dec0u, 0x43df6eu); } else rc_native(c, 0x43dec0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43df6e test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43df70 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 43df73 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43df74 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43df50u); RC_RETCHK(ebx, 0x43df50u); RC_RETCHK(ebp, 0x43df50u); RC_RETCHK(esi, 0x43df50u); RC_RETCHK(edi, 0x43df50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43df80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1486);
  /* 43df80 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43df81 mov esi, ecx */ esi = ecx;
  /* 43df83 call 0x471de0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3436)) { c->esp -= 4; ST32(c->esp, 0x43df88u); f_471de0(c); RC_CHECKRET(0x43df88u, 0x471de0u, 0x43df88u); } else rc_native(c, 0x471de0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 43df88 mov dword ptr [esi], 0x87b1c8 */ ST32((uint32_t)(esi), 0x87b1c8u);
  /* 43df8e mov byte ptr [esi + 0x134], 0 */ ST8((uint32_t)(esi + 0x134u), 0x0u);
  /* 43df95 mov eax, esi */ eax = esi;
  /* 43df97 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43df98 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x43df80u); RC_RETCHK(esi, 0x43df80u); RC_RETCHK(edi, 0x43df80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43dfa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1487);
  /* 43dfa0 mov eax, 0x138 */ eax = 0x138u;
  /* 43dfa5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x43dfa0u); RC_RETCHK(edx, 0x43dfa0u); RC_RETCHK(ebx, 0x43dfa0u); RC_RETCHK(ebp, 0x43dfa0u); RC_RETCHK(esi, 0x43dfa0u); RC_RETCHK(edi, 0x43dfa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_43dfb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1488);
  /* 43dfb0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 43dfb4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43dfb5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43dfb6 mov esi, ecx */ esi = ecx;
  /* 43dfb8 call 0x43dc30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1474)) { c->esp -= 4; ST32(c->esp, 0x43dfbdu); f_43dc30(c); RC_CHECKRET(0x43dfbdu, 0x43dc30u, 0x43dfbdu); } else rc_native(c, 0x43dc30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 43dfbd mov dword ptr [esi], 0x87b1c8 */ ST32((uint32_t)(esi), 0x87b1c8u);
  /* 43dfc3 mov byte ptr [esi + 0x134], 0 */ ST8((uint32_t)(esi + 0x134u), 0x0u);
  /* 43dfca mov eax, esi */ eax = esi;
  /* 43dfcc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43dfcd ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x43dfb0u); RC_RETCHK(esi, 0x43dfb0u); RC_RETCHK(edi, 0x43dfb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43dfd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1489);
  /* 43dfd0 mov dword ptr [ecx], 0x87b1c8 */ ST32((uint32_t)(ecx), 0x87b1c8u);
  /* 43dfd6 jmp 0x43dd10 */ SYNC_OUT; rc_tail(c, 0x43dd10u); return;
}

void f_43dfe0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1490);
  /* 43dfe0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43dfe1 mov esi, ecx */ esi = ecx;
  /* 43dfe3 call 0x43dfd0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1489)) { c->esp -= 4; ST32(c->esp, 0x43dfe8u); f_43dfd0(c); RC_CHECKRET(0x43dfe8u, 0x43dfd0u, 0x43dfe8u); } else rc_native(c, 0x43dfd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 43dfe8 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43dfed je 0x43dff8 */ if (zf) { goto L_43dff8; }
  /* 43dfef push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43dff0 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x43dff5u); f_82207c(c); RC_CHECKRET(0x43dff5u, 0x82207cu, 0x43dff5u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_43dff5;
L_43dff8:
  /* 43dff8 mov eax, esi */ eax = esi;
  /* 43dffa pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43dffb ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x43dfe0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_43dff5:
  /* 43dff5 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_43dff8;
}

void f_43e000(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1491);
  /* 43e000 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43e001 mov esi, ecx */ esi = ecx;
  /* 43e003 call 0x471de0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3436)) { c->esp -= 4; ST32(c->esp, 0x43e008u); f_471de0(c); RC_CHECKRET(0x43e008u, 0x471de0u, 0x43e008u); } else rc_native(c, 0x471de0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 43e008 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 43e00a mov byte ptr [esi + 0x134], al */ ST8((uint32_t)(esi + 0x134u), (eax & 0xffu));
  /* 43e010 mov dword ptr [esi], 0x87b238 */ ST32((uint32_t)(esi), 0x87b238u);
  /* 43e016 mov dword ptr [esi + 0x138], eax */ ST32((uint32_t)(esi + 0x138u), eax);
  /* 43e01c mov eax, esi */ eax = esi;
  /* 43e01e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43e01f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x43e000u); RC_RETCHK(esi, 0x43e000u); RC_RETCHK(edi, 0x43e000u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43e020(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1492);
  /* 43e020 mov eax, 0x13c */ eax = 0x13cu;
  /* 43e025 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x43e020u); RC_RETCHK(edx, 0x43e020u); RC_RETCHK(ebx, 0x43e020u); RC_RETCHK(ebp, 0x43e020u); RC_RETCHK(esi, 0x43e020u); RC_RETCHK(edi, 0x43e020u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_43e030(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1493);
  /* 43e030 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43e031 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43e032 mov esi, ecx */ esi = ecx;
  /* 43e034 call 0x4472d0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2209)) { c->esp -= 4; ST32(c->esp, 0x43e039u); fi_4472d0(c); RC_CHECKRET(0x43e039u, 0x4472d0u, 0x43e039u); } else rc_native(c, 0x4472d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43e039 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 43e03d cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43e03f je 0x43e06a */ if (zf) { goto L_43e06a; }
  /* 43e041 mov ecx, esi */ ecx = esi;
  /* 43e043 call 0x447280 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2204)) { c->esp -= 4; ST32(c->esp, 0x43e048u); fi_447280(c); RC_CHECKRET(0x43e048u, 0x447280u, 0x43e048u); } else rc_native(c, 0x447280u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43e048 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43e04a je 0x43e06a */ if (zf) { goto L_43e06a; }
  /* 43e04c mov ecx, esi */ ecx = esi;
  /* 43e04e call 0x6bd9b0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18400)) { c->esp -= 4; ST32(c->esp, 0x43e053u); fi_6bd9b0(c); RC_CHECKRET(0x43e053u, 0x6bd9b0u, 0x43e053u); } else rc_native(c, 0x6bd9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43e053 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43e055 je 0x43e06a */ if (zf) { goto L_43e06a; }
  /* 43e057 mov ecx, esi */ ecx = esi;
  /* 43e059 call 0x6bd940 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18395)) { c->esp -= 4; ST32(c->esp, 0x43e05eu); fi_6bd940(c); RC_CHECKRET(0x43e05eu, 0x6bd940u, 0x43e05eu); } else rc_native(c, 0x6bd940u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43e05e cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43e060 je 0x43e06a */ if (zf) { goto L_43e06a; }
  /* 43e062 cmp edi, 0x23d */ { uint32_t a = edi, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43e068 jne 0x43e071 */ if (!zf) { goto L_43e071; }
L_43e06a:
  /* 43e06a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43e06b mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43e06d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43e06e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43e030u); RC_RETCHK(ebx, 0x43e030u); RC_RETCHK(ebp, 0x43e030u); RC_RETCHK(esi, 0x43e030u); RC_RETCHK(edi, 0x43e030u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_43e071:
  /* 43e071 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43e072 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 43e074 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43e075 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43e030u); RC_RETCHK(ebx, 0x43e030u); RC_RETCHK(ebp, 0x43e030u); RC_RETCHK(esi, 0x43e030u); RC_RETCHK(edi, 0x43e030u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43e080(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1494);
  /* 43e080 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 43e084 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43e085 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43e086 mov esi, ecx */ esi = ecx;
  /* 43e088 call 0x43dc30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1474)) { c->esp -= 4; ST32(c->esp, 0x43e08du); f_43dc30(c); RC_CHECKRET(0x43e08du, 0x43dc30u, 0x43e08du); } else rc_native(c, 0x43dc30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 43e08d xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 43e08f mov byte ptr [esi + 0x134], al */ ST8((uint32_t)(esi + 0x134u), (eax & 0xffu));
  /* 43e095 mov dword ptr [esi], 0x87b238 */ ST32((uint32_t)(esi), 0x87b238u);
  /* 43e09b mov dword ptr [esi + 0x138], eax */ ST32((uint32_t)(esi + 0x138u), eax);
  /* 43e0a1 mov eax, esi */ eax = esi;
  /* 43e0a3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43e0a4 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x43e080u); RC_RETCHK(esi, 0x43e080u); RC_RETCHK(edi, 0x43e080u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43e0b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1495);
  /* 43e0b0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43e0b1 mov esi, ecx */ esi = ecx;
  /* 43e0b3 call 0x471de0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3436)) { c->esp -= 4; ST32(c->esp, 0x43e0b8u); f_471de0(c); RC_CHECKRET(0x43e0b8u, 0x471de0u, 0x43e0b8u); } else rc_native(c, 0x471de0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 43e0b8 mov byte ptr [esi + 0x134], 0 */ ST8((uint32_t)(esi + 0x134u), 0x0u);
  /* 43e0bf mov dword ptr [esi], 0x87b2a8 */ ST32((uint32_t)(esi), 0x87b2a8u);
  /* 43e0c5 mov eax, esi */ eax = esi;
  /* 43e0c7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43e0c8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x43e0b0u); RC_RETCHK(esi, 0x43e0b0u); RC_RETCHK(edi, 0x43e0b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43e0d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1496);
  /* 43e0d0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43e0d1 mov esi, ecx */ esi = ecx;
  /* 43e0d3 call 0x471de0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3436)) { c->esp -= 4; ST32(c->esp, 0x43e0d8u); f_471de0(c); RC_CHECKRET(0x43e0d8u, 0x471de0u, 0x43e0d8u); } else rc_native(c, 0x471de0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 43e0d8 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 43e0da mov byte ptr [esi + 0x134], al */ ST8((uint32_t)(esi + 0x134u), (eax & 0xffu));
  /* 43e0e0 mov dword ptr [esi], 0x87b318 */ ST32((uint32_t)(esi), 0x87b318u);
  /* 43e0e6 mov byte ptr [esi + 0x138], al */ ST8((uint32_t)(esi + 0x138u), (eax & 0xffu));
  /* 43e0ec mov eax, esi */ eax = esi;
  /* 43e0ee pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43e0ef ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x43e0d0u); RC_RETCHK(esi, 0x43e0d0u); RC_RETCHK(edi, 0x43e0d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43e0f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1497);
  /* 43e0f0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 43e0f4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43e0f5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43e0f6 mov esi, ecx */ esi = ecx;
  /* 43e0f8 call 0x43dc30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1474)) { c->esp -= 4; ST32(c->esp, 0x43e0fdu); f_43dc30(c); RC_CHECKRET(0x43e0fdu, 0x43dc30u, 0x43e0fdu); } else rc_native(c, 0x43dc30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 43e0fd xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 43e0ff mov byte ptr [esi + 0x134], al */ ST8((uint32_t)(esi + 0x134u), (eax & 0xffu));
  /* 43e105 mov dword ptr [esi], 0x87b318 */ ST32((uint32_t)(esi), 0x87b318u);
  /* 43e10b mov byte ptr [esi + 0x138], al */ ST8((uint32_t)(esi + 0x138u), (eax & 0xffu));
  /* 43e111 mov eax, esi */ eax = esi;
  /* 43e113 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43e114 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x43e0f0u); RC_RETCHK(esi, 0x43e0f0u); RC_RETCHK(edi, 0x43e0f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43e120(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1498);
  /* 43e120 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43e121 mov esi, ecx */ esi = ecx;
  /* 43e123 call 0x471de0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3436)) { c->esp -= 4; ST32(c->esp, 0x43e128u); f_471de0(c); RC_CHECKRET(0x43e128u, 0x471de0u, 0x43e128u); } else rc_native(c, 0x471de0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 43e128 mov byte ptr [esi + 0x134], 0 */ ST8((uint32_t)(esi + 0x134u), 0x0u);
  /* 43e12f mov dword ptr [esi], 0x87b388 */ ST32((uint32_t)(esi), 0x87b388u);
  /* 43e135 mov eax, esi */ eax = esi;
  /* 43e137 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43e138 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x43e120u); RC_RETCHK(esi, 0x43e120u); RC_RETCHK(edi, 0x43e120u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43e140(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1499);
  /* 43e140 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 43e144 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43e145 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43e146 mov esi, ecx */ esi = ecx;
  /* 43e148 call 0x43dc30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1474)) { c->esp -= 4; ST32(c->esp, 0x43e14du); f_43dc30(c); RC_CHECKRET(0x43e14du, 0x43dc30u, 0x43e14du); } else rc_native(c, 0x43dc30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 43e14d mov byte ptr [esi + 0x134], 0 */ ST8((uint32_t)(esi + 0x134u), 0x0u);
  /* 43e154 mov dword ptr [esi], 0x87b388 */ ST32((uint32_t)(esi), 0x87b388u);
  /* 43e15a mov eax, esi */ eax = esi;
  /* 43e15c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43e15d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x43e140u); RC_RETCHK(esi, 0x43e140u); RC_RETCHK(edi, 0x43e140u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43e160(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1500);
  /* 43e160 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43e161 mov esi, ecx */ esi = ecx;
  /* 43e163 call 0x471de0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3436)) { c->esp -= 4; ST32(c->esp, 0x43e168u); f_471de0(c); RC_CHECKRET(0x43e168u, 0x471de0u, 0x43e168u); } else rc_native(c, 0x471de0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 43e168 mov byte ptr [esi + 0x134], 0 */ ST8((uint32_t)(esi + 0x134u), 0x0u);
  /* 43e16f mov dword ptr [esi], 0x87b3f8 */ ST32((uint32_t)(esi), 0x87b3f8u);
  /* 43e175 mov eax, esi */ eax = esi;
  /* 43e177 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43e178 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x43e160u); RC_RETCHK(esi, 0x43e160u); RC_RETCHK(edi, 0x43e160u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43e180(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1501);
  /* 43e180 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 43e184 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43e185 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43e186 mov esi, ecx */ esi = ecx;
  /* 43e188 call 0x43dc30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1474)) { c->esp -= 4; ST32(c->esp, 0x43e18du); f_43dc30(c); RC_CHECKRET(0x43e18du, 0x43dc30u, 0x43e18du); } else rc_native(c, 0x43dc30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 43e18d mov byte ptr [esi + 0x134], 0 */ ST8((uint32_t)(esi + 0x134u), 0x0u);
  /* 43e194 mov dword ptr [esi], 0x87b3f8 */ ST32((uint32_t)(esi), 0x87b3f8u);
  /* 43e19a mov eax, esi */ eax = esi;
  /* 43e19c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43e19d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x43e180u); RC_RETCHK(esi, 0x43e180u); RC_RETCHK(edi, 0x43e180u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43e1a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1502);
  /* 43e1a0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43e1a1 mov esi, ecx */ esi = ecx;
  /* 43e1a3 call 0x471de0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3436)) { c->esp -= 4; ST32(c->esp, 0x43e1a8u); f_471de0(c); RC_CHECKRET(0x43e1a8u, 0x471de0u, 0x43e1a8u); } else rc_native(c, 0x471de0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 43e1a8 mov byte ptr [esi + 0x134], 0 */ ST8((uint32_t)(esi + 0x134u), 0x0u);
  /* 43e1af mov dword ptr [esi], 0x87b468 */ ST32((uint32_t)(esi), 0x87b468u);
  /* 43e1b5 mov eax, esi */ eax = esi;
  /* 43e1b7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43e1b8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x43e1a0u); RC_RETCHK(esi, 0x43e1a0u); RC_RETCHK(edi, 0x43e1a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43e1c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1503);
  /* 43e1c0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43e1c1 mov esi, ecx */ esi = ecx;
  /* 43e1c3 call 0x471de0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3436)) { c->esp -= 4; ST32(c->esp, 0x43e1c8u); f_471de0(c); RC_CHECKRET(0x43e1c8u, 0x471de0u, 0x43e1c8u); } else rc_native(c, 0x471de0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 43e1c8 mov byte ptr [esi + 0x134], 0 */ ST8((uint32_t)(esi + 0x134u), 0x0u);
  /* 43e1cf mov dword ptr [esi], 0x87b4d8 */ ST32((uint32_t)(esi), 0x87b4d8u);
  /* 43e1d5 mov eax, esi */ eax = esi;
  /* 43e1d7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43e1d8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x43e1c0u); RC_RETCHK(esi, 0x43e1c0u); RC_RETCHK(edi, 0x43e1c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43e1e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1504);
  /* 43e1e0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 43e1e4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43e1e5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43e1e6 mov esi, ecx */ esi = ecx;
  /* 43e1e8 call 0x43dc30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1474)) { c->esp -= 4; ST32(c->esp, 0x43e1edu); f_43dc30(c); RC_CHECKRET(0x43e1edu, 0x43dc30u, 0x43e1edu); } else rc_native(c, 0x43dc30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 43e1ed mov byte ptr [esi + 0x134], 0 */ ST8((uint32_t)(esi + 0x134u), 0x0u);
  /* 43e1f4 mov dword ptr [esi], 0x87b4d8 */ ST32((uint32_t)(esi), 0x87b4d8u);
  /* 43e1fa mov eax, esi */ eax = esi;
  /* 43e1fc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43e1fd ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x43e1e0u); RC_RETCHK(esi, 0x43e1e0u); RC_RETCHK(edi, 0x43e1e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43e200(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1505);
  /* 43e200 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43e201 mov esi, ecx */ esi = ecx;
  /* 43e203 call 0x471de0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3436)) { c->esp -= 4; ST32(c->esp, 0x43e208u); f_471de0(c); RC_CHECKRET(0x43e208u, 0x471de0u, 0x43e208u); } else rc_native(c, 0x471de0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 43e208 mov byte ptr [esi + 0x134], 0 */ ST8((uint32_t)(esi + 0x134u), 0x0u);
  /* 43e20f mov dword ptr [esi], 0x87b548 */ ST32((uint32_t)(esi), 0x87b548u);
  /* 43e215 mov eax, esi */ eax = esi;
  /* 43e217 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43e218 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x43e200u); RC_RETCHK(esi, 0x43e200u); RC_RETCHK(edi, 0x43e200u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43e220(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1506);
  /* 43e220 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43e221 mov esi, ecx */ esi = ecx;
  /* 43e223 call 0x6eeba0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(20039)) { c->esp -= 4; ST32(c->esp, 0x43e228u); fi_6eeba0(c); RC_CHECKRET(0x43e228u, 0x6eeba0u, 0x43e228u); } else rc_native(c, 0x6eeba0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43e228 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 43e22c cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43e22e jne 0x43e236 */ if (!zf) { goto L_43e236; }
  /* 43e230 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43e232 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43e233 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43e220u); RC_RETCHK(ebx, 0x43e220u); RC_RETCHK(ebp, 0x43e220u); RC_RETCHK(esi, 0x43e220u); RC_RETCHK(edi, 0x43e220u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_43e236:
  /* 43e236 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43e237 mov ecx, esi */ ecx = esi;
  /* 43e239 call 0x43e030 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1493)) { c->esp -= 4; ST32(c->esp, 0x43e23eu); f_43e030(c); RC_CHECKRET(0x43e23eu, 0x43e030u, 0x43e23eu); } else rc_native(c, 0x43e030u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43e23e test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43e240 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 43e243 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43e244 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43e220u); RC_RETCHK(ebx, 0x43e220u); RC_RETCHK(ebp, 0x43e220u); RC_RETCHK(esi, 0x43e220u); RC_RETCHK(edi, 0x43e220u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43e250(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1507);
  /* 43e250 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 43e254 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43e255 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43e256 mov esi, ecx */ esi = ecx;
  /* 43e258 call 0x43dc30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1474)) { c->esp -= 4; ST32(c->esp, 0x43e25du); f_43dc30(c); RC_CHECKRET(0x43e25du, 0x43dc30u, 0x43e25du); } else rc_native(c, 0x43dc30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 43e25d mov byte ptr [esi + 0x134], 0 */ ST8((uint32_t)(esi + 0x134u), 0x0u);
  /* 43e264 mov dword ptr [esi], 0x87b548 */ ST32((uint32_t)(esi), 0x87b548u);
  /* 43e26a mov eax, esi */ eax = esi;
  /* 43e26c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43e26d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x43e250u); RC_RETCHK(esi, 0x43e250u); RC_RETCHK(edi, 0x43e250u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43e270(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1508);
  /* 43e270 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43e271 mov esi, ecx */ esi = ecx;
  /* 43e273 call 0x471de0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3436)) { c->esp -= 4; ST32(c->esp, 0x43e278u); f_471de0(c); RC_CHECKRET(0x43e278u, 0x471de0u, 0x43e278u); } else rc_native(c, 0x471de0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 43e278 mov byte ptr [esi + 0x134], 0 */ ST8((uint32_t)(esi + 0x134u), 0x0u);
  /* 43e27f mov dword ptr [esi], 0x87b5b8 */ ST32((uint32_t)(esi), 0x87b5b8u);
  /* 43e285 mov eax, esi */ eax = esi;
  /* 43e287 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43e288 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x43e270u); RC_RETCHK(esi, 0x43e270u); RC_RETCHK(edi, 0x43e270u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43e290(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1509);
  /* 43e290 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 43e294 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43e295 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43e296 mov esi, ecx */ esi = ecx;
  /* 43e298 call 0x43dc30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1474)) { c->esp -= 4; ST32(c->esp, 0x43e29du); f_43dc30(c); RC_CHECKRET(0x43e29du, 0x43dc30u, 0x43e29du); } else rc_native(c, 0x43dc30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 43e29d mov byte ptr [esi + 0x134], 0 */ ST8((uint32_t)(esi + 0x134u), 0x0u);
  /* 43e2a4 mov dword ptr [esi], 0x87b5b8 */ ST32((uint32_t)(esi), 0x87b5b8u);
  /* 43e2aa mov eax, esi */ eax = esi;
  /* 43e2ac pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43e2ad ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x43e290u); RC_RETCHK(esi, 0x43e290u); RC_RETCHK(edi, 0x43e290u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43e2b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1510);
  /* 43e2b0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43e2b1 mov esi, ecx */ esi = ecx;
  /* 43e2b3 call 0x471de0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3436)) { c->esp -= 4; ST32(c->esp, 0x43e2b8u); f_471de0(c); RC_CHECKRET(0x43e2b8u, 0x471de0u, 0x43e2b8u); } else rc_native(c, 0x471de0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 43e2b8 mov byte ptr [esi + 0x134], 0 */ ST8((uint32_t)(esi + 0x134u), 0x0u);
  /* 43e2bf mov dword ptr [esi], 0x87b628 */ ST32((uint32_t)(esi), 0x87b628u);
  /* 43e2c5 mov eax, esi */ eax = esi;
  /* 43e2c7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43e2c8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x43e2b0u); RC_RETCHK(esi, 0x43e2b0u); RC_RETCHK(edi, 0x43e2b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43e2d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1511);
  /* 43e2d0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 43e2d4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43e2d5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43e2d6 mov esi, ecx */ esi = ecx;
  /* 43e2d8 call 0x43dc30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1474)) { c->esp -= 4; ST32(c->esp, 0x43e2ddu); f_43dc30(c); RC_CHECKRET(0x43e2ddu, 0x43dc30u, 0x43e2ddu); } else rc_native(c, 0x43dc30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 43e2dd mov byte ptr [esi + 0x134], 0 */ ST8((uint32_t)(esi + 0x134u), 0x0u);
  /* 43e2e4 mov dword ptr [esi], 0x87b628 */ ST32((uint32_t)(esi), 0x87b628u);
  /* 43e2ea mov eax, esi */ eax = esi;
  /* 43e2ec pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43e2ed ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x43e2d0u); RC_RETCHK(esi, 0x43e2d0u); RC_RETCHK(edi, 0x43e2d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43e2f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1512);
  /* 43e2f0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43e2f1 mov esi, ecx */ esi = ecx;
  /* 43e2f3 call 0x471de0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3436)) { c->esp -= 4; ST32(c->esp, 0x43e2f8u); f_471de0(c); RC_CHECKRET(0x43e2f8u, 0x471de0u, 0x43e2f8u); } else rc_native(c, 0x471de0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 43e2f8 mov byte ptr [esi + 0x134], 0 */ ST8((uint32_t)(esi + 0x134u), 0x0u);
  /* 43e2ff mov dword ptr [esi], 0x87b698 */ ST32((uint32_t)(esi), 0x87b698u);
  /* 43e305 mov eax, esi */ eax = esi;
  /* 43e307 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43e308 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x43e2f0u); RC_RETCHK(esi, 0x43e2f0u); RC_RETCHK(edi, 0x43e2f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43e310(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1513);
  /* 43e310 mov eax, 0x148 */ eax = 0x148u;
  /* 43e315 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x43e310u); RC_RETCHK(edx, 0x43e310u); RC_RETCHK(ebx, 0x43e310u); RC_RETCHK(ebp, 0x43e310u); RC_RETCHK(esi, 0x43e310u); RC_RETCHK(edi, 0x43e310u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_43e320(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1514);
  /* 43e320 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 43e324 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43e325 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43e326 mov esi, ecx */ esi = ecx;
  /* 43e328 call 0x43dc30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1474)) { c->esp -= 4; ST32(c->esp, 0x43e32du); f_43dc30(c); RC_CHECKRET(0x43e32du, 0x43dc30u, 0x43e32du); } else rc_native(c, 0x43dc30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 43e32d mov byte ptr [esi + 0x134], 0 */ ST8((uint32_t)(esi + 0x134u), 0x0u);
  /* 43e334 mov dword ptr [esi], 0x87b698 */ ST32((uint32_t)(esi), 0x87b698u);
  /* 43e33a mov eax, esi */ eax = esi;
  /* 43e33c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43e33d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x43e320u); RC_RETCHK(esi, 0x43e320u); RC_RETCHK(edi, 0x43e320u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43e340(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1515);
  /* 43e340 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43e341 mov esi, ecx */ esi = ecx;
  /* 43e343 call 0x471de0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3436)) { c->esp -= 4; ST32(c->esp, 0x43e348u); f_471de0(c); RC_CHECKRET(0x43e348u, 0x471de0u, 0x43e348u); } else rc_native(c, 0x471de0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 43e348 mov byte ptr [esi + 0x134], 0 */ ST8((uint32_t)(esi + 0x134u), 0x0u);
  /* 43e34f mov dword ptr [esi], 0x87b708 */ ST32((uint32_t)(esi), 0x87b708u);
  /* 43e355 mov eax, esi */ eax = esi;
  /* 43e357 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43e358 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x43e340u); RC_RETCHK(esi, 0x43e340u); RC_RETCHK(edi, 0x43e340u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43e360(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1516);
  /* 43e360 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 43e364 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43e365 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43e366 mov esi, ecx */ esi = ecx;
  /* 43e368 call 0x43dc30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1474)) { c->esp -= 4; ST32(c->esp, 0x43e36du); f_43dc30(c); RC_CHECKRET(0x43e36du, 0x43dc30u, 0x43e36du); } else rc_native(c, 0x43dc30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 43e36d mov byte ptr [esi + 0x134], 0 */ ST8((uint32_t)(esi + 0x134u), 0x0u);
  /* 43e374 mov dword ptr [esi], 0x87b708 */ ST32((uint32_t)(esi), 0x87b708u);
  /* 43e37a mov eax, esi */ eax = esi;
  /* 43e37c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43e37d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x43e360u); RC_RETCHK(esi, 0x43e360u); RC_RETCHK(edi, 0x43e360u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43e380(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1517);
  /* 43e380 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43e381 mov esi, ecx */ esi = ecx;
  /* 43e383 call 0x471de0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3436)) { c->esp -= 4; ST32(c->esp, 0x43e388u); f_471de0(c); RC_CHECKRET(0x43e388u, 0x471de0u, 0x43e388u); } else rc_native(c, 0x471de0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 43e388 mov byte ptr [esi + 0x134], 0 */ ST8((uint32_t)(esi + 0x134u), 0x0u);
  /* 43e38f mov dword ptr [esi], 0x87b778 */ ST32((uint32_t)(esi), 0x87b778u);
  /* 43e395 mov eax, esi */ eax = esi;
  /* 43e397 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43e398 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x43e380u); RC_RETCHK(esi, 0x43e380u); RC_RETCHK(edi, 0x43e380u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43e3a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1518);
  /* 43e3a0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43e3a1 mov esi, ecx */ esi = ecx;
  /* 43e3a3 call 0x68c460 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17079)) { c->esp -= 4; ST32(c->esp, 0x43e3a8u); fi_68c460(c); RC_CHECKRET(0x43e3a8u, 0x68c460u, 0x43e3a8u); } else rc_native(c, 0x68c460u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43e3a8 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 43e3ac cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43e3ae jne 0x43e3b6 */ if (!zf) { goto L_43e3b6; }
  /* 43e3b0 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43e3b2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43e3b3 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43e3a0u); RC_RETCHK(ebx, 0x43e3a0u); RC_RETCHK(ebp, 0x43e3a0u); RC_RETCHK(esi, 0x43e3a0u); RC_RETCHK(edi, 0x43e3a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_43e3b6:
  /* 43e3b6 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43e3b7 mov ecx, esi */ ecx = esi;
  /* 43e3b9 call 0x43e030 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1493)) { c->esp -= 4; ST32(c->esp, 0x43e3beu); f_43e030(c); RC_CHECKRET(0x43e3beu, 0x43e030u, 0x43e3beu); } else rc_native(c, 0x43e030u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43e3be test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43e3c0 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 43e3c3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43e3c4 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43e3a0u); RC_RETCHK(ebx, 0x43e3a0u); RC_RETCHK(ebp, 0x43e3a0u); RC_RETCHK(esi, 0x43e3a0u); RC_RETCHK(edi, 0x43e3a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43e3d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1519);
  /* 43e3d0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 43e3d4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43e3d5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43e3d6 mov esi, ecx */ esi = ecx;
  /* 43e3d8 call 0x43dc30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1474)) { c->esp -= 4; ST32(c->esp, 0x43e3ddu); f_43dc30(c); RC_CHECKRET(0x43e3ddu, 0x43dc30u, 0x43e3ddu); } else rc_native(c, 0x43dc30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 43e3dd mov byte ptr [esi + 0x134], 0 */ ST8((uint32_t)(esi + 0x134u), 0x0u);
  /* 43e3e4 mov dword ptr [esi], 0x87b778 */ ST32((uint32_t)(esi), 0x87b778u);
  /* 43e3ea mov eax, esi */ eax = esi;
  /* 43e3ec pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43e3ed ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x43e3d0u); RC_RETCHK(esi, 0x43e3d0u); RC_RETCHK(edi, 0x43e3d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43e3f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1520);
  /* 43e3f0 jmp 0x43be90 */ SYNC_OUT; rc_tail(c, 0x43be90u); return;
}

void f_43e400(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1521);
  /* 43e400 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43e401 mov esi, ecx */ esi = ecx;
  /* 43e403 mov al, byte ptr [esi + 0x10] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x10u))) & 0xffu) << 0);
  /* 43e406 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43e408 je 0x43e45b */ if (zf) { goto L_43e45b; }
  /* 43e40a mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 43e40d push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 43e40e xor ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 43e410 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43e412 jle 0x43e45a */ if ((zf|(sf!=of))) { goto L_43e45a; }
  /* 43e414 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 43e415 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
L_43e416:
  /* 43e416 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 43e419 mov edi, dword ptr [eax + ebp*4] */ edi = LD32((uint32_t)(eax + ebp*4));
  /* 43e41c cmp edi, esi */ { uint32_t a = edi, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43e41e lea ebx, [eax + ebp*4] */ ebx = (uint32_t)(eax + ebp*4);
  /* 43e421 jl 0x43e434 */ if ((sf!=of)) { goto L_43e434; }
  /* 43e423 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 43e425 add ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 43e427 cmp edi, ecx */ { uint32_t a = edi, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43e429 jg 0x43e434 */ if (!(zf|(sf!=of))) { goto L_43e434; }
  /* 43e42b mov ecx, edi */ ecx = edi;
  /* 43e42d call 0x6c8750 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18692)) { c->esp -= 4; ST32(c->esp, 0x43e432u); f_6c8750(c); RC_CHECKRET(0x43e432u, 0x6c8750u, 0x43e432u); } else rc_native(c, 0x6c8750u); SYNC_IN_SEL(esp = c->esp, ecx = c->ecx);
  /* 43e432 jmp 0x43e44a */ goto L_43e44a;
L_43e434:
  /* 43e434 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43e436 je 0x43e44a */ if (zf) { goto L_43e44a; }
  /* 43e438 mov ecx, edi */ ecx = edi;
  /* 43e43a call 0x436a70 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(827)) { c->esp -= 4; ST32(c->esp, 0x43e43fu); f_436a70(c); RC_CHECKRET(0x43e43fu, 0x436a70u, 0x43e43fu); } else rc_native(c, 0x436a70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 43e43f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 43e441 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43e442 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x43e447u); f_59dca0(c); RC_CHECKRET(0x43e447u, 0x59dca0u, 0x43e447u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 43e447 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_43e44a:
  /* 43e44a mov dword ptr [ebx], 0 */ ST32((uint32_t)(ebx), 0x0u);
  /* 43e450 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 43e453 inc ebp */ { uint32_t a = ebp, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 43e454 cmp ebp, eax */ { uint32_t a = ebp, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43e456 jl 0x43e416 */ if ((sf!=of)) { BARRIER; goto L_43e416; }
  /* 43e458 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43e459 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_43e45a:
  /* 43e45a pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
L_43e45b:
  /* 43e45b mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 43e45e cmp eax, esi */ { uint32_t a = eax, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43e460 jl 0x43e46a */ if ((sf!=of)) { goto L_43e46a; }
  /* 43e462 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 43e464 add edx, esi */ { uint32_t a = edx, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 43e466 cmp eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43e468 jle 0x43e49b */ if ((zf|(sf!=of))) { goto L_43e49b; }
L_43e46a:
  /* 43e46a mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 43e46d shl ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 43e470 cmp ecx, 0xb0 */ { uint32_t a = ecx, b = 0xb0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43e476 jbe 0x43e490 */ if ((cf|zf)) { goto L_43e490; }
  /* 43e478 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43e479 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x43e47eu); f_82207c(c); RC_CHECKRET(0x43e47eu, 0x82207cu, 0x43e47eu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_43e47e;
L_43e490:
  /* 43e490 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 43e492 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43e493 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x43e498u); f_59dca0(c); RC_CHECKRET(0x43e498u, 0x59dca0u, 0x43e498u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 43e498 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_43e49b:
  /* 43e49b xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 43e49d mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 43e4a0 mov dword ptr [esi + 0xc], eax */ ST32((uint32_t)(esi + 0xcu), eax);
  /* 43e4a3 mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 43e4a6 mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 43e4a8 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43e4a9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x43e400u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_43e47e:
  /* 43e47e add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43e481 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 43e483 mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 43e486 mov dword ptr [esi + 0xc], eax */ ST32((uint32_t)(esi + 0xcu), eax);
  /* 43e489 mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 43e48c mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 43e48e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43e48f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x43e400u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43e4b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1522);
  /* 43e4b0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43e4b1 mov esi, ecx */ esi = ecx;
  /* 43e4b3 mov al, byte ptr [esi + 0x10] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x10u))) & 0xffu) << 0);
  /* 43e4b6 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43e4b8 je 0x43e501 */ if (zf) { goto L_43e501; }
  /* 43e4ba mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 43e4bd push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43e4be xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 43e4c0 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43e4c2 jle 0x43e500 */ if ((zf|(sf!=of))) { goto L_43e500; }
  /* 43e4c4 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
L_43e4c5:
  /* 43e4c5 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 43e4c8 mov ecx, dword ptr [eax + edi*4] */ ecx = LD32((uint32_t)(eax + edi*4));
  /* 43e4cb cmp ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43e4cd lea ebp, [eax + edi*4] */ ebp = (uint32_t)(eax + edi*4);
  /* 43e4d0 jl 0x43e4e1 */ if ((sf!=of)) { goto L_43e4e1; }
  /* 43e4d2 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 43e4d4 add edx, esi */ { uint32_t a = edx, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 43e4d6 cmp ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43e4d8 jg 0x43e4e1 */ if (!(zf|(sf!=of))) { goto L_43e4e1; }
  /* 43e4da call 0x607db0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13512)) { c->esp -= 4; ST32(c->esp, 0x43e4dfu); fi_607db0(c); RC_CHECKRET(0x43e4dfu, 0x607db0u, 0x43e4dfu); } else rc_native(c, 0x607db0u); SYNC_IN_SEL(esp = c->esp, ecx = c->ecx);
  /* 43e4df jmp 0x43e4f0 */ goto L_43e4f0;
L_43e4e1:
  /* 43e4e1 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43e4e3 je 0x43e4f0 */ if (zf) { goto L_43e4f0; }
  /* 43e4e5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 43e4e7 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43e4e8 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x43e4edu); f_59dca0(c); RC_CHECKRET(0x43e4edu, 0x59dca0u, 0x43e4edu); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 43e4ed add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_43e4f0:
  /* 43e4f0 mov dword ptr [ebp], 0 */ ST32((uint32_t)(ebp), 0x0u);
  /* 43e4f7 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 43e4fa inc edi */ { uint32_t a = edi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 43e4fb cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43e4fd jl 0x43e4c5 */ if ((sf!=of)) { BARRIER; goto L_43e4c5; }
  /* 43e4ff pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
L_43e500:
  /* 43e500 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_43e501:
  /* 43e501 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 43e504 cmp eax, esi */ { uint32_t a = eax, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43e506 jl 0x43e510 */ if ((sf!=of)) { goto L_43e510; }
  /* 43e508 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 43e50a add ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 43e50c cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43e50e jle 0x43e534 */ if ((zf|(sf!=of))) { goto L_43e534; }
L_43e510:
  /* 43e510 mov edx, dword ptr [esi + 0xc] */ edx = LD32((uint32_t)(esi + 0xcu));
  /* 43e513 shl edx, 2 */ { uint32_t a = edx, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 43e516 cmp edx, 0xb0 */ { uint32_t a = edx, b = 0xb0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43e51c jbe 0x43e529 */ if ((cf|zf)) { goto L_43e529; }
  /* 43e51e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43e51f call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x43e524u); f_82207c(c); RC_CHECKRET(0x43e524u, 0x82207cu, 0x43e524u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_43e524;
L_43e529:
  /* 43e529 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 43e52b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43e52c call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x43e531u); f_59dca0(c); RC_CHECKRET(0x43e531u, 0x59dca0u, 0x43e531u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 43e531 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_43e534:
  /* 43e534 mov dword ptr [esi + 8], 0 */ ST32((uint32_t)(esi + 0x8u), 0x0u);
  /* 43e53b mov dword ptr [esi + 0xc], 0 */ ST32((uint32_t)(esi + 0xcu), 0x0u);
  /* 43e542 mov dword ptr [esi + 4], 0 */ ST32((uint32_t)(esi + 0x4u), 0x0u);
  /* 43e549 mov dword ptr [esi], 0 */ ST32((uint32_t)(esi), 0x0u);
  /* 43e54f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43e550 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x43e4b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_43e524:
  /* 43e524 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43e527 jmp 0x43e534 */ goto L_43e534;
}

void f_43e560(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1523);
  /* 43e560 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 43e561 mov ebp, dword ptr [esp + 0xc] */ ebp = LD32((uint32_t)(esp + 0xcu));
  /* 43e565 mov eax, dword ptr [ebp] */ eax = LD32((uint32_t)(ebp));
  /* 43e568 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43e56a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43e56b mov esi, ecx */ esi = ecx;
  /* 43e56d jne 0x43e58a */ if (!zf) { goto L_43e58a; }
  /* 43e56f mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 43e573 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 43e577 mov dword ptr [eax + 0xc], ecx */ ST32((uint32_t)(eax + 0xcu), ecx);
  /* 43e57a mov dword ptr [ebp], eax */ ST32((uint32_t)(ebp), eax);
  /* 43e57d inc dword ptr [esi + 4] */ { uint32_t A = (uint32_t)(esi + 0x4u); uint32_t a = LD32(A), r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 43e580 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43e581 mov eax, 1 */ eax = 0x1u;
  /* 43e586 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 43e587 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebp, 0x43e560u); RC_RETCHK(esi, 0x43e560u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_43e58a:
  /* 43e58a mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 43e58c mov ecx, dword ptr [edx] */ ecx = LD32((uint32_t)(edx));
  /* 43e58e push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 43e58f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43e590 mov edi, dword ptr [esp + 0x14] */ edi = LD32((uint32_t)(esp + 0x14u));
  /* 43e594 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 43e596 mov edx, dword ptr [edx] */ edx = LD32((uint32_t)(edx));
  /* 43e598 cmp edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43e59a jg 0x43e643 */ if (!(zf|(sf!=of))) { goto L_43e643; }
  /* 43e5a0 jl 0x43e5b5 */ if ((sf!=of)) { goto L_43e5b5; }
  /* 43e5a2 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43e5a3 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 43e5a4 mov dword ptr [esp + 0xc], 0 */ ST32((uint32_t)(esp + 0xcu), 0x0u);
  /* 43e5ac mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 43e5b0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43e5b1 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 43e5b2 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebp, 0x43e560u); RC_RETCHK(esi, 0x43e560u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_43e5b5:
  /* 43e5b5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43e5b6 add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 43e5b9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43e5ba push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43e5bb mov ecx, esi */ ecx = esi;
  /* 43e5bd call 0x43e560 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(1523)) { c->esp -= 4; ST32(c->esp, 0x43e5c2u); f_43e560(c); RC_CHECKRET(0x43e5c2u, 0x43e560u, 0x43e5c2u); } else rc_native(c, 0x43e560u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 43e5c2 mov ecx, dword ptr [ebp] */ ecx = LD32((uint32_t)(ebp));
  /* 43e5c5 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 43e5c9 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 43e5cc test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43e5ce je 0x43e5da */ if (zf) { goto L_43e5da; }
  /* 43e5d0 movsx edx, byte ptr [eax + 0x10] */ edx = ((uint32_t)(int8_t)LD8((uint32_t)(eax + 0x10u)) & 0xffffffffu);
  /* 43e5d4 mov dword ptr [esp + 0x18], edx */ ST32((uint32_t)(esp + 0x18u), edx);
  /* 43e5d8 jmp 0x43e5e2 */ goto L_43e5e2;
L_43e5da:
  /* 43e5da mov dword ptr [esp + 0x18], 0xffffffff */ ST32((uint32_t)(esp + 0x18u), 0xffffffffu);
L_43e5e2:
  /* 43e5e2 mov edx, dword ptr [ecx + 8] */ edx = LD32((uint32_t)(ecx + 0x8u));
  /* 43e5e5 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43e5e7 je 0x43e5ef */ if (zf) { goto L_43e5ef; }
  /* 43e5e9 movsx edx, byte ptr [edx + 0x10] */ edx = ((uint32_t)(int8_t)LD8((uint32_t)(edx + 0x10u)) & 0xffffffffu);
  /* 43e5ed jmp 0x43e5f2 */ goto L_43e5f2;
L_43e5ef:
  /* 43e5ef or edx, 0xffffffff */ { uint32_t a = edx, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
L_43e5f2:
  /* 43e5f2 movsx ebx, byte ptr [esp + 0x18] */ ebx = ((uint32_t)(int8_t)LD8((uint32_t)(esp + 0x18u)) & 0xffffffffu);
  /* 43e5f7 movsx edx, dl */ edx = ((uint32_t)(int8_t)(edx & 0xffu) & 0xffffffffu);
  /* 43e5fa sub ebx, edx */ { uint32_t a = ebx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 43e5fc cmp ebx, 2 */ { uint32_t a = ebx, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43e5ff jne 0x43e630 */ if (!zf) { goto L_43e630; }
  /* 43e601 mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 43e603 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 43e605 mov ecx, dword ptr [ecx] */ ecx = LD32((uint32_t)(ecx));
  /* 43e607 mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 43e609 cmp ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43e60b push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 43e60c mov ecx, esi */ ecx = esi;
  /* 43e60e jge 0x43e620 */ if ((sf==of)) { goto L_43e620; }
  /* 43e610 call 0x564370 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9628)) { c->esp -= 4; ST32(c->esp, 0x43e615u); f_564370(c); RC_CHECKRET(0x43e615u, 0x564370u, 0x43e615u); } else rc_native(c, 0x564370u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 43e615 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 43e619 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43e61a pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 43e61b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43e61c pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 43e61d ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebp, 0x43e560u); RC_RETCHK(esi, 0x43e560u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_43e620:
  /* 43e620 call 0x745df0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22207)) { c->esp -= 4; ST32(c->esp, 0x43e625u); f_745df0(c); RC_CHECKRET(0x43e625u, 0x745df0u, 0x43e625u); } else rc_native(c, 0x745df0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 43e625 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 43e629 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43e62a pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 43e62b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43e62c pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 43e62d ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebp, 0x43e560u); RC_RETCHK(esi, 0x43e560u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_43e630:
  /* 43e630 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43e631 mov ecx, esi */ ecx = esi;
  /* 43e633 call 0x439ad0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1154)) { c->esp -= 4; ST32(c->esp, 0x43e638u); f_439ad0(c); RC_CHECKRET(0x43e638u, 0x439ad0u, 0x43e638u); } else rc_native(c, 0x439ad0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 43e638 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 43e63c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43e63d pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 43e63e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43e63f pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 43e640 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebp, 0x43e560u); RC_RETCHK(esi, 0x43e560u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_43e643:
  /* 43e643 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43e644 add eax, 8 */ { uint32_t a = eax, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 43e647 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43e648 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43e649 mov ecx, esi */ ecx = esi;
  /* 43e64b call 0x43e560 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(1523)) { c->esp -= 4; ST32(c->esp, 0x43e650u); f_43e560(c); RC_CHECKRET(0x43e650u, 0x43e560u, 0x43e650u); } else rc_native(c, 0x43e560u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 43e650 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 43e654 mov eax, dword ptr [ebp] */ eax = LD32((uint32_t)(ebp));
  /* 43e657 mov ecx, dword ptr [eax + 8] */ ecx = LD32((uint32_t)(eax + 0x8u));
  /* 43e65a test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43e65c je 0x43e668 */ if (zf) { goto L_43e668; }
  /* 43e65e movsx edx, byte ptr [ecx + 0x10] */ edx = ((uint32_t)(int8_t)LD8((uint32_t)(ecx + 0x10u)) & 0xffffffffu);
  /* 43e662 mov dword ptr [esp + 0x18], edx */ ST32((uint32_t)(esp + 0x18u), edx);
  /* 43e666 jmp 0x43e670 */ goto L_43e670;
L_43e668:
  /* 43e668 mov dword ptr [esp + 0x18], 0xffffffff */ ST32((uint32_t)(esp + 0x18u), 0xffffffffu);
L_43e670:
  /* 43e670 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 43e673 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43e675 je 0x43e67d */ if (zf) { goto L_43e67d; }
  /* 43e677 movsx edx, byte ptr [edx + 0x10] */ edx = ((uint32_t)(int8_t)LD8((uint32_t)(edx + 0x10u)) & 0xffffffffu);
  /* 43e67b jmp 0x43e680 */ goto L_43e680;
L_43e67d:
  /* 43e67d or edx, 0xffffffff */ { uint32_t a = edx, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
L_43e680:
  /* 43e680 movsx ebx, byte ptr [esp + 0x18] */ ebx = ((uint32_t)(int8_t)LD8((uint32_t)(esp + 0x18u)) & 0xffffffffu);
  /* 43e685 movsx edx, dl */ edx = ((uint32_t)(int8_t)(edx & 0xffu) & 0xffffffffu);
  /* 43e688 sub ebx, edx */ { uint32_t a = ebx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 43e68a cmp ebx, 2 */ { uint32_t a = ebx, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43e68d jne 0x43e6c0 */ if (!zf) { goto L_43e6c0; }
  /* 43e68f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43e690 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43e691 call 0x439b30 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1155)) { c->esp -= 4; ST32(c->esp, 0x43e696u); f_439b30(c); RC_CHECKRET(0x43e696u, 0x439b30u, 0x43e696u); } else rc_native(c, 0x439b30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 43e696 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43e699 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43e69b mov ecx, esi */ ecx = esi;
  /* 43e69d push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 43e69e jle 0x43e6b0 */ if ((zf|(sf!=of))) { goto L_43e6b0; }
  /* 43e6a0 call 0x43bf70 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1331)) { c->esp -= 4; ST32(c->esp, 0x43e6a5u); f_43bf70(c); RC_CHECKRET(0x43e6a5u, 0x43bf70u, 0x43e6a5u); } else rc_native(c, 0x43bf70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 43e6a5 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 43e6a9 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43e6aa pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 43e6ab pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43e6ac pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 43e6ad ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebp, 0x43e560u); RC_RETCHK(esi, 0x43e560u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_43e6b0:
  /* 43e6b0 call 0x744960 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22159)) { c->esp -= 4; ST32(c->esp, 0x43e6b5u); f_744960(c); RC_CHECKRET(0x43e6b5u, 0x744960u, 0x43e6b5u); } else rc_native(c, 0x744960u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 43e6b5 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 43e6b9 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43e6ba pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 43e6bb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43e6bc pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 43e6bd ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebp, 0x43e560u); RC_RETCHK(esi, 0x43e560u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_43e6c0:
  /* 43e6c0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43e6c1 mov ecx, esi */ ecx = esi;
  /* 43e6c3 call 0x439ad0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1154)) { c->esp -= 4; ST32(c->esp, 0x43e6c8u); f_439ad0(c); RC_CHECKRET(0x43e6c8u, 0x439ad0u, 0x43e6c8u); } else rc_native(c, 0x439ad0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 43e6c8 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 43e6cc pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43e6cd pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 43e6ce pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43e6cf pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 43e6d0 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebp, 0x43e560u); RC_RETCHK(esi, 0x43e560u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43e6e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1524);
  /* 43e6e0 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43e6e3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43e6e4 mov esi, dword ptr [esp + 0x10] */ esi = LD32((uint32_t)(esp + 0x10u));
  /* 43e6e8 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43e6e9 mov edi, ecx */ edi = ecx;
  /* 43e6eb mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 43e6ee test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43e6f0 mov dword ptr [esp + 8], edi */ ST32((uint32_t)(esp + 0x8u), edi);
  /* 43e6f4 je 0x43e797 */ if (zf) { goto L_43e797; }
  /* 43e6fa push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 43e6fb mov ebx, dword ptr [edi + 4] */ ebx = LD32((uint32_t)(edi + 0x4u));
  /* 43e6fe push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 43e700 mov ecx, esi */ ecx = esi;
  /* 43e702 shl ebx, 2 */ { uint32_t a = ebx, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; } }
  /* 43e705 call 0x41f7c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(613)) { c->esp -= 4; ST32(c->esp, 0x43e70au); f_41f7c0(c); RC_CHECKRET(0x43e70au, 0x41f7c0u, 0x43e70au); } else rc_native(c, 0x41f7c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 43e70a mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 43e70d mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 43e70f add eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 43e711 add ecx, ebx */ { uint32_t a = ecx, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 43e713 mov dword ptr [esi + 4], ecx */ ST32((uint32_t)(esi + 0x4u), ecx);
  /* 43e716 mov dword ptr [edi + 8], eax */ ST32((uint32_t)(edi + 0x8u), eax);
  /* 43e719 mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 43e71c xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 43e71e test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43e720 mov dword ptr [esp + 0x18], ecx */ ST32((uint32_t)(esp + 0x18u), ecx);
  /* 43e724 jle 0x43e796 */ if ((zf|(sf!=of))) { goto L_43e796; }
  /* 43e726 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
L_43e727:
  /* 43e727 mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 43e72a lea edx, [eax + ecx*4] */ edx = (uint32_t)(eax + ecx*4);
  /* 43e72d mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 43e730 mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 43e734 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 43e736 add edx, eax */ { uint32_t a = edx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 43e738 lea ebx, [edx + 3] */ ebx = (uint32_t)(edx + 0x3u);
  /* 43e73b and ebx, 0xfffffffc */ { uint32_t a = ebx, b = 0xfffffffcu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 43e73e cmp ebx, edx */ { uint32_t a = ebx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43e740 je 0x43e776 */ if (zf) { goto L_43e776; }
  /* 43e742 mov al, byte ptr [0x9682e4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x9682e4u))) & 0xffu) << 0);
  /* 43e747 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43e749 je 0x43e76c */ if (zf) { goto L_43e76c; }
  /* 43e74b mov ecx, ebx */ ecx = ebx;
  /* 43e74d sub ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 43e74f mov ebp, ecx */ ebp = ecx;
  /* 43e751 shr ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 43e754 mov eax, 0xa1a1a1a1 */ eax = 0xa1a1a1a1u;
  /* 43e759 mov edi, edx */ edi = edx;
  /* 43e75b rep stosd dword ptr es:[edi], eax */ while (ecx) { ST32(edi, eax); edi += 4; ecx--; }
  /* 43e75d mov ecx, ebp */ ecx = ebp;
  /* 43e75f and ecx, 3 */ { uint32_t a = ecx, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 43e762 rep stosb byte ptr es:[edi], al */ while (ecx) { ST8(edi, (eax & 0xffu)); edi += 1; ecx--; }
  /* 43e764 mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 43e768 mov edi, dword ptr [esp + 0x10] */ edi = LD32((uint32_t)(esp + 0x10u));
L_43e76c:
  /* 43e76c mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 43e76f sub ebx, edx */ { uint32_t a = ebx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 43e771 add eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 43e773 mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
L_43e776:
  /* 43e776 mov edx, dword ptr [esi + 4] */ edx = LD32((uint32_t)(esi + 0x4u));
  /* 43e779 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 43e77b add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 43e77d add edx, 0xc */ { uint32_t a = edx, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 43e780 mov dword ptr [esi + 4], edx */ ST32((uint32_t)(esi + 0x4u), edx);
  /* 43e783 mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 43e787 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 43e789 mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 43e78c inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 43e78d cmp ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43e78f mov dword ptr [esp + 0x1c], ecx */ ST32((uint32_t)(esp + 0x1cu), ecx);
  /* 43e793 jl 0x43e727 */ if ((sf!=of)) { BARRIER; goto L_43e727; }
  /* 43e795 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
L_43e796:
  /* 43e796 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_43e797:
  /* 43e797 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 43e79a mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 43e79c sub eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 43e79e add eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 43e7a0 mov dword ptr [edi], eax */ ST32((uint32_t)(edi), eax);
  /* 43e7a2 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43e7a3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43e7a4 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43e7a7 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x43e6e0u); RC_RETCHK(edi, 0x43e6e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43e7b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1525);
  /* 43e7b0 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 43e7b1 mov ebp, ecx */ ebp = ecx;
  /* 43e7b3 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 43e7b6 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43e7b8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43e7b9 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 43e7bd je 0x43e868 */ if (zf) { goto L_43e868; }
  /* 43e7c3 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 43e7c4 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43e7c5 mov edi, dword ptr [ebp + 4] */ edi = LD32((uint32_t)(ebp + 0x4u));
  /* 43e7c8 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 43e7ca mov ecx, esi */ ecx = esi;
  /* 43e7cc shl edi, 2 */ { uint32_t a = edi, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; } }
  /* 43e7cf call 0x41f7c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(613)) { c->esp -= 4; ST32(c->esp, 0x43e7d4u); f_41f7c0(c); RC_CHECKRET(0x43e7d4u, 0x41f7c0u, 0x43e7d4u); } else rc_native(c, 0x41f7c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 43e7d4 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 43e7d7 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 43e7d9 add eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 43e7db add ecx, edi */ { uint32_t a = ecx, b = edi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 43e7dd mov dword ptr [esi + 4], ecx */ ST32((uint32_t)(esi + 0x4u), ecx);
  /* 43e7e0 mov dword ptr [ebp + 8], eax */ ST32((uint32_t)(ebp + 0x8u), eax);
  /* 43e7e3 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 43e7e6 xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 43e7e8 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43e7ea jle 0x43e866 */ if ((zf|(sf!=of))) { goto L_43e866; }
  /* 43e7ec lea esp, [esp] */ esp = (uint32_t)(esp);
L_43e7f0:
  /* 43e7f0 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 43e7f3 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 43e7f5 lea edi, [eax + ebx*4] */ edi = (uint32_t)(eax + ebx*4);
  /* 43e7f8 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 43e7fb mov dl, byte ptr [eax + ecx] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + ecx))) & 0xffu) << 0);
  /* 43e7fe add eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 43e800 cmp dl, 0xa1 */ { uint32_t a = (edx & 0xffu), b = 0xa1u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43e803 jne 0x43e80e */ if (!zf) { goto L_43e80e; }
L_43e805:
  /* 43e805 mov dl, byte ptr [eax + 1] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x1u))) & 0xffu) << 0);
  /* 43e808 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 43e809 cmp dl, 0xa1 */ { uint32_t a = (edx & 0xffu), b = 0xa1u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43e80c je 0x43e805 */ if (zf) { BARRIER; goto L_43e805; }
L_43e80e:
  /* 43e80e sub eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 43e810 mov edx, eax */ edx = eax;
  /* 43e812 and edx, 0x80000003 */ { uint32_t a = edx, b = 0x80000003u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 43e818 jns 0x43e81f */ if (!sf) { goto L_43e81f; }
  /* 43e81a dec edx */ { uint32_t a = edx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 43e81b or edx, 0xfffffffc */ { uint32_t a = edx, b = 0xfffffffcu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 43e81e inc edx */ { uint32_t a = edx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
L_43e81f:
  /* 43e81f je 0x43e82d */ if (zf) { goto L_43e82d; }
  /* 43e821 cdq  */ edx = (int32_t)eax < 0 ? 0xffffffffu : 0;
  /* 43e822 and edx, 3 */ { uint32_t a = edx, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 43e825 add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 43e827 sar eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 43e82a shl eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
L_43e82d:
  /* 43e82d add ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 43e82f add eax, 0x1c */ { uint32_t a = eax, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 43e832 mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 43e835 mov dword ptr [edi], ecx */ ST32((uint32_t)(edi), ecx);
  /* 43e837 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 43e839 mov edx, dword ptr [eax*4 + 0x957040] */ edx = LD32((uint32_t)(eax*4 + 0x957040u));
  /* 43e840 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 43e842 mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 43e844 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 43e846 call dword ptr [eax + 0x20] */ { uint32_t t = LD32((uint32_t)(eax + 0x20u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x43e849u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 43e849 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 43e84c sub eax, 0x1c */ { uint32_t a = eax, b = 0x1cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 43e84f add ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 43e851 mov dword ptr [esi + 4], ecx */ ST32((uint32_t)(esi + 0x4u), ecx);
  /* 43e854 mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 43e856 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 43e858 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 43e85a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43e85b call dword ptr [edx + 4] */ { uint32_t t = LD32((uint32_t)(edx + 0x4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x43e85eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 43e85e mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 43e861 inc ebx */ { uint32_t a = ebx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 43e862 cmp ebx, eax */ { uint32_t a = ebx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43e864 jl 0x43e7f0 */ if ((sf!=of)) { BARRIER; goto L_43e7f0; }
L_43e866:
  /* 43e866 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43e867 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_43e868:
  /* 43e868 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 43e86b mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 43e86d sub eax, ebp */ { uint32_t a = eax, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 43e86f add eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 43e871 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43e872 mov dword ptr [ebp], eax */ ST32((uint32_t)(ebp), eax);
  /* 43e875 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 43e876 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x43e7b0u); RC_RETCHK(esi, 0x43e7b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43e880(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1526);
  /* 43e880 jmp 0x43d320 */ SYNC_OUT; rc_tail(c, 0x43d320u); return;
}

void f_43e890(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1527);
  /* 43e890 jmp 0x43d460 */ SYNC_OUT; rc_tail(c, 0x43d460u); return;
}

void f_43e8a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1528);
  /* 43e8a0 jmp 0x43d5b0 */ SYNC_OUT; rc_tail(c, 0x43d5b0u); return;
}

void f_43e8b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1529);
  /* 43e8b0 jmp 0x43d650 */ SYNC_OUT; rc_tail(c, 0x43d650u); return;
}

void f_43e8c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1530);
  /* 43e8c0 jmp 0x43d3c0 */ SYNC_OUT; rc_tail(c, 0x43d3c0u); return;
}

void f_43e8d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1531);
  /* 43e8d0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43e8d1 mov esi, ecx */ esi = ecx;
  /* 43e8d3 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 43e8d6 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43e8d8 je 0x43e902 */ if (zf) { goto L_43e902; }
  /* 43e8da mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 43e8dd push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43e8de xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 43e8e0 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43e8e2 jle 0x43e8fb */ if ((zf|(sf!=of))) { goto L_43e8fb; }
L_43e8e4:
  /* 43e8e4 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 43e8e7 lea ecx, [eax + edi*4] */ ecx = (uint32_t)(eax + edi*4);
  /* 43e8ea push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43e8eb call 0x43bf30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->esi = esi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(1330)) { c->esp -= 4; ST32(c->esp, 0x43e8f0u); f_43bf30(c); RC_CHECKRET(0x43e8f0u, 0x43bf30u, 0x43e8f0u); } else rc_native(c, 0x43bf30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 43e8f0 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 43e8f3 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43e8f6 inc edi */ { uint32_t a = edi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 43e8f7 cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43e8f9 jl 0x43e8e4 */ if ((sf!=of)) { BARRIER; goto L_43e8e4; }
L_43e8fb:
  /* 43e8fb pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43e8fc mov eax, esi */ eax = esi;
  /* 43e8fe pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43e8ff ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x43e8d0u); RC_RETCHK(ebp, 0x43e8d0u); RC_RETCHK(esi, 0x43e8d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_43e902:
  /* 43e902 mov eax, esi */ eax = esi;
  /* 43e904 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43e905 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x43e8d0u); RC_RETCHK(ebp, 0x43e8d0u); RC_RETCHK(esi, 0x43e8d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_43e910(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1532);
  /* 43e910 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 43e911 mov ebx, ecx */ ebx = ecx;
  /* 43e913 mov eax, dword ptr [ebx + 8] */ eax = LD32((uint32_t)(ebx + 0x8u));
  /* 43e916 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43e918 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43e919 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 43e91d je 0x43e9c8 */ if (zf) { goto L_43e9c8; }
  /* 43e923 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 43e924 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43e925 mov edi, dword ptr [ebx + 4] */ edi = LD32((uint32_t)(ebx + 0x4u));
  /* 43e928 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 43e92a mov ecx, esi */ ecx = esi;
  /* 43e92c shl edi, 2 */ { uint32_t a = edi, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; } }
  /* 43e92f call 0x41f7c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(613)) { c->esp -= 4; ST32(c->esp, 0x43e934u); f_41f7c0(c); RC_CHECKRET(0x43e934u, 0x41f7c0u, 0x43e934u); } else rc_native(c, 0x41f7c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 43e934 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 43e937 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 43e939 add eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 43e93b add ecx, edi */ { uint32_t a = ecx, b = edi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 43e93d mov dword ptr [esi + 4], ecx */ ST32((uint32_t)(esi + 0x4u), ecx);
  /* 43e940 mov dword ptr [ebx + 8], eax */ ST32((uint32_t)(ebx + 0x8u), eax);
  /* 43e943 mov eax, dword ptr [ebx + 4] */ eax = LD32((uint32_t)(ebx + 0x4u));
  /* 43e946 xor ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 43e948 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43e94a jle 0x43e9c6 */ if ((zf|(sf!=of))) { goto L_43e9c6; }
  /* 43e94c lea esp, [esp] */ esp = (uint32_t)(esp);
L_43e950:
  /* 43e950 mov eax, dword ptr [ebx + 8] */ eax = LD32((uint32_t)(ebx + 0x8u));
  /* 43e953 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 43e955 lea edi, [eax + ebp*4] */ edi = (uint32_t)(eax + ebp*4);
  /* 43e958 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 43e95b mov dl, byte ptr [eax + ecx] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + ecx))) & 0xffu) << 0);
  /* 43e95e add eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 43e960 cmp dl, 0xa1 */ { uint32_t a = (edx & 0xffu), b = 0xa1u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43e963 jne 0x43e96e */ if (!zf) { goto L_43e96e; }
L_43e965:
  /* 43e965 mov dl, byte ptr [eax + 1] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x1u))) & 0xffu) << 0);
  /* 43e968 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 43e969 cmp dl, 0xa1 */ { uint32_t a = (edx & 0xffu), b = 0xa1u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43e96c je 0x43e965 */ if (zf) { BARRIER; goto L_43e965; }
L_43e96e:
  /* 43e96e sub eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 43e970 mov edx, eax */ edx = eax;
  /* 43e972 and edx, 0x80000003 */ { uint32_t a = edx, b = 0x80000003u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 43e978 jns 0x43e97f */ if (!sf) { goto L_43e97f; }
  /* 43e97a dec edx */ { uint32_t a = edx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 43e97b or edx, 0xfffffffc */ { uint32_t a = edx, b = 0xfffffffcu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 43e97e inc edx */ { uint32_t a = edx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
L_43e97f:
  /* 43e97f je 0x43e98d */ if (zf) { goto L_43e98d; }
  /* 43e981 cdq  */ edx = (int32_t)eax < 0 ? 0xffffffffu : 0;
  /* 43e982 and edx, 3 */ { uint32_t a = edx, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 43e985 add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 43e987 sar eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 43e98a shl eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
L_43e98d:
  /* 43e98d add ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 43e98f add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 43e992 mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 43e995 mov dword ptr [edi], ecx */ ST32((uint32_t)(edi), ecx);
  /* 43e997 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 43e999 mov edx, dword ptr [eax*4 + 0x957040] */ edx = LD32((uint32_t)(eax*4 + 0x957040u));
  /* 43e9a0 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 43e9a2 mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 43e9a4 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 43e9a6 call dword ptr [eax + 0x1c] */ { uint32_t t = LD32((uint32_t)(eax + 0x1cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x43e9a9u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 43e9a9 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 43e9ac sub eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 43e9af add ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 43e9b1 mov dword ptr [esi + 4], ecx */ ST32((uint32_t)(esi + 0x4u), ecx);
  /* 43e9b4 mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 43e9b6 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 43e9b8 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 43e9ba push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43e9bb call dword ptr [edx + 4] */ { uint32_t t = LD32((uint32_t)(edx + 0x4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x43e9beu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 43e9be mov eax, dword ptr [ebx + 4] */ eax = LD32((uint32_t)(ebx + 0x4u));
  /* 43e9c1 inc ebp */ { uint32_t a = ebp, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 43e9c2 cmp ebp, eax */ { uint32_t a = ebp, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43e9c4 jl 0x43e950 */ if ((sf!=of)) { BARRIER; goto L_43e950; }
L_43e9c6:
  /* 43e9c6 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43e9c7 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
L_43e9c8:
  /* 43e9c8 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 43e9cb mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 43e9cd sub eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 43e9cf add eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 43e9d1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43e9d2 mov dword ptr [ebx], eax */ ST32((uint32_t)(ebx), eax);
  /* 43e9d4 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 43e9d5 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x43e910u); RC_RETCHK(esi, 0x43e910u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43e9e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1533);
  /* 43e9e0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43e9e1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43e9e2 mov edi, ecx */ edi = ecx;
  /* 43e9e4 mov esi, dword ptr [edi + 8] */ esi = LD32((uint32_t)(edi + 0x8u));
  /* 43e9e7 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43e9e9 je 0x43ea2b */ if (zf) { goto L_43ea2b; }
  /* 43e9eb push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 43e9ec lea esp, [esp] */ esp = (uint32_t)(esp);
L_43e9f0:
  /* 43e9f0 cmp esi, edi */ { uint32_t a = esi, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43e9f2 mov ebx, dword ptr [esi + 8] */ ebx = LD32((uint32_t)(esi + 0x8u));
  /* 43e9f5 jl 0x43ea0c */ if ((sf!=of)) { goto L_43ea0c; }
  /* 43e9f7 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 43e9f9 add eax, edi */ { uint32_t a = eax, b = edi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 43e9fb cmp esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43e9fd jg 0x43ea0c */ if (!(zf|(sf!=of))) { goto L_43ea0c; }
  /* 43e9ff cmp dword ptr [esi], 0 */ { uint32_t A = (uint32_t)(esi); uint32_t a = LD32(A), b = 0x0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43ea02 je 0x43ea24 */ if (zf) { goto L_43ea24; }
  /* 43ea04 mov dword ptr [esi], 0 */ ST32((uint32_t)(esi), 0x0u);
  /* 43ea0a jmp 0x43ea24 */ goto L_43ea24;
L_43ea0c:
  /* 43ea0c mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 43ea0e test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43ea10 je 0x43ea1b */ if (zf) { goto L_43ea1b; }
  /* 43ea12 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43ea13 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x43ea18u); f_82207c(c); RC_CHECKRET(0x43ea18u, 0x82207cu, 0x43ea18u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_43ea18;
L_43ea1b:
  /* 43ea1b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43ea1c call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x43ea21u); f_82207c(c); RC_CHECKRET(0x43ea21u, 0x82207cu, 0x43ea21u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_43ea21;
L_43ea24:
  /* 43ea24 test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43ea26 mov esi, ebx */ esi = ebx;
  /* 43ea28 jne 0x43e9f0 */ if (!zf) { BARRIER; goto L_43e9f0; }
  /* 43ea2a pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_43ea2b:
  /* 43ea2b mov dword ptr [edi + 8], 0 */ ST32((uint32_t)(edi + 0x8u), 0x0u);
  /* 43ea32 mov dword ptr [edi + 0xc], 0 */ ST32((uint32_t)(edi + 0xcu), 0x0u);
  /* 43ea39 mov dword ptr [edi + 4], 0 */ ST32((uint32_t)(edi + 0x4u), 0x0u);
  /* 43ea40 mov dword ptr [edi], 0 */ ST32((uint32_t)(edi), 0x0u);
  /* 43ea46 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43ea47 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43ea48 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x43e9e0u); RC_RETCHK(edi, 0x43e9e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_43ea18:
  /* 43ea18 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_43ea1b;
L_43ea21:
  /* 43ea21 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_43ea24;
}

void f_43ea50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1534);
  /* 43ea50 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43ea51 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 43ea55 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 43ea57 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43ea59 je 0x43ea88 */ if (zf) { goto L_43ea88; }
  /* 43ea5b mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 43ea5d test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43ea5f je 0x43ea84 */ if (zf) { goto L_43ea84; }
  /* 43ea61 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 43ea63 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43ea64 mov edi, edx */ edi = edx;
  /* 43ea66 imul edi, edx */ { int64_t p = (int64_t)(int32_t)edi * (int32_t)edx; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 43ea69 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 43ea6c mov dword ptr [eax], edi */ ST32((uint32_t)(eax), edi);
  /* 43ea6e mov edi, edx */ edi = edx;
  /* 43ea70 imul edi, edx */ { int64_t p = (int64_t)(int32_t)edi * (int32_t)edx; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 43ea73 mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 43ea76 mov dword ptr [eax + 4], edi */ ST32((uint32_t)(eax + 0x4u), edi);
  /* 43ea79 mov edi, edx */ edi = edx;
  /* 43ea7b imul edi, edx */ { int64_t p = (int64_t)(int32_t)edi * (int32_t)edx; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 43ea7e mov dword ptr [eax + 8], edi */ ST32((uint32_t)(eax + 0x8u), edi);
  /* 43ea81 mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 43ea83 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_43ea84:
  /* 43ea84 mov dword ptr [esi], ecx */ ST32((uint32_t)(esi), ecx);
  /* 43ea86 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43ea87 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x43ea50u); RC_RETCHK(ebp, 0x43ea50u); RC_RETCHK(esi, 0x43ea50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_43ea88:
  /* 43ea88 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 43ea8a mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 43ea8c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43ea8d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x43ea50u); RC_RETCHK(ebp, 0x43ea50u); RC_RETCHK(esi, 0x43ea50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_43ea90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1535);
  /* 43ea90 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 43ea92 push 0x82a193 */ { uint32_t v = 0x82a193u; esp -= 4; ST32(esp, v); }
  /* 43ea97 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 43ea9d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43ea9e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 43eaa5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43eaa6 mov eax, ecx */ eax = ecx;
  /* 43eaa8 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 43eaaa mov dword ptr [eax], 0x87b810 */ ST32((uint32_t)(eax), 0x87b810u);
  /* 43eab0 mov dword ptr [eax + 0x18], ecx */ ST32((uint32_t)(eax + 0x18u), ecx);
  /* 43eab3 mov dword ptr [eax + 0x1c], ecx */ ST32((uint32_t)(eax + 0x1cu), ecx);
  /* 43eab6 mov dword ptr [eax + 0x20], ecx */ ST32((uint32_t)(eax + 0x20u), ecx);
  /* 43eab9 mov dword ptr [eax + 0x84], ecx */ ST32((uint32_t)(eax + 0x84u), ecx);
  /* 43eabf mov dword ptr [eax + 0x80], ecx */ ST32((uint32_t)(eax + 0x80u), ecx);
  /* 43eac5 mov dword ptr [eax + 0x88], ecx */ ST32((uint32_t)(eax + 0x88u), ecx);
  /* 43eacb mov dword ptr [eax + 0x8c], ecx */ ST32((uint32_t)(eax + 0x8cu), ecx);
  /* 43ead1 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 43ead5 mov byte ptr [eax + 0x90], 1 */ ST8((uint32_t)(eax + 0x90u), 0x1u);
  /* 43eadc mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 43eae3 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43eae6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43ea90u); RC_RETCHK(ebx, 0x43ea90u); RC_RETCHK(ebp, 0x43ea90u); RC_RETCHK(esi, 0x43ea90u); RC_RETCHK(edi, 0x43ea90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_43eaf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1536);
  /* 43eaf0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 43eaf2 push 0x824628 */ { uint32_t v = 0x824628u; esp -= 4; ST32(esp, v); }
  /* 43eaf7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 43eafd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43eafe mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 43eb05 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43eb06 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43eb07 mov esi, ecx */ esi = ecx;
  /* 43eb09 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 43eb0d mov dword ptr [esi], 0x87b82c */ ST32((uint32_t)(esi), 0x87b82cu);
  /* 43eb13 lea ecx, [esi + 8] */ ecx = (uint32_t)(esi + 0x8u);
  /* 43eb16 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 43eb1e call 0x43d3c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(1444)) { c->esp -= 4; ST32(c->esp, 0x43eb23u); f_43d3c0(c); RC_CHECKRET(0x43eb23u, 0x43d3c0u, 0x43eb23u); } else rc_native(c, 0x43d3c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 43eb23 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 43eb27 mov dword ptr [esi], 0x873600 */ ST32((uint32_t)(esi), 0x873600u);
  /* 43eb2d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43eb2e mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 43eb35 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43eb38 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x43eaf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43eb40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1537);
  /* 43eb40 call 0x4c3fa0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5812)) { c->esp -= 4; ST32(c->esp, 0x43eb45u); fi_4c3fa0(c); RC_CHECKRET(0x43eb45u, 0x4c3fa0u, 0x43eb45u); } else rc_native(c, 0x4c3fa0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43eb45 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 43eb49 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43eb4b jne 0x43eb52 */ if (!zf) { goto L_43eb52; }
  /* 43eb4d mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43eb4f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43eb40u); RC_RETCHK(ebx, 0x43eb40u); RC_RETCHK(ebp, 0x43eb40u); RC_RETCHK(esi, 0x43eb40u); RC_RETCHK(edi, 0x43eb40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
L_43eb52:
  /* 43eb52 cmp ecx, 0x23d */ { uint32_t a = ecx, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43eb58 sete al */ eax = (eax & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 43eb5b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43eb40u); RC_RETCHK(ebx, 0x43eb40u); RC_RETCHK(ebp, 0x43eb40u); RC_RETCHK(esi, 0x43eb40u); RC_RETCHK(edi, 0x43eb40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_43eb60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1538);
  /* 43eb60 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43eb61 lea esi, [ecx + 8] */ esi = (uint32_t)(ecx + 0x8u);
  /* 43eb64 mov ecx, esi */ ecx = esi;
  /* 43eb66 call 0x43eb80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebp = ebp, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1539)) { c->esp -= 4; ST32(c->esp, 0x43eb6bu); f_43eb80(c); RC_CHECKRET(0x43eb6bu, 0x43eb80u, 0x43eb6bu); } else rc_native(c, 0x43eb80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 43eb6b mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 43eb6e mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 43eb71 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 43eb75 mov dword ptr [ecx + eax*4 - 4], edx */ ST32((uint32_t)(ecx + eax*4 + 0xfffffffcu), edx);
  /* 43eb79 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43eb7a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x43eb60u); RC_RETCHK(esi, 0x43eb60u); RC_RETCHK(edi, 0x43eb60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43eb80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1539);
  /* 43eb80 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43eb81 mov esi, ecx */ esi = ecx;
  /* 43eb83 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 43eb86 cmp eax, dword ptr [esi + 0xc] */ { uint32_t a = eax, b = LD32((uint32_t)(esi + 0xcu)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43eb89 je 0x43eb9a */ if (zf) { goto L_43eb9a; }
  /* 43eb8b mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 43eb8e cmp ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43eb90 jl 0x43ebb2 */ if ((sf!=of)) { goto L_43ebb2; }
  /* 43eb92 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 43eb94 add edx, esi */ { uint32_t a = edx, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 43eb96 cmp ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43eb98 jg 0x43ebb2 */ if (!(zf|(sf!=of))) { goto L_43ebb2; }
L_43eb9a:
  /* 43eb9a cdq  */ edx = (int32_t)eax < 0 ? 0xffffffffu : 0;
  /* 43eb9b and edx, 7 */ { uint32_t a = edx, b = 0x7u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 43eb9e add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 43eba0 sar eax, 3 */ { uint32_t a = eax, n = 0x3u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 43eba3 lea eax, [eax*8 + 8] */ eax = (uint32_t)(eax*8 + 0x8u);
  /* 43ebaa push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43ebab mov ecx, esi */ ecx = esi;
  /* 43ebad call 0x43bdf0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(edi)); if (RC_ON(1328)) { c->esp -= 4; ST32(c->esp, 0x43ebb2u); f_43bdf0(c); RC_CHECKRET(0x43ebb2u, 0x43bdf0u, 0x43ebb2u); } else rc_native(c, 0x43bdf0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, esi = c->esi);
L_43ebb2:
  /* 43ebb2 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 43ebb5 mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 43ebb8 mov dword ptr [edx + ecx*4], 0 */ ST32((uint32_t)(edx + ecx*4), 0x0u);
  /* 43ebbf inc dword ptr [esi + 4] */ { uint32_t A = (uint32_t)(esi + 0x4u); uint32_t a = LD32(A), r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 43ebc2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43ebc3 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x43eb80u); RC_RETCHK(esi, 0x43eb80u); RC_RETCHK(edi, 0x43eb80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

