#include "recomp.h"
#include "leaves.h"

void f_490460(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3960);
  /* 490460 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 490461 mov esi, ecx */ esi = ecx;
  /* 490463 call 0x483e30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(3649)) { c->esp -= 4; ST32(c->esp, 0x490468u); f_483e30(c); RC_CHECKRET(0x490468u, 0x483e30u, 0x490468u); } else rc_native(c, 0x483e30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 490468 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 49046d je 0x490478 */ if (zf) { goto L_490478; }
  /* 49046f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 490470 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x490475u); f_82207c(c); RC_CHECKRET(0x490475u, 0x82207cu, 0x490475u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_490475;
L_490478:
  /* 490478 mov eax, esi */ eax = esi;
  /* 49047a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 49047b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x490460u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_490475:
  /* 490475 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_490478;
}

void f_490480(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3961);
  /* 490480 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 490481 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 490482 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 490483 mov edi, ecx */ edi = ecx;
  /* 490485 mov al, byte ptr [edi + 0x10] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edi + 0x10u))) & 0xffu) << 0);
  /* 490488 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 49048a je 0x49052c */ if (zf) { goto L_49052c; }
  /* 490490 mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 490493 xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 490495 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 490497 jle 0x49052c */ if ((zf|(sf!=of))) { goto L_49052c; }
  /* 49049d push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 49049e mov edi, edi */ edi = edi;
L_4904a0:
  /* 4904a0 mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 4904a3 lea ebp, [eax + ebx*4] */ ebp = (uint32_t)(eax + ebx*4);
  /* 4904a6 mov eax, dword ptr [ebp] */ eax = LD32((uint32_t)(ebp));
  /* 4904a9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4904aa mov ecx, edi */ ecx = edi;
  /* 4904ac call 0x41f8b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(620)) { c->esp -= 4; ST32(c->esp, 0x4904b1u); fi_41f8b0(c); RC_CHECKRET(0x4904b1u, 0x41f8b0u, 0x4904b1u); } else rc_native(c, 0x41f8b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 4904b1 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4904b3 mov esi, dword ptr [ebp] */ esi = LD32((uint32_t)(ebp));
  /* 4904b6 je 0x490504 */ if (zf) { goto L_490504; }
  /* 4904b8 mov ecx, esi */ ecx = esi;
  /* 4904ba call 0x4b01c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(4985)) { c->esp -= 4; ST32(c->esp, 0x4904bfu); f_4b01c0(c); RC_CHECKRET(0x4904bfu, 0x4b01c0u, 0x4904bfu); } else rc_native(c, 0x4b01c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 4904bf mov ecx, esi */ ecx = esi;
  /* 4904c1 call 0x420990 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(718)) { c->esp -= 4; ST32(c->esp, 0x4904c6u); fi_420990(c); RC_CHECKRET(0x4904c6u, 0x420990u, 0x4904c6u); } else rc_native(c, 0x420990u); SYNC_IN_SEL(esp = c->esp);
  /* 4904c6 lea ecx, [esi + 0x14] */ ecx = (uint32_t)(esi + 0x14u);
  /* 4904c9 call 0x50db60 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7536)) { c->esp -= 4; ST32(c->esp, 0x4904ceu); fi_50db60(c); RC_CHECKRET(0x4904ceu, 0x50db60u, 0x4904ceu); } else rc_native(c, 0x50db60u); SYNC_IN_SEL(esp = c->esp);
  /* 4904ce mov ecx, dword ptr [esi + 0x24] */ ecx = LD32((uint32_t)(esi + 0x24u));
  /* 4904d1 add esi, 0x1c */ { uint32_t a = esi, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4904d4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4904d5 mov ecx, esi */ ecx = esi;
  /* 4904d7 call 0x41f8b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(620)) { c->esp -= 4; ST32(c->esp, 0x4904dcu); fi_41f8b0(c); RC_CHECKRET(0x4904dcu, 0x41f8b0u, 0x4904dcu); } else rc_native(c, 0x41f8b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 4904dc test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4904de jne 0x4904ec */ if (!zf) { goto L_4904ec; }
  /* 4904e0 mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 4904e3 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 4904e4 call 0x82209a */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26263)) { c->esp -= 4; ST32(c->esp, 0x4904e9u); f_82209a(c); RC_CHECKRET(0x4904e9u, 0x82209au, 0x4904e9u); } else rc_native(c, 0x82209au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 4904e9 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_4904ec:
  /* 4904ec xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4904ee mov ecx, esi */ ecx = esi;
  /* 4904f0 mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 4904f3 mov dword ptr [esi + 0xc], eax */ ST32((uint32_t)(esi + 0xcu), eax);
  /* 4904f6 call 0x41f8a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(619)) { c->esp -= 4; ST32(c->esp, 0x4904fbu); fi_41f8a0(c); RC_CHECKRET(0x4904fbu, 0x41f8a0u, 0x4904fbu); } else rc_native(c, 0x41f8a0u); SYNC_IN_SEL(esp = c->esp);
  /* 4904fb mov ecx, esi */ ecx = esi;
  /* 4904fd call 0x420990 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(718)) { c->esp -= 4; ST32(c->esp, 0x490502u); fi_420990(c); RC_CHECKRET(0x490502u, 0x420990u, 0x490502u); } else rc_native(c, 0x420990u); SYNC_IN_SEL(esp = c->esp);
  /* 490502 jmp 0x490518 */ goto L_490518;
L_490504:
  /* 490504 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 490506 je 0x490518 */ if (zf) { goto L_490518; }
  /* 490508 mov ecx, esi */ ecx = esi;
  /* 49050a call 0x48f7c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(3938)) { c->esp -= 4; ST32(c->esp, 0x49050fu); f_48f7c0(c); RC_CHECKRET(0x49050fu, 0x48f7c0u, 0x49050fu); } else rc_native(c, 0x48f7c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 49050f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 490510 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x490515u); f_82207c(c); RC_CHECKRET(0x490515u, 0x82207cu, 0x490515u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_490515;
L_490518:
  /* 490518 mov dword ptr [ebp], 0 */ ST32((uint32_t)(ebp), 0x0u);
  /* 49051f mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 490522 inc ebx */ { uint32_t a = ebx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 490523 cmp ebx, eax */ { uint32_t a = ebx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 490525 jl 0x4904a0 */ if ((sf!=of)) { BARRIER; goto L_4904a0; }
  /* 49052b pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
L_49052c:
  /* 49052c mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 49052f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 490530 mov ecx, edi */ ecx = edi;
  /* 490532 call 0x41f8b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(620)) { c->esp -= 4; ST32(c->esp, 0x490537u); fi_41f8b0(c); RC_CHECKRET(0x490537u, 0x41f8b0u, 0x490537u); } else rc_native(c, 0x41f8b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 490537 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 490539 jne 0x490573 */ if (!zf) { goto L_490573; }
  /* 49053b mov esi, dword ptr [edi + 0xc] */ esi = LD32((uint32_t)(edi + 0xcu));
  /* 49053e mov ebx, dword ptr [edi + 8] */ ebx = LD32((uint32_t)(edi + 0x8u));
  /* 490541 shl esi, 2 */ { uint32_t a = esi, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; } }
  /* 490544 call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x490549u); fi_439820(c); RC_CHECKRET(0x490549u, 0x439820u, 0x490549u); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 490549 cmp esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 49054b jbe 0x490568 */ if ((cf|zf)) { goto L_490568; }
  /* 49054d push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 49054e call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x490553u); f_82207c(c); RC_CHECKRET(0x490553u, 0x82207cu, 0x490553u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_490553;
L_490568:
  /* 490568 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 49056a push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 49056b call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x490570u); f_59dca0(c); RC_CHECKRET(0x490570u, 0x59dca0u, 0x490570u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 490570 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_490573:
  /* 490573 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 490575 mov dword ptr [edi + 8], eax */ ST32((uint32_t)(edi + 0x8u), eax);
  /* 490578 mov dword ptr [edi + 0xc], eax */ ST32((uint32_t)(edi + 0xcu), eax);
  /* 49057b mov ecx, edi */ ecx = edi;
  /* 49057d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 49057e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 49057f pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 490580 jmp 0x41f8a0 */ SYNC_OUT; rc_tail(c, 0x41f8a0u); return;
L_490515:
  /* 490515 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_490518;
L_490553:
  /* 490553 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 490556 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 490558 mov dword ptr [edi + 8], eax */ ST32((uint32_t)(edi + 0x8u), eax);
  /* 49055b mov dword ptr [edi + 0xc], eax */ ST32((uint32_t)(edi + 0xcu), eax);
  /* 49055e mov ecx, edi */ ecx = edi;
  /* 490560 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 490561 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 490562 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 490563 jmp 0x41f8a0 */ SYNC_OUT; rc_tail(c, 0x41f8a0u); return;
}

void f_490590(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3962);
  /* 490590 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 490591 mov ebp, ecx */ ebp = ecx;
  /* 490593 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 490596 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 490598 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 490599 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 49059d je 0x49063f */ if (zf) { goto L_49063f; }
  /* 4905a3 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 4905a6 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 4905a8 shl eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 4905ab push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4905ac mov ecx, edi */ ecx = edi;
  /* 4905ae call 0x4208f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(716)) { c->esp -= 4; ST32(c->esp, 0x4905b3u); f_4208f0(c); RC_CHECKRET(0x4905b3u, 0x4208f0u, 0x4905b3u); } else rc_native(c, 0x4208f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 4905b3 mov dword ptr [ebp + 8], eax */ ST32((uint32_t)(ebp + 0x8u), eax);
  /* 4905b6 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 4905b9 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4905bb mov dword ptr [esp + 0xc], 0 */ ST32((uint32_t)(esp + 0xcu), 0x0u);
  /* 4905c3 jle 0x49063f */ if ((zf|(sf!=of))) { goto L_49063f; }
  /* 4905c5 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4905c6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
L_4905c7:
  /* 4905c7 mov ecx, dword ptr [ebp + 8] */ ecx = LD32((uint32_t)(ebp + 0x8u));
  /* 4905ca mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 4905ce push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 4905d0 lea ebx, [ecx + edx*4] */ ebx = (uint32_t)(ecx + edx*4);
  /* 4905d3 push 0x44 */ { uint32_t v = 0x44u; esp -= 4; ST32(esp, v); }
  /* 4905d5 mov ecx, edi */ ecx = edi;
  /* 4905d7 call 0x4208f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(716)) { c->esp -= 4; ST32(c->esp, 0x4905dcu); f_4208f0(c); RC_CHECKRET(0x4905dcu, 0x4208f0u, 0x4905dcu); } else rc_native(c, 0x4208f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 4905dc mov esi, eax */ esi = eax;
  /* 4905de push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4905df push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4905e0 mov ecx, esi */ ecx = esi;
  /* 4905e2 mov dword ptr [ebx], esi */ ST32((uint32_t)(ebx), esi);
  /* 4905e4 call 0x41f880 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(617)) { c->esp -= 4; ST32(c->esp, 0x4905e9u); fi_41f880(c); RC_CHECKRET(0x4905e9u, 0x41f880u, 0x4905e9u); } else rc_native(c, 0x41f880u); SYNC_IN_SEL(esp = c->esp);
  /* 4905e9 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4905ea push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4905eb mov ecx, esi */ ecx = esi;
  /* 4905ed call 0x48ea80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(3919)) { c->esp -= 4; ST32(c->esp, 0x4905f2u); f_48ea80(c); RC_CHECKRET(0x4905f2u, 0x48ea80u, 0x4905f2u); } else rc_native(c, 0x48ea80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi);
  /* 4905f2 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4905f3 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4905f4 lea ecx, [esi + 0x14] */ ecx = (uint32_t)(esi + 0x14u);
  /* 4905f7 call 0x50db70 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7537)) { c->esp -= 4; ST32(c->esp, 0x4905fcu); fi_50db70(c); RC_CHECKRET(0x4905fcu, 0x50db70u, 0x4905fcu); } else rc_native(c, 0x50db70u); SYNC_IN_SEL(esp = c->esp);
  /* 4905fc push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4905fd lea ebx, [esi + 0x1c] */ ebx = (uint32_t)(esi + 0x1cu);
  /* 490600 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 490601 mov ecx, ebx */ ecx = ebx;
  /* 490603 call 0x41f880 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(617)) { c->esp -= 4; ST32(c->esp, 0x490608u); fi_41f880(c); RC_CHECKRET(0x490608u, 0x41f880u, 0x490608u); } else rc_native(c, 0x41f880u); SYNC_IN_SEL(esp = c->esp);
  /* 490608 mov eax, dword ptr [ebx + 8] */ eax = LD32((uint32_t)(ebx + 0x8u));
  /* 49060b test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 49060d je 0x490622 */ if (zf) { goto L_490622; }
  /* 49060f mov eax, dword ptr [ebx + 4] */ eax = LD32((uint32_t)(ebx + 0x4u));
  /* 490612 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 490614 shl eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 490617 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 490618 mov ecx, edi */ ecx = edi;
  /* 49061a call 0x4208f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(716)) { c->esp -= 4; ST32(c->esp, 0x49061fu); f_4208f0(c); RC_CHECKRET(0x49061fu, 0x4208f0u, 0x49061fu); } else rc_native(c, 0x4208f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 49061f mov dword ptr [ebx + 8], eax */ ST32((uint32_t)(ebx + 0x8u), eax);
L_490622:
  /* 490622 mov ecx, dword ptr [edi + 4] */ ecx = LD32((uint32_t)(edi + 0x4u));
  /* 490625 mov esi, dword ptr [edi] */ esi = LD32((uint32_t)(edi));
  /* 490627 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 49062b sub ecx, ebx */ { uint32_t a = ecx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 49062d add ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 49062f mov dword ptr [ebx], ecx */ ST32((uint32_t)(ebx), ecx);
  /* 490631 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 490634 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 490635 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 490637 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 49063b jl 0x4905c7 */ if ((sf!=of)) { BARRIER; goto L_4905c7; }
  /* 49063d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 49063e pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_49063f:
  /* 49063f mov edx, dword ptr [edi + 4] */ edx = LD32((uint32_t)(edi + 0x4u));
  /* 490642 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 490644 sub edx, ebp */ { uint32_t a = edx, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 490646 add edx, eax */ { uint32_t a = edx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 490648 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 490649 mov dword ptr [ebp], edx */ ST32((uint32_t)(ebp), edx);
  /* 49064c pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 49064d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x490590u); RC_RETCHK(edi, 0x490590u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_490650(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3963);
  /* 490650 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 490654 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 490655 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 490656 mov esi, ecx */ esi = ecx;
  /* 490658 mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 49065b mov dword ptr [esi + 0x18], 0x958bf0 */ ST32((uint32_t)(esi + 0x18u), 0x958bf0u);
  /* 490662 mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 490665 xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 490667 cmp eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 490669 je 0x490674 */ if (zf) { goto L_490674; }
  /* 49066b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 49066c call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x490671u); f_82207c(c); RC_CHECKRET(0x490671u, 0x82207cu, 0x490671u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_490671;
L_490674:
  /* 490674 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 490678 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 490679 mov dword ptr [esi + 0xc], ebx */ ST32((uint32_t)(esi + 0xcu), ebx);
  /* 49067c mov dword ptr [esi + 0x10], ebx */ ST32((uint32_t)(esi + 0x10u), ebx);
  /* 49067f mov dword ptr [esi + 0x14], ebx */ ST32((uint32_t)(esi + 0x14u), ebx);
  /* 490682 lea ecx, [esi + 0x24] */ ecx = (uint32_t)(esi + 0x24u);
  /* 490685 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 490686 mov dword ptr [esi + 0x20], ecx */ ST32((uint32_t)(esi + 0x20u), ecx);
  /* 490689 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 49068a mov ecx, esi */ ecx = esi;
  /* 49068c mov byte ptr [esi + 0x1c], bl */ ST8((uint32_t)(esi + 0x1cu), (ebx & 0xffu));
  /* 49068f mov byte ptr [esi + 0x1d], bl */ ST8((uint32_t)(esi + 0x1du), (ebx & 0xffu));
  /* 490692 call 0x4872f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(3679)) { c->esp -= 4; ST32(c->esp, 0x490697u); f_4872f0(c); RC_CHECKRET(0x490697u, 0x4872f0u, 0x490697u); } else rc_native(c, 0x4872f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 490697 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 490698 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 490699 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x490650u); RC_RETCHK(esi, 0x490650u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_490671:
  /* 490671 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_490674;
}

void f_4906a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3964);
  /* 4906a0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 4906a2 push 0x82cb48 */ { uint32_t v = 0x82cb48u; esp -= 4; ST32(esp, v); }
  /* 4906a7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 4906ad push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4906ae mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 4906b5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4906b6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4906b7 mov esi, ecx */ esi = ecx;
  /* 4906b9 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 4906bd mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 4906c5 call 0x490480 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(3961)) { c->esp -= 4; ST32(c->esp, 0x4906cau); f_490480(c); RC_CHECKRET(0x4906cau, 0x490480u, 0x4906cau); } else rc_native(c, 0x490480u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 4906ca push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4906cc mov ecx, esi */ ecx = esi;
  /* 4906ce mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 4906d6 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x4906dbu); fi_41f890(c); RC_CHECKRET(0x4906dbu, 0x41f890u, 0x4906dbu); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 4906db mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 4906df pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4906e0 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 4906e7 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4906ea ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x4906a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4906f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3965);
  /* 4906f0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 4906f2 push 0x82cb8b */ { uint32_t v = 0x82cb8bu; esp -= 4; ST32(esp, v); }
  /* 4906f7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 4906fd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4906fe mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 490705 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 490708 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 49070c push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 49070d mov ebp, ecx */ ebp = ecx;
  /* 49070f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 490710 mov dword ptr [esp + 8], ebp */ ST32((uint32_t)(esp + 0x8u), ebp);
  /* 490714 call 0x420ef0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(743)) { c->esp -= 4; ST32(c->esp, 0x490719u); fi_420ef0(c); RC_CHECKRET(0x490719u, 0x420ef0u, 0x490719u); } else rc_native(c, 0x420ef0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 490719 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 49071c test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 49071e mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 490726 je 0x490791 */ if (zf) { goto L_490791; }
  /* 490728 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 49072b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 49072c xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 49072e test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 490730 jle 0x49077c */ if ((zf|(sf!=of))) { goto L_49077c; }
  /* 490732 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
L_490733:
  /* 490733 mov ecx, dword ptr [ebp + 8] */ ecx = LD32((uint32_t)(ebp + 0x8u));
  /* 490736 lea edi, [ecx + esi*4] */ edi = (uint32_t)(ecx + esi*4);
  /* 490739 mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 49073b mov dword ptr [esp + 0x24], edi */ ST32((uint32_t)(esp + 0x24u), edi);
  /* 49073f mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 490743 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 490745 mov byte ptr [esp + 0x1c], 1 */ ST8((uint32_t)(esp + 0x1cu), 0x1u);
  /* 49074a je 0x490755 */ if (zf) { goto L_490755; }
  /* 49074c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 49074e call 0x47b180 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3565)) { c->esp -= 4; ST32(c->esp, 0x490753u); f_47b180(c); RC_CHECKRET(0x490753u, 0x47b180u, 0x490753u); } else rc_native(c, 0x47b180u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 490753 jmp 0x490757 */ goto L_490757;
L_490755:
  /* 490755 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_490757:
  /* 490757 mov dword ptr [edi], eax */ ST32((uint32_t)(edi), eax);
  /* 490759 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 49075c inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 49075d cmp esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 49075f mov byte ptr [esp + 0x1c], 0 */ ST8((uint32_t)(esp + 0x1cu), 0x0u);
  /* 490764 jl 0x490733 */ if ((sf!=of)) { BARRIER; goto L_490733; }
  /* 490766 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 490767 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 490768 mov eax, ebp */ eax = ebp;
  /* 49076a pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 49076b mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 49076f mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 490776 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 490779 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x4906f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_49077c:
  /* 49077c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 49077d mov eax, ebp */ eax = ebp;
  /* 49077f pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 490780 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 490784 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 49078b add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 49078e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x4906f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_490791:
  /* 490791 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 490795 mov eax, ebp */ eax = ebp;
  /* 490797 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 490798 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 49079f add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4907a2 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x4906f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4907b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3966);
  /* 4907b0 call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x4907b5u); fi_439820(c); RC_CHECKRET(0x4907b5u, 0x439820u, 0x4907b5u); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 4907b5 cmp esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4907b7 ja 0x4907c5 */ if (!(cf|zf)) { goto L_4907c5; }
  /* 4907b9 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4907bb push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4907bc call 0x59f750 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11046)) { c->esp -= 4; ST32(c->esp, 0x4907c1u); f_59f750(c); RC_CHECKRET(0x4907c1u, 0x59f750u, 0x4907c1u); } else rc_native(c, 0x59f750u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 4907c1 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4907c4 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_4907c5:
  /* 4907c5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4907c6 call 0x822046 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26255)) { c->esp -= 4; ST32(c->esp, 0x4907cbu); f_822046(c); RC_CHECKRET(0x4907cbu, 0x822046u, 0x4907cbu); } else rc_native(c, 0x822046u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 4907cb add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4907ce ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4907d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3967);
  /* 4907d0 call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x4907d5u); fi_439820(c); RC_CHECKRET(0x4907d5u, 0x439820u, 0x4907d5u); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 4907d5 cmp dword ptr [esp + 4], eax */ { uint32_t A = (uint32_t)(esp + 0x4u); uint32_t a = LD32(A), b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4907d9 jbe 0x4907e4 */ if ((cf|zf)) { goto L_4907e4; }
  /* 4907db mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 4907df jmp 0x82207c */ SYNC_OUT; rc_tail(c, 0x82207cu); return;
L_4907e4:
  /* 4907e4 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4907e6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4907e7 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x4907ecu); f_59dca0(c); RC_CHECKRET(0x4907ecu, 0x59dca0u, 0x4907ecu); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 4907ec add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4907ef ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_490810(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3968);
  /* 490810 sub esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 490813 fld dword ptr [ecx + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 490816 fmul dword ptr [edx + 4] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(edx + 0x4u));
  /* 490819 fld dword ptr [edx + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(edx + 0x8u)));
  /* 49081c fmul dword ptr [ecx + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 49081f fsubp st(1) */ s0 = s0 - s1; ;
  /* 490821 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 490825 fld dword ptr [edx + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(edx + 0x8u)));
  /* 490828 fmul dword ptr [ecx] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(ecx));
  /* 49082a fld dword ptr [ecx + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 49082d fmul dword ptr [edx] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(edx));
  /* 49082f fsubp st(1) */ s0 = s0 - s1; ;
  /* 490831 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 490835 fld dword ptr [edx] */ s0 = ((rc_ff)LDF32((uint32_t)(edx)));
  /* 490837 fmul dword ptr [ecx + 4] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 49083a fld dword ptr [ecx] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 49083c fmul dword ptr [edx + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(edx + 0x4u));
  /* 49083f mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 490843 mov dword ptr [esp], edx */ ST32((uint32_t)(esp), edx);
  /* 490846 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 49084a fsubp st(1) */ s0 = s0 - s1; ;
  /* 49084c mov dword ptr [esp + 4], edx */ ST32((uint32_t)(esp + 0x4u), edx);
  /* 490850 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 490854 mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 490858 mov dword ptr [esp + 8], edx */ ST32((uint32_t)(esp + 0x8u), edx);
  /* 49085c fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 490860 fmul dword ptr [ecx + 4] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 490863 fld dword ptr [esp + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 490867 fmul dword ptr [ecx + 8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(ecx + 0x8u));
  /* 49086a fsubp st(1) */ s0 = s0 - s1; ;
  /* 49086c fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 490870 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 490874 fld dword ptr [esp] */ s0 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 490877 fmul dword ptr [ecx + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(ecx + 0x8u));
  /* 49087a fld dword ptr [esp + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 49087e fmul dword ptr [ecx] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(ecx));
  /* 490880 fsubp st(1) */ s0 = s0 - s1; ;
  /* 490882 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 490886 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 49088a fmul dword ptr [ecx] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(ecx));
  /* 49088c fld dword ptr [esp] */ s1 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 49088f fmul dword ptr [ecx + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 490892 mov ecx, eax */ ecx = eax;
  /* 490894 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 490896 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 49089a fsubp st(1) */ s0 = s0 - s1; ;
  /* 49089c mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 49089f fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 4908a3 mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 4908a7 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 4908aa add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4908ad ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x490810u); RC_RETCHK(ebx, 0x490810u); RC_RETCHK(ebp, 0x490810u); RC_RETCHK(esi, 0x490810u); RC_RETCHK(edi, 0x490810u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_4908b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3969);
  /* 4908b0 mov eax, ecx */ eax = ecx;
  /* 4908b2 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4908b4 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 4908b7 mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 4908ba mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 4908bc mov edx, dword ptr [0x959578] */ edx = LD32((uint32_t)(0x959578u));
  /* 4908c2 lea ecx, [eax + 0xc] */ ecx = (uint32_t)(eax + 0xcu);
  /* 4908c5 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 4908c7 mov edx, dword ptr [0x95957c] */ edx = LD32((uint32_t)(0x95957cu));
  /* 4908cd mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 4908d0 mov edx, dword ptr [0x959580] */ edx = LD32((uint32_t)(0x959580u));
  /* 4908d6 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 4908d9 mov edx, dword ptr [0x91f84c] */ edx = LD32((uint32_t)(0x91f84cu));
  /* 4908df lea ecx, [eax + 0x18] */ ecx = (uint32_t)(eax + 0x18u);
  /* 4908e2 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 4908e4 mov edx, dword ptr [0x91f850] */ edx = LD32((uint32_t)(0x91f850u));
  /* 4908ea mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 4908ed mov edx, dword ptr [0x91f854] */ edx = LD32((uint32_t)(0x91f854u));
  /* 4908f3 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 4908f6 mov edx, dword ptr [0x91f858] */ edx = LD32((uint32_t)(0x91f858u));
  /* 4908fc lea ecx, [eax + 0x24] */ ecx = (uint32_t)(eax + 0x24u);
  /* 4908ff mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 490901 mov edx, dword ptr [0x91f85c] */ edx = LD32((uint32_t)(0x91f85cu));
  /* 490907 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 49090a mov edx, dword ptr [0x91f860] */ edx = LD32((uint32_t)(0x91f860u));
  /* 490910 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 490913 mov edx, dword ptr [0x91f864] */ edx = LD32((uint32_t)(0x91f864u));
  /* 490919 lea ecx, [eax + 0x30] */ ecx = (uint32_t)(eax + 0x30u);
  /* 49091c mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 49091e mov edx, dword ptr [0x91f868] */ edx = LD32((uint32_t)(0x91f868u));
  /* 490924 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 490927 mov edx, dword ptr [0x91f86c] */ edx = LD32((uint32_t)(0x91f86cu));
  /* 49092d mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 490930 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4908b0u); RC_RETCHK(ebp, 0x4908b0u); RC_RETCHK(esi, 0x4908b0u); RC_RETCHK(edi, 0x4908b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_490940(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3970);
  /* 490940 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 490943 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 490944 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 490945 mov edi, ecx */ edi = ecx;
  /* 490947 mov ebx, dword ptr [edi] */ ebx = LD32((uint32_t)(edi));
  /* 490949 test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 49094b je 0x490a99 */ if (zf) { goto L_490a99; }
  /* 490951 mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 490954 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 490956 je 0x490a99 */ if (zf) { goto L_490a99; }
  /* 49095c mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 49095f test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 490961 je 0x490a99 */ if (zf) { goto L_490a99; }
  /* 490967 mov eax, dword ptr [ebx + 8] */ eax = LD32((uint32_t)(ebx + 0x8u));
  /* 49096a shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 49096d test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 49096f je 0x49097a */ if (zf) { goto L_49097a; }
  /* 490971 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 490973 mov ecx, ebx */ ecx = ebx;
  /* 490975 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x49097au); f_4db590(c); RC_CHECKRET(0x49097au, 0x4db590u, 0x49097au); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x490975u); }
L_49097a:
  /* 49097a mov ecx, dword ptr [ebx + 0x14] */ ecx = LD32((uint32_t)(ebx + 0x14u));
  /* 49097d mov ebx, dword ptr [edi + 4] */ ebx = LD32((uint32_t)(edi + 0x4u));
  /* 490980 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 490981 add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 490984 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 490986 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 490987 lea esi, [edi + 0xc] */ esi = (uint32_t)(edi + 0xcu);
  /* 49098a mov edx, esi */ edx = esi;
  /* 49098c mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 49098e mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 490991 mov dword ptr [edx + 4], eax */ ST32((uint32_t)(edx + 0x4u), eax);
  /* 490994 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 490997 mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 49099a mov edx, dword ptr [ebx + 8] */ edx = LD32((uint32_t)(ebx + 0x8u));
  /* 49099d shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 4909a0 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4909a3 je 0x4909ae */ if (zf) { goto L_4909ae; }
  /* 4909a5 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 4909a7 mov ecx, ebx */ ecx = ebx;
  /* 4909a9 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x4909aeu); f_4db590(c); RC_CHECKRET(0x4909aeu, 0x4db590u, 0x4909aeu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x4909a9u); }
L_4909ae:
  /* 4909ae mov eax, dword ptr [ebx + 0x14] */ eax = LD32((uint32_t)(ebx + 0x14u));
  /* 4909b1 fld dword ptr [eax + 0x30] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x30u)));
  /* 4909b4 mov ebp, dword ptr [edi + 8] */ ebp = LD32((uint32_t)(edi + 0x8u));
  /* 4909b7 fsub dword ptr [esi] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esi));
  /* 4909b9 add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4909bc lea ebx, [edi + 0x18] */ ebx = (uint32_t)(edi + 0x18u);
  /* 4909bf fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 4909c3 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 4909c7 fld dword ptr [eax + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 4909ca fsub dword ptr [esi + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 4909cd fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 4909d1 mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 4909d5 fld dword ptr [eax + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 4909d8 mov eax, ebx */ eax = ebx;
  /* 4909da fsub dword ptr [esi + 8] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 4909dd mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 4909df mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 4909e2 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 4909e6 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 4909ea mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 4909ed mov edx, dword ptr [ebp + 8] */ edx = LD32((uint32_t)(ebp + 0x8u));
  /* 4909f0 shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 4909f3 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4909f6 je 0x490a01 */ if (zf) { goto L_490a01; }
  /* 4909f8 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 4909fa mov ecx, ebp */ ecx = ebp;
  /* 4909fc call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x490a01u); f_4db590(c); RC_CHECKRET(0x490a01u, 0x4db590u, 0x490a01u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x4909fcu); }
L_490a01:
  /* 490a01 mov eax, dword ptr [ebp + 0x14] */ eax = LD32((uint32_t)(ebp + 0x14u));
  /* 490a04 fld dword ptr [eax + 0x30] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x30u)));
  /* 490a07 add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 490a0a fsub dword ptr [esi] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esi));
  /* 490a0c fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 490a10 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 490a14 fld dword ptr [eax + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 490a17 fsub dword ptr [esi + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 490a1a fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 490a1e mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 490a22 fld dword ptr [eax + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 490a25 fsub dword ptr [esi + 8] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 490a28 lea esi, [edi + 0x24] */ esi = (uint32_t)(edi + 0x24u);
  /* 490a2b mov eax, esi */ eax = esi;
  /* 490a2d mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 490a2f mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 490a32 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 490a36 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 490a3a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 490a3b lea edx, [esp + 0x14] */ edx = (uint32_t)(esp + 0x14u);
  /* 490a3f push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 490a40 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 490a41 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 490a44 call 0x401870 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(45)) { c->esp -= 4; ST32(c->esp, 0x490a49u); f_401870(c); RC_CHECKRET(0x490a49u, 0x401870u, 0x490a49u); } else rc_native(c, 0x401870u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x490a44u); }
  /* 490a49 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 490a4b add edi, 0x30 */ { uint32_t a = edi, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 490a4e mov ecx, edi */ ecx = edi;
  /* 490a50 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 490a52 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 490a55 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 490a58 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 490a5b mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 490a5e add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 490a61 mov ecx, ebx */ ecx = ebx;
  /* 490a63 call 0x4016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(38)) { c->esp -= 4; ST32(c->esp, 0x490a68u); f_4016c0(c); RC_CHECKRET(0x490a68u, 0x4016c0u, 0x490a68u); } else rc_native(c, 0x4016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x490a63u); }
  /* 490a68 mov ecx, edi */ ecx = edi;
  /* 490a6a call 0x4016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(38)) { c->esp -= 4; ST32(c->esp, 0x490a6fu); f_4016c0(c); RC_CHECKRET(0x490a6fu, 0x4016c0u, 0x490a6fu); } else rc_native(c, 0x4016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x490a6au); }
  /* 490a6f push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 490a70 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 490a74 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 490a75 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 490a76 call 0x401870 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(45)) { c->esp -= 4; ST32(c->esp, 0x490a7bu); f_401870(c); RC_CHECKRET(0x490a7bu, 0x401870u, 0x490a7bu); } else rc_native(c, 0x401870u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x490a76u); }
  /* 490a7b mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 490a7d mov edx, esi */ edx = esi;
  /* 490a7f mov dword ptr [edx], ecx */ ST32((uint32_t)(edx), ecx);
  /* 490a81 mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 490a84 mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 490a87 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 490a8a add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 490a8d mov ecx, esi */ ecx = esi;
  /* 490a8f mov dword ptr [edx + 8], eax */ ST32((uint32_t)(edx + 0x8u), eax);
  /* 490a92 call 0x4016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(38)) { c->esp -= 4; ST32(c->esp, 0x490a97u); f_4016c0(c); RC_CHECKRET(0x490a97u, 0x4016c0u, 0x490a97u); } else rc_native(c, 0x4016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x490a92u); }
  /* 490a97 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 490a98 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
L_490a99:
  /* 490a99 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 490a9a pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 490a9b add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 490a9e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x490940u); RC_RETCHK(edi, 0x490940u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_490aa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3971);
  /* 490aa0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x490aa0u); RC_RETCHK(ecx, 0x490aa0u); RC_RETCHK(edx, 0x490aa0u); RC_RETCHK(ebx, 0x490aa0u); RC_RETCHK(ebp, 0x490aa0u); RC_RETCHK(esi, 0x490aa0u); RC_RETCHK(edi, 0x490aa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_490ab0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3972);
  /* 490ab0 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 490ab3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 490ab4 mov esi, eax */ esi = eax;
  /* 490ab6 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 490ab8 mov eax, edi */ eax = edi;
  /* 490aba xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 490abc sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 490abe je 0x490ad1 */ if (zf) { goto L_490ad1; }
  /* 490ac0 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 490ac1 je 0x490acd */ if (zf) { goto L_490acd; }
  /* 490ac3 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 490ac4 jne 0x490adb */ if (!zf) { goto L_490adb; }
  /* 490ac6 mov edx, 1 */ edx = 0x1u;
  /* 490acb jmp 0x490adb */ goto L_490adb;
L_490acd:
  /* 490acd xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 490acf jmp 0x490ad6 */ goto L_490ad6;
L_490ad1:
  /* 490ad1 mov ecx, 1 */ ecx = 0x1u;
L_490ad6:
  /* 490ad6 mov edx, 2 */ edx = 0x2u;
L_490adb:
  /* 490adb fld dword ptr [esi + edx*4] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + edx*4)));
  /* 490ade push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 490adf fld dword ptr [esi + ecx*4] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + ecx*4)));
  /* 490ae2 mov eax, esi */ eax = esi;
  /* 490ae4 mov ebp, dword ptr [eax] */ ebp = LD32((uint32_t)(eax));
  /* 490ae6 fld st(0) */ s2 = (s1);
  /* 490ae8 fmul st(1) */ s2 = s2 * s1;
  /* 490aea mov dword ptr [esp + 8], ebp */ ST32((uint32_t)(esp + 0x8u), ebp);
  /* 490aee mov ebp, dword ptr [eax + 4] */ ebp = LD32((uint32_t)(eax + 0x4u));
  /* 490af1 fld st(2) */ s3 = (s0);
  /* 490af3 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 490af6 fmul st(3) */ s3 = s3 * s0;
  /* 490af8 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 490afc mov dword ptr [esp + 0xc], ebp */ ST32((uint32_t)(esp + 0xcu), ebp);
  /* 490b00 faddp st(1) */ s2 = s2 + s3; ;
  /* 490b02 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 490b03 fstp st(2) */ s0 = s2; ;
  /* 490b05 fstp st(0) */ s1 = s1; ;
  /* 490b07 fcom dword ptr [0x8711fc] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x8711fcu)));
  /* 490b0d fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 490b0f test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 490b12 jne 0x490b27 */ if (!zf) { goto L_490b27; }
  /* 490b14 fld dword ptr [esi + edi*4] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + edi*4)));
  /* 490b17 fld st(0) */ s2 = (s1);
  /* 490b19 fmul st(1) */ s2 = s2 * s1;
  /* 490b1b fsubr dword ptr [0x86f840] */ s2 = (rc_ff)LDF32((uint32_t)(0x86f840u)) - s2;
  /* 490b21 fdivrp st(2) */ s0 = s2 / s0; ;
  /* 490b23 fstp st(0) */ s1 = s1; ;
  /* 490b25 jmp 0x490b50 */ goto L_490b50;
L_490b27:
  /* 490b27 fstp st(0) */ s0 = s0; ;
  /* 490b29 lea esi, [esp + edi*4 + 4] */ esi = (uint32_t)(esp + edi*4 + 0x4u);
  /* 490b2d fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 490b33 fld dword ptr [esi] */ s1 = ((rc_ff)LDF32((uint32_t)(esi)));
  /* 490b35 fcomp dword ptr [0x871780] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 490b3b fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 490b3d test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 490b40 jp 0x490b4a */ if (pf) { goto L_490b4a; }
  /* 490b42 mov dword ptr [esi], 0xbf800000 */ ST32((uint32_t)(esi), 0xbf800000u);
  /* 490b48 jmp 0x490b50 */ goto L_490b50;
L_490b4a:
  /* 490b4a mov dword ptr [esi], 0x3f800000 */ ST32((uint32_t)(esi), 0x3f800000u);
L_490b50:
  /* 490b50 fsqrt  */ s0 = rc_fsqrt(s0);
  /* 490b52 lea eax, [esp + ecx*4 + 4] */ eax = (uint32_t)(esp + ecx*4 + 0x4u);
  /* 490b56 mov ecx, ebx */ ecx = ebx;
  /* 490b58 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 490b59 fld st(0) */ s1 = (s0);
  /* 490b5b fmul dword ptr [eax] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax));
  /* 490b5d fstp dword ptr [eax] */ STF32((uint32_t)(eax), s1); ;
  /* 490b5f lea eax, [esp + edx*4] */ eax = (uint32_t)(esp + edx*4);
  /* 490b62 fmul dword ptr [eax] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax));
  /* 490b64 fstp dword ptr [eax] */ STF32((uint32_t)(eax), s0); ;
  /* 490b66 mov edx, dword ptr [esp] */ edx = LD32((uint32_t)(esp));
  /* 490b69 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 490b6d mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 490b6f mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 490b73 mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 490b76 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 490b79 mov eax, ebx */ eax = ebx;
  /* 490b7b add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 490b7e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x490ab0u); RC_RETCHK(esi, 0x490ab0u); RC_RETCHK(edi, 0x490ab0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->esi = esi); return;
}

void f_490b80(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3973);
  /* 490b80 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 490b83 mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 490b87 fld dword ptr [edx] */ s0 = ((rc_ff)LDF32((uint32_t)(edx)));
  /* 490b89 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 490b8a fcomp dword ptr [ecx] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx))); ;
  /* 490b8c xor bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ebx = (ebx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 490b8e mov byte ptr [esp + 7], 0 */ ST8((uint32_t)(esp + 0x7u), 0x0u);
  /* 490b93 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 490b95 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 490b98 jp 0x490ba0 */ if (pf) { goto L_490ba0; }
  /* 490b9a mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 490b9c mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 490b9e mov bl, 1 */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
L_490ba0:
  /* 490ba0 fld dword ptr [edx] */ s0 = ((rc_ff)LDF32((uint32_t)(edx)));
  /* 490ba2 fcomp dword ptr [ecx + 4] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx + 0x4u))); ;
  /* 490ba5 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 490ba7 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 490baa jne 0x490bb3 */ if (!zf) { goto L_490bb3; }
  /* 490bac mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 490baf mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 490bb1 jmp 0x490bb7 */ goto L_490bb7;
L_490bb3:
  /* 490bb3 test bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 490bb5 je 0x490bbc */ if (zf) { goto L_490bbc; }
L_490bb7:
  /* 490bb7 mov byte ptr [esp + 7], 1 */ ST8((uint32_t)(esp + 0x7u), 0x1u);
L_490bbc:
  /* 490bbc fld dword ptr [edx + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(edx + 0x8u)));
  /* 490bbf push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 490bc0 fld dword ptr [edx + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(edx + 0x4u)));
  /* 490bc3 mov eax, edx */ eax = edx;
  /* 490bc5 mov esi, dword ptr [eax] */ esi = LD32((uint32_t)(eax));
  /* 490bc7 fld st(0) */ s2 = (s1);
  /* 490bc9 fmul st(1) */ s2 = s2 * s1;
  /* 490bcb mov dword ptr [esp + 0xc], esi */ ST32((uint32_t)(esp + 0xcu), esi);
  /* 490bcf mov esi, dword ptr [eax + 4] */ esi = LD32((uint32_t)(eax + 0x4u));
  /* 490bd2 fld st(2) */ s3 = (s0);
  /* 490bd4 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 490bd7 fmul st(3) */ s3 = s3 * s0;
  /* 490bd9 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 490bdd mov dword ptr [esp + 0x10], esi */ ST32((uint32_t)(esp + 0x10u), esi);
  /* 490be1 faddp st(1) */ s2 = s2 + s3; ;
  /* 490be3 fstp st(2) */ s0 = s2; ;
  /* 490be5 fstp st(0) */ s1 = s1; ;
  /* 490be7 fcom dword ptr [0x8711fc] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x8711fcu)));
  /* 490bed fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 490bef test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 490bf2 jne 0x490c06 */ if (!zf) { goto L_490c06; }
  /* 490bf4 fld dword ptr [edx] */ s1 = ((rc_ff)LDF32((uint32_t)(edx)));
  /* 490bf6 fld st(0) */ s2 = (s1);
  /* 490bf8 fmul st(1) */ s2 = s2 * s1;
  /* 490bfa fsubr dword ptr [0x86f840] */ s2 = (rc_ff)LDF32((uint32_t)(0x86f840u)) - s2;
  /* 490c00 fdivrp st(2) */ s0 = s2 / s0; ;
  /* 490c02 fstp st(0) */ s1 = s1; ;
  /* 490c04 jmp 0x490c2f */ goto L_490c2f;
L_490c06:
  /* 490c06 fstp st(0) */ s0 = s0; ;
  /* 490c08 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 490c0e fld dword ptr [esp + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 490c12 mov dword ptr [esp + 0xc], 0xbf800000 */ ST32((uint32_t)(esp + 0xcu), 0xbf800000u);
  /* 490c1a fcomp dword ptr [0x871780] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 490c20 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 490c22 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 490c25 jnp 0x490c2f */ if (!pf) { goto L_490c2f; }
  /* 490c27 mov dword ptr [esp + 0xc], 0x3f800000 */ ST32((uint32_t)(esp + 0xcu), 0x3f800000u);
L_490c2f:
  /* 490c2f fsqrt  */ s0 = rc_fsqrt(s0);
  /* 490c31 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 490c35 mov eax, edx */ eax = edx;
  /* 490c37 mov dword ptr [eax], esi */ ST32((uint32_t)(eax), esi);
  /* 490c39 xor bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ebx = (ebx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 490c3b fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 490c3f fmul st(1) */ s1 = s1 * s0;
  /* 490c41 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s1); ;
  /* 490c45 mov esi, dword ptr [esp + 0x10] */ esi = LD32((uint32_t)(esp + 0x10u));
  /* 490c49 fld dword ptr [esp + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 490c4d mov dword ptr [eax + 4], esi */ ST32((uint32_t)(eax + 0x4u), esi);
  /* 490c50 fmul st(1) */ s1 = s1 * s0;
  /* 490c52 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s1); ;
  /* 490c56 mov esi, dword ptr [esp + 0x14] */ esi = LD32((uint32_t)(esp + 0x14u));
  /* 490c5a mov dword ptr [eax + 8], esi */ ST32((uint32_t)(eax + 0x8u), esi);
  /* 490c5d fstp st(0) */ s0 = s0; ;
  /* 490c5f fld dword ptr [edx + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(edx + 0x4u)));
  /* 490c62 fcomp dword ptr [ecx + 8] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx + 0x8u))); ;
  /* 490c65 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 490c67 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 490c6a jp 0x490c74 */ if (pf) { goto L_490c74; }
  /* 490c6c mov eax, dword ptr [ecx + 8] */ eax = LD32((uint32_t)(ecx + 0x8u));
  /* 490c6f mov dword ptr [edx + 4], eax */ ST32((uint32_t)(edx + 0x4u), eax);
  /* 490c72 mov bl, 1 */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
L_490c74:
  /* 490c74 fld dword ptr [edx + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(edx + 0x4u)));
  /* 490c77 fcomp dword ptr [ecx + 0xc] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx + 0xcu))); ;
  /* 490c7a fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 490c7c test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 490c7f jne 0x490c89 */ if (!zf) { goto L_490c89; }
  /* 490c81 mov eax, dword ptr [ecx + 0xc] */ eax = LD32((uint32_t)(ecx + 0xcu));
  /* 490c84 mov dword ptr [edx + 4], eax */ ST32((uint32_t)(edx + 0x4u), eax);
  /* 490c87 jmp 0x490c8d */ goto L_490c8d;
L_490c89:
  /* 490c89 test bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 490c8b je 0x490c92 */ if (zf) { goto L_490c92; }
L_490c8d:
  /* 490c8d mov byte ptr [esp + 0xb], 1 */ ST8((uint32_t)(esp + 0xbu), 0x1u);
L_490c92:
  /* 490c92 fld dword ptr [edx + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(edx + 0x8u)));
  /* 490c95 mov eax, edx */ eax = edx;
  /* 490c97 fld dword ptr [edx] */ s1 = ((rc_ff)LDF32((uint32_t)(edx)));
  /* 490c99 mov esi, dword ptr [eax] */ esi = LD32((uint32_t)(eax));
  /* 490c9b fld st(0) */ s2 = (s1);
  /* 490c9d mov dword ptr [esp + 0xc], esi */ ST32((uint32_t)(esp + 0xcu), esi);
  /* 490ca1 mov esi, dword ptr [eax + 4] */ esi = LD32((uint32_t)(eax + 0x4u));
  /* 490ca4 fmul st(1) */ s2 = s2 * s1;
  /* 490ca6 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 490ca9 fld st(2) */ s3 = (s0);
  /* 490cab fmul st(3) */ s3 = s3 * s0;
  /* 490cad mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 490cb1 mov dword ptr [esp + 0x10], esi */ ST32((uint32_t)(esp + 0x10u), esi);
  /* 490cb5 faddp st(1) */ s2 = s2 + s3; ;
  /* 490cb7 fstp st(2) */ s0 = s2; ;
  /* 490cb9 fstp st(0) */ s1 = s1; ;
  /* 490cbb fcom dword ptr [0x8711fc] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x8711fcu)));
  /* 490cc1 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 490cc3 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 490cc6 jne 0x490cdb */ if (!zf) { goto L_490cdb; }
  /* 490cc8 fld dword ptr [edx + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(edx + 0x4u)));
  /* 490ccb fld st(0) */ s2 = (s1);
  /* 490ccd fmul st(1) */ s2 = s2 * s1;
  /* 490ccf fsubr dword ptr [0x86f840] */ s2 = (rc_ff)LDF32((uint32_t)(0x86f840u)) - s2;
  /* 490cd5 fdivrp st(2) */ s0 = s2 / s0; ;
  /* 490cd7 fstp st(0) */ s1 = s1; ;
  /* 490cd9 jmp 0x490d04 */ goto L_490d04;
L_490cdb:
  /* 490cdb fstp st(0) */ s0 = s0; ;
  /* 490cdd fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 490ce3 fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 490ce7 mov dword ptr [esp + 0x10], 0xbf800000 */ ST32((uint32_t)(esp + 0x10u), 0xbf800000u);
  /* 490cef fcomp dword ptr [0x871780] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 490cf5 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 490cf7 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 490cfa jnp 0x490d04 */ if (!pf) { goto L_490d04; }
  /* 490cfc mov dword ptr [esp + 0x10], 0x3f800000 */ ST32((uint32_t)(esp + 0x10u), 0x3f800000u);
L_490d04:
  /* 490d04 fsqrt  */ s0 = rc_fsqrt(s0);
  /* 490d06 mov eax, edx */ eax = edx;
  /* 490d08 xor bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ebx = (ebx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 490d0a fld dword ptr [esp + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 490d0e fmul st(1) */ s1 = s1 * s0;
  /* 490d10 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s1); ;
  /* 490d14 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 490d18 fld dword ptr [esp + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 490d1c mov dword ptr [eax], esi */ ST32((uint32_t)(eax), esi);
  /* 490d1e mov esi, dword ptr [esp + 0x10] */ esi = LD32((uint32_t)(esp + 0x10u));
  /* 490d22 fmul st(1) */ s1 = s1 * s0;
  /* 490d24 mov dword ptr [eax + 4], esi */ ST32((uint32_t)(eax + 0x4u), esi);
  /* 490d27 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s1); ;
  /* 490d2b mov esi, dword ptr [esp + 0x14] */ esi = LD32((uint32_t)(esp + 0x14u));
  /* 490d2f mov dword ptr [eax + 8], esi */ ST32((uint32_t)(eax + 0x8u), esi);
  /* 490d32 fstp st(0) */ s0 = s0; ;
  /* 490d34 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 490d35 fld dword ptr [edx + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(edx + 0x8u)));
  /* 490d38 fcomp dword ptr [ecx + 0x10] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx + 0x10u))); ;
  /* 490d3b fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 490d3d test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 490d40 jp 0x490d4a */ if (pf) { goto L_490d4a; }
  /* 490d42 mov eax, dword ptr [ecx + 0x10] */ eax = LD32((uint32_t)(ecx + 0x10u));
  /* 490d45 mov dword ptr [edx + 8], eax */ ST32((uint32_t)(edx + 0x8u), eax);
  /* 490d48 mov bl, 1 */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
L_490d4a:
  /* 490d4a fld dword ptr [edx + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(edx + 0x8u)));
  /* 490d4d fcomp dword ptr [ecx + 0x14] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx + 0x14u))); ;
  /* 490d50 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 490d52 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 490d55 jne 0x490d5f */ if (!zf) { goto L_490d5f; }
  /* 490d57 mov ecx, dword ptr [ecx + 0x14] */ ecx = LD32((uint32_t)(ecx + 0x14u));
  /* 490d5a mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 490d5d jmp 0x490d63 */ goto L_490d63;
L_490d5f:
  /* 490d5f test bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 490d61 je 0x490d68 */ if (zf) { goto L_490d68; }
L_490d63:
  /* 490d63 mov byte ptr [esp + 7], 1 */ ST8((uint32_t)(esp + 0x7u), 0x1u);
L_490d68:
  /* 490d68 fld dword ptr [edx + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(edx + 0x4u)));
  /* 490d6b mov eax, edx */ eax = edx;
  /* 490d6d fld dword ptr [edx] */ s1 = ((rc_ff)LDF32((uint32_t)(edx)));
  /* 490d6f mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 490d71 fld st(0) */ s2 = (s1);
  /* 490d73 mov dword ptr [esp + 8], ecx */ ST32((uint32_t)(esp + 0x8u), ecx);
  /* 490d77 mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 490d7a fmul st(1) */ s2 = s2 * s1;
  /* 490d7c mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 490d7f fld st(2) */ s3 = (s0);
  /* 490d81 fmul st(3) */ s3 = s3 * s0;
  /* 490d83 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 490d87 mov dword ptr [esp + 0xc], ecx */ ST32((uint32_t)(esp + 0xcu), ecx);
  /* 490d8b pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 490d8c faddp st(1) */ s2 = s2 + s3; ;
  /* 490d8e fstp st(2) */ s0 = s2; ;
  /* 490d90 fstp st(0) */ s1 = s1; ;
  /* 490d92 fcom dword ptr [0x8711fc] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x8711fcu)));
  /* 490d98 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 490d9a test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 490d9d jne 0x490db2 */ if (!zf) { goto L_490db2; }
  /* 490d9f fld dword ptr [edx + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(edx + 0x8u)));
  /* 490da2 fld st(0) */ s2 = (s1);
  /* 490da4 fmul st(1) */ s2 = s2 * s1;
  /* 490da6 fsubr dword ptr [0x86f840] */ s2 = (rc_ff)LDF32((uint32_t)(0x86f840u)) - s2;
  /* 490dac fdivrp st(2) */ s0 = s2 / s0; ;
  /* 490dae fstp st(0) */ s1 = s1; ;
  /* 490db0 jmp 0x490ddb */ goto L_490ddb;
L_490db2:
  /* 490db2 fstp st(0) */ s0 = s0; ;
  /* 490db4 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 490dba fld dword ptr [esp + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 490dbe mov dword ptr [esp + 0xc], 0xbf800000 */ ST32((uint32_t)(esp + 0xcu), 0xbf800000u);
  /* 490dc6 fcomp dword ptr [0x871780] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 490dcc fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 490dce test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 490dd1 jnp 0x490ddb */ if (!pf) { goto L_490ddb; }
  /* 490dd3 mov dword ptr [esp + 0xc], 0x3f800000 */ ST32((uint32_t)(esp + 0xcu), 0x3f800000u);
L_490ddb:
  /* 490ddb fsqrt  */ s0 = rc_fsqrt(s0);
  /* 490ddd fld dword ptr [esp + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 490de1 fmul st(1) */ s1 = s1 * s0;
  /* 490de3 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s1); ;
  /* 490de7 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 490deb fld dword ptr [esp + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 490def mov dword ptr [edx], ecx */ ST32((uint32_t)(edx), ecx);
  /* 490df1 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 490df5 fmul st(1) */ s1 = s1 * s0;
  /* 490df7 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s1); ;
  /* 490dfb mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 490dff mov dword ptr [edx + 4], eax */ ST32((uint32_t)(edx + 0x4u), eax);
  /* 490e02 mov al, byte ptr [esp + 3] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x3u))) & 0xffu) << 0);
  /* 490e06 fstp st(0) */ s0 = s0; ;
  /* 490e08 mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 490e0b add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 490e0e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x490b80u); RC_RETCHK(edi, 0x490b80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi); return;
}

void f_490e20(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3974);
  /* 490e20 sub esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 490e23 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 490e24 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 490e25 mov esi, ecx */ esi = ecx;
  /* 490e27 mov ebx, dword ptr [esi + 0x54] */ ebx = LD32((uint32_t)(esi + 0x54u));
  /* 490e2a mov eax, dword ptr [ebx + 8] */ eax = LD32((uint32_t)(ebx + 0x8u));
  /* 490e2d shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 490e30 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 490e32 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 490e33 je 0x490e3e */ if (zf) { goto L_490e3e; }
  /* 490e35 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 490e37 mov ecx, ebx */ ecx = ebx;
  /* 490e39 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x490e3eu); f_4db590(c); RC_CHECKRET(0x490e3eu, 0x4db590u, 0x490e3eu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x490e39u); }
L_490e3e:
  /* 490e3e mov edi, dword ptr [esi + 0x58] */ edi = LD32((uint32_t)(esi + 0x58u));
  /* 490e41 mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 490e44 shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 490e47 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 490e4a je 0x490e55 */ if (zf) { goto L_490e55; }
  /* 490e4c push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 490e4e mov ecx, edi */ ecx = edi;
  /* 490e50 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x490e55u); f_4db590(c); RC_CHECKRET(0x490e55u, 0x4db590u, 0x490e55u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x490e50u); }
L_490e55:
  /* 490e55 mov ecx, dword ptr [edi + 0x14] */ ecx = LD32((uint32_t)(edi + 0x14u));
  /* 490e58 mov eax, dword ptr [ebx + 0x14] */ eax = LD32((uint32_t)(ebx + 0x14u));
  /* 490e5b fld dword ptr [ecx + 0x30] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x30u)));
  /* 490e5e fsub dword ptr [eax + 0x30] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0x30u));
  /* 490e61 add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 490e64 add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 490e67 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 490e6b fld dword ptr [ecx + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 490e6e fsub dword ptr [eax + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 490e71 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 490e75 fld dword ptr [ecx + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 490e78 fsub dword ptr [eax + 8] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 490e7b fst dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0);
  /* 490e7f fmul dword ptr [esp + 0x14] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 490e83 fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 490e87 fmul dword ptr [esp + 0x10] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 490e8b faddp st(1) */ s0 = s0 + s1; ;
  /* 490e8d fld dword ptr [esp + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 490e91 fmul dword ptr [esp + 0xc] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 490e95 faddp st(1) */ s0 = s0 + s1; ;
  /* 490e97 fcom dword ptr [0x86f854] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x86f854u)));
  /* 490e9d fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 490e9f test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 490ea2 jne 0x490eca */ if (!zf) { goto L_490eca; }
  /* 490ea4 fsqrt  */ s0 = rc_fsqrt(s0);
  /* 490ea6 fdivr dword ptr [0x86f840] */ s0 = (rc_ff)LDF32((uint32_t)(0x86f840u)) / s0;
  /* 490eac fld dword ptr [esp + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 490eb0 fmul st(1) */ s1 = s1 * s0;
  /* 490eb2 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s1); ;
  /* 490eb6 fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 490eba fmul st(1) */ s1 = s1 * s0;
  /* 490ebc fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s1); ;
  /* 490ec0 fmul dword ptr [esp + 0x14] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 490ec4 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 490ec8 jmp 0x490ecc */ goto L_490ecc;
L_490eca:
  /* 490eca fstp st(0) */ s0 = s0; ;
L_490ecc:
  /* 490ecc mov ecx, esi */ ecx = esi;
  /* 490ece call 0x490940 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->esi = esi, RC_POISON(ebx), RC_POISON(edi)); if (RC_ON(3970)) { c->esp -= 4; ST32(c->esp, 0x490ed3u); f_490940(c); RC_CHECKRET(0x490ed3u, 0x490940u, 0x490ed3u); } else rc_native(c, 0x490940u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, esi = c->esi); RC_CHECKFPU(fd0 + 0, 0x490eceu); }
  /* 490ed3 fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 490ed7 fmul dword ptr [esi + 0x20] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esi + 0x20u));
  /* 490eda fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 490ede fmul dword ptr [esi + 0x1c] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esi + 0x1cu));
  /* 490ee1 faddp st(1) */ s0 = s0 + s1; ;
  /* 490ee3 fld dword ptr [esp + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 490ee7 fmul dword ptr [esi + 0x18] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esi + 0x18u));
  /* 490eea faddp st(1) */ s0 = s0 + s1; ;
  /* 490eec fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 490ef0 mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 490ef4 fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 490ef8 fmul dword ptr [esi + 0x2c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esi + 0x2cu));
  /* 490efb fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 490eff fmul dword ptr [esi + 0x28] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esi + 0x28u));
  /* 490f02 faddp st(1) */ s0 = s0 + s1; ;
  /* 490f04 fld dword ptr [esp + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 490f08 fmul dword ptr [esi + 0x24] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esi + 0x24u));
  /* 490f0b faddp st(1) */ s0 = s0 + s1; ;
  /* 490f0d fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s0); ;
  /* 490f11 mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 490f15 fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 490f19 fmul dword ptr [esi + 0x38] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esi + 0x38u));
  /* 490f1c fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 490f20 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 490f24 fmul dword ptr [esi + 0x34] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esi + 0x34u));
  /* 490f27 faddp st(1) */ s0 = s0 + s1; ;
  /* 490f29 fld dword ptr [esp + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 490f2d mov dword ptr [esp + 0xc], edx */ ST32((uint32_t)(esp + 0xcu), edx);
  /* 490f31 fmul dword ptr [esi + 0x30] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esi + 0x30u));
  /* 490f34 mov edx, 0xbf800000 */ edx = 0xbf800000u;
  /* 490f39 faddp st(1) */ s0 = s0 + s1; ;
  /* 490f3b fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s0); ;
  /* 490f3f mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 490f43 fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 490f47 mov dword ptr [esp + 0x14], ecx */ ST32((uint32_t)(esp + 0x14u), ecx);
  /* 490f4b fadd dword ptr [0x8711fc] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(0x8711fcu));
  /* 490f51 fld dword ptr [esp + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 490f55 fsub dword ptr [0x8711fc] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(0x8711fcu));
  /* 490f5b fst dword ptr [esi + 0x3c] */ STF32((uint32_t)(esi + 0x3cu), s1);
  /* 490f5e fcomp dword ptr [0x871934] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x871934u))); ;
  /* 490f64 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 490f66 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 490f69 jp 0x490f6e */ if (pf) { goto L_490f6e; }
  /* 490f6b mov dword ptr [esi + 0x3c], edx */ ST32((uint32_t)(esi + 0x3cu), edx);
L_490f6e:
  /* 490f6e fst dword ptr [esi + 0x40] */ STF32((uint32_t)(esi + 0x40u), s0);
  /* 490f71 mov ecx, 0x3f800000 */ ecx = 0x3f800000u;
  /* 490f76 fcomp dword ptr [0x86f840] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x86f840u))); ;
  /* 490f7c fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 490f7e test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 490f81 jne 0x490f86 */ if (!zf) { goto L_490f86; }
  /* 490f83 mov dword ptr [esi + 0x40], ecx */ ST32((uint32_t)(esi + 0x40u), ecx);
L_490f86:
  /* 490f86 fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 490f8a fadd dword ptr [0x8711fc] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(0x8711fcu));
  /* 490f90 fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 490f94 fsub dword ptr [0x8711fc] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(0x8711fcu));
  /* 490f9a fst dword ptr [esi + 0x44] */ STF32((uint32_t)(esi + 0x44u), s1);
  /* 490f9d fcomp dword ptr [0x871934] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x871934u))); ;
  /* 490fa3 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 490fa5 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 490fa8 jp 0x490fad */ if (pf) { goto L_490fad; }
  /* 490faa mov dword ptr [esi + 0x44], edx */ ST32((uint32_t)(esi + 0x44u), edx);
L_490fad:
  /* 490fad fst dword ptr [esi + 0x48] */ STF32((uint32_t)(esi + 0x48u), s0);
  /* 490fb0 fcomp dword ptr [0x86f840] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x86f840u))); ;
  /* 490fb6 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 490fb8 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 490fbb jne 0x490fc0 */ if (!zf) { goto L_490fc0; }
  /* 490fbd mov dword ptr [esi + 0x48], ecx */ ST32((uint32_t)(esi + 0x48u), ecx);
L_490fc0:
  /* 490fc0 fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 490fc4 fadd dword ptr [0x8711fc] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(0x8711fcu));
  /* 490fca fld dword ptr [esp + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 490fce fsub dword ptr [0x8711fc] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(0x8711fcu));
  /* 490fd4 fst dword ptr [esi + 0x4c] */ STF32((uint32_t)(esi + 0x4cu), s1);
  /* 490fd7 fcomp dword ptr [0x871934] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x871934u))); ;
  /* 490fdd fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 490fdf test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 490fe2 jp 0x490fe7 */ if (pf) { goto L_490fe7; }
  /* 490fe4 mov dword ptr [esi + 0x4c], edx */ ST32((uint32_t)(esi + 0x4cu), edx);
L_490fe7:
  /* 490fe7 fst dword ptr [esi + 0x50] */ STF32((uint32_t)(esi + 0x50u), s0);
  /* 490fea fcomp dword ptr [0x86f840] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x86f840u))); ;
  /* 490ff0 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 490ff2 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 490ff5 jne 0x490ffa */ if (!zf) { goto L_490ffa; }
  /* 490ff7 mov dword ptr [esi + 0x50], ecx */ ST32((uint32_t)(esi + 0x50u), ecx);
L_490ffa:
  /* 490ffa pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 490ffb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 490ffc pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 490ffd add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 491000 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x490e20u); RC_RETCHK(esi, 0x490e20u); RC_RETCHK(edi, 0x490e20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_491010(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3975);
  /* 491010 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 491014 mov cl, 1 */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 491016 fsub dword ptr [edx] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(edx));
  /* 491018 fld dword ptr [esp + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 49101c fchs  */ s1 = -s1;
  /* 49101e fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s1); ;
  /* 491022 fcom dword ptr [esp + 4] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 491026 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 491028 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 49102b jp 0x49103c */ if (pf) { goto L_49103c; }
  /* 49102d fstp st(0) */ s0 = s0; ;
  /* 49102f xor cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ecx = (ecx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 491031 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 491035 mov al, cl */ eax = (eax & 0xffffff00u) | (((uint32_t)((ecx & 0xffu)) & 0xffu) << 0);
  /* 491037 fadd dword ptr [edx] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(edx));
  /* 491039 fstp dword ptr [edx] */ STF32((uint32_t)(edx), s0); ;
  /* 49103b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x491010u); RC_RETCHK(ebx, 0x491010u); RC_RETCHK(ebp, 0x491010u); RC_RETCHK(esi, 0x491010u); RC_RETCHK(edi, 0x491010u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
L_49103c:
  /* 49103c fcom dword ptr [esp + 8] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 491040 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 491042 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 491045 jne 0x49104f */ if (!zf) { goto L_49104f; }
  /* 491047 fstp st(0) */ s0 = s0; ;
  /* 491049 xor cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ecx = (ecx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 49104b fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
L_49104f:
  /* 49104f fadd dword ptr [edx] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(edx));
  /* 491051 mov al, cl */ eax = (eax & 0xffffff00u) | (((uint32_t)((ecx & 0xffu)) & 0xffu) << 0);
  /* 491053 fstp dword ptr [edx] */ STF32((uint32_t)(edx), s0); ;
  /* 491055 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x491010u); RC_RETCHK(ebx, 0x491010u); RC_RETCHK(ebp, 0x491010u); RC_RETCHK(esi, 0x491010u); RC_RETCHK(edi, 0x491010u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_491060(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3976);
  /* 491060 sub esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 491063 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 491064 mov esi, ecx */ esi = ecx;
  /* 491066 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 491067 mov edi, dword ptr [esi + 0x4c] */ edi = LD32((uint32_t)(esi + 0x4cu));
  /* 49106a mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 49106d shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 491070 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 491072 je 0x49107d */ if (zf) { goto L_49107d; }
  /* 491074 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 491076 mov ecx, edi */ ecx = edi;
  /* 491078 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x49107du); f_4db590(c); RC_CHECKRET(0x49107du, 0x4db590u, 0x49107du); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x491078u); }
L_49107d:
  /* 49107d mov ecx, dword ptr [edi + 0x14] */ ecx = LD32((uint32_t)(edi + 0x14u));
  /* 491080 mov edi, dword ptr [esi + 0x48] */ edi = LD32((uint32_t)(esi + 0x48u));
  /* 491083 add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 491086 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 491088 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 49108b mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 49108e mov dword ptr [esp + 0x20], edx */ ST32((uint32_t)(esp + 0x20u), edx);
  /* 491092 mov edx, dword ptr [edi + 8] */ edx = LD32((uint32_t)(edi + 0x8u));
  /* 491095 shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 491098 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 49109b mov dword ptr [esp + 0x24], eax */ ST32((uint32_t)(esp + 0x24u), eax);
  /* 49109f mov dword ptr [esp + 0x28], ecx */ ST32((uint32_t)(esp + 0x28u), ecx);
  /* 4910a3 je 0x4910ae */ if (zf) { goto L_4910ae; }
  /* 4910a5 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 4910a7 mov ecx, edi */ ecx = edi;
  /* 4910a9 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x4910aeu); f_4db590(c); RC_CHECKRET(0x4910aeu, 0x4db590u, 0x4910aeu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x4910a9u); }
L_4910ae:
  /* 4910ae mov eax, dword ptr [edi + 0x14] */ eax = LD32((uint32_t)(edi + 0x14u));
  /* 4910b1 add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4910b4 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 4910b6 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 4910b9 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 4910bc mov dword ptr [esp + 0x14], ecx */ ST32((uint32_t)(esp + 0x14u), ecx);
  /* 4910c0 fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 4910c4 fsub dword ptr [esp + 0x20] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 4910c8 mov dword ptr [esp + 0x18], edx */ ST32((uint32_t)(esp + 0x18u), edx);
  /* 4910cc mov dword ptr [esp + 0x1c], eax */ ST32((uint32_t)(esp + 0x1cu), eax);
  /* 4910d0 lea edi, [esi + 0x18] */ edi = (uint32_t)(esi + 0x18u);
  /* 4910d3 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 4910d7 mov ecx, edi */ ecx = edi;
  /* 4910d9 fld dword ptr [esp + 0x18] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 4910dd lea edx, [esp + 8] */ edx = (uint32_t)(esp + 0x8u);
  /* 4910e1 fsub dword ptr [esp + 0x24] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x24u));
  /* 4910e5 lea eax, [esp + 0x20] */ eax = (uint32_t)(esp + 0x20u);
  /* 4910e9 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 4910ed fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 4910f1 fsub dword ptr [esp + 0x28] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x28u));
  /* 4910f5 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 4910f9 call 0x490810 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3968)) { c->esp -= 4; ST32(c->esp, 0x4910feu); f_490810(c); RC_CHECKRET(0x4910feu, 0x490810u, 0x4910feu); } else rc_native(c, 0x490810u); SYNC_IN_SEL(esp = c->esp, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x4910f9u); }
  /* 4910fe mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 491100 mov dword ptr [esp + 8], ecx */ ST32((uint32_t)(esp + 0x8u), ecx);
  /* 491104 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 491107 mov dword ptr [esp + 0xc], edx */ ST32((uint32_t)(esp + 0xcu), edx);
  /* 49110b mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 49110e mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 491112 fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 491116 fmul dword ptr [edi + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(edi + 0x8u));
  /* 491119 fld dword ptr [esp + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 49111d fmul dword ptr [edi + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(edi + 0x4u));
  /* 491120 faddp st(1) */ s0 = s0 + s1; ;
  /* 491122 fld dword ptr [esp + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 491126 fmul dword ptr [edi] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(edi));
  /* 491128 faddp st(1) */ s0 = s0 + s1; ;
  /* 49112a fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s0); ;
  /* 49112e mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 491132 fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 491136 fmul dword ptr [esi + 0x2c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esi + 0x2cu));
  /* 491139 fld dword ptr [esp + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 49113d fmul dword ptr [esi + 0x28] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esi + 0x28u));
  /* 491140 faddp st(1) */ s0 = s0 + s1; ;
  /* 491142 fld dword ptr [esp + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 491146 fmul dword ptr [esi + 0x24] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esi + 0x24u));
  /* 491149 faddp st(1) */ s0 = s0 + s1; ;
  /* 49114b fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s0); ;
  /* 49114f mov edx, dword ptr [esp + 0x24] */ edx = LD32((uint32_t)(esp + 0x24u));
  /* 491153 fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 491157 fmul dword ptr [esi + 0x38] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esi + 0x38u));
  /* 49115a fld dword ptr [esp + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 49115e mov dword ptr [esp + 0xc], edx */ ST32((uint32_t)(esp + 0xcu), edx);
  /* 491162 fmul dword ptr [esi + 0x34] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esi + 0x34u));
  /* 491165 faddp st(1) */ s0 = s0 + s1; ;
  /* 491167 fld dword ptr [esp + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 49116b mov dword ptr [esp + 8], ecx */ ST32((uint32_t)(esp + 0x8u), ecx);
  /* 49116f fmul dword ptr [esi + 0x30] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esi + 0x30u));
  /* 491172 faddp st(1) */ s0 = s0 + s1; ;
  /* 491174 fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s0); ;
  /* 491178 mov eax, dword ptr [esp + 0x28] */ eax = LD32((uint32_t)(esp + 0x28u));
  /* 49117c mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 491180 fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 491184 fmul dword ptr [esp + 0x10] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 491188 fld dword ptr [esp + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 49118c fmul dword ptr [esp + 0xc] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 491190 faddp st(1) */ s0 = s0 + s1; ;
  /* 491192 fld dword ptr [esp + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 491196 fmul dword ptr [esp + 8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 49119a faddp st(1) */ s0 = s0 + s1; ;
  /* 49119c fcom dword ptr [0x86f854] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x86f854u)));
  /* 4911a2 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 4911a4 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4911a7 jne 0x4911cf */ if (!zf) { goto L_4911cf; }
  /* 4911a9 fsqrt  */ s0 = rc_fsqrt(s0);
  /* 4911ab fdivr dword ptr [0x86f840] */ s0 = (rc_ff)LDF32((uint32_t)(0x86f840u)) / s0;
  /* 4911b1 fld dword ptr [esp + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 4911b5 fmul st(1) */ s1 = s1 * s0;
  /* 4911b7 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s1); ;
  /* 4911bb fld dword ptr [esp + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 4911bf fmul st(1) */ s1 = s1 * s0;
  /* 4911c1 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s1); ;
  /* 4911c5 fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 4911c9 fmul st(1) */ s1 = s1 * s0;
  /* 4911cb fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s1); ;
L_4911cf:
  /* 4911cf push 0x91f84c */ { uint32_t v = 0x91f84cu; esp -= 4; ST32(esp, v); }
  /* 4911d4 fstp st(0) */ s0 = s0; ;
  /* 4911d6 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 4911da push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4911db add esi, 0x3c */ { uint32_t a = esi, b = 0x3cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4911de push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4911df call 0x593880 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(ecx), RC_POISON(edx), RC_POISON(esi)); if (RC_ON(10827)) { c->esp -= 4; ST32(c->esp, 0x4911e4u); f_593880(c); RC_CHECKRET(0x4911e4u, 0x593880u, 0x4911e4u); } else rc_native(c, 0x593880u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 1, 0x4911dfu); s0 = ST(0); FPOP(); }
  /* 4911e4 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4911e7 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4911e8 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4911e9 add esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4911ec ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x491060u); RC_RETCHK(edi, 0x491060u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4911f0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3977);
  /* 4911f0 mov eax, dword ptr [esp + 0x44] */ eax = LD32((uint32_t)(esp + 0x44u));
  /* 4911f4 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4911f5 mov ebx, ecx */ ebx = ecx;
  /* 4911f7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4911f8 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4911f9 mov ecx, 0xf */ ecx = 0xfu;
  /* 4911fe lea esi, [esp + 0x10] */ esi = (uint32_t)(esp + 0x10u);
  /* 491202 mov edi, ebx */ edi = ebx;
  /* 491204 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 491206 mov edi, dword ptr [esp + 0x4c] */ edi = LD32((uint32_t)(esp + 0x4cu));
  /* 49120a mov dword ptr [ebx + 0x4c], edi */ ST32((uint32_t)(ebx + 0x4cu), edi);
  /* 49120d mov dword ptr [ebx + 0x48], eax */ ST32((uint32_t)(ebx + 0x48u), eax);
  /* 491210 mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 491213 shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 491216 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 491219 je 0x491224 */ if (zf) { goto L_491224; }
  /* 49121b push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 49121d mov ecx, edi */ ecx = edi;
  /* 49121f call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x491224u); f_4db590(c); RC_CHECKRET(0x491224u, 0x4db590u, 0x491224u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x49121fu); }
L_491224:
  /* 491224 mov esi, dword ptr [ebx + 0x48] */ esi = LD32((uint32_t)(ebx + 0x48u));
  /* 491227 mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 49122a shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 49122d test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 491230 je 0x49123b */ if (zf) { goto L_49123b; }
  /* 491232 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 491234 mov ecx, esi */ ecx = esi;
  /* 491236 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x49123bu); f_4db590(c); RC_CHECKRET(0x49123bu, 0x4db590u, 0x49123bu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x491236u); }
L_49123b:
  /* 49123b mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 49123e fld dword ptr [ecx + 0x30] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x30u)));
  /* 491241 mov eax, dword ptr [edi + 0x14] */ eax = LD32((uint32_t)(edi + 0x14u));
  /* 491244 fsub dword ptr [eax + 0x30] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0x30u));
  /* 491247 add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 49124a add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 49124d lea esi, [ebx + 0x3c] */ esi = (uint32_t)(ebx + 0x3cu);
  /* 491250 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 491254 lea edi, [ebx + 0x18] */ edi = (uint32_t)(ebx + 0x18u);
  /* 491257 fld dword ptr [ecx + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 49125a fsub dword ptr [eax + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 49125d fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 491261 mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 491265 fld dword ptr [ecx + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 491268 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 49126c fsub dword ptr [eax + 8] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 49126f mov eax, esi */ eax = esi;
  /* 491271 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 491273 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 491276 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 49127a mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 49127e mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 491281 mov ecx, edi */ ecx = edi;
  /* 491283 mov edx, esi */ edx = esi;
  /* 491285 lea eax, [esp + 0x10] */ eax = (uint32_t)(esp + 0x10u);
  /* 491289 call 0x490810 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3968)) { c->esp -= 4; ST32(c->esp, 0x49128eu); f_490810(c); RC_CHECKRET(0x49128eu, 0x490810u, 0x49128eu); } else rc_native(c, 0x490810u); SYNC_IN_SEL(esp = c->esp, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x491289u); }
  /* 49128e mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 491290 mov edx, esi */ edx = esi;
  /* 491292 mov dword ptr [edx], ecx */ ST32((uint32_t)(edx), ecx);
  /* 491294 mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 491297 mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 49129a mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 49129d mov dword ptr [edx + 8], eax */ ST32((uint32_t)(edx + 0x8u), eax);
  /* 4912a0 fld dword ptr [edi + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0x8u)));
  /* 4912a3 fmul dword ptr [esi + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 4912a6 mov ecx, esi */ ecx = esi;
  /* 4912a8 fld dword ptr [edi + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(edi + 0x4u)));
  /* 4912ab fmul dword ptr [esi + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 4912ae faddp st(1) */ s0 = s0 + s1; ;
  /* 4912b0 fld dword ptr [edi] */ s1 = ((rc_ff)LDF32((uint32_t)(edi)));
  /* 4912b2 fmul dword ptr [esi] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esi));
  /* 4912b4 faddp st(1) */ s0 = s0 + s1; ;
  /* 4912b6 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 4912ba mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 4912be fld dword ptr [ebx + 0x2c] */ s0 = ((rc_ff)LDF32((uint32_t)(ebx + 0x2cu)));
  /* 4912c1 fmul dword ptr [esi + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 4912c4 fld dword ptr [ebx + 0x28] */ s1 = ((rc_ff)LDF32((uint32_t)(ebx + 0x28u)));
  /* 4912c7 fmul dword ptr [esi + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 4912ca faddp st(1) */ s0 = s0 + s1; ;
  /* 4912cc fld dword ptr [esi] */ s1 = ((rc_ff)LDF32((uint32_t)(esi)));
  /* 4912ce fmul dword ptr [ebx + 0x24] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(ebx + 0x24u));
  /* 4912d1 faddp st(1) */ s0 = s0 + s1; ;
  /* 4912d3 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 4912d7 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 4912db fld dword ptr [ebx + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(ebx + 0x38u)));
  /* 4912de fmul dword ptr [esi + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 4912e1 fld dword ptr [ebx + 0x34] */ s1 = ((rc_ff)LDF32((uint32_t)(ebx + 0x34u)));
  /* 4912e4 fmul dword ptr [esi + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 4912e7 faddp st(1) */ s0 = s0 + s1; ;
  /* 4912e9 fld dword ptr [esi] */ s1 = ((rc_ff)LDF32((uint32_t)(esi)));
  /* 4912eb fmul dword ptr [ebx + 0x30] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(ebx + 0x30u));
  /* 4912ee mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 4912f0 mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 4912f3 faddp st(1) */ s0 = s0 + s1; ;
  /* 4912f5 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 4912f9 mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 4912fd mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 491300 call 0x4016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(38)) { c->esp -= 4; ST32(c->esp, 0x491305u); f_4016c0(c); RC_CHECKRET(0x491305u, 0x4016c0u, 0x491305u); } else rc_native(c, 0x4016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x491300u); }
  /* 491305 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 491306 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 491307 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 491309 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 49130a ret 0x44 */ c->target = LD32(esp); esp += 72; RC_RETCHK(ebx, 0x4911f0u); RC_RETCHK(esi, 0x4911f0u); RC_RETCHK(edi, 0x4911f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_491310(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3978);
  /* 491310 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x491310u); RC_RETCHK(ecx, 0x491310u); RC_RETCHK(edx, 0x491310u); RC_RETCHK(ebx, 0x491310u); RC_RETCHK(ebp, 0x491310u); RC_RETCHK(esi, 0x491310u); RC_RETCHK(edi, 0x491310u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_491320(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3979);
  /* 491320 sub esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 491323 mov ecx, dword ptr [esp + 0x30] */ ecx = LD32((uint32_t)(esp + 0x30u));
  /* 491327 mov eax, ecx */ eax = ecx;
  /* 491329 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 49132b mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 49132f fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 491333 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 491336 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 491339 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 49133d mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 491341 fld dword ptr [esp + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 491345 fld dword ptr [esp + 0x18] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 491349 fmul dword ptr [esp + 0x18] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 49134d fld st(1) */ s3 = (s1);
  /* 49134f fmul st(2) */ s3 = s3 * s1;
  /* 491351 faddp st(1) */ s2 = s2 + s3; ;
  /* 491353 fld st(2) */ s3 = (s0);
  /* 491355 fmul st(3) */ s3 = s3 * s0;
  /* 491357 faddp st(1) */ s2 = s2 + s3; ;
  /* 491359 fcom dword ptr [0x86f854] */ FCMP(s2, (rc_ff)LDF32((uint32_t)(0x86f854u)));
  /* 49135f fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(3)) & 0xffffu) << 0);
  /* 491361 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 491364 jne 0x491382 */ if (!zf) { goto L_491382; }
  /* 491366 fsqrt  */ s2 = rc_fsqrt(s2);
  /* 491368 fdivr dword ptr [0x86f840] */ s2 = (rc_ff)LDF32((uint32_t)(0x86f840u)) / s2;
  /* 49136e fld st(0) */ s3 = (s2);
  /* 491370 fmulp st(3) */ s0 = s0 * s3; ;
  /* 491372 fxch st(1) */ { f80 t = s2; s2 = s1; s1 = t; }
  /* 491374 fmul st(1) */ s2 = s2 * s1;
  /* 491376 fxch st(1) */ { f80 t = s2; s2 = s1; s1 = t; }
  /* 491378 fld dword ptr [esp + 0x18] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 49137c fmul st(1) */ s3 = s3 * s2;
  /* 49137e fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s3); ;
L_491382:
  /* 491382 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 491383 fstp st(0) */ s2 = s2; ;
  /* 491385 mov esi, dword ptr [esp + 0x30] */ esi = LD32((uint32_t)(esp + 0x30u));
  /* 491389 mov edx, esi */ edx = esi;
  /* 49138b mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 49138d mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 491391 fld dword ptr [esp + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 491395 mov eax, dword ptr [edx + 4] */ eax = LD32((uint32_t)(edx + 0x4u));
  /* 491398 mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 49139b mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 49139f fld dword ptr [esp + 0x10] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 4913a3 fmul dword ptr [esp + 0x10] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 4913a7 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 4913ab fld dword ptr [esp + 0xc] */ s4 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 4913af fmul dword ptr [esp + 0xc] */ s4 = s4 * (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 4913b3 faddp st(1) */ s3 = s3 + s4; ;
  /* 4913b5 fld st(1) */ s4 = (s2);
  /* 4913b7 fmul st(2) */ s4 = s4 * s2;
  /* 4913b9 faddp st(1) */ s3 = s3 + s4; ;
  /* 4913bb fcom dword ptr [0x86f854] */ FCMP(s3, (rc_ff)LDF32((uint32_t)(0x86f854u)));
  /* 4913c1 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(4)) & 0xffffu) << 0);
  /* 4913c3 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4913c6 jne 0x4913e8 */ if (!zf) { goto L_4913e8; }
  /* 4913c8 fsqrt  */ s3 = rc_fsqrt(s3);
  /* 4913ca fdivr dword ptr [0x86f840] */ s3 = (rc_ff)LDF32((uint32_t)(0x86f840u)) / s3;
  /* 4913d0 fld st(0) */ s4 = (s3);
  /* 4913d2 fmulp st(2) */ s2 = s2 * s4; ;
  /* 4913d4 fld dword ptr [esp + 0xc] */ s4 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 4913d8 fmul st(1) */ s4 = s4 * s3;
  /* 4913da fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s4); ;
  /* 4913de fld dword ptr [esp + 0x10] */ s4 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 4913e2 fmul st(1) */ s4 = s4 * s3;
  /* 4913e4 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s4); ;
L_4913e8:
  /* 4913e8 fstp st(0) */ s3 = s3; ;
  /* 4913ea fadd st(2) */ s2 = s2 + s0;
  /* 4913ec fld dword ptr [esp + 0xc] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 4913f0 fadd st(2) */ s3 = s3 + s1;
  /* 4913f2 fld dword ptr [esp + 0x10] */ s4 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 4913f6 fadd dword ptr [esp + 0x1c] */ s4 = s4 + (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 4913fa fld st(0) */ s5 = (s4);
  /* 4913fc fmul st(1) */ s5 = s5 * s4;
  /* 4913fe fld st(2) */ s6 = (s3);
  /* 491400 fmul st(3) */ s6 = s6 * s3;
  /* 491402 faddp st(1) */ s5 = s5 + s6; ;
  /* 491404 fld st(3) */ s6 = (s2);
  /* 491406 fmul st(4) */ s6 = s6 * s2;
  /* 491408 faddp st(1) */ s5 = s5 + s6; ;
  /* 49140a fcom dword ptr [0x86f854] */ FCMP(s5, (rc_ff)LDF32((uint32_t)(0x86f854u)));
  /* 491410 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(6)) & 0xffffu) << 0);
  /* 491412 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 491415 jne 0x49142f */ if (!zf) { goto L_49142f; }
  /* 491417 fsqrt  */ s5 = rc_fsqrt(s5);
  /* 491419 fdivr dword ptr [0x86f840] */ s5 = (rc_ff)LDF32((uint32_t)(0x86f840u)) / s5;
  /* 49141f fxch st(3) */ { f80 t = s5; s5 = s2; s2 = t; }
  /* 491421 fmul st(3) */ s5 = s5 * s2;
  /* 491423 fxch st(3) */ { f80 t = s5; s5 = s2; s2 = t; }
  /* 491425 fxch st(2) */ { f80 t = s5; s5 = s3; s3 = t; }
  /* 491427 fmul st(2) */ s5 = s5 * s3;
  /* 491429 fxch st(2) */ { f80 t = s5; s5 = s3; s3 = t; }
  /* 49142b fmulp st(1) */ s4 = s4 * s5; ;
  /* 49142d jmp 0x491431 */ goto L_491431;
L_49142f:
  /* 49142f fstp st(0) */ s5 = s5; ;
L_491431:
  /* 491431 fld dword ptr [esp + 0x1c] */ s5 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 491435 fmul st(1) */ s5 = s5 * s4;
  /* 491437 fld st(2) */ s6 = (s3);
  /* 491439 fmul st(5) */ s6 = s6 * s1;
  /* 49143b faddp st(1) */ s5 = s5 + s6; ;
  /* 49143d fld st(3) */ s6 = (s2);
  /* 49143f fmul st(6) */ s6 = s6 * s0;
  /* 491441 faddp st(1) */ s5 = s5 + s6; ;
  /* 491443 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s5); ;
  /* 491447 fld st(0) */ s5 = (s4);
  /* 491449 fmul st(4) */ s5 = s5 * s1;
  /* 49144b fld st(2) */ s6 = (s3);
  /* 49144d fmul dword ptr [esp + 0x1c] */ s6 = s6 * (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 491451 fsubp st(1) */ s5 = s5 - s6; ;
  /* 491453 fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s5); ;
  /* 491457 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 49145b fld dword ptr [esp + 0x1c] */ s5 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 49145f mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 491463 fmul st(3) */ s5 = s5 * s2;
  /* 491465 fxch st(1) */ { f80 t = s5; s5 = s4; s4 = t; }
  /* 491467 fmul st(5) */ s5 = s5 * s0;
  /* 491469 fsubp st(1) */ s4 = s4 - s5; ;
  /* 49146b fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s4); ;
  /* 49146f mov edx, dword ptr [esp + 0x24] */ edx = LD32((uint32_t)(esp + 0x24u));
  /* 491473 mov dword ptr [esp + 0xc], edx */ ST32((uint32_t)(esp + 0xcu), edx);
  /* 491477 fmul st(3) */ s3 = s3 * s0;
  /* 491479 fxch st(2) */ { f80 t = s3; s3 = s1; s1 = t; }
  /* 49147b fmul st(1) */ s3 = s3 * s2;
  /* 49147d fsubp st(2) */ s1 = s1 - s3; ;
  /* 49147f fxch st(1) */ { f80 t = s2; s2 = s1; s1 = t; }
  /* 491481 fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s2); ;
  /* 491485 mov eax, dword ptr [esp + 0x28] */ eax = LD32((uint32_t)(esp + 0x28u));
  /* 491489 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 49148d fstp st(0) */ s1 = s1; ;
  /* 49148f fstp st(0) */ s0 = s0; ;
  /* 491491 fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 491495 fmul dword ptr [esp + 0x10] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 491499 fld dword ptr [esp + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 49149d fmul dword ptr [esp + 0xc] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 4914a1 faddp st(1) */ s0 = s0 + s1; ;
  /* 4914a3 fld dword ptr [esp + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 4914a7 fmul dword ptr [esp + 8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 4914ab faddp st(1) */ s0 = s0 + s1; ;
  /* 4914ad fsqrt  */ s0 = rc_fsqrt(s0);
  /* 4914af fst dword ptr [esp + 0x34] */ STF32((uint32_t)(esp + 0x34u), s0);
  /* 4914b3 fcomp dword ptr [0x8711fc] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x8711fcu))); ;
  /* 4914b9 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 4914bb test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4914be jp 0x4914c7 */ if (pf) { goto L_4914c7; }
  /* 4914c0 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 4914c2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4914c3 add esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4914c6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x491320u); RC_RETCHK(ebp, 0x491320u); RC_RETCHK(edi, 0x491320u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_4914c7:
  /* 4914c7 fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 4914cd mov edx, dword ptr [esp + 0x34] */ edx = LD32((uint32_t)(esp + 0x34u));
  /* 4914d1 fdiv dword ptr [esp + 0x34] */ s0 = s0 / (rc_ff)LDF32((uint32_t)(esp + 0x34u));
  /* 4914d5 lea eax, [esp + 8] */ eax = (uint32_t)(esp + 0x8u);
  /* 4914d9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4914da push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4914db lea ecx, [esp + 0x28] */ ecx = (uint32_t)(esp + 0x28u);
  /* 4914df push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4914e0 mov dword ptr [esp + 0x3c], edx */ ST32((uint32_t)(esp + 0x3cu), edx);
  /* 4914e4 fld dword ptr [esp + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 4914e8 fmul st(1) */ s1 = s1 * s0;
  /* 4914ea fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s1); ;
  /* 4914ee fld dword ptr [esp + 0x18] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 4914f2 fmul st(1) */ s1 = s1 * s0;
  /* 4914f4 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s1); ;
  /* 4914f8 fmul dword ptr [esp + 0x1c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 4914fc fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s0); ;
  /* 491500 call 0x401870 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(45)) { c->esp -= 4; ST32(c->esp, 0x491505u); f_401870(c); RC_CHECKRET(0x491505u, 0x401870u, 0x491505u); } else rc_native(c, 0x401870u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x491500u); }
  /* 491505 fld dword ptr [esp + 0x30] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x30u)));
  /* 491509 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 49150c fmul dword ptr [esi + 4] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 49150f fld dword ptr [esp + 0x28] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 491513 fmul dword ptr [esi + 8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 491516 faddp st(1) */ s0 = s0 + s1; ;
  /* 491518 fld dword ptr [esp + 0x20] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 49151c fmul dword ptr [esi] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esi));
  /* 49151e faddp st(1) */ s0 = s0 + s1; ;
  /* 491520 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 491526 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 491528 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 49152b jne 0x491535 */ if (!zf) { goto L_491535; }
  /* 49152d fld dword ptr [esp + 0x34] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x34u)));
  /* 491531 fchs  */ s0 = -s0;
  /* 491533 jmp 0x491539 */ goto L_491539;
L_491535:
  /* 491535 fld dword ptr [esp + 0x30] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x30u)));
L_491539:
  /* 491539 fld dword ptr [esp + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 49153d mov eax, dword ptr [esp + 0x38] */ eax = LD32((uint32_t)(esp + 0x38u));
  /* 491541 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 491545 fmul st(1) */ s1 = s1 * s0;
  /* 491547 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 491549 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 49154a fstp dword ptr [eax + 4] */ STF32((uint32_t)(eax + 0x4u), s1); ;
  /* 49154d fld dword ptr [esp + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 491551 fmul st(1) */ s1 = s1 * s0;
  /* 491553 fstp dword ptr [eax + 8] */ STF32((uint32_t)(eax + 0x8u), s1); ;
  /* 491556 fld dword ptr [esp + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 49155a fmul st(1) */ s1 = s1 * s0;
  /* 49155c fstp dword ptr [eax + 0xc] */ STF32((uint32_t)(eax + 0xcu), s1); ;
  /* 49155f mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 491561 fstp st(0) */ s0 = s0; ;
  /* 491563 add esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 491566 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x491320u); RC_RETCHK(ebp, 0x491320u); RC_RETCHK(edi, 0x491320u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_491570(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3980);
  /* 491570 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 491571 fld dword ptr [edx] */ s0 = ((rc_ff)LDF32((uint32_t)(edx)));
  /* 491573 fsub dword ptr [eax] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax));
  /* 491575 fld dword ptr [edx + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(edx + 0x4u)));
  /* 491578 fsub dword ptr [eax + 4] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 49157b fld dword ptr [edx + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(edx + 0x8u)));
  /* 49157e fsub dword ptr [eax + 8] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 491581 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 491585 fld st(0) */ s3 = (s2);
  /* 491587 fmul dword ptr [ecx + 8] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(ecx + 0x8u));
  /* 49158a fld st(2) */ s4 = (s1);
  /* 49158c fmul dword ptr [ecx + 4] */ s4 = s4 * (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 49158f faddp st(1) */ s3 = s3 + s4; ;
  /* 491591 fld st(3) */ s4 = (s0);
  /* 491593 fmul dword ptr [ecx] */ s4 = s4 * (rc_ff)LDF32((uint32_t)(ecx));
  /* 491595 faddp st(1) */ s3 = s3 + s4; ;
  /* 491597 fst dword ptr [esp] */ STF32((uint32_t)(esp), s3);
  /* 49159a fmul dword ptr [esp] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(esp));
  /* 49159d fld st(1) */ s4 = (s2);
  /* 49159f fmul st(2) */ s4 = s4 * s2;
  /* 4915a1 fld st(3) */ s5 = (s1);
  /* 4915a3 fmul st(4) */ s5 = s5 * s1;
  /* 4915a5 faddp st(1) */ s4 = s4 + s5; ;
  /* 4915a7 fld st(4) */ s5 = (s0);
  /* 4915a9 fmul st(5) */ s5 = s5 * s0;
  /* 4915ab faddp st(1) */ s4 = s4 + s5; ;
  /* 4915ad fsub dword ptr [eax] */ s4 = s4 - (rc_ff)LDF32((uint32_t)(eax));
  /* 4915af fsubp st(1) */ s3 = s3 - s4; ;
  /* 4915b1 fstp st(3) */ s0 = s3; ;
  /* 4915b3 fstp st(0) */ s2 = s2; ;
  /* 4915b5 fstp st(0) */ s1 = s1; ;
  /* 4915b7 fcom dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 4915bd fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 4915bf test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4915c2 jne 0x4915e0 */ if (!zf) { goto L_4915e0; }
  /* 4915c4 fsqrt  */ s0 = rc_fsqrt(s0);
  /* 4915c6 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 4915ca mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 4915ce mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 4915d0 fld dword ptr [esp] */ s1 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 4915d3 fchs  */ s1 = -s1;
  /* 4915d5 fsub st(1) */ s1 = s1 - s0;
  /* 4915d7 fstp dword ptr [ecx] */ STF32((uint32_t)(ecx), s1); ;
  /* 4915d9 fsub dword ptr [esp] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp));
  /* 4915dc fstp dword ptr [edx] */ STF32((uint32_t)(edx), s0); ;
  /* 4915de pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 4915df ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x491570u); RC_RETCHK(ebp, 0x491570u); RC_RETCHK(esi, 0x491570u); RC_RETCHK(edi, 0x491570u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_4915e0:
  /* 4915e0 fstp st(0) */ s0 = s0; ;
  /* 4915e2 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 4915e4 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 4915e5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x491570u); RC_RETCHK(ebp, 0x491570u); RC_RETCHK(esi, 0x491570u); RC_RETCHK(edi, 0x491570u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_4915f0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3981);
  /* 4915f0 sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4915f3 fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 4915f5 fsub dword ptr [esi] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esi));
  /* 4915f7 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 4915fb fld dword ptr [eax + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 4915fe fsub dword ptr [esi + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 491601 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 491605 fld dword ptr [eax + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 491608 fsub dword ptr [esi + 8] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 49160b fst dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0);
  /* 49160f fmul dword ptr [esp + 0x10] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 491613 fld dword ptr [esp + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 491617 fmul dword ptr [esp + 8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 49161b faddp st(1) */ s0 = s0 + s1; ;
  /* 49161d fld dword ptr [esp + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 491621 fmul dword ptr [esp + 0xc] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 491625 faddp st(1) */ s0 = s0 + s1; ;
  /* 491627 fcom dword ptr [0x86f854] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x86f854u)));
  /* 49162d fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 49162f test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 491632 jne 0x49165a */ if (!zf) { goto L_49165a; }
  /* 491634 fsqrt  */ s0 = rc_fsqrt(s0);
  /* 491636 fdivr dword ptr [0x86f840] */ s0 = (rc_ff)LDF32((uint32_t)(0x86f840u)) / s0;
  /* 49163c fld dword ptr [esp + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 491640 fmul st(1) */ s1 = s1 * s0;
  /* 491642 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s1); ;
  /* 491646 fld dword ptr [esp + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 49164a fmul st(1) */ s1 = s1 * s0;
  /* 49164c fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s1); ;
  /* 491650 fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 491654 fmul st(1) */ s1 = s1 * s0;
  /* 491656 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s1); ;
L_49165a:
  /* 49165a lea eax, [esp + 4] */ eax = (uint32_t)(esp + 0x4u);
  /* 49165e fstp st(0) */ s0 = s0; ;
  /* 491660 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 491661 mov eax, dword ptr [esp + 0x28] */ eax = LD32((uint32_t)(esp + 0x28u));
  /* 491665 lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 491669 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 49166a lea edx, [esp + 0x30] */ edx = (uint32_t)(esp + 0x30u);
  /* 49166e push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 49166f lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 491673 mov edx, esi */ edx = esi;
  /* 491675 call 0x491570 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3980)) { c->esp -= 4; ST32(c->esp, 0x49167au); f_491570(c); RC_CHECKRET(0x49167au, 0x491570u, 0x49167au); } else rc_native(c, 0x491570u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x491675u); }
  /* 49167a add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 49167d test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 49167f je 0x49170d */ if (zf) { goto L_49170d; }
  /* 491685 fld dword ptr [esp] */ s0 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 491688 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 49168e fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 491690 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 491693 jne 0x4916ac */ if (!zf) { goto L_4916ac; }
  /* 491695 fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 491699 fmul dword ptr [esp] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp));
  /* 49169c fld dword ptr [esp + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 4916a0 fmul dword ptr [esp] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp));
  /* 4916a3 fld dword ptr [esp + 0x10] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 4916a7 fmul dword ptr [esp] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp));
  /* 4916aa jmp 0x4916d5 */ goto L_4916d5;
L_4916ac:
  /* 4916ac fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 4916b0 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 4916b6 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 4916b8 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4916bb jne 0x49170d */ if (!zf) { goto L_49170d; }
  /* 4916bd fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 4916c1 fmul dword ptr [esp + 4] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x4u));
  /* 4916c5 fld dword ptr [esp + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 4916c9 fmul dword ptr [esp + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x4u));
  /* 4916cd fld dword ptr [esp + 0x10] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 4916d1 fmul dword ptr [esp + 4] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp + 0x4u));
L_4916d5:
  /* 4916d5 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s2); ;
  /* 4916d9 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 4916db fadd dword ptr [esi] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esi));
  /* 4916dd fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s1); ;
  /* 4916e1 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 4916e5 fadd dword ptr [esi + 4] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 4916e8 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 4916ec mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 4916f0 fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 4916f4 fadd dword ptr [esi + 8] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 4916f7 mov dword ptr [edi], eax */ ST32((uint32_t)(edi), eax);
  /* 4916f9 mov dword ptr [edi + 4], ecx */ ST32((uint32_t)(edi + 0x4u), ecx);
  /* 4916fc mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 4916fe fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 491702 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 491706 mov dword ptr [edi + 8], edx */ ST32((uint32_t)(edi + 0x8u), edx);
  /* 491709 add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 49170c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4915f0u); RC_RETCHK(ebp, 0x4915f0u); RC_RETCHK(esi, 0x4915f0u); RC_RETCHK(edi, 0x4915f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_49170d:
  /* 49170d xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 49170f add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 491712 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4915f0u); RC_RETCHK(ebp, 0x4915f0u); RC_RETCHK(esi, 0x4915f0u); RC_RETCHK(edi, 0x4915f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_491720(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3982);
  /* 491720 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 491721 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 491722 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 491723 mov edi, dword ptr [esp + 0x10] */ edi = LD32((uint32_t)(esp + 0x10u));
  /* 491727 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 491728 mov esi, ecx */ esi = ecx;
  /* 49172a xor bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ebx = (ebx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 49172c call 0x4ad070 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4891)) { c->esp -= 4; ST32(c->esp, 0x491731u); f_4ad070(c); RC_CHECKRET(0x491731u, 0x4ad070u, 0x491731u); } else rc_native(c, 0x4ad070u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 491731 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 491733 je 0x491737 */ if (zf) { goto L_491737; }
  /* 491735 mov bl, 1 */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
L_491737:
  /* 491737 lea eax, [edi + 8] */ eax = (uint32_t)(edi + 0x8u);
  /* 49173a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 49173b lea ecx, [esi + 8] */ ecx = (uint32_t)(esi + 0x8u);
  /* 49173e call 0x4ad070 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4891)) { c->esp -= 4; ST32(c->esp, 0x491743u); f_4ad070(c); RC_CHECKRET(0x491743u, 0x4ad070u, 0x491743u); } else rc_native(c, 0x4ad070u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 491743 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 491745 je 0x491749 */ if (zf) { goto L_491749; }
  /* 491747 mov bl, 1 */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
L_491749:
  /* 491749 add edi, 0x10 */ { uint32_t a = edi, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 49174c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 49174d lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 491750 call 0x4ad070 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4891)) { c->esp -= 4; ST32(c->esp, 0x491755u); f_4ad070(c); RC_CHECKRET(0x491755u, 0x4ad070u, 0x491755u); } else rc_native(c, 0x4ad070u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 491755 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 491757 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 491759 jne 0x49175d */ if (!zf) { goto L_49175d; }
  /* 49175b mov al, bl */ eax = (eax & 0xffffff00u) | (((uint32_t)((ebx & 0xffu)) & 0xffu) << 0);
L_49175d:
  /* 49175d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 49175e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 49175f pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 491760 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x491720u); RC_RETCHK(ebp, 0x491720u); RC_RETCHK(esi, 0x491720u); RC_RETCHK(edi, 0x491720u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_491770(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3983);
  /* 491770 sub esp, 0x34 */ { uint32_t a = esp, b = 0x34u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 491773 mov ecx, dword ptr [esp + 0x38] */ ecx = LD32((uint32_t)(esp + 0x38u));
  /* 491777 mov eax, dword ptr [esp + 0x3c] */ eax = LD32((uint32_t)(esp + 0x3cu));
  /* 49177b fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 49177d mov edx, dword ptr [esp + 0x40] */ edx = LD32((uint32_t)(esp + 0x40u));
  /* 491781 fsub dword ptr [ecx] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(ecx));
  /* 491783 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 491787 fld dword ptr [eax + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 49178a fsub dword ptr [ecx + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 49178d fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 491791 fld dword ptr [eax + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 491794 mov eax, dword ptr [esp + 0x44] */ eax = LD32((uint32_t)(esp + 0x44u));
  /* 491798 fsub dword ptr [ecx + 8] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(ecx + 0x8u));
  /* 49179b fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 49179f fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 4917a1 fsub dword ptr [edx] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(edx));
  /* 4917a3 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s0); ;
  /* 4917a7 fld dword ptr [eax + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 4917aa fsub dword ptr [edx + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(edx + 0x4u));
  /* 4917ad fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s0); ;
  /* 4917b1 fld dword ptr [eax + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 4917b4 fsub dword ptr [edx + 8] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(edx + 0x8u));
  /* 4917b7 fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s0); ;
  /* 4917bb fld dword ptr [esp + 0x18] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 4917bf fmul dword ptr [esp + 0x18] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 4917c3 fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 4917c7 fmul dword ptr [esp + 0x10] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 4917cb faddp st(1) */ s0 = s0 + s1; ;
  /* 4917cd fld dword ptr [esp + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 4917d1 fmul dword ptr [esp + 0x14] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 4917d5 faddp st(1) */ s0 = s0 + s1; ;
  /* 4917d7 fstp dword ptr [esp + 0x38] */ STF32((uint32_t)(esp + 0x38u), s0); ;
  /* 4917db fld dword ptr [esp + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 4917df fmul dword ptr [esp + 0x18] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 4917e3 fld dword ptr [esp + 0x1c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 4917e7 fmul dword ptr [esp + 0x10] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 4917eb faddp st(1) */ s0 = s0 + s1; ;
  /* 4917ed fld dword ptr [esp + 0x20] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 4917f1 fmul dword ptr [esp + 0x14] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 4917f5 faddp st(1) */ s0 = s0 + s1; ;
  /* 4917f7 fstp dword ptr [esp + 0x3c] */ STF32((uint32_t)(esp + 0x3cu), s0); ;
  /* 4917fb fld dword ptr [esp + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 4917ff fmul dword ptr [esp + 0x24] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x24u));
  /* 491803 fld dword ptr [esp + 0x20] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 491807 fmul dword ptr [esp + 0x20] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 49180b faddp st(1) */ s0 = s0 + s1; ;
  /* 49180d fld dword ptr [esp + 0x1c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 491811 fmul dword ptr [esp + 0x1c] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 491815 faddp st(1) */ s0 = s0 + s1; ;
  /* 491817 fstp dword ptr [esp + 0x44] */ STF32((uint32_t)(esp + 0x44u), s0); ;
  /* 49181b fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 49181f fmul dword ptr [edx + 4] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(edx + 0x4u));
  /* 491822 fld dword ptr [esp + 0x18] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 491826 fmul dword ptr [edx + 8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(edx + 0x8u));
  /* 491829 faddp st(1) */ s0 = s0 + s1; ;
  /* 49182b fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 49182f fmul dword ptr [edx] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(edx));
  /* 491831 faddp st(1) */ s0 = s0 + s1; ;
  /* 491833 fstp dword ptr [esp + 0x40] */ STF32((uint32_t)(esp + 0x40u), s0); ;
  /* 491837 fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 49183b fmul dword ptr [ecx] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(ecx));
  /* 49183d fld dword ptr [esp + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 491841 fmul dword ptr [ecx + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 491844 faddp st(1) */ s0 = s0 + s1; ;
  /* 491846 fld dword ptr [esp + 0x18] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 49184a fmul dword ptr [ecx + 8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(ecx + 0x8u));
  /* 49184d faddp st(1) */ s0 = s0 + s1; ;
  /* 49184f fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
  /* 491852 fld dword ptr [esp + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 491856 fmul dword ptr [edx + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(edx + 0x8u));
  /* 491859 fld dword ptr [esp + 0x20] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 49185d fmul dword ptr [edx + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(edx + 0x4u));
  /* 491860 faddp st(1) */ s0 = s0 + s1; ;
  /* 491862 fld dword ptr [esp + 0x1c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 491866 fmul dword ptr [edx] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(edx));
  /* 491868 faddp st(1) */ s0 = s0 + s1; ;
  /* 49186a fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s0); ;
  /* 49186e fld dword ptr [esp + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 491872 fmul dword ptr [ecx + 4] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 491875 fld dword ptr [esp + 0x1c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 491879 fmul dword ptr [ecx] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(ecx));
  /* 49187b faddp st(1) */ s0 = s0 + s1; ;
  /* 49187d fld dword ptr [esp + 0x24] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 491881 fmul dword ptr [ecx + 8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(ecx + 0x8u));
  /* 491884 faddp st(1) */ s0 = s0 + s1; ;
  /* 491886 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 49188a fld dword ptr [esp + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 49188e fabs  */ s0 = fabs((double)(s0));
  /* 491890 fst dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0);
  /* 491894 fcomp dword ptr [0x8711fc] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x8711fcu))); ;
  /* 49189a fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 49189c test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 49189f jp 0x49190b */ if (pf) { goto L_49190b; }
  /* 4918a1 fld dword ptr [esp + 0x3c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x3cu)));
  /* 4918a5 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 4918ad fabs  */ s0 = fabs((double)(s0));
  /* 4918af fcomp dword ptr [0x8711fc] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x8711fcu))); ;
  /* 4918b5 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 4918b7 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4918ba jne 0x4918d2 */ if (!zf) { goto L_4918d2; }
  /* 4918bc fld dword ptr [esp + 0x40] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x40u)));
  /* 4918c0 fsub dword ptr [esp] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp));
  /* 4918c3 fdiv dword ptr [esp + 0x3c] */ s0 = s0 / (rc_ff)LDF32((uint32_t)(esp + 0x3cu));
  /* 4918c7 fchs  */ s0 = -s0;
  /* 4918c9 fld dword ptr [esp + 0x38] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 4918cd jmp 0x491a01 */ goto L_491a01;
L_4918d2:
  /* 4918d2 fld dword ptr [esp + 0x44] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x44u)));
  /* 4918d6 fabs  */ s0 = fabs((double)(s0));
  /* 4918d8 fcomp dword ptr [0x8711fc] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x8711fcu))); ;
  /* 4918de fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 4918e0 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4918e3 jne 0x4918fc */ if (!zf) { goto L_4918fc; }
  /* 4918e5 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 4918e9 fsub dword ptr [esp + 8] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 4918ed fdiv dword ptr [esp + 0x44] */ s0 = s0 / (rc_ff)LDF32((uint32_t)(esp + 0x44u));
  /* 4918f1 fchs  */ s0 = -s0;
  /* 4918f3 fld dword ptr [esp + 0x38] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 4918f7 jmp 0x491a01 */ goto L_491a01;
L_4918fc:
  /* 4918fc fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 491902 fld dword ptr [esp + 0x38] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 491906 jmp 0x491a01 */ goto L_491a01;
L_49190b:
  /* 49190b fld dword ptr [esp + 0x44] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x44u)));
  /* 49190f fabs  */ s0 = fabs((double)(s0));
  /* 491911 fcomp dword ptr [0x8711fc] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x8711fcu))); ;
  /* 491917 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 491919 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 49191c jp 0x491970 */ if (pf) { goto L_491970; }
  /* 49191e fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 491924 fld dword ptr [esp + 0x3c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x3cu)));
  /* 491928 fabs  */ s1 = fabs((double)(s1));
  /* 49192a fcomp dword ptr [0x8711fc] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x8711fcu))); ;
  /* 491930 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 491932 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 491935 jne 0x491948 */ if (!zf) { goto L_491948; }
  /* 491937 fld dword ptr [esp + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 49193b fsub dword ptr [esp + 8] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 49193f fdiv dword ptr [esp + 0x3c] */ s1 = s1 / (rc_ff)LDF32((uint32_t)(esp + 0x3cu));
  /* 491943 jmp 0x491a01 */ goto L_491a01;
L_491948:
  /* 491948 fld dword ptr [esp + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 49194c fcomp dword ptr [0x8711fc] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x8711fcu))); ;
  /* 491952 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 491954 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 491957 jne 0x491965 */ if (!zf) { goto L_491965; }
  /* 491959 fld dword ptr [esp + 0x40] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x40u)));
  /* 49195d fsub dword ptr [esp] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp));
  /* 491960 jmp 0x4919fd */ goto L_4919fd;
L_491965:
  /* 491965 fld dword ptr [0x871780] */ s1 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 49196b jmp 0x491a01 */ goto L_491a01;
L_491970:
  /* 491970 fld dword ptr [esp + 0x3c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x3cu)));
  /* 491974 fabs  */ s0 = fabs((double)(s0));
  /* 491976 fcomp dword ptr [0x8711fc] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x8711fcu))); ;
  /* 49197c fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 49197e test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 491981 jp 0x4919a6 */ if (pf) { goto L_4919a6; }
  /* 491983 fld dword ptr [esp + 0x40] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x40u)));
  /* 491987 fsub dword ptr [esp] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp));
  /* 49198a fdiv dword ptr [esp + 0x38] */ s0 = s0 / (rc_ff)LDF32((uint32_t)(esp + 0x38u));
  /* 49198e fstp dword ptr [esp + 0x38] */ STF32((uint32_t)(esp + 0x38u), s0); ;
  /* 491992 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 491996 fsub dword ptr [esp + 8] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 49199a fdiv dword ptr [esp + 0x44] */ s0 = s0 / (rc_ff)LDF32((uint32_t)(esp + 0x44u));
  /* 49199e fchs  */ s0 = -s0;
  /* 4919a0 fld dword ptr [esp + 0x38] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 4919a4 jmp 0x491a01 */ goto L_491a01;
L_4919a6:
  /* 4919a6 fld dword ptr [esp + 0x44] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x44u)));
  /* 4919aa fmul dword ptr [esp + 0x38] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x38u));
  /* 4919ae fld dword ptr [esp + 0x3c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x3cu)));
  /* 4919b2 fmul dword ptr [esp + 0x3c] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x3cu));
  /* 4919b6 fsubp st(1) */ s0 = s0 - s1; ;
  /* 4919b8 fld st(0) */ s1 = (s0);
  /* 4919ba fabs  */ s1 = fabs((double)(s1));
  /* 4919bc fcomp dword ptr [0x8711fc] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x8711fcu))); ;
  /* 4919c2 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 4919c4 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4919c7 jne 0x4919e6 */ if (!zf) { goto L_4919e6; }
  /* 4919c9 fld dword ptr [esp + 0x40] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x40u)));
  /* 4919cd fsub dword ptr [esp] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp));
  /* 4919d0 fmul dword ptr [esp + 0x3c] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x3cu));
  /* 4919d4 fld dword ptr [esp + 4] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 4919d8 fsub dword ptr [esp + 8] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 4919dc fmul dword ptr [esp + 0x38] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp + 0x38u));
  /* 4919e0 fsubp st(1) */ s1 = s1 - s2; ;
  /* 4919e2 fdivrp st(1) */ s0 = s1 / s0; ;
  /* 4919e4 jmp 0x4919ee */ goto L_4919ee;
L_4919e6:
  /* 4919e6 fstp st(0) */ s0 = s0; ;
  /* 4919e8 fld dword ptr [0x871934] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871934u)));
L_4919ee:
  /* 4919ee fld dword ptr [esp + 0x40] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x40u)));
  /* 4919f2 fsub dword ptr [esp] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp));
  /* 4919f5 fld dword ptr [esp + 0x3c] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x3cu)));
  /* 4919f9 fmul st(2) */ s2 = s2 * s0;
  /* 4919fb faddp st(1) */ s1 = s1 + s2; ;
L_4919fd:
  /* 4919fd fdiv dword ptr [esp + 0x38] */ s1 = s1 / (rc_ff)LDF32((uint32_t)(esp + 0x38u));
L_491a01:
  /* 491a01 mov eax, dword ptr [esp + 0x48] */ eax = LD32((uint32_t)(esp + 0x48u));
  /* 491a05 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 491a07 je 0x491a0b */ if (zf) { goto L_491a0b; }
  /* 491a09 fst dword ptr [eax] */ STF32((uint32_t)(eax), s1);
L_491a0b:
  /* 491a0b mov eax, dword ptr [esp + 0x50] */ eax = LD32((uint32_t)(esp + 0x50u));
  /* 491a0f test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 491a11 je 0x491a17 */ if (zf) { goto L_491a17; }
  /* 491a13 fld st(1) */ s2 = (s0);
  /* 491a15 fstp dword ptr [eax] */ STF32((uint32_t)(eax), s2); ;
L_491a17:
  /* 491a17 mov eax, dword ptr [esp + 0x4c] */ eax = LD32((uint32_t)(esp + 0x4cu));
  /* 491a1b test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 491a1d je 0x491a63 */ if (zf) { goto L_491a63; }
  /* 491a1f fld dword ptr [esp + 0x10] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 491a23 fmul st(1) */ s2 = s2 * s1;
  /* 491a25 fld dword ptr [esp + 0x14] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 491a29 fmul st(2) */ s3 = s3 * s1;
  /* 491a2b fld dword ptr [esp + 0x18] */ s4 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 491a2f fmul st(3) */ s4 = s4 * s1;
  /* 491a31 fstp dword ptr [esp + 0x30] */ STF32((uint32_t)(esp + 0x30u), s4); ;
  /* 491a35 fxch st(1) */ { f80 t = s3; s3 = s2; s2 = t; }
  /* 491a37 fadd dword ptr [ecx] */ s3 = s3 + (rc_ff)LDF32((uint32_t)(ecx));
  /* 491a39 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s3); ;
  /* 491a3d fadd dword ptr [ecx + 4] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 491a40 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s2); ;
  /* 491a44 fld dword ptr [esp + 0x30] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x30u)));
  /* 491a48 fadd dword ptr [ecx + 8] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(ecx + 0x8u));
  /* 491a4b mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 491a4f mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 491a51 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 491a55 mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 491a58 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s2); ;
  /* 491a5c mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 491a60 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
L_491a63:
  /* 491a63 mov eax, dword ptr [esp + 0x54] */ eax = LD32((uint32_t)(esp + 0x54u));
  /* 491a67 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 491a69 je 0x491aaf */ if (zf) { goto L_491aaf; }
  /* 491a6b fld dword ptr [esp + 0x1c] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 491a6f fmul st(2) */ s2 = s2 * s0;
  /* 491a71 fld dword ptr [esp + 0x20] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 491a75 fmul st(3) */ s3 = s3 * s0;
  /* 491a77 fld dword ptr [esp + 0x24] */ s4 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 491a7b fmul st(4) */ s4 = s4 * s0;
  /* 491a7d fstp dword ptr [esp + 0x30] */ STF32((uint32_t)(esp + 0x30u), s4); ;
  /* 491a81 fxch st(1) */ { f80 t = s3; s3 = s2; s2 = t; }
  /* 491a83 fadd dword ptr [edx] */ s3 = s3 + (rc_ff)LDF32((uint32_t)(edx));
  /* 491a85 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s3); ;
  /* 491a89 fadd dword ptr [edx + 4] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(edx + 0x4u));
  /* 491a8c fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s2); ;
  /* 491a90 mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 491a94 fld dword ptr [esp + 0x30] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x30u)));
  /* 491a98 fadd dword ptr [edx + 8] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(edx + 0x8u));
  /* 491a9b mov edx, dword ptr [esp + 0x1c] */ edx = LD32((uint32_t)(esp + 0x1cu));
  /* 491a9f mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 491aa1 mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 491aa4 fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s2); ;
  /* 491aa8 mov edx, dword ptr [esp + 0x24] */ edx = LD32((uint32_t)(esp + 0x24u));
  /* 491aac mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
L_491aaf:
  /* 491aaf fcom dword ptr [0x871780] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 491ab5 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 491ab7 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 491aba jne 0x491aec */ if (!zf) { goto L_491aec; }
  /* 491abc fcomp dword ptr [0x86f840] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x86f840u))); ;
  /* 491ac2 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 491ac4 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 491ac7 jp 0x491aee */ if (pf) { goto L_491aee; }
  /* 491ac9 fcom dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 491acf fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 491ad1 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 491ad4 jne 0x491aee */ if (!zf) { goto L_491aee; }
  /* 491ad6 fcomp dword ptr [0x86f840] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x86f840u))); ;
  /* 491adc fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 491ade test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 491ae1 jp 0x491af0 */ if (pf) { goto L_491af0; }
  /* 491ae3 mov eax, 1 */ eax = 0x1u;
  /* 491ae8 add esp, 0x34 */ { uint32_t a = esp, b = 0x34u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 491aeb ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x491770u); RC_RETCHK(ebp, 0x491770u); RC_RETCHK(esi, 0x491770u); RC_RETCHK(edi, 0x491770u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_491aec:
  /* 491aec fstp st(0) */ s1 = s1; ;
L_491aee:
  /* 491aee fstp st(0) */ s0 = s0; ;
L_491af0:
  /* 491af0 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 491af2 add esp, 0x34 */ { uint32_t a = esp, b = 0x34u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 491af5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x491770u); RC_RETCHK(ebp, 0x491770u); RC_RETCHK(esi, 0x491770u); RC_RETCHK(edi, 0x491770u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_491b00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3984);
  /* 491b00 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 491b04 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 491b05 mov esi, dword ptr [eax] */ esi = LD32((uint32_t)(eax));
  /* 491b07 mov edx, ecx */ edx = ecx;
  /* 491b09 mov dword ptr [edx], esi */ ST32((uint32_t)(edx), esi);
  /* 491b0b mov esi, dword ptr [eax + 4] */ esi = LD32((uint32_t)(eax + 0x4u));
  /* 491b0e mov dword ptr [edx + 4], esi */ ST32((uint32_t)(edx + 0x4u), esi);
  /* 491b11 mov esi, dword ptr [eax + 8] */ esi = LD32((uint32_t)(eax + 0x8u));
  /* 491b14 mov dword ptr [edx + 8], esi */ ST32((uint32_t)(edx + 0x8u), esi);
  /* 491b17 mov eax, dword ptr [eax + 0xc] */ eax = LD32((uint32_t)(eax + 0xcu));
  /* 491b1a mov dword ptr [edx + 0xc], eax */ ST32((uint32_t)(edx + 0xcu), eax);
  /* 491b1d mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 491b21 mov esi, dword ptr [eax] */ esi = LD32((uint32_t)(eax));
  /* 491b23 lea edx, [ecx + 0x10] */ edx = (uint32_t)(ecx + 0x10u);
  /* 491b26 mov dword ptr [edx], esi */ ST32((uint32_t)(edx), esi);
  /* 491b28 mov esi, dword ptr [eax + 4] */ esi = LD32((uint32_t)(eax + 0x4u));
  /* 491b2b mov dword ptr [edx + 4], esi */ ST32((uint32_t)(edx + 0x4u), esi);
  /* 491b2e mov esi, dword ptr [eax + 8] */ esi = LD32((uint32_t)(eax + 0x8u));
  /* 491b31 mov dword ptr [edx + 8], esi */ ST32((uint32_t)(edx + 0x8u), esi);
  /* 491b34 mov eax, dword ptr [eax + 0xc] */ eax = LD32((uint32_t)(eax + 0xcu));
  /* 491b37 mov dword ptr [edx + 0xc], eax */ ST32((uint32_t)(edx + 0xcu), eax);
  /* 491b3a mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 491b3e mov esi, dword ptr [eax] */ esi = LD32((uint32_t)(eax));
  /* 491b40 lea edx, [ecx + 0x20] */ edx = (uint32_t)(ecx + 0x20u);
  /* 491b43 mov dword ptr [edx], esi */ ST32((uint32_t)(edx), esi);
  /* 491b45 mov esi, dword ptr [eax + 4] */ esi = LD32((uint32_t)(eax + 0x4u));
  /* 491b48 mov dword ptr [edx + 4], esi */ ST32((uint32_t)(edx + 0x4u), esi);
  /* 491b4b mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 491b4e mov dword ptr [edx + 8], eax */ ST32((uint32_t)(edx + 0x8u), eax);
  /* 491b51 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 491b55 mov esi, dword ptr [eax] */ esi = LD32((uint32_t)(eax));
  /* 491b57 lea edx, [ecx + 0x2c] */ edx = (uint32_t)(ecx + 0x2cu);
  /* 491b5a mov dword ptr [edx], esi */ ST32((uint32_t)(edx), esi);
  /* 491b5c mov esi, dword ptr [eax + 4] */ esi = LD32((uint32_t)(eax + 0x4u));
  /* 491b5f mov dword ptr [edx + 4], esi */ ST32((uint32_t)(edx + 0x4u), esi);
  /* 491b62 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 491b65 mov dword ptr [edx + 8], eax */ ST32((uint32_t)(edx + 0x8u), eax);
  /* 491b68 mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 491b6c mov dword ptr [ecx + 0x38], edx */ ST32((uint32_t)(ecx + 0x38u), edx);
  /* 491b6f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 491b70 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(ecx, 0x491b00u); RC_RETCHK(ebx, 0x491b00u); RC_RETCHK(ebp, 0x491b00u); RC_RETCHK(esi, 0x491b00u); RC_RETCHK(edi, 0x491b00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->esi = esi); return;
}

void f_491b80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3985);
  /* 491b80 sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 491b83 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 491b84 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 491b85 mov edi, dword ptr [esp + 0x2c] */ edi = LD32((uint32_t)(esp + 0x2cu));
  /* 491b89 mov esi, ecx */ esi = ecx;
  /* 491b8b mov ecx, dword ptr [esp + 0x30] */ ecx = LD32((uint32_t)(esp + 0x30u));
  /* 491b8f push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 491b94 lea eax, [ecx + 0x30] */ eax = (uint32_t)(ecx + 0x30u);
  /* 491b97 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 491b98 lea edx, [edi + 0x30] */ edx = (uint32_t)(edi + 0x30u);
  /* 491b9b push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 491b9c lea eax, [esp + 0x14] */ eax = (uint32_t)(esp + 0x14u);
  /* 491ba0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 491ba1 call 0x5be3e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11707)) { c->esp -= 4; ST32(c->esp, 0x491ba6u); f_5be3e0(c); RC_CHECKRET(0x491ba6u, 0x5be3e0u, 0x491ba6u); } else rc_native(c, 0x5be3e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 491ba6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 491ba7 lea ecx, [esp + 0x28] */ ecx = (uint32_t)(esp + 0x28u);
  /* 491bab push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 491bac mov ecx, edi */ ecx = edi;
  /* 491bae call 0x5be3e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11707)) { c->esp -= 4; ST32(c->esp, 0x491bb3u); f_5be3e0(c); RC_CHECKRET(0x491bb3u, 0x5be3e0u, 0x491bb3u); } else rc_native(c, 0x5be3e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 491bb3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 491bb4 mov ecx, esi */ ecx = esi;
  /* 491bb6 call 0x491b00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3984)) { c->esp -= 4; ST32(c->esp, 0x491bbbu); f_491b00(c); RC_CHECKRET(0x491bbbu, 0x491b00u, 0x491bbbu); } else rc_native(c, 0x491b00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 491bbb pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 491bbc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 491bbd add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 491bc0 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x491b80u); RC_RETCHK(edi, 0x491b80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_491bd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3986);
  /* 491bd0 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 491bd3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 491bd4 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 491bd5 mov edi, dword ptr [esp + 0x1c] */ edi = LD32((uint32_t)(esp + 0x1cu));
  /* 491bd9 lea eax, [esp + 8] */ eax = (uint32_t)(esp + 0x8u);
  /* 491bdd mov esi, ecx */ esi = ecx;
  /* 491bdf push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 491be0 mov ecx, edi */ ecx = edi;
  /* 491be2 call 0x5be3e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11707)) { c->esp -= 4; ST32(c->esp, 0x491be7u); f_5be3e0(c); RC_CHECKRET(0x491be7u, 0x5be3e0u, 0x491be7u); } else rc_native(c, 0x5be3e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 491be7 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 491be9 lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 491bec mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 491bee mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 491bf1 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 491bf4 mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 491bf7 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 491bfa mov eax, dword ptr [eax + 0xc] */ eax = LD32((uint32_t)(eax + 0xcu));
  /* 491bfd add edi, 0x30 */ { uint32_t a = edi, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 491c00 mov dword ptr [ecx + 0xc], eax */ ST32((uint32_t)(ecx + 0xcu), eax);
  /* 491c03 mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 491c05 add esi, 0x2c */ { uint32_t a = esi, b = 0x2cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 491c08 mov dword ptr [esi], ecx */ ST32((uint32_t)(esi), ecx);
  /* 491c0a mov edx, dword ptr [edi + 4] */ edx = LD32((uint32_t)(edi + 0x4u));
  /* 491c0d mov dword ptr [esi + 4], edx */ ST32((uint32_t)(esi + 0x4u), edx);
  /* 491c10 mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 491c13 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 491c14 mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 491c17 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 491c18 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 491c1b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x491bd0u); RC_RETCHK(edi, 0x491bd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_491c20(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3987);
  /* 491c20 sub esp, 0x68 */ { uint32_t a = esp, b = 0x68u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 491c23 mov eax, dword ptr [esp + 0x70] */ eax = LD32((uint32_t)(esp + 0x70u));
  /* 491c27 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 491c28 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 491c29 mov esi, ecx */ esi = ecx;
  /* 491c2b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 491c2c lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 491c2f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 491c30 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 491c34 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 491c35 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 491c36 call 0x588630 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx)); if (RC_ON(10487)) { c->esp -= 4; ST32(c->esp, 0x491c3bu); f_588630(c); RC_CHECKRET(0x491c3bu, 0x588630u, 0x491c3bu); } else rc_native(c, 0x588630u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x491c36u); }
  /* 491c3b fld dword ptr [esi + 0x2c] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x2cu)));
  /* 491c3e fsub dword ptr [esi + 0x20] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esi + 0x20u));
  /* 491c41 mov eax, dword ptr [esi + 0x38] */ eax = LD32((uint32_t)(esi + 0x38u));
  /* 491c44 fld dword ptr [esi + 0x30] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x30u)));
  /* 491c47 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 491c4a fsub dword ptr [esi + 0x24] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esi + 0x24u));
  /* 491c4d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 491c4e fld dword ptr [esi + 0x34] */ s2 = ((rc_ff)LDF32((uint32_t)(esi + 0x34u)));
  /* 491c51 lea ecx, [esp + 0x24] */ ecx = (uint32_t)(esp + 0x24u);
  /* 491c55 fsub dword ptr [esi + 0x28] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(esi + 0x28u));
  /* 491c58 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 491c59 lea edx, [esp + 0x10] */ edx = (uint32_t)(esp + 0x10u);
  /* 491c5d push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 491c5e fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s2); ;
  /* 491c62 lea ecx, [esp + 0x3c] */ ecx = (uint32_t)(esp + 0x3cu);
  /* 491c66 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 491c68 fmul dword ptr [esp + 0x84] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x84u));
  /* 491c6f fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s1); ;
  /* 491c73 fmul dword ptr [esp + 0x84] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x84u));
  /* 491c7a fld dword ptr [esp + 0x1c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 491c7e fmul dword ptr [esp + 0x84] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x84u));
  /* 491c85 fld dword ptr [esp + 0x20] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 491c89 fadd dword ptr [esi + 0x20] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(esi + 0x20u));
  /* 491c8c fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s2); ;
  /* 491c90 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 491c92 fadd dword ptr [esi + 0x24] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esi + 0x24u));
  /* 491c95 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s1); ;
  /* 491c99 fadd dword ptr [esi + 0x28] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x28u));
  /* 491c9c fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s0); ;
  /* 491ca0 call 0x5c76f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11961)) { c->esp -= 4; ST32(c->esp, 0x491ca5u); f_5c76f0(c); RC_CHECKRET(0x491ca5u, 0x5c76f0u, 0x491ca5u); } else rc_native(c, 0x5c76f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x491ca0u); }
  /* 491ca5 mov eax, dword ptr [esp + 0x74] */ eax = LD32((uint32_t)(esp + 0x74u));
  /* 491ca9 mov ecx, 0x10 */ ecx = 0x10u;
  /* 491cae lea esi, [esp + 0x30] */ esi = (uint32_t)(esp + 0x30u);
  /* 491cb2 mov edi, eax */ edi = eax;
  /* 491cb4 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 491cb6 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 491cb7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 491cb8 add esp, 0x68 */ { uint32_t a = esp, b = 0x68u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 491cbb ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x491c20u); RC_RETCHK(edi, 0x491c20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_491cc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3988);
  /* 491cc0 mov eax, ecx */ eax = ecx;
  /* 491cc2 mov ecx, 0x3f800000 */ ecx = 0x3f800000u;
  /* 491cc7 mov dword ptr [eax + 0xc], ecx */ ST32((uint32_t)(eax + 0xcu), ecx);
  /* 491cca mov edx, 0xbf800000 */ edx = 0xbf800000u;
  /* 491ccf mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 491cd2 mov dword ptr [eax + 0x10], edx */ ST32((uint32_t)(eax + 0x10u), edx);
  /* 491cd5 mov dword ptr [eax + 0x14], ecx */ ST32((uint32_t)(eax + 0x14u), ecx);
  /* 491cd8 mov dword ptr [eax], 0xbf4ccccd */ ST32((uint32_t)(eax), 0xbf4ccccdu);
  /* 491cde mov dword ptr [eax + 4], 0x3f4ccccd */ ST32((uint32_t)(eax + 0x4u), 0x3f4ccccdu);
  /* 491ce5 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 491ce7 mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 491cea mov dword ptr [eax + 0xc], ecx */ ST32((uint32_t)(eax + 0xcu), ecx);
  /* 491ced mov dword ptr [eax + 0x10], edx */ ST32((uint32_t)(eax + 0x10u), edx);
  /* 491cf0 mov dword ptr [eax + 0x14], ecx */ ST32((uint32_t)(eax + 0x14u), ecx);
  /* 491cf3 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x491cc0u); RC_RETCHK(ebp, 0x491cc0u); RC_RETCHK(esi, 0x491cc0u); RC_RETCHK(edi, 0x491cc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_491d00(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3989);
  /* 491d00 mov eax, ecx */ eax = ecx;
  /* 491d02 mov ecx, 0x3f800000 */ ecx = 0x3f800000u;
  /* 491d07 mov dword ptr [eax + 0xc], ecx */ ST32((uint32_t)(eax + 0xcu), ecx);
  /* 491d0a mov edx, 0xbf800000 */ edx = 0xbf800000u;
  /* 491d0f mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 491d12 mov dword ptr [eax + 0x10], edx */ ST32((uint32_t)(eax + 0x10u), edx);
  /* 491d15 mov dword ptr [eax + 0x14], ecx */ ST32((uint32_t)(eax + 0x14u), ecx);
  /* 491d18 mov dword ptr [eax], 0xbf4ccccd */ ST32((uint32_t)(eax), 0xbf4ccccdu);
  /* 491d1e mov dword ptr [eax + 4], 0x3f4ccccd */ ST32((uint32_t)(eax + 0x4u), 0x3f4ccccdu);
  /* 491d25 mov dword ptr [eax + 0xc], ecx */ ST32((uint32_t)(eax + 0xcu), ecx);
  /* 491d28 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 491d2a mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 491d2d mov dword ptr [eax + 0x10], edx */ ST32((uint32_t)(eax + 0x10u), edx);
  /* 491d30 mov dword ptr [eax + 0x14], ecx */ ST32((uint32_t)(eax + 0x14u), ecx);
  /* 491d33 fld dword ptr [eax + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x10u)));
  /* 491d36 fld dword ptr [eax + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x14u)));
  /* 491d39 fchs  */ s1 = -s1;
  /* 491d3b fstp dword ptr [eax + 0x10] */ STF32((uint32_t)(eax + 0x10u), s1); ;
  /* 491d3e fchs  */ s0 = -s0;
  /* 491d40 fstp dword ptr [eax + 0x14] */ STF32((uint32_t)(eax + 0x14u), s0); ;
  /* 491d43 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x491d00u); RC_RETCHK(ebp, 0x491d00u); RC_RETCHK(esi, 0x491d00u); RC_RETCHK(edi, 0x491d00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_491d50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3990);
  /* 491d50 mov eax, ecx */ eax = ecx;
  /* 491d52 mov ecx, 0x3f800000 */ ecx = 0x3f800000u;
  /* 491d57 mov dword ptr [eax + 0xc], ecx */ ST32((uint32_t)(eax + 0xcu), ecx);
  /* 491d5a mov edx, 0xbf800000 */ edx = 0xbf800000u;
  /* 491d5f mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 491d62 mov dword ptr [eax + 0x10], edx */ ST32((uint32_t)(eax + 0x10u), edx);
  /* 491d65 mov dword ptr [eax + 0x14], ecx */ ST32((uint32_t)(eax + 0x14u), ecx);
  /* 491d68 mov dword ptr [eax], 0xbe99999a */ ST32((uint32_t)(eax), 0xbe99999au);
  /* 491d6e mov dword ptr [eax + 4], 0x3e99999a */ ST32((uint32_t)(eax + 0x4u), 0x3e99999au);
  /* 491d75 mov dword ptr [eax + 8], 0x3f19999a */ ST32((uint32_t)(eax + 0x8u), 0x3f19999au);
  /* 491d7c mov dword ptr [eax + 0xc], ecx */ ST32((uint32_t)(eax + 0xcu), ecx);
  /* 491d7f mov dword ptr [eax + 0x10], 0xbdcccccd */ ST32((uint32_t)(eax + 0x10u), 0xbdcccccdu);
  /* 491d86 mov dword ptr [eax + 0x14], 0x3dcccccd */ ST32((uint32_t)(eax + 0x14u), 0x3dcccccdu);
  /* 491d8d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x491d50u); RC_RETCHK(ebp, 0x491d50u); RC_RETCHK(esi, 0x491d50u); RC_RETCHK(edi, 0x491d50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_491d90(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3991);
  /* 491d90 mov eax, ecx */ eax = ecx;
  /* 491d92 mov ecx, 0x3f800000 */ ecx = 0x3f800000u;
  /* 491d97 mov dword ptr [eax + 0xc], ecx */ ST32((uint32_t)(eax + 0xcu), ecx);
  /* 491d9a mov edx, 0xbf800000 */ edx = 0xbf800000u;
  /* 491d9f mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 491da2 mov dword ptr [eax + 0x10], edx */ ST32((uint32_t)(eax + 0x10u), edx);
  /* 491da5 mov dword ptr [eax + 0x14], ecx */ ST32((uint32_t)(eax + 0x14u), ecx);
  /* 491da8 mov dword ptr [eax], 0xbe99999a */ ST32((uint32_t)(eax), 0xbe99999au);
  /* 491dae mov dword ptr [eax + 4], 0x3e99999a */ ST32((uint32_t)(eax + 0x4u), 0x3e99999au);
  /* 491db5 mov dword ptr [eax + 8], 0x3f19999a */ ST32((uint32_t)(eax + 0x8u), 0x3f19999au);
  /* 491dbc mov dword ptr [eax + 0xc], ecx */ ST32((uint32_t)(eax + 0xcu), ecx);
  /* 491dbf mov dword ptr [eax + 0x10], 0xbdcccccd */ ST32((uint32_t)(eax + 0x10u), 0xbdcccccdu);
  /* 491dc6 mov dword ptr [eax + 0x14], 0x3dcccccd */ ST32((uint32_t)(eax + 0x14u), 0x3dcccccdu);
  /* 491dcd fld dword ptr [eax + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x10u)));
  /* 491dd0 fld dword ptr [eax + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x14u)));
  /* 491dd3 fchs  */ s1 = -s1;
  /* 491dd5 fstp dword ptr [eax + 0x10] */ STF32((uint32_t)(eax + 0x10u), s1); ;
  /* 491dd8 fchs  */ s0 = -s0;
  /* 491dda fstp dword ptr [eax + 0x14] */ STF32((uint32_t)(eax + 0x14u), s0); ;
  /* 491ddd ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x491d90u); RC_RETCHK(ebp, 0x491d90u); RC_RETCHK(esi, 0x491d90u); RC_RETCHK(edi, 0x491d90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_491de0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3992);
  /* 491de0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 491de1 mov esi, ecx */ esi = ecx;
  /* 491de3 mov ecx, dword ptr [esi + 0x52c] */ ecx = LD32((uint32_t)(esi + 0x52cu));
  /* 491de9 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 491deb lea eax, [esp + 0xc] */ eax = (uint32_t)(esp + 0xcu);
  /* 491def push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 491df0 call 0x4ccc90 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6077)) { c->esp -= 4; ST32(c->esp, 0x491df5u); f_4ccc90(c); RC_CHECKRET(0x491df5u, 0x4ccc90u, 0x491df5u); } else rc_native(c, 0x4ccc90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 491df5 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 491df7 jne 0x491dff */ if (!zf) { goto L_491dff; }
  /* 491df9 mov byte ptr [esi + 0x4f5], al */ ST8((uint32_t)(esi + 0x4f5u), (eax & 0xffu));
L_491dff:
  /* 491dff pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 491e00 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x491de0u); RC_RETCHK(ebp, 0x491de0u); RC_RETCHK(esi, 0x491de0u); RC_RETCHK(edi, 0x491de0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_491e10(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3993);
  /* 491e10 sub esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 491e13 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 491e14 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 491e15 mov edi, ecx */ edi = ecx;
  /* 491e17 mov esi, dword ptr [edi + 0x18] */ esi = LD32((uint32_t)(edi + 0x18u));
  /* 491e1a mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 491e1d shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 491e20 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 491e22 je 0x491e2d */ if (zf) { goto L_491e2d; }
  /* 491e24 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 491e26 mov ecx, esi */ ecx = esi;
  /* 491e28 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x491e2du); f_4db590(c); RC_CHECKRET(0x491e2du, 0x4db590u, 0x491e2du); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x491e28u); }
L_491e2d:
  /* 491e2d mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 491e30 mov ecx, dword ptr [esp + 0x3c] */ ecx = LD32((uint32_t)(esp + 0x3cu));
  /* 491e34 fld dword ptr [ecx + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 491e37 mov esi, dword ptr [edi + 0x18] */ esi = LD32((uint32_t)(edi + 0x18u));
  /* 491e3a fsub dword ptr [eax + 0x38] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0x38u));
  /* 491e3d add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 491e40 fld dword ptr [ecx + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 491e43 fsub dword ptr [eax + 4] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 491e46 fld dword ptr [ecx] */ s2 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 491e48 fsub dword ptr [eax] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(eax));
  /* 491e4a fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s2); ;
  /* 491e4e fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s1); ;
  /* 491e52 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 491e56 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 491e59 shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 491e5c test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 491e5f je 0x491e6a */ if (zf) { goto L_491e6a; }
  /* 491e61 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 491e63 mov ecx, esi */ ecx = esi;
  /* 491e65 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x491e6au); f_4db590(c); RC_CHECKRET(0x491e6au, 0x4db590u, 0x491e6au); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x491e65u); }
L_491e6a:
  /* 491e6a mov edi, dword ptr [edi + 0x1c] */ edi = LD32((uint32_t)(edi + 0x1cu));
  /* 491e6d mov edx, dword ptr [edi + 8] */ edx = LD32((uint32_t)(edi + 0x8u));
  /* 491e70 shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 491e73 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 491e76 je 0x491e81 */ if (zf) { goto L_491e81; }
  /* 491e78 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 491e7a mov ecx, edi */ ecx = edi;
  /* 491e7c call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x491e81u); f_4db590(c); RC_CHECKRET(0x491e81u, 0x4db590u, 0x491e81u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x491e7cu); }
L_491e81:
  /* 491e81 mov ecx, dword ptr [edi + 0x14] */ ecx = LD32((uint32_t)(edi + 0x14u));
  /* 491e84 mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 491e87 fld dword ptr [ecx + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x38u)));
  /* 491e8a fsub dword ptr [eax + 0x38] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0x38u));
  /* 491e8d add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 491e90 fld dword ptr [ecx + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 491e93 add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 491e96 fsub dword ptr [eax + 4] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 491e99 fld dword ptr [ecx] */ s2 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 491e9b fsub dword ptr [eax] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(eax));
  /* 491e9d fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s2); ;
  /* 491ea1 fst dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s1);
  /* 491ea5 fld st(1) */ s2 = (s0);
  /* 491ea7 fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s2); ;
  /* 491eab fld dword ptr [esp + 0x10] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 491eaf fmul st(1) */ s2 = s2 * s1;
  /* 491eb1 fld st(2) */ s3 = (s0);
  /* 491eb3 fmul dword ptr [esp + 0xc] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 491eb7 fsubp st(1) */ s2 = s2 - s3; ;
  /* 491eb9 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s2); ;
  /* 491ebd mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 491ec1 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 491ec3 mov dword ptr [esp + 0x2c], eax */ ST32((uint32_t)(esp + 0x2cu), eax);
  /* 491ec7 fmul dword ptr [esp + 8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 491ecb lea eax, [esp + 0x2c] */ eax = (uint32_t)(esp + 0x2cu);
  /* 491ecf fld dword ptr [esp + 0x10] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 491ed3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 491ed4 fmul dword ptr [esp + 0x24] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp + 0x24u));
  /* 491ed8 fsubp st(1) */ s1 = s1 - s2; ;
  /* 491eda fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s1); ;
  /* 491ede mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 491ee2 fld dword ptr [esp + 0x24] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 491ee6 mov dword ptr [esp + 0x34], ecx */ ST32((uint32_t)(esp + 0x34u), ecx);
  /* 491eea fmul dword ptr [esp + 0x10] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 491eee lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 491ef2 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 491ef4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 491ef5 fmul dword ptr [esp + 0x10] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 491ef9 fsubp st(1) */ s0 = s0 - s1; ;
  /* 491efb fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s0); ;
  /* 491eff mov edx, dword ptr [esp + 0x24] */ edx = LD32((uint32_t)(esp + 0x24u));
  /* 491f03 mov dword ptr [esp + 0x3c], edx */ ST32((uint32_t)(esp + 0x3cu), edx);
  /* 491f07 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 491f0b push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 491f0c call 0x593880 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(ecx), RC_POISON(edx), RC_POISON(esi)); if (RC_ON(10827)) { c->esp -= 4; ST32(c->esp, 0x491f11u); f_593880(c); RC_CHECKRET(0x491f11u, 0x593880u, 0x491f11u); } else rc_native(c, 0x593880u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 1, 0x491f0cu); s0 = ST(0); FPOP(); }
  /* 491f11 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 491f14 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 491f15 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 491f16 add esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 491f19 ret 4 */ FPUSH(s0); c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x491e10u); RC_RETCHK(edi, 0x491e10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_491f20(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3994);
  /* 491f20 sub esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 491f23 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 491f24 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 491f25 mov edi, ecx */ edi = ecx;
  /* 491f27 mov esi, dword ptr [edi] */ esi = LD32((uint32_t)(edi));
  /* 491f29 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 491f2c shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 491f2f test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 491f31 je 0x491f3c */ if (zf) { goto L_491f3c; }
  /* 491f33 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 491f35 mov ecx, esi */ ecx = esi;
  /* 491f37 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x491f3cu); f_4db590(c); RC_CHECKRET(0x491f3cu, 0x4db590u, 0x491f3cu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x491f37u); }
L_491f3c:
  /* 491f3c mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 491f3f mov ecx, dword ptr [esp + 0x3c] */ ecx = LD32((uint32_t)(esp + 0x3cu));
  /* 491f43 fld dword ptr [ecx + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 491f46 mov esi, dword ptr [edi] */ esi = LD32((uint32_t)(edi));
  /* 491f48 fsub dword ptr [eax + 0x38] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0x38u));
  /* 491f4b add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 491f4e fld dword ptr [ecx + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 491f51 fsub dword ptr [eax + 4] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 491f54 fld dword ptr [ecx] */ s2 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 491f56 fsub dword ptr [eax] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(eax));
  /* 491f58 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s2); ;
  /* 491f5c fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s1); ;
  /* 491f60 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 491f64 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 491f67 shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 491f6a test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 491f6d je 0x491f78 */ if (zf) { goto L_491f78; }
  /* 491f6f push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 491f71 mov ecx, esi */ ecx = esi;
  /* 491f73 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x491f78u); f_4db590(c); RC_CHECKRET(0x491f78u, 0x4db590u, 0x491f78u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x491f73u); }
L_491f78:
  /* 491f78 mov edi, dword ptr [edi + 4] */ edi = LD32((uint32_t)(edi + 0x4u));
  /* 491f7b mov edx, dword ptr [edi + 8] */ edx = LD32((uint32_t)(edi + 0x8u));
  /* 491f7e shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 491f81 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 491f84 je 0x491f8f */ if (zf) { goto L_491f8f; }
  /* 491f86 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 491f88 mov ecx, edi */ ecx = edi;
  /* 491f8a call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x491f8fu); f_4db590(c); RC_CHECKRET(0x491f8fu, 0x4db590u, 0x491f8fu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x491f8au); }
L_491f8f:
  /* 491f8f mov ecx, dword ptr [edi + 0x14] */ ecx = LD32((uint32_t)(edi + 0x14u));
  /* 491f92 mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 491f95 fld dword ptr [ecx + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x38u)));
  /* 491f98 fsub dword ptr [eax + 0x38] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0x38u));
  /* 491f9b add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 491f9e fld dword ptr [ecx + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 491fa1 add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 491fa4 fsub dword ptr [eax + 4] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 491fa7 fld dword ptr [ecx] */ s2 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 491fa9 fsub dword ptr [eax] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(eax));
  /* 491fab fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s2); ;
  /* 491faf fst dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s1);
  /* 491fb3 fld st(1) */ s2 = (s0);
  /* 491fb5 fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s2); ;
  /* 491fb9 fld dword ptr [esp + 0x10] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 491fbd fmul st(1) */ s2 = s2 * s1;
  /* 491fbf fld st(2) */ s3 = (s0);
  /* 491fc1 fmul dword ptr [esp + 0xc] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 491fc5 fsubp st(1) */ s2 = s2 - s3; ;
  /* 491fc7 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s2); ;
  /* 491fcb mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 491fcf fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 491fd1 mov dword ptr [esp + 0x2c], eax */ ST32((uint32_t)(esp + 0x2cu), eax);
  /* 491fd5 fmul dword ptr [esp + 8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 491fd9 lea eax, [esp + 0x2c] */ eax = (uint32_t)(esp + 0x2cu);
  /* 491fdd fld dword ptr [esp + 0x10] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 491fe1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 491fe2 fmul dword ptr [esp + 0x24] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp + 0x24u));
  /* 491fe6 fsubp st(1) */ s1 = s1 - s2; ;
  /* 491fe8 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s1); ;
  /* 491fec mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 491ff0 fld dword ptr [esp + 0x24] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 491ff4 mov dword ptr [esp + 0x34], ecx */ ST32((uint32_t)(esp + 0x34u), ecx);
  /* 491ff8 fmul dword ptr [esp + 0x10] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 491ffc lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 492000 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 492002 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 492003 fmul dword ptr [esp + 0x10] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 492007 fsubp st(1) */ s0 = s0 - s1; ;
  /* 492009 fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s0); ;
  /* 49200d mov edx, dword ptr [esp + 0x24] */ edx = LD32((uint32_t)(esp + 0x24u));
  /* 492011 mov dword ptr [esp + 0x3c], edx */ ST32((uint32_t)(esp + 0x3cu), edx);
  /* 492015 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 492019 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 49201a call 0x593880 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(ecx), RC_POISON(edx), RC_POISON(esi)); if (RC_ON(10827)) { c->esp -= 4; ST32(c->esp, 0x49201fu); f_593880(c); RC_CHECKRET(0x49201fu, 0x593880u, 0x49201fu); } else rc_native(c, 0x593880u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 1, 0x49201au); s0 = ST(0); FPOP(); }
  /* 49201f add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 492022 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 492023 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 492024 add esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 492027 ret 4 */ FPUSH(s0); c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x491f20u); RC_RETCHK(edi, 0x491f20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_492030(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3995);
  /* 492030 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 492031 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 492032 mov esi, ecx */ esi = ecx;
  /* 492034 lea ecx, [esi + 0xd4] */ ecx = (uint32_t)(esi + 0xd4u);
  /* 49203a call 0x490e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(3974)) { c->esp -= 4; ST32(c->esp, 0x49203fu); f_490e20(c); RC_CHECKRET(0x49203fu, 0x490e20u, 0x49203fu); } else rc_native(c, 0x490e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 49203f add esi, 0x110 */ { uint32_t a = esi, b = 0x110u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 492045 push 0x91f930 */ { uint32_t v = 0x91f930u; esp -= 4; ST32(esp, v); }
  /* 49204a mov ecx, esi */ ecx = esi;
  /* 49204c xor bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ebx = (ebx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 49204e call 0x4ad070 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4891)) { c->esp -= 4; ST32(c->esp, 0x492053u); f_4ad070(c); RC_CHECKRET(0x492053u, 0x4ad070u, 0x492053u); } else rc_native(c, 0x4ad070u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 492053 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 492055 je 0x492059 */ if (zf) { goto L_492059; }
  /* 492057 mov bl, 1 */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
L_492059:
  /* 492059 push 0x91f938 */ { uint32_t v = 0x91f938u; esp -= 4; ST32(esp, v); }
  /* 49205e lea ecx, [esi + 8] */ ecx = (uint32_t)(esi + 0x8u);
  /* 492061 call 0x4ad070 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4891)) { c->esp -= 4; ST32(c->esp, 0x492066u); f_4ad070(c); RC_CHECKRET(0x492066u, 0x4ad070u, 0x492066u); } else rc_native(c, 0x4ad070u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 492066 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 492068 je 0x49206c */ if (zf) { goto L_49206c; }
  /* 49206a mov bl, 1 */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
L_49206c:
  /* 49206c push 0x91f940 */ { uint32_t v = 0x91f940u; esp -= 4; ST32(esp, v); }
  /* 492071 lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 492074 call 0x4ad070 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4891)) { c->esp -= 4; ST32(c->esp, 0x492079u); f_4ad070(c); RC_CHECKRET(0x492079u, 0x4ad070u, 0x492079u); } else rc_native(c, 0x4ad070u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 492079 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 49207b mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 49207d jne 0x492081 */ if (!zf) { goto L_492081; }
  /* 49207f mov al, bl */ eax = (eax & 0xffffff00u) | (((uint32_t)((ebx & 0xffu)) & 0xffu) << 0);
L_492081:
  /* 492081 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 492082 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 492083 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x492030u); RC_RETCHK(esi, 0x492030u); RC_RETCHK(edi, 0x492030u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_492090(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3996);
  /* 492090 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 492091 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 492092 mov esi, ecx */ esi = ecx;
  /* 492094 lea ecx, [esi + 0x130] */ ecx = (uint32_t)(esi + 0x130u);
  /* 49209a call 0x490e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(3974)) { c->esp -= 4; ST32(c->esp, 0x49209fu); f_490e20(c); RC_CHECKRET(0x49209fu, 0x490e20u, 0x49209fu); } else rc_native(c, 0x490e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 49209f add esi, 0x16c */ { uint32_t a = esi, b = 0x16cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4920a5 push 0x91f948 */ { uint32_t v = 0x91f948u; esp -= 4; ST32(esp, v); }
  /* 4920aa mov ecx, esi */ ecx = esi;
  /* 4920ac xor bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ebx = (ebx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 4920ae call 0x4ad070 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4891)) { c->esp -= 4; ST32(c->esp, 0x4920b3u); f_4ad070(c); RC_CHECKRET(0x4920b3u, 0x4ad070u, 0x4920b3u); } else rc_native(c, 0x4ad070u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4920b3 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4920b5 je 0x4920b9 */ if (zf) { goto L_4920b9; }
  /* 4920b7 mov bl, 1 */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
L_4920b9:
  /* 4920b9 push 0x91f950 */ { uint32_t v = 0x91f950u; esp -= 4; ST32(esp, v); }
  /* 4920be lea ecx, [esi + 8] */ ecx = (uint32_t)(esi + 0x8u);
  /* 4920c1 call 0x4ad070 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4891)) { c->esp -= 4; ST32(c->esp, 0x4920c6u); f_4ad070(c); RC_CHECKRET(0x4920c6u, 0x4ad070u, 0x4920c6u); } else rc_native(c, 0x4ad070u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4920c6 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4920c8 je 0x4920cc */ if (zf) { goto L_4920cc; }
  /* 4920ca mov bl, 1 */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
L_4920cc:
  /* 4920cc push 0x91f958 */ { uint32_t v = 0x91f958u; esp -= 4; ST32(esp, v); }
  /* 4920d1 lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 4920d4 call 0x4ad070 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4891)) { c->esp -= 4; ST32(c->esp, 0x4920d9u); f_4ad070(c); RC_CHECKRET(0x4920d9u, 0x4ad070u, 0x4920d9u); } else rc_native(c, 0x4ad070u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4920d9 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4920db mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 4920dd jne 0x4920e1 */ if (!zf) { goto L_4920e1; }
  /* 4920df mov al, bl */ eax = (eax & 0xffffff00u) | (((uint32_t)((ebx & 0xffu)) & 0xffu) << 0);
L_4920e1:
  /* 4920e1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4920e2 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4920e3 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x492090u); RC_RETCHK(esi, 0x492090u); RC_RETCHK(edi, 0x492090u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4920f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3997);
  /* 4920f0 mov eax, dword ptr [0x91f930] */ eax = LD32((uint32_t)(0x91f930u));
  /* 4920f5 add ecx, 0x110 */ { uint32_t a = ecx, b = 0x110u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4920fb mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 4920fd mov edx, dword ptr [0x91f934] */ edx = LD32((uint32_t)(0x91f934u));
  /* 492103 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 492106 mov eax, dword ptr [0x91f938] */ eax = LD32((uint32_t)(0x91f938u));
  /* 49210b mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 49210e mov edx, dword ptr [0x91f93c] */ edx = LD32((uint32_t)(0x91f93cu));
  /* 492114 mov dword ptr [ecx + 0xc], edx */ ST32((uint32_t)(ecx + 0xcu), edx);
  /* 492117 mov eax, dword ptr [0x91f940] */ eax = LD32((uint32_t)(0x91f940u));
  /* 49211c mov dword ptr [ecx + 0x10], eax */ ST32((uint32_t)(ecx + 0x10u), eax);
  /* 49211f mov edx, dword ptr [0x91f944] */ edx = LD32((uint32_t)(0x91f944u));
  /* 492125 mov dword ptr [ecx + 0x14], edx */ ST32((uint32_t)(ecx + 0x14u), edx);
  /* 492128 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4920f0u); RC_RETCHK(ebp, 0x4920f0u); RC_RETCHK(esi, 0x4920f0u); RC_RETCHK(edi, 0x4920f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_492130(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3998);
  /* 492130 mov eax, dword ptr [0x91f948] */ eax = LD32((uint32_t)(0x91f948u));
  /* 492135 add ecx, 0x16c */ { uint32_t a = ecx, b = 0x16cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 49213b mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 49213d mov edx, dword ptr [0x91f94c] */ edx = LD32((uint32_t)(0x91f94cu));
  /* 492143 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 492146 mov eax, dword ptr [0x91f950] */ eax = LD32((uint32_t)(0x91f950u));
  /* 49214b mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 49214e mov edx, dword ptr [0x91f954] */ edx = LD32((uint32_t)(0x91f954u));
  /* 492154 mov dword ptr [ecx + 0xc], edx */ ST32((uint32_t)(ecx + 0xcu), edx);
  /* 492157 mov eax, dword ptr [0x91f958] */ eax = LD32((uint32_t)(0x91f958u));
  /* 49215c mov dword ptr [ecx + 0x10], eax */ ST32((uint32_t)(ecx + 0x10u), eax);
  /* 49215f mov edx, dword ptr [0x91f95c] */ edx = LD32((uint32_t)(0x91f95cu));
  /* 492165 mov dword ptr [ecx + 0x14], edx */ ST32((uint32_t)(ecx + 0x14u), edx);
  /* 492168 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x492130u); RC_RETCHK(ebp, 0x492130u); RC_RETCHK(esi, 0x492130u); RC_RETCHK(edi, 0x492130u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_492170(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(3999);
  /* 492170 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 492171 mov edi, ecx */ edi = ecx;
  /* 492173 mov eax, dword ptr [edi + 0x48] */ eax = LD32((uint32_t)(edi + 0x48u));
  /* 492176 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 492178 je 0x4921bf */ if (zf) { goto L_4921bf; }
  /* 49217a mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 49217d mov ecx, 0x20000000 */ ecx = 0x20000000u;
  /* 492182 test ecx, edx */ { uint32_t a = ecx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 492184 jne 0x4921bf */ if (!zf) { goto L_4921bf; }
  /* 492186 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 492187 mov esi, edx */ esi = edx;
  /* 492189 or esi, ecx */ { uint32_t a = esi, b = ecx, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 49218b mov dword ptr [eax + 8], esi */ ST32((uint32_t)(eax + 0x8u), esi);
  /* 49218e mov esi, dword ptr [edi + 0x48] */ esi = LD32((uint32_t)(edi + 0x48u));
  /* 492191 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 492194 shr eax, 0x1b */ { uint32_t a = eax, n = 0x1bu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 492197 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 492199 je 0x4921a2 */ if (zf) { goto L_4921a2; }
  /* 49219b mov ecx, esi */ ecx = esi;
  /* 49219d call 0x4d6050 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(6392)) { c->esp -= 4; ST32(c->esp, 0x4921a2u); f_4d6050(c); RC_CHECKRET(0x4921a2u, 0x4d6050u, 0x4921a2u); } else rc_native(c, 0x4d6050u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
L_4921a2:
  /* 4921a2 mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 4921a5 add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4921a8 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4921aa add edi, 0x560 */ { uint32_t a = edi, b = 0x560u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4921b0 mov dword ptr [edi], edx */ ST32((uint32_t)(edi), edx);
  /* 4921b2 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 4921b5 mov dword ptr [edi + 4], eax */ ST32((uint32_t)(edi + 0x4u), eax);
  /* 4921b8 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 4921bb mov dword ptr [edi + 8], ecx */ ST32((uint32_t)(edi + 0x8u), ecx);
  /* 4921be pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_4921bf:
  /* 4921bf pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4921c0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x492170u); RC_RETCHK(edi, 0x492170u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4921d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4000);
  /* 4921d0 mov eax, dword ptr [ecx + 0x48] */ eax = LD32((uint32_t)(ecx + 0x48u));
  /* 4921d3 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4921d5 je 0x4921eb */ if (zf) { goto L_4921eb; }
  /* 4921d7 mov ecx, dword ptr [eax + 8] */ ecx = LD32((uint32_t)(eax + 0x8u));
  /* 4921da test ecx, 0x20000000 */ { uint32_t a = ecx, b = 0x20000000u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4921e0 je 0x4921eb */ if (zf) { goto L_4921eb; }
  /* 4921e2 and ecx, 0xdfffffff */ { uint32_t a = ecx, b = 0xdfffffffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4921e8 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
L_4921eb:
  /* 4921eb ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4921d0u); RC_RETCHK(ebx, 0x4921d0u); RC_RETCHK(ebp, 0x4921d0u); RC_RETCHK(esi, 0x4921d0u); RC_RETCHK(edi, 0x4921d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_4921f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4001);
  /* 4921f0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4921f1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4921f2 mov esi, ecx */ esi = ecx;
  /* 4921f4 mov al, byte ptr [esi + 0x4f6] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x4f6u))) & 0xffu) << 0);
  /* 4921fa xor bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ebx = (ebx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 4921fc cmp al, bl */ { uint32_t a = (eax & 0xffu), b = (ebx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4921fe jne 0x492307 */ if (!zf) { goto L_492307; }
  /* 492204 mov eax, dword ptr [esi + 0x18] */ eax = LD32((uint32_t)(esi + 0x18u));
  /* 492207 mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 49220a mov ecx, 0x20000000 */ ecx = 0x20000000u;
  /* 49220f or edx, ecx */ { uint32_t a = edx, b = ecx, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 492211 mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 492214 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 492216 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 492217 or dword ptr [eax + 8], ecx */ { uint32_t A = (uint32_t)(eax + 0x8u); uint32_t a = LD32(A), b = ecx, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 49221a mov eax, dword ptr [esi + 0x24] */ eax = LD32((uint32_t)(esi + 0x24u));
  /* 49221d or dword ptr [eax + 8], ecx */ { uint32_t A = (uint32_t)(eax + 0x8u); uint32_t a = LD32(A), b = ecx, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 492220 mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 492223 or dword ptr [eax + 8], ecx */ { uint32_t A = (uint32_t)(eax + 0x8u); uint32_t a = LD32(A), b = ecx, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 492226 mov edi, dword ptr [esi + 0x18] */ edi = LD32((uint32_t)(esi + 0x18u));
  /* 492229 mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 49222c shr eax, 0x1b */ { uint32_t a = eax, n = 0x1bu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 49222f test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 492231 je 0x49223a */ if (zf) { goto L_49223a; }
  /* 492233 mov ecx, edi */ ecx = edi;
  /* 492235 call 0x4d6050 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(6392)) { c->esp -= 4; ST32(c->esp, 0x49223au); f_4d6050(c); RC_CHECKRET(0x49223au, 0x4d6050u, 0x49223au); } else rc_native(c, 0x4d6050u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
L_49223a:
  /* 49223a mov ecx, dword ptr [edi + 0xc] */ ecx = LD32((uint32_t)(edi + 0xcu));
  /* 49223d mov edi, dword ptr [esi] */ edi = LD32((uint32_t)(esi));
  /* 49223f add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 492242 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 492244 lea edx, [esi + 0x530] */ edx = (uint32_t)(esi + 0x530u);
  /* 49224a mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 49224c mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 49224f mov dword ptr [edx + 4], eax */ ST32((uint32_t)(edx + 0x4u), eax);
  /* 492252 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 492255 mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 492258 mov edx, dword ptr [edi + 8] */ edx = LD32((uint32_t)(edi + 0x8u));
  /* 49225b shr edx, 0x1b */ { uint32_t a = edx, n = 0x1bu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 49225e test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 492261 je 0x49226a */ if (zf) { goto L_49226a; }
  /* 492263 mov ecx, edi */ ecx = edi;
  /* 492265 call 0x4d6050 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(6392)) { c->esp -= 4; ST32(c->esp, 0x49226au); f_4d6050(c); RC_CHECKRET(0x49226au, 0x4d6050u, 0x49226au); } else rc_native(c, 0x4d6050u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
L_49226a:
  /* 49226a mov eax, dword ptr [edi + 0xc] */ eax = LD32((uint32_t)(edi + 0xcu));
  /* 49226d add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 492270 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 492272 lea ecx, [esi + 0x53c] */ ecx = (uint32_t)(esi + 0x53cu);
  /* 492278 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 49227a mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 49227d mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 492280 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 492283 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 492286 mov byte ptr [esi + 0x52a], bl */ ST8((uint32_t)(esi + 0x52au), (ebx & 0xffu));
  /* 49228c mov byte ptr [esi + 0x52b], bl */ ST8((uint32_t)(esi + 0x52bu), (ebx & 0xffu));
  /* 492292 mov byte ptr [esi + 0x528], bl */ ST8((uint32_t)(esi + 0x528u), (ebx & 0xffu));
  /* 492298 mov byte ptr [esi + 0x529], bl */ ST8((uint32_t)(esi + 0x529u), (ebx & 0xffu));
  /* 49229e mov edi, dword ptr [esi + 0x24] */ edi = LD32((uint32_t)(esi + 0x24u));
  /* 4922a1 mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 4922a4 shr ecx, 0x1b */ { uint32_t a = ecx, n = 0x1bu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 4922a7 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4922aa je 0x4922b3 */ if (zf) { goto L_4922b3; }
  /* 4922ac mov ecx, edi */ ecx = edi;
  /* 4922ae call 0x4d6050 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(6392)) { c->esp -= 4; ST32(c->esp, 0x4922b3u); f_4d6050(c); RC_CHECKRET(0x4922b3u, 0x4d6050u, 0x4922b3u); } else rc_native(c, 0x4d6050u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
L_4922b3:
  /* 4922b3 mov edx, dword ptr [edi + 0xc] */ edx = LD32((uint32_t)(edi + 0xcu));
  /* 4922b6 mov edi, dword ptr [esi + 0xc] */ edi = LD32((uint32_t)(esi + 0xcu));
  /* 4922b9 add edx, 0x30 */ { uint32_t a = edx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4922bc mov ecx, dword ptr [edx] */ ecx = LD32((uint32_t)(edx));
  /* 4922be lea eax, [esi + 0x548] */ eax = (uint32_t)(esi + 0x548u);
  /* 4922c4 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 4922c6 mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 4922c9 mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 4922cc mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 4922cf mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 4922d2 mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 4922d5 shr eax, 0x1b */ { uint32_t a = eax, n = 0x1bu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 4922d8 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4922da je 0x4922e3 */ if (zf) { goto L_4922e3; }
  /* 4922dc mov ecx, edi */ ecx = edi;
  /* 4922de call 0x4d6050 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(6392)) { c->esp -= 4; ST32(c->esp, 0x4922e3u); f_4d6050(c); RC_CHECKRET(0x4922e3u, 0x4d6050u, 0x4922e3u); } else rc_native(c, 0x4d6050u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
L_4922e3:
  /* 4922e3 mov ecx, dword ptr [edi + 0xc] */ ecx = LD32((uint32_t)(edi + 0xcu));
  /* 4922e6 add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4922e9 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 4922eb lea edx, [esi + 0x554] */ edx = (uint32_t)(esi + 0x554u);
  /* 4922f1 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 4922f3 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 4922f6 mov dword ptr [edx + 4], eax */ ST32((uint32_t)(edx + 0x4u), eax);
  /* 4922f9 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 4922fc mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 4922ff mov byte ptr [esi + 0x4f6], 1 */ ST8((uint32_t)(esi + 0x4f6u), 0x1u);
  /* 492306 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_492307:
  /* 492307 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 492308 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 492309 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4921f0u); RC_RETCHK(esi, 0x4921f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_492310(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4002);
  /* 492310 mov al, byte ptr [ecx + 0x4f6] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x4f6u))) & 0xffu) << 0);
  /* 492316 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 492318 je 0x492361 */ if (zf) { goto L_492361; }
  /* 49231a mov eax, dword ptr [ecx + 0x18] */ eax = LD32((uint32_t)(ecx + 0x18u));
  /* 49231d test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 49231f je 0x49235a */ if (zf) { goto L_49235a; }
  /* 492321 cmp dword ptr [ecx], 0 */ { uint32_t A = (uint32_t)(ecx); uint32_t a = LD32(A), b = 0x0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 492324 je 0x49235a */ if (zf) { goto L_49235a; }
  /* 492326 mov edx, dword ptr [ecx + 0x24] */ edx = LD32((uint32_t)(ecx + 0x24u));
  /* 492329 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 49232b je 0x49235a */ if (zf) { goto L_49235a; }
  /* 49232d mov edx, dword ptr [ecx + 0xc] */ edx = LD32((uint32_t)(ecx + 0xcu));
  /* 492330 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 492332 je 0x49235a */ if (zf) { goto L_49235a; }
  /* 492334 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 492335 mov esi, dword ptr [eax + 8] */ esi = LD32((uint32_t)(eax + 0x8u));
  /* 492338 mov edx, 0xdfffffff */ edx = 0xdfffffffu;
  /* 49233d and esi, edx */ { uint32_t a = esi, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 49233f mov dword ptr [eax + 8], esi */ ST32((uint32_t)(eax + 0x8u), esi);
  /* 492342 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 492344 and dword ptr [eax + 8], edx */ { uint32_t A = (uint32_t)(eax + 0x8u); uint32_t a = LD32(A), b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 492347 mov eax, dword ptr [ecx + 0x24] */ eax = LD32((uint32_t)(ecx + 0x24u));
  /* 49234a and dword ptr [eax + 8], edx */ { uint32_t A = (uint32_t)(eax + 0x8u); uint32_t a = LD32(A), b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 49234d mov eax, dword ptr [ecx + 0xc] */ eax = LD32((uint32_t)(ecx + 0xcu));
  /* 492350 and dword ptr [eax + 8], edx */ { uint32_t A = (uint32_t)(eax + 0x8u); uint32_t a = LD32(A), b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 492353 mov eax, dword ptr [ecx + 0x48] */ eax = LD32((uint32_t)(ecx + 0x48u));
  /* 492356 and dword ptr [eax + 8], edx */ { uint32_t A = (uint32_t)(eax + 0x8u); uint32_t a = LD32(A), b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 492359 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_49235a:
  /* 49235a mov byte ptr [ecx + 0x4f6], 0 */ ST8((uint32_t)(ecx + 0x4f6u), 0x0u);
L_492361:
  /* 492361 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x492310u); RC_RETCHK(ebx, 0x492310u); RC_RETCHK(ebp, 0x492310u); RC_RETCHK(edi, 0x492310u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->esi = esi); return;
}

void f_492370(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4003);
  /* 492370 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(eax, 0x492370u); RC_RETCHK(ecx, 0x492370u); RC_RETCHK(edx, 0x492370u); RC_RETCHK(ebx, 0x492370u); RC_RETCHK(ebp, 0x492370u); RC_RETCHK(esi, 0x492370u); RC_RETCHK(edi, 0x492370u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_492380(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4004);
  /* 492380 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(eax, 0x492380u); RC_RETCHK(ecx, 0x492380u); RC_RETCHK(edx, 0x492380u); RC_RETCHK(ebx, 0x492380u); RC_RETCHK(ebp, 0x492380u); RC_RETCHK(esi, 0x492380u); RC_RETCHK(edi, 0x492380u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_492390(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4005);
  /* 492390 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 492393 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 492395 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 492398 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x492390u); RC_RETCHK(edx, 0x492390u); RC_RETCHK(ebx, 0x492390u); RC_RETCHK(ebp, 0x492390u); RC_RETCHK(esi, 0x492390u); RC_RETCHK(edi, 0x492390u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4923a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4006);
  /* 4923a0 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 4923a3 mov eax, dword ptr [eax + 4] */ eax = LD32((uint32_t)(eax + 0x4u));
  /* 4923a6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4923a0u); RC_RETCHK(edx, 0x4923a0u); RC_RETCHK(ebx, 0x4923a0u); RC_RETCHK(ebp, 0x4923a0u); RC_RETCHK(esi, 0x4923a0u); RC_RETCHK(edi, 0x4923a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4923b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4007);
  /* 4923b0 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 4923b3 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 4923b6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4923b0u); RC_RETCHK(edx, 0x4923b0u); RC_RETCHK(ebx, 0x4923b0u); RC_RETCHK(ebp, 0x4923b0u); RC_RETCHK(esi, 0x4923b0u); RC_RETCHK(edi, 0x4923b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4923c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4008);
  /* 4923c0 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 4923c3 movzx eax, byte ptr [eax + 3] */ eax = (LD8((uint32_t)(eax + 0x3u)) & 0xffffffffu);
  /* 4923c7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4923c0u); RC_RETCHK(edx, 0x4923c0u); RC_RETCHK(ebx, 0x4923c0u); RC_RETCHK(ebp, 0x4923c0u); RC_RETCHK(esi, 0x4923c0u); RC_RETCHK(edi, 0x4923c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4923d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4009);
  /* 4923d0 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 4923d3 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 4923d7 mov eax, dword ptr [eax + ecx*4 + 0xc] */ eax = LD32((uint32_t)(eax + ecx*4 + 0xcu));
  /* 4923db ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x4923d0u); RC_RETCHK(ebx, 0x4923d0u); RC_RETCHK(ebp, 0x4923d0u); RC_RETCHK(esi, 0x4923d0u); RC_RETCHK(edi, 0x4923d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_4923e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4010);
  /* 4923e0 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 4923e3 mov ax, word ptr [eax] */ eax = (eax & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(eax))) & 0xffffu) << 0);
  /* 4923e6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4923e0u); RC_RETCHK(edx, 0x4923e0u); RC_RETCHK(ebx, 0x4923e0u); RC_RETCHK(ebp, 0x4923e0u); RC_RETCHK(esi, 0x4923e0u); RC_RETCHK(edi, 0x4923e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4923f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4011);
  /* 4923f0 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 4923f3 movzx eax, byte ptr [eax + 3] */ eax = (LD8((uint32_t)(eax + 0x3u)) & 0xffffffffu);
  /* 4923f7 lea eax, [eax*4 + 0xc] */ eax = (uint32_t)(eax*4 + 0xcu);
  /* 4923fe ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4923f0u); RC_RETCHK(edx, 0x4923f0u); RC_RETCHK(ebx, 0x4923f0u); RC_RETCHK(ebp, 0x4923f0u); RC_RETCHK(esi, 0x4923f0u); RC_RETCHK(edi, 0x4923f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_492400(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4012);
  /* 492400 mov eax, ecx */ eax = ecx;
  /* 492402 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 492406 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 492408 cmp word ptr [ecx + 2], 0 */ { uint32_t A = (uint32_t)(ecx + 0x2u); uint32_t a = LD16(A), b = 0x0u, r; r = (a - b) & 0xffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 15) & 1); zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); }
  /* 49240d je 0x492418 */ if (zf) { goto L_492418; }
  /* 49240f add ecx, 4 */ { uint32_t a = ecx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 492412 mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 492415 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x492400u); RC_RETCHK(ebx, 0x492400u); RC_RETCHK(ebp, 0x492400u); RC_RETCHK(esi, 0x492400u); RC_RETCHK(edi, 0x492400u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
L_492418:
  /* 492418 mov dword ptr [eax + 4], 0 */ ST32((uint32_t)(eax + 0x4u), 0x0u);
  /* 49241f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x492400u); RC_RETCHK(ebx, 0x492400u); RC_RETCHK(ebp, 0x492400u); RC_RETCHK(esi, 0x492400u); RC_RETCHK(edi, 0x492400u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_492430(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4013);
  /* 492430 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 492433 movzx eax, byte ptr [eax + 2] */ eax = (LD8((uint32_t)(eax + 0x2u)) & 0xffffffffu);
  /* 492437 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x492430u); RC_RETCHK(edx, 0x492430u); RC_RETCHK(ebx, 0x492430u); RC_RETCHK(ebp, 0x492430u); RC_RETCHK(esi, 0x492430u); RC_RETCHK(edi, 0x492430u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_492440(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4014);
  /* 492440 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 492442 mov ecx, dword ptr [0x95c770] */ ecx = LD32((uint32_t)(0x95c770u));
  /* 492448 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 492449 call 0x529e30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(8622)) { c->esp -= 4; ST32(c->esp, 0x49244eu); f_529e30(c); RC_CHECKRET(0x49244eu, 0x529e30u, 0x49244eu); } else rc_native(c, 0x529e30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 49244e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x492440u); RC_RETCHK(ebp, 0x492440u); RC_RETCHK(esi, 0x492440u); RC_RETCHK(edi, 0x492440u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_492450(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4015);
  /* 492450 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 492452 mov ecx, dword ptr [0x95c770] */ ecx = LD32((uint32_t)(0x95c770u));
  /* 492458 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 492459 call 0x529e30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(8622)) { c->esp -= 4; ST32(c->esp, 0x49245eu); f_529e30(c); RC_CHECKRET(0x49245eu, 0x529e30u, 0x49245eu); } else rc_native(c, 0x529e30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 49245e neg eax */ { uint32_t a = eax, r; r = (0 - a) & 0xffffffffu; cf = a != 0; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 492460 sbb eax, eax */ { uint32_t a = eax, b = eax, r; r = (a - b - cf) & 0xffffffffu; cf = (uint64_t)a < (uint64_t)b + cf; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 492462 neg eax */ { uint32_t a = eax, r; r = (0 - a) & 0xffffffffu; cf = a != 0; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 492464 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x492450u); RC_RETCHK(ebp, 0x492450u); RC_RETCHK(esi, 0x492450u); RC_RETCHK(edi, 0x492450u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_492470(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4016);
  /* 492470 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 492472 mov ecx, dword ptr [0x95c770] */ ecx = LD32((uint32_t)(0x95c770u));
  /* 492478 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 492479 call 0x529e30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(8622)) { c->esp -= 4; ST32(c->esp, 0x49247eu); f_529e30(c); RC_CHECKRET(0x49247eu, 0x529e30u, 0x49247eu); } else rc_native(c, 0x529e30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 49247e test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 492480 je 0x492489 */ if (zf) { goto L_492489; }
  /* 492482 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 492484 mov ecx, eax */ ecx = eax;
  /* 492486 jmp dword ptr [edx + 0x5c] */ { uint32_t t = LD32((uint32_t)(edx + 0x5cu)); SYNC_OUT; rc_jmp(c, t, 0x492486u); return; }
L_492489:
  /* 492489 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_492490(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4017);
  /* 492490 mov eax, dword ptr [ecx + 0x10] */ eax = LD32((uint32_t)(ecx + 0x10u));
  /* 492493 mov dword ptr [ecx], 0x880980 */ ST32((uint32_t)(ecx), 0x880980u);
  /* 492499 mov ecx, dword ptr [0x95c770] */ ecx = LD32((uint32_t)(0x95c770u));
  /* 49249f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4924a0 call 0x529df0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp)); if (RC_ON(8621)) { c->esp -= 4; ST32(c->esp, 0x4924a5u); f_529df0(c); RC_CHECKRET(0x4924a5u, 0x529df0u, 0x4924a5u); } else rc_native(c, 0x529df0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi, edi = c->edi);
  /* 4924a5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x492490u); RC_RETCHK(ebp, 0x492490u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_4924b0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4018);
  /* 4924b0 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 4924b4 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 4924b8 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 4924be push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4924bf mov esi, ecx */ esi = ecx;
  /* 4924c1 mov dword ptr [esi + 0x48], eax */ ST32((uint32_t)(esi + 0x48u), eax);
  /* 4924c4 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4924c5 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 4924c7 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4924c9 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4924cc jp 0x4924d1 */ if (pf) { goto L_4924d1; }
  /* 4924ce mov dword ptr [esi + 0x48], edi */ ST32((uint32_t)(esi + 0x48u), edi);
L_4924d1:
  /* 4924d1 fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 4924d5 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 4924d9 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 4924df mov dword ptr [esi + 0x4c], ecx */ ST32((uint32_t)(esi + 0x4cu), ecx);
  /* 4924e2 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 4924e4 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4924e7 jp 0x4924ec */ if (pf) { goto L_4924ec; }
  /* 4924e9 mov dword ptr [esi + 0x4c], edi */ ST32((uint32_t)(esi + 0x4cu), edi);
L_4924ec:
  /* 4924ec fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 4924f0 mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 4924f4 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 4924fa mov dword ptr [esi + 0x50], edx */ ST32((uint32_t)(esi + 0x50u), edx);
  /* 4924fd fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 4924ff test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 492502 jp 0x49250e */ if (pf) { goto L_49250e; }
  /* 492504 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 492506 mov ecx, esi */ ecx = esi;
  /* 492508 call dword ptr [eax + 0x18] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x18u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x49250bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 1, 0x492508u); s0 = ST(0); FPOP(); }
  /* 49250b fstp dword ptr [esi + 0x50] */ STF32((uint32_t)(esi + 0x50u), s0); ;
L_49250e:
  /* 49250e mov dword ptr [esi + 0x54], edi */ ST32((uint32_t)(esi + 0x54u), edi);
  /* 492511 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 492512 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 492513 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x4924b0u); RC_RETCHK(ebp, 0x4924b0u); RC_RETCHK(esi, 0x4924b0u); RC_RETCHK(edi, 0x4924b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_492520(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4019);
  /* 492520 mov dword ptr [ecx + 0x50], 0xbf800000 */ ST32((uint32_t)(ecx + 0x50u), 0xbf800000u);
  /* 492527 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x492520u); RC_RETCHK(ecx, 0x492520u); RC_RETCHK(edx, 0x492520u); RC_RETCHK(ebx, 0x492520u); RC_RETCHK(ebp, 0x492520u); RC_RETCHK(esi, 0x492520u); RC_RETCHK(edi, 0x492520u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_492530(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4020);
  /* 492530 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 492534 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 492538 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 492539 mov esi, ecx */ esi = ecx;
  /* 49253b mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 49253f mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 492542 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 492546 mov dword ptr [esi], 0x8809e8 */ ST32((uint32_t)(esi), 0x8809e8u);
  /* 49254c mov dword ptr [esi + 8], ecx */ ST32((uint32_t)(esi + 0x8u), ecx);
  /* 49254f mov dword ptr [esi + 0xc], edx */ ST32((uint32_t)(esi + 0xcu), edx);
  /* 492552 mov dword ptr [esi + 0x10], eax */ ST32((uint32_t)(esi + 0x10u), eax);
  /* 492555 mov ecx, dword ptr [0x95c770] */ ecx = LD32((uint32_t)(0x95c770u));
  /* 49255b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 49255c call 0x542160 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9026)) { c->esp -= 4; ST32(c->esp, 0x492561u); f_542160(c); RC_CHECKRET(0x492561u, 0x542160u, 0x492561u); } else rc_native(c, 0x542160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 492561 mov eax, esi */ eax = esi;
  /* 492563 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 492564 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(esi, 0x492530u); RC_RETCHK(edi, 0x492530u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_492570(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4021);
  /* 492570 mov dword ptr [ecx], 0x8809e8 */ ST32((uint32_t)(ecx), 0x8809e8u);
  /* 492576 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 492577 mov ecx, dword ptr [0x95c770] */ ecx = LD32((uint32_t)(0x95c770u));
  /* 49257d call 0x537280 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(8851)) { c->esp -= 4; ST32(c->esp, 0x492582u); f_537280(c); RC_CHECKRET(0x492582u, 0x537280u, 0x492582u); } else rc_native(c, 0x537280u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 492582 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x492570u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_492590(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4022);
  /* 492590 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 492593 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 492597 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 492598 mov byte ptr [esp + 4], 1 */ ST8((uint32_t)(esp + 0x4u), 0x1u);
  /* 49259d mov esi, dword ptr [esp + 4] */ esi = LD32((uint32_t)(esp + 0x4u));
  /* 4925a1 mov edx, eax */ edx = eax;
  /* 4925a3 mov dword ptr [edx], esi */ ST32((uint32_t)(edx), esi);
  /* 4925a5 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 4925a9 mov dword ptr [edx + 4], esi */ ST32((uint32_t)(edx + 0x4u), esi);
  /* 4925ac mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 4925af pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4925b0 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4925b3 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x492590u); RC_RETCHK(ebx, 0x492590u); RC_RETCHK(ebp, 0x492590u); RC_RETCHK(esi, 0x492590u); RC_RETCHK(edi, 0x492590u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->esi = esi); return;
}

void f_4925c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4023);
  /* 4925c0 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4925c3 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 4925c7 mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 4925cb mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 4925cf push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4925d0 mov byte ptr [esp + 4], 0 */ ST8((uint32_t)(esp + 0x4u), 0x0u);
  /* 4925d5 mov esi, dword ptr [esp + 4] */ esi = LD32((uint32_t)(esp + 0x4u));
  /* 4925d9 mov edx, eax */ edx = eax;
  /* 4925db mov dword ptr [edx], esi */ ST32((uint32_t)(edx), esi);
  /* 4925dd mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 4925e1 mov dword ptr [edx + 4], esi */ ST32((uint32_t)(edx + 0x4u), esi);
  /* 4925e4 mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 4925e7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4925e8 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4925eb ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x4925c0u); RC_RETCHK(ebx, 0x4925c0u); RC_RETCHK(ebp, 0x4925c0u); RC_RETCHK(esi, 0x4925c0u); RC_RETCHK(edi, 0x4925c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->esi = esi); return;
}

void f_4925f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4024);
  /* 4925f0 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4925f3 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 4925f5 lea edx, [esp] */ edx = (uint32_t)(esp);
  /* 4925f8 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 4925f9 mov dword ptr [esp + 4], 0x3f800000 */ ST32((uint32_t)(esp + 0x4u), 0x3f800000u);
  /* 492601 mov dword ptr [esp + 8], 0 */ ST32((uint32_t)(esp + 0x8u), 0x0u);
  /* 492609 mov dword ptr [esp + 0xc], 0 */ ST32((uint32_t)(esp + 0xcu), 0x0u);
  /* 492611 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 492619 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 492621 mov dword ptr [esp + 0x18], 0x3f800000 */ ST32((uint32_t)(esp + 0x18u), 0x3f800000u);
  /* 492629 mov dword ptr [esp + 0x1c], 0 */ ST32((uint32_t)(esp + 0x1cu), 0x0u);
  /* 492631 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 492639 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 492641 mov dword ptr [esp + 0x28], 0 */ ST32((uint32_t)(esp + 0x28u), 0x0u);
  /* 492649 mov dword ptr [esp + 0x2c], 0x3f800000 */ ST32((uint32_t)(esp + 0x2cu), 0x3f800000u);
  /* 492651 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 492659 mov dword ptr [esp + 0x34], 0 */ ST32((uint32_t)(esp + 0x34u), 0x0u);
  /* 492661 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 492669 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 492671 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 492679 call dword ptr [eax + 0x90] */ { uint32_t t = LD32((uint32_t)(eax + 0x90u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x49267fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 49267f mov eax, dword ptr [esp + 0x44] */ eax = LD32((uint32_t)(esp + 0x44u));
  /* 492683 mov edx, dword ptr [esp + 0x30] */ edx = LD32((uint32_t)(esp + 0x30u));
  /* 492687 mov ecx, eax */ ecx = eax;
  /* 492689 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 49268b mov edx, dword ptr [esp + 0x34] */ edx = LD32((uint32_t)(esp + 0x34u));
  /* 49268f mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 492692 mov edx, dword ptr [esp + 0x38] */ edx = LD32((uint32_t)(esp + 0x38u));
  /* 492696 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 492699 add esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 49269c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x4925f0u); RC_RETCHK(ebp, 0x4925f0u); RC_RETCHK(esi, 0x4925f0u); RC_RETCHK(edi, 0x4925f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_4926a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4025);
  /* 4926a0 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4926a3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4926a4 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4926a5 mov edi, ecx */ edi = ecx;
  /* 4926a7 mov esi, dword ptr [edi + 4] */ esi = LD32((uint32_t)(edi + 0x4u));
  /* 4926aa mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 4926ad shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 4926b0 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4926b2 je 0x4926bd */ if (zf) { goto L_4926bd; }
  /* 4926b4 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 4926b6 mov ecx, esi */ ecx = esi;
  /* 4926b8 call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x4926bdu); f_4db590(c); RC_CHECKRET(0x4926bdu, 0x4db590u, 0x4926bdu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_4926bd:
  /* 4926bd mov esi, dword ptr [esi + 0x14] */ esi = LD32((uint32_t)(esi + 0x14u));
  /* 4926c0 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 4926c4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4926c5 mov ecx, edi */ ecx = edi;
  /* 4926c7 call 0x4925f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4024)) { c->esp -= 4; ST32(c->esp, 0x4926ccu); f_4925f0(c); RC_CHECKRET(0x4926ccu, 0x4925f0u, 0x4926ccu); } else rc_native(c, 0x4925f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4926cc mov edi, dword ptr [esp + 0x18] */ edi = LD32((uint32_t)(esp + 0x18u));
  /* 4926d0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4926d1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4926d2 mov ecx, esi */ ecx = esi;
  /* 4926d4 call 0x5bd230 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11689)) { c->esp -= 4; ST32(c->esp, 0x4926d9u); f_5bd230(c); RC_CHECKRET(0x4926d9u, 0x5bd230u, 0x4926d9u); } else rc_native(c, 0x5bd230u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4926d9 mov eax, edi */ eax = edi;
  /* 4926db pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4926dc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4926dd add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4926e0 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x4926a0u); RC_RETCHK(edi, 0x4926a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_4926f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4026);
  /* 4926f0 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4926f3 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 4926f5 lea edx, [esp] */ edx = (uint32_t)(esp);
  /* 4926f8 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 4926f9 mov dword ptr [esp + 4], 0x3f800000 */ ST32((uint32_t)(esp + 0x4u), 0x3f800000u);
  /* 492701 mov dword ptr [esp + 8], 0 */ ST32((uint32_t)(esp + 0x8u), 0x0u);
  /* 492709 mov dword ptr [esp + 0xc], 0 */ ST32((uint32_t)(esp + 0xcu), 0x0u);
  /* 492711 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 492719 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 492721 mov dword ptr [esp + 0x18], 0x3f800000 */ ST32((uint32_t)(esp + 0x18u), 0x3f800000u);
  /* 492729 mov dword ptr [esp + 0x1c], 0 */ ST32((uint32_t)(esp + 0x1cu), 0x0u);
  /* 492731 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 492739 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 492741 mov dword ptr [esp + 0x28], 0 */ ST32((uint32_t)(esp + 0x28u), 0x0u);
  /* 492749 mov dword ptr [esp + 0x2c], 0x3f800000 */ ST32((uint32_t)(esp + 0x2cu), 0x3f800000u);
  /* 492751 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 492759 mov dword ptr [esp + 0x34], 0 */ ST32((uint32_t)(esp + 0x34u), 0x0u);
  /* 492761 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 492769 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 492771 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 492779 call dword ptr [eax + 0x94] */ { uint32_t t = LD32((uint32_t)(eax + 0x94u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x49277fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 49277f mov eax, dword ptr [esp + 0x44] */ eax = LD32((uint32_t)(esp + 0x44u));
  /* 492783 mov edx, dword ptr [esp + 0x30] */ edx = LD32((uint32_t)(esp + 0x30u));
  /* 492787 mov ecx, eax */ ecx = eax;
  /* 492789 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 49278b mov edx, dword ptr [esp + 0x34] */ edx = LD32((uint32_t)(esp + 0x34u));
  /* 49278f mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 492792 mov edx, dword ptr [esp + 0x38] */ edx = LD32((uint32_t)(esp + 0x38u));
  /* 492796 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 492799 add esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 49279c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x4926f0u); RC_RETCHK(ebp, 0x4926f0u); RC_RETCHK(esi, 0x4926f0u); RC_RETCHK(edi, 0x4926f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void __attribute__((hot)) f_4927a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4027);
  /* 4927a0 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4927a3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4927a4 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4927a5 mov edi, ecx */ edi = ecx;
  /* 4927a7 mov esi, dword ptr [edi + 4] */ esi = LD32((uint32_t)(edi + 0x4u));
  /* 4927aa mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 4927ad shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 4927b0 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4927b2 je 0x4927bd */ if (zf) { goto L_4927bd; }
  /* 4927b4 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 4927b6 mov ecx, esi */ ecx = esi;
  /* 4927b8 call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x4927bdu); f_4db590(c); RC_CHECKRET(0x4927bdu, 0x4db590u, 0x4927bdu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_4927bd:
  /* 4927bd mov esi, dword ptr [esi + 0x14] */ esi = LD32((uint32_t)(esi + 0x14u));
  /* 4927c0 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 4927c4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4927c5 mov ecx, edi */ ecx = edi;
  /* 4927c7 call 0x4926f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4026)) { c->esp -= 4; ST32(c->esp, 0x4927ccu); f_4926f0(c); RC_CHECKRET(0x4927ccu, 0x4926f0u, 0x4927ccu); } else rc_native(c, 0x4926f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4927cc mov edi, dword ptr [esp + 0x18] */ edi = LD32((uint32_t)(esp + 0x18u));
  /* 4927d0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4927d1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4927d2 mov ecx, esi */ ecx = esi;
  /* 4927d4 call 0x5bd2b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11690)) { c->esp -= 4; ST32(c->esp, 0x4927d9u); f_5bd2b0(c); RC_CHECKRET(0x4927d9u, 0x5bd2b0u, 0x4927d9u); } else rc_native(c, 0x5bd2b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4927d9 mov eax, edi */ eax = edi;
  /* 4927db pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4927dc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4927dd add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4927e0 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x4927a0u); RC_RETCHK(edi, 0x4927a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4927f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4028);
  /* 4927f0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 4927f4 mov ecx, 0x3f800000 */ ecx = 0x3f800000u;
  /* 4927f9 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 4927fb mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 4927fe mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 492801 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(edx, 0x4927f0u); RC_RETCHK(ebx, 0x4927f0u); RC_RETCHK(ebp, 0x4927f0u); RC_RETCHK(esi, 0x4927f0u); RC_RETCHK(edi, 0x4927f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_492810(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4029);
  /* 492810 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 492812 mov dword ptr [esp + 8], 0 */ ST32((uint32_t)(esp + 0x8u), 0x0u);
  /* 49281a jmp dword ptr [eax + 0x18] */ { uint32_t t = LD32((uint32_t)(eax + 0x18u)); SYNC_OUT; rc_jmp(c, t, 0x49281au); return; }
}

void f_492820(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4030);
  /* 492820 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 492822 mov dword ptr [esp + 8], 0 */ ST32((uint32_t)(esp + 0x8u), 0x0u);
  /* 49282a jmp dword ptr [eax + 0x10] */ { uint32_t t = LD32((uint32_t)(eax + 0x10u)); SYNC_OUT; rc_jmp(c, t, 0x49282au); return; }
}

void f_492830(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4031);
  /* 492830 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 492833 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 492835 add ecx, 0x28 */ { uint32_t a = ecx, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
L_492838:
  /* 492838 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 49283a cmp edx, dword ptr [esp + eax*4 + 4] */ { uint32_t a = edx, b = LD32((uint32_t)(esp + eax*4 + 0x4u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 49283e jne 0x49284e */ if (!zf) { goto L_49284e; }
  /* 492840 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 492841 add ecx, 4 */ { uint32_t a = ecx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 492844 cmp eax, 8 */ { uint32_t a = eax, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 492847 jl 0x492838 */ if ((sf!=of)) { BARRIER; goto L_492838; }
  /* 492849 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 49284b ret 0x20 */ c->target = LD32(esp); esp += 36; RC_RETCHK(ebx, 0x492830u); RC_RETCHK(ebp, 0x492830u); RC_RETCHK(esi, 0x492830u); RC_RETCHK(edi, 0x492830u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_49284e:
  /* 49284e xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 492850 ret 0x20 */ c->target = LD32(esp); esp += 36; RC_RETCHK(ebx, 0x492830u); RC_RETCHK(ebp, 0x492830u); RC_RETCHK(esi, 0x492830u); RC_RETCHK(edi, 0x492830u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_492860(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4032);
  /* 492860 mov byte ptr [ecx + 0x50], 1 */ ST8((uint32_t)(ecx + 0x50u), 0x1u);
  /* 492864 lea eax, [ecx + 0x44] */ eax = (uint32_t)(ecx + 0x44u);
  /* 492867 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x492860u); RC_RETCHK(edx, 0x492860u); RC_RETCHK(ebx, 0x492860u); RC_RETCHK(ebp, 0x492860u); RC_RETCHK(esi, 0x492860u); RC_RETCHK(edi, 0x492860u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_492870(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4033);
  /* 492870 mov byte ptr [ecx + 0x50], 0 */ ST8((uint32_t)(ecx + 0x50u), 0x0u);
  /* 492874 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x492870u); RC_RETCHK(ecx, 0x492870u); RC_RETCHK(edx, 0x492870u); RC_RETCHK(ebx, 0x492870u); RC_RETCHK(ebp, 0x492870u); RC_RETCHK(esi, 0x492870u); RC_RETCHK(edi, 0x492870u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_492880(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4034);
  /* 492880 mov al, byte ptr [ecx + 0x50] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x50u))) & 0xffu) << 0);
  /* 492883 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x492880u); RC_RETCHK(edx, 0x492880u); RC_RETCHK(ebx, 0x492880u); RC_RETCHK(ebp, 0x492880u); RC_RETCHK(esi, 0x492880u); RC_RETCHK(edi, 0x492880u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_492890(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4035);
  /* 492890 sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 492893 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 492894 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 492895 mov esi, dword ptr [ecx + 4] */ esi = LD32((uint32_t)(ecx + 0x4u));
  /* 492898 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 492899 mov edi, dword ptr [esp + 0x30] */ edi = LD32((uint32_t)(esp + 0x30u));
  /* 49289d mov eax, dword ptr [edi + 0x30] */ eax = LD32((uint32_t)(edi + 0x30u));
  /* 4928a0 mov edx, dword ptr [eax + 0x28] */ edx = LD32((uint32_t)(eax + 0x28u));
  /* 4928a3 mov dword ptr [esp + 0xc], edx */ ST32((uint32_t)(esp + 0xcu), edx);
  /* 4928a7 mov edx, dword ptr [eax + 0x2c] */ edx = LD32((uint32_t)(eax + 0x2cu));
  /* 4928aa mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 4928ae mov edx, dword ptr [eax + 0x30] */ edx = LD32((uint32_t)(eax + 0x30u));
  /* 4928b1 mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 4928b5 mov edx, dword ptr [eax + 0x34] */ edx = LD32((uint32_t)(eax + 0x34u));
  /* 4928b8 mov dword ptr [esp + 0x18], edx */ ST32((uint32_t)(esp + 0x18u), edx);
  /* 4928bc mov edx, dword ptr [eax + 0x38] */ edx = LD32((uint32_t)(eax + 0x38u));
  /* 4928bf mov dword ptr [esp + 0x1c], edx */ ST32((uint32_t)(esp + 0x1cu), edx);
  /* 4928c3 mov edx, dword ptr [eax + 0x3c] */ edx = LD32((uint32_t)(eax + 0x3cu));
  /* 4928c6 mov dword ptr [esp + 0x20], edx */ ST32((uint32_t)(esp + 0x20u), edx);
  /* 4928ca mov edx, dword ptr [eax + 0x40] */ edx = LD32((uint32_t)(eax + 0x40u));
  /* 4928cd mov eax, dword ptr [eax + 0x44] */ eax = LD32((uint32_t)(eax + 0x44u));
  /* 4928d0 mov dword ptr [esp + 0x28], eax */ ST32((uint32_t)(esp + 0x28u), eax);
  /* 4928d4 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 4928d7 mov dword ptr [esp + 0x24], edx */ ST32((uint32_t)(esp + 0x24u), edx);
  /* 4928db xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4928dd add eax, 0x28 */ { uint32_t a = eax, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_4928e0:
  /* 4928e0 mov ebx, dword ptr [eax] */ ebx = LD32((uint32_t)(eax));
  /* 4928e2 cmp ebx, dword ptr [esp + edx*4 + 0xc] */ { uint32_t a = ebx, b = LD32((uint32_t)(esp + edx*4 + 0xcu)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4928e6 jne 0x4928f1 */ if (!zf) { goto L_4928f1; }
  /* 4928e8 inc edx */ { uint32_t a = edx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4928e9 add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4928ec cmp edx, 8 */ { uint32_t a = edx, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4928ef jl 0x4928e0 */ if ((sf!=of)) { BARRIER; goto L_4928e0; }
L_4928f1:
  /* 4928f1 mov dword ptr [ecx + 8], 0 */ ST32((uint32_t)(ecx + 0x8u), 0x0u);
  /* 4928f8 mov esi, dword ptr [esi + 8] */ esi = LD32((uint32_t)(esi + 0x8u));
  /* 4928fb mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 4928fd push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4928fe mov ecx, edi */ ecx = edi;
  /* 492900 call dword ptr [edx + 0x10] */ { uint32_t t = LD32((uint32_t)(edx + 0x10u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x492903u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 492903 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 492904 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 492905 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 492906 add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 492909 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x492890u); RC_RETCHK(ebp, 0x492890u); RC_RETCHK(esi, 0x492890u); RC_RETCHK(edi, 0x492890u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_492910(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4036);
  /* 492910 mov byte ptr [0x959561], 1 */ ST8((uint32_t)(0x959561u), 0x1u);
  /* 492917 mov ecx, dword ptr [ecx + 4] */ ecx = LD32((uint32_t)(ecx + 0x4u));
  /* 49291a mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 49291c lea edx, [ecx + 0x40] */ edx = (uint32_t)(ecx + 0x40u);
  /* 49291f push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 492920 call dword ptr [eax + 0xa4] */ { uint32_t t = LD32((uint32_t)(eax + 0xa4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x492926u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 492926 mov byte ptr [0x959561], 0 */ ST8((uint32_t)(0x959561u), 0x0u);
  /* 49292d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x492910u); RC_RETCHK(ebp, 0x492910u); RC_RETCHK(esi, 0x492910u); RC_RETCHK(edi, 0x492910u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void __attribute__((hot)) f_492940(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4037);
  /* 492940 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 492944 fmul dword ptr [ecx + 4] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 492947 fadd dword ptr [ecx] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(ecx));
  /* 492949 fcom dword ptr [0x86f840] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 49294f fst dword ptr [ecx] */ STF32((uint32_t)(ecx), s0);
  /* 492951 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 492953 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 492956 jne 0x492975 */ if (!zf) { goto L_492975; }
  /* 492958 fstp st(0) */ s0 = s0; ;
  /* 49295a mov dword ptr [ecx], 0x3f800000 */ ST32((uint32_t)(ecx), 0x3f800000u);
  /* 492960 fld dword ptr [ecx + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 492963 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 492969 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 49296b test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 49296e je 0x4929aa */ if (zf) { goto L_4929aa; }
L_492970:
  /* 492970 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 492972 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x492940u); RC_RETCHK(edx, 0x492940u); RC_RETCHK(ebx, 0x492940u); RC_RETCHK(ebp, 0x492940u); RC_RETCHK(esi, 0x492940u); RC_RETCHK(edi, 0x492940u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_492975:
  /* 492975 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 49297b fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 49297d test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 492980 jp 0x492998 */ if (pf) { goto L_492998; }
  /* 492982 fld dword ptr [ecx + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 492985 mov dword ptr [ecx], 0 */ ST32((uint32_t)(ecx), 0x0u);
  /* 49298b fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 492991 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 492993 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 492996 jmp 0x4929a8 */ goto L_4929a8;
L_492998:
  /* 492998 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 49299e fld dword ptr [ecx + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 4929a1 fucompp  */ FCMP(s1, s0); ; ;
  /* 4929a3 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 4929a5 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
L_4929a8:
  /* 4929a8 jp 0x492970 */ if (pf) { BARRIER; goto L_492970; }
L_4929aa:
  /* 4929aa mov eax, 1 */ eax = 0x1u;
  /* 4929af ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x492940u); RC_RETCHK(edx, 0x492940u); RC_RETCHK(ebx, 0x492940u); RC_RETCHK(ebp, 0x492940u); RC_RETCHK(esi, 0x492940u); RC_RETCHK(edi, 0x492940u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4929c0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4038);
  /* 4929c0 mov al, byte ptr [0x91f7d0] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x91f7d0u))) & 0xffu) << 0);
  /* 4929c5 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4929c7 cmp al, dl */ { uint32_t a = (eax & 0xffu), b = (edx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4929c9 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 4929cd mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 4929cf je 0x4929db */ if (zf) { goto L_4929db; }
  /* 4929d1 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 4929d5 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 4929d8 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x4929c0u); RC_RETCHK(ebx, 0x4929c0u); RC_RETCHK(ebp, 0x4929c0u); RC_RETCHK(esi, 0x4929c0u); RC_RETCHK(edi, 0x4929c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
L_4929db:
  /* 4929db fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 4929e1 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 4929e4 fld dword ptr [esp + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 4929e8 fucompp  */ FCMP(s1, s0); ; ;
  /* 4929ea fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 4929ec test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4929ef jp 0x492a06 */ if (pf) { goto L_492a06; }
  /* 4929f1 mov dword ptr [ecx + 0x10], edx */ ST32((uint32_t)(ecx + 0x10u), edx);
  /* 4929f4 fld dword ptr [ecx + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x10u)));
  /* 4929f7 fmul dword ptr [0x870d44] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 4929fd mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 492a00 fstp dword ptr [ecx + 0xc] */ STF32((uint32_t)(ecx + 0xcu), s0); ;
  /* 492a03 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x4929c0u); RC_RETCHK(ebx, 0x4929c0u); RC_RETCHK(ebp, 0x4929c0u); RC_RETCHK(esi, 0x4929c0u); RC_RETCHK(edi, 0x4929c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
L_492a06:
  /* 492a06 fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 492a0c fdiv dword ptr [esp + 8] */ s0 = s0 / (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 492a10 fstp dword ptr [ecx + 0x10] */ STF32((uint32_t)(ecx + 0x10u), s0); ;
  /* 492a13 fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 492a17 fmul dword ptr [esp + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 492a1b fmul dword ptr [0x871bdc] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871bdcu));
  /* 492a21 fstp dword ptr [ecx + 8] */ STF32((uint32_t)(ecx + 0x8u), s0); ;
  /* 492a24 fld dword ptr [ecx + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x10u)));
  /* 492a27 fmul dword ptr [0x870d44] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 492a2d fstp dword ptr [ecx + 0xc] */ STF32((uint32_t)(ecx + 0xcu), s0); ;
  /* 492a30 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x4929c0u); RC_RETCHK(ebx, 0x4929c0u); RC_RETCHK(ebp, 0x4929c0u); RC_RETCHK(esi, 0x4929c0u); RC_RETCHK(edi, 0x4929c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_492a40(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4039);
  /* 492a40 mov al, byte ptr [0x91f7d0] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x91f7d0u))) & 0xffu) << 0);
  /* 492a45 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 492a47 cmp al, dl */ { uint32_t a = (eax & 0xffu), b = (edx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 492a49 jne 0x492b44 */ if (!zf) { goto L_492b44; }
  /* 492a4f fld dword ptr [ecx + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x10u)));
  /* 492a52 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 492a58 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 492a5a test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 492a5d jnp 0x492b3a */ if (!pf) { goto L_492b3a; }
  /* 492a63 fld dword ptr [ecx + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x10u)));
  /* 492a66 fsub dword ptr [esp + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x4u));
  /* 492a6a fcom dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 492a70 fst dword ptr [ecx + 0x10] */ STF32((uint32_t)(ecx + 0x10u), s0);
  /* 492a73 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 492a75 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 492a78 jp 0x492a87 */ if (pf) { goto L_492a87; }
  /* 492a7a fld dword ptr [esp + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 492a7e mov dword ptr [ecx + 0x10], edx */ ST32((uint32_t)(ecx + 0x10u), edx);
  /* 492a81 fsub st(1) */ s1 = s1 - s0;
  /* 492a83 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s1); ;
L_492a87:
  /* 492a87 fstp st(0) */ s0 = s0; ;
  /* 492a89 fld dword ptr [ecx + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x10u)));
  /* 492a8c fcomp dword ptr [ecx + 0xc] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx + 0xcu))); ;
  /* 492a8f fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 492a93 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 492a95 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 492a98 jp 0x492ae1 */ if (pf) { goto L_492ae1; }
  /* 492a9a fadd dword ptr [ecx + 0x10] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(ecx + 0x10u));
  /* 492a9d fcom dword ptr [ecx + 0xc] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx + 0xcu)));
  /* 492aa0 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 492aa2 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 492aa5 jne 0x492abd */ if (!zf) { goto L_492abd; }
  /* 492aa7 fsub dword ptr [ecx + 0xc] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(ecx + 0xcu));
  /* 492aaa fmul dword ptr [ecx + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(ecx + 0x8u));
  /* 492aad fadd dword ptr [ecx + 4] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 492ab0 fld dword ptr [ecx + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0xcu)));
  /* 492ab3 fsub dword ptr [ecx + 0x10] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(ecx + 0x10u));
  /* 492ab6 fmul dword ptr [ecx + 8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(ecx + 0x8u));
  /* 492ab9 fsubp st(1) */ s0 = s0 - s1; ;
  /* 492abb jmp 0x492ac9 */ goto L_492ac9;
L_492abd:
  /* 492abd fstp st(0) */ s0 = s0; ;
  /* 492abf fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 492ac3 fmul dword ptr [ecx + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(ecx + 0x8u));
  /* 492ac6 fsubr dword ptr [ecx + 4] */ s0 = (rc_ff)LDF32((uint32_t)(ecx + 0x4u)) - s0;
  goto L_492ac9;
L_492ac9:
  /* 492ac9 fstp dword ptr [ecx + 4] */ STF32((uint32_t)(ecx + 0x4u), s0); ;
  /* 492acc fld dword ptr [ecx + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 492acf fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 492ad5 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 492ad7 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 492ada jp 0x492aea */ if (pf) { goto L_492aea; }
  /* 492adc mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 492adf jmp 0x492aea */ goto L_492aea;
L_492ae1:
  /* 492ae1 fmul dword ptr [ecx + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(ecx + 0x8u));
  /* 492ae4 fadd dword ptr [ecx + 4] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 492ae7 fstp dword ptr [ecx + 4] */ STF32((uint32_t)(ecx + 0x4u), s0); ;
  goto L_492aea;
L_492aea:
  /* 492aea mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 492aee push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 492aef call 0x492940 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4037)) { c->esp -= 4; ST32(c->esp, 0x492af4u); f_492940(c); RC_CHECKRET(0x492af4u, 0x492940u, 0x492af4u); } else rc_native(c, 0x492940u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x492aefu); }
  /* 492af4 movzx eax, al */ eax = ((eax & 0xffu) & 0xffffffffu);
  /* 492af7 mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 492afb fild dword ptr [esp + 4] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x4u)));
  /* 492aff fld dword ptr [ecx + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x10u)));
  /* 492b02 fcomp dword ptr [0x871780] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 492b08 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 492b0a test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 492b0d jp 0x492b29 */ if (pf) { goto L_492b29; }
  /* 492b0f fld dword ptr [ecx + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 492b12 fcomp dword ptr [0x871780] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 492b18 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 492b1a test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 492b1d jne 0x492b27 */ if (!zf) { goto L_492b27; }
  /* 492b1f mov dword ptr [ecx], 0x3f800000 */ ST32((uint32_t)(ecx), 0x3f800000u);
  /* 492b25 jmp 0x492b29 */ goto L_492b29;
L_492b27:
  /* 492b27 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  goto L_492b29;
L_492b29:
  /* 492b29 fld dword ptr [0x871780] */ s1 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 492b2f fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 492b31 fucompp  */ FCMP(s1, s0); ; ;
  /* 492b33 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 492b35 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 492b38 jnp 0x492b3f */ if (!pf) { goto L_492b3f; }
L_492b3a:
  /* 492b3a mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 492b3c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x492a40u); RC_RETCHK(ebx, 0x492a40u); RC_RETCHK(ebp, 0x492a40u); RC_RETCHK(esi, 0x492a40u); RC_RETCHK(edi, 0x492a40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
L_492b3f:
  /* 492b3f xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 492b41 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x492a40u); RC_RETCHK(ebx, 0x492a40u); RC_RETCHK(ebp, 0x492a40u); RC_RETCHK(esi, 0x492a40u); RC_RETCHK(edi, 0x492a40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
L_492b44:
  /* 492b44 jmp 0x492940 */ SYNC_OUT; rc_tail(c, 0x492940u); return;
}

void f_492b50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4040);
  /* 492b50 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 492b54 mov dword ptr [eax + 0x28], 0 */ ST32((uint32_t)(eax + 0x28u), 0x0u);
  /* 492b5b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x492b50u); RC_RETCHK(edx, 0x492b50u); RC_RETCHK(ebx, 0x492b50u); RC_RETCHK(ebp, 0x492b50u); RC_RETCHK(esi, 0x492b50u); RC_RETCHK(edi, 0x492b50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_492b60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4041);
  /* 492b60 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 492b64 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 492b66 mov ecx, dword ptr [ecx + 4] */ ecx = LD32((uint32_t)(ecx + 0x4u));
  /* 492b69 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 492b6b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 492b6c mov esi, dword ptr [edx + 0x10] */ esi = LD32((uint32_t)(edx + 0x10u));
  /* 492b6f call dword ptr [eax + 0x64] */ { uint32_t t = LD32((uint32_t)(eax + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x492b72u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 492b72 cmp esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 492b74 sete al */ eax = (eax & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 492b77 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 492b78 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x492b60u); RC_RETCHK(ebp, 0x492b60u); RC_RETCHK(esi, 0x492b60u); RC_RETCHK(edi, 0x492b60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_492b80(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4042);
  /* 492b80 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 492b84 mov eax, dword ptr [ecx + 0x40] */ eax = LD32((uint32_t)(ecx + 0x40u));
  /* 492b87 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 492b89 je 0x492b9a */ if (zf) { goto L_492b9a; }
  /* 492b8b fld dword ptr [ecx + 0x48] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x48u)));
  /* 492b8e fld dword ptr [eax + 0x48] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x48u)));
  /* 492b91 fucompp  */ FCMP(s1, s0); ; ;
  /* 492b93 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 492b95 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 492b98 jnp 0x492b9f */ if (!pf) { goto L_492b9f; }
L_492b9a:
  /* 492b9a mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 492b9c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x492b80u); RC_RETCHK(ebx, 0x492b80u); RC_RETCHK(ebp, 0x492b80u); RC_RETCHK(esi, 0x492b80u); RC_RETCHK(edi, 0x492b80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
L_492b9f:
  /* 492b9f xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 492ba1 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x492b80u); RC_RETCHK(ebx, 0x492b80u); RC_RETCHK(ebp, 0x492b80u); RC_RETCHK(esi, 0x492b80u); RC_RETCHK(edi, 0x492b80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_492bb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4043);
  /* 492bb0 mov eax, dword ptr [ecx + 0x40] */ eax = LD32((uint32_t)(ecx + 0x40u));
  /* 492bb3 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 492bb5 je 0x492bbb */ if (zf) { goto L_492bbb; }
  /* 492bb7 add eax, -4 */ { uint32_t a = eax, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 492bba ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x492bb0u); RC_RETCHK(edx, 0x492bb0u); RC_RETCHK(ebx, 0x492bb0u); RC_RETCHK(ebp, 0x492bb0u); RC_RETCHK(esi, 0x492bb0u); RC_RETCHK(edi, 0x492bb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_492bbb:
  /* 492bbb xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 492bbd ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x492bb0u); RC_RETCHK(edx, 0x492bb0u); RC_RETCHK(ebx, 0x492bb0u); RC_RETCHK(ebp, 0x492bb0u); RC_RETCHK(esi, 0x492bb0u); RC_RETCHK(edi, 0x492bb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_492bc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4044);
  /* 492bc0 mov eax, dword ptr [ecx + 0x40] */ eax = LD32((uint32_t)(ecx + 0x40u));
  /* 492bc3 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 492bc5 je 0x492bcb */ if (zf) { goto L_492bcb; }
  /* 492bc7 add eax, -4 */ { uint32_t a = eax, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 492bca ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x492bc0u); RC_RETCHK(edx, 0x492bc0u); RC_RETCHK(ebx, 0x492bc0u); RC_RETCHK(ebp, 0x492bc0u); RC_RETCHK(esi, 0x492bc0u); RC_RETCHK(edi, 0x492bc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_492bcb:
  /* 492bcb xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 492bcd ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x492bc0u); RC_RETCHK(edx, 0x492bc0u); RC_RETCHK(ebx, 0x492bc0u); RC_RETCHK(ebp, 0x492bc0u); RC_RETCHK(esi, 0x492bc0u); RC_RETCHK(edi, 0x492bc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_492bd0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4045);
  /* 492bd0 mov eax, dword ptr [ecx + 0x40] */ eax = LD32((uint32_t)(ecx + 0x40u));
  /* 492bd3 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 492bd5 je 0x492bdc */ if (zf) { goto L_492bdc; }
  /* 492bd7 lea ecx, [eax - 4] */ ecx = (uint32_t)(eax + 0xfffffffcu);
  /* 492bda jmp 0x492bde */ goto L_492bde;
L_492bdc:
  /* 492bdc xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  goto L_492bde;
L_492bde:
  /* 492bde push 6 */ { uint32_t v = 0x6u; esp -= 4; ST32(esp, v); }
  /* 492be0 call 0x5f1370 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(12947)) { c->esp -= 4; ST32(c->esp, 0x492be5u); f_5f1370(c); RC_CHECKRET(0x492be5u, 0x5f1370u, 0x492be5u); } else rc_native(c, 0x5f1370u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x492be0u); }
  /* 492be5 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 492be7 je 0x492bed */ if (zf) { goto L_492bed; }
  /* 492be9 fld dword ptr [eax + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x1cu)));
  /* 492bec ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x492bd0u); RC_RETCHK(edi, 0x492bd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_492bed:
  /* 492bed fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 492bf3 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x492bd0u); RC_RETCHK(edi, 0x492bd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_492c00(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4046);
  /* 492c00 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 492c06 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x492c00u); RC_RETCHK(ecx, 0x492c00u); RC_RETCHK(edx, 0x492c00u); RC_RETCHK(ebx, 0x492c00u); RC_RETCHK(ebp, 0x492c00u); RC_RETCHK(esi, 0x492c00u); RC_RETCHK(edi, 0x492c00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_492c10(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4047);
  /* 492c10 fld dword ptr [0x871b3c] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871b3cu)));
  /* 492c16 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x492c10u); RC_RETCHK(ecx, 0x492c10u); RC_RETCHK(edx, 0x492c10u); RC_RETCHK(ebx, 0x492c10u); RC_RETCHK(ebp, 0x492c10u); RC_RETCHK(esi, 0x492c10u); RC_RETCHK(edi, 0x492c10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_492c20(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4048);
  /* 492c20 mov eax, dword ptr [ecx + 0x40] */ eax = LD32((uint32_t)(ecx + 0x40u));
  /* 492c23 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 492c25 je 0x492c2c */ if (zf) { goto L_492c2c; }
  /* 492c27 lea ecx, [eax - 4] */ ecx = (uint32_t)(eax + 0xfffffffcu);
  /* 492c2a jmp 0x492c2e */ goto L_492c2e;
L_492c2c:
  /* 492c2c xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  goto L_492c2e;
L_492c2e:
  /* 492c2e push 7 */ { uint32_t v = 0x7u; esp -= 4; ST32(esp, v); }
  /* 492c30 call 0x5f1370 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(12947)) { c->esp -= 4; ST32(c->esp, 0x492c35u); f_5f1370(c); RC_CHECKRET(0x492c35u, 0x5f1370u, 0x492c35u); } else rc_native(c, 0x5f1370u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x492c30u); }
  /* 492c35 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 492c37 je 0x492c48 */ if (zf) { goto L_492c48; }
  /* 492c39 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 492c3d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 492c3e mov ecx, eax */ ecx = eax;
  /* 492c40 call 0x5f0270 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(12898)) { c->esp -= 4; ST32(c->esp, 0x492c45u); f_5f0270(c); RC_CHECKRET(0x492c45u, 0x5f0270u, 0x492c45u); } else rc_native(c, 0x5f0270u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 1, 0x492c40u); s0 = ST(0); FPOP(); }
  /* 492c45 ret 4 */ FPUSH(s0); c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x492c20u); RC_RETCHK(edi, 0x492c20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_492c48:
  /* 492c48 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 492c4e ret 4 */ FPUSH(s0); c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x492c20u); RC_RETCHK(edi, 0x492c20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_492c60(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4049);
  /* 492c60 mov eax, dword ptr [ecx + 0x40] */ eax = LD32((uint32_t)(ecx + 0x40u));
  /* 492c63 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 492c65 je 0x492c6c */ if (zf) { goto L_492c6c; }
  /* 492c67 lea ecx, [eax - 4] */ ecx = (uint32_t)(eax + 0xfffffffcu);
  /* 492c6a jmp 0x492c6e */ goto L_492c6e;
L_492c6c:
  /* 492c6c xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  goto L_492c6e;
L_492c6e:
  /* 492c6e push 7 */ { uint32_t v = 0x7u; esp -= 4; ST32(esp, v); }
  /* 492c70 call 0x5f1370 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(12947)) { c->esp -= 4; ST32(c->esp, 0x492c75u); f_5f1370(c); RC_CHECKRET(0x492c75u, 0x5f1370u, 0x492c75u); } else rc_native(c, 0x5f1370u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x492c70u); }
  /* 492c75 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 492c77 je 0x492c88 */ if (zf) { goto L_492c88; }
  /* 492c79 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 492c7d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 492c7e mov ecx, eax */ ecx = eax;
  /* 492c80 call 0x5f02a0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(12899)) { c->esp -= 4; ST32(c->esp, 0x492c85u); f_5f02a0(c); RC_CHECKRET(0x492c85u, 0x5f02a0u, 0x492c85u); } else rc_native(c, 0x5f02a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 1, 0x492c80u); s0 = ST(0); FPOP(); }
  /* 492c85 ret 4 */ FPUSH(s0); c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x492c60u); RC_RETCHK(edi, 0x492c60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_492c88:
  /* 492c88 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 492c8e ret 4 */ FPUSH(s0); c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x492c60u); RC_RETCHK(edi, 0x492c60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_492ca0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4050);
  /* 492ca0 mov eax, dword ptr [ecx + 0x40] */ eax = LD32((uint32_t)(ecx + 0x40u));
  /* 492ca3 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 492ca5 je 0x492cac */ if (zf) { goto L_492cac; }
  /* 492ca7 lea ecx, [eax - 4] */ ecx = (uint32_t)(eax + 0xfffffffcu);
  /* 492caa jmp 0x492cae */ goto L_492cae;
L_492cac:
  /* 492cac xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  goto L_492cae;
L_492cae:
  /* 492cae push 7 */ { uint32_t v = 0x7u; esp -= 4; ST32(esp, v); }
  /* 492cb0 call 0x5f1370 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(12947)) { c->esp -= 4; ST32(c->esp, 0x492cb5u); f_5f1370(c); RC_CHECKRET(0x492cb5u, 0x5f1370u, 0x492cb5u); } else rc_native(c, 0x5f1370u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x492cb0u); }
  /* 492cb5 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 492cb7 je 0x492cc8 */ if (zf) { goto L_492cc8; }
  /* 492cb9 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 492cbd push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 492cbe mov ecx, eax */ ecx = eax;
  /* 492cc0 call 0x5f02d0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(12900)) { c->esp -= 4; ST32(c->esp, 0x492cc5u); f_5f02d0(c); RC_CHECKRET(0x492cc5u, 0x5f02d0u, 0x492cc5u); } else rc_native(c, 0x5f02d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 1, 0x492cc0u); s0 = ST(0); FPOP(); }
  /* 492cc5 ret 4 */ FPUSH(s0); c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x492ca0u); RC_RETCHK(edi, 0x492ca0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_492cc8:
  /* 492cc8 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 492cce ret 4 */ FPUSH(s0); c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x492ca0u); RC_RETCHK(edi, 0x492ca0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_492ce0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4051);
  /* 492ce0 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 492ce2 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x492ce0u); RC_RETCHK(edx, 0x492ce0u); RC_RETCHK(ebx, 0x492ce0u); RC_RETCHK(ebp, 0x492ce0u); RC_RETCHK(esi, 0x492ce0u); RC_RETCHK(edi, 0x492ce0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_492cf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4052);
  /* 492cf0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 492cf4 mov ecx, 0x3f800000 */ ecx = 0x3f800000u;
  /* 492cf9 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 492cfb mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 492cfe mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 492d01 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(edx, 0x492cf0u); RC_RETCHK(ebx, 0x492cf0u); RC_RETCHK(ebp, 0x492cf0u); RC_RETCHK(esi, 0x492cf0u); RC_RETCHK(edi, 0x492cf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_492d10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4053);
  /* 492d10 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 492d14 mov dword ptr [eax + 0x28], 0 */ ST32((uint32_t)(eax + 0x28u), 0x0u);
  /* 492d1b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x492d10u); RC_RETCHK(edx, 0x492d10u); RC_RETCHK(ebx, 0x492d10u); RC_RETCHK(ebp, 0x492d10u); RC_RETCHK(esi, 0x492d10u); RC_RETCHK(edi, 0x492d10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_492d20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4054);
  /* 492d20 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 492d24 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 492d26 mov ecx, dword ptr [ecx + 4] */ ecx = LD32((uint32_t)(ecx + 0x4u));
  /* 492d29 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 492d2b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 492d2c mov esi, dword ptr [edx + 0x10] */ esi = LD32((uint32_t)(edx + 0x10u));
  /* 492d2f call dword ptr [eax + 0x64] */ { uint32_t t = LD32((uint32_t)(eax + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x492d32u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 492d32 cmp esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 492d34 sete al */ eax = (eax & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 492d37 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 492d38 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x492d20u); RC_RETCHK(ebp, 0x492d20u); RC_RETCHK(esi, 0x492d20u); RC_RETCHK(edi, 0x492d20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_492d40(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4055);
  /* 492d40 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 492d44 mov eax, dword ptr [ecx + 0x40] */ eax = LD32((uint32_t)(ecx + 0x40u));
  /* 492d47 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 492d49 je 0x492d5a */ if (zf) { goto L_492d5a; }
  /* 492d4b fld dword ptr [ecx + 0x48] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x48u)));
  /* 492d4e fld dword ptr [eax + 0x48] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x48u)));
  /* 492d51 fucompp  */ FCMP(s1, s0); ; ;
  /* 492d53 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 492d55 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 492d58 jnp 0x492d5f */ if (!pf) { goto L_492d5f; }
L_492d5a:
  /* 492d5a mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 492d5c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x492d40u); RC_RETCHK(ebx, 0x492d40u); RC_RETCHK(ebp, 0x492d40u); RC_RETCHK(esi, 0x492d40u); RC_RETCHK(edi, 0x492d40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
L_492d5f:
  /* 492d5f xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 492d61 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x492d40u); RC_RETCHK(ebx, 0x492d40u); RC_RETCHK(ebp, 0x492d40u); RC_RETCHK(esi, 0x492d40u); RC_RETCHK(edi, 0x492d40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_492d70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4056);
  /* 492d70 mov eax, dword ptr [ecx + 0x40] */ eax = LD32((uint32_t)(ecx + 0x40u));
  /* 492d73 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x492d70u); RC_RETCHK(edx, 0x492d70u); RC_RETCHK(ebx, 0x492d70u); RC_RETCHK(ebp, 0x492d70u); RC_RETCHK(esi, 0x492d70u); RC_RETCHK(edi, 0x492d70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_492d80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4057);
  /* 492d80 mov eax, dword ptr [ecx + 0x40] */ eax = LD32((uint32_t)(ecx + 0x40u));
  /* 492d83 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x492d80u); RC_RETCHK(edx, 0x492d80u); RC_RETCHK(ebx, 0x492d80u); RC_RETCHK(ebp, 0x492d80u); RC_RETCHK(esi, 0x492d80u); RC_RETCHK(edi, 0x492d80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_492d90(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4058);
  /* 492d90 mov eax, dword ptr [ecx + 0x40] */ eax = LD32((uint32_t)(ecx + 0x40u));
  /* 492d93 fld dword ptr [eax + 0xbc] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0xbcu)));
  /* 492d99 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x492d90u); RC_RETCHK(edx, 0x492d90u); RC_RETCHK(ebx, 0x492d90u); RC_RETCHK(ebp, 0x492d90u); RC_RETCHK(esi, 0x492d90u); RC_RETCHK(edi, 0x492d90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_492da0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4059);
  /* 492da0 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x492da0u); RC_RETCHK(ecx, 0x492da0u); RC_RETCHK(edx, 0x492da0u); RC_RETCHK(ebx, 0x492da0u); RC_RETCHK(ebp, 0x492da0u); RC_RETCHK(esi, 0x492da0u); RC_RETCHK(edi, 0x492da0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_492db0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4060);
  /* 492db0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 492db4 mov dword ptr [eax + 0x28], 0 */ ST32((uint32_t)(eax + 0x28u), 0x0u);
  /* 492dbb ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x492db0u); RC_RETCHK(edx, 0x492db0u); RC_RETCHK(ebx, 0x492db0u); RC_RETCHK(ebp, 0x492db0u); RC_RETCHK(esi, 0x492db0u); RC_RETCHK(edi, 0x492db0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_492dc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4061);
  /* 492dc0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 492dc4 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 492dc6 mov ecx, dword ptr [ecx + 4] */ ecx = LD32((uint32_t)(ecx + 0x4u));
  /* 492dc9 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 492dcb push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 492dcc mov esi, dword ptr [edx + 0x10] */ esi = LD32((uint32_t)(edx + 0x10u));
  /* 492dcf call dword ptr [eax + 0x64] */ { uint32_t t = LD32((uint32_t)(eax + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x492dd2u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 492dd2 cmp esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 492dd4 sete al */ eax = (eax & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 492dd7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 492dd8 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x492dc0u); RC_RETCHK(ebp, 0x492dc0u); RC_RETCHK(esi, 0x492dc0u); RC_RETCHK(edi, 0x492dc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_492de0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4062);
  /* 492de0 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 492de4 mov eax, dword ptr [ecx + 0x40] */ eax = LD32((uint32_t)(ecx + 0x40u));
  /* 492de7 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 492de9 je 0x492dfa */ if (zf) { goto L_492dfa; }
  /* 492deb fld dword ptr [ecx + 0x48] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x48u)));
  /* 492dee fld dword ptr [eax + 0x48] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x48u)));
  /* 492df1 fucompp  */ FCMP(s1, s0); ; ;
  /* 492df3 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 492df5 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 492df8 jnp 0x492dff */ if (!pf) { goto L_492dff; }
L_492dfa:
  /* 492dfa mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 492dfc ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x492de0u); RC_RETCHK(ebx, 0x492de0u); RC_RETCHK(ebp, 0x492de0u); RC_RETCHK(esi, 0x492de0u); RC_RETCHK(edi, 0x492de0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
L_492dff:
  /* 492dff xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 492e01 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x492de0u); RC_RETCHK(ebx, 0x492de0u); RC_RETCHK(ebp, 0x492de0u); RC_RETCHK(esi, 0x492de0u); RC_RETCHK(edi, 0x492de0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_492e10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4063);
  /* 492e10 mov eax, dword ptr [ecx + 0x40] */ eax = LD32((uint32_t)(ecx + 0x40u));
  /* 492e13 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x492e10u); RC_RETCHK(edx, 0x492e10u); RC_RETCHK(ebx, 0x492e10u); RC_RETCHK(ebp, 0x492e10u); RC_RETCHK(esi, 0x492e10u); RC_RETCHK(edi, 0x492e10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_492e20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4064);
  /* 492e20 mov eax, dword ptr [ecx + 0x40] */ eax = LD32((uint32_t)(ecx + 0x40u));
  /* 492e23 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x492e20u); RC_RETCHK(edx, 0x492e20u); RC_RETCHK(ebx, 0x492e20u); RC_RETCHK(ebp, 0x492e20u); RC_RETCHK(esi, 0x492e20u); RC_RETCHK(edi, 0x492e20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_492e30(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4065);
  /* 492e30 mov eax, dword ptr [ecx + 0x40] */ eax = LD32((uint32_t)(ecx + 0x40u));
  /* 492e33 fld dword ptr [eax + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 492e36 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x492e30u); RC_RETCHK(edx, 0x492e30u); RC_RETCHK(ebx, 0x492e30u); RC_RETCHK(ebp, 0x492e30u); RC_RETCHK(esi, 0x492e30u); RC_RETCHK(edi, 0x492e30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_492e40(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4066);
  /* 492e40 mov eax, dword ptr [ecx + 0x40] */ eax = LD32((uint32_t)(ecx + 0x40u));
  /* 492e43 fld dword ptr [eax + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 492e46 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x492e40u); RC_RETCHK(edx, 0x492e40u); RC_RETCHK(ebx, 0x492e40u); RC_RETCHK(ebp, 0x492e40u); RC_RETCHK(esi, 0x492e40u); RC_RETCHK(edi, 0x492e40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_492e50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4067);
  /* 492e50 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x492e50u); RC_RETCHK(ecx, 0x492e50u); RC_RETCHK(edx, 0x492e50u); RC_RETCHK(ebx, 0x492e50u); RC_RETCHK(ebp, 0x492e50u); RC_RETCHK(esi, 0x492e50u); RC_RETCHK(edi, 0x492e50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_492e60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4068);
  /* 492e60 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 492e64 mov dword ptr [eax + 0x28], 0 */ ST32((uint32_t)(eax + 0x28u), 0x0u);
  /* 492e6b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x492e60u); RC_RETCHK(edx, 0x492e60u); RC_RETCHK(ebx, 0x492e60u); RC_RETCHK(ebp, 0x492e60u); RC_RETCHK(esi, 0x492e60u); RC_RETCHK(edi, 0x492e60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_492e70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4069);
  /* 492e70 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 492e71 xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 492e73 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 492e74 push 8 */ { uint32_t v = 0x8u; esp -= 4; ST32(esp, v); }
  /* 492e76 push 0x7c */ { uint32_t v = 0x7cu; esp -= 4; ST32(esp, v); }
  /* 492e78 call 0x74a5c0 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx)); if (RC_ON(22422)) { c->esp -= 4; ST32(c->esp, 0x492e7du); f_74a5c0(c); RC_CHECKRET(0x492e7du, 0x74a5c0u, 0x492e7du); } else rc_native(c, 0x74a5c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 492e7d add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 492e80 cmp eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 492e82 je 0x492ecd */ if (zf) { goto L_492ecd; }
  /* 492e84 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 492e88 mov edx, dword ptr [esp + 0x1c] */ edx = LD32((uint32_t)(esp + 0x1cu));
  /* 492e8c mov dword ptr [eax + 0x20], ecx */ ST32((uint32_t)(eax + 0x20u), ecx);
  /* 492e8f mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 492e93 mov dword ptr [eax + 0x24], edx */ ST32((uint32_t)(eax + 0x24u), edx);
  /* 492e96 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 492e9a mov dword ptr [eax + 0x28], ecx */ ST32((uint32_t)(eax + 0x28u), ecx);
  /* 492e9d mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 492ea1 mov dword ptr [eax + 4], ebx */ ST32((uint32_t)(eax + 0x4u), ebx);
  /* 492ea4 mov dword ptr [eax + 8], ebx */ ST32((uint32_t)(eax + 0x8u), ebx);
  /* 492ea7 mov dword ptr [eax + 0xc], ebx */ ST32((uint32_t)(eax + 0xcu), ebx);
  /* 492eaa mov dword ptr [eax + 0x10], ebx */ ST32((uint32_t)(eax + 0x10u), ebx);
  /* 492ead mov dword ptr [eax + 0x14], ebx */ ST32((uint32_t)(eax + 0x14u), ebx);
  /* 492eb0 mov dword ptr [eax + 0x18], ebx */ ST32((uint32_t)(eax + 0x18u), ebx);
  /* 492eb3 mov dword ptr [eax + 0x1c], ebx */ ST32((uint32_t)(eax + 0x1cu), ebx);
  /* 492eb6 mov dword ptr [eax + 0x44], ebx */ ST32((uint32_t)(eax + 0x44u), ebx);
  /* 492eb9 mov byte ptr [eax + 0x78], bl */ ST8((uint32_t)(eax + 0x78u), (ebx & 0xffu));
  /* 492ebc mov byte ptr [eax + 0x79], bl */ ST8((uint32_t)(eax + 0x79u), (ebx & 0xffu));
  /* 492ebf mov dword ptr [eax], 0x880a88 */ ST32((uint32_t)(eax), 0x880a88u);
  /* 492ec5 mov dword ptr [eax + 0x5c], edx */ ST32((uint32_t)(eax + 0x5cu), edx);
  /* 492ec8 mov dword ptr [eax + 0x70], ecx */ ST32((uint32_t)(eax + 0x70u), ecx);
  /* 492ecb pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 492ecc ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x492e70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_492ecd:
  /* 492ecd xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 492ecf pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 492ed0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x492e70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_492ee0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4070);
  /* 492ee0 mov edx, dword ptr [ecx + 0x1c] */ edx = LD32((uint32_t)(ecx + 0x1cu));
  /* 492ee3 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 492ee5 cmp edx, 5 */ { uint32_t a = edx, b = 0x5u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 492ee8 sete al */ eax = (eax & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 492eeb ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x492ee0u); RC_RETCHK(ebx, 0x492ee0u); RC_RETCHK(ebp, 0x492ee0u); RC_RETCHK(esi, 0x492ee0u); RC_RETCHK(edi, 0x492ee0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_492ef0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4071);
  /* 492ef0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 492ef1 mov esi, ecx */ esi = ecx;
  /* 492ef3 mov dword ptr [0x959574], esi */ ST32((uint32_t)(0x959574u), esi);
  /* 492ef9 mov eax, dword ptr [esi + 0x6c] */ eax = LD32((uint32_t)(esi + 0x6cu));
  /* 492efc cmp eax, -1 */ { uint32_t a = eax, b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 492eff jne 0x492f12 */ if (!zf) { goto L_492f12; }
  /* 492f01 mov cl, byte ptr [esi + 0x79] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x79u))) & 0xffu) << 0);
  /* 492f04 cmp cl, byte ptr [esi + 0x78] */ { uint32_t a = (ecx & 0xffu), b = LD8((uint32_t)(esi + 0x78u)), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 492f07 je 0x492fbe */ if (zf) { goto L_492fbe; }
  /* 492f0d mov eax, dword ptr [esi + 0x58] */ eax = LD32((uint32_t)(esi + 0x58u));
  /* 492f10 jmp 0x492f48 */ goto L_492f48;
L_492f12:
  /* 492f12 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 492f13 call 0x79e500 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(24526)) { c->esp -= 4; ST32(c->esp, 0x492f18u); f_79e500(c); RC_CHECKRET(0x492f18u, 0x79e500u, 0x492f18u); } else rc_native(c, 0x79e500u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 492f18 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 492f1b cmp eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 492f1e je 0x492fbe */ if (zf) { goto L_492fbe; }
  /* 492f24 mov eax, dword ptr [esi + 0x68] */ eax = LD32((uint32_t)(esi + 0x68u));
  /* 492f27 mov edx, dword ptr [esi + 0x58] */ edx = LD32((uint32_t)(esi + 0x58u));
  /* 492f2a mov cl, byte ptr [esi + 0x79] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x79u))) & 0xffu) << 0);
  /* 492f2d add edx, eax */ { uint32_t a = edx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 492f2f mov dword ptr [esi + 0x58], edx */ ST32((uint32_t)(esi + 0x58u), edx);
  /* 492f32 mov eax, edx */ eax = edx;
  /* 492f34 mov dl, byte ptr [esi + 0x78] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x78u))) & 0xffu) << 0);
  /* 492f37 xor cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ecx = (ecx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 492f3a cmp cl, dl */ { uint32_t a = (ecx & 0xffu), b = (edx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 492f3c mov dword ptr [esi + 0x6c], 0xffffffff */ ST32((uint32_t)(esi + 0x6cu), 0xffffffffu);
  /* 492f43 mov byte ptr [esi + 0x79], cl */ ST8((uint32_t)(esi + 0x79u), (ecx & 0xffu));
  /* 492f46 je 0x492fbe */ if (zf) { goto L_492fbe; }
L_492f48:
  /* 492f48 cmp eax, dword ptr [esi + 0x70] */ { uint32_t a = eax, b = LD32((uint32_t)(esi + 0x70u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 492f4b jge 0x492f86 */ if ((sf==of)) { goto L_492f86; }
  /* 492f4d sub eax, dword ptr [esi + 0x3c] */ { uint32_t a = eax, b = LD32((uint32_t)(esi + 0x3cu)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 492f50 movzx ecx, cl */ ecx = ((ecx & 0xffu) & 0xffffffffu);
  /* 492f53 mov dword ptr [esi + ecx*4 + 0x50], eax */ ST32((uint32_t)(esi + ecx*4 + 0x50u), eax);
  /* 492f57 mov ecx, dword ptr [esi + 0x3c] */ ecx = LD32((uint32_t)(esi + 0x3cu));
  /* 492f5a mov eax, dword ptr [esi + 0x44] */ eax = LD32((uint32_t)(esi + 0x44u));
  /* 492f5d movzx edx, byte ptr [esi + 0x79] */ edx = (LD8((uint32_t)(esi + 0x79u)) & 0xffffffffu);
  /* 492f61 sub eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 492f63 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 492f64 mov dword ptr [esi + 0x68], eax */ ST32((uint32_t)(esi + 0x68u), eax);
  /* 492f67 mov eax, dword ptr [esi + edx*4 + 0x48] */ eax = LD32((uint32_t)(esi + edx*4 + 0x48u));
  /* 492f6b mov edx, dword ptr [esi + 0x28] */ edx = LD32((uint32_t)(esi + 0x28u));
  /* 492f6e add eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 492f70 mov ecx, dword ptr [esi + 0x5c] */ ecx = LD32((uint32_t)(esi + 0x5cu));
  /* 492f73 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 492f74 add ecx, dword ptr [esi + 0x58] */ { uint32_t a = ecx, b = LD32((uint32_t)(esi + 0x58u)), r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 492f77 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 492f78 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 492f79 call 0x79d720 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(edi)); if (RC_ON(24498)) { c->esp -= 4; ST32(c->esp, 0x492f7eu); f_79d720(c); RC_CHECKRET(0x492f7eu, 0x79d720u, 0x492f7eu); } else rc_native(c, 0x79d720u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi);
  /* 492f7e add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 492f81 mov dword ptr [esi + 0x6c], eax */ ST32((uint32_t)(esi + 0x6cu), eax);
  /* 492f84 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 492f85 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x492ef0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_492f86:
  /* 492f86 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 492f89 test byte ptr [eax + 4], 2 */ { uint32_t A = (uint32_t)(eax + 0x4u); uint32_t a = LD8(A), b = 0x2u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 492f8d je 0x492fbe */ if (zf) { goto L_492fbe; }
  /* 492f8f xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 492f91 movzx ecx, cl */ ecx = ((ecx & 0xffu) & 0xffffffffu);
  /* 492f94 mov dword ptr [esi + 0x58], eax */ ST32((uint32_t)(esi + 0x58u), eax);
  /* 492f97 mov dword ptr [esi + ecx*4 + 0x50], eax */ ST32((uint32_t)(esi + ecx*4 + 0x50u), eax);
  /* 492f9b mov eax, dword ptr [esi + 0x44] */ eax = LD32((uint32_t)(esi + 0x44u));
  /* 492f9e movzx edx, byte ptr [esi + 0x79] */ edx = (LD8((uint32_t)(esi + 0x79u)) & 0xffffffffu);
  /* 492fa2 mov ecx, dword ptr [esi + 0x5c] */ ecx = LD32((uint32_t)(esi + 0x5cu));
  /* 492fa5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 492fa6 mov dword ptr [esi + 0x68], eax */ ST32((uint32_t)(esi + 0x68u), eax);
  /* 492fa9 mov eax, dword ptr [esi + edx*4 + 0x48] */ eax = LD32((uint32_t)(esi + edx*4 + 0x48u));
  /* 492fad mov edx, dword ptr [esi + 0x28] */ edx = LD32((uint32_t)(esi + 0x28u));
  /* 492fb0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 492fb1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 492fb2 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 492fb3 call 0x79d720 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(edi)); if (RC_ON(24498)) { c->esp -= 4; ST32(c->esp, 0x492fb8u); f_79d720(c); RC_CHECKRET(0x492fb8u, 0x79d720u, 0x492fb8u); } else rc_native(c, 0x79d720u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi);
  /* 492fb8 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 492fbb mov dword ptr [esi + 0x6c], eax */ ST32((uint32_t)(esi + 0x6cu), eax);
L_492fbe:
  /* 492fbe pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 492fbf ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x492ef0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_492fc0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4072);
  /* 492fc0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 492fc1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 492fc2 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 492fc6 mov esi, ecx */ esi = ecx;
  /* 492fc8 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 492fca push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 492fcb call dword ptr [eax + 0x18] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x18u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x492fceu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x492fcbu); }
  /* 492fce test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 492fd0 jne 0x492fe5 */ if (!zf) { goto L_492fe5; }
  /* 492fd2 fld dword ptr [0x8711fc] */ s0 = ((rc_ff)LDF32((uint32_t)(0x8711fcu)));
  /* 492fd8 fld dword ptr [esp + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 492fdc fucompp  */ FCMP(s1, s0); ; ;
  /* 492fde fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 492fe0 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 492fe3 jp 0x493035 */ if (pf) { goto L_493035; }
L_492fe5:
  /* 492fe5 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 492fe7 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 492fe8 mov ecx, esi */ ecx = esi;
  /* 492fea call dword ptr [edx + 0x1c] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x1cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x492fedu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x492feau); }
  /* 492fed mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 492fef push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 492ff0 mov ecx, esi */ ecx = esi;
  /* 492ff2 call dword ptr [eax + 0x20] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x20u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x492ff5u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x492ff2u); }
  /* 492ff5 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 492ff7 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 492ff8 mov ecx, esi */ ecx = esi;
  /* 492ffa call dword ptr [edx + 0x24] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x24u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x492ffdu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x492ffau); }
  /* 492ffd mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 492fff push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 493000 mov ecx, esi */ ecx = esi;
  /* 493002 call dword ptr [eax + 0x28] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x28u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x493005u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x493002u); }
  /* 493005 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 493007 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 493008 mov ecx, esi */ ecx = esi;
  /* 49300a call dword ptr [edx + 0x2c] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x2cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x49300du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x49300au); }
  /* 49300d mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 49300f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 493010 mov ecx, esi */ ecx = esi;
  /* 493012 call dword ptr [eax + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x493015u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x493012u); }
  /* 493015 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 493017 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 493018 mov ecx, esi */ ecx = esi;
  /* 49301a call dword ptr [edx + 0x34] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x34u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x49301du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x49301au); }
  /* 49301d mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 49301f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 493020 mov ecx, esi */ ecx = esi;
  /* 493022 call dword ptr [eax + 0x38] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x493025u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x493022u); }
  /* 493025 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 493027 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 493028 mov ecx, esi */ ecx = esi;
  /* 49302a call dword ptr [edx + 0x3c] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x3cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x49302du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x49302au); }
  /* 49302d mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 49302f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 493030 mov ecx, esi */ ecx = esi;
  /* 493032 call dword ptr [eax + 0x40] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x40u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x493035u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x493032u); }
L_493035:
  /* 493035 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 493036 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 493037 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x492fc0u); RC_RETCHK(ebp, 0x492fc0u); RC_RETCHK(esi, 0x492fc0u); RC_RETCHK(edi, 0x492fc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_493040(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4073);
  /* 493040 mov eax, ecx */ eax = ecx;
  /* 493042 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x493040u); RC_RETCHK(edx, 0x493040u); RC_RETCHK(ebx, 0x493040u); RC_RETCHK(ebp, 0x493040u); RC_RETCHK(esi, 0x493040u); RC_RETCHK(edi, 0x493040u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_493050(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4074);
  /* 493050 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x493050u); RC_RETCHK(ecx, 0x493050u); RC_RETCHK(edx, 0x493050u); RC_RETCHK(ebx, 0x493050u); RC_RETCHK(ebp, 0x493050u); RC_RETCHK(esi, 0x493050u); RC_RETCHK(edi, 0x493050u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_493060(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4075);
  /* 493060 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x493060u); RC_RETCHK(ecx, 0x493060u); RC_RETCHK(edx, 0x493060u); RC_RETCHK(ebx, 0x493060u); RC_RETCHK(ebp, 0x493060u); RC_RETCHK(esi, 0x493060u); RC_RETCHK(edi, 0x493060u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_493070(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4076);
  /* 493070 mov eax, ecx */ eax = ecx;
  /* 493072 mov dword ptr [eax], 0x8756a8 */ ST32((uint32_t)(eax), 0x8756a8u);
  /* 493078 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x493070u); RC_RETCHK(edx, 0x493070u); RC_RETCHK(ebx, 0x493070u); RC_RETCHK(ebp, 0x493070u); RC_RETCHK(esi, 0x493070u); RC_RETCHK(edi, 0x493070u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_493080(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4077);
  /* 493080 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x493080u); RC_RETCHK(ecx, 0x493080u); RC_RETCHK(edx, 0x493080u); RC_RETCHK(ebx, 0x493080u); RC_RETCHK(ebp, 0x493080u); RC_RETCHK(esi, 0x493080u); RC_RETCHK(edi, 0x493080u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_493090(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4078);
  /* 493090 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x493090u); RC_RETCHK(ecx, 0x493090u); RC_RETCHK(edx, 0x493090u); RC_RETCHK(ebx, 0x493090u); RC_RETCHK(ebp, 0x493090u); RC_RETCHK(esi, 0x493090u); RC_RETCHK(edi, 0x493090u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4930a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4079);
  /* 4930a0 mov eax, 0x235 */ eax = 0x235u;
  /* 4930a5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4930a0u); RC_RETCHK(edx, 0x4930a0u); RC_RETCHK(ebx, 0x4930a0u); RC_RETCHK(ebp, 0x4930a0u); RC_RETCHK(esi, 0x4930a0u); RC_RETCHK(edi, 0x4930a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4930b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4080);
  /* 4930b0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 4930b2 push 0x82cc78 */ { uint32_t v = 0x82cc78u; esp -= 4; ST32(esp, v); }
  /* 4930b7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 4930bd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4930be mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 4930c5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4930c6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4930c7 mov esi, ecx */ esi = ecx;
  /* 4930c9 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 4930cd lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 4930d0 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 4930d8 mov dword ptr [esi], 0x8756c8 */ ST32((uint32_t)(esi), 0x8756c8u);
  /* 4930de call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x4930e3u); fi_50db50(c); RC_CHECKRET(0x4930e3u, 0x50db50u, 0x4930e3u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 4930e3 lea ecx, [esi + 8] */ ecx = (uint32_t)(esi + 0x8u);
  /* 4930e6 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x4930ebu); fi_50db50(c); RC_CHECKRET(0x4930ebu, 0x50db50u, 0x4930ebu); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 4930eb mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 4930ef mov dword ptr [esi + 0x10], 0 */ ST32((uint32_t)(esi + 0x10u), 0x0u);
  /* 4930f6 mov eax, esi */ eax = esi;
  /* 4930f8 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4930f9 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 493100 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 493103 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4930b0u); RC_RETCHK(ebx, 0x4930b0u); RC_RETCHK(ebp, 0x4930b0u); RC_RETCHK(esi, 0x4930b0u); RC_RETCHK(edi, 0x4930b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_493110(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4081);
  /* 493110 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 493111 mov esi, ecx */ esi = ecx;
  /* 493113 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 493116 call 0x50db60 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7536)) { c->esp -= 4; ST32(c->esp, 0x49311bu); fi_50db60(c); RC_CHECKRET(0x49311bu, 0x50db60u, 0x49311bu); } else rc_native(c, 0x50db60u); SYNC_IN_SEL(esp = c->esp);
  /* 49311b lea ecx, [esi + 8] */ ecx = (uint32_t)(esi + 0x8u);
  /* 49311e call 0x50db60 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7536)) { c->esp -= 4; ST32(c->esp, 0x493123u); fi_50db60(c); RC_CHECKRET(0x493123u, 0x50db60u, 0x493123u); } else rc_native(c, 0x50db60u); SYNC_IN_SEL(esp = c->esp);
  /* 493123 mov ecx, dword ptr [esi + 0x10] */ ecx = LD32((uint32_t)(esi + 0x10u));
  /* 493126 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 493128 je 0x493136 */ if (zf) { goto L_493136; }
  /* 49312a call 0x6d6eb0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18913)) { c->esp -= 4; ST32(c->esp, 0x49312fu); f_6d6eb0(c); RC_CHECKRET(0x49312fu, 0x6d6eb0u, 0x49312fu); } else rc_native(c, 0x6d6eb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 49312f mov dword ptr [esi + 0x10], 0 */ ST32((uint32_t)(esi + 0x10u), 0x0u);
L_493136:
  /* 493136 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 493137 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x493110u); RC_RETCHK(edi, 0x493110u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_493140(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4082);
  /* 493140 mov eax, 0x234 */ eax = 0x234u;
  /* 493145 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x493140u); RC_RETCHK(edx, 0x493140u); RC_RETCHK(ebx, 0x493140u); RC_RETCHK(ebp, 0x493140u); RC_RETCHK(esi, 0x493140u); RC_RETCHK(edi, 0x493140u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_493150(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4083);
  /* 493150 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 493152 push 0x82cc8a */ { uint32_t v = 0x82cc8au; esp -= 4; ST32(esp, v); }
  /* 493157 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 49315d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 49315e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 493165 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 493166 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 493167 mov esi, ecx */ esi = ecx;
  /* 493169 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 49316d lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 493170 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 493178 mov dword ptr [esi], 0x875704 */ ST32((uint32_t)(esi), 0x875704u);
  /* 49317e call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x493183u); fi_50db50(c); RC_CHECKRET(0x493183u, 0x50db50u, 0x493183u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 493183 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 493187 mov dword ptr [esi + 0xc], 0 */ ST32((uint32_t)(esi + 0xcu), 0x0u);
  /* 49318e mov eax, esi */ eax = esi;
  /* 493190 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 493191 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 493198 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 49319b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x493150u); RC_RETCHK(ebx, 0x493150u); RC_RETCHK(ebp, 0x493150u); RC_RETCHK(esi, 0x493150u); RC_RETCHK(edi, 0x493150u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_4931a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4084);
  /* 4931a0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4931a1 mov esi, ecx */ esi = ecx;
  /* 4931a3 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 4931a6 call 0x50db60 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7536)) { c->esp -= 4; ST32(c->esp, 0x4931abu); fi_50db60(c); RC_CHECKRET(0x4931abu, 0x50db60u, 0x4931abu); } else rc_native(c, 0x50db60u); SYNC_IN_SEL(esp = c->esp);
  /* 4931ab mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 4931ae test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4931b0 je 0x4931be */ if (zf) { goto L_4931be; }
  /* 4931b2 call 0x6d6eb0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18913)) { c->esp -= 4; ST32(c->esp, 0x4931b7u); f_6d6eb0(c); RC_CHECKRET(0x4931b7u, 0x6d6eb0u, 0x4931b7u); } else rc_native(c, 0x6d6eb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 4931b7 mov dword ptr [esi + 0xc], 0 */ ST32((uint32_t)(esi + 0xcu), 0x0u);
L_4931be:
  /* 4931be pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4931bf ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x4931a0u); RC_RETCHK(edi, 0x4931a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4931c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4085);
  /* 4931c0 mov eax, 0x233 */ eax = 0x233u;
  /* 4931c5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4931c0u); RC_RETCHK(edx, 0x4931c0u); RC_RETCHK(ebx, 0x4931c0u); RC_RETCHK(ebp, 0x4931c0u); RC_RETCHK(esi, 0x4931c0u); RC_RETCHK(edi, 0x4931c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4931d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4086);
  /* 4931d0 mov eax, 0x1e4 */ eax = 0x1e4u;
  /* 4931d5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4931d0u); RC_RETCHK(edx, 0x4931d0u); RC_RETCHK(ebx, 0x4931d0u); RC_RETCHK(ebp, 0x4931d0u); RC_RETCHK(esi, 0x4931d0u); RC_RETCHK(edi, 0x4931d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4931e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4087);
  /* 4931e0 mov eax, 0x1e3 */ eax = 0x1e3u;
  /* 4931e5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4931e0u); RC_RETCHK(edx, 0x4931e0u); RC_RETCHK(ebx, 0x4931e0u); RC_RETCHK(ebp, 0x4931e0u); RC_RETCHK(esi, 0x4931e0u); RC_RETCHK(edi, 0x4931e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4931f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4088);
  /* 4931f0 mov al, byte ptr [ecx + 0x7c] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x7cu))) & 0xffu) << 0);
  /* 4931f3 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4931f5 mov al, byte ptr [esp + 4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x4u))) & 0xffu) << 0);
  /* 4931f9 je 0x493203 */ if (zf) { goto L_493203; }
  /* 4931fb test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4931fd jne 0x493205 */ if (!zf) { goto L_493205; }
  /* 4931ff mov byte ptr [ecx + 0x7d], 1 */ ST8((uint32_t)(ecx + 0x7du), 0x1u);
L_493203:
  /* 493203 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
L_493205:
  /* 493205 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 493208 mov byte ptr [ecx + 0x7c], al */ ST8((uint32_t)(ecx + 0x7cu), (eax & 0xffu));
  /* 49320b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x4931f0u); RC_RETCHK(edx, 0x4931f0u); RC_RETCHK(ebx, 0x4931f0u); RC_RETCHK(ebp, 0x4931f0u); RC_RETCHK(esi, 0x4931f0u); RC_RETCHK(edi, 0x4931f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_493210(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4089);
  /* 493210 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 493211 mov ebx, dword ptr [esp + 8] */ ebx = LD32((uint32_t)(esp + 0x8u));
  /* 493215 mov eax, dword ptr [ebx + 8] */ eax = LD32((uint32_t)(ebx + 0x8u));
  /* 493218 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 49321b test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 49321d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 49321e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 49321f je 0x49322a */ if (zf) { goto L_49322a; }
  /* 493221 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 493223 mov ecx, ebx */ ecx = ebx;
  /* 493225 call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x49322au); f_4db590(c); RC_CHECKRET(0x49322au, 0x4db590u, 0x49322au); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_49322a:
  /* 49322a mov edi, dword ptr [0x959564] */ edi = LD32((uint32_t)(0x959564u));
  /* 493230 mov esi, dword ptr [0x959568] */ esi = LD32((uint32_t)(0x959568u));
  /* 493236 shl edi, 6 */ { uint32_t a = edi, n = 0x6u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; } }
  /* 493239 add edi, esi */ { uint32_t a = edi, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 49323b mov esi, dword ptr [ebx + 0x14] */ esi = LD32((uint32_t)(ebx + 0x14u));
  /* 49323e mov ecx, 0x10 */ ecx = 0x10u;
  /* 493243 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 493245 mov ecx, dword ptr [ebx + 8] */ ecx = LD32((uint32_t)(ebx + 0x8u));
  /* 493248 shr ecx, 0x1b */ { uint32_t a = ecx, n = 0x1bu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 49324b test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 49324e je 0x493257 */ if (zf) { goto L_493257; }
  /* 493250 mov ecx, ebx */ ecx = ebx;
  /* 493252 call 0x4d6050 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(6392)) { c->esp -= 4; ST32(c->esp, 0x493257u); f_4d6050(c); RC_CHECKRET(0x493257u, 0x4d6050u, 0x493257u); } else rc_native(c, 0x4d6050u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
L_493257:
  /* 493257 mov eax, dword ptr [0x959564] */ eax = LD32((uint32_t)(0x959564u));
  /* 49325c mov edx, dword ptr [0x95956c] */ edx = LD32((uint32_t)(0x95956cu));
  /* 493262 mov esi, dword ptr [ebx + 0xc] */ esi = LD32((uint32_t)(ebx + 0xcu));
  /* 493265 mov edi, eax */ edi = eax;
  /* 493267 shl edi, 6 */ { uint32_t a = edi, n = 0x6u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; } }
  /* 49326a add edi, edx */ { uint32_t a = edi, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 49326c mov ecx, 0x10 */ ecx = 0x10u;
  /* 493271 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 493273 mov esi, dword ptr [ebx + 0x24] */ esi = LD32((uint32_t)(ebx + 0x24u));
  /* 493276 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 493277 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 493279 mov dword ptr [0x959564], eax */ ST32((uint32_t)(0x959564u), eax);
  /* 49327e je 0x4932a1 */ if (zf) { goto L_4932a1; }
L_493280:
  /* 493280 mov al, byte ptr [esi + 0x40] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x40u))) & 0xffu) << 0);
  /* 493283 cmp al, 0xff */ { uint32_t a = (eax & 0xffu), b = 0xffu, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 493285 je 0x49329a */ if (zf) { goto L_49329a; }
  /* 493287 movzx ax, al */ eax = (eax & 0xffff0000u) | (((uint32_t)(((eax & 0xffu) & 0xffffu)) & 0xffffu) << 0);
  /* 49328b cmp ax, 0xffff */ { uint32_t a = (eax & 0xffffu), b = 0xffffu, r; r = (a - b) & 0xffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 15) & 1); zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); }
  /* 49328f je 0x49329a */ if (zf) { goto L_49329a; }
  /* 493291 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 493292 call 0x493210 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx)); if (RC_ON(4089)) { c->esp -= 4; ST32(c->esp, 0x493297u); f_493210(c); RC_CHECKRET(0x493297u, 0x493210u, 0x493297u); } else rc_native(c, 0x493210u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 493297 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_49329a:
  /* 49329a mov esi, dword ptr [esi + 0x28] */ esi = LD32((uint32_t)(esi + 0x28u));
  /* 49329d test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 49329f jne 0x493280 */ if (!zf) { BARRIER; goto L_493280; }
L_4932a1:
  /* 4932a1 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4932a2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4932a3 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4932a4 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x493210u); RC_RETCHK(esi, 0x493210u); RC_RETCHK(edi, 0x493210u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4932b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4090);
  /* 4932b0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4932b1 mov ebx, dword ptr [esp + 8] */ ebx = LD32((uint32_t)(esp + 0x8u));
  /* 4932b5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4932b6 mov esi, dword ptr [0x959564] */ esi = LD32((uint32_t)(0x959564u));
  /* 4932bc push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4932bd mov edi, dword ptr [0x959568] */ edi = LD32((uint32_t)(0x959568u));
  /* 4932c3 shl esi, 6 */ { uint32_t a = esi, n = 0x6u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; } }
  /* 4932c6 add esi, edi */ { uint32_t a = esi, b = edi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4932c8 mov edi, dword ptr [ebx + 0x14] */ edi = LD32((uint32_t)(ebx + 0x14u));
  /* 4932cb mov ecx, 0x10 */ ecx = 0x10u;
  /* 4932d0 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 4932d2 mov eax, dword ptr [ebx + 8] */ eax = LD32((uint32_t)(ebx + 0x8u));
  /* 4932d5 shr eax, 0x1b */ { uint32_t a = eax, n = 0x1bu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 4932d8 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4932da je 0x4932e3 */ if (zf) { goto L_4932e3; }
  /* 4932dc mov ecx, ebx */ ecx = ebx;
  /* 4932de call 0x4d6050 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(6392)) { c->esp -= 4; ST32(c->esp, 0x4932e3u); f_4d6050(c); RC_CHECKRET(0x4932e3u, 0x4d6050u, 0x4932e3u); } else rc_native(c, 0x4d6050u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
L_4932e3:
  /* 4932e3 mov eax, dword ptr [0x959564] */ eax = LD32((uint32_t)(0x959564u));
  /* 4932e8 mov edi, dword ptr [0x95956c] */ edi = LD32((uint32_t)(0x95956cu));
  /* 4932ee mov esi, eax */ esi = eax;
  /* 4932f0 shl esi, 6 */ { uint32_t a = esi, n = 0x6u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; } }
  /* 4932f3 add esi, edi */ { uint32_t a = esi, b = edi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4932f5 mov edi, dword ptr [ebx + 0xc] */ edi = LD32((uint32_t)(ebx + 0xcu));
  /* 4932f8 mov ecx, 0x10 */ ecx = 0x10u;
  /* 4932fd rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 4932ff mov edx, dword ptr [ebx + 8] */ edx = LD32((uint32_t)(ebx + 0x8u));
  /* 493302 mov esi, dword ptr [ebx + 0x24] */ esi = LD32((uint32_t)(ebx + 0x24u));
  /* 493305 and edx, 0xefffffff */ { uint32_t a = edx, b = 0xefffffffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 49330b inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 49330c test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 49330e mov dword ptr [ebx + 8], edx */ ST32((uint32_t)(ebx + 0x8u), edx);
  /* 493311 mov dword ptr [0x959564], eax */ ST32((uint32_t)(0x959564u), eax);
  /* 493316 je 0x493344 */ if (zf) { goto L_493344; }
L_493318:
  /* 493318 mov al, byte ptr [esi + 0x40] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x40u))) & 0xffu) << 0);
  /* 49331b cmp al, 0xff */ { uint32_t a = (eax & 0xffu), b = 0xffu, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 49331d je 0x493334 */ if (zf) { goto L_493334; }
  /* 49331f movzx ax, al */ eax = (eax & 0xffff0000u) | (((uint32_t)(((eax & 0xffu) & 0xffffu)) & 0xffffu) << 0);
  /* 493323 cmp ax, 0xffff */ { uint32_t a = (eax & 0xffffu), b = 0xffffu, r; r = (a - b) & 0xffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 15) & 1); zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); }
  /* 493327 je 0x493334 */ if (zf) { goto L_493334; }
  /* 493329 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 49332a call 0x4932b0 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4090)) { c->esp -= 4; ST32(c->esp, 0x49332fu); f_4932b0(c); RC_CHECKRET(0x49332fu, 0x4932b0u, 0x49332fu); } else rc_native(c, 0x4932b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 49332f add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 493332 jmp 0x49333d */ goto L_49333d;
L_493334:
  /* 493334 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 493336 mov ecx, esi */ ecx = esi;
  /* 493338 call 0x4bfed0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5567)) { c->esp -= 4; ST32(c->esp, 0x49333du); f_4bfed0(c); RC_CHECKRET(0x49333du, 0x4bfed0u, 0x49333du); } else rc_native(c, 0x4bfed0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
L_49333d:
  /* 49333d mov esi, dword ptr [esi + 0x28] */ esi = LD32((uint32_t)(esi + 0x28u));
  /* 493340 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 493342 jne 0x493318 */ if (!zf) { BARRIER; goto L_493318; }
L_493344:
  /* 493344 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 493345 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 493346 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 493347 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4932b0u); RC_RETCHK(esi, 0x4932b0u); RC_RETCHK(edi, 0x4932b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_493350(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4091);
  /* 493350 mov dword ptr [0x959564], 0 */ ST32((uint32_t)(0x959564u), 0x0u);
  /* 49335a jmp 0x493210 */ SYNC_OUT; rc_tail(c, 0x493210u); return;
}

void f_493360(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4092);
  /* 493360 mov dword ptr [0x959564], 0 */ ST32((uint32_t)(0x959564u), 0x0u);
  /* 49336a jmp 0x4932b0 */ SYNC_OUT; rc_tail(c, 0x4932b0u); return;
}

void f_493370(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4093);
  /* 493370 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 493371 mov esi, ecx */ esi = ecx;
  /* 493373 mov ecx, dword ptr [esi + 0x6c] */ ecx = LD32((uint32_t)(esi + 0x6cu));
  /* 493376 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 493378 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 49337a call dword ptr [eax + 0x128] */ { uint32_t t = LD32((uint32_t)(eax + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x493380u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 493380 mov ecx, eax */ ecx = eax;
  /* 493382 call 0x4f2700 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6805)) { c->esp -= 4; ST32(c->esp, 0x493387u); f_4f2700(c); RC_CHECKRET(0x493387u, 0x4f2700u, 0x493387u); } else rc_native(c, 0x4f2700u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 493387 mov ecx, dword ptr [esi + 0x6c] */ ecx = LD32((uint32_t)(esi + 0x6cu));
  /* 49338a mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 49338c push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 49338e call dword ptr [edx + 0x128] */ { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x493394u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 493394 mov ecx, eax */ ecx = eax;
  /* 493396 call 0x4bcbf0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5420)) { c->esp -= 4; ST32(c->esp, 0x49339bu); fi_4bcbf0(c); RC_CHECKRET(0x49339bu, 0x4bcbf0u, 0x49339bu); } else rc_native(c, 0x4bcbf0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 49339b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 49339c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x493370u); RC_RETCHK(ebp, 0x493370u); RC_RETCHK(esi, 0x493370u); RC_RETCHK(edi, 0x493370u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4933a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4094);
  /* 4933a0 mov ecx, dword ptr [ecx + 0x70] */ ecx = LD32((uint32_t)(ecx + 0x70u));
  /* 4933a3 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 4933a5 jmp dword ptr [eax + 0xc] */ { uint32_t t = LD32((uint32_t)(eax + 0xcu)); SYNC_OUT; rc_jmp(c, t, 0x4933a5u); return; }
}

void f_4933b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4095);
  /* 4933b0 mov ecx, dword ptr [ecx + 0x70] */ ecx = LD32((uint32_t)(ecx + 0x70u));
  /* 4933b3 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 4933b5 jmp dword ptr [eax + 0x74] */ { uint32_t t = LD32((uint32_t)(eax + 0x74u)); SYNC_OUT; rc_jmp(c, t, 0x4933b5u); return; }
}

void f_4933c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4096);
  /* 4933c0 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 4933c3 mov eax, dword ptr [eax + 0x18] */ eax = LD32((uint32_t)(eax + 0x18u));
  /* 4933c6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4933c0u); RC_RETCHK(edx, 0x4933c0u); RC_RETCHK(ebx, 0x4933c0u); RC_RETCHK(ebp, 0x4933c0u); RC_RETCHK(esi, 0x4933c0u); RC_RETCHK(edi, 0x4933c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4933d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4097);
  /* 4933d0 mov eax, dword ptr [ecx + 0x70] */ eax = LD32((uint32_t)(ecx + 0x70u));
  /* 4933d3 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4933d5 je 0x4933de */ if (zf) { goto L_4933de; }
  /* 4933d7 mov ecx, eax */ ecx = eax;
  /* 4933d9 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 4933db jmp dword ptr [eax + 0x60] */ { uint32_t t = LD32((uint32_t)(eax + 0x60u)); SYNC_OUT; rc_jmp(c, t, 0x4933dbu); return; }
L_4933de:
  /* 4933de ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4933e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4098);
  /* 4933e0 mov eax, dword ptr [ecx + 0x70] */ eax = LD32((uint32_t)(ecx + 0x70u));
  /* 4933e3 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4933e5 jne 0x4933ea */ if (!zf) { goto L_4933ea; }
  /* 4933e7 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 4933e9 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_4933ea:
  /* 4933ea mov ecx, dword ptr [ecx + 0x70] */ ecx = LD32((uint32_t)(ecx + 0x70u));
  /* 4933ed mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 4933ef jmp dword ptr [eax + 0x1c] */ { uint32_t t = LD32((uint32_t)(eax + 0x1cu)); SYNC_OUT; rc_jmp(c, t, 0x4933efu); return; }
}

void f_493400(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4099);
  /* 493400 cmp dword ptr [esp + 4], 1 */ { uint32_t A = (uint32_t)(esp + 0x4u); uint32_t a = LD32(A), b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 493405 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 493406 mov esi, ecx */ esi = ecx;
  /* 493408 jne 0x49341d */ if (!zf) { goto L_49341d; }
  /* 49340a mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 49340d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 49340e call 0x82209a */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26263)) { c->esp -= 4; ST32(c->esp, 0x493413u); f_82209a(c); RC_CHECKRET(0x493413u, 0x82209au, 0x493413u); } else rc_native(c, 0x82209au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 493413 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 493416 mov dword ptr [esi + 0x14], 0 */ ST32((uint32_t)(esi + 0x14u), 0x0u);
L_49341d:
  /* 49341d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 49341e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x493400u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_493430(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4100);
  /* 493430 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 493431 mov esi, ecx */ esi = ecx;
  /* 493433 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 493435 call dword ptr [eax + 0x20] */ { uint32_t t = LD32((uint32_t)(eax + 0x20u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x493438u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 493438 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 49343a je 0x493451 */ if (zf) { goto L_493451; }
  /* 49343c mov ecx, dword ptr [esi + 0x30] */ ecx = LD32((uint32_t)(esi + 0x30u));
  /* 49343f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 493440 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 493444 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 493445 call 0x55e830 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9350)) { c->esp -= 4; ST32(c->esp, 0x49344au); fi_55e830(c); RC_CHECKRET(0x49344au, 0x55e830u, 0x49344au); } else rc_native(c, 0x55e830u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 49344a mov eax, edi */ eax = edi;
  /* 49344c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 49344d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 49344e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x493430u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_493451:
  /* 493451 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 493455 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 493457 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 493459 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 49345b mov ecx, esi */ ecx = esi;
  /* 49345d call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x493462u); f_547a00(c); RC_CHECKRET(0x493462u, 0x547a00u, 0x493462u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 493462 mov eax, esi */ eax = esi;
  /* 493464 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 493465 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x493430u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_493470(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4101);
  /* 493470 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 493471 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 493472 mov esi, ecx */ esi = ecx;
  /* 493474 mov al, byte ptr [esi + 9] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x9u))) & 0xffu) << 0);
  /* 493477 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 493479 mov dword ptr [esp + 4], 0 */ ST32((uint32_t)(esp + 0x4u), 0x0u);
  /* 493481 je 0x4934a5 */ if (zf) { goto L_4934a5; }
  /* 493483 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 493487 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 493488 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 49348a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 49348c lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 493490 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x493495u); f_547a00(c); RC_CHECKRET(0x493495u, 0x547a00u, 0x493495u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 493495 mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 493498 cmp ecx, dword ptr [esp + 0xc] */ { uint32_t a = ecx, b = LD32((uint32_t)(esp + 0xcu)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 49349c jne 0x4934a5 */ if (!zf) { goto L_4934a5; }
  /* 49349e mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 4934a0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4934a1 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 4934a2 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x493470u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_4934a5:
  /* 4934a5 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 4934a7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4934a8 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 4934a9 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x493470u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4934b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4102);
  /* 4934b0 mov al, byte ptr [ecx + 0xa] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0xau))) & 0xffu) << 0);
  /* 4934b3 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4934b5 jne 0x4934c2 */ if (!zf) { goto L_4934c2; }
  /* 4934b7 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 4934bb mov byte ptr [ecx + 9], 1 */ ST8((uint32_t)(ecx + 0x9u), 0x1u);
  /* 4934bf mov dword ptr [ecx + 0xc], eax */ ST32((uint32_t)(ecx + 0xcu), eax);
L_4934c2:
  /* 4934c2 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x4934b0u); RC_RETCHK(edx, 0x4934b0u); RC_RETCHK(ebx, 0x4934b0u); RC_RETCHK(ebp, 0x4934b0u); RC_RETCHK(esi, 0x4934b0u); RC_RETCHK(edi, 0x4934b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_4934d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4103);
  /* 4934d0 mov al, byte ptr [ecx + 0x16] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x16u))) & 0xffu) << 0);
  /* 4934d3 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4934d5 jne 0x4934e1 */ if (!zf) { goto L_4934e1; }
  /* 4934d7 mov al, byte ptr [ecx + 0x17] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x17u))) & 0xffu) << 0);
  /* 4934da test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4934dc je 0x4934e1 */ if (zf) { goto L_4934e1; }
  /* 4934de xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4934e0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4934d0u); RC_RETCHK(edx, 0x4934d0u); RC_RETCHK(ebx, 0x4934d0u); RC_RETCHK(ebp, 0x4934d0u); RC_RETCHK(esi, 0x4934d0u); RC_RETCHK(edi, 0x4934d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_4934e1:
  /* 4934e1 mov eax, 1 */ eax = 0x1u;
  /* 4934e6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4934d0u); RC_RETCHK(edx, 0x4934d0u); RC_RETCHK(ebx, 0x4934d0u); RC_RETCHK(ebp, 0x4934d0u); RC_RETCHK(esi, 0x4934d0u); RC_RETCHK(edi, 0x4934d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4934f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4104);
  /* 4934f0 mov al, byte ptr [ecx + 0x14] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x14u))) & 0xffu) << 0);
  /* 4934f3 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4934f5 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 4934f8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4934f0u); RC_RETCHK(edx, 0x4934f0u); RC_RETCHK(ebx, 0x4934f0u); RC_RETCHK(ebp, 0x4934f0u); RC_RETCHK(esi, 0x4934f0u); RC_RETCHK(edi, 0x4934f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_493500(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4105);
  /* 493500 mov dl, byte ptr [ecx + 0x15] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x15u))) & 0xffu) << 0);
  /* 493503 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 493505 test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 493507 sete al */ eax = (eax & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 49350a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x493500u); RC_RETCHK(ebx, 0x493500u); RC_RETCHK(ebp, 0x493500u); RC_RETCHK(esi, 0x493500u); RC_RETCHK(edi, 0x493500u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void __attribute__((hot)) f_493510(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4106);
  /* 493510 mov al, byte ptr [ecx + 0x17] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x17u))) & 0xffu) << 0);
  /* 493513 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 493515 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 493518 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x493510u); RC_RETCHK(edx, 0x493510u); RC_RETCHK(ebx, 0x493510u); RC_RETCHK(ebp, 0x493510u); RC_RETCHK(esi, 0x493510u); RC_RETCHK(edi, 0x493510u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_493520(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4107);
  /* 493520 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 493522 mov byte ptr [ecx + 9], al */ ST8((uint32_t)(ecx + 0x9u), (eax & 0xffu));
  /* 493525 mov byte ptr [ecx + 0xa], al */ ST8((uint32_t)(ecx + 0xau), (eax & 0xffu));
  /* 493528 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 49352c mov dword ptr [ecx + 0xc], eax */ ST32((uint32_t)(ecx + 0xcu), eax);
  /* 49352f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x493520u); RC_RETCHK(edx, 0x493520u); RC_RETCHK(ebx, 0x493520u); RC_RETCHK(ebp, 0x493520u); RC_RETCHK(esi, 0x493520u); RC_RETCHK(edi, 0x493520u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_493540(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4108);
  /* 493540 mov byte ptr [ecx + 8], 1 */ ST8((uint32_t)(ecx + 0x8u), 0x1u);
  /* 493544 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x493540u); RC_RETCHK(ecx, 0x493540u); RC_RETCHK(edx, 0x493540u); RC_RETCHK(ebx, 0x493540u); RC_RETCHK(ebp, 0x493540u); RC_RETCHK(esi, 0x493540u); RC_RETCHK(edi, 0x493540u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_493550(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4109);
  /* 493550 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 493551 mov al, byte ptr [ecx + 0x14] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x14u))) & 0xffu) << 0);
  /* 493554 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 493556 mov dword ptr [esp], 0 */ ST32((uint32_t)(esp), 0x0u);
  /* 49355d je 0x493586 */ if (zf) { goto L_493586; }
  /* 49355f mov eax, dword ptr [ecx + 0x18] */ eax = LD32((uint32_t)(ecx + 0x18u));
  /* 493562 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 493563 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 493567 cmp esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 493569 jne 0x49357f */ if (!zf) { goto L_49357f; }
  /* 49356b mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 49356d lea edx, [esp + 0xc] */ edx = (uint32_t)(esp + 0xcu);
  /* 493571 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 493572 call dword ptr [eax] */ { uint32_t t = LD32((uint32_t)(eax)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x493574u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 493574 cmp esi, dword ptr [eax] */ { uint32_t a = esi, b = LD32((uint32_t)(eax)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 493576 je 0x49357f */ if (zf) { goto L_49357f; }
  /* 493578 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 49357a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 49357b pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 49357c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x493550u); RC_RETCHK(ebp, 0x493550u); RC_RETCHK(edi, 0x493550u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_49357f:
  /* 49357f xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 493581 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 493582 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 493583 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x493550u); RC_RETCHK(ebp, 0x493550u); RC_RETCHK(edi, 0x493550u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_493586:
  /* 493586 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 493588 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 493589 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x493550u); RC_RETCHK(ebp, 0x493550u); RC_RETCHK(edi, 0x493550u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_493590(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4110);
  /* 493590 mov edx, dword ptr [ecx + 0x28] */ edx = LD32((uint32_t)(ecx + 0x28u));
  /* 493593 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 493595 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 493597 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 49359a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x493590u); RC_RETCHK(ebx, 0x493590u); RC_RETCHK(ebp, 0x493590u); RC_RETCHK(esi, 0x493590u); RC_RETCHK(edi, 0x493590u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_4935a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4111);
  /* 4935a0 mov eax, dword ptr [ecx + 0x30] */ eax = LD32((uint32_t)(ecx + 0x30u));
  /* 4935a3 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4935a0u); RC_RETCHK(edx, 0x4935a0u); RC_RETCHK(ebx, 0x4935a0u); RC_RETCHK(ebp, 0x4935a0u); RC_RETCHK(esi, 0x4935a0u); RC_RETCHK(edi, 0x4935a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_4935b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4112);
  /* 4935b0 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4935b3 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4935b4 xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 4935b6 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4935b7 mov dword ptr [esp + 8], ebx */ ST32((uint32_t)(esp + 0x8u), ebx);
  /* 4935bb mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 4935bf cmp eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4935c1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4935c2 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4935c3 mov ebp, eax */ ebp = eax;
  /* 4935c5 jle 0x49360f */ if ((zf|(sf!=of))) { goto L_49360f; }
L_4935c7:
  /* 4935c7 lea eax, [ebx + ebp] */ eax = (uint32_t)(ebx + ebp);
  /* 4935ca cdq  */ edx = (int32_t)eax < 0 ? 0xffffffffu : 0;
  /* 4935cb sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4935cd mov esi, eax */ esi = eax;
  /* 4935cf mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 4935d3 sar esi, 1 */ { uint32_t a = esi, n = 0x1u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; } }
  /* 4935d5 mov edi, dword ptr [eax + esi*4] */ edi = LD32((uint32_t)(eax + esi*4));
  /* 4935d8 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 4935dc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4935dd mov ecx, edi */ ecx = edi;
  /* 4935df call 0x55e820 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9349)) { c->esp -= 4; ST32(c->esp, 0x4935e4u); fi_55e820(c); RC_CHECKRET(0x4935e4u, 0x55e820u, 0x4935e4u); } else rc_native(c, 0x55e820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4935e4 mov edx, dword ptr [esp + 0x1c] */ edx = LD32((uint32_t)(esp + 0x1cu));
  /* 4935e8 cmp edx, dword ptr [eax] */ { uint32_t a = edx, b = LD32((uint32_t)(eax)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4935ea jae 0x4935f0 */ if (!cf) { goto L_4935f0; }
  /* 4935ec mov ebp, esi */ ebp = esi;
  /* 4935ee jmp 0x493607 */ goto L_493607;
L_4935f0:
  /* 4935f0 lea eax, [esp + 0x14] */ eax = (uint32_t)(esp + 0x14u);
  /* 4935f4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4935f5 mov ecx, edi */ ecx = edi;
  /* 4935f7 call 0x55e820 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9349)) { c->esp -= 4; ST32(c->esp, 0x4935fcu); fi_55e820(c); RC_CHECKRET(0x4935fcu, 0x55e820u, 0x4935fcu); } else rc_native(c, 0x55e820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4935fc mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 493600 cmp ecx, dword ptr [eax] */ { uint32_t a = ecx, b = LD32((uint32_t)(eax)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 493602 jbe 0x493642 */ if ((cf|zf)) { goto L_493642; }
  /* 493604 lea ebx, [esi + 1] */ ebx = (uint32_t)(esi + 0x1u);
L_493607:
  /* 493607 cmp ebx, ebp */ { uint32_t a = ebx, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 493609 jl 0x4935c7 */ if ((sf!=of)) { BARRIER; goto L_4935c7; }
  /* 49360b mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
L_49360f:
  /* 49360f mov esi, dword ptr [esp + 0x28] */ esi = LD32((uint32_t)(esp + 0x28u));
  /* 493613 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 493615 je 0x493638 */ if (zf) { goto L_493638; }
  /* 493617 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 493618 cmp ebp, eax */ { uint32_t a = ebp, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 49361a jne 0x493636 */ if (!zf) { goto L_493636; }
  /* 49361c mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 493620 mov ecx, dword ptr [eax + ebp*4] */ ecx = LD32((uint32_t)(eax + ebp*4));
  /* 493623 lea edx, [esp + 0x24] */ edx = (uint32_t)(esp + 0x24u);
  /* 493627 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 493628 call 0x55e820 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9349)) { c->esp -= 4; ST32(c->esp, 0x49362du); fi_55e820(c); RC_CHECKRET(0x49362du, 0x55e820u, 0x49362du); } else rc_native(c, 0x55e820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 49362d mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 493631 cmp ecx, dword ptr [eax] */ { uint32_t a = ecx, b = LD32((uint32_t)(eax)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 493633 jbe 0x493636 */ if ((cf|zf)) { goto L_493636; }
  /* 493635 inc ebp */ { uint32_t a = ebp, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
L_493636:
  /* 493636 mov dword ptr [esi], ebp */ ST32((uint32_t)(esi), ebp);
L_493638:
  /* 493638 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
L_49363a:
  /* 49363a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 49363b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 49363c pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 49363d pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 49363e add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 493641 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4935b0u); RC_RETCHK(ebp, 0x4935b0u); RC_RETCHK(esi, 0x4935b0u); RC_RETCHK(edi, 0x4935b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_493642:
  /* 493642 mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 493646 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 493648 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 49364a je 0x49363a */ if (zf) { BARRIER; goto L_49363a; }
  /* 49364c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 49364d mov dword ptr [ecx], esi */ ST32((uint32_t)(ecx), esi);
  /* 49364f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 493650 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 493651 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 493652 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 493655 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4935b0u); RC_RETCHK(ebp, 0x4935b0u); RC_RETCHK(esi, 0x4935b0u); RC_RETCHK(edi, 0x4935b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_493660(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4113);
  /* 493660 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 493661 mov esi, ecx */ esi = ecx;
  /* 493663 mov eax, dword ptr [esi + 0x10] */ eax = LD32((uint32_t)(esi + 0x10u));
  /* 493666 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 493668 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 493669 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 49366d je 0x49368b */ if (zf) { goto L_49368b; }
  /* 49366f mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 493671 call dword ptr [eax + 0x14] */ { uint32_t t = LD32((uint32_t)(eax + 0x14u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x493674u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 493674 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 493676 je 0x49368b */ if (zf) { goto L_49368b; }
  /* 493678 mov ecx, dword ptr [esi + 0x10] */ ecx = LD32((uint32_t)(esi + 0x10u));
  /* 49367b mov eax, ecx */ eax = ecx;
  /* 49367d lea ecx, [ecx] */ ecx = (uint32_t)(ecx);
L_493680:
  /* 493680 cmp dword ptr [eax], edi */ { uint32_t A = (uint32_t)(eax); uint32_t a = LD32(A), b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 493682 je 0x4936a1 */ if (zf) { goto L_4936a1; }
  /* 493684 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 493687 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 493689 jne 0x493680 */ if (!zf) { BARRIER; goto L_493680; }
L_49368b:
  /* 49368b mov ecx, dword ptr [esi + 0x34] */ ecx = LD32((uint32_t)(esi + 0x34u));
  /* 49368e test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 493690 je 0x49369f */ if (zf) { goto L_49369f; }
  /* 493692 mov eax, ecx */ eax = ecx;
L_493694:
  /* 493694 cmp dword ptr [eax], edi */ { uint32_t A = (uint32_t)(eax); uint32_t a = LD32(A), b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 493696 je 0x4936a1 */ if (zf) { goto L_4936a1; }
  /* 493698 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 49369b cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 49369d jne 0x493694 */ if (!zf) { BARRIER; goto L_493694; }
L_49369f:
  /* 49369f xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_4936a1:
  /* 4936a1 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4936a2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4936a3 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x493660u); RC_RETCHK(ebp, 0x493660u); RC_RETCHK(esi, 0x493660u); RC_RETCHK(edi, 0x493660u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_4936b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4114);
  /* 4936b0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4936b1 mov esi, ecx */ esi = ecx;
  /* 4936b3 mov eax, dword ptr [esi + 0x10] */ eax = LD32((uint32_t)(esi + 0x10u));
  /* 4936b6 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4936b8 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4936b9 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 4936bd je 0x4936db */ if (zf) { goto L_4936db; }
  /* 4936bf mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 4936c1 call dword ptr [eax + 0x14] */ { uint32_t t = LD32((uint32_t)(eax + 0x14u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4936c4u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4936c4 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4936c6 je 0x4936db */ if (zf) { goto L_4936db; }
  /* 4936c8 mov ecx, dword ptr [esi + 0x10] */ ecx = LD32((uint32_t)(esi + 0x10u));
  /* 4936cb mov eax, ecx */ eax = ecx;
  /* 4936cd lea ecx, [ecx] */ ecx = (uint32_t)(ecx);
L_4936d0:
  /* 4936d0 cmp dword ptr [eax], edi */ { uint32_t A = (uint32_t)(eax); uint32_t a = LD32(A), b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4936d2 je 0x4936f1 */ if (zf) { goto L_4936f1; }
  /* 4936d4 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 4936d7 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4936d9 jne 0x4936d0 */ if (!zf) { BARRIER; goto L_4936d0; }
L_4936db:
  /* 4936db mov ecx, dword ptr [esi + 0x34] */ ecx = LD32((uint32_t)(esi + 0x34u));
  /* 4936de test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4936e0 je 0x4936ef */ if (zf) { goto L_4936ef; }
  /* 4936e2 mov eax, ecx */ eax = ecx;
L_4936e4:
  /* 4936e4 cmp dword ptr [eax], edi */ { uint32_t A = (uint32_t)(eax); uint32_t a = LD32(A), b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4936e6 je 0x4936f1 */ if (zf) { goto L_4936f1; }
  /* 4936e8 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 4936eb cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4936ed jne 0x4936e4 */ if (!zf) { BARRIER; goto L_4936e4; }
L_4936ef:
  /* 4936ef xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_4936f1:
  /* 4936f1 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4936f2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4936f3 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x4936b0u); RC_RETCHK(ebp, 0x4936b0u); RC_RETCHK(esi, 0x4936b0u); RC_RETCHK(edi, 0x4936b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_493700(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4115);
  /* 493700 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 493702 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 493703 call 0x82209a */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26263)) { c->esp -= 4; ST32(c->esp, 0x493708u); f_82209a(c); RC_CHECKRET(0x493708u, 0x82209au, 0x493708u); } else rc_native(c, 0x82209au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 493708 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 493709 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_493710(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4116);
  /* 493710 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 493713 cmp eax, 0xf */ { uint32_t a = eax, b = 0xfu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 493716 jle 0x49371d */ if ((zf|(sf!=of))) { goto L_49371d; }
  /* 493718 mov eax, 0xf */ eax = 0xfu;
L_49371d:
  /* 49371d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x493710u); RC_RETCHK(edx, 0x493710u); RC_RETCHK(ebx, 0x493710u); RC_RETCHK(ebp, 0x493710u); RC_RETCHK(esi, 0x493710u); RC_RETCHK(edi, 0x493710u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_493720(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4117);
  /* 493720 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 493723 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 493727 fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 49372b mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 49372f mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 493732 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 493733 cdq  */ edx = (int32_t)eax < 0 ? 0xffffffffu : 0;
  /* 493734 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 493735 mov edi, 0xf */ edi = 0xfu;
  /* 49373a idiv edi */ { int64_t n = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d = (int32_t)edi; eax = (uint32_t)(n / d); edx = (uint32_t)(n % d); }
  /* 49373c mov esi, dword ptr [esp + 0x14] */ esi = LD32((uint32_t)(esp + 0x14u));
  /* 493740 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 493742 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 493743 mov dword ptr [eax + edx*8], esi */ ST32((uint32_t)(eax + edx*8), esi);
  /* 493746 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 49374a mov dword ptr [eax + edx*8 + 4], esi */ ST32((uint32_t)(eax + edx*8 + 0x4u), esi);
  /* 49374e inc dword ptr [ecx + 4] */ { uint32_t A = (uint32_t)(ecx + 0x4u); uint32_t a = LD32(A), r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 493751 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 493752 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 493755 ret 8 */ FPUSH(s0); c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x493720u); RC_RETCHK(ebx, 0x493720u); RC_RETCHK(ebp, 0x493720u); RC_RETCHK(esi, 0x493720u); RC_RETCHK(edi, 0x493720u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_493760(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4118);
  /* 493760 mov dword ptr [ecx + 4], 0 */ ST32((uint32_t)(ecx + 0x4u), 0x0u);
  /* 493767 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x493760u); RC_RETCHK(ecx, 0x493760u); RC_RETCHK(edx, 0x493760u); RC_RETCHK(ebx, 0x493760u); RC_RETCHK(ebp, 0x493760u); RC_RETCHK(esi, 0x493760u); RC_RETCHK(edi, 0x493760u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_493770(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4119);
  /* 493770 mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 493773 cmp edx, 0xf */ { uint32_t a = edx, b = 0xfu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 493776 jle 0x49377d */ if ((zf|(sf!=of))) { goto L_49377d; }
  /* 493778 mov edx, 0xf */ edx = 0xfu;
L_49377d:
  /* 49377d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 49377e xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 493780 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 493782 jle 0x49379c */ if ((zf|(sf!=of))) { goto L_49379c; }
  /* 493784 mov ecx, dword ptr [ecx] */ ecx = LD32((uint32_t)(ecx));
  /* 493786 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 49378a lea ebx, [ebx] */ ebx = (uint32_t)(ebx);
L_493790:
  /* 493790 cmp dword ptr [ecx], esi */ { uint32_t A = (uint32_t)(ecx); uint32_t a = LD32(A), b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 493792 je 0x49379f */ if (zf) { goto L_49379f; }
  /* 493794 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 493795 add ecx, 8 */ { uint32_t a = ecx, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 493798 cmp eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 49379a jl 0x493790 */ if ((sf!=of)) { BARRIER; goto L_493790; }
L_49379c:
  /* 49379c or eax, 0xffffffff */ { uint32_t a = eax, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_49379f:
  /* 49379f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4937a0 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x493770u); RC_RETCHK(edi, 0x493770u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi); return;
}

void f_4937b0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4120);
  /* 4937b0 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 4937b2 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 4937b6 fld dword ptr [eax + ecx*8 + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + ecx*8 + 0x4u)));
  /* 4937ba ret 4 */ FPUSH(s0); c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x4937b0u); RC_RETCHK(ebx, 0x4937b0u); RC_RETCHK(ebp, 0x4937b0u); RC_RETCHK(esi, 0x4937b0u); RC_RETCHK(edi, 0x4937b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void __attribute__((hot)) f_4937c0(Ctx* restrict c) {
  f80 s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4121);
  /* 4937c0 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 4937c4 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 4937c8 fld dword ptr [ecx + 8] */ s0 = ((f80)LDF32((uint32_t)(ecx + 0x8u)));
  /* 4937cb sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4937ce fmul dword ptr [eax + 8] */ s0 = s0 * (f80)LDF32((uint32_t)(eax + 0x8u));
  /* 4937d1 fld dword ptr [ecx + 4] */ s1 = ((f80)LDF32((uint32_t)(ecx + 0x4u)));
  /* 4937d4 fmul dword ptr [eax + 4] */ s1 = s1 * (f80)LDF32((uint32_t)(eax + 0x4u));
  /* 4937d7 faddp st(1) */ s0 = s0 + s1; ;
  /* 4937d9 fld dword ptr [ecx] */ s1 = ((f80)LDF32((uint32_t)(ecx)));
  /* 4937db mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 4937df fmul dword ptr [eax] */ s1 = s1 * (f80)LDF32((uint32_t)(eax));
  /* 4937e1 faddp st(1) */ s0 = s0 + s1; ;
  /* 4937e3 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s0); ;
  /* 4937e7 fld dword ptr [ecx + 8] */ s0 = ((f80)LDF32((uint32_t)(ecx + 0x8u)));
  /* 4937ea fmul dword ptr [eax + 8] */ s0 = s0 * (f80)LDF32((uint32_t)(eax + 0x8u));
  /* 4937ed fld dword ptr [ecx + 4] */ s1 = ((f80)LDF32((uint32_t)(ecx + 0x4u)));
  /* 4937f0 fmul dword ptr [eax + 4] */ s1 = s1 * (f80)LDF32((uint32_t)(eax + 0x4u));
  /* 4937f3 faddp st(1) */ s0 = s0 + s1; ;
  /* 4937f5 fld dword ptr [ecx] */ s1 = ((f80)LDF32((uint32_t)(ecx)));
  /* 4937f7 fmul dword ptr [eax] */ s1 = s1 * (f80)LDF32((uint32_t)(eax));
  /* 4937f9 faddp st(1) */ s0 = s0 + s1; ;
  /* 4937fb fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
  /* 4937fe call 0x48a720 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3712)) { c->esp -= 4; ST32(c->esp, 0x493803u); f_48a720(c); RC_CHECKRET(0x493803u, 0x48a720u, 0x493803u); } else rc_native(c, 0x48a720u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 1, 0x4937feu); s0 = ST(0); FPOP(); }
  /* 493803 fdiv dword ptr [0x91f844] */ s0 = s0 / (f80)LDF32((uint32_t)(0x91f844u));
  /* 493809 fst dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0);
  /* 49380d fstp qword ptr [esp] */ STF64((uint32_t)(esp), s0); ;
  /* 493810 call dword ptr [0x86f2c4] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(0x86f2c4u)); SYNC_OUT; rc_call(c, t, 0x493816u); SYNC_IN; } RC_CHECKFPU(fd0 + 1, 0x493810u); s0 = ST(0); FPOP(); }
  /* 493816 fsubr dword ptr [esp + 0x14] */ s0 = (f80)LDF32((uint32_t)(esp + 0x14u)) - s0;
  /* 49381a add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 49381d fmul dword ptr [0x91f844] */ s0 = s0 * (f80)LDF32((uint32_t)(0x91f844u));
  /* 493823 fmul dword ptr [0x87e734] */ s0 = s0 * (f80)LDF32((uint32_t)(0x87e734u));
  /* 493829 fcom dword ptr [0x880a98] */ FCMP(s0, (f80)LDF32((uint32_t)(0x880a98u)));
  /* 49382f fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 493831 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 493834 jne 0x49383c */ if (!zf) { goto L_49383c; }
  /* 493836 fsub dword ptr [0x880a94] */ s0 = s0 - (f80)LDF32((uint32_t)(0x880a94u));
L_49383c:
  /* 49383c ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_493840(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4122);
  /* 493840 mov al, byte ptr [ecx + 0x14] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x14u))) & 0xffu) << 0);
  /* 493843 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 493845 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 493848 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x493840u); RC_RETCHK(edx, 0x493840u); RC_RETCHK(ebx, 0x493840u); RC_RETCHK(ebp, 0x493840u); RC_RETCHK(esi, 0x493840u); RC_RETCHK(edi, 0x493840u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_493850(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4123);
  /* 493850 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 493851 mov esi, ecx */ esi = ecx;
  /* 493853 mov al, byte ptr [esi + 0x14] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x14u))) & 0xffu) << 0);
  /* 493856 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 493858 jne 0x493860 */ if (!zf) { goto L_493860; }
  /* 49385a mov eax, dword ptr [esi + 0x30] */ eax = LD32((uint32_t)(esi + 0x30u));
  /* 49385d mov dword ptr [esi + 0x3c], eax */ ST32((uint32_t)(esi + 0x3cu), eax);
L_493860:
  /* 493860 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 493864 mov dword ptr [esi + 0x30], ecx */ ST32((uint32_t)(esi + 0x30u), ecx);
  /* 493867 mov byte ptr [esi + 0x14], 1 */ ST8((uint32_t)(esi + 0x14u), 0x1u);
  /* 49386b mov ecx, dword ptr [esi + 0x30] */ ecx = LD32((uint32_t)(esi + 0x30u));
  /* 49386e test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 493870 setne dl */ edx = (edx & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 493873 mov byte ptr [esi + 0x17], dl */ ST8((uint32_t)(esi + 0x17u), (edx & 0xffu));
  /* 493876 mov ecx, dword ptr [esi + 0x3c] */ ecx = LD32((uint32_t)(esi + 0x3cu));
  /* 493879 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 49387b je 0x493890 */ if (zf) { goto L_493890; }
  /* 49387d lea eax, [esp + 0xc] */ eax = (uint32_t)(esp + 0xcu);
  /* 493881 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 493882 call 0x55e830 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9350)) { c->esp -= 4; ST32(c->esp, 0x493887u); fi_55e830(c); RC_CHECKRET(0x493887u, 0x55e830u, 0x493887u); } else rc_native(c, 0x55e830u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 493887 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 493889 mov dword ptr [esi + 0x18], ecx */ ST32((uint32_t)(esi + 0x18u), ecx);
  /* 49388c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 49388d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x493850u); RC_RETCHK(ebp, 0x493850u); RC_RETCHK(esi, 0x493850u); RC_RETCHK(edi, 0x493850u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_493890:
  /* 493890 mov dword ptr [esi + 0x18], 0 */ ST32((uint32_t)(esi + 0x18u), 0x0u);
  /* 493897 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 493898 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x493850u); RC_RETCHK(ebp, 0x493850u); RC_RETCHK(esi, 0x493850u); RC_RETCHK(edi, 0x493850u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_4938a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4124);
  /* 4938a0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 4938a4 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 4938a6 add ecx, 0x48 */ { uint32_t a = ecx, b = 0x48u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4938a9 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 4938ab mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 4938ae mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 4938b1 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 4938b4 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 4938b7 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x4938a0u); RC_RETCHK(ebp, 0x4938a0u); RC_RETCHK(esi, 0x4938a0u); RC_RETCHK(edi, 0x4938a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_4938c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4125);
  /* 4938c0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 4938c4 add ecx, 0x48 */ { uint32_t a = ecx, b = 0x48u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4938c7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4938c8 mov esi, dword ptr [ecx] */ esi = LD32((uint32_t)(ecx));
  /* 4938ca mov edx, eax */ edx = eax;
  /* 4938cc mov dword ptr [edx], esi */ ST32((uint32_t)(edx), esi);
  /* 4938ce mov esi, dword ptr [ecx + 4] */ esi = LD32((uint32_t)(ecx + 0x4u));
  /* 4938d1 mov dword ptr [edx + 4], esi */ ST32((uint32_t)(edx + 0x4u), esi);
  /* 4938d4 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 4938d7 mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 4938da pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4938db ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x4938c0u); RC_RETCHK(ebp, 0x4938c0u); RC_RETCHK(esi, 0x4938c0u); RC_RETCHK(edi, 0x4938c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_4938e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4126);
  /* 4938e0 mov dword ptr [ecx + 0x820], 0 */ ST32((uint32_t)(ecx + 0x820u), 0x0u);
  /* 4938ea ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x4938e0u); RC_RETCHK(ecx, 0x4938e0u); RC_RETCHK(edx, 0x4938e0u); RC_RETCHK(ebx, 0x4938e0u); RC_RETCHK(ebp, 0x4938e0u); RC_RETCHK(esi, 0x4938e0u); RC_RETCHK(edi, 0x4938e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4938f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4127);
  /* 4938f0 mov al, byte ptr [ecx + 0x17] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x17u))) & 0xffu) << 0);
  /* 4938f3 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4938f5 je 0x493903 */ if (zf) { goto L_493903; }
  /* 4938f7 mov al, byte ptr [ecx + 0x14] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x14u))) & 0xffu) << 0);
  /* 4938fa test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4938fc je 0x493903 */ if (zf) { goto L_493903; }
  /* 4938fe mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 493900 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x4938f0u); RC_RETCHK(edx, 0x4938f0u); RC_RETCHK(ebx, 0x4938f0u); RC_RETCHK(ebp, 0x4938f0u); RC_RETCHK(esi, 0x4938f0u); RC_RETCHK(edi, 0x4938f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_493903:
  /* 493903 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 493905 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x4938f0u); RC_RETCHK(edx, 0x4938f0u); RC_RETCHK(ebx, 0x4938f0u); RC_RETCHK(ebp, 0x4938f0u); RC_RETCHK(esi, 0x4938f0u); RC_RETCHK(edi, 0x4938f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_493910(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4128);
  /* 493910 mov ecx, dword ptr [ecx + 4] */ ecx = LD32((uint32_t)(ecx + 0x4u));
  /* 493913 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 493915 jmp dword ptr [eax + 0x18] */ { uint32_t t = LD32((uint32_t)(eax + 0x18u)); SYNC_OUT; rc_jmp(c, t, 0x493915u); return; }
}

void f_493920(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4129);
  /* 493920 mov ecx, dword ptr [ecx + 4] */ ecx = LD32((uint32_t)(ecx + 0x4u));
  /* 493923 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 493925 jmp dword ptr [eax + 0x20] */ { uint32_t t = LD32((uint32_t)(eax + 0x20u)); SYNC_OUT; rc_jmp(c, t, 0x493925u); return; }
}

void f_493930(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4130);
  /* 493930 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 493933 mov eax, dword ptr [eax + 0x40] */ eax = LD32((uint32_t)(eax + 0x40u));
  /* 493936 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x493930u); RC_RETCHK(edx, 0x493930u); RC_RETCHK(ebx, 0x493930u); RC_RETCHK(ebp, 0x493930u); RC_RETCHK(esi, 0x493930u); RC_RETCHK(edi, 0x493930u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_493940(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4131);
  /* 493940 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 493944 mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 493947 mov byte ptr [ecx + 0x17], 0 */ ST8((uint32_t)(ecx + 0x17u), 0x0u);
  /* 49394b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x493940u); RC_RETCHK(edx, 0x493940u); RC_RETCHK(ebx, 0x493940u); RC_RETCHK(ebp, 0x493940u); RC_RETCHK(esi, 0x493940u); RC_RETCHK(edi, 0x493940u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_493950(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4132);
  /* 493950 mov eax, dword ptr [ecx + 0x44] */ eax = LD32((uint32_t)(ecx + 0x44u));
  /* 493953 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x493950u); RC_RETCHK(edx, 0x493950u); RC_RETCHK(ebx, 0x493950u); RC_RETCHK(ebp, 0x493950u); RC_RETCHK(esi, 0x493950u); RC_RETCHK(edi, 0x493950u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_493960(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4133);
  /* 493960 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 493964 mov dword ptr [ecx + 0x44], eax */ ST32((uint32_t)(ecx + 0x44u), eax);
  /* 493967 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x493960u); RC_RETCHK(edx, 0x493960u); RC_RETCHK(ebx, 0x493960u); RC_RETCHK(ebp, 0x493960u); RC_RETCHK(esi, 0x493960u); RC_RETCHK(edi, 0x493960u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_493970(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4134);
  /* 493970 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 493974 mov dword ptr [ecx + 0x40], eax */ ST32((uint32_t)(ecx + 0x40u), eax);
  /* 493977 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x493970u); RC_RETCHK(edx, 0x493970u); RC_RETCHK(ebx, 0x493970u); RC_RETCHK(ebp, 0x493970u); RC_RETCHK(esi, 0x493970u); RC_RETCHK(edi, 0x493970u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_493980(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4135);
  /* 493980 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 493982 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x493980u); RC_RETCHK(edx, 0x493980u); RC_RETCHK(ebx, 0x493980u); RC_RETCHK(ebp, 0x493980u); RC_RETCHK(esi, 0x493980u); RC_RETCHK(edi, 0x493980u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_493990(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4136);
  /* 493990 mov eax, dword ptr [ecx + 0x30] */ eax = LD32((uint32_t)(ecx + 0x30u));
  /* 493993 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 493995 je 0x4939a8 */ if (zf) { goto L_4939a8; }
  /* 493997 movzx eax, word ptr [eax + 0xc] */ eax = (LD16((uint32_t)(eax + 0xcu)) & 0xffffffffu);
  /* 49399b shr eax, 0xb */ { uint32_t a = eax, n = 0xbu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 49399e test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4939a0 je 0x4939a8 */ if (zf) { goto L_4939a8; }
  /* 4939a2 mov eax, 1 */ eax = 0x1u;
  /* 4939a7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x493990u); RC_RETCHK(edx, 0x493990u); RC_RETCHK(ebx, 0x493990u); RC_RETCHK(ebp, 0x493990u); RC_RETCHK(esi, 0x493990u); RC_RETCHK(edi, 0x493990u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_4939a8:
  /* 4939a8 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4939aa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x493990u); RC_RETCHK(edx, 0x493990u); RC_RETCHK(ebx, 0x493990u); RC_RETCHK(ebp, 0x493990u); RC_RETCHK(esi, 0x493990u); RC_RETCHK(edi, 0x493990u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4939b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4137);
  /* 4939b0 mov eax, dword ptr [ecx + 0x3c] */ eax = LD32((uint32_t)(ecx + 0x3cu));
  /* 4939b3 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4939b5 je 0x4939c1 */ if (zf) { goto L_4939c1; }
  /* 4939b7 movzx eax, word ptr [eax + 0xc] */ eax = (LD16((uint32_t)(eax + 0xcu)) & 0xffffffffu);
  /* 4939bb shr eax, 0xb */ { uint32_t a = eax, n = 0xbu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 4939be and al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 4939c0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4939b0u); RC_RETCHK(edx, 0x4939b0u); RC_RETCHK(ebx, 0x4939b0u); RC_RETCHK(ebp, 0x4939b0u); RC_RETCHK(esi, 0x4939b0u); RC_RETCHK(edi, 0x4939b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_4939c1:
  /* 4939c1 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 4939c3 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4939b0u); RC_RETCHK(edx, 0x4939b0u); RC_RETCHK(ebx, 0x4939b0u); RC_RETCHK(ebp, 0x4939b0u); RC_RETCHK(esi, 0x4939b0u); RC_RETCHK(edi, 0x4939b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_4939d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4138);
  /* 4939d0 sub esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4939d3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4939d4 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4939d5 mov edi, dword ptr [esp + 0x20] */ edi = LD32((uint32_t)(esp + 0x20u));
  /* 4939d9 mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 4939dc test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4939de je 0x4939fe */ if (zf) { goto L_4939fe; }
  /* 4939e0 cmp byte ptr [edi], 0 */ { uint32_t A = (uint32_t)(edi); uint32_t a = LD8(A), b = 0x0u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4939e3 mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 4939e6 je 0x4939ef */ if (zf) { goto L_4939ef; }
  /* 4939e8 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 4939ea call dword ptr [eax + 0x64] */ { uint32_t t = LD32((uint32_t)(eax + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4939edu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4939ed jmp 0x4939f8 */ goto L_4939f8;
L_4939ef:
  /* 4939ef mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 4939f2 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4939f4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4939f5 call dword ptr [edx + 0x68] */ { uint32_t t = LD32((uint32_t)(edx + 0x68u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4939f8u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_4939f8:
  /* 4939f8 mov esi, eax */ esi = eax;
  /* 4939fa test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4939fc jne 0x493a0a */ if (!zf) { goto L_493a0a; }
L_4939fe:
  /* 4939fe fld dword ptr [0x871934] */ FPUSH((f80)LDF32((uint32_t)(0x871934u)));
  /* 493a04 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 493a05 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 493a06 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 493a09 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x4939d0u); RC_RETCHK(edi, 0x4939d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_493a0a:
  /* 493a0a push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 493a0b mov bl, byte ptr [esi + 0x34] */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x34u))) & 0xffu) << 0);
  /* 493a0e push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 493a0f push 6 */ { uint32_t v = 0x6u; esp -= 4; ST32(esp, v); }
  /* 493a11 mov ecx, esi */ ecx = esi;
  /* 493a13 and bl, 1 */ { uint32_t a = (ebx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ebx = (ebx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 493a16 call 0x5f0840 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(12940)) { c->esp -= 4; ST32(c->esp, 0x493a1bu); f_5f0840(c); RC_CHECKRET(0x493a1bu, 0x5f0840u, 0x493a1bu); } else rc_native(c, 0x5f0840u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 493a1b mov ebp, eax */ ebp = eax;
  /* 493a1d test ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 493a1f je 0x493b2c */ if (zf) { goto L_493b2c; }
  /* 493a25 test byte ptr [esi + 0x34], 1 */ { uint32_t A = (uint32_t)(esi + 0x34u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 493a29 je 0x493a35 */ if (zf) { goto L_493a35; }
  /* 493a2b mov ecx, dword ptr [esi + 0x50] */ ecx = LD32((uint32_t)(esi + 0x50u));
  /* 493a2e fild dword ptr [esi + 0x50] */ FPUSH((f80)(int32_t)LD32((uint32_t)(esi + 0x50u)));
  /* 493a31 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 493a33 jmp 0x493a43 */ goto L_493a43;
L_493a35:
  /* 493a35 mov edx, dword ptr [esi + 0x50] */ edx = LD32((uint32_t)(esi + 0x50u));
  /* 493a38 dec edx */ { uint32_t a = edx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 493a39 mov dword ptr [esp + 0x28], edx */ ST32((uint32_t)(esp + 0x28u), edx);
  /* 493a3d fild dword ptr [esp + 0x28] */ FPUSH((f80)(int32_t)LD32((uint32_t)(esp + 0x28u)));
  /* 493a41 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
L_493a43:
  /* 493a43 jge 0x493a4b */ if ((sf==of)) { goto L_493a4b; }
  /* 493a45 fadd dword ptr [0x86f860] */ ST(0) = ST(0) + (f80)LDF32((uint32_t)(0x86f860u));
L_493a4b:
  /* 493a4b fdiv dword ptr [esi + 0x38] */ ST(0) = ST(0) / (f80)LDF32((uint32_t)(esi + 0x38u));
  /* 493a4e lea eax, [esp + 0x18] */ eax = (uint32_t)(esp + 0x18u);
  /* 493a52 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 493a53 mov ecx, ebp */ ecx = ebp;
  /* 493a55 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), ST(0)); FPOP();
  /* 493a59 call 0x5f2750 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->esi = esi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(12969)) { c->esp -= 4; ST32(c->esp, 0x493a5eu); f_5f2750(c); RC_CHECKRET(0x493a5eu, 0x5f2750u, 0x493a5eu); } else rc_native(c, 0x5f2750u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 493a5e lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 493a62 call 0x5efad0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(12820)) { c->esp -= 4; ST32(c->esp, 0x493a67u); fi_5efad0(c); RC_CHECKRET(0x493a67u, 0x5efad0u, 0x493a67u); } else rc_native(c, 0x5efad0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 493a67 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 493a69 je 0x493b2c */ if (zf) { goto L_493b2c; }
  /* 493a6f mov al, byte ptr [esp + 0x30] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x30u))) & 0xffu) << 0);
  /* 493a73 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 493a75 je 0x493a81 */ if (zf) { goto L_493a81; }
  /* 493a77 mov dword ptr [esp + 0x28], 0 */ ST32((uint32_t)(esp + 0x28u), 0x0u);
  /* 493a7f jmp 0x493a8c */ goto L_493a8c;
L_493a81:
  /* 493a81 mov ecx, edi */ ecx = edi;
  /* 493a83 call 0x4ad1d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx)); if (RC_ON(4896)) { c->esp -= 4; ST32(c->esp, 0x493a88u); f_4ad1d0(c); RC_CHECKRET(0x493a88u, 0x4ad1d0u, 0x493a88u); } else rc_native(c, 0x4ad1d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 493a88 fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), ST(0)); FPOP();
L_493a8c:
  /* 493a8c fld dword ptr [esp + 0x28] */ FPUSH((f80)LDF32((uint32_t)(esp + 0x28u)));
  /* 493a90 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 493a93 fmul dword ptr [esp + 0x18] */ ST(0) = ST(0) * (f80)LDF32((uint32_t)(esp + 0x18u));
  /* 493a97 fstp qword ptr [esp] */ STF64((uint32_t)(esp), ST(0)); FPOP();
  /* 493a9a call dword ptr [0x86f320] */ { uint32_t t = LD32((uint32_t)(0x86f320u)); SYNC_OUT; rc_call(c, t, 0x493aa0u); SYNC_IN; }
  /* 493aa0 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 493aa3 call 0x822160 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x493aa8u); f_822160(c); RC_CHECKRET(0x493aa8u, 0x822160u, 0x493aa8u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 493aa8 mov edi, eax */ edi = eax;
  /* 493aaa mov al, byte ptr [esp + 0x30] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x30u))) & 0xffu) << 0);
  /* 493aae test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 493ab0 jne 0x493aef */ if (!zf) { goto L_493aef; }
  /* 493ab2 mov al, byte ptr [esp + 0x20] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x20u))) & 0xffu) << 0);
  /* 493ab6 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 493ab8 jne 0x493aeb */ if (!zf) { goto L_493aeb; }
  /* 493aba lea ebx, [ebx] */ ebx = (uint32_t)(ebx);
L_493ac0:
  /* 493ac0 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 493ac4 call 0x5efb20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(12825)) { c->esp -= 4; ST32(c->esp, 0x493ac9u); fi_5efb20(c); RC_CHECKRET(0x493ac9u, 0x5efb20u, 0x493ac9u); } else rc_native(c, 0x5efb20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 493ac9 movzx ecx, ax */ ecx = ((eax & 0xffffu) & 0xffffffffu);
  /* 493acc cmp ecx, edi */ { uint32_t a = ecx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 493ace jge 0x493ae3 */ if ((sf==of)) { goto L_493ae3; }
  /* 493ad0 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 493ad4 call 0x5f3e30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp)); if (RC_ON(12988)) { c->esp -= 4; ST32(c->esp, 0x493ad9u); f_5f3e30(c); RC_CHECKRET(0x493ad9u, 0x5f3e30u, 0x493ad9u); } else rc_native(c, 0x5f3e30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi, edi = c->edi);
  /* 493ad9 mov al, byte ptr [esp + 0x20] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x20u))) & 0xffu) << 0);
  /* 493add test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 493adf je 0x493ac0 */ if (zf) { BARRIER; goto L_493ac0; }
  /* 493ae1 jmp 0x493aeb */ goto L_493aeb;
L_493ae3:
  /* 493ae3 mov al, byte ptr [esp + 0x20] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x20u))) & 0xffu) << 0);
  /* 493ae7 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 493ae9 je 0x493aef */ if (zf) { goto L_493aef; }
L_493aeb:
  /* 493aeb test bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 493aed je 0x493b2c */ if (zf) { goto L_493b2c; }
L_493aef:
  /* 493aef mov eax, dword ptr [ebp + 0x20] */ eax = LD32((uint32_t)(ebp + 0x20u));
  /* 493af2 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 493af4 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 493af6 jbe 0x493b2c */ if ((cf|zf)) { goto L_493b2c; }
  /* 493af8 jmp 0x493b00 */ goto L_493b00;
L_493b00:
  /* 493b00 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 493b04 call 0x5efae0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(12821)) { c->esp -= 4; ST32(c->esp, 0x493b09u); fi_5efae0(c); RC_CHECKRET(0x493b09u, 0x5efae0u, 0x493b09u); } else rc_native(c, 0x5efae0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 493b09 cmp eax, dword ptr [esp + 0x2c] */ { uint32_t a = eax, b = LD32((uint32_t)(esp + 0x2cu)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 493b0d lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 493b11 je 0x493b3a */ if (zf) { goto L_493b3a; }
  /* 493b13 call 0x5f3e30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp)); if (RC_ON(12988)) { c->esp -= 4; ST32(c->esp, 0x493b18u); f_5f3e30(c); RC_CHECKRET(0x493b18u, 0x5f3e30u, 0x493b18u); } else rc_native(c, 0x5f3e30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi, edi = c->edi);
  /* 493b18 mov al, byte ptr [esp + 0x20] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x20u))) & 0xffu) << 0);
  /* 493b1c test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 493b1e je 0x493b24 */ if (zf) { goto L_493b24; }
  /* 493b20 test bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 493b22 je 0x493b2c */ if (zf) { goto L_493b2c; }
L_493b24:
  /* 493b24 mov eax, dword ptr [ebp + 0x20] */ eax = LD32((uint32_t)(ebp + 0x20u));
  /* 493b27 inc edi */ { uint32_t a = edi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 493b28 cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 493b2a jb 0x493b00 */ if (cf) { BARRIER; goto L_493b00; }
L_493b2c:
  /* 493b2c fld dword ptr [0x871934] */ FPUSH((f80)LDF32((uint32_t)(0x871934u)));
  /* 493b32 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 493b33 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 493b34 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 493b35 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 493b36 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 493b39 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x4939d0u); RC_RETCHK(edi, 0x4939d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_493b3a:
  /* 493b3a call 0x5efb20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(12825)) { c->esp -= 4; ST32(c->esp, 0x493b3fu); fi_5efb20(c); RC_CHECKRET(0x493b3fu, 0x5efb20u, 0x493b3fu); } else rc_native(c, 0x5efb20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 493b3f movzx edx, ax */ edx = ((eax & 0xffffu) & 0xffffffffu);
  /* 493b42 mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 493b46 fild dword ptr [esp + 0x14] */ FPUSH((f80)(int32_t)LD32((uint32_t)(esp + 0x14u)));
  /* 493b4a fdiv dword ptr [esp + 0x10] */ ST(0) = ST(0) / (f80)LDF32((uint32_t)(esp + 0x10u));
  /* 493b4e fcom dword ptr [esp + 0x28] */ FCMP(ST(0), (f80)LDF32((uint32_t)(esp + 0x28u)));
  /* 493b52 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSW()) & 0xffffu) << 0);
  /* 493b54 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 493b57 jp 0x493b6a */ if (pf) { goto L_493b6a; }
  /* 493b59 fld dword ptr [esi + 0x38] */ FPUSH((f80)LDF32((uint32_t)(esi + 0x38u)));
  /* 493b5c pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 493b5d fsub dword ptr [esp + 0x24] */ ST(0) = ST(0) - (f80)LDF32((uint32_t)(esp + 0x24u));
  /* 493b61 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 493b62 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 493b63 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 493b64 faddp st(1) */ ST(1) = ST(1) + ST(0); FPOP();
  /* 493b66 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 493b69 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x4939d0u); RC_RETCHK(edi, 0x4939d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_493b6a:
  /* 493b6a fsub dword ptr [esp + 0x28] */ ST(0) = ST(0) - (f80)LDF32((uint32_t)(esp + 0x28u));
  /* 493b6e pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 493b6f pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 493b70 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 493b71 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 493b72 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 493b75 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x4939d0u); RC_RETCHK(edi, 0x4939d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_493b80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4139);
  /* 493b80 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 493b84 mov eax, ecx */ eax = ecx;
  /* 493b86 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 493b8a mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 493b8c mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 493b8f mov dword ptr [eax + 8], eax */ ST32((uint32_t)(eax + 0x8u), eax);
  /* 493b92 mov dword ptr [eax + 0xc], eax */ ST32((uint32_t)(eax + 0xcu), eax);
  /* 493b95 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x493b80u); RC_RETCHK(ebp, 0x493b80u); RC_RETCHK(esi, 0x493b80u); RC_RETCHK(edi, 0x493b80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_493ba0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4140);
  /* 493ba0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x493ba0u); RC_RETCHK(ecx, 0x493ba0u); RC_RETCHK(edx, 0x493ba0u); RC_RETCHK(ebx, 0x493ba0u); RC_RETCHK(ebp, 0x493ba0u); RC_RETCHK(esi, 0x493ba0u); RC_RETCHK(edi, 0x493ba0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_493bb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4141);
  /* 493bb0 mov eax, ecx */ eax = ecx;
  /* 493bb2 mov dword ptr [eax], 0 */ ST32((uint32_t)(eax), 0x0u);
  /* 493bb8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x493bb0u); RC_RETCHK(edx, 0x493bb0u); RC_RETCHK(ebx, 0x493bb0u); RC_RETCHK(ebp, 0x493bb0u); RC_RETCHK(esi, 0x493bb0u); RC_RETCHK(edi, 0x493bb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_493bc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4142);
  /* 493bc0 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 493bc2 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 493bc4 je 0x493be0 */ if (zf) { goto L_493be0; }
  /* 493bc6 mov edx, dword ptr [eax + 0xc] */ edx = LD32((uint32_t)(eax + 0xcu));
  /* 493bc9 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 493bcd mov dword ptr [edx + 8], eax */ ST32((uint32_t)(edx + 0x8u), eax);
  /* 493bd0 mov dword ptr [eax + 0xc], edx */ ST32((uint32_t)(eax + 0xcu), edx);
  /* 493bd3 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 493bd5 mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 493bd8 mov ecx, dword ptr [ecx] */ ecx = LD32((uint32_t)(ecx));
  /* 493bda mov dword ptr [ecx + 0xc], eax */ ST32((uint32_t)(ecx + 0xcu), eax);
  /* 493bdd ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x493bc0u); RC_RETCHK(ebp, 0x493bc0u); RC_RETCHK(esi, 0x493bc0u); RC_RETCHK(edi, 0x493bc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_493be0:
  /* 493be0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 493be4 mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 493be6 mov dword ptr [eax + 0xc], eax */ ST32((uint32_t)(eax + 0xcu), eax);
  /* 493be9 mov ecx, dword ptr [ecx] */ ecx = LD32((uint32_t)(ecx));
  /* 493beb mov dword ptr [ecx + 8], ecx */ ST32((uint32_t)(ecx + 0x8u), ecx);
  /* 493bee ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x493bc0u); RC_RETCHK(ebp, 0x493bc0u); RC_RETCHK(esi, 0x493bc0u); RC_RETCHK(edi, 0x493bc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_493c00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4143);
  /* 493c00 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 493c02 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 493c06 cmp edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 493c08 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 493c09 jne 0x493c1e */ if (!zf) { goto L_493c1e; }
  /* 493c0b mov esi, dword ptr [eax + 8] */ esi = LD32((uint32_t)(eax + 0x8u));
  /* 493c0e cmp eax, esi */ { uint32_t a = eax, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 493c10 jne 0x493c1c */ if (!zf) { goto L_493c1c; }
  /* 493c12 mov dword ptr [ecx], 0 */ ST32((uint32_t)(ecx), 0x0u);
  /* 493c18 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 493c19 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x493c00u); RC_RETCHK(ebp, 0x493c00u); RC_RETCHK(esi, 0x493c00u); RC_RETCHK(edi, 0x493c00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_493c1c:
  /* 493c1c mov dword ptr [ecx], esi */ ST32((uint32_t)(ecx), esi);
L_493c1e:
  /* 493c1e mov eax, dword ptr [edx + 0xc] */ eax = LD32((uint32_t)(edx + 0xcu));
  /* 493c21 mov ecx, dword ptr [edx + 8] */ ecx = LD32((uint32_t)(edx + 0x8u));
  /* 493c24 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 493c27 mov dword ptr [ecx + 0xc], eax */ ST32((uint32_t)(ecx + 0xcu), eax);
  /* 493c2a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 493c2b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x493c00u); RC_RETCHK(ebp, 0x493c00u); RC_RETCHK(esi, 0x493c00u); RC_RETCHK(edi, 0x493c00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void __attribute__((hot)) f_493c30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4144);
  /* 493c30 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 493c33 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 493c34 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 493c35 mov ebp, dword ptr [esp + 0x14] */ ebp = LD32((uint32_t)(esp + 0x14u));
  /* 493c39 mov eax, dword ptr [ebp] */ eax = LD32((uint32_t)(ebp));
  /* 493c3c test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 493c3e mov ebx, ecx */ ebx = ecx;
  /* 493c40 je 0x493d38 */ if (zf) { goto L_493d38; }
  /* 493c46 cmp dword ptr [ebx], 0 */ { uint32_t A = (uint32_t)(ebx); uint32_t a = LD32(A), b = 0x0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 493c49 jne 0x493c8f */ if (!zf) { goto L_493c8f; }
  /* 493c4b mov ecx, dword ptr [eax + 8] */ ecx = LD32((uint32_t)(eax + 0x8u));
  /* 493c4e cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 493c50 jne 0x493c5b */ if (!zf) { goto L_493c5b; }
  /* 493c52 mov dword ptr [ebp], 0 */ ST32((uint32_t)(ebp), 0x0u);
  /* 493c59 jmp 0x493c6a */ goto L_493c6a;
L_493c5b:
  /* 493c5b mov dword ptr [ebp], ecx */ ST32((uint32_t)(ebp), ecx);
  /* 493c5e mov ecx, dword ptr [eax + 0xc] */ ecx = LD32((uint32_t)(eax + 0xcu));
  /* 493c61 mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 493c64 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 493c67 mov dword ptr [edx + 0xc], ecx */ ST32((uint32_t)(edx + 0xcu), ecx);
L_493c6a:
  /* 493c6a mov ecx, dword ptr [ebx] */ ecx = LD32((uint32_t)(ebx));
  /* 493c6c test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 493c6e je 0x493c85 */ if (zf) { goto L_493c85; }
  /* 493c70 mov ecx, dword ptr [ecx + 0xc] */ ecx = LD32((uint32_t)(ecx + 0xcu));
  /* 493c73 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 493c76 mov dword ptr [eax + 0xc], ecx */ ST32((uint32_t)(eax + 0xcu), ecx);
  /* 493c79 mov ecx, dword ptr [ebx] */ ecx = LD32((uint32_t)(ebx));
  /* 493c7b mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 493c7e mov edx, dword ptr [ebx] */ edx = LD32((uint32_t)(ebx));
  /* 493c80 mov dword ptr [edx + 0xc], eax */ ST32((uint32_t)(edx + 0xcu), eax);
  /* 493c83 jmp 0x493c8f */ goto L_493c8f;
L_493c85:
  /* 493c85 mov dword ptr [ebx], eax */ ST32((uint32_t)(ebx), eax);
  /* 493c87 mov dword ptr [eax + 0xc], eax */ ST32((uint32_t)(eax + 0xcu), eax);
  /* 493c8a mov eax, dword ptr [ebx] */ eax = LD32((uint32_t)(ebx));
  /* 493c8c mov dword ptr [eax + 8], eax */ ST32((uint32_t)(eax + 0x8u), eax);
L_493c8f:
  /* 493c8f cmp dword ptr [ebp], 0 */ { uint32_t A = (uint32_t)(ebp); uint32_t a = LD32(A), b = 0x0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 493c93 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 493c94 mov edi, dword ptr [ebx] */ edi = LD32((uint32_t)(ebx));
  /* 493c96 mov edx, edi */ edx = edi;
  /* 493c98 je 0x493d37 */ if (zf) { goto L_493d37; }
  /* 493c9e push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 493c9f nop  */ 
L_493ca0:
  /* 493ca0 mov esi, dword ptr [ebp] */ esi = LD32((uint32_t)(ebp));
  /* 493ca3 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 493ca6 cmp esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 493ca8 jne 0x493cb3 */ if (!zf) { goto L_493cb3; }
  /* 493caa mov dword ptr [ebp], 0 */ ST32((uint32_t)(ebp), 0x0u);
  /* 493cb1 jmp 0x493cc2 */ goto L_493cc2;
L_493cb3:
  /* 493cb3 mov dword ptr [ebp], eax */ ST32((uint32_t)(ebp), eax);
  /* 493cb6 mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 493cb9 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 493cbc mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 493cbf mov dword ptr [ecx + 0xc], eax */ ST32((uint32_t)(ecx + 0xcu), eax);
L_493cc2:
  /* 493cc2 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
L_493cc4:
  /* 493cc4 cmp dword ptr [edi], eax */ { uint32_t A = (uint32_t)(edi); uint32_t a = LD32(A), b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 493cc6 je 0x493cea */ if (zf) { goto L_493cea; }
  /* 493cc8 mov edi, dword ptr [edi + 8] */ edi = LD32((uint32_t)(edi + 0x8u));
  /* 493ccb cmp edi, edx */ { uint32_t a = edi, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 493ccd jne 0x493cc4 */ if (!zf) { BARRIER; goto L_493cc4; }
  /* 493ccf mov eax, dword ptr [ebx] */ eax = LD32((uint32_t)(ebx));
  /* 493cd1 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 493cd3 je 0x493d20 */ if (zf) { goto L_493d20; }
  /* 493cd5 mov eax, dword ptr [eax + 0xc] */ eax = LD32((uint32_t)(eax + 0xcu));
  /* 493cd8 mov dword ptr [eax + 8], esi */ ST32((uint32_t)(eax + 0x8u), esi);
  /* 493cdb mov dword ptr [esi + 0xc], eax */ ST32((uint32_t)(esi + 0xcu), eax);
  /* 493cde mov eax, dword ptr [ebx] */ eax = LD32((uint32_t)(ebx));
  /* 493ce0 mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 493ce3 mov ecx, dword ptr [ebx] */ ecx = LD32((uint32_t)(ebx));
  /* 493ce5 mov dword ptr [ecx + 0xc], esi */ ST32((uint32_t)(ecx + 0xcu), esi);
  /* 493ce8 jmp 0x493d2a */ goto L_493d2a;
L_493cea:
  /* 493cea mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 493ced mov edx, ecx */ edx = ecx;
  /* 493cef mov dword ptr [esp + 0x14], ecx */ ST32((uint32_t)(esp + 0x14u), ecx);
  /* 493cf3 mov dword ptr [edi], eax */ ST32((uint32_t)(edi), eax);
  /* 493cf5 mov dword ptr [edi + 4], edx */ ST32((uint32_t)(edi + 0x4u), edx);
  /* 493cf8 call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x493cfdu); fi_439820(c); RC_CHECKRET(0x493cfdu, 0x439820u, 0x493cfdu); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 493cfd cmp eax, 0x10 */ { uint32_t a = eax, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 493d00 jae 0x493d10 */ if (!cf) { goto L_493d10; }
  /* 493d02 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 493d03 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x493d08u); f_82207c(c); RC_CHECKRET(0x493d08u, 0x82207cu, 0x493d08u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_493d08;
L_493d10:
  /* 493d10 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 493d12 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 493d13 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x493d18u); f_59dca0(c); RC_CHECKRET(0x493d18u, 0x59dca0u, 0x493d18u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 493d18 mov edi, dword ptr [edi + 8] */ edi = LD32((uint32_t)(edi + 0x8u));
  /* 493d1b add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 493d1e jmp 0x493d2a */ goto L_493d2a;
L_493d20:
  /* 493d20 mov dword ptr [ebx], esi */ ST32((uint32_t)(ebx), esi);
  /* 493d22 mov dword ptr [esi + 0xc], esi */ ST32((uint32_t)(esi + 0xcu), esi);
  /* 493d25 mov eax, dword ptr [ebx] */ eax = LD32((uint32_t)(ebx));
  /* 493d27 mov dword ptr [eax + 8], eax */ ST32((uint32_t)(eax + 0x8u), eax);
L_493d2a:
  /* 493d2a cmp dword ptr [ebp], 0 */ { uint32_t A = (uint32_t)(ebp); uint32_t a = LD32(A), b = 0x0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 493d2e mov edx, edi */ edx = edi;
  /* 493d30 jne 0x493ca0 */ if (!zf) { BARRIER; goto L_493ca0; }
  /* 493d36 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_493d37:
  /* 493d37 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_493d38:
  /* 493d38 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 493d39 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 493d3a add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 493d3d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x493c30u); RC_RETCHK(ebp, 0x493c30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_493d08:
  /* 493d08 mov edi, dword ptr [edi + 8] */ edi = LD32((uint32_t)(edi + 0x8u));
  /* 493d0b add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 493d0e jmp 0x493d2a */ goto L_493d2a;
}

void f_493d70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4145);
  /* 493d70 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 493d74 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 493d75 mov esi, ecx */ esi = ecx;
  /* 493d77 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 493d78 lea ecx, [esi + 8] */ ecx = (uint32_t)(esi + 0x8u);
  /* 493d7b call 0x54c170 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9139)) { c->esp -= 4; ST32(c->esp, 0x493d80u); fi_54c170(c); RC_CHECKRET(0x493d80u, 0x54c170u, 0x493d80u); } else rc_native(c, 0x54c170u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 493d80 mov eax, esi */ eax = esi;
  /* 493d82 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 493d83 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x493d70u); RC_RETCHK(ebx, 0x493d70u); RC_RETCHK(ebp, 0x493d70u); RC_RETCHK(esi, 0x493d70u); RC_RETCHK(edi, 0x493d70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_493d90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4146);
  /* 493d90 add ecx, 8 */ { uint32_t a = ecx, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 493d93 jmp 0x50db60 */ SYNC_OUT; rc_tail(c, 0x50db60u); return;
}

void f_493da0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4147);
  /* 493da0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 493da4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 493da5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 493da6 mov esi, ecx */ esi = ecx;
  /* 493da8 call 0x54c170 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9139)) { c->esp -= 4; ST32(c->esp, 0x493dadu); fi_54c170(c); RC_CHECKRET(0x493dadu, 0x54c170u, 0x493dadu); } else rc_native(c, 0x54c170u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 493dad mov eax, esi */ eax = esi;
  /* 493daf pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 493db0 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x493da0u); RC_RETCHK(edx, 0x493da0u); RC_RETCHK(ebx, 0x493da0u); RC_RETCHK(ebp, 0x493da0u); RC_RETCHK(esi, 0x493da0u); RC_RETCHK(edi, 0x493da0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->esi = esi); return;
}

void f_493dc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4148);
  /* 493dc0 jmp 0x50db60 */ SYNC_OUT; rc_tail(c, 0x50db60u); return;
}

void f_493dd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4149);
  /* 493dd0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 493dd1 mov esi, ecx */ esi = ecx;
  /* 493dd3 lea ecx, [esi + 8] */ ecx = (uint32_t)(esi + 0x8u);
  /* 493dd6 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x493ddbu); fi_50db50(c); RC_CHECKRET(0x493ddbu, 0x50db50u, 0x493ddbu); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 493ddb mov dword ptr [esi + 4], 0 */ ST32((uint32_t)(esi + 0x4u), 0x0u);
  /* 493de2 mov eax, esi */ eax = esi;
  /* 493de4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 493de5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x493dd0u); RC_RETCHK(ebx, 0x493dd0u); RC_RETCHK(ebp, 0x493dd0u); RC_RETCHK(esi, 0x493dd0u); RC_RETCHK(edi, 0x493dd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_493df0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4150);
  /* 493df0 mov eax, 0x215 */ eax = 0x215u;
  /* 493df5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x493df0u); RC_RETCHK(edx, 0x493df0u); RC_RETCHK(ebx, 0x493df0u); RC_RETCHK(ebp, 0x493df0u); RC_RETCHK(esi, 0x493df0u); RC_RETCHK(edi, 0x493df0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_493e00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4151);
  /* 493e00 mov eax, 0x214 */ eax = 0x214u;
  /* 493e05 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x493e00u); RC_RETCHK(edx, 0x493e00u); RC_RETCHK(ebx, 0x493e00u); RC_RETCHK(ebp, 0x493e00u); RC_RETCHK(esi, 0x493e00u); RC_RETCHK(edi, 0x493e00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_493e10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4152);
  /* 493e10 mov eax, 0x212 */ eax = 0x212u;
  /* 493e15 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x493e10u); RC_RETCHK(edx, 0x493e10u); RC_RETCHK(ebx, 0x493e10u); RC_RETCHK(ebp, 0x493e10u); RC_RETCHK(esi, 0x493e10u); RC_RETCHK(edi, 0x493e10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_493e20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4153);
  /* 493e20 mov eax, 0x213 */ eax = 0x213u;
  /* 493e25 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x493e20u); RC_RETCHK(edx, 0x493e20u); RC_RETCHK(ebx, 0x493e20u); RC_RETCHK(ebp, 0x493e20u); RC_RETCHK(esi, 0x493e20u); RC_RETCHK(edi, 0x493e20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_493e30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4154);
  /* 493e30 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 493e34 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 493e36 jne 0x493e3f */ if (!zf) { goto L_493e3f; }
  /* 493e38 mov dword ptr [ecx + 0x20], 0 */ ST32((uint32_t)(ecx + 0x20u), 0x0u);
L_493e3f:
  /* 493e3f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x493e30u); RC_RETCHK(edx, 0x493e30u); RC_RETCHK(ebx, 0x493e30u); RC_RETCHK(ebp, 0x493e30u); RC_RETCHK(esi, 0x493e30u); RC_RETCHK(edi, 0x493e30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_493e50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4155);
  /* 493e50 mov eax, dword ptr [ecx + 0x20] */ eax = LD32((uint32_t)(ecx + 0x20u));
  /* 493e53 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 493e55 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 493e58 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x493e50u); RC_RETCHK(edx, 0x493e50u); RC_RETCHK(ebx, 0x493e50u); RC_RETCHK(ebp, 0x493e50u); RC_RETCHK(esi, 0x493e50u); RC_RETCHK(edi, 0x493e50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_493e60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4156);
  /* 493e60 mov eax, 0x23d */ eax = 0x23du;
  /* 493e65 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x493e60u); RC_RETCHK(edx, 0x493e60u); RC_RETCHK(ebx, 0x493e60u); RC_RETCHK(ebp, 0x493e60u); RC_RETCHK(esi, 0x493e60u); RC_RETCHK(edi, 0x493e60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_493e70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4157);
  /* 493e70 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 493e72 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x493e70u); RC_RETCHK(edx, 0x493e70u); RC_RETCHK(ebx, 0x493e70u); RC_RETCHK(ebp, 0x493e70u); RC_RETCHK(esi, 0x493e70u); RC_RETCHK(edi, 0x493e70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_493e80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4158);
  /* 493e80 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 493e84 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ecx, 0x493e80u); RC_RETCHK(edx, 0x493e80u); RC_RETCHK(ebx, 0x493e80u); RC_RETCHK(ebp, 0x493e80u); RC_RETCHK(esi, 0x493e80u); RC_RETCHK(edi, 0x493e80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_493e90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4159);
  /* 493e90 mov ecx, dword ptr [ecx + 0x14] */ ecx = LD32((uint32_t)(ecx + 0x14u));
  /* 493e93 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 493e97 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 493e99 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x493e90u); RC_RETCHK(ebx, 0x493e90u); RC_RETCHK(ebp, 0x493e90u); RC_RETCHK(esi, 0x493e90u); RC_RETCHK(edi, 0x493e90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_493ea0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4160);
  /* 493ea0 mov eax, dword ptr [ecx + 0x54] */ eax = LD32((uint32_t)(ecx + 0x54u));
  /* 493ea3 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x493ea0u); RC_RETCHK(edx, 0x493ea0u); RC_RETCHK(ebx, 0x493ea0u); RC_RETCHK(ebp, 0x493ea0u); RC_RETCHK(esi, 0x493ea0u); RC_RETCHK(edi, 0x493ea0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_493eb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4161);
  /* 493eb0 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 493eb2 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x493eb0u); RC_RETCHK(edx, 0x493eb0u); RC_RETCHK(ebx, 0x493eb0u); RC_RETCHK(ebp, 0x493eb0u); RC_RETCHK(esi, 0x493eb0u); RC_RETCHK(edi, 0x493eb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_493ec0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4162);
  /* 493ec0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 493ec4 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ecx, 0x493ec0u); RC_RETCHK(edx, 0x493ec0u); RC_RETCHK(ebx, 0x493ec0u); RC_RETCHK(ebp, 0x493ec0u); RC_RETCHK(esi, 0x493ec0u); RC_RETCHK(edi, 0x493ec0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_493ed0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4163);
  /* 493ed0 mov ecx, dword ptr [ecx + 0x10] */ ecx = LD32((uint32_t)(ecx + 0x10u));
  /* 493ed3 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 493ed7 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 493ed9 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x493ed0u); RC_RETCHK(ebx, 0x493ed0u); RC_RETCHK(ebp, 0x493ed0u); RC_RETCHK(esi, 0x493ed0u); RC_RETCHK(edi, 0x493ed0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_493ee0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4164);
  /* 493ee0 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 493ee2 mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 493ee4 mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 493ee7 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 493eea mov dword ptr [ecx + 0xc], eax */ ST32((uint32_t)(ecx + 0xcu), eax);
  /* 493eed ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x493ee0u); RC_RETCHK(edx, 0x493ee0u); RC_RETCHK(ebx, 0x493ee0u); RC_RETCHK(ebp, 0x493ee0u); RC_RETCHK(esi, 0x493ee0u); RC_RETCHK(edi, 0x493ee0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_493ef0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4165);
  /* 493ef0 mov eax, ecx */ eax = ecx;
  /* 493ef2 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 493ef4 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 493ef7 mov dword ptr [eax + 0xc], ecx */ ST32((uint32_t)(eax + 0xcu), ecx);
  /* 493efa mov dword ptr [eax + 0x10], ecx */ ST32((uint32_t)(eax + 0x10u), ecx);
  /* 493efd mov dword ptr [eax + 0x14], ecx */ ST32((uint32_t)(eax + 0x14u), ecx);
  /* 493f00 mov dword ptr [eax + 0x18], ecx */ ST32((uint32_t)(eax + 0x18u), ecx);
  /* 493f03 mov dword ptr [eax + 0x1c], ecx */ ST32((uint32_t)(eax + 0x1cu), ecx);
  /* 493f06 mov dword ptr [eax + 0x20], ecx */ ST32((uint32_t)(eax + 0x20u), ecx);
  /* 493f09 mov dword ptr [eax + 0x24], ecx */ ST32((uint32_t)(eax + 0x24u), ecx);
  /* 493f0c mov dword ptr [eax], 0x880968 */ ST32((uint32_t)(eax), 0x880968u);
  /* 493f12 mov dword ptr [eax + 0x40], ecx */ ST32((uint32_t)(eax + 0x40u), ecx);
  /* 493f15 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x493ef0u); RC_RETCHK(ebx, 0x493ef0u); RC_RETCHK(ebp, 0x493ef0u); RC_RETCHK(esi, 0x493ef0u); RC_RETCHK(edi, 0x493ef0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_493f20(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4166);
  /* 493f20 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 493f21 mov esi, ecx */ esi = ecx;
  /* 493f23 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 493f27 mov dword ptr [esi + 0x40], ecx */ ST32((uint32_t)(esi + 0x40u), ecx);
  /* 493f2a mov dword ptr [esi + 0x34], 0 */ ST32((uint32_t)(esi + 0x34u), 0x0u);
  /* 493f31 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 493f33 call dword ptr [eax + 0x1c] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x1cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x493f36u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x493f33u); }
  /* 493f36 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 493f38 je 0x493f3e */ if (zf) { goto L_493f3e; }
  /* 493f3a or dword ptr [esi + 0x34], 1 */ { uint32_t A = (uint32_t)(esi + 0x34u); uint32_t a = LD32(A), b = 0x1u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
L_493f3e:
  /* 493f3e mov ecx, dword ptr [esi + 0x40] */ ecx = LD32((uint32_t)(esi + 0x40u));
  /* 493f41 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 493f43 call dword ptr [edx + 0x20] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x20u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x493f46u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x493f43u); }
  /* 493f46 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 493f48 je 0x493f4e */ if (zf) { goto L_493f4e; }
  /* 493f4a or dword ptr [esi + 0x34], 2 */ { uint32_t A = (uint32_t)(esi + 0x34u); uint32_t a = LD32(A), b = 0x2u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
L_493f4e:
  /* 493f4e mov ecx, dword ptr [esi + 0x40] */ ecx = LD32((uint32_t)(esi + 0x40u));
  /* 493f51 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 493f53 call dword ptr [eax + 0x24] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x24u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x493f56u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 1, 0x493f53u); s0 = ST(0); FPOP(); }
  /* 493f56 fstp dword ptr [esi + 0x38] */ STF32((uint32_t)(esi + 0x38u), s0); ;
  /* 493f59 mov ecx, dword ptr [esi + 0x40] */ ecx = LD32((uint32_t)(esi + 0x40u));
  /* 493f5c mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 493f5e call dword ptr [edx + 0x28] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x28u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x493f61u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x493f5eu); }
  /* 493f61 mov ecx, dword ptr [esi + 0x40] */ ecx = LD32((uint32_t)(esi + 0x40u));
  /* 493f64 mov dword ptr [esi + 0x30], eax */ ST32((uint32_t)(esi + 0x30u), eax);
  /* 493f67 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 493f69 call dword ptr [eax + 0x18] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x18u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x493f6cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x493f69u); }
  /* 493f6c mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 493f6e mov dword ptr [esi + 8], ecx */ ST32((uint32_t)(esi + 0x8u), ecx);
  /* 493f71 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 493f74 mov dword ptr [esi + 0xc], edx */ ST32((uint32_t)(esi + 0xcu), edx);
  /* 493f77 mov ecx, dword ptr [eax + 8] */ ecx = LD32((uint32_t)(eax + 0x8u));
  /* 493f7a mov dword ptr [esi + 0x10], ecx */ ST32((uint32_t)(esi + 0x10u), ecx);
  /* 493f7d mov edx, dword ptr [eax + 0xc] */ edx = LD32((uint32_t)(eax + 0xcu));
  /* 493f80 mov dword ptr [esi + 0x14], edx */ ST32((uint32_t)(esi + 0x14u), edx);
  /* 493f83 mov ecx, dword ptr [eax + 0x10] */ ecx = LD32((uint32_t)(eax + 0x10u));
  /* 493f86 mov dword ptr [esi + 0x18], ecx */ ST32((uint32_t)(esi + 0x18u), ecx);
  /* 493f89 mov edx, dword ptr [eax + 0x14] */ edx = LD32((uint32_t)(eax + 0x14u));
  /* 493f8c mov dword ptr [esi + 0x1c], edx */ ST32((uint32_t)(esi + 0x1cu), edx);
  /* 493f8f mov ecx, dword ptr [eax + 0x18] */ ecx = LD32((uint32_t)(eax + 0x18u));
  /* 493f92 mov dword ptr [esi + 0x20], ecx */ ST32((uint32_t)(esi + 0x20u), ecx);
  /* 493f95 mov edx, dword ptr [eax + 0x1c] */ edx = LD32((uint32_t)(eax + 0x1cu));
  /* 493f98 mov dword ptr [esi + 0x24], edx */ ST32((uint32_t)(esi + 0x24u), edx);
  /* 493f9b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 493f9c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x493f20u); RC_RETCHK(ebp, 0x493f20u); RC_RETCHK(esi, 0x493f20u); RC_RETCHK(edi, 0x493f20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_493fa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4167);
  /* 493fa0 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 493fa4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 493fa5 mov esi, ecx */ esi = ecx;
  /* 493fa7 mov ecx, dword ptr [esi + 0x40] */ ecx = LD32((uint32_t)(esi + 0x40u));
  /* 493faa mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 493fac push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 493fad call dword ptr [eax + 0x34] */ { uint32_t t = LD32((uint32_t)(eax + 0x34u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x493fb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 493fb0 mov eax, dword ptr [esi + 0x40] */ eax = LD32((uint32_t)(esi + 0x40u));
  /* 493fb3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 493fb4 mov ecx, esi */ ecx = esi;
  /* 493fb6 call 0x493f20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4166)) { c->esp -= 4; ST32(c->esp, 0x493fbbu); f_493f20(c); RC_CHECKRET(0x493fbbu, 0x493f20u, 0x493fbbu); } else rc_native(c, 0x493f20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 493fbb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 493fbc ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x493fa0u); RC_RETCHK(ebp, 0x493fa0u); RC_RETCHK(esi, 0x493fa0u); RC_RETCHK(edi, 0x493fa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_493fc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4168);
  /* 493fc0 mov ecx, dword ptr [ecx + 0x40] */ ecx = LD32((uint32_t)(ecx + 0x40u));
  /* 493fc3 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 493fc5 jmp dword ptr [eax + 0x30] */ { uint32_t t = LD32((uint32_t)(eax + 0x30u)); SYNC_OUT; rc_jmp(c, t, 0x493fc5u); return; }
}

void f_493fd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4169);
  /* 493fd0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 493fd1 mov esi, dword ptr [esp + 0x10] */ esi = LD32((uint32_t)(esp + 0x10u));
  /* 493fd5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 493fd6 mov esi, dword ptr [esp + 0x10] */ esi = LD32((uint32_t)(esp + 0x10u));
  /* 493fda mov eax, ecx */ eax = ecx;
  /* 493fdc mov ecx, dword ptr [eax + 0x40] */ ecx = LD32((uint32_t)(eax + 0x40u));
  /* 493fdf mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 493fe1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 493fe2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 493fe3 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 493fe7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 493fe8 call dword ptr [edx + 0x2c] */ { uint32_t t = LD32((uint32_t)(edx + 0x2cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x493febu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 493feb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 493fec ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x493fd0u); RC_RETCHK(ebp, 0x493fd0u); RC_RETCHK(esi, 0x493fd0u); RC_RETCHK(edi, 0x493fd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_493ff0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4170);
  /* 493ff0 cmp dword ptr [esp + 4], 1 */ { uint32_t A = (uint32_t)(esp + 0x4u); uint32_t a = LD32(A), b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 493ff5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 493ff6 mov esi, ecx */ esi = ecx;
  /* 493ff8 jne 0x49400c */ if (!zf) { goto L_49400c; }
  /* 493ffa mov eax, dword ptr [esi + 0x28] */ eax = LD32((uint32_t)(esi + 0x28u));
  /* 493ffd mov ecx, dword ptr [0x977170] */ ecx = LD32((uint32_t)(0x977170u));
  /* 494003 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 494005 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 494006 call dword ptr [edx + 8] */ { uint32_t t = LD32((uint32_t)(edx + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x494009u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 494009 mov dword ptr [esi + 0x2c], eax */ ST32((uint32_t)(esi + 0x2cu), eax);
L_49400c:
  /* 49400c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 49400d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x493ff0u); RC_RETCHK(ebp, 0x493ff0u); RC_RETCHK(esi, 0x493ff0u); RC_RETCHK(edi, 0x493ff0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_494010(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4171);
  /* 494010 mov eax, dword ptr [ecx + 0x2c] */ eax = LD32((uint32_t)(ecx + 0x2cu));
  /* 494013 mov eax, dword ptr [eax + 0x34] */ eax = LD32((uint32_t)(eax + 0x34u));
  /* 494016 and eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 494019 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x494010u); RC_RETCHK(edx, 0x494010u); RC_RETCHK(ebx, 0x494010u); RC_RETCHK(ebp, 0x494010u); RC_RETCHK(esi, 0x494010u); RC_RETCHK(edi, 0x494010u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494020(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4172);
  /* 494020 mov eax, dword ptr [ecx + 0x2c] */ eax = LD32((uint32_t)(ecx + 0x2cu));
  /* 494023 mov eax, dword ptr [eax + 0x34] */ eax = LD32((uint32_t)(eax + 0x34u));
  /* 494026 shr eax, 1 */ { uint32_t a = eax, n = 0x1u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 494028 not eax */ { uint32_t a = eax, r; r = ~a & 0xffffffffu; eax = r; }
  /* 49402a and eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 49402d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x494020u); RC_RETCHK(edx, 0x494020u); RC_RETCHK(ebx, 0x494020u); RC_RETCHK(ebp, 0x494020u); RC_RETCHK(esi, 0x494020u); RC_RETCHK(edi, 0x494020u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494030(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4173);
  /* 494030 mov eax, dword ptr [ecx + 0x2c] */ eax = LD32((uint32_t)(ecx + 0x2cu));
  /* 494033 fld dword ptr [eax + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x38u)));
  /* 494036 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x494030u); RC_RETCHK(edx, 0x494030u); RC_RETCHK(ebx, 0x494030u); RC_RETCHK(ebp, 0x494030u); RC_RETCHK(esi, 0x494030u); RC_RETCHK(edi, 0x494030u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494040(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4174);
  /* 494040 mov eax, dword ptr [ecx + 0x2c] */ eax = LD32((uint32_t)(ecx + 0x2cu));
  /* 494043 mov eax, dword ptr [eax + 0x30] */ eax = LD32((uint32_t)(eax + 0x30u));
  /* 494046 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x494040u); RC_RETCHK(edx, 0x494040u); RC_RETCHK(ebx, 0x494040u); RC_RETCHK(ebp, 0x494040u); RC_RETCHK(esi, 0x494040u); RC_RETCHK(edi, 0x494040u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_494050(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4175);
  /* 494050 mov ecx, dword ptr [ecx + 0x2c] */ ecx = LD32((uint32_t)(ecx + 0x2cu));
  /* 494053 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 494057 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 494059 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 49405a call dword ptr [eax + 0x10] */ { uint32_t t = LD32((uint32_t)(eax + 0x10u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x49405du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 49405d ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x494050u); RC_RETCHK(ebp, 0x494050u); RC_RETCHK(esi, 0x494050u); RC_RETCHK(edi, 0x494050u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_494060(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4176);
  /* 494060 jmp 0x50db60 */ SYNC_OUT; rc_tail(c, 0x50db60u); return;
}

void f_494070(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4177);
  /* 494070 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 494072 push 0x82cc9c */ { uint32_t v = 0x82cc9cu; esp -= 4; ST32(esp, v); }
  /* 494077 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 49407d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 49407e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 494085 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 494086 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 494087 mov esi, ecx */ esi = ecx;
  /* 494089 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 49408d mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 494091 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 494092 lea ecx, [esi + 8] */ ecx = (uint32_t)(esi + 0x8u);
  /* 494095 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 49409d mov dword ptr [esi], 0x875458 */ ST32((uint32_t)(esi), 0x875458u);
  /* 4940a3 call 0x41f900 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(624)) { c->esp -= 4; ST32(c->esp, 0x4940a8u); fi_41f900(c); RC_CHECKRET(0x4940a8u, 0x41f900u, 0x4940a8u); } else rc_native(c, 0x41f900u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 4940a8 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 4940ac mov eax, esi */ eax = esi;
  /* 4940ae pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4940af mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 4940b6 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4940b9 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x494070u); RC_RETCHK(ebx, 0x494070u); RC_RETCHK(ebp, 0x494070u); RC_RETCHK(esi, 0x494070u); RC_RETCHK(edi, 0x494070u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_4940c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4178);
  /* 4940c0 add ecx, 8 */ { uint32_t a = ecx, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4940c3 jmp 0x41f910 */ SYNC_OUT; rc_tail(c, 0x41f910u); return;
}

void f_4940d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(4179);
  /* 4940d0 mov eax, 0x236 */ eax = 0x236u;
  /* 4940d5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4940d0u); RC_RETCHK(edx, 0x4940d0u); RC_RETCHK(ebx, 0x4940d0u); RC_RETCHK(ebp, 0x4940d0u); RC_RETCHK(esi, 0x4940d0u); RC_RETCHK(edi, 0x4940d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

