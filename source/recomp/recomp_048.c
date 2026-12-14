#include "recomp.h"
#include "leaves.h"

void f_58ad80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10560);
  /* 58ad80 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58ad81 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 58ad85 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 58ad88 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58ad89 mov eax, dword ptr [ecx + 0x28] */ eax = LD32((uint32_t)(ecx + 0x28u));
  /* 58ad8c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58ad8e push 0x466 */ { uint32_t v = 0x466u; esp -= 4; ST32(esp, v); }
  /* 58ad93 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58ad94 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58ad95 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 58ad9d call dword ptr [0x86f480] */ { uint32_t t = LD32((uint32_t)(0x86f480u)); SYNC_OUT; rc_call(c, t, 0x58ada3u); SYNC_IN; }
  /* 58ada3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58ada4 call dword ptr [0x86f4c8] */ { uint32_t t = LD32((uint32_t)(0x86f4c8u)); SYNC_OUT; rc_call(c, t, 0x58adaau); SYNC_IN; }
  /* 58adaa mov eax, dword ptr [esp] */ eax = LD32((uint32_t)(esp));
  /* 58adad mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 58adb1 mov edx, eax */ edx = eax;
  /* 58adb3 shr edx, 0x18 */ { uint32_t a = edx, n = 0x18u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 58adb6 mov byte ptr [ecx], dl */ ST8((uint32_t)(ecx), (edx & 0xffu));
  /* 58adb8 mov edx, eax */ edx = eax;
  /* 58adba shr edx, 0x10 */ { uint32_t a = edx, n = 0x10u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 58adbd mov byte ptr [ecx + 1], dl */ ST8((uint32_t)(ecx + 0x1u), (edx & 0xffu));
  /* 58adc0 mov edx, eax */ edx = eax;
  /* 58adc2 shr edx, 8 */ { uint32_t a = edx, n = 0x8u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 58adc5 mov byte ptr [ecx + 2], dl */ ST8((uint32_t)(ecx + 0x2u), (edx & 0xffu));
  /* 58adc8 mov byte ptr [ecx + 3], al */ ST8((uint32_t)(ecx + 0x3u), (eax & 0xffu));
  /* 58adcb pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 58adcc ret 8 */ c->target = LD32(esp); esp += 12; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58add0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10561);
  /* 58add0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 58add4 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 58add8 sub esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58addb cmp eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58addd jle 0x58ade7 */ if ((zf|(sf!=of))) { goto L_58ade7; }
  /* 58addf push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58ade0 mov esi, eax */ esi = eax;
  /* 58ade2 mov eax, edx */ eax = edx;
  /* 58ade4 mov edx, esi */ edx = esi;
  /* 58ade6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_58ade7:
  /* 58ade7 mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 58adeb mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 58adef mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 58adf3 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 58adf6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58adf7 mov eax, dword ptr [ecx + 0x28] */ eax = LD32((uint32_t)(ecx + 0x28u));
  /* 58adfa push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 58adfc mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 58ae00 mov edx, dword ptr [esp + 0x28] */ edx = LD32((uint32_t)(esp + 0x28u));
  /* 58ae04 push 0xe9 */ { uint32_t v = 0xe9u; esp -= 4; ST32(esp, v); }
  /* 58ae09 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58ae0a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58ae0b mov dword ptr [esp + 0x18], 5 */ ST32((uint32_t)(esp + 0x18u), 0x5u);
  /* 58ae13 mov dword ptr [esp + 0x14], 0x1c */ ST32((uint32_t)(esp + 0x14u), 0x1cu);
  /* 58ae1b call dword ptr [0x86f480] */ { uint32_t t = LD32((uint32_t)(0x86f480u)); SYNC_OUT; rc_call(c, t, 0x58ae21u); SYNC_IN; }
  /* 58ae21 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58ae22 call dword ptr [0x86f4c8] */ { uint32_t t = LD32((uint32_t)(0x86f4c8u)); SYNC_OUT; rc_call(c, t, 0x58ae28u); SYNC_IN; }
  /* 58ae28 add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58ae2b ret 0xc */ c->target = LD32(esp); esp += 16; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58ae30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10562);
  /* 58ae30 sub esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58ae33 mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
  /* 58ae37 mov ecx, dword ptr [ecx + 0x28] */ ecx = LD32((uint32_t)(ecx + 0x28u));
  /* 58ae3a lea edx, [esp] */ edx = (uint32_t)(esp);
  /* 58ae3d push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58ae3e push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 58ae40 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 58ae44 mov eax, dword ptr [esp + 0x28] */ eax = LD32((uint32_t)(esp + 0x28u));
  /* 58ae48 push 0xe9 */ { uint32_t v = 0xe9u; esp -= 4; ST32(esp, v); }
  /* 58ae4d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58ae4e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58ae4f mov dword ptr [esp + 0x18], 2 */ ST32((uint32_t)(esp + 0x18u), 0x2u);
  /* 58ae57 mov dword ptr [esp + 0x14], 0x1c */ ST32((uint32_t)(esp + 0x14u), 0x1cu);
  /* 58ae5f call dword ptr [0x86f480] */ { uint32_t t = LD32((uint32_t)(0x86f480u)); SYNC_OUT; rc_call(c, t, 0x58ae65u); SYNC_IN; }
  /* 58ae65 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58ae66 call dword ptr [0x86f4c8] */ { uint32_t t = LD32((uint32_t)(0x86f4c8u)); SYNC_OUT; rc_call(c, t, 0x58ae6cu); SYNC_IN; }
  /* 58ae6c add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58ae6f ret 8 */ c->target = LD32(esp); esp += 12; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58ae80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10563);
  /* 58ae80 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 58ae84 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58ae85 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 58ae87 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58ae88 mov esi, ecx */ esi = ecx;
  /* 58ae8a mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 58ae8e mov edx, dword ptr [esi + 0x28] */ edx = LD32((uint32_t)(esi + 0x28u));
  /* 58ae91 push 0xe0 */ { uint32_t v = 0xe0u; esp -= 4; ST32(esp, v); }
  /* 58ae96 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58ae97 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58ae98 call dword ptr [0x86f480] */ { uint32_t t = LD32((uint32_t)(0x86f480u)); SYNC_OUT; rc_call(c, t, 0x58ae9eu); SYNC_IN; }
  /* 58ae9e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58ae9f call dword ptr [0x86f4c8] */ { uint32_t t = LD32((uint32_t)(0x86f4c8u)); SYNC_OUT; rc_call(c, t, 0x58aea5u); SYNC_IN; }
  /* 58aea5 mov eax, dword ptr [esi + 0x28] */ eax = LD32((uint32_t)(esi + 0x28u));
  /* 58aea8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58aea9 call dword ptr [0x86f46c] */ { uint32_t t = LD32((uint32_t)(0x86f46cu)); SYNC_OUT; rc_call(c, t, 0x58aeafu); SYNC_IN; }
  /* 58aeaf pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58aeb0 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x58ae80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58aec0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10564);
  /* 58aec0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 58aec4 mov ecx, dword ptr [ecx + 0x28] */ ecx = LD32((uint32_t)(ecx + 0x28u));
  /* 58aec7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58aec9 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58aecb push 0xe1 */ { uint32_t v = 0xe1u; esp -= 4; ST32(esp, v); }
  /* 58aed0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58aed1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58aed2 call dword ptr [0x86f480] */ { uint32_t t = LD32((uint32_t)(0x86f480u)); SYNC_OUT; rc_call(c, t, 0x58aed8u); SYNC_IN; }
  /* 58aed8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58aed9 call dword ptr [0x86f4c8] */ { uint32_t t = LD32((uint32_t)(0x86f4c8u)); SYNC_OUT; rc_call(c, t, 0x58aedfu); SYNC_IN; }
  /* 58aedf ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58aef0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10565);
  /* 58aef0 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 58aef4 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 58aef8 mov ecx, dword ptr [ecx + 0x28] */ ecx = LD32((uint32_t)(ecx + 0x28u));
  /* 58aefb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58aefc mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 58af00 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58af01 push 0x46f */ { uint32_t v = 0x46fu; esp -= 4; ST32(esp, v); }
  /* 58af06 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58af07 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58af08 call dword ptr [0x86f480] */ { uint32_t t = LD32((uint32_t)(0x86f480u)); SYNC_OUT; rc_call(c, t, 0x58af0eu); SYNC_IN; }
  /* 58af0e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58af0f call dword ptr [0x86f4c8] */ { uint32_t t = LD32((uint32_t)(0x86f4c8u)); SYNC_OUT; rc_call(c, t, 0x58af15u); SYNC_IN; }
  /* 58af15 ret 0xc */ c->target = LD32(esp); esp += 16; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58af20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10566);
  /* 58af20 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 58af24 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 58af28 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58af2a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58af2b mov eax, dword ptr [ecx + 0x28] */ eax = LD32((uint32_t)(ecx + 0x28u));
  /* 58af2e push 0x469 */ { uint32_t v = 0x469u; esp -= 4; ST32(esp, v); }
  /* 58af33 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58af34 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58af35 call dword ptr [0x86f480] */ { uint32_t t = LD32((uint32_t)(0x86f480u)); SYNC_OUT; rc_call(c, t, 0x58af3bu); SYNC_IN; }
  /* 58af3b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58af3c call dword ptr [0x86f4c8] */ { uint32_t t = LD32((uint32_t)(0x86f4c8u)); SYNC_OUT; rc_call(c, t, 0x58af42u); SYNC_IN; }
  /* 58af42 ret 8 */ c->target = LD32(esp); esp += 12; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58af50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10567);
  /* 58af50 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 58af54 mov ecx, dword ptr [ecx + 0x28] */ ecx = LD32((uint32_t)(ecx + 0x28u));
  /* 58af57 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58af59 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58af5b push 0x46a */ { uint32_t v = 0x46au; esp -= 4; ST32(esp, v); }
  /* 58af60 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58af61 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58af62 call dword ptr [0x86f480] */ { uint32_t t = LD32((uint32_t)(0x86f480u)); SYNC_OUT; rc_call(c, t, 0x58af68u); SYNC_IN; }
  /* 58af68 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58af69 call dword ptr [0x86f4c8] */ { uint32_t t = LD32((uint32_t)(0x86f4c8u)); SYNC_OUT; rc_call(c, t, 0x58af6fu); SYNC_IN; }
  /* 58af6f ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58af80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10568);
  /* 58af80 movsx eax, word ptr [esp + 8] */ eax = ((uint32_t)(int16_t)LD16((uint32_t)(esp + 0x8u)) & 0xffffffffu);
  /* 58af85 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 58af89 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58af8a mov eax, dword ptr [ecx + 0x28] */ eax = LD32((uint32_t)(ecx + 0x28u));
  /* 58af8d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58af8f push 0x471 */ { uint32_t v = 0x471u; esp -= 4; ST32(esp, v); }
  /* 58af94 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58af95 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58af96 call dword ptr [0x86f480] */ { uint32_t t = LD32((uint32_t)(0x86f480u)); SYNC_OUT; rc_call(c, t, 0x58af9cu); SYNC_IN; }
  /* 58af9c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58af9d call dword ptr [0x86f4c8] */ { uint32_t t = LD32((uint32_t)(0x86f4c8u)); SYNC_OUT; rc_call(c, t, 0x58afa3u); SYNC_IN; }
  /* 58afa3 ret 8 */ c->target = LD32(esp); esp += 12; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58afb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10569);
  /* 58afb0 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58afb3 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 58afb7 mov ecx, dword ptr [ecx + 0x28] */ ecx = LD32((uint32_t)(ecx + 0x28u));
  /* 58afba lea edx, [esp] */ edx = (uint32_t)(esp);
  /* 58afbd push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58afbe push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 58afc0 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 58afc4 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 58afc8 push 0x46b */ { uint32_t v = 0x46bu; esp -= 4; ST32(esp, v); }
  /* 58afcd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58afce push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58afcf mov dword ptr [esp + 0x14], 1 */ ST32((uint32_t)(esp + 0x14u), 0x1u);
  /* 58afd7 call dword ptr [0x86f480] */ { uint32_t t = LD32((uint32_t)(0x86f480u)); SYNC_OUT; rc_call(c, t, 0x58afddu); SYNC_IN; }
  /* 58afdd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58afde call dword ptr [0x86f4c8] */ { uint32_t t = LD32((uint32_t)(0x86f4c8u)); SYNC_OUT; rc_call(c, t, 0x58afe4u); SYNC_IN; }
  /* 58afe4 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58afe7 ret 8 */ c->target = LD32(esp); esp += 12; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58aff0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10570);
  /* 58aff0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 58aff4 mov ecx, dword ptr [ecx + 0x28] */ ecx = LD32((uint32_t)(ecx + 0x28u));
  /* 58aff7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58aff9 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58affb push 0x472 */ { uint32_t v = 0x472u; esp -= 4; ST32(esp, v); }
  /* 58b000 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58b001 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58b002 call dword ptr [0x86f480] */ { uint32_t t = LD32((uint32_t)(0x86f480u)); SYNC_OUT; rc_call(c, t, 0x58b008u); SYNC_IN; }
  /* 58b008 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58b009 call dword ptr [0x86f4c8] */ { uint32_t t = LD32((uint32_t)(0x86f4c8u)); SYNC_OUT; rc_call(c, t, 0x58b00fu); SYNC_IN; }
  /* 58b00f ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58b020(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10571);
  /* 58b020 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 58b024 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58b027 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 58b02a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58b02b mov eax, dword ptr [ecx + 0x28] */ eax = LD32((uint32_t)(ecx + 0x28u));
  /* 58b02e push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 58b030 push 0x46c */ { uint32_t v = 0x46cu; esp -= 4; ST32(esp, v); }
  /* 58b035 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58b036 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58b037 call dword ptr [0x86f480] */ { uint32_t t = LD32((uint32_t)(0x86f480u)); SYNC_OUT; rc_call(c, t, 0x58b03du); SYNC_IN; }
  /* 58b03d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58b03e call dword ptr [0x86f4c8] */ { uint32_t t = LD32((uint32_t)(0x86f4c8u)); SYNC_OUT; rc_call(c, t, 0x58b044u); SYNC_IN; }
  /* 58b044 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 58b048 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58b04b ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58b050(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10572);
  /* 58b050 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 58b054 cmp eax, 0x10 */ { uint32_t a = eax, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58b057 je 0x58b05e */ if (zf) { goto L_58b05e; }
  /* 58b059 cmp eax, 0xa */ { uint32_t a = eax, b = 0xau, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58b05c jne 0x58b07c */ if (!zf) { goto L_58b07c; }
L_58b05e:
  /* 58b05e mov ecx, dword ptr [ecx + 0x28] */ ecx = LD32((uint32_t)(ecx + 0x28u));
  /* 58b061 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58b063 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58b064 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 58b068 push 0x46d */ { uint32_t v = 0x46du; esp -= 4; ST32(esp, v); }
  /* 58b06d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58b06e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58b06f call dword ptr [0x86f480] */ { uint32_t t = LD32((uint32_t)(0x86f480u)); SYNC_OUT; rc_call(c, t, 0x58b075u); SYNC_IN; }
  /* 58b075 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58b076 call dword ptr [0x86f4c8] */ { uint32_t t = LD32((uint32_t)(0x86f4c8u)); SYNC_OUT; rc_call(c, t, 0x58b07cu); SYNC_IN; }
L_58b07c:
  /* 58b07c ret 8 */ c->target = LD32(esp); esp += 12; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58b080(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10573);
  /* 58b080 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 58b084 mov ecx, dword ptr [ecx + 0x28] */ ecx = LD32((uint32_t)(ecx + 0x28u));
  /* 58b087 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58b089 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58b08b push 0x46e */ { uint32_t v = 0x46eu; esp -= 4; ST32(esp, v); }
  /* 58b090 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58b091 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58b092 call dword ptr [0x86f480] */ { uint32_t t = LD32((uint32_t)(0x86f480u)); SYNC_OUT; rc_call(c, t, 0x58b098u); SYNC_IN; }
  /* 58b098 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58b099 call dword ptr [0x86f4c8] */ { uint32_t t = LD32((uint32_t)(0x86f4c8u)); SYNC_OUT; rc_call(c, t, 0x58b09fu); SYNC_IN; }
  /* 58b09f ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58b0b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10574);
  /* 58b0b0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 58b0b4 mov ecx, dword ptr [ecx + 0x28] */ ecx = LD32((uint32_t)(ecx + 0x28u));
  /* 58b0b7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58b0b9 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 58b0bb push 0xf1 */ { uint32_t v = 0xf1u; esp -= 4; ST32(esp, v); }
  /* 58b0c0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58b0c1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58b0c2 call dword ptr [0x86f480] */ { uint32_t t = LD32((uint32_t)(0x86f480u)); SYNC_OUT; rc_call(c, t, 0x58b0c8u); SYNC_IN; }
  /* 58b0c8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58b0c9 call dword ptr [0x86f4c8] */ { uint32_t t = LD32((uint32_t)(0x86f4c8u)); SYNC_OUT; rc_call(c, t, 0x58b0cfu); SYNC_IN; }
  /* 58b0cf ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58b0e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10575);
  /* 58b0e0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 58b0e4 mov ecx, dword ptr [ecx + 0x28] */ ecx = LD32((uint32_t)(ecx + 0x28u));
  /* 58b0e7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58b0e9 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58b0eb push 0xf1 */ { uint32_t v = 0xf1u; esp -= 4; ST32(esp, v); }
  /* 58b0f0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58b0f1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58b0f2 call dword ptr [0x86f480] */ { uint32_t t = LD32((uint32_t)(0x86f480u)); SYNC_OUT; rc_call(c, t, 0x58b0f8u); SYNC_IN; }
  /* 58b0f8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58b0f9 call dword ptr [0x86f4c8] */ { uint32_t t = LD32((uint32_t)(0x86f4c8u)); SYNC_OUT; rc_call(c, t, 0x58b0ffu); SYNC_IN; }
  /* 58b0ff ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58b110(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10576);
  /* 58b110 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 58b114 mov ecx, dword ptr [ecx + 0x28] */ ecx = LD32((uint32_t)(ecx + 0x28u));
  /* 58b117 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58b118 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58b119 call dword ptr [0x86f458] */ { uint32_t t = LD32((uint32_t)(0x86f458u)); SYNC_OUT; rc_call(c, t, 0x58b11fu); SYNC_IN; }
  /* 58b11f dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58b120 neg eax */ { uint32_t a = eax, r; r = (0 - a) & 0xffffffffu; cf = a != 0; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58b122 sbb eax, eax */ { uint32_t a = eax, b = eax, r; r = (a - b - cf) & 0xffffffffu; cf = (uint64_t)a < (uint64_t)b + cf; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58b124 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58b125 ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58b130(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10577);
  /* 58b130 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58b131 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 58b135 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 58b136 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 58b137 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58b138 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58b139 mov edi, ecx */ edi = ecx;
  /* 58b13b mov ecx, dword ptr [edi + 0x28] */ ecx = LD32((uint32_t)(edi + 0x28u));
  /* 58b13e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58b13f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58b140 call dword ptr [0x86f480] */ { uint32_t t = LD32((uint32_t)(0x86f480u)); SYNC_OUT; rc_call(c, t, 0x58b146u); SYNC_IN; }
  /* 58b146 mov ebx, dword ptr [0x86f454] */ ebx = LD32((uint32_t)(0x86f454u));
  /* 58b14c mov ebp, dword ptr [0x86f478] */ ebp = LD32((uint32_t)(0x86f478u));
  /* 58b152 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 58b156 mov esi, eax */ esi = eax;
  /* 58b158 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 58b15c lea esp, [esp] */ esp = (uint32_t)(esp);
L_58b160:
  /* 58b160 mov edx, dword ptr [edi + 0x28] */ edx = LD32((uint32_t)(edi + 0x28u));
  /* 58b163 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58b165 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58b166 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58b167 call ebx */ { uint32_t t = ebx; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58b169u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58b169 mov esi, eax */ esi = eax;
  /* 58b16b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58b16c call ebp */ { uint32_t t = ebp; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58b16eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58b16e test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58b170 je 0x58b17d */ if (zf) { goto L_58b17d; }
  /* 58b172 push -0x10 */ { uint32_t v = 0xfffffff0u; esp -= 4; ST32(esp, v); }
  /* 58b174 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58b175 call dword ptr [0x86f3dc] */ { uint32_t t = LD32((uint32_t)(0x86f3dcu)); SYNC_OUT; rc_call(c, t, 0x58b17bu); SYNC_IN; }
  /* 58b17b jmp 0x58b17f */ goto L_58b17f;
L_58b17d:
  /* 58b17d xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  goto L_58b17f;
L_58b17f:
  /* 58b17f cmp esi, dword ptr [esp + 0x10] */ { uint32_t a = esi, b = LD32((uint32_t)(esp + 0x10u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58b183 je 0x58b196 */ if (zf) { goto L_58b196; }
  /* 58b185 test al, 4 */ { uint32_t a = (eax & 0xffu), b = 0x4u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 58b187 jne 0x58b190 */ if (!zf) { goto L_58b190; }
  /* 58b189 and eax, 9 */ { uint32_t a = eax, b = 0x9u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58b18c cmp al, 9 */ { uint32_t a = (eax & 0xffu), b = 0x9u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 58b18e jne 0x58b196 */ if (!zf) { goto L_58b196; }
L_58b190:
  /* 58b190 mov dword ptr [esp + 0x18], esi */ ST32((uint32_t)(esp + 0x18u), esi);
  /* 58b194 jmp 0x58b160 */ BARRIER; goto L_58b160;
L_58b196:
  /* 58b196 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 58b19a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58b19b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58b19c pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 58b19d pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 58b19e pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 58b19f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x58b130u); RC_RETCHK(ebp, 0x58b130u); RC_RETCHK(esi, 0x58b130u); RC_RETCHK(edi, 0x58b130u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58b1b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10578);
  /* 58b1b0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 58b1b1 mov ebx, dword ptr [esp + 8] */ ebx = LD32((uint32_t)(esp + 0x8u));
  /* 58b1b5 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 58b1b6 mov ebp, dword ptr [0x86f480] */ ebp = LD32((uint32_t)(0x86f480u));
  /* 58b1bc push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58b1bd push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58b1be mov edi, ecx */ edi = ecx;
  /* 58b1c0 mov eax, dword ptr [edi + 0x28] */ eax = LD32((uint32_t)(edi + 0x28u));
  /* 58b1c3 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 58b1c4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58b1c5 call ebp */ { uint32_t t = ebp; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58b1c7u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58b1c7 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 58b1c8 mov ecx, edi */ ecx = edi;
  /* 58b1ca mov esi, eax */ esi = eax;
  /* 58b1cc call 0x58b130 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(edi)); if (RC_ON(10577)) { c->esp -= 4; ST32(c->esp, 0x58b1d1u); f_58b130(c); RC_CHECKRET(0x58b1d1u, 0x58b130u, 0x58b1d1u); } else rc_native(c, 0x58b130u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 58b1d1 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 58b1d5 mov edx, dword ptr [edi + 0x28] */ edx = LD32((uint32_t)(edi + 0x28u));
  /* 58b1d8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58b1d9 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58b1da mov ebx, eax */ ebx = eax;
  /* 58b1dc call ebp */ { uint32_t t = ebp; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58b1deu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58b1de cmp esi, ebx */ { uint32_t a = esi, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58b1e0 mov ebp, dword ptr [0x86f4c8] */ ebp = LD32((uint32_t)(0x86f4c8u));
  /* 58b1e6 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 58b1ea je 0x58b219 */ if (zf) { goto L_58b219; }
  /* 58b1ec lea esp, [esp] */ esp = (uint32_t)(esp);
L_58b1f0:
  /* 58b1f0 cmp dword ptr [esp + 0x14], esi */ { uint32_t A = (uint32_t)(esp + 0x14u); uint32_t a = LD32(A), b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58b1f4 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58b1f6 jne 0x58b1fc */ if (!zf) { goto L_58b1fc; }
  /* 58b1f8 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 58b1fa jmp 0x58b1fe */ goto L_58b1fe;
L_58b1fc:
  /* 58b1fc push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  goto L_58b1fe;
L_58b1fe:
  /* 58b1fe push 0xf1 */ { uint32_t v = 0xf1u; esp -= 4; ST32(esp, v); }
  /* 58b203 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58b204 call ebp */ { uint32_t t = ebp; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58b206u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58b206 mov eax, dword ptr [edi + 0x28] */ eax = LD32((uint32_t)(edi + 0x28u));
  /* 58b209 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58b20b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58b20c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58b20d call dword ptr [0x86f454] */ { uint32_t t = LD32((uint32_t)(0x86f454u)); SYNC_OUT; rc_call(c, t, 0x58b213u); SYNC_IN; }
  /* 58b213 mov esi, eax */ esi = eax;
  /* 58b215 cmp esi, ebx */ { uint32_t a = esi, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58b217 jne 0x58b1f0 */ if (!zf) { BARRIER; goto L_58b1f0; }
L_58b219:
  /* 58b219 cmp dword ptr [esp + 0x14], ebx */ { uint32_t A = (uint32_t)(esp + 0x14u); uint32_t a = LD32(A), b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58b21d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58b21f jne 0x58b232 */ if (!zf) { goto L_58b232; }
  /* 58b221 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 58b223 push 0xf1 */ { uint32_t v = 0xf1u; esp -= 4; ST32(esp, v); }
  /* 58b228 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 58b229 call ebp */ { uint32_t t = ebp; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58b22bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58b22b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58b22c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58b22d pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 58b22e pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 58b22f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x58b1b0u); RC_RETCHK(ebp, 0x58b1b0u); RC_RETCHK(esi, 0x58b1b0u); RC_RETCHK(edi, 0x58b1b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58b232:
  /* 58b232 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58b234 push 0xf1 */ { uint32_t v = 0xf1u; esp -= 4; ST32(esp, v); }
  /* 58b239 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 58b23a call ebp */ { uint32_t t = ebp; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58b23cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58b23c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58b23d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58b23e pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 58b23f pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 58b240 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x58b1b0u); RC_RETCHK(ebp, 0x58b1b0u); RC_RETCHK(esi, 0x58b1b0u); RC_RETCHK(edi, 0x58b1b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58b250(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10579);
  /* 58b250 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 58b251 mov ebx, dword ptr [esp + 8] */ ebx = LD32((uint32_t)(esp + 0x8u));
  /* 58b255 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 58b256 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58b257 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58b258 mov edi, ecx */ edi = ecx;
  /* 58b25a mov eax, dword ptr [edi + 0x28] */ eax = LD32((uint32_t)(edi + 0x28u));
  /* 58b25d push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 58b25e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58b25f call dword ptr [0x86f480] */ { uint32_t t = LD32((uint32_t)(0x86f480u)); SYNC_OUT; rc_call(c, t, 0x58b265u); SYNC_IN; }
  /* 58b265 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 58b266 mov ecx, edi */ ecx = edi;
  /* 58b268 mov esi, eax */ esi = eax;
  /* 58b26a call 0x58b130 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(edi)); if (RC_ON(10577)) { c->esp -= 4; ST32(c->esp, 0x58b26fu); f_58b130(c); RC_CHECKRET(0x58b26fu, 0x58b130u, 0x58b26fu); } else rc_native(c, 0x58b130u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 58b26f mov ebp, eax */ ebp = eax;
  /* 58b271 cmp esi, ebp */ { uint32_t a = esi, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58b273 je 0x58b2a1 */ if (zf) { goto L_58b2a1; }
L_58b275:
  /* 58b275 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58b276 call dword ptr [0x86f450] */ { uint32_t t = LD32((uint32_t)(0x86f450u)); SYNC_OUT; rc_call(c, t, 0x58b27cu); SYNC_IN; }
  /* 58b27c mov ecx, dword ptr [edi + 0x28] */ ecx = LD32((uint32_t)(edi + 0x28u));
  /* 58b27f mov ebx, eax */ ebx = eax;
  /* 58b281 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 58b282 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58b283 call dword ptr [0x86f458] */ { uint32_t t = LD32((uint32_t)(0x86f458u)); SYNC_OUT; rc_call(c, t, 0x58b289u); SYNC_IN; }
  /* 58b289 cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58b28c je 0x58b2c5 */ if (zf) { goto L_58b2c5; }
  /* 58b28e mov edx, dword ptr [edi + 0x28] */ edx = LD32((uint32_t)(edi + 0x28u));
  /* 58b291 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58b293 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58b294 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58b295 call dword ptr [0x86f454] */ { uint32_t t = LD32((uint32_t)(0x86f454u)); SYNC_OUT; rc_call(c, t, 0x58b29bu); SYNC_IN; }
  /* 58b29b mov esi, eax */ esi = eax;
  /* 58b29d cmp esi, ebp */ { uint32_t a = esi, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58b29f jne 0x58b275 */ if (!zf) { BARRIER; goto L_58b275; }
L_58b2a1:
  /* 58b2a1 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 58b2a2 call dword ptr [0x86f450] */ { uint32_t t = LD32((uint32_t)(0x86f450u)); SYNC_OUT; rc_call(c, t, 0x58b2a8u); SYNC_IN; }
  /* 58b2a8 mov esi, eax */ esi = eax;
  /* 58b2aa mov eax, dword ptr [edi + 0x28] */ eax = LD32((uint32_t)(edi + 0x28u));
  /* 58b2ad push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58b2ae push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58b2af call dword ptr [0x86f458] */ { uint32_t t = LD32((uint32_t)(0x86f458u)); SYNC_OUT; rc_call(c, t, 0x58b2b5u); SYNC_IN; }
  /* 58b2b5 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58b2b6 neg eax */ { uint32_t a = eax, r; r = (0 - a) & 0xffffffffu; cf = a != 0; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58b2b8 sbb eax, eax */ { uint32_t a = eax, b = eax, r; r = (a - b - cf) & 0xffffffffu; cf = (uint64_t)a < (uint64_t)b + cf; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58b2ba pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58b2bb not eax */ { uint32_t a = eax, r; r = ~a & 0xffffffffu; eax = r; }
  /* 58b2bd and eax, esi */ { uint32_t a = eax, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58b2bf pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58b2c0 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 58b2c1 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 58b2c2 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x58b250u); RC_RETCHK(ebp, 0x58b250u); RC_RETCHK(esi, 0x58b250u); RC_RETCHK(edi, 0x58b250u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58b2c5:
  /* 58b2c5 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58b2c6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58b2c7 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 58b2c8 mov eax, ebx */ eax = ebx;
  /* 58b2ca pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 58b2cb ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x58b250u); RC_RETCHK(ebp, 0x58b250u); RC_RETCHK(esi, 0x58b250u); RC_RETCHK(edi, 0x58b250u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58b2d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10580);
  /* 58b2d0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 58b2d4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58b2d5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58b2d7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58b2d9 push 0x184 */ { uint32_t v = 0x184u; esp -= 4; ST32(esp, v); }
  /* 58b2de mov esi, ecx */ esi = ecx;
  /* 58b2e0 mov ecx, dword ptr [esi + 0x28] */ ecx = LD32((uint32_t)(esi + 0x28u));
  /* 58b2e3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58b2e4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58b2e5 call dword ptr [0x86f480] */ { uint32_t t = LD32((uint32_t)(0x86f480u)); SYNC_OUT; rc_call(c, t, 0x58b2ebu); SYNC_IN; }
  /* 58b2eb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58b2ec call dword ptr [0x86f4c8] */ { uint32_t t = LD32((uint32_t)(0x86f4c8u)); SYNC_OUT; rc_call(c, t, 0x58b2f2u); SYNC_IN; }
  /* 58b2f2 mov edx, dword ptr [esi + 0x28] */ edx = LD32((uint32_t)(esi + 0x28u));
  /* 58b2f5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58b2f6 mov dword ptr [esp + 4], edx */ ST32((uint32_t)(esp + 0x4u), edx);
  /* 58b2fa jmp dword ptr [0x86f46c] */ { uint32_t t = LD32((uint32_t)(0x86f46cu)); SYNC_OUT; rc_jmp(c, t, 0x58b2fau); return; }
}

void f_58b4b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10581);
  /* 58b4b0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 58b4b4 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58b4b6 jl 0x58b513 */ if ((sf!=of)) { goto L_58b513; }
  /* 58b4b8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58b4b9 mov esi, dword ptr [esp + 0x10] */ esi = LD32((uint32_t)(esp + 0x10u));
  /* 58b4bd test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58b4bf je 0x58b4f0 */ if (zf) { goto L_58b4f0; }
  /* 58b4c1 mov ecx, dword ptr [ecx + 0x28] */ ecx = LD32((uint32_t)(ecx + 0x28u));
  /* 58b4c4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58b4c5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58b4c6 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 58b4ca push 0x189 */ { uint32_t v = 0x189u; esp -= 4; ST32(esp, v); }
  /* 58b4cf push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58b4d0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58b4d1 call dword ptr [0x86f480] */ { uint32_t t = LD32((uint32_t)(0x86f480u)); SYNC_OUT; rc_call(c, t, 0x58b4d7u); SYNC_IN; }
  /* 58b4d7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58b4d8 call dword ptr [0x86f4c8] */ { uint32_t t = LD32((uint32_t)(0x86f4c8u)); SYNC_OUT; rc_call(c, t, 0x58b4deu); SYNC_IN; }
  /* 58b4de mov eax, esi */ eax = esi;
  /* 58b4e0 lea edx, [eax + 1] */ edx = (uint32_t)(eax + 0x1u);
L_58b4e3:
  /* 58b4e3 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 58b4e5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58b4e6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 58b4e8 jne 0x58b4e3 */ if (!zf) { BARRIER; goto L_58b4e3; }
  /* 58b4ea sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58b4ec pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58b4ed ret 0xc */ c->target = LD32(esp); esp += 16; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58b4f0:
  /* 58b4f0 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 58b4f4 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58b4f6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58b4f7 mov eax, dword ptr [ecx + 0x28] */ eax = LD32((uint32_t)(ecx + 0x28u));
  /* 58b4fa push 0x18a */ { uint32_t v = 0x18au; esp -= 4; ST32(esp, v); }
  /* 58b4ff push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58b500 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58b501 call dword ptr [0x86f480] */ { uint32_t t = LD32((uint32_t)(0x86f480u)); SYNC_OUT; rc_call(c, t, 0x58b507u); SYNC_IN; }
  /* 58b507 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58b508 call dword ptr [0x86f4c8] */ { uint32_t t = LD32((uint32_t)(0x86f4c8u)); SYNC_OUT; rc_call(c, t, 0x58b50eu); SYNC_IN; }
  /* 58b50e inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58b50f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58b510 ret 0xc */ c->target = LD32(esp); esp += 16; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58b513:
  /* 58b513 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 58b517 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58b519 je 0x58b51e */ if (zf) { goto L_58b51e; }
  /* 58b51b mov byte ptr [eax], 0 */ ST8((uint32_t)(eax), 0x0u);
L_58b51e:
  /* 58b51e xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58b520 ret 0xc */ c->target = LD32(esp); esp += 16; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58b760(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10582);
  /* 58b760 mov eax, 0x1000 */ eax = 0x1000u;
  /* 58b765 call 0x822230 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26273)) { c->esp -= 4; ST32(c->esp, 0x58b76au); f_822230(c); RC_CHECKRET(0x58b76au, 0x822230u, 0x58b76au); } else rc_native(c, 0x822230u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 58b76a mov ecx, dword ptr [esp + 0x100c] */ ecx = LD32((uint32_t)(esp + 0x100cu));
  /* 58b771 lea eax, [esp + 0x1010] */ eax = (uint32_t)(esp + 0x1010u);
  /* 58b778 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58b779 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58b77a lea edx, [esp + 8] */ edx = (uint32_t)(esp + 0x8u);
  /* 58b77e push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58b77f call dword ptr [0x86f30c] */ { uint32_t t = LD32((uint32_t)(0x86f30cu)); SYNC_OUT; rc_call(c, t, 0x58b785u); SYNC_IN; }
  /* 58b785 mov ecx, dword ptr [esp + 0x1014] */ ecx = LD32((uint32_t)(esp + 0x1014u));
  /* 58b78c mov edx, dword ptr [esp + 0x1010] */ edx = LD32((uint32_t)(esp + 0x1010u));
  /* 58b793 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58b796 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 58b799 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58b79a mov eax, dword ptr [edx + 0x28] */ eax = LD32((uint32_t)(edx + 0x28u));
  /* 58b79d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58b79f push 0x143 */ { uint32_t v = 0x143u; esp -= 4; ST32(esp, v); }
  /* 58b7a4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58b7a5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58b7a6 call dword ptr [0x86f480] */ { uint32_t t = LD32((uint32_t)(0x86f480u)); SYNC_OUT; rc_call(c, t, 0x58b7acu); SYNC_IN; }
  /* 58b7ac push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58b7ad call dword ptr [0x86f4c8] */ { uint32_t t = LD32((uint32_t)(0x86f4c8u)); SYNC_OUT; rc_call(c, t, 0x58b7b3u); SYNC_IN; }
  /* 58b7b3 add esp, 0x1000 */ { uint32_t a = esp, b = 0x1000u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58b7b9 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58b7c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10583);
  /* 58b7c0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 58b7c4 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 58b7c8 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58b7ca push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58b7cb mov eax, dword ptr [ecx + 0x28] */ eax = LD32((uint32_t)(ecx + 0x28u));
  /* 58b7ce push 0x144 */ { uint32_t v = 0x144u; esp -= 4; ST32(esp, v); }
  /* 58b7d3 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58b7d4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58b7d5 call dword ptr [0x86f480] */ { uint32_t t = LD32((uint32_t)(0x86f480u)); SYNC_OUT; rc_call(c, t, 0x58b7dbu); SYNC_IN; }
  /* 58b7db push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58b7dc call dword ptr [0x86f4c8] */ { uint32_t t = LD32((uint32_t)(0x86f4c8u)); SYNC_OUT; rc_call(c, t, 0x58b7e2u); SYNC_IN; }
  /* 58b7e2 ret 8 */ c->target = LD32(esp); esp += 12; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58b7f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10584);
  /* 58b7f0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 58b7f4 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 58b7f8 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58b7fa push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58b7fb mov eax, dword ptr [ecx + 0x28] */ eax = LD32((uint32_t)(ecx + 0x28u));
  /* 58b7fe push 0x14e */ { uint32_t v = 0x14eu; esp -= 4; ST32(esp, v); }
  /* 58b803 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58b804 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58b805 call dword ptr [0x86f480] */ { uint32_t t = LD32((uint32_t)(0x86f480u)); SYNC_OUT; rc_call(c, t, 0x58b80bu); SYNC_IN; }
  /* 58b80b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58b80c call dword ptr [0x86f4c8] */ { uint32_t t = LD32((uint32_t)(0x86f4c8u)); SYNC_OUT; rc_call(c, t, 0x58b812u); SYNC_IN; }
  /* 58b812 ret 8 */ c->target = LD32(esp); esp += 12; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58b820(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10585);
  /* 58b820 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 58b824 mov ecx, dword ptr [ecx + 0x28] */ ecx = LD32((uint32_t)(ecx + 0x28u));
  /* 58b827 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58b829 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58b82b push 0x147 */ { uint32_t v = 0x147u; esp -= 4; ST32(esp, v); }
  /* 58b830 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58b831 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58b832 call dword ptr [0x86f480] */ { uint32_t t = LD32((uint32_t)(0x86f480u)); SYNC_OUT; rc_call(c, t, 0x58b838u); SYNC_IN; }
  /* 58b838 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58b839 call dword ptr [0x86f4c8] */ { uint32_t t = LD32((uint32_t)(0x86f4c8u)); SYNC_OUT; rc_call(c, t, 0x58b83fu); SYNC_IN; }
  /* 58b83f ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58b850(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10586);
  /* 58b850 mov eax, 0x1000 */ eax = 0x1000u;
  /* 58b855 call 0x822230 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26273)) { c->esp -= 4; ST32(c->esp, 0x58b85au); f_822230(c); RC_CHECKRET(0x58b85au, 0x822230u, 0x58b85au); } else rc_native(c, 0x822230u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 58b85a mov eax, dword ptr [esp + 0x1008] */ eax = LD32((uint32_t)(esp + 0x1008u));
  /* 58b861 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58b863 jl 0x58b8e4 */ if ((sf!=of)) { goto L_58b8e4; }
  /* 58b865 mov ecx, dword ptr [ecx + 0x28] */ ecx = LD32((uint32_t)(ecx + 0x28u));
  /* 58b868 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58b869 mov esi, dword ptr [esp + 0x1010] */ esi = LD32((uint32_t)(esp + 0x1010u));
  /* 58b870 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58b872 je 0x58b8a9 */ if (zf) { goto L_58b8a9; }
  /* 58b874 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58b875 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58b876 mov eax, dword ptr [esp + 0x1010] */ eax = LD32((uint32_t)(esp + 0x1010u));
  /* 58b87d push 0x148 */ { uint32_t v = 0x148u; esp -= 4; ST32(esp, v); }
  /* 58b882 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58b883 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58b884 call dword ptr [0x86f480] */ { uint32_t t = LD32((uint32_t)(0x86f480u)); SYNC_OUT; rc_call(c, t, 0x58b88au); SYNC_IN; }
  /* 58b88a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58b88b call dword ptr [0x86f4c8] */ { uint32_t t = LD32((uint32_t)(0x86f4c8u)); SYNC_OUT; rc_call(c, t, 0x58b891u); SYNC_IN; }
  /* 58b891 mov eax, esi */ eax = esi;
  /* 58b893 lea edx, [eax + 1] */ edx = (uint32_t)(eax + 0x1u);
L_58b896:
  /* 58b896 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 58b898 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58b899 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 58b89b jne 0x58b896 */ if (!zf) { BARRIER; goto L_58b896; }
  /* 58b89d sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58b89f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58b8a0 add esp, 0x1000 */ { uint32_t a = esp, b = 0x1000u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58b8a6 ret 0xc */ c->target = LD32(esp); esp += 16; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58b8a9:
  /* 58b8a9 lea edx, [esp + 4] */ edx = (uint32_t)(esp + 0x4u);
  /* 58b8ad push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58b8ae push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58b8af mov eax, dword ptr [esp + 0x1010] */ eax = LD32((uint32_t)(esp + 0x1010u));
  /* 58b8b6 push 0x148 */ { uint32_t v = 0x148u; esp -= 4; ST32(esp, v); }
  /* 58b8bb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58b8bc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58b8bd call dword ptr [0x86f480] */ { uint32_t t = LD32((uint32_t)(0x86f480u)); SYNC_OUT; rc_call(c, t, 0x58b8c3u); SYNC_IN; }
  /* 58b8c3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58b8c4 call dword ptr [0x86f4c8] */ { uint32_t t = LD32((uint32_t)(0x86f4c8u)); SYNC_OUT; rc_call(c, t, 0x58b8cau); SYNC_IN; }
  /* 58b8ca lea eax, [esp + 4] */ eax = (uint32_t)(esp + 0x4u);
  /* 58b8ce lea edx, [eax + 1] */ edx = (uint32_t)(eax + 0x1u);
L_58b8d1:
  /* 58b8d1 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 58b8d3 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58b8d4 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 58b8d6 jne 0x58b8d1 */ if (!zf) { BARRIER; goto L_58b8d1; }
  /* 58b8d8 sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58b8da pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58b8db add esp, 0x1000 */ { uint32_t a = esp, b = 0x1000u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58b8e1 ret 0xc */ c->target = LD32(esp); esp += 16; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58b8e4:
  /* 58b8e4 mov eax, dword ptr [esp + 0x100c] */ eax = LD32((uint32_t)(esp + 0x100cu));
  /* 58b8eb test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58b8ed je 0x58b8f2 */ if (zf) { goto L_58b8f2; }
  /* 58b8ef mov byte ptr [eax], 0 */ ST8((uint32_t)(eax), 0x0u);
L_58b8f2:
  /* 58b8f2 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58b8f4 add esp, 0x1000 */ { uint32_t a = esp, b = 0x1000u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58b8fa ret 0xc */ c->target = LD32(esp); esp += 16; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58b900(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10587);
  /* 58b900 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 58b904 mov ecx, dword ptr [ecx + 0x28] */ ecx = LD32((uint32_t)(ecx + 0x28u));
  /* 58b907 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58b909 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58b90b push 0x146 */ { uint32_t v = 0x146u; esp -= 4; ST32(esp, v); }
  /* 58b910 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58b911 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58b912 call dword ptr [0x86f480] */ { uint32_t t = LD32((uint32_t)(0x86f480u)); SYNC_OUT; rc_call(c, t, 0x58b918u); SYNC_IN; }
  /* 58b918 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58b919 call dword ptr [0x86f4c8] */ { uint32_t t = LD32((uint32_t)(0x86f4c8u)); SYNC_OUT; rc_call(c, t, 0x58b91fu); SYNC_IN; }
  /* 58b91f ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58b930(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10588);
  /* 58b930 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 58b934 mov ecx, dword ptr [ecx + 0x28] */ ecx = LD32((uint32_t)(ecx + 0x28u));
  /* 58b937 push 0xffff0000 */ { uint32_t v = 0xffff0000u; esp -= 4; ST32(esp, v); }
  /* 58b93c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58b93e push 0x1101 */ { uint32_t v = 0x1101u; esp -= 4; ST32(esp, v); }
  /* 58b943 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58b944 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58b945 call dword ptr [0x86f480] */ { uint32_t t = LD32((uint32_t)(0x86f480u)); SYNC_OUT; rc_call(c, t, 0x58b94bu); SYNC_IN; }
  /* 58b94b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58b94c call dword ptr [0x86f4c8] */ { uint32_t t = LD32((uint32_t)(0x86f4c8u)); SYNC_OUT; rc_call(c, t, 0x58b952u); SYNC_IN; }
  /* 58b952 ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58b960(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10589);
  /* 58b960 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 58b964 mov ecx, dword ptr [ecx + 0x28] */ ecx = LD32((uint32_t)(ecx + 0x28u));
  /* 58b967 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58b968 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58b969 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58b96a call dword ptr [0x86f480] */ { uint32_t t = LD32((uint32_t)(0x86f480u)); SYNC_OUT; rc_call(c, t, 0x58b970u); SYNC_IN; }
  /* 58b970 mov edi, eax */ edi = eax;
  /* 58b972 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58b974 je 0x58b9b5 */ if (zf) { goto L_58b9b5; }
  /* 58b976 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 58b97a push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 58b97b mov ebx, dword ptr [0x86f4c8] */ ebx = LD32((uint32_t)(0x86f4c8u));
  /* 58b981 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58b982 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58b983 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 58b985 push 0x110a */ { uint32_t v = 0x110au; esp -= 4; ST32(esp, v); }
  /* 58b98a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58b98b call ebx */ { uint32_t t = ebx; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58b98du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58b98d mov esi, eax */ esi = eax;
  /* 58b98f test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58b991 je 0x58b9b3 */ if (zf) { goto L_58b9b3; }
  /* 58b993 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
L_58b994:
  /* 58b994 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58b995 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 58b997 push 0x110a */ { uint32_t v = 0x110au; esp -= 4; ST32(esp, v); }
  /* 58b99c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58b99d mov ebp, esi */ ebp = esi;
  /* 58b99f call ebx */ { uint32_t t = ebx; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58b9a1u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58b9a1 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 58b9a2 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58b9a4 push 0x1101 */ { uint32_t v = 0x1101u; esp -= 4; ST32(esp, v); }
  /* 58b9a9 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58b9aa mov esi, eax */ esi = eax;
  /* 58b9ac call ebx */ { uint32_t t = ebx; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58b9aeu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58b9ae test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58b9b0 jne 0x58b994 */ if (!zf) { BARRIER; goto L_58b994; }
  /* 58b9b2 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
L_58b9b3:
  /* 58b9b3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58b9b4 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_58b9b5:
  /* 58b9b5 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58b9b6 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(edi, 0x58b960u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58b9c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10590);
  /* 58b9c0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 58b9c4 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 58b9c8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58b9c9 mov eax, dword ptr [ecx + 0x28] */ eax = LD32((uint32_t)(ecx + 0x28u));
  /* 58b9cc push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58b9ce push 0x1101 */ { uint32_t v = 0x1101u; esp -= 4; ST32(esp, v); }
  /* 58b9d3 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58b9d4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58b9d5 call dword ptr [0x86f480] */ { uint32_t t = LD32((uint32_t)(0x86f480u)); SYNC_OUT; rc_call(c, t, 0x58b9dbu); SYNC_IN; }
  /* 58b9db push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58b9dc call dword ptr [0x86f4c8] */ { uint32_t t = LD32((uint32_t)(0x86f4c8u)); SYNC_OUT; rc_call(c, t, 0x58b9e2u); SYNC_IN; }
  /* 58b9e2 ret 8 */ c->target = LD32(esp); esp += 12; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58b9f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10591);
  /* 58b9f0 mov eax, 0x105c */ eax = 0x105cu;
  /* 58b9f5 call 0x822230 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26273)) { c->esp -= 4; ST32(c->esp, 0x58b9fau); f_822230(c); RC_CHECKRET(0x58b9fau, 0x822230u, 0x58b9fau); } else rc_native(c, 0x822230u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 58b9fa mov ecx, dword ptr [esp + 0x106c] */ ecx = LD32((uint32_t)(esp + 0x106cu));
  /* 58ba01 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58ba02 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58ba03 lea eax, [esp + 0x1078] */ eax = (uint32_t)(esp + 0x1078u);
  /* 58ba0a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58ba0b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58ba0c lea edx, [esp + 0x6c] */ edx = (uint32_t)(esp + 0x6cu);
  /* 58ba10 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58ba11 call dword ptr [0x86f30c] */ { uint32_t t = LD32((uint32_t)(0x86f30cu)); SYNC_OUT; rc_call(c, t, 0x58ba17u); SYNC_IN; }
  /* 58ba17 mov ecx, dword ptr [esp + 0x107c] */ ecx = LD32((uint32_t)(esp + 0x107cu));
  /* 58ba1e add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58ba21 mov dword ptr [esp + 8], ecx */ ST32((uint32_t)(esp + 0x8u), ecx);
  /* 58ba25 lea edx, [esp + 8] */ edx = (uint32_t)(esp + 0x8u);
  /* 58ba29 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58ba2a lea eax, [esp + 0x68] */ eax = (uint32_t)(esp + 0x68u);
  /* 58ba2e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58ba30 mov dword ptr [esp + 0x54], eax */ ST32((uint32_t)(esp + 0x54u), eax);
  /* 58ba34 mov eax, dword ptr [esp + 0x1074] */ eax = LD32((uint32_t)(esp + 0x1074u));
  /* 58ba3b mov dword ptr [esp + 0x14], 0xffff0002 */ ST32((uint32_t)(esp + 0x14u), 0xffff0002u);
  /* 58ba43 mov ecx, 0xa */ ecx = 0xau;
  /* 58ba48 lea esi, [esp + 0x44] */ esi = (uint32_t)(esp + 0x44u);
  /* 58ba4c lea edi, [esp + 0x18] */ edi = (uint32_t)(esp + 0x18u);
  /* 58ba50 mov dword ptr [esp + 0x44], 1 */ ST32((uint32_t)(esp + 0x44u), 0x1u);
  /* 58ba58 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 58ba5a mov ecx, dword ptr [esp + 0x1070] */ ecx = LD32((uint32_t)(esp + 0x1070u));
  /* 58ba61 mov edx, dword ptr [ecx + 0x28] */ edx = LD32((uint32_t)(ecx + 0x28u));
  /* 58ba64 push 0x1100 */ { uint32_t v = 0x1100u; esp -= 4; ST32(esp, v); }
  /* 58ba69 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58ba6a push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58ba6b call dword ptr [0x86f480] */ { uint32_t t = LD32((uint32_t)(0x86f480u)); SYNC_OUT; rc_call(c, t, 0x58ba71u); SYNC_IN; }
  /* 58ba71 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58ba72 call dword ptr [0x86f4c8] */ { uint32_t t = LD32((uint32_t)(0x86f4c8u)); SYNC_OUT; rc_call(c, t, 0x58ba78u); SYNC_IN; }
  /* 58ba78 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58ba79 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58ba7a add esp, 0x105c */ { uint32_t a = esp, b = 0x105cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58ba80 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58ba90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10592);
  /* 58ba90 mov eax, 0x1028 */ eax = 0x1028u;
  /* 58ba95 call 0x822230 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26273)) { c->esp -= 4; ST32(c->esp, 0x58ba9au); f_822230(c); RC_CHECKRET(0x58ba9au, 0x822230u, 0x58ba9au); } else rc_native(c, 0x822230u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 58ba9a mov ecx, dword ptr [esp + 0x1038] */ ecx = LD32((uint32_t)(esp + 0x1038u));
  /* 58baa1 lea eax, [esp + 0x103c] */ eax = (uint32_t)(esp + 0x103cu);
  /* 58baa8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58baa9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58baaa lea edx, [esp + 0x30] */ edx = (uint32_t)(esp + 0x30u);
  /* 58baae push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58baaf call dword ptr [0x86f30c] */ { uint32_t t = LD32((uint32_t)(0x86f30cu)); SYNC_OUT; rc_call(c, t, 0x58bab5u); SYNC_IN; }
  /* 58bab5 mov ecx, dword ptr [esp + 0x1040] */ ecx = LD32((uint32_t)(esp + 0x1040u));
  /* 58babc add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58babf lea edx, [esp] */ edx = (uint32_t)(esp);
  /* 58bac2 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58bac3 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58bac5 lea eax, [esp + 0x30] */ eax = (uint32_t)(esp + 0x30u);
  /* 58bac9 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 58bacd mov eax, dword ptr [esp + 0x1038] */ eax = LD32((uint32_t)(esp + 0x1038u));
  /* 58bad4 mov dword ptr [esp + 0xc], ecx */ ST32((uint32_t)(esp + 0xcu), ecx);
  /* 58bad8 mov ecx, dword ptr [esp + 0x1034] */ ecx = LD32((uint32_t)(esp + 0x1034u));
  /* 58badf mov edx, dword ptr [ecx + 0x28] */ edx = LD32((uint32_t)(ecx + 0x28u));
  /* 58bae2 push 0x110d */ { uint32_t v = 0x110du; esp -= 4; ST32(esp, v); }
  /* 58bae7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58bae8 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58bae9 mov dword ptr [esp + 0x14], 0x11 */ ST32((uint32_t)(esp + 0x14u), 0x11u);
  /* 58baf1 call dword ptr [0x86f480] */ { uint32_t t = LD32((uint32_t)(0x86f480u)); SYNC_OUT; rc_call(c, t, 0x58baf7u); SYNC_IN; }
  /* 58baf7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58baf8 call dword ptr [0x86f4c8] */ { uint32_t t = LD32((uint32_t)(0x86f4c8u)); SYNC_OUT; rc_call(c, t, 0x58bafeu); SYNC_IN; }
  /* 58bafe add esp, 0x1028 */ { uint32_t a = esp, b = 0x1028u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58bb04 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58bb10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10593);
  /* 58bb10 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 58bb14 mov ecx, dword ptr [ecx + 0x28] */ ecx = LD32((uint32_t)(ecx + 0x28u));
  /* 58bb17 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58bb19 push 9 */ { uint32_t v = 0x9u; esp -= 4; ST32(esp, v); }
  /* 58bb1b push 0x110a */ { uint32_t v = 0x110au; esp -= 4; ST32(esp, v); }
  /* 58bb20 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58bb21 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58bb22 call dword ptr [0x86f480] */ { uint32_t t = LD32((uint32_t)(0x86f480u)); SYNC_OUT; rc_call(c, t, 0x58bb28u); SYNC_IN; }
  /* 58bb28 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58bb29 call dword ptr [0x86f4c8] */ { uint32_t t = LD32((uint32_t)(0x86f4c8u)); SYNC_OUT; rc_call(c, t, 0x58bb2fu); SYNC_IN; }
  /* 58bb2f ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58bb40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10594);
  /* 58bb40 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 58bb41 mov ebp, esp */ ebp = esp;
  /* 58bb43 and esp, 0xfffffff8 */ { uint32_t a = esp, b = 0xfffffff8u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58bb46 mov eax, 0x1028 */ eax = 0x1028u;
  /* 58bb4b call 0x822230 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26273)) { c->esp -= 4; ST32(c->esp, 0x58bb50u); f_822230(c); RC_CHECKRET(0x58bb50u, 0x822230u, 0x58bb50u); } else rc_native(c, 0x822230u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 58bb50 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58bb51 mov esi, dword ptr [ebp + 0x10] */ esi = LD32((uint32_t)(ebp + 0x10u));
  /* 58bb54 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58bb56 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58bb57 mov edx, ecx */ edx = ecx;
  /* 58bb59 je 0x58bbcb */ if (zf) { goto L_58bbcb; }
  /* 58bb5b mov eax, dword ptr [ebp + 0x14] */ eax = LD32((uint32_t)(ebp + 0x14u));
  /* 58bb5e test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58bb60 jle 0x58bbc1 */ if ((zf|(sf!=of))) { goto L_58bbc1; }
  /* 58bb62 mov dword ptr [esp + 0x1c], eax */ ST32((uint32_t)(esp + 0x1cu), eax);
  /* 58bb66 mov eax, dword ptr [ebp + 0xc] */ eax = LD32((uint32_t)(ebp + 0xcu));
  /* 58bb69 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58bb6b mov dword ptr [esp + 8], 0x11 */ ST32((uint32_t)(esp + 0x8u), 0x11u);
  /* 58bb73 mov dword ptr [esp + 0x18], esi */ ST32((uint32_t)(esp + 0x18u), esi);
  /* 58bb77 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 58bb7b je 0x58bba2 */ if (zf) { goto L_58bba2; }
  /* 58bb7d mov ecx, dword ptr [ebp + 8] */ ecx = LD32((uint32_t)(ebp + 0x8u));
  /* 58bb80 mov edx, dword ptr [edx + 0x28] */ edx = LD32((uint32_t)(edx + 0x28u));
  /* 58bb83 lea eax, [esp + 8] */ eax = (uint32_t)(esp + 0x8u);
  /* 58bb87 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58bb88 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58bb8a push 0x110c */ { uint32_t v = 0x110cu; esp -= 4; ST32(esp, v); }
  /* 58bb8f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58bb90 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58bb91 call dword ptr [0x86f480] */ { uint32_t t = LD32((uint32_t)(0x86f480u)); SYNC_OUT; rc_call(c, t, 0x58bb97u); SYNC_IN; }
  /* 58bb97 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58bb98 call dword ptr [0x86f4c8] */ { uint32_t t = LD32((uint32_t)(0x86f4c8u)); SYNC_OUT; rc_call(c, t, 0x58bb9eu); SYNC_IN; }
  /* 58bb9e test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58bba0 jne 0x58bba5 */ if (!zf) { goto L_58bba5; }
L_58bba2:
  /* 58bba2 mov byte ptr [esi], 0 */ ST8((uint32_t)(esi), 0x0u);
L_58bba5:
  /* 58bba5 mov eax, esi */ eax = esi;
  /* 58bba7 lea edx, [eax + 1] */ edx = (uint32_t)(eax + 0x1u);
  /* 58bbaa lea ebx, [ebx] */ ebx = (uint32_t)(ebx);
L_58bbb0:
  /* 58bbb0 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 58bbb2 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58bbb3 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 58bbb5 jne 0x58bbb0 */ if (!zf) { BARRIER; goto L_58bbb0; }
  /* 58bbb7 sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58bbb9 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58bbba pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58bbbb mov esp, ebp */ esp = ebp;
  /* 58bbbd pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 58bbbe ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebp, 0x58bb40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58bbc1:
  /* 58bbc1 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58bbc3 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58bbc4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58bbc5 mov esp, ebp */ esp = ebp;
  /* 58bbc7 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 58bbc8 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebp, 0x58bb40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58bbcb:
  /* 58bbcb xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58bbcd mov byte ptr [esp + 0x30], 0 */ ST8((uint32_t)(esp + 0x30u), 0x0u);
  /* 58bbd2 mov ecx, 0x3ff */ ecx = 0x3ffu;
  /* 58bbd7 lea edi, [esp + 0x31] */ edi = (uint32_t)(esp + 0x31u);
  /* 58bbdb rep stosd dword ptr es:[edi], eax */ while (ecx) { ST32(edi, eax); edi += 4; ecx--; }
  /* 58bbdd stosw word ptr es:[edi], ax */ ST16(edi, (eax & 0xffffu)); edi += 2;
  /* 58bbdf stosb byte ptr es:[edi], al */ ST8(edi, (eax & 0xffu)); edi += 1;
  /* 58bbe0 lea eax, [esp + 0x30] */ eax = (uint32_t)(esp + 0x30u);
  /* 58bbe4 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 58bbe8 mov eax, dword ptr [ebp + 0xc] */ eax = LD32((uint32_t)(ebp + 0xcu));
  /* 58bbeb test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58bbed mov dword ptr [esp + 8], 0x11 */ ST32((uint32_t)(esp + 0x8u), 0x11u);
  /* 58bbf5 mov dword ptr [esp + 0x1c], 0xfff */ ST32((uint32_t)(esp + 0x1cu), 0xfffu);
  /* 58bbfd mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 58bc01 je 0x58bc32 */ if (zf) { goto L_58bc32; }
  /* 58bc03 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 58bc06 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 58bc0a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58bc0b mov ecx, dword ptr [edx + 0x28] */ ecx = LD32((uint32_t)(edx + 0x28u));
  /* 58bc0e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58bc10 push 0x110c */ { uint32_t v = 0x110cu; esp -= 4; ST32(esp, v); }
  /* 58bc15 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58bc16 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58bc17 call dword ptr [0x86f480] */ { uint32_t t = LD32((uint32_t)(0x86f480u)); SYNC_OUT; rc_call(c, t, 0x58bc1du); SYNC_IN; }
  /* 58bc1d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58bc1e call dword ptr [0x86f4c8] */ { uint32_t t = LD32((uint32_t)(0x86f4c8u)); SYNC_OUT; rc_call(c, t, 0x58bc24u); SYNC_IN; }
  /* 58bc24 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58bc26 je 0x58bc32 */ if (zf) { goto L_58bc32; }
  /* 58bc28 mov byte ptr [esp + 0x102f], 0 */ ST8((uint32_t)(esp + 0x102fu), 0x0u);
  /* 58bc30 jmp 0x58bc37 */ goto L_58bc37;
L_58bc32:
  /* 58bc32 mov byte ptr [esp + 0x30], 0 */ ST8((uint32_t)(esp + 0x30u), 0x0u);
L_58bc37:
  /* 58bc37 lea eax, [esp + 0x30] */ eax = (uint32_t)(esp + 0x30u);
  /* 58bc3b lea edx, [eax + 1] */ edx = (uint32_t)(eax + 0x1u);
  /* 58bc3e mov edi, edi */ edi = edi;
L_58bc40:
  /* 58bc40 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 58bc42 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58bc43 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 58bc45 jne 0x58bc40 */ if (!zf) { BARRIER; goto L_58bc40; }
  /* 58bc47 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58bc48 sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58bc4a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58bc4b mov esp, ebp */ esp = ebp;
  /* 58bc4d pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 58bc4e ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebp, 0x58bb40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58bc60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10595);
  /* 58bc60 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 58bc64 mov ecx, dword ptr [ecx + 0x28] */ ecx = LD32((uint32_t)(ecx + 0x28u));
  /* 58bc67 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58bc69 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58bc6b push 0x110a */ { uint32_t v = 0x110au; esp -= 4; ST32(esp, v); }
  /* 58bc70 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58bc71 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58bc72 call dword ptr [0x86f480] */ { uint32_t t = LD32((uint32_t)(0x86f480u)); SYNC_OUT; rc_call(c, t, 0x58bc78u); SYNC_IN; }
  /* 58bc78 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58bc79 call dword ptr [0x86f4c8] */ { uint32_t t = LD32((uint32_t)(0x86f4c8u)); SYNC_OUT; rc_call(c, t, 0x58bc7fu); SYNC_IN; }
  /* 58bc7f ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58bc90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10596);
  /* 58bc90 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 58bc94 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 58bc98 mov ecx, dword ptr [ecx + 0x28] */ ecx = LD32((uint32_t)(ecx + 0x28u));
  /* 58bc9b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58bc9c mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 58bca0 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58bca1 push 0x110a */ { uint32_t v = 0x110au; esp -= 4; ST32(esp, v); }
  /* 58bca6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58bca7 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58bca8 call dword ptr [0x86f480] */ { uint32_t t = LD32((uint32_t)(0x86f480u)); SYNC_OUT; rc_call(c, t, 0x58bcaeu); SYNC_IN; }
  /* 58bcae push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58bcaf call dword ptr [0x86f4c8] */ { uint32_t t = LD32((uint32_t)(0x86f4c8u)); SYNC_OUT; rc_call(c, t, 0x58bcb5u); SYNC_IN; }
  /* 58bcb5 ret 0xc */ c->target = LD32(esp); esp += 16; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58bcc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10597);
  /* 58bcc0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 58bcc4 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 58bcc8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58bcc9 mov eax, dword ptr [ecx + 0x28] */ eax = LD32((uint32_t)(ecx + 0x28u));
  /* 58bccc push 3 */ { uint32_t v = 0x3u; esp -= 4; ST32(esp, v); }
  /* 58bcce push 0x110a */ { uint32_t v = 0x110au; esp -= 4; ST32(esp, v); }
  /* 58bcd3 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58bcd4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58bcd5 call dword ptr [0x86f480] */ { uint32_t t = LD32((uint32_t)(0x86f480u)); SYNC_OUT; rc_call(c, t, 0x58bcdbu); SYNC_IN; }
  /* 58bcdb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58bcdc call dword ptr [0x86f4c8] */ { uint32_t t = LD32((uint32_t)(0x86f4c8u)); SYNC_OUT; rc_call(c, t, 0x58bce2u); SYNC_IN; }
  /* 58bce2 ret 8 */ c->target = LD32(esp); esp += 12; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58bcf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10598);
  /* 58bcf0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 58bcf4 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 58bcf8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58bcf9 mov eax, dword ptr [ecx + 0x28] */ eax = LD32((uint32_t)(ecx + 0x28u));
  /* 58bcfc push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 58bcfe push 0x110a */ { uint32_t v = 0x110au; esp -= 4; ST32(esp, v); }
  /* 58bd03 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58bd04 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58bd05 call dword ptr [0x86f480] */ { uint32_t t = LD32((uint32_t)(0x86f480u)); SYNC_OUT; rc_call(c, t, 0x58bd0bu); SYNC_IN; }
  /* 58bd0b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58bd0c call dword ptr [0x86f4c8] */ { uint32_t t = LD32((uint32_t)(0x86f4c8u)); SYNC_OUT; rc_call(c, t, 0x58bd12u); SYNC_IN; }
  /* 58bd12 ret 8 */ c->target = LD32(esp); esp += 12; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58bd20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10599);
  /* 58bd20 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 58bd24 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 58bd28 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58bd29 mov eax, dword ptr [ecx + 0x28] */ eax = LD32((uint32_t)(ecx + 0x28u));
  /* 58bd2c push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 58bd2e push 0x110a */ { uint32_t v = 0x110au; esp -= 4; ST32(esp, v); }
  /* 58bd33 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58bd34 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58bd35 call dword ptr [0x86f480] */ { uint32_t t = LD32((uint32_t)(0x86f480u)); SYNC_OUT; rc_call(c, t, 0x58bd3bu); SYNC_IN; }
  /* 58bd3b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58bd3c call dword ptr [0x86f4c8] */ { uint32_t t = LD32((uint32_t)(0x86f4c8u)); SYNC_OUT; rc_call(c, t, 0x58bd42u); SYNC_IN; }
  /* 58bd42 ret 8 */ c->target = LD32(esp); esp += 12; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58bd50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10600);
  /* 58bd50 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 58bd54 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 58bd58 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58bd59 mov eax, dword ptr [ecx + 0x28] */ eax = LD32((uint32_t)(ecx + 0x28u));
  /* 58bd5c push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 58bd5e push 0x110a */ { uint32_t v = 0x110au; esp -= 4; ST32(esp, v); }
  /* 58bd63 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58bd64 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58bd65 call dword ptr [0x86f480] */ { uint32_t t = LD32((uint32_t)(0x86f480u)); SYNC_OUT; rc_call(c, t, 0x58bd6bu); SYNC_IN; }
  /* 58bd6b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58bd6c call dword ptr [0x86f4c8] */ { uint32_t t = LD32((uint32_t)(0x86f4c8u)); SYNC_OUT; rc_call(c, t, 0x58bd72u); SYNC_IN; }
  /* 58bd72 ret 8 */ c->target = LD32(esp); esp += 12; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58bd80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10601);
  /* 58bd80 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 58bd84 sub esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58bd87 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58bd89 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 58bd8a mov ebx, dword ptr [0x86f4c8] */ ebx = LD32((uint32_t)(0x86f4c8u));
  /* 58bd90 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 58bd91 mov ebp, dword ptr [0x86f480] */ ebp = LD32((uint32_t)(0x86f480u));
  /* 58bd97 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58bd98 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58bd99 mov edi, dword ptr [esp + 0x3c] */ edi = LD32((uint32_t)(esp + 0x3cu));
  /* 58bd9d mov esi, ecx */ esi = ecx;
  /* 58bd9f jne 0x58bdc2 */ if (!zf) { goto L_58bdc2; }
  /* 58bda1 mov eax, dword ptr [esi + 0x28] */ eax = LD32((uint32_t)(esi + 0x28u));
  /* 58bda4 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58bda6 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58bda8 push 0x110a */ { uint32_t v = 0x110au; esp -= 4; ST32(esp, v); }
  /* 58bdad push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58bdae push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58bdaf call ebp */ { uint32_t t = ebp; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58bdb1u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58bdb1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58bdb2 call ebx */ { uint32_t t = ebx; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58bdb4u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58bdb4 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58bdb6 jne 0x58bdc2 */ if (!zf) { goto L_58bdc2; }
  /* 58bdb8 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58bdb9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58bdba pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 58bdbb pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 58bdbc add esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58bdbf ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x58bd80u); RC_RETCHK(ebp, 0x58bd80u); RC_RETCHK(esi, 0x58bd80u); RC_RETCHK(edi, 0x58bd80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58bdc2:
  /* 58bdc2 mov edx, dword ptr [esi + 0x28] */ edx = LD32((uint32_t)(esi + 0x28u));
  /* 58bdc5 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 58bdc9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58bdca push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58bdcc push 0x110c */ { uint32_t v = 0x110cu; esp -= 4; ST32(esp, v); }
  /* 58bdd1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58bdd2 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58bdd3 mov dword ptr [esp + 0x24], 0x18 */ ST32((uint32_t)(esp + 0x24u), 0x18u);
  /* 58bddb mov dword ptr [esp + 0x28], eax */ ST32((uint32_t)(esp + 0x28u), eax);
  /* 58bddf mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 58bde7 mov dword ptr [esp + 0x30], 0x7e */ ST32((uint32_t)(esp + 0x30u), 0x7eu);
  /* 58bdef call ebp */ { uint32_t t = ebp; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58bdf1u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58bdf1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58bdf2 call ebx */ { uint32_t t = ebx; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58bdf4u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58bdf4 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 58bdf8 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58bdf9 neg eax */ { uint32_t a = eax, r; r = (0 - a) & 0xffffffffu; cf = a != 0; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58bdfb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58bdfc sbb eax, eax */ { uint32_t a = eax, b = eax, r; r = (a - b - cf) & 0xffffffffu; cf = (uint64_t)a < (uint64_t)b + cf; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58bdfe pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 58bdff and eax, ecx */ { uint32_t a = eax, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58be01 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 58be02 add esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58be05 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x58bd80u); RC_RETCHK(ebp, 0x58bd80u); RC_RETCHK(esi, 0x58bd80u); RC_RETCHK(edi, 0x58bd80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58be10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10602);
  /* 58be10 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 58be14 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 58be18 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58be19 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58be1a call 0x58bd80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(10601)) { c->esp -= 4; ST32(c->esp, 0x58be1fu); f_58bd80(c); RC_CHECKRET(0x58be1fu, 0x58bd80u, 0x58be1fu); } else rc_native(c, 0x58bd80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 58be1f and al, 0x20 */ { uint32_t a = (eax & 0xffu), b = 0x20u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 58be21 sub al, 0x20 */ { uint32_t a = (eax & 0xffu), b = 0x20u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 58be23 neg al */ { uint32_t a = (eax & 0xffu), r; r = (0 - a) & 0xffu; cf = a != 0; of = a == 0x80u; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 58be25 sbb eax, eax */ { uint32_t a = eax, b = eax, r; r = (a - b - cf) & 0xffffffffu; cf = (uint64_t)a < (uint64_t)b + cf; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58be27 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58be28 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x58be10u); RC_RETCHK(ebp, 0x58be10u); RC_RETCHK(esi, 0x58be10u); RC_RETCHK(edi, 0x58be10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58be30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10603);
  /* 58be30 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 58be34 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 58be38 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58be39 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58be3a call 0x58bd80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(10601)) { c->esp -= 4; ST32(c->esp, 0x58be3fu); f_58bd80(c); RC_CHECKRET(0x58be3fu, 0x58bd80u, 0x58be3fu); } else rc_native(c, 0x58bd80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 58be3f and al, 2 */ { uint32_t a = (eax & 0xffu), b = 0x2u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 58be41 sub al, 2 */ { uint32_t a = (eax & 0xffu), b = 0x2u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 58be43 neg al */ { uint32_t a = (eax & 0xffu), r; r = (0 - a) & 0xffu; cf = a != 0; of = a == 0x80u; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 58be45 sbb eax, eax */ { uint32_t a = eax, b = eax, r; r = (a - b - cf) & 0xffffffffu; cf = (uint64_t)a < (uint64_t)b + cf; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58be47 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58be48 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x58be30u); RC_RETCHK(ebp, 0x58be30u); RC_RETCHK(esi, 0x58be30u); RC_RETCHK(edi, 0x58be30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58be50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10604);
  /* 58be50 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 58be54 mov ecx, dword ptr [ecx + 0x28] */ ecx = LD32((uint32_t)(ecx + 0x28u));
  /* 58be57 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58be59 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58be5b push 0x1105 */ { uint32_t v = 0x1105u; esp -= 4; ST32(esp, v); }
  /* 58be60 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58be61 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58be62 call dword ptr [0x86f480] */ { uint32_t t = LD32((uint32_t)(0x86f480u)); SYNC_OUT; rc_call(c, t, 0x58be68u); SYNC_IN; }
  /* 58be68 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58be69 call dword ptr [0x86f4c8] */ { uint32_t t = LD32((uint32_t)(0x86f4c8u)); SYNC_OUT; rc_call(c, t, 0x58be6fu); SYNC_IN; }
  /* 58be6f ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58be80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10605);
  /* 58be80 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 58be84 mov ecx, dword ptr [ecx + 0x28] */ ecx = LD32((uint32_t)(ecx + 0x28u));
  /* 58be87 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 58be88 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58be89 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58be8a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58be8b call dword ptr [0x86f480] */ { uint32_t t = LD32((uint32_t)(0x86f480u)); SYNC_OUT; rc_call(c, t, 0x58be91u); SYNC_IN; }
  /* 58be91 mov esi, eax */ esi = eax;
  /* 58be93 xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 58be95 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58be97 je 0x58becb */ if (zf) { goto L_58becb; }
  /* 58be99 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 58be9d push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58be9e mov edi, dword ptr [0x86f4c8] */ edi = LD32((uint32_t)(0x86f4c8u));
  /* 58bea4 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58bea5 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 58bea7 push 0x110a */ { uint32_t v = 0x110au; esp -= 4; ST32(esp, v); }
  /* 58beac push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58bead call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58beafu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58beaf test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58beb1 je 0x58bec3 */ if (zf) { goto L_58bec3; }
L_58beb3:
  /* 58beb3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58beb4 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 58beb6 push 0x110a */ { uint32_t v = 0x110au; esp -= 4; ST32(esp, v); }
  /* 58bebb push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58bebc call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58bebeu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58bebe inc ebx */ { uint32_t a = ebx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 58bebf test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58bec1 jne 0x58beb3 */ if (!zf) { BARRIER; goto L_58beb3; }
L_58bec3:
  /* 58bec3 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58bec4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58bec5 mov eax, ebx */ eax = ebx;
  /* 58bec7 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 58bec8 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x58be80u); RC_RETCHK(esi, 0x58be80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58becb:
  /* 58becb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58becc mov eax, ebx */ eax = ebx;
  /* 58bece pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 58becf ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x58be80u); RC_RETCHK(esi, 0x58be80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58bee0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10606);
  /* 58bee0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58bee1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58bee2 mov esi, dword ptr [esp + 0x10] */ esi = LD32((uint32_t)(esp + 0x10u));
  /* 58bee6 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58bee8 mov dword ptr [esp + 4], ecx */ ST32((uint32_t)(esp + 0x4u), ecx);
  /* 58beec je 0x58bf41 */ if (zf) { goto L_58bf41; }
  /* 58beee push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 58beef mov ebx, dword ptr [0x86f4c8] */ ebx = LD32((uint32_t)(0x86f4c8u));
  /* 58bef5 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 58bef6 mov ebp, dword ptr [esp + 0x1c] */ ebp = LD32((uint32_t)(esp + 0x1cu));
  /* 58befa push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58befb mov edi, dword ptr [esp + 0x18] */ edi = LD32((uint32_t)(esp + 0x18u));
  /* 58beff nop  */ 
L_58bf00:
  /* 58bf00 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58bf01 push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 58bf03 push 0x1102 */ { uint32_t v = 0x1102u; esp -= 4; ST32(esp, v); }
  /* 58bf08 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58bf09 call ebx */ { uint32_t t = ebx; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58bf0bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58bf0b test ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58bf0d je 0x58bf16 */ if (zf) { goto L_58bf16; }
  /* 58bf0f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58bf10 call dword ptr [0x86f46c] */ { uint32_t t = LD32((uint32_t)(0x86f46cu)); SYNC_OUT; rc_call(c, t, 0x58bf16u); SYNC_IN; }
L_58bf16:
  /* 58bf16 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 58bf17 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58bf18 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 58bf1a push 0x110a */ { uint32_t v = 0x110au; esp -= 4; ST32(esp, v); }
  /* 58bf1f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58bf20 call ebx */ { uint32_t t = ebx; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58bf22u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58bf22 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 58bf26 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58bf27 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58bf28 call 0x58bee0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(10606)) { c->esp -= 4; ST32(c->esp, 0x58bf2du); f_58bee0(c); RC_CHECKRET(0x58bf2du, 0x58bee0u, 0x58bf2du); } else rc_native(c, 0x58bee0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 58bf2d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58bf2e push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 58bf30 push 0x110a */ { uint32_t v = 0x110au; esp -= 4; ST32(esp, v); }
  /* 58bf35 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58bf36 call ebx */ { uint32_t t = ebx; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58bf38u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58bf38 mov esi, eax */ esi = eax;
  /* 58bf3a test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58bf3c jne 0x58bf00 */ if (!zf) { BARRIER; goto L_58bf00; }
  /* 58bf3e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58bf3f pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 58bf40 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_58bf41:
  /* 58bf41 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58bf42 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 58bf43 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(esi, 0x58bee0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58bf50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10607);
  /* 58bf50 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58bf51 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58bf52 mov esi, dword ptr [esp + 0x10] */ esi = LD32((uint32_t)(esp + 0x10u));
  /* 58bf56 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58bf58 mov dword ptr [esp + 4], ecx */ ST32((uint32_t)(esp + 0x4u), ecx);
  /* 58bf5c je 0x58bfb1 */ if (zf) { goto L_58bfb1; }
  /* 58bf5e push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 58bf5f mov ebx, dword ptr [0x86f4c8] */ ebx = LD32((uint32_t)(0x86f4c8u));
  /* 58bf65 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 58bf66 mov ebp, dword ptr [esp + 0x1c] */ ebp = LD32((uint32_t)(esp + 0x1cu));
  /* 58bf6a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58bf6b mov edi, dword ptr [esp + 0x18] */ edi = LD32((uint32_t)(esp + 0x18u));
  /* 58bf6f nop  */ 
L_58bf70:
  /* 58bf70 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58bf71 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 58bf73 push 0x1102 */ { uint32_t v = 0x1102u; esp -= 4; ST32(esp, v); }
  /* 58bf78 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58bf79 call ebx */ { uint32_t t = ebx; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58bf7bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58bf7b test ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58bf7d je 0x58bf86 */ if (zf) { goto L_58bf86; }
  /* 58bf7f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58bf80 call dword ptr [0x86f46c] */ { uint32_t t = LD32((uint32_t)(0x86f46cu)); SYNC_OUT; rc_call(c, t, 0x58bf86u); SYNC_IN; }
L_58bf86:
  /* 58bf86 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 58bf87 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58bf88 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 58bf8a push 0x110a */ { uint32_t v = 0x110au; esp -= 4; ST32(esp, v); }
  /* 58bf8f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58bf90 call ebx */ { uint32_t t = ebx; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58bf92u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58bf92 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 58bf96 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58bf97 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58bf98 call 0x58bf50 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(10607)) { c->esp -= 4; ST32(c->esp, 0x58bf9du); f_58bf50(c); RC_CHECKRET(0x58bf9du, 0x58bf50u, 0x58bf9du); } else rc_native(c, 0x58bf50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 58bf9d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58bf9e push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 58bfa0 push 0x110a */ { uint32_t v = 0x110au; esp -= 4; ST32(esp, v); }
  /* 58bfa5 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58bfa6 call ebx */ { uint32_t t = ebx; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58bfa8u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58bfa8 mov esi, eax */ esi = eax;
  /* 58bfaa test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58bfac jne 0x58bf70 */ if (!zf) { BARRIER; goto L_58bf70; }
  /* 58bfae pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58bfaf pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 58bfb0 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_58bfb1:
  /* 58bfb1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58bfb2 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 58bfb3 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(esi, 0x58bf50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58bfc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10608);
  /* 58bfc0 mov edx, dword ptr [ecx + 0x10] */ edx = LD32((uint32_t)(ecx + 0x10u));
  /* 58bfc3 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58bfc5 je 0x58c018 */ if (zf) { goto L_58c018; }
  /* 58bfc7 mov eax, dword ptr [edx + 4] */ eax = LD32((uint32_t)(edx + 0x4u));
  /* 58bfca test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58bfcc push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58bfcd mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 58bfd1 je 0x58bfd7 */ if (zf) { goto L_58bfd7; }
  /* 58bfd3 cmp dword ptr [eax], esi */ { uint32_t A = (uint32_t)(eax); uint32_t a = LD32(A), b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58bfd5 je 0x58bff2 */ if (zf) { goto L_58bff2; }
L_58bfd7:
  /* 58bfd7 mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 58bfd9 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58bfdb je 0x58c017 */ if (zf) { goto L_58c017; }
  /* 58bfdd lea ecx, [ecx] */ ecx = (uint32_t)(ecx);
L_58bfe0:
  /* 58bfe0 cmp dword ptr [eax], esi */ { uint32_t A = (uint32_t)(eax); uint32_t a = LD32(A), b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58bfe2 je 0x58bfef */ if (zf) { goto L_58bfef; }
  /* 58bfe4 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 58bfe7 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58bfe9 jne 0x58bfe0 */ if (!zf) { BARRIER; goto L_58bfe0; }
  /* 58bfeb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58bfec ret 8 */ c->target = LD32(esp); esp += 12; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58bfef:
  /* 58bfef mov dword ptr [edx + 4], eax */ ST32((uint32_t)(edx + 0x4u), eax);
L_58bff2:
  /* 58bff2 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58bff4 je 0x58c017 */ if (zf) { goto L_58c017; }
  /* 58bff6 mov eax, dword ptr [eax + 4] */ eax = LD32((uint32_t)(eax + 0x4u));
  /* 58bff9 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 58bffd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58bffe mov eax, dword ptr [ecx + 0x28] */ eax = LD32((uint32_t)(ecx + 0x28u));
  /* 58c001 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58c003 push 0x1109 */ { uint32_t v = 0x1109u; esp -= 4; ST32(esp, v); }
  /* 58c008 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58c009 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58c00a call dword ptr [0x86f480] */ { uint32_t t = LD32((uint32_t)(0x86f480u)); SYNC_OUT; rc_call(c, t, 0x58c010u); SYNC_IN; }
  /* 58c010 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58c011 call dword ptr [0x86f4c8] */ { uint32_t t = LD32((uint32_t)(0x86f4c8u)); SYNC_OUT; rc_call(c, t, 0x58c017u); SYNC_IN; }
L_58c017:
  /* 58c017 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_58c018:
  /* 58c018 ret 8 */ c->target = LD32(esp); esp += 12; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58c020(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10609);
  /* 58c020 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 58c024 mov ecx, dword ptr [ecx + 0x28] */ ecx = LD32((uint32_t)(ecx + 0x28u));
  /* 58c027 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58c029 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58c02b push 0x1109 */ { uint32_t v = 0x1109u; esp -= 4; ST32(esp, v); }
  /* 58c030 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58c031 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58c032 call dword ptr [0x86f480] */ { uint32_t t = LD32((uint32_t)(0x86f480u)); SYNC_OUT; rc_call(c, t, 0x58c038u); SYNC_IN; }
  /* 58c038 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58c039 call dword ptr [0x86f4c8] */ { uint32_t t = LD32((uint32_t)(0x86f4c8u)); SYNC_OUT; rc_call(c, t, 0x58c03fu); SYNC_IN; }
  /* 58c03f ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58c050(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10610);
  /* 58c050 sub esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58c053 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58c054 mov esi, ecx */ esi = ecx;
  /* 58c056 mov eax, dword ptr [esi + 0x10] */ eax = LD32((uint32_t)(esi + 0x10u));
  /* 58c059 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58c05b je 0x58c0f7 */ if (zf) { goto L_58c0f7; }
  /* 58c061 mov eax, dword ptr [esi + 0x28] */ eax = LD32((uint32_t)(esi + 0x28u));
  /* 58c064 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 58c065 mov ebx, dword ptr [esp + 0x34] */ ebx = LD32((uint32_t)(esp + 0x34u));
  /* 58c069 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 58c06a mov ebp, dword ptr [0x86f480] */ ebp = LD32((uint32_t)(0x86f480u));
  /* 58c070 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58c072 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58c074 push 0x1108 */ { uint32_t v = 0x1108u; esp -= 4; ST32(esp, v); }
  /* 58c079 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 58c07a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58c07b call ebp */ { uint32_t t = ebp; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58c07du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58c07d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58c07e call dword ptr [0x86f4c8] */ { uint32_t t = LD32((uint32_t)(0x86f4c8u)); SYNC_OUT; rc_call(c, t, 0x58c084u); SYNC_IN; }
  /* 58c084 mov ecx, dword ptr [esi + 0x10] */ ecx = LD32((uint32_t)(esi + 0x10u));
  /* 58c087 mov ecx, dword ptr [ecx] */ ecx = LD32((uint32_t)(ecx));
  /* 58c089 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58c08b je 0x58c0f5 */ if (zf) { goto L_58c0f5; }
  /* 58c08d lea ecx, [ecx] */ ecx = (uint32_t)(ecx);
L_58c090:
  /* 58c090 cmp dword ptr [ecx + 4], eax */ { uint32_t A = (uint32_t)(ecx + 0x4u); uint32_t a = LD32(A), b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58c093 je 0x58c0a5 */ if (zf) { goto L_58c0a5; }
  /* 58c095 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 58c098 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58c09a jne 0x58c090 */ if (!zf) { BARRIER; goto L_58c090; }
  /* 58c09c pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 58c09d pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 58c09e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58c09f add esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58c0a2 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(esi, 0x58c050u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58c0a5:
  /* 58c0a5 mov dword ptr [esp + 0xc], 0x12 */ ST32((uint32_t)(esp + 0xcu), 0x12u);
  /* 58c0ad mov edx, dword ptr [ecx + 0x10] */ edx = LD32((uint32_t)(ecx + 0x10u));
  /* 58c0b0 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58c0b2 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58c0b4 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58c0b5 jle 0x58c0cc */ if ((zf|(sf!=of))) { goto L_58c0cc; }
  /* 58c0b7 mov ecx, dword ptr [ecx + 0xc] */ ecx = LD32((uint32_t)(ecx + 0xcu));
  /* 58c0ba mov edi, dword ptr [esp + 0x44] */ edi = LD32((uint32_t)(esp + 0x44u));
  /* 58c0be mov edi, edi */ edi = edi;
L_58c0c0:
  /* 58c0c0 cmp dword ptr [ecx], edi */ { uint32_t A = (uint32_t)(ecx); uint32_t a = LD32(A), b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58c0c2 je 0x58c0ce */ if (zf) { goto L_58c0ce; }
  /* 58c0c4 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58c0c5 add ecx, 4 */ { uint32_t a = ecx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 58c0c8 cmp eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58c0ca jl 0x58c0c0 */ if ((sf!=of)) { BARRIER; goto L_58c0c0; }
L_58c0cc:
  /* 58c0cc xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_58c0ce:
  /* 58c0ce mov ecx, dword ptr [esi + 0x28] */ ecx = LD32((uint32_t)(esi + 0x28u));
  /* 58c0d1 mov edx, dword ptr [esp + 0x40] */ edx = LD32((uint32_t)(esp + 0x40u));
  /* 58c0d5 mov dword ptr [esp + 0x28], eax */ ST32((uint32_t)(esp + 0x28u), eax);
  /* 58c0d9 lea eax, [esp + 0x10] */ eax = (uint32_t)(esp + 0x10u);
  /* 58c0dd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58c0de push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58c0e0 push 0x110d */ { uint32_t v = 0x110du; esp -= 4; ST32(esp, v); }
  /* 58c0e5 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 58c0e6 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58c0e7 mov dword ptr [esp + 0x28], edx */ ST32((uint32_t)(esp + 0x28u), edx);
  /* 58c0eb call ebp */ { uint32_t t = ebp; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58c0edu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58c0ed push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58c0ee call dword ptr [0x86f4c8] */ { uint32_t t = LD32((uint32_t)(0x86f4c8u)); SYNC_OUT; rc_call(c, t, 0x58c0f4u); SYNC_IN; }
  /* 58c0f4 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_58c0f5:
  /* 58c0f5 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 58c0f6 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_58c0f7:
  /* 58c0f7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58c0f8 add esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58c0fb ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(esi, 0x58c050u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58c100(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10611);
  /* 58c100 sub esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58c103 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58c104 mov esi, ecx */ esi = ecx;
  /* 58c106 mov eax, dword ptr [esi + 0x10] */ eax = LD32((uint32_t)(esi + 0x10u));
  /* 58c109 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58c10b je 0x58c1a7 */ if (zf) { goto L_58c1a7; }
  /* 58c111 mov eax, dword ptr [esi + 0x28] */ eax = LD32((uint32_t)(esi + 0x28u));
  /* 58c114 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 58c115 mov ebx, dword ptr [esp + 0x34] */ ebx = LD32((uint32_t)(esp + 0x34u));
  /* 58c119 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 58c11a mov ebp, dword ptr [0x86f480] */ ebp = LD32((uint32_t)(0x86f480u));
  /* 58c120 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58c122 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58c124 push 0x1108 */ { uint32_t v = 0x1108u; esp -= 4; ST32(esp, v); }
  /* 58c129 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 58c12a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58c12b call ebp */ { uint32_t t = ebp; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58c12du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58c12d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58c12e call dword ptr [0x86f4c8] */ { uint32_t t = LD32((uint32_t)(0x86f4c8u)); SYNC_OUT; rc_call(c, t, 0x58c134u); SYNC_IN; }
  /* 58c134 mov ecx, dword ptr [esi + 0x10] */ ecx = LD32((uint32_t)(esi + 0x10u));
  /* 58c137 mov ecx, dword ptr [ecx] */ ecx = LD32((uint32_t)(ecx));
  /* 58c139 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58c13b je 0x58c1a5 */ if (zf) { goto L_58c1a5; }
  /* 58c13d lea ecx, [ecx] */ ecx = (uint32_t)(ecx);
L_58c140:
  /* 58c140 cmp dword ptr [ecx + 4], eax */ { uint32_t A = (uint32_t)(ecx + 0x4u); uint32_t a = LD32(A), b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58c143 je 0x58c155 */ if (zf) { goto L_58c155; }
  /* 58c145 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 58c148 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58c14a jne 0x58c140 */ if (!zf) { BARRIER; goto L_58c140; }
  /* 58c14c pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 58c14d pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 58c14e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58c14f add esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58c152 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(esi, 0x58c100u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58c155:
  /* 58c155 mov dword ptr [esp + 0xc], 0x30 */ ST32((uint32_t)(esp + 0xcu), 0x30u);
  /* 58c15d mov edx, dword ptr [ecx + 0x10] */ edx = LD32((uint32_t)(ecx + 0x10u));
  /* 58c160 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58c162 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58c164 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58c165 jle 0x58c17c */ if ((zf|(sf!=of))) { goto L_58c17c; }
  /* 58c167 mov ecx, dword ptr [ecx + 0xc] */ ecx = LD32((uint32_t)(ecx + 0xcu));
  /* 58c16a mov edi, dword ptr [esp + 0x44] */ edi = LD32((uint32_t)(esp + 0x44u));
  /* 58c16e mov edi, edi */ edi = edi;
L_58c170:
  /* 58c170 cmp dword ptr [ecx], edi */ { uint32_t A = (uint32_t)(ecx); uint32_t a = LD32(A), b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58c172 je 0x58c17e */ if (zf) { goto L_58c17e; }
  /* 58c174 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58c175 add ecx, 4 */ { uint32_t a = ecx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 58c178 cmp eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58c17a jl 0x58c170 */ if ((sf!=of)) { BARRIER; goto L_58c170; }
L_58c17c:
  /* 58c17c xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_58c17e:
  /* 58c17e mov ecx, dword ptr [esi + 0x28] */ ecx = LD32((uint32_t)(esi + 0x28u));
  /* 58c181 mov edx, dword ptr [esp + 0x40] */ edx = LD32((uint32_t)(esp + 0x40u));
  /* 58c185 mov dword ptr [esp + 0x2c], eax */ ST32((uint32_t)(esp + 0x2cu), eax);
  /* 58c189 lea eax, [esp + 0x10] */ eax = (uint32_t)(esp + 0x10u);
  /* 58c18d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58c18e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58c190 push 0x110d */ { uint32_t v = 0x110du; esp -= 4; ST32(esp, v); }
  /* 58c195 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 58c196 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58c197 mov dword ptr [esp + 0x28], edx */ ST32((uint32_t)(esp + 0x28u), edx);
  /* 58c19b call ebp */ { uint32_t t = ebp; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58c19du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58c19d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58c19e call dword ptr [0x86f4c8] */ { uint32_t t = LD32((uint32_t)(0x86f4c8u)); SYNC_OUT; rc_call(c, t, 0x58c1a4u); SYNC_IN; }
  /* 58c1a4 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_58c1a5:
  /* 58c1a5 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 58c1a6 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_58c1a7:
  /* 58c1a7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58c1a8 add esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58c1ab ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(esi, 0x58c100u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58c1b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10612);
  /* 58c1b0 sub esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58c1b3 mov eax, dword ptr [esp + 0x34] */ eax = LD32((uint32_t)(esp + 0x34u));
  /* 58c1b7 mov edx, dword ptr [esp + 0x30] */ edx = LD32((uint32_t)(esp + 0x30u));
  /* 58c1bb mov dword ptr [esp + 0x24], eax */ ST32((uint32_t)(esp + 0x24u), eax);
  /* 58c1bf lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 58c1c2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58c1c3 mov eax, dword ptr [ecx + 0x28] */ eax = LD32((uint32_t)(ecx + 0x28u));
  /* 58c1c6 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58c1c8 mov dword ptr [esp + 0xc], edx */ ST32((uint32_t)(esp + 0xcu), edx);
  /* 58c1cc mov edx, dword ptr [esp + 0x34] */ edx = LD32((uint32_t)(esp + 0x34u));
  /* 58c1d0 push 0x110d */ { uint32_t v = 0x110du; esp -= 4; ST32(esp, v); }
  /* 58c1d5 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58c1d6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58c1d7 mov dword ptr [esp + 0x14], 0x14 */ ST32((uint32_t)(esp + 0x14u), 0x14u);
  /* 58c1df call dword ptr [0x86f480] */ { uint32_t t = LD32((uint32_t)(0x86f480u)); SYNC_OUT; rc_call(c, t, 0x58c1e5u); SYNC_IN; }
  /* 58c1e5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58c1e6 call dword ptr [0x86f4c8] */ { uint32_t t = LD32((uint32_t)(0x86f4c8u)); SYNC_OUT; rc_call(c, t, 0x58c1ecu); SYNC_IN; }
  /* 58c1ec add esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58c1ef ret 0xc */ c->target = LD32(esp); esp += 16; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58c200(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10613);
  /* 58c200 sub esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58c203 mov eax, dword ptr [esp + 0x30] */ eax = LD32((uint32_t)(esp + 0x30u));
  /* 58c207 mov ecx, dword ptr [ecx + 0x28] */ ecx = LD32((uint32_t)(ecx + 0x28u));
  /* 58c20a lea edx, [esp] */ edx = (uint32_t)(esp);
  /* 58c20d push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58c20e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58c210 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 58c214 mov eax, dword ptr [esp + 0x34] */ eax = LD32((uint32_t)(esp + 0x34u));
  /* 58c218 push 0x110c */ { uint32_t v = 0x110cu; esp -= 4; ST32(esp, v); }
  /* 58c21d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58c21e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58c21f mov dword ptr [esp + 0x14], 4 */ ST32((uint32_t)(esp + 0x14u), 0x4u);
  /* 58c227 call dword ptr [0x86f480] */ { uint32_t t = LD32((uint32_t)(0x86f480u)); SYNC_OUT; rc_call(c, t, 0x58c22du); SYNC_IN; }
  /* 58c22d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58c22e call dword ptr [0x86f4c8] */ { uint32_t t = LD32((uint32_t)(0x86f4c8u)); SYNC_OUT; rc_call(c, t, 0x58c234u); SYNC_IN; }
  /* 58c234 mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
  /* 58c238 add esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58c23b ret 8 */ c->target = LD32(esp); esp += 12; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58c240(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10614);
  /* 58c240 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 58c244 movzx edx, byte ptr [esp + 0xc] */ edx = (LD8((uint32_t)(esp + 0xcu)) & 0xffffffffu);
  /* 58c249 mov ecx, dword ptr [ecx + 0x28] */ ecx = LD32((uint32_t)(ecx + 0x28u));
  /* 58c24c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58c24d mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 58c251 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58c252 push 0x1113 */ { uint32_t v = 0x1113u; esp -= 4; ST32(esp, v); }
  /* 58c257 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58c258 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58c259 call dword ptr [0x86f480] */ { uint32_t t = LD32((uint32_t)(0x86f480u)); SYNC_OUT; rc_call(c, t, 0x58c25fu); SYNC_IN; }
  /* 58c25f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58c260 call dword ptr [0x86f4c8] */ { uint32_t t = LD32((uint32_t)(0x86f4c8u)); SYNC_OUT; rc_call(c, t, 0x58c266u); SYNC_IN; }
  /* 58c266 ret 0xc */ c->target = LD32(esp); esp += 16; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58c270(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10615);
  /* 58c270 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 58c274 mov ecx, dword ptr [ecx + 0x28] */ ecx = LD32((uint32_t)(ecx + 0x28u));
  /* 58c277 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58c279 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58c27b push 0x1009 */ { uint32_t v = 0x1009u; esp -= 4; ST32(esp, v); }
  /* 58c280 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58c281 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58c282 call dword ptr [0x86f480] */ { uint32_t t = LD32((uint32_t)(0x86f480u)); SYNC_OUT; rc_call(c, t, 0x58c288u); SYNC_IN; }
  /* 58c288 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58c289 call dword ptr [0x86f4c8] */ { uint32_t t = LD32((uint32_t)(0x86f4c8u)); SYNC_OUT; rc_call(c, t, 0x58c28fu); SYNC_IN; }
  /* 58c28f ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58c2a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10616);
  /* 58c2a0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 58c2a4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58c2a5 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58c2a6 mov esi, ecx */ esi = ecx;
  /* 58c2a8 mov ecx, dword ptr [esi + 0x28] */ ecx = LD32((uint32_t)(esi + 0x28u));
  /* 58c2ab push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58c2ac push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58c2ad call dword ptr [0x86f480] */ { uint32_t t = LD32((uint32_t)(0x86f480u)); SYNC_OUT; rc_call(c, t, 0x58c2b3u); SYNC_IN; }
  /* 58c2b3 mov esi, dword ptr [esi + 8] */ esi = LD32((uint32_t)(esi + 0x8u));
  /* 58c2b6 inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 58c2b7 mov edi, eax */ edi = eax;
  /* 58c2b9 js 0x58c2d1 */ if (sf) { goto L_58c2d1; }
  /* 58c2bb push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 58c2bc mov ebx, dword ptr [0x86f4c8] */ ebx = LD32((uint32_t)(0x86f4c8u));
L_58c2c2:
  /* 58c2c2 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58c2c4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58c2c5 push 0x101c */ { uint32_t v = 0x101cu; esp -= 4; ST32(esp, v); }
  /* 58c2ca push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58c2cb call ebx */ { uint32_t t = ebx; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58c2cdu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58c2cd dec esi */ { uint32_t a = esi, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 58c2ce jns 0x58c2c2 */ if (!sf) { BARRIER; goto L_58c2c2; }
  /* 58c2d0 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_58c2d1:
  /* 58c2d1 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58c2d2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58c2d3 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x58c2a0u); RC_RETCHK(edi, 0x58c2a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58c2e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10617);
  /* 58c2e0 movzx eax, word ptr [esp + 0xc] */ eax = (LD16((uint32_t)(esp + 0xcu)) & 0xffffffffu);
  /* 58c2e5 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 58c2e9 mov ecx, dword ptr [ecx + 0x28] */ ecx = LD32((uint32_t)(ecx + 0x28u));
  /* 58c2ec push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58c2ed mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 58c2f1 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58c2f2 push 0x101e */ { uint32_t v = 0x101eu; esp -= 4; ST32(esp, v); }
  /* 58c2f7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58c2f8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58c2f9 call dword ptr [0x86f480] */ { uint32_t t = LD32((uint32_t)(0x86f480u)); SYNC_OUT; rc_call(c, t, 0x58c2ffu); SYNC_IN; }
  /* 58c2ff push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58c300 call dword ptr [0x86f4c8] */ { uint32_t t = LD32((uint32_t)(0x86f4c8u)); SYNC_OUT; rc_call(c, t, 0x58c306u); SYNC_IN; }
  /* 58c306 ret 0xc */ c->target = LD32(esp); esp += 16; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58c310(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10618);
  /* 58c310 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 58c314 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 58c318 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58c31a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58c31b mov eax, dword ptr [ecx + 0x28] */ eax = LD32((uint32_t)(ecx + 0x28u));
  /* 58c31e push 0x101d */ { uint32_t v = 0x101du; esp -= 4; ST32(esp, v); }
  /* 58c323 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58c324 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58c325 call dword ptr [0x86f480] */ { uint32_t t = LD32((uint32_t)(0x86f480u)); SYNC_OUT; rc_call(c, t, 0x58c32bu); SYNC_IN; }
  /* 58c32b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58c32c call dword ptr [0x86f4c8] */ { uint32_t t = LD32((uint32_t)(0x86f4c8u)); SYNC_OUT; rc_call(c, t, 0x58c332u); SYNC_IN; }
  /* 58c332 ret 8 */ c->target = LD32(esp); esp += 12; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58c340(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10619);
  /* 58c340 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 58c344 mov ecx, dword ptr [ecx + 0x28] */ ecx = LD32((uint32_t)(ecx + 0x28u));
  /* 58c347 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 58c348 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58c349 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58c34a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58c34b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58c34c call dword ptr [0x86f480] */ { uint32_t t = LD32((uint32_t)(0x86f480u)); SYNC_OUT; rc_call(c, t, 0x58c352u); SYNC_IN; }
  /* 58c352 mov edi, dword ptr [0x86f4c8] */ edi = LD32((uint32_t)(0x86f4c8u));
  /* 58c358 push 0xfffe */ { uint32_t v = 0xfffeu; esp -= 4; ST32(esp, v); }
  /* 58c35d xor ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 58c35f push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 58c360 mov esi, eax */ esi = eax;
  /* 58c362 push 0x101e */ { uint32_t v = 0x101eu; esp -= 4; ST32(esp, v); }
  /* 58c367 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58c368 call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58c36au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58c36a test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58c36c je 0x58c3fb */ if (zf) { goto L_58c3fb; }
L_58c372:
  /* 58c372 push 0xfffe */ { uint32_t v = 0xfffeu; esp -= 4; ST32(esp, v); }
  /* 58c377 inc ebp */ { uint32_t a = ebp, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 58c378 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 58c379 push 0x101e */ { uint32_t v = 0x101eu; esp -= 4; ST32(esp, v); }
  /* 58c37e push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58c37f call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58c381u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58c381 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58c383 jne 0x58c372 */ if (!zf) { BARRIER; goto L_58c372; }
  /* 58c385 test ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58c387 mov dword ptr [esp + 0x10], ebp */ ST32((uint32_t)(esp + 0x10u), ebp);
  /* 58c38b jle 0x58c3fb */ if ((zf|(sf!=of))) { goto L_58c3fb; }
  /* 58c38d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58c38e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58c38f push 0x1004 */ { uint32_t v = 0x1004u; esp -= 4; ST32(esp, v); }
  /* 58c394 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58c395 call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58c397u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58c397 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58c399 jle 0x58c3fb */ if ((zf|(sf!=of))) { goto L_58c3fb; }
  /* 58c39b push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 58c39c lea eax, [ebp - 1] */ eax = (uint32_t)(ebp + 0xffffffffu);
  /* 58c39f xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 58c3a1 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58c3a3 jle 0x58c3eb */ if ((zf|(sf!=of))) { goto L_58c3eb; }
L_58c3a5:
  /* 58c3a5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58c3a7 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 58c3a8 push 0x101d */ { uint32_t v = 0x101du; esp -= 4; ST32(esp, v); }
  /* 58c3ad push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58c3ae call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58c3b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58c3b0 push 0xffff */ { uint32_t v = 0xffffu; esp -= 4; ST32(esp, v); }
  /* 58c3b5 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 58c3b6 push 0x101e */ { uint32_t v = 0x101eu; esp -= 4; ST32(esp, v); }
  /* 58c3bb push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58c3bc mov ebp, eax */ ebp = eax;
  /* 58c3be call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58c3c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58c3c0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58c3c2 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 58c3c3 push 0x101d */ { uint32_t v = 0x101du; esp -= 4; ST32(esp, v); }
  /* 58c3c8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58c3c9 call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58c3cbu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58c3cb cmp eax, ebp */ { uint32_t a = eax, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58c3cd jge 0x58c3dd */ if ((sf==of)) { goto L_58c3dd; }
  /* 58c3cf push 0xfffe */ { uint32_t v = 0xfffeu; esp -= 4; ST32(esp, v); }
  /* 58c3d4 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 58c3d5 push 0x101e */ { uint32_t v = 0x101eu; esp -= 4; ST32(esp, v); }
  /* 58c3da push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58c3db call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58c3ddu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_58c3dd:
  /* 58c3dd mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 58c3e1 inc ebx */ { uint32_t a = ebx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 58c3e2 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58c3e3 cmp ebx, eax */ { uint32_t a = ebx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58c3e5 jl 0x58c3a5 */ if ((sf!=of)) { BARRIER; goto L_58c3a5; }
  /* 58c3e7 mov ebp, dword ptr [esp + 0x14] */ ebp = LD32((uint32_t)(esp + 0x14u));
L_58c3eb:
  /* 58c3eb push 0xfffe */ { uint32_t v = 0xfffeu; esp -= 4; ST32(esp, v); }
  /* 58c3f0 dec ebp */ { uint32_t a = ebp, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 58c3f1 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 58c3f2 push 0x101e */ { uint32_t v = 0x101eu; esp -= 4; ST32(esp, v); }
  /* 58c3f7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58c3f8 call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58c3fau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58c3fa pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_58c3fb:
  /* 58c3fb push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58c3fc call dword ptr [0x86f46c] */ { uint32_t t = LD32((uint32_t)(0x86f46cu)); SYNC_OUT; rc_call(c, t, 0x58c402u); SYNC_IN; }
  /* 58c402 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58c403 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58c404 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 58c405 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x58c340u); RC_RETCHK(esi, 0x58c340u); RC_RETCHK(edi, 0x58c340u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58c410(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10620);
  /* 58c410 mov eax, 0x1028 */ eax = 0x1028u;
  /* 58c415 call 0x822230 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26273)) { c->esp -= 4; ST32(c->esp, 0x58c41au); f_822230(c); RC_CHECKRET(0x58c41au, 0x822230u, 0x58c41au); } else rc_native(c, 0x822230u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 58c41a mov ecx, dword ptr [esp + 0x103c] */ ecx = LD32((uint32_t)(esp + 0x103cu));
  /* 58c421 lea eax, [esp + 0x1040] */ eax = (uint32_t)(esp + 0x1040u);
  /* 58c428 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58c429 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58c42a lea edx, [esp + 0x30] */ edx = (uint32_t)(esp + 0x30u);
  /* 58c42e push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58c42f call dword ptr [0x86f30c] */ { uint32_t t = LD32((uint32_t)(0x86f30cu)); SYNC_OUT; rc_call(c, t, 0x58c435u); SYNC_IN; }
  /* 58c435 mov eax, dword ptr [esp + 0x1044] */ eax = LD32((uint32_t)(esp + 0x1044u));
  /* 58c43c add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58c43f test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58c441 mov dword ptr [esp], 1 */ ST32((uint32_t)(esp), 0x1u);
  /* 58c448 jle 0x58c451 */ if ((zf|(sf!=of))) { goto L_58c451; }
  /* 58c44a mov dword ptr [esp], 0x11 */ ST32((uint32_t)(esp), 0x11u);
L_58c451:
  /* 58c451 lea edx, [esp] */ edx = (uint32_t)(esp);
  /* 58c454 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58c455 mov dword ptr [esp + 0x28], eax */ ST32((uint32_t)(esp + 0x28u), eax);
  /* 58c459 mov eax, dword ptr [esp + 0x1038] */ eax = LD32((uint32_t)(esp + 0x1038u));
  /* 58c460 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58c462 lea ecx, [esp + 0x30] */ ecx = (uint32_t)(esp + 0x30u);
  /* 58c466 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 58c46a mov eax, dword ptr [esp + 0x1038] */ eax = LD32((uint32_t)(esp + 0x1038u));
  /* 58c471 mov dword ptr [esp + 0x1c], ecx */ ST32((uint32_t)(esp + 0x1cu), ecx);
  /* 58c475 mov ecx, dword ptr [esp + 0x1034] */ ecx = LD32((uint32_t)(esp + 0x1034u));
  /* 58c47c mov edx, dword ptr [ecx + 0x28] */ edx = LD32((uint32_t)(ecx + 0x28u));
  /* 58c47f push 0x1007 */ { uint32_t v = 0x1007u; esp -= 4; ST32(esp, v); }
  /* 58c484 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58c485 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58c486 mov dword ptr [esp + 0x1c], 0 */ ST32((uint32_t)(esp + 0x1cu), 0x0u);
  /* 58c48e call dword ptr [0x86f480] */ { uint32_t t = LD32((uint32_t)(0x86f480u)); SYNC_OUT; rc_call(c, t, 0x58c494u); SYNC_IN; }
  /* 58c494 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58c495 call dword ptr [0x86f4c8] */ { uint32_t t = LD32((uint32_t)(0x86f4c8u)); SYNC_OUT; rc_call(c, t, 0x58c49bu); SYNC_IN; }
  /* 58c49b add esp, 0x1028 */ { uint32_t a = esp, b = 0x1028u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58c4a1 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58c4b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10621);
  /* 58c4b0 mov eax, 0x1028 */ eax = 0x1028u;
  /* 58c4b5 call 0x822230 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26273)) { c->esp -= 4; ST32(c->esp, 0x58c4bau); f_822230(c); RC_CHECKRET(0x58c4bau, 0x822230u, 0x58c4bau); } else rc_native(c, 0x822230u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 58c4ba mov ecx, dword ptr [esp + 0x1040] */ ecx = LD32((uint32_t)(esp + 0x1040u));
  /* 58c4c1 lea eax, [esp + 0x1044] */ eax = (uint32_t)(esp + 0x1044u);
  /* 58c4c8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58c4c9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58c4ca lea edx, [esp + 0x30] */ edx = (uint32_t)(esp + 0x30u);
  /* 58c4ce push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58c4cf call dword ptr [0x86f30c] */ { uint32_t t = LD32((uint32_t)(0x86f30cu)); SYNC_OUT; rc_call(c, t, 0x58c4d5u); SYNC_IN; }
  /* 58c4d5 mov eax, dword ptr [esp + 0x1048] */ eax = LD32((uint32_t)(esp + 0x1048u));
  /* 58c4dc add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58c4df test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58c4e1 mov dword ptr [esp], 1 */ ST32((uint32_t)(esp), 0x1u);
  /* 58c4e8 jle 0x58c4f1 */ if ((zf|(sf!=of))) { goto L_58c4f1; }
  /* 58c4ea mov dword ptr [esp], 0x11 */ ST32((uint32_t)(esp), 0x11u);
L_58c4f1:
  /* 58c4f1 mov ecx, dword ptr [esp + 0x1038] */ ecx = LD32((uint32_t)(esp + 0x1038u));
  /* 58c4f8 mov dword ptr [esp + 0x24], eax */ ST32((uint32_t)(esp + 0x24u), eax);
  /* 58c4fc mov eax, dword ptr [esp + 0x1034] */ eax = LD32((uint32_t)(esp + 0x1034u));
  /* 58c503 mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 58c507 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 58c50a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58c50b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58c50d lea edx, [esp + 0x30] */ edx = (uint32_t)(esp + 0x30u);
  /* 58c511 mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 58c515 mov ecx, dword ptr [esp + 0x1038] */ ecx = LD32((uint32_t)(esp + 0x1038u));
  /* 58c51c mov dword ptr [esp + 0x1c], edx */ ST32((uint32_t)(esp + 0x1cu), edx);
  /* 58c520 mov edx, dword ptr [esp + 0x1034] */ edx = LD32((uint32_t)(esp + 0x1034u));
  /* 58c527 mov eax, dword ptr [edx + 0x28] */ eax = LD32((uint32_t)(edx + 0x28u));
  /* 58c52a push 0x1006 */ { uint32_t v = 0x1006u; esp -= 4; ST32(esp, v); }
  /* 58c52f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58c530 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58c531 call dword ptr [0x86f480] */ { uint32_t t = LD32((uint32_t)(0x86f480u)); SYNC_OUT; rc_call(c, t, 0x58c537u); SYNC_IN; }
  /* 58c537 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58c538 call dword ptr [0x86f4c8] */ { uint32_t t = LD32((uint32_t)(0x86f4c8u)); SYNC_OUT; rc_call(c, t, 0x58c53eu); SYNC_IN; }
  /* 58c53e neg eax */ { uint32_t a = eax, r; r = (0 - a) & 0xffffffffu; cf = a != 0; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58c540 sbb eax, eax */ { uint32_t a = eax, b = eax, r; r = (a - b - cf) & 0xffffffffu; cf = (uint64_t)a < (uint64_t)b + cf; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58c542 neg eax */ { uint32_t a = eax, r; r = (0 - a) & 0xffffffffu; cf = a != 0; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58c544 add esp, 0x1028 */ { uint32_t a = esp, b = 0x1028u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58c54a ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58c550(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10622);
  /* 58c550 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 58c551 mov ebp, esp */ ebp = esp;
  /* 58c553 and esp, 0xfffffff8 */ { uint32_t a = esp, b = 0xfffffff8u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58c556 mov eax, 0x4034 */ eax = 0x4034u;
  /* 58c55b call 0x822230 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26273)) { c->esp -= 4; ST32(c->esp, 0x58c560u); f_822230(c); RC_CHECKRET(0x58c560u, 0x822230u, 0x58c560u); } else rc_native(c, 0x822230u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 58c560 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 58c561 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58c562 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58c563 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58c565 mov byte ptr [esp + 0x40], 0 */ ST8((uint32_t)(esp + 0x40u), 0x0u);
  /* 58c56a mov ecx, 0xfff */ ecx = 0xfffu;
  /* 58c56f lea edi, [esp + 0x41] */ edi = (uint32_t)(esp + 0x41u);
  /* 58c573 rep stosd dword ptr es:[edi], eax */ while (ecx) { ST32(edi, eax); edi += 4; ecx--; }
  /* 58c575 mov ecx, dword ptr [ebp + 0x18] */ ecx = LD32((uint32_t)(ebp + 0x18u));
  /* 58c578 stosw word ptr es:[edi], ax */ ST16(edi, (eax & 0xffffu)); edi += 2;
  /* 58c57a stosb byte ptr es:[edi], al */ ST8(edi, (eax & 0xffu)); edi += 1;
  /* 58c57b lea eax, [ebp + 0x1c] */ eax = (uint32_t)(ebp + 0x1cu);
  /* 58c57e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58c57f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58c580 lea edx, [esp + 0x48] */ edx = (uint32_t)(esp + 0x48u);
  /* 58c584 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58c585 call dword ptr [0x86f30c] */ { uint32_t t = LD32((uint32_t)(0x86f30cu)); SYNC_OUT; rc_call(c, t, 0x58c58bu); SYNC_IN; }
  /* 58c58b add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58c58e xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 58c590 lea eax, [esp + 0x40] */ eax = (uint32_t)(esp + 0x40u);
  /* 58c594 mov byte ptr [esp + 0x403f], 0 */ ST8((uint32_t)(esp + 0x403fu), 0x0u);
  /* 58c59c mov dword ptr [esp + 0x10], esi */ ST32((uint32_t)(esp + 0x10u), esi);
  /* 58c5a0 lea edx, [eax + 1] */ edx = (uint32_t)(eax + 0x1u);
L_58c5a3:
  /* 58c5a3 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 58c5a5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58c5a6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 58c5a8 jne 0x58c5a3 */ if (!zf) { BARRIER; goto L_58c5a3; }
  /* 58c5aa sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58c5ac xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 58c5ae test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58c5b0 jle 0x58c5c8 */ if ((zf|(sf!=of))) { goto L_58c5c8; }
L_58c5b2:
  /* 58c5b2 cmp byte ptr [esp + ecx + 0x40], 0x7c */ { uint32_t A = (uint32_t)(esp + ecx + 0x40u); uint32_t a = LD8(A), b = 0x7cu, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 58c5b7 jne 0x58c5bf */ if (!zf) { goto L_58c5bf; }
  /* 58c5b9 mov byte ptr [esp + ecx + 0x40], 0 */ ST8((uint32_t)(esp + ecx + 0x40u), 0x0u);
  /* 58c5be inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
L_58c5bf:
  /* 58c5bf inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 58c5c0 cmp ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58c5c2 jl 0x58c5b2 */ if ((sf!=of)) { BARRIER; goto L_58c5b2; }
  /* 58c5c4 mov dword ptr [esp + 0x10], esi */ ST32((uint32_t)(esp + 0x10u), esi);
L_58c5c8:
  /* 58c5c8 mov eax, dword ptr [ebp + 0x14] */ eax = LD32((uint32_t)(ebp + 0x14u));
  /* 58c5cb test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58c5cd mov ebx, 1 */ ebx = 0x1u;
  /* 58c5d2 mov dword ptr [esp + 0x18], ebx */ ST32((uint32_t)(esp + 0x18u), ebx);
  /* 58c5d6 jle 0x58c5e0 */ if ((zf|(sf!=of))) { goto L_58c5e0; }
  /* 58c5d8 mov dword ptr [esp + 0x18], 0x11 */ ST32((uint32_t)(esp + 0x18u), 0x11u);
L_58c5e0:
  /* 58c5e0 mov edx, dword ptr [ebp + 0xc] */ edx = LD32((uint32_t)(ebp + 0xcu));
  /* 58c5e3 mov dword ptr [esp + 0x3c], eax */ ST32((uint32_t)(esp + 0x3cu), eax);
  /* 58c5e7 mov eax, dword ptr [ebp + 0x10] */ eax = LD32((uint32_t)(ebp + 0x10u));
  /* 58c5ea mov dword ptr [esp + 0x1c], eax */ ST32((uint32_t)(esp + 0x1cu), eax);
  /* 58c5ee mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 58c5f1 lea ecx, [esp + 0x40] */ ecx = (uint32_t)(esp + 0x40u);
  /* 58c5f5 mov dword ptr [esp + 0x2c], ecx */ ST32((uint32_t)(esp + 0x2cu), ecx);
  /* 58c5f9 mov ecx, dword ptr [eax + 0x28] */ ecx = LD32((uint32_t)(eax + 0x28u));
  /* 58c5fc push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58c5fd push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58c5fe mov dword ptr [esp + 0x28], 0 */ ST32((uint32_t)(esp + 0x28u), 0x0u);
  /* 58c606 call dword ptr [0x86f480] */ { uint32_t t = LD32((uint32_t)(0x86f480u)); SYNC_OUT; rc_call(c, t, 0x58c60cu); SYNC_IN; }
  /* 58c60c lea edx, [esp + 0x18] */ edx = (uint32_t)(esp + 0x18u);
  /* 58c610 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58c611 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58c613 push 0x1007 */ { uint32_t v = 0x1007u; esp -= 4; ST32(esp, v); }
  /* 58c618 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58c619 mov dword ptr [esp + 0x24], eax */ ST32((uint32_t)(esp + 0x24u), eax);
  /* 58c61d call dword ptr [0x86f4c8] */ { uint32_t t = LD32((uint32_t)(0x86f4c8u)); SYNC_OUT; rc_call(c, t, 0x58c623u); SYNC_IN; }
  /* 58c623 cmp eax, -1 */ { uint32_t a = eax, b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58c626 mov dword ptr [ebp + 0x10], eax */ ST32((uint32_t)(ebp + 0x10u), eax);
  /* 58c629 je 0x58c690 */ if (zf) { goto L_58c690; }
  /* 58c62b lea ecx, [esp + 0x40] */ ecx = (uint32_t)(esp + 0x40u);
  /* 58c62f mov dword ptr [esp + 0x1c], eax */ ST32((uint32_t)(esp + 0x1cu), eax);
  /* 58c633 lea edi, [ecx + 1] */ edi = (uint32_t)(ecx + 0x1u);
L_58c636:
  /* 58c636 mov dl, byte ptr [ecx] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx))) & 0xffu) << 0);
  /* 58c638 inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 58c639 test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 58c63b jne 0x58c636 */ if (!zf) { BARRIER; goto L_58c636; }
  /* 58c63d sub ecx, edi */ { uint32_t a = ecx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 58c63f cmp esi, 1 */ { uint32_t a = esi, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58c642 lea edi, [ecx + 1] */ edi = (uint32_t)(ecx + 0x1u);
  /* 58c645 jl 0x58c690 */ if ((sf!=of)) { goto L_58c690; }
L_58c647:
  /* 58c647 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 58c64b lea eax, [esp + 0x18] */ eax = (uint32_t)(esp + 0x18u);
  /* 58c64f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58c650 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58c652 push 0x1006 */ { uint32_t v = 0x1006u; esp -= 4; ST32(esp, v); }
  /* 58c657 lea esi, [esp + edi + 0x4c] */ esi = (uint32_t)(esp + edi + 0x4cu);
  /* 58c65b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58c65c mov dword ptr [esp + 0x28], 1 */ ST32((uint32_t)(esp + 0x28u), 0x1u);
  /* 58c664 mov dword ptr [esp + 0x30], ebx */ ST32((uint32_t)(esp + 0x30u), ebx);
  /* 58c668 mov dword ptr [esp + 0x3c], esi */ ST32((uint32_t)(esp + 0x3cu), esi);
  /* 58c66c call dword ptr [0x86f4c8] */ { uint32_t t = LD32((uint32_t)(0x86f4c8u)); SYNC_OUT; rc_call(c, t, 0x58c672u); SYNC_IN; }
  /* 58c672 mov eax, esi */ eax = esi;
  /* 58c674 lea esi, [eax + 1] */ esi = (uint32_t)(eax + 0x1u);
L_58c677:
  /* 58c677 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 58c679 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58c67a test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 58c67c jne 0x58c677 */ if (!zf) { BARRIER; goto L_58c677; }
  /* 58c67e sub eax, esi */ { uint32_t a = eax, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58c680 lea edi, [edi + eax + 1] */ edi = (uint32_t)(edi + eax + 0x1u);
  /* 58c684 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 58c688 inc ebx */ { uint32_t a = ebx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 58c689 cmp ebx, eax */ { uint32_t a = ebx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58c68b jle 0x58c647 */ if ((zf|(sf!=of))) { BARRIER; goto L_58c647; }
  /* 58c68d mov eax, dword ptr [ebp + 0x10] */ eax = LD32((uint32_t)(ebp + 0x10u));
L_58c690:
  /* 58c690 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58c691 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58c692 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 58c693 mov esp, ebp */ esp = ebp;
  /* 58c695 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 58c696 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebp, 0x58c550u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58c6a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10623);
  /* 58c6a0 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 58c6a1 mov ebp, esp */ ebp = esp;
  /* 58c6a3 and esp, 0xfffffff8 */ { uint32_t a = esp, b = 0xfffffff8u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58c6a6 mov eax, 0x4034 */ eax = 0x4034u;
  /* 58c6ab call 0x822230 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26273)) { c->esp -= 4; ST32(c->esp, 0x58c6b0u); f_822230(c); RC_CHECKRET(0x58c6b0u, 0x822230u, 0x58c6b0u); } else rc_native(c, 0x822230u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 58c6b0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 58c6b1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58c6b2 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58c6b3 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58c6b5 mov byte ptr [esp + 0x40], 0 */ ST8((uint32_t)(esp + 0x40u), 0x0u);
  /* 58c6ba mov ecx, 0xfff */ ecx = 0xfffu;
  /* 58c6bf lea edi, [esp + 0x41] */ edi = (uint32_t)(esp + 0x41u);
  /* 58c6c3 rep stosd dword ptr es:[edi], eax */ while (ecx) { ST32(edi, eax); edi += 4; ecx--; }
  /* 58c6c5 mov ecx, dword ptr [ebp + 0x18] */ ecx = LD32((uint32_t)(ebp + 0x18u));
  /* 58c6c8 stosw word ptr es:[edi], ax */ ST16(edi, (eax & 0xffffu)); edi += 2;
  /* 58c6ca stosb byte ptr es:[edi], al */ ST8(edi, (eax & 0xffu)); edi += 1;
  /* 58c6cb lea eax, [ebp + 0x1c] */ eax = (uint32_t)(ebp + 0x1cu);
  /* 58c6ce push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58c6cf push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58c6d0 lea edx, [esp + 0x48] */ edx = (uint32_t)(esp + 0x48u);
  /* 58c6d4 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58c6d5 call dword ptr [0x86f30c] */ { uint32_t t = LD32((uint32_t)(0x86f30cu)); SYNC_OUT; rc_call(c, t, 0x58c6dbu); SYNC_IN; }
  /* 58c6db add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58c6de xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 58c6e0 lea eax, [esp + 0x40] */ eax = (uint32_t)(esp + 0x40u);
  /* 58c6e4 mov byte ptr [esp + 0x403f], 0 */ ST8((uint32_t)(esp + 0x403fu), 0x0u);
  /* 58c6ec mov dword ptr [esp + 0x10], esi */ ST32((uint32_t)(esp + 0x10u), esi);
  /* 58c6f0 lea edx, [eax + 1] */ edx = (uint32_t)(eax + 0x1u);
L_58c6f3:
  /* 58c6f3 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 58c6f5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58c6f6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 58c6f8 jne 0x58c6f3 */ if (!zf) { BARRIER; goto L_58c6f3; }
  /* 58c6fa sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58c6fc xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 58c6fe test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58c700 jle 0x58c718 */ if ((zf|(sf!=of))) { goto L_58c718; }
L_58c702:
  /* 58c702 cmp byte ptr [esp + ecx + 0x40], 0x7c */ { uint32_t A = (uint32_t)(esp + ecx + 0x40u); uint32_t a = LD8(A), b = 0x7cu, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 58c707 jne 0x58c70f */ if (!zf) { goto L_58c70f; }
  /* 58c709 mov byte ptr [esp + ecx + 0x40], 0 */ ST8((uint32_t)(esp + ecx + 0x40u), 0x0u);
  /* 58c70e inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
L_58c70f:
  /* 58c70f inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 58c710 cmp ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58c712 jl 0x58c702 */ if ((sf!=of)) { BARRIER; goto L_58c702; }
  /* 58c714 mov dword ptr [esp + 0x10], esi */ ST32((uint32_t)(esp + 0x10u), esi);
L_58c718:
  /* 58c718 mov eax, dword ptr [ebp + 0x14] */ eax = LD32((uint32_t)(ebp + 0x14u));
  /* 58c71b test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58c71d mov ebx, 1 */ ebx = 0x1u;
  /* 58c722 mov dword ptr [esp + 0x18], ebx */ ST32((uint32_t)(esp + 0x18u), ebx);
  /* 58c726 jle 0x58c730 */ if ((zf|(sf!=of))) { goto L_58c730; }
  /* 58c728 mov dword ptr [esp + 0x18], 0x11 */ ST32((uint32_t)(esp + 0x18u), 0x11u);
L_58c730:
  /* 58c730 mov ecx, dword ptr [ebp + 0xc] */ ecx = LD32((uint32_t)(ebp + 0xcu));
  /* 58c733 mov edx, dword ptr [ebp + 8] */ edx = LD32((uint32_t)(ebp + 0x8u));
  /* 58c736 mov edi, dword ptr [ebp + 0x10] */ edi = LD32((uint32_t)(ebp + 0x10u));
  /* 58c739 mov dword ptr [esp + 0x3c], eax */ ST32((uint32_t)(esp + 0x3cu), eax);
  /* 58c73d lea eax, [esp + 0x40] */ eax = (uint32_t)(esp + 0x40u);
  /* 58c741 mov dword ptr [esp + 0x2c], eax */ ST32((uint32_t)(esp + 0x2cu), eax);
  /* 58c745 mov eax, dword ptr [edx + 0x28] */ eax = LD32((uint32_t)(edx + 0x28u));
  /* 58c748 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58c749 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58c74a mov dword ptr [esp + 0x24], edi */ ST32((uint32_t)(esp + 0x24u), edi);
  /* 58c74e mov dword ptr [esp + 0x28], 0 */ ST32((uint32_t)(esp + 0x28u), 0x0u);
  /* 58c756 call dword ptr [0x86f480] */ { uint32_t t = LD32((uint32_t)(0x86f480u)); SYNC_OUT; rc_call(c, t, 0x58c75cu); SYNC_IN; }
  /* 58c75c lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 58c760 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58c761 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58c763 push 0x1006 */ { uint32_t v = 0x1006u; esp -= 4; ST32(esp, v); }
  /* 58c768 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58c769 mov dword ptr [esp + 0x24], eax */ ST32((uint32_t)(esp + 0x24u), eax);
  /* 58c76d call dword ptr [0x86f4c8] */ { uint32_t t = LD32((uint32_t)(0x86f4c8u)); SYNC_OUT; rc_call(c, t, 0x58c773u); SYNC_IN; }
  /* 58c773 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58c775 je 0x58c7d9 */ if (zf) { goto L_58c7d9; }
  /* 58c777 lea eax, [esp + 0x40] */ eax = (uint32_t)(esp + 0x40u);
  /* 58c77b mov dword ptr [esp + 0x1c], edi */ ST32((uint32_t)(esp + 0x1cu), edi);
  /* 58c77f lea edx, [eax + 1] */ edx = (uint32_t)(eax + 0x1u);
L_58c782:
  /* 58c782 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 58c784 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58c785 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 58c787 jne 0x58c782 */ if (!zf) { BARRIER; goto L_58c782; }
  /* 58c789 sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58c78b cmp esi, 1 */ { uint32_t a = esi, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58c78e lea edi, [eax + 1] */ edi = (uint32_t)(eax + 0x1u);
  /* 58c791 jl 0x58c7d9 */ if ((sf!=of)) { goto L_58c7d9; }
L_58c793:
  /* 58c793 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 58c797 lea edx, [esp + 0x18] */ edx = (uint32_t)(esp + 0x18u);
  /* 58c79b push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58c79c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58c79e push 0x1006 */ { uint32_t v = 0x1006u; esp -= 4; ST32(esp, v); }
  /* 58c7a3 lea esi, [esp + edi + 0x4c] */ esi = (uint32_t)(esp + edi + 0x4cu);
  /* 58c7a7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58c7a8 mov dword ptr [esp + 0x28], 1 */ ST32((uint32_t)(esp + 0x28u), 0x1u);
  /* 58c7b0 mov dword ptr [esp + 0x30], ebx */ ST32((uint32_t)(esp + 0x30u), ebx);
  /* 58c7b4 mov dword ptr [esp + 0x3c], esi */ ST32((uint32_t)(esp + 0x3cu), esi);
  /* 58c7b8 call dword ptr [0x86f4c8] */ { uint32_t t = LD32((uint32_t)(0x86f4c8u)); SYNC_OUT; rc_call(c, t, 0x58c7beu); SYNC_IN; }
  /* 58c7be mov eax, esi */ eax = esi;
  /* 58c7c0 lea esi, [eax + 1] */ esi = (uint32_t)(eax + 0x1u);
L_58c7c3:
  /* 58c7c3 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 58c7c5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58c7c6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 58c7c8 jne 0x58c7c3 */ if (!zf) { BARRIER; goto L_58c7c3; }
  /* 58c7ca sub eax, esi */ { uint32_t a = eax, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58c7cc lea edi, [edi + eax + 1] */ edi = (uint32_t)(edi + eax + 0x1u);
  /* 58c7d0 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 58c7d4 inc ebx */ { uint32_t a = ebx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 58c7d5 cmp ebx, eax */ { uint32_t a = ebx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58c7d7 jle 0x58c793 */ if ((zf|(sf!=of))) { BARRIER; goto L_58c793; }
L_58c7d9:
  /* 58c7d9 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58c7da pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58c7db pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 58c7dc mov esp, ebp */ esp = ebp;
  /* 58c7de pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 58c7df ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebp, 0x58c6a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58c880(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10624);
  /* 58c880 mov eax, 0x1028 */ eax = 0x1028u;
  /* 58c885 call 0x822230 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26273)) { c->esp -= 4; ST32(c->esp, 0x58c88au); f_822230(c); RC_CHECKRET(0x58c88au, 0x822230u, 0x58c88au); } else rc_native(c, 0x822230u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 58c88a mov eax, dword ptr [esp + 0x1030] */ eax = LD32((uint32_t)(esp + 0x1030u));
  /* 58c891 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58c893 jl 0x58c983 */ if ((sf!=of)) { goto L_58c983; }
  /* 58c899 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58c89a mov esi, dword ptr [esp + 0x103c] */ esi = LD32((uint32_t)(esp + 0x103cu));
  /* 58c8a1 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58c8a3 je 0x58c913 */ if (zf) { goto L_58c913; }
  /* 58c8a5 mov edx, dword ptr [esp + 0x1040] */ edx = LD32((uint32_t)(esp + 0x1040u));
  /* 58c8ac test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58c8ae jle 0x58c8f6 */ if ((zf|(sf!=of))) { goto L_58c8f6; }
  /* 58c8b0 mov ecx, dword ptr [ecx + 0x28] */ ecx = LD32((uint32_t)(ecx + 0x28u));
  /* 58c8b3 mov dword ptr [esp + 0x1c], edx */ ST32((uint32_t)(esp + 0x1cu), edx);
  /* 58c8b7 lea edx, [esp + 4] */ edx = (uint32_t)(esp + 0x4u);
  /* 58c8bb push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58c8bc mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 58c8c0 mov eax, dword ptr [esp + 0x103c] */ eax = LD32((uint32_t)(esp + 0x103cu));
  /* 58c8c7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58c8c9 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 58c8cd mov eax, dword ptr [esp + 0x1038] */ eax = LD32((uint32_t)(esp + 0x1038u));
  /* 58c8d4 push 0x1005 */ { uint32_t v = 0x1005u; esp -= 4; ST32(esp, v); }
  /* 58c8d9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58c8da push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58c8db mov dword ptr [esp + 0x18], 1 */ ST32((uint32_t)(esp + 0x18u), 0x1u);
  /* 58c8e3 mov dword ptr [esp + 0x2c], esi */ ST32((uint32_t)(esp + 0x2cu), esi);
  /* 58c8e7 call dword ptr [0x86f480] */ { uint32_t t = LD32((uint32_t)(0x86f480u)); SYNC_OUT; rc_call(c, t, 0x58c8edu); SYNC_IN; }
  /* 58c8ed push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58c8ee call dword ptr [0x86f4c8] */ { uint32_t t = LD32((uint32_t)(0x86f4c8u)); SYNC_OUT; rc_call(c, t, 0x58c8f4u); SYNC_IN; }
  /* 58c8f4 jmp 0x58c8f9 */ goto L_58c8f9;
L_58c8f6:
  /* 58c8f6 mov byte ptr [esi], 0 */ ST8((uint32_t)(esi), 0x0u);
L_58c8f9:
  /* 58c8f9 mov eax, esi */ eax = esi;
  /* 58c8fb lea edx, [eax + 1] */ edx = (uint32_t)(eax + 0x1u);
  /* 58c8fe mov edi, edi */ edi = edi;
L_58c900:
  /* 58c900 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 58c902 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58c903 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 58c905 jne 0x58c900 */ if (!zf) { BARRIER; goto L_58c900; }
  /* 58c907 sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58c909 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58c90a add esp, 0x1028 */ { uint32_t a = esp, b = 0x1028u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58c910 ret 0x14 */ c->target = LD32(esp); esp += 24; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58c913:
  /* 58c913 mov edx, dword ptr [esp + 0x1038] */ edx = LD32((uint32_t)(esp + 0x1038u));
  /* 58c91a mov ecx, dword ptr [ecx + 0x28] */ ecx = LD32((uint32_t)(ecx + 0x28u));
  /* 58c91d mov dword ptr [esp + 0xc], edx */ ST32((uint32_t)(esp + 0xcu), edx);
  /* 58c921 lea edx, [esp + 4] */ edx = (uint32_t)(esp + 0x4u);
  /* 58c925 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58c926 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 58c92a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58c92c lea eax, [esp + 0x34] */ eax = (uint32_t)(esp + 0x34u);
  /* 58c930 mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
  /* 58c934 mov eax, dword ptr [esp + 0x1038] */ eax = LD32((uint32_t)(esp + 0x1038u));
  /* 58c93b push 0x1005 */ { uint32_t v = 0x1005u; esp -= 4; ST32(esp, v); }
  /* 58c940 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58c941 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58c942 mov dword ptr [esp + 0x18], 1 */ ST32((uint32_t)(esp + 0x18u), 0x1u);
  /* 58c94a mov dword ptr [esp + 0x30], 0xfff */ ST32((uint32_t)(esp + 0x30u), 0xfffu);
  /* 58c952 call dword ptr [0x86f480] */ { uint32_t t = LD32((uint32_t)(0x86f480u)); SYNC_OUT; rc_call(c, t, 0x58c958u); SYNC_IN; }
  /* 58c958 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58c959 call dword ptr [0x86f4c8] */ { uint32_t t = LD32((uint32_t)(0x86f4c8u)); SYNC_OUT; rc_call(c, t, 0x58c95fu); SYNC_IN; }
  /* 58c95f lea eax, [esp + 0x2c] */ eax = (uint32_t)(esp + 0x2cu);
  /* 58c963 mov byte ptr [esp + 0x102b], 0 */ ST8((uint32_t)(esp + 0x102bu), 0x0u);
  /* 58c96b lea edx, [eax + 1] */ edx = (uint32_t)(eax + 0x1u);
  /* 58c96e mov edi, edi */ edi = edi;
L_58c970:
  /* 58c970 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 58c972 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58c973 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 58c975 jne 0x58c970 */ if (!zf) { BARRIER; goto L_58c970; }
  /* 58c977 sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58c979 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58c97a add esp, 0x1028 */ { uint32_t a = esp, b = 0x1028u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58c980 ret 0x14 */ c->target = LD32(esp); esp += 24; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58c983:
  /* 58c983 mov eax, dword ptr [esp + 0x1038] */ eax = LD32((uint32_t)(esp + 0x1038u));
  /* 58c98a test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58c98c je 0x58c991 */ if (zf) { goto L_58c991; }
  /* 58c98e mov byte ptr [eax], 0 */ ST8((uint32_t)(eax), 0x0u);
L_58c991:
  /* 58c991 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58c993 add esp, 0x1028 */ { uint32_t a = esp, b = 0x1028u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58c999 ret 0x14 */ c->target = LD32(esp); esp += 24; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58c9a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10625);
  /* 58c9a0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 58c9a4 mov ecx, dword ptr [ecx + 0x28] */ ecx = LD32((uint32_t)(ecx + 0x28u));
  /* 58c9a7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58c9a9 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58c9ab push 0x1004 */ { uint32_t v = 0x1004u; esp -= 4; ST32(esp, v); }
  /* 58c9b0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58c9b1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58c9b2 call dword ptr [0x86f480] */ { uint32_t t = LD32((uint32_t)(0x86f480u)); SYNC_OUT; rc_call(c, t, 0x58c9b8u); SYNC_IN; }
  /* 58c9b8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58c9b9 call dword ptr [0x86f4c8] */ { uint32_t t = LD32((uint32_t)(0x86f4c8u)); SYNC_OUT; rc_call(c, t, 0x58c9bfu); SYNC_IN; }
  /* 58c9bf ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58c9d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10626);
  /* 58c9d0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 58c9d4 mov ecx, dword ptr [ecx + 0x28] */ ecx = LD32((uint32_t)(ecx + 0x28u));
  /* 58c9d7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58c9d9 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58c9db push 0x1032 */ { uint32_t v = 0x1032u; esp -= 4; ST32(esp, v); }
  /* 58c9e0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58c9e1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58c9e2 call dword ptr [0x86f480] */ { uint32_t t = LD32((uint32_t)(0x86f480u)); SYNC_OUT; rc_call(c, t, 0x58c9e8u); SYNC_IN; }
  /* 58c9e8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58c9e9 call dword ptr [0x86f4c8] */ { uint32_t t = LD32((uint32_t)(0x86f4c8u)); SYNC_OUT; rc_call(c, t, 0x58c9efu); SYNC_IN; }
  /* 58c9ef ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58ca00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10627);
  /* 58ca00 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 58ca04 mov ecx, dword ptr [ecx + 0x28] */ ecx = LD32((uint32_t)(ecx + 0x28u));
  /* 58ca07 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 58ca08 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 58ca09 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58ca0a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58ca0b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58ca0c call dword ptr [0x86f480] */ { uint32_t t = LD32((uint32_t)(0x86f480u)); SYNC_OUT; rc_call(c, t, 0x58ca12u); SYNC_IN; }
  /* 58ca12 mov ebp, dword ptr [0x86f4c8] */ ebp = LD32((uint32_t)(0x86f4c8u));
  /* 58ca18 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58ca1a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58ca1c mov ebx, eax */ ebx = eax;
  /* 58ca1e push 0x1032 */ { uint32_t v = 0x1032u; esp -= 4; ST32(esp, v); }
  /* 58ca23 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 58ca24 call ebp */ { uint32_t t = ebp; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58ca26u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58ca26 mov edi, eax */ edi = eax;
  /* 58ca28 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 58ca2c cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58ca2e jae 0x58ca32 */ if (!cf) { goto L_58ca32; }
  /* 58ca30 mov edi, eax */ edi = eax;
L_58ca32:
  /* 58ca32 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 58ca36 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58ca38 je 0x58ca68 */ if (zf) { goto L_58ca68; }
  /* 58ca3a test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58ca3c je 0x58ca68 */ if (zf) { goto L_58ca68; }
  /* 58ca3e push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58ca3f or eax, 0xffffffff */ { uint32_t a = eax, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58ca42 xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 58ca44 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58ca46 jbe 0x58ca5f */ if ((cf|zf)) { goto L_58ca5f; }
L_58ca48:
  /* 58ca48 push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 58ca4a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58ca4b push 0x100c */ { uint32_t v = 0x100cu; esp -= 4; ST32(esp, v); }
  /* 58ca50 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 58ca51 call ebp */ { uint32_t t = ebp; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58ca53u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58ca53 mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 58ca57 mov dword ptr [edx + esi*4], eax */ ST32((uint32_t)(edx + esi*4), eax);
  /* 58ca5a inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 58ca5b cmp esi, edi */ { uint32_t a = esi, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58ca5d jb 0x58ca48 */ if (cf) { BARRIER; goto L_58ca48; }
L_58ca5f:
  /* 58ca5f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58ca60 mov eax, edi */ eax = edi;
  /* 58ca62 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58ca63 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 58ca64 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 58ca65 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x58ca00u); RC_RETCHK(ebp, 0x58ca00u); RC_RETCHK(edi, 0x58ca00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58ca68:
  /* 58ca68 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58ca69 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 58ca6a xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58ca6c pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 58ca6d ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x58ca00u); RC_RETCHK(ebp, 0x58ca00u); RC_RETCHK(edi, 0x58ca00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58ca70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10628);
  /* 58ca70 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 58ca71 mov ebx, ecx */ ebx = ecx;
  /* 58ca73 mov ecx, dword ptr [ebx + 0x10] */ ecx = LD32((uint32_t)(ebx + 0x10u));
  /* 58ca76 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58ca78 je 0x58caf3 */ if (zf) { goto L_58caf3; }
  /* 58ca7a mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 58ca7e push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58ca7f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58ca80 mov edi, dword ptr [ecx + 4] */ edi = LD32((uint32_t)(ecx + 0x4u));
  /* 58ca83 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58ca85 je 0x58ca8b */ if (zf) { goto L_58ca8b; }
  /* 58ca87 cmp dword ptr [edi], edx */ { uint32_t A = (uint32_t)(edi); uint32_t a = LD32(A), b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58ca89 je 0x58caa7 */ if (zf) { goto L_58caa7; }
L_58ca8b:
  /* 58ca8b mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 58ca8d test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58ca8f je 0x58caf1 */ if (zf) { goto L_58caf1; }
L_58ca91:
  /* 58ca91 cmp dword ptr [eax], edx */ { uint32_t A = (uint32_t)(eax); uint32_t a = LD32(A), b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58ca93 je 0x58caa2 */ if (zf) { goto L_58caa2; }
  /* 58ca95 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 58ca98 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58ca9a jne 0x58ca91 */ if (!zf) { BARRIER; goto L_58ca91; }
  /* 58ca9c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58ca9d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58ca9e pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 58ca9f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x58ca70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58caa2:
  /* 58caa2 mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 58caa5 mov edi, eax */ edi = eax;
L_58caa7:
  /* 58caa7 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58caa9 je 0x58caf1 */ if (zf) { goto L_58caf1; }
  /* 58caab mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 58caae mov esi, dword ptr [esp + 0x10] */ esi = LD32((uint32_t)(esp + 0x10u));
  /* 58cab2 mov ecx, dword ptr [ebx + 0x28] */ ecx = LD32((uint32_t)(ebx + 0x28u));
  /* 58cab5 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 58cab6 mov ebp, dword ptr [0x86f480] */ ebp = LD32((uint32_t)(0x86f480u));
  /* 58cabc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58cabd push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 58cabf push 0x1003 */ { uint32_t v = 0x1003u; esp -= 4; ST32(esp, v); }
  /* 58cac4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58cac5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58cac6 call ebp */ { uint32_t t = ebp; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58cac8u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58cac8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58cac9 call dword ptr [0x86f4c8] */ { uint32_t t = LD32((uint32_t)(0x86f4c8u)); SYNC_OUT; rc_call(c, t, 0x58cacfu); SYNC_IN; }
  /* 58cacf mov edx, dword ptr [edi + 4] */ edx = LD32((uint32_t)(edi + 0x4u));
  /* 58cad2 mov eax, dword ptr [ebx + 0x28] */ eax = LD32((uint32_t)(ebx + 0x28u));
  /* 58cad5 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58cad6 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58cad8 push 0x1003 */ { uint32_t v = 0x1003u; esp -= 4; ST32(esp, v); }
  /* 58cadd push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58cade push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58cadf call ebp */ { uint32_t t = ebp; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58cae1u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58cae1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58cae2 call dword ptr [0x86f4c8] */ { uint32_t t = LD32((uint32_t)(0x86f4c8u)); SYNC_OUT; rc_call(c, t, 0x58cae8u); SYNC_IN; }
  /* 58cae8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58cae9 mov ecx, ebx */ ecx = ebx;
  /* 58caeb call 0x58c340 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(10619)) { c->esp -= 4; ST32(c->esp, 0x58caf0u); f_58c340(c); RC_CHECKRET(0x58caf0u, 0x58c340u, 0x58caf0u); } else rc_native(c, 0x58c340u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 58caf0 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
L_58caf1:
  /* 58caf1 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58caf2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_58caf3:
  /* 58caf3 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 58caf4 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x58ca70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58cb00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10629);
  /* 58cb00 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 58cb01 mov ebx, dword ptr [0x86f480] */ ebx = LD32((uint32_t)(0x86f480u));
  /* 58cb07 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 58cb08 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58cb09 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58cb0a mov edi, dword ptr [esp + 0x14] */ edi = LD32((uint32_t)(esp + 0x14u));
  /* 58cb0e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58cb10 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 58cb12 push 0x1003 */ { uint32_t v = 0x1003u; esp -= 4; ST32(esp, v); }
  /* 58cb17 mov esi, ecx */ esi = ecx;
  /* 58cb19 mov eax, dword ptr [esi + 0x28] */ eax = LD32((uint32_t)(esi + 0x28u));
  /* 58cb1c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58cb1d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58cb1e call ebx */ { uint32_t t = ebx; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58cb20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58cb20 mov ebp, dword ptr [0x86f4c8] */ ebp = LD32((uint32_t)(0x86f4c8u));
  /* 58cb26 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58cb27 call ebp */ { uint32_t t = ebp; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58cb29u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58cb29 mov ecx, dword ptr [esi + 0x28] */ ecx = LD32((uint32_t)(esi + 0x28u));
  /* 58cb2c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58cb2e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58cb30 push 0x1003 */ { uint32_t v = 0x1003u; esp -= 4; ST32(esp, v); }
  /* 58cb35 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58cb36 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58cb37 call ebx */ { uint32_t t = ebx; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58cb39u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58cb39 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58cb3a call ebp */ { uint32_t t = ebp; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58cb3cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58cb3c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58cb3d mov ecx, esi */ ecx = esi;
  /* 58cb3f call 0x58c340 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(10619)) { c->esp -= 4; ST32(c->esp, 0x58cb44u); f_58c340(c); RC_CHECKRET(0x58cb44u, 0x58c340u, 0x58cb44u); } else rc_native(c, 0x58c340u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 58cb44 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58cb45 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58cb46 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 58cb47 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 58cb48 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x58cb00u); RC_RETCHK(ebp, 0x58cb00u); RC_RETCHK(esi, 0x58cb00u); RC_RETCHK(edi, 0x58cb00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58cb50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10630);
  /* 58cb50 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58cb51 mov edi, ecx */ edi = ecx;
  /* 58cb53 mov ecx, dword ptr [edi + 0x10] */ ecx = LD32((uint32_t)(edi + 0x10u));
  /* 58cb56 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58cb58 je 0x58cbb1 */ if (zf) { goto L_58cbb1; }
  /* 58cb5a mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 58cb5d test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58cb5f mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 58cb63 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58cb64 je 0x58cb6a */ if (zf) { goto L_58cb6a; }
  /* 58cb66 cmp dword ptr [eax], edx */ { uint32_t A = (uint32_t)(eax); uint32_t a = LD32(A), b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58cb68 je 0x58cb83 */ if (zf) { goto L_58cb83; }
L_58cb6a:
  /* 58cb6a mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 58cb6c test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58cb6e je 0x58cbb0 */ if (zf) { goto L_58cbb0; }
L_58cb70:
  /* 58cb70 cmp dword ptr [eax], edx */ { uint32_t A = (uint32_t)(eax); uint32_t a = LD32(A), b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58cb72 je 0x58cb80 */ if (zf) { goto L_58cb80; }
  /* 58cb74 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 58cb77 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58cb79 jne 0x58cb70 */ if (!zf) { BARRIER; goto L_58cb70; }
  /* 58cb7b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58cb7c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58cb7d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(edi, 0x58cb50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58cb80:
  /* 58cb80 mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
L_58cb83:
  /* 58cb83 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58cb85 je 0x58cbb0 */ if (zf) { goto L_58cbb0; }
  /* 58cb87 mov eax, dword ptr [eax + 4] */ eax = LD32((uint32_t)(eax + 0x4u));
  /* 58cb8a mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 58cb8e mov ecx, dword ptr [edi + 0x28] */ ecx = LD32((uint32_t)(edi + 0x28u));
  /* 58cb91 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58cb92 push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 58cb94 push 0x1003 */ { uint32_t v = 0x1003u; esp -= 4; ST32(esp, v); }
  /* 58cb99 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58cb9a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58cb9b call dword ptr [0x86f480] */ { uint32_t t = LD32((uint32_t)(0x86f480u)); SYNC_OUT; rc_call(c, t, 0x58cba1u); SYNC_IN; }
  /* 58cba1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58cba2 call dword ptr [0x86f4c8] */ { uint32_t t = LD32((uint32_t)(0x86f4c8u)); SYNC_OUT; rc_call(c, t, 0x58cba8u); SYNC_IN; }
  /* 58cba8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58cba9 mov ecx, edi */ ecx = edi;
  /* 58cbab call 0x58c340 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(10619)) { c->esp -= 4; ST32(c->esp, 0x58cbb0u); f_58c340(c); RC_CHECKRET(0x58cbb0u, 0x58c340u, 0x58cbb0u); } else rc_native(c, 0x58c340u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
L_58cbb0:
  /* 58cbb0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_58cbb1:
  /* 58cbb1 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58cbb2 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(edi, 0x58cb50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58cbc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10631);
  /* 58cbc0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58cbc1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58cbc2 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 58cbc6 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58cbc8 push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 58cbca push 0x1003 */ { uint32_t v = 0x1003u; esp -= 4; ST32(esp, v); }
  /* 58cbcf mov esi, ecx */ esi = ecx;
  /* 58cbd1 mov eax, dword ptr [esi + 0x28] */ eax = LD32((uint32_t)(esi + 0x28u));
  /* 58cbd4 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58cbd5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58cbd6 call dword ptr [0x86f480] */ { uint32_t t = LD32((uint32_t)(0x86f480u)); SYNC_OUT; rc_call(c, t, 0x58cbdcu); SYNC_IN; }
  /* 58cbdc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58cbdd call dword ptr [0x86f4c8] */ { uint32_t t = LD32((uint32_t)(0x86f4c8u)); SYNC_OUT; rc_call(c, t, 0x58cbe3u); SYNC_IN; }
  /* 58cbe3 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58cbe4 mov ecx, esi */ ecx = esi;
  /* 58cbe6 call 0x58c340 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(10619)) { c->esp -= 4; ST32(c->esp, 0x58cbebu); f_58c340(c); RC_CHECKRET(0x58cbebu, 0x58c340u, 0x58cbebu); } else rc_native(c, 0x58c340u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 58cbeb pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58cbec pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58cbed ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x58cbc0u); RC_RETCHK(edi, 0x58cbc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58cbf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10632);
  /* 58cbf0 sub esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58cbf3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58cbf4 mov esi, ecx */ esi = ecx;
  /* 58cbf6 mov eax, dword ptr [esi + 0x10] */ eax = LD32((uint32_t)(esi + 0x10u));
  /* 58cbf9 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58cbfb je 0x58cc9f */ if (zf) { goto L_58cc9f; }
  /* 58cc01 mov eax, dword ptr [esi + 0x28] */ eax = LD32((uint32_t)(esi + 0x28u));
  /* 58cc04 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 58cc05 mov ebx, dword ptr [esp + 0x34] */ ebx = LD32((uint32_t)(esp + 0x34u));
  /* 58cc09 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 58cc0a mov ebp, dword ptr [0x86f480] */ ebp = LD32((uint32_t)(0x86f480u));
  /* 58cc10 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58cc12 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 58cc14 push 0x1002 */ { uint32_t v = 0x1002u; esp -= 4; ST32(esp, v); }
  /* 58cc19 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 58cc1a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58cc1b call ebp */ { uint32_t t = ebp; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58cc1du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58cc1d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58cc1e call dword ptr [0x86f4c8] */ { uint32_t t = LD32((uint32_t)(0x86f4c8u)); SYNC_OUT; rc_call(c, t, 0x58cc24u); SYNC_IN; }
  /* 58cc24 mov ecx, dword ptr [esi + 0x10] */ ecx = LD32((uint32_t)(esi + 0x10u));
  /* 58cc27 mov ecx, dword ptr [ecx] */ ecx = LD32((uint32_t)(ecx));
  /* 58cc29 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58cc2b je 0x58cc9d */ if (zf) { goto L_58cc9d; }
  /* 58cc2d lea ecx, [ecx] */ ecx = (uint32_t)(ecx);
L_58cc30:
  /* 58cc30 cmp dword ptr [ecx + 4], eax */ { uint32_t A = (uint32_t)(ecx + 0x4u); uint32_t a = LD32(A), b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58cc33 je 0x58cc45 */ if (zf) { goto L_58cc45; }
  /* 58cc35 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 58cc38 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58cc3a jne 0x58cc30 */ if (!zf) { BARRIER; goto L_58cc30; }
  /* 58cc3c pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 58cc3d pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 58cc3e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58cc3f add esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58cc42 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(esi, 0x58cbf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58cc45:
  /* 58cc45 mov edx, dword ptr [esp + 0x3c] */ edx = LD32((uint32_t)(esp + 0x3cu));
  /* 58cc49 mov dword ptr [esp + 0xc], 2 */ ST32((uint32_t)(esp + 0xcu), 0x2u);
  /* 58cc51 mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 58cc55 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 58cc5d mov edx, dword ptr [ecx + 0x10] */ edx = LD32((uint32_t)(ecx + 0x10u));
  /* 58cc60 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58cc62 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58cc64 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58cc65 jle 0x58cc7c */ if ((zf|(sf!=of))) { goto L_58cc7c; }
  /* 58cc67 mov ecx, dword ptr [ecx + 0xc] */ ecx = LD32((uint32_t)(ecx + 0xcu));
  /* 58cc6a mov edi, dword ptr [esp + 0x44] */ edi = LD32((uint32_t)(esp + 0x44u));
  /* 58cc6e mov edi, edi */ edi = edi;
L_58cc70:
  /* 58cc70 cmp dword ptr [ecx], edi */ { uint32_t A = (uint32_t)(ecx); uint32_t a = LD32(A), b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58cc72 je 0x58cc7e */ if (zf) { goto L_58cc7e; }
  /* 58cc74 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58cc75 add ecx, 4 */ { uint32_t a = ecx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 58cc78 cmp eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58cc7a jl 0x58cc70 */ if ((sf!=of)) { BARRIER; goto L_58cc70; }
L_58cc7c:
  /* 58cc7c xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_58cc7e:
  /* 58cc7e mov ecx, dword ptr [esi + 0x28] */ ecx = LD32((uint32_t)(esi + 0x28u));
  /* 58cc81 mov dword ptr [esp + 0x2c], eax */ ST32((uint32_t)(esp + 0x2cu), eax);
  /* 58cc85 lea eax, [esp + 0x10] */ eax = (uint32_t)(esp + 0x10u);
  /* 58cc89 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58cc8a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58cc8c push 0x1006 */ { uint32_t v = 0x1006u; esp -= 4; ST32(esp, v); }
  /* 58cc91 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 58cc92 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58cc93 call ebp */ { uint32_t t = ebp; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58cc95u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58cc95 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58cc96 call dword ptr [0x86f4c8] */ { uint32_t t = LD32((uint32_t)(0x86f4c8u)); SYNC_OUT; rc_call(c, t, 0x58cc9cu); SYNC_IN; }
  /* 58cc9c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_58cc9d:
  /* 58cc9d pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 58cc9e pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_58cc9f:
  /* 58cc9f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58cca0 add esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58cca3 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(esi, 0x58cbf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58ccb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10633);
  /* 58ccb0 sub esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58ccb3 mov eax, dword ptr [esp + 0x34] */ eax = LD32((uint32_t)(esp + 0x34u));
  /* 58ccb7 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 58ccb8 mov ebx, dword ptr [esp + 0x30] */ ebx = LD32((uint32_t)(esp + 0x30u));
  /* 58ccbc push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 58ccbd mov ebp, dword ptr [0x86f480] */ ebp = LD32((uint32_t)(0x86f480u));
  /* 58ccc3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58ccc4 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58ccc5 mov edi, dword ptr [esp + 0x40] */ edi = LD32((uint32_t)(esp + 0x40u));
  /* 58ccc9 mov esi, ecx */ esi = ecx;
  /* 58cccb mov edx, dword ptr [esi + 0x28] */ edx = LD32((uint32_t)(esi + 0x28u));
  /* 58ccce lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 58ccd2 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58ccd3 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58ccd4 push 0x102b */ { uint32_t v = 0x102bu; esp -= 4; ST32(esp, v); }
  /* 58ccd9 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 58ccda shl eax, 0xc */ { uint32_t a = eax, n = 0xcu & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 58ccdd push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58ccde mov dword ptr [esp + 0x34], 0xf000 */ ST32((uint32_t)(esp + 0x34u), 0xf000u);
  /* 58cce6 mov dword ptr [esp + 0x30], eax */ ST32((uint32_t)(esp + 0x30u), eax);
  /* 58ccea call ebp */ { uint32_t t = ebp; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58ccecu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58ccec push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58cced call dword ptr [0x86f4c8] */ { uint32_t t = LD32((uint32_t)(0x86f4c8u)); SYNC_OUT; rc_call(c, t, 0x58ccf3u); SYNC_IN; }
  /* 58ccf3 mov eax, dword ptr [esi + 0x28] */ eax = LD32((uint32_t)(esi + 0x28u));
  /* 58ccf6 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58ccf8 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58ccf9 push 0x102a */ { uint32_t v = 0x102au; esp -= 4; ST32(esp, v); }
  /* 58ccfe push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 58ccff push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58cd00 call ebp */ { uint32_t t = ebp; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58cd02u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58cd02 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58cd03 call dword ptr [0x86f4c8] */ { uint32_t t = LD32((uint32_t)(0x86f4c8u)); SYNC_OUT; rc_call(c, t, 0x58cd09u); SYNC_IN; }
  /* 58cd09 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58cd0a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58cd0b pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 58cd0c pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 58cd0d add esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58cd10 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x58ccb0u); RC_RETCHK(ebp, 0x58ccb0u); RC_RETCHK(esi, 0x58ccb0u); RC_RETCHK(edi, 0x58ccb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58cd20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10634);
  /* 58cd20 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 58cd21 mov ebp, esp */ ebp = esp;
  /* 58cd23 and esp, 0xfffffff8 */ { uint32_t a = esp, b = 0xfffffff8u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58cd26 sub esp, 0x41c */ { uint32_t a = esp, b = 0x41cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58cd2c mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 58cd2f mov eax, dword ptr [eax + 0x14] */ eax = LD32((uint32_t)(eax + 0x14u));
  /* 58cd32 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58cd34 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 58cd35 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58cd36 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58cd37 je 0x58cdfe */ if (zf) { goto L_58cdfe; }
  /* 58cd3d mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 58cd3f test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58cd41 je 0x58cdfe */ if (zf) { goto L_58cdfe; }
  /* 58cd47 mov ecx, dword ptr [ebp + 0xc] */ ecx = LD32((uint32_t)(ebp + 0xcu));
  /* 58cd4a lea ebx, [ebx] */ ebx = (uint32_t)(ebx);
L_58cd50:
  /* 58cd50 cmp dword ptr [eax], ecx */ { uint32_t A = (uint32_t)(eax); uint32_t a = LD32(A), b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58cd52 je 0x58cd62 */ if (zf) { goto L_58cd62; }
  /* 58cd54 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 58cd57 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58cd59 jne 0x58cd50 */ if (!zf) { BARRIER; goto L_58cd50; }
  /* 58cd5b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58cd5c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58cd5d pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 58cd5e mov esp, ebp */ esp = ebp;
  /* 58cd60 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 58cd61 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x58cd20u); RC_RETCHK(ebp, 0x58cd20u); RC_RETCHK(esi, 0x58cd20u); RC_RETCHK(edi, 0x58cd20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58cd62:
  /* 58cd62 mov esi, dword ptr [eax + 4] */ esi = LD32((uint32_t)(eax + 0x4u));
  /* 58cd65 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58cd67 je 0x58cdfe */ if (zf) { goto L_58cdfe; }
  /* 58cd6d mov edx, dword ptr [ebp + 0x1c] */ edx = LD32((uint32_t)(ebp + 0x1cu));
  /* 58cd70 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58cd72 mov byte ptr [esp + 0x28], 0 */ ST8((uint32_t)(esp + 0x28u), 0x0u);
  /* 58cd77 mov ecx, 0xff */ ecx = 0xffu;
  /* 58cd7c lea edi, [esp + 0x29] */ edi = (uint32_t)(esp + 0x29u);
  /* 58cd80 rep stosd dword ptr es:[edi], eax */ while (ecx) { ST32(edi, eax); edi += 4; ecx--; }
  /* 58cd82 stosw word ptr es:[edi], ax */ ST16(edi, (eax & 0xffffu)); edi += 2;
  /* 58cd84 lea ecx, [ebp + 0x20] */ ecx = (uint32_t)(ebp + 0x20u);
  /* 58cd87 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58cd88 stosb byte ptr es:[edi], al */ ST8(edi, (eax & 0xffu)); edi += 1;
  /* 58cd89 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58cd8a lea eax, [esp + 0x30] */ eax = (uint32_t)(esp + 0x30u);
  /* 58cd8e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58cd8f call dword ptr [0x86f30c] */ { uint32_t t = LD32((uint32_t)(0x86f30cu)); SYNC_OUT; rc_call(c, t, 0x58cd95u); SYNC_IN; }
  /* 58cd95 mov ecx, dword ptr [esi + 0x18] */ ecx = LD32((uint32_t)(esi + 0x18u));
  /* 58cd98 mov edi, dword ptr [ebp + 0x10] */ edi = LD32((uint32_t)(ebp + 0x10u));
  /* 58cd9b mov edx, dword ptr [ebp + 0x14] */ edx = LD32((uint32_t)(ebp + 0x14u));
  /* 58cd9e mov ebx, dword ptr [0x86f4c8] */ ebx = LD32((uint32_t)(0x86f4c8u));
  /* 58cda4 mov byte ptr [esp + 0x433], 0 */ ST8((uint32_t)(esp + 0x433u), 0x0u);
  /* 58cdac mov dword ptr [ecx + edi*4], edx */ ST32((uint32_t)(ecx + edi*4), edx);
  /* 58cdaf mov eax, dword ptr [esi + 0x18] */ eax = LD32((uint32_t)(esi + 0x18u));
  /* 58cdb2 mov ecx, dword ptr [eax + edi*4] */ ecx = LD32((uint32_t)(eax + edi*4));
  /* 58cdb5 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 58cdb7 mov dword ptr [ecx + 0x2c], edx */ ST32((uint32_t)(ecx + 0x2cu), edx);
  /* 58cdba mov eax, dword ptr [esi + 0x20] */ eax = LD32((uint32_t)(esi + 0x20u));
  /* 58cdbd mov cl, byte ptr [ebp + 0x18] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ebp + 0x18u))) & 0xffu) << 0);
  /* 58cdc0 mov byte ptr [edi + eax], cl */ ST8((uint32_t)(edi + eax), (ecx & 0xffu));
  /* 58cdc3 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 58cdc5 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58cdc8 lea eax, [esp + 0xc] */ eax = (uint32_t)(esp + 0xcu);
  /* 58cdcc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58cdcd push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58cdce push 0x1307 */ { uint32_t v = 0x1307u; esp -= 4; ST32(esp, v); }
  /* 58cdd3 lea edx, [esp + 0x34] */ edx = (uint32_t)(esp + 0x34u);
  /* 58cdd7 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58cdd8 mov dword ptr [esp + 0x1c], 3 */ ST32((uint32_t)(esp + 0x1cu), 0x3u);
  /* 58cde0 mov dword ptr [esp + 0x30], 0xffffffff */ ST32((uint32_t)(esp + 0x30u), 0xffffffffu);
  /* 58cde8 mov dword ptr [esp + 0x28], edx */ ST32((uint32_t)(esp + 0x28u), edx);
  /* 58cdec call ebx */ { uint32_t t = ebx; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58cdeeu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58cdee test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58cdf0 jne 0x58cdfe */ if (!zf) { goto L_58cdfe; }
  /* 58cdf2 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 58cdf4 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58cdf5 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58cdf6 push 0x130c */ { uint32_t v = 0x130cu; esp -= 4; ST32(esp, v); }
  /* 58cdfb push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58cdfc call ebx */ { uint32_t t = ebx; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58cdfeu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_58cdfe:
  /* 58cdfe pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58cdff pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58ce00 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 58ce01 mov esp, ebp */ esp = ebp;
  /* 58ce03 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 58ce04 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x58cd20u); RC_RETCHK(ebp, 0x58cd20u); RC_RETCHK(esi, 0x58cd20u); RC_RETCHK(edi, 0x58cd20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58ce10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10635);
  /* 58ce10 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 58ce14 mov ecx, dword ptr [ecx + 0x28] */ ecx = LD32((uint32_t)(ecx + 0x28u));
  /* 58ce17 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58ce19 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58ce1b push 0x130b */ { uint32_t v = 0x130bu; esp -= 4; ST32(esp, v); }
  /* 58ce20 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58ce21 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58ce22 call dword ptr [0x86f480] */ { uint32_t t = LD32((uint32_t)(0x86f480u)); SYNC_OUT; rc_call(c, t, 0x58ce28u); SYNC_IN; }
  /* 58ce28 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58ce29 call dword ptr [0x86f4c8] */ { uint32_t t = LD32((uint32_t)(0x86f4c8u)); SYNC_OUT; rc_call(c, t, 0x58ce2fu); SYNC_IN; }
  /* 58ce2f ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58ce40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10636);
  /* 58ce40 mov eax, dword ptr [ecx + 0x14] */ eax = LD32((uint32_t)(ecx + 0x14u));
  /* 58ce43 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58ce46 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58ce48 je 0x58cf92 */ if (zf) { goto L_58cf92; }
  /* 58ce4e mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 58ce50 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58ce52 je 0x58cf92 */ if (zf) { goto L_58cf92; }
  /* 58ce58 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 58ce5c lea esp, [esp] */ esp = (uint32_t)(esp);
L_58ce60:
  /* 58ce60 cmp dword ptr [eax], ecx */ { uint32_t A = (uint32_t)(eax); uint32_t a = LD32(A), b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58ce62 je 0x58ce71 */ if (zf) { goto L_58ce71; }
  /* 58ce64 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 58ce67 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58ce69 jne 0x58ce60 */ if (!zf) { BARRIER; goto L_58ce60; }
  /* 58ce6b add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58ce6e ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58ce71:
  /* 58ce71 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58ce72 mov esi, dword ptr [eax + 4] */ esi = LD32((uint32_t)(eax + 0x4u));
  /* 58ce75 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58ce77 je 0x58cf91 */ if (zf) { goto L_58cf91; }
  /* 58ce7d mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 58ce80 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58ce82 je 0x58ce90 */ if (zf) { goto L_58ce90; }
  /* 58ce84 mov al, byte ptr [ecx + 4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x4u))) & 0xffu) << 0);
  /* 58ce87 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 58ce89 je 0x58ce90 */ if (zf) { goto L_58ce90; }
  /* 58ce8b mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 58ce8d call dword ptr [eax + 8] */ { uint32_t t = LD32((uint32_t)(eax + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58ce90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_58ce90:
  /* 58ce90 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 58ce92 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 58ce93 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 58ce94 mov ebp, dword ptr [0x86f4c8] */ ebp = LD32((uint32_t)(0x86f4c8u));
  /* 58ce9a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58ce9c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58ce9e push 0x130b */ { uint32_t v = 0x130bu; esp -= 4; ST32(esp, v); }
  /* 58cea3 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58cea4 call ebp */ { uint32_t t = ebp; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58cea6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58cea6 mov edx, dword ptr [esi + 0x18] */ edx = LD32((uint32_t)(esi + 0x18u));
  /* 58cea9 mov ebx, eax */ ebx = eax;
  /* 58ceab mov eax, dword ptr [edx + ebx*4] */ eax = LD32((uint32_t)(edx + ebx*4));
  /* 58ceae test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58ceb0 mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 58ceb3 je 0x58cf86 */ if (zf) { goto L_58cf86; }
  /* 58ceb9 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 58cebb push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58cebc lea edi, [esi + 8] */ edi = (uint32_t)(esi + 0x8u);
  /* 58cebf push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58cec0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58cec1 call dword ptr [0x86f4f0] */ { uint32_t t = LD32((uint32_t)(0x86f4f0u)); SYNC_OUT; rc_call(c, t, 0x58cec7u); SYNC_IN; }
  /* 58cec7 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 58cec9 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58ceca push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58cecc push 0x1328 */ { uint32_t v = 0x1328u; esp -= 4; ST32(esp, v); }
  /* 58ced1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58ced2 call ebp */ { uint32_t t = ebp; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58ced4u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58ced4 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 58ced6 mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 58ced9 lea edx, [esp + 0x10] */ edx = (uint32_t)(esp + 0x10u);
  /* 58cedd mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 58cee1 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 58cee3 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58cee4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58cee5 mov dword ptr [esp + 0x1c], ecx */ ST32((uint32_t)(esp + 0x1cu), ecx);
  /* 58cee9 call dword ptr [0x86f4d8] */ { uint32_t t = LD32((uint32_t)(0x86f4d8u)); SYNC_OUT; rc_call(c, t, 0x58ceefu); SYNC_IN; }
  /* 58ceef mov ecx, dword ptr [esi + 0x20] */ ecx = LD32((uint32_t)(esi + 0x20u));
  /* 58cef2 test byte ptr [ebx + ecx], 1 */ { uint32_t A = (uint32_t)(ebx + ecx); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 58cef6 je 0x58cf0f */ if (zf) { goto L_58cf0f; }
  /* 58cef8 mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 58cefb mov edx, dword ptr [esi + 0x14] */ edx = LD32((uint32_t)(esi + 0x14u));
  /* 58cefe mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 58cf01 sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 58cf03 mov eax, dword ptr [esi + 0x10] */ eax = LD32((uint32_t)(esi + 0x10u));
  /* 58cf06 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58cf07 sub eax, dword ptr [edi] */ { uint32_t a = eax, b = LD32((uint32_t)(edi)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58cf09 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58cf0a call 0x5b0cb0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(11229)) { c->esp -= 4; ST32(c->esp, 0x58cf0fu); f_5b0cb0(c); RC_CHECKRET(0x58cf0fu, 0x5b0cb0u, 0x58cf0fu); } else rc_native(c, 0x5b0cb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
L_58cf0f:
  /* 58cf0f mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 58cf13 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 58cf17 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58cf18 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 58cf1b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58cf1c call 0x5b0bb0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11226)) { c->esp -= 4; ST32(c->esp, 0x58cf21u); f_5b0bb0(c); RC_CHECKRET(0x58cf21u, 0x5b0bb0u, 0x58cf21u); } else rc_native(c, 0x5b0bb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 58cf21 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 58cf24 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 58cf26 call dword ptr [edx + 4] */ { uint32_t t = LD32((uint32_t)(edx + 0x4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58cf29u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58cf29 mov eax, dword ptr [esi + 0x20] */ eax = LD32((uint32_t)(esi + 0x20u));
  /* 58cf2c test byte ptr [ebx + eax], 2 */ { uint32_t A = (uint32_t)(ebx + eax); uint32_t a = LD8(A), b = 0x2u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 58cf30 je 0x58cf85 */ if (zf) { goto L_58cf85; }
  /* 58cf32 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 58cf35 call 0x5b0c30 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(11227)) { c->esp -= 4; ST32(c->esp, 0x58cf3au); f_5b0c30(c); RC_CHECKRET(0x58cf3au, 0x5b0c30u, 0x58cf3au); } else rc_native(c, 0x5b0c30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 58cf3a mov ebx, dword ptr [edi] */ ebx = LD32((uint32_t)(edi));
  /* 58cf3c mov ecx, dword ptr [esi + 0x10] */ ecx = LD32((uint32_t)(esi + 0x10u));
  /* 58cf3f sub ecx, ebx */ { uint32_t a = ecx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 58cf41 mov ebx, dword ptr [esp + 0x10] */ ebx = LD32((uint32_t)(esp + 0x10u));
  /* 58cf45 sub ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 58cf47 mov eax, ecx */ eax = ecx;
  /* 58cf49 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 58cf4c cdq  */ edx = (int32_t)eax < 0 ? 0xffffffffu : 0;
  /* 58cf4d sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58cf4f sar eax, 1 */ { uint32_t a = eax, n = 0x1u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 58cf51 add ebx, eax */ { uint32_t a = ebx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 58cf53 mov dword ptr [esp + 0x10], ebx */ ST32((uint32_t)(esp + 0x10u), ebx);
  /* 58cf57 call 0x5b0c70 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(11228)) { c->esp -= 4; ST32(c->esp, 0x58cf5cu); f_5b0c70(c); RC_CHECKRET(0x58cf5cu, 0x5b0c70u, 0x58cf5cu); } else rc_native(c, 0x5b0c70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 58cf5c mov edx, dword ptr [esi + 0x14] */ edx = LD32((uint32_t)(esi + 0x14u));
  /* 58cf5f sub edx, dword ptr [esi + 0xc] */ { uint32_t a = edx, b = LD32((uint32_t)(esi + 0xcu)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 58cf62 sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 58cf64 mov eax, edx */ eax = edx;
  /* 58cf66 cdq  */ edx = (int32_t)eax < 0 ? 0xffffffffu : 0;
  /* 58cf67 sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58cf69 mov ecx, eax */ ecx = eax;
  /* 58cf6b mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 58cf6f sar ecx, 1 */ { uint32_t a = ecx, n = 0x1u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 58cf71 add eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58cf73 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 58cf77 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58cf78 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58cf79 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 58cf7c mov dword ptr [esp + 0x1c], eax */ ST32((uint32_t)(esp + 0x1cu), eax);
  /* 58cf80 call 0x5b0bb0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11226)) { c->esp -= 4; ST32(c->esp, 0x58cf85u); f_5b0bb0(c); RC_CHECKRET(0x58cf85u, 0x5b0bb0u, 0x58cf85u); } else rc_native(c, 0x5b0bb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
L_58cf85:
  /* 58cf85 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_58cf86:
  /* 58cf86 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 58cf88 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58cf89 call dword ptr [0x86f46c] */ { uint32_t t = LD32((uint32_t)(0x86f46cu)); SYNC_OUT; rc_call(c, t, 0x58cf8fu); SYNC_IN; }
  /* 58cf8f pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 58cf90 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_58cf91:
  /* 58cf91 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_58cf92:
  /* 58cf92 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58cf95 ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58cfa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10637);
  /* 58cfa0 mov ecx, dword ptr [ecx + 0x10] */ ecx = LD32((uint32_t)(ecx + 0x10u));
  /* 58cfa3 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58cfa5 je 0x58d02a */ if (zf) { goto L_58d02a; }
  /* 58cfab mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 58cfaf push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58cfb0 mov esi, dword ptr [ecx + 4] */ esi = LD32((uint32_t)(ecx + 0x4u));
  /* 58cfb3 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58cfb5 je 0x58cfbb */ if (zf) { goto L_58cfbb; }
  /* 58cfb7 cmp dword ptr [esi], edx */ { uint32_t A = (uint32_t)(esi); uint32_t a = LD32(A), b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58cfb9 je 0x58cfd5 */ if (zf) { goto L_58cfd5; }
L_58cfbb:
  /* 58cfbb mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 58cfbd test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58cfbf je 0x58d029 */ if (zf) { goto L_58d029; }
L_58cfc1:
  /* 58cfc1 cmp dword ptr [eax], edx */ { uint32_t A = (uint32_t)(eax); uint32_t a = LD32(A), b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58cfc3 je 0x58cfd0 */ if (zf) { goto L_58cfd0; }
  /* 58cfc5 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 58cfc8 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58cfca jne 0x58cfc1 */ if (!zf) { BARRIER; goto L_58cfc1; }
  /* 58cfcc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58cfcd ret 0xc */ c->target = LD32(esp); esp += 16; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58cfd0:
  /* 58cfd0 mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 58cfd3 mov esi, eax */ esi = eax;
L_58cfd5:
  /* 58cfd5 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58cfd7 je 0x58d029 */ if (zf) { goto L_58d029; }
  /* 58cfd9 mov eax, dword ptr [esi + 0x18] */ eax = LD32((uint32_t)(esi + 0x18u));
  /* 58cfdc mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 58cfdf mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 58cfe3 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58cfe4 push 0x2000 */ { uint32_t v = 0x2000u; esp -= 4; ST32(esp, v); }
  /* 58cfe9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58cfea push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58cfeb push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58cfed push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58cfee push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58cff0 call dword ptr [0x86f070] */ { uint32_t t = LD32((uint32_t)(0x86f070u)); SYNC_OUT; rc_call(c, t, 0x58cff6u); SYNC_IN; }
  /* 58cff6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58cff7 call dword ptr [0x86f448] */ { uint32_t t = LD32((uint32_t)(0x86f448u)); SYNC_OUT; rc_call(c, t, 0x58cffdu); SYNC_IN; }
  /* 58cffd mov edi, eax */ edi = eax;
  /* 58cfff test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58d001 je 0x58d028 */ if (zf) { goto L_58d028; }
  /* 58d003 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 58d006 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58d008 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58d009 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58d00a call dword ptr [0x86f024] */ { uint32_t t = LD32((uint32_t)(0x86f024u)); SYNC_OUT; rc_call(c, t, 0x58d010u); SYNC_IN; }
  /* 58d010 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58d012 jl 0x58d021 */ if ((sf!=of)) { goto L_58d021; }
  /* 58d014 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 58d018 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58d019 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58d01a mov ecx, esi */ ecx = esi;
  /* 58d01c call 0x5b0f00 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(11236)) { c->esp -= 4; ST32(c->esp, 0x58d021u); f_5b0f00(c); RC_CHECKRET(0x58d021u, 0x5b0f00u, 0x58d021u); } else rc_native(c, 0x5b0f00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi);
L_58d021:
  /* 58d021 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58d022 call dword ptr [0x86f044] */ { uint32_t t = LD32((uint32_t)(0x86f044u)); SYNC_OUT; rc_call(c, t, 0x58d028u); SYNC_IN; }
L_58d028:
  /* 58d028 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_58d029:
  /* 58d029 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_58d02a:
  /* 58d02a ret 0xc */ c->target = LD32(esp); esp += 16; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58d030(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10638);
  /* 58d030 mov ecx, dword ptr [ecx + 0x10] */ ecx = LD32((uint32_t)(ecx + 0x10u));
  /* 58d033 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58d035 je 0x58d0ba */ if (zf) { goto L_58d0ba; }
  /* 58d03b mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 58d03f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58d040 mov esi, dword ptr [ecx + 4] */ esi = LD32((uint32_t)(ecx + 0x4u));
  /* 58d043 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58d045 je 0x58d04b */ if (zf) { goto L_58d04b; }
  /* 58d047 cmp dword ptr [esi], edx */ { uint32_t A = (uint32_t)(esi); uint32_t a = LD32(A), b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58d049 je 0x58d065 */ if (zf) { goto L_58d065; }
L_58d04b:
  /* 58d04b mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 58d04d test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58d04f je 0x58d0b9 */ if (zf) { goto L_58d0b9; }
L_58d051:
  /* 58d051 cmp dword ptr [eax], edx */ { uint32_t A = (uint32_t)(eax); uint32_t a = LD32(A), b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58d053 je 0x58d060 */ if (zf) { goto L_58d060; }
  /* 58d055 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 58d058 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58d05a jne 0x58d051 */ if (!zf) { BARRIER; goto L_58d051; }
  /* 58d05c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58d05d ret 0xc */ c->target = LD32(esp); esp += 16; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58d060:
  /* 58d060 mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 58d063 mov esi, eax */ esi = eax;
L_58d065:
  /* 58d065 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58d067 je 0x58d0b9 */ if (zf) { goto L_58d0b9; }
  /* 58d069 mov eax, dword ptr [esi + 0x18] */ eax = LD32((uint32_t)(esi + 0x18u));
  /* 58d06c mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 58d06f mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 58d073 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58d074 push 0x2010 */ { uint32_t v = 0x2010u; esp -= 4; ST32(esp, v); }
  /* 58d079 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58d07a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58d07b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58d07d push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58d07e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58d080 call dword ptr [0x86f070] */ { uint32_t t = LD32((uint32_t)(0x86f070u)); SYNC_OUT; rc_call(c, t, 0x58d086u); SYNC_IN; }
  /* 58d086 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58d087 call dword ptr [0x86f448] */ { uint32_t t = LD32((uint32_t)(0x86f448u)); SYNC_OUT; rc_call(c, t, 0x58d08du); SYNC_IN; }
  /* 58d08d mov edi, eax */ edi = eax;
  /* 58d08f test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58d091 je 0x58d0b8 */ if (zf) { goto L_58d0b8; }
  /* 58d093 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 58d096 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58d098 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58d099 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58d09a call dword ptr [0x86f024] */ { uint32_t t = LD32((uint32_t)(0x86f024u)); SYNC_OUT; rc_call(c, t, 0x58d0a0u); SYNC_IN; }
  /* 58d0a0 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58d0a2 jl 0x58d0b1 */ if ((sf!=of)) { goto L_58d0b1; }
  /* 58d0a4 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 58d0a8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58d0a9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58d0aa mov ecx, esi */ ecx = esi;
  /* 58d0ac call 0x5b0f00 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(11236)) { c->esp -= 4; ST32(c->esp, 0x58d0b1u); f_5b0f00(c); RC_CHECKRET(0x58d0b1u, 0x5b0f00u, 0x58d0b1u); } else rc_native(c, 0x5b0f00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi);
L_58d0b1:
  /* 58d0b1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58d0b2 call dword ptr [0x86f044] */ { uint32_t t = LD32((uint32_t)(0x86f044u)); SYNC_OUT; rc_call(c, t, 0x58d0b8u); SYNC_IN; }
L_58d0b8:
  /* 58d0b8 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_58d0b9:
  /* 58d0b9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_58d0ba:
  /* 58d0ba ret 0xc */ c->target = LD32(esp); esp += 16; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58d0c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10639);
  /* 58d0c0 mov ecx, dword ptr [ecx + 0x10] */ ecx = LD32((uint32_t)(ecx + 0x10u));
  /* 58d0c3 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58d0c5 je 0x58d138 */ if (zf) { goto L_58d138; }
  /* 58d0c7 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 58d0ca test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58d0cc mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 58d0d0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58d0d1 je 0x58d0d7 */ if (zf) { goto L_58d0d7; }
  /* 58d0d3 cmp dword ptr [eax], edx */ { uint32_t A = (uint32_t)(eax); uint32_t a = LD32(A), b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58d0d5 je 0x58d0f2 */ if (zf) { goto L_58d0f2; }
L_58d0d7:
  /* 58d0d7 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 58d0d9 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58d0db je 0x58d137 */ if (zf) { goto L_58d137; }
  /* 58d0dd lea ecx, [ecx] */ ecx = (uint32_t)(ecx);
L_58d0e0:
  /* 58d0e0 cmp dword ptr [eax], edx */ { uint32_t A = (uint32_t)(eax); uint32_t a = LD32(A), b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58d0e2 je 0x58d0ef */ if (zf) { goto L_58d0ef; }
  /* 58d0e4 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 58d0e7 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58d0e9 jne 0x58d0e0 */ if (!zf) { BARRIER; goto L_58d0e0; }
  /* 58d0eb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58d0ec ret 8 */ c->target = LD32(esp); esp += 12; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58d0ef:
  /* 58d0ef mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
L_58d0f2:
  /* 58d0f2 mov esi, eax */ esi = eax;
  /* 58d0f4 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58d0f6 je 0x58d137 */ if (zf) { goto L_58d137; }
  /* 58d0f8 mov ecx, dword ptr [esi + 0x10] */ ecx = LD32((uint32_t)(esi + 0x10u));
  /* 58d0fb xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58d0fd test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58d0ff push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58d100 mov edi, dword ptr [esp + 0x10] */ edi = LD32((uint32_t)(esp + 0x10u));
  /* 58d104 jle 0x58d123 */ if ((zf|(sf!=of))) { goto L_58d123; }
  /* 58d106 mov edx, dword ptr [esi + 0xc] */ edx = LD32((uint32_t)(esi + 0xcu));
  /* 58d109 lea esp, [esp] */ esp = (uint32_t)(esp);
L_58d110:
  /* 58d110 cmp dword ptr [edx], edi */ { uint32_t A = (uint32_t)(edx); uint32_t a = LD32(A), b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58d112 je 0x58d11e */ if (zf) { goto L_58d11e; }
  /* 58d114 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58d115 add edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 58d118 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58d11a jl 0x58d110 */ if ((sf!=of)) { BARRIER; goto L_58d110; }
  /* 58d11c jmp 0x58d123 */ goto L_58d123;
L_58d11e:
  /* 58d11e cmp eax, -1 */ { uint32_t a = eax, b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58d121 je 0x58d136 */ if (zf) { goto L_58d136; }
  goto L_58d123;
L_58d123:
  /* 58d123 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58d124 mov ecx, esi */ ecx = esi;
  /* 58d126 call 0x5b0fb0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11237)) { c->esp -= 4; ST32(c->esp, 0x58d12bu); f_5b0fb0(c); RC_CHECKRET(0x58d12bu, 0x5b0fb0u, 0x58d12bu); } else rc_native(c, 0x5b0fb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 58d12b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58d12c mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 58d12f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58d130 call dword ptr [0x86f020] */ { uint32_t t = LD32((uint32_t)(0x86f020u)); SYNC_OUT; rc_call(c, t, 0x58d136u); SYNC_IN; }
L_58d136:
  /* 58d136 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_58d137:
  /* 58d137 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_58d138:
  /* 58d138 ret 8 */ c->target = LD32(esp); esp += 12; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58d140(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10640);
  /* 58d140 mov ecx, dword ptr [ecx + 0x10] */ ecx = LD32((uint32_t)(ecx + 0x10u));
  /* 58d143 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58d145 je 0x58d1a3 */ if (zf) { goto L_58d1a3; }
  /* 58d147 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 58d14b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58d14c mov esi, dword ptr [ecx + 4] */ esi = LD32((uint32_t)(ecx + 0x4u));
  /* 58d14f test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58d151 je 0x58d157 */ if (zf) { goto L_58d157; }
  /* 58d153 cmp dword ptr [esi], edx */ { uint32_t A = (uint32_t)(esi); uint32_t a = LD32(A), b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58d155 je 0x58d174 */ if (zf) { goto L_58d174; }
L_58d157:
  /* 58d157 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 58d159 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58d15b je 0x58d1a2 */ if (zf) { goto L_58d1a2; }
  /* 58d15d lea ecx, [ecx] */ ecx = (uint32_t)(ecx);
L_58d160:
  /* 58d160 cmp dword ptr [eax], edx */ { uint32_t A = (uint32_t)(eax); uint32_t a = LD32(A), b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58d162 je 0x58d16f */ if (zf) { goto L_58d16f; }
  /* 58d164 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 58d167 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58d169 jne 0x58d160 */ if (!zf) { BARRIER; goto L_58d160; }
  /* 58d16b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58d16c ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58d16f:
  /* 58d16f mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 58d172 mov esi, eax */ esi = eax;
L_58d174:
  /* 58d174 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58d176 je 0x58d1a2 */ if (zf) { goto L_58d1a2; }
  /* 58d178 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 58d17b push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 58d17d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58d17e call dword ptr [0x86f020] */ { uint32_t t = LD32((uint32_t)(0x86f020u)); SYNC_OUT; rc_call(c, t, 0x58d184u); SYNC_IN; }
  /* 58d184 mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 58d187 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58d189 je 0x58d1a2 */ if (zf) { goto L_58d1a2; }
  /* 58d18b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58d18c call 0x82209a */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26263)) { c->esp -= 4; ST32(c->esp, 0x58d191u); f_82209a(c); RC_CHECKRET(0x58d191u, 0x82209au, 0x58d191u); } else rc_native(c, 0x82209au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 58d191 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58d194 mov dword ptr [esi + 0xc], 0 */ ST32((uint32_t)(esi + 0xcu), 0x0u);
  /* 58d19b mov dword ptr [esi + 0x10], 0 */ ST32((uint32_t)(esi + 0x10u), 0x0u);
L_58d1a2:
  /* 58d1a2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_58d1a3:
  /* 58d1a3 ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58d1b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10641);
  /* 58d1b0 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 58d1b4 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 58d1b8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58d1b9 push 0x2000 */ { uint32_t v = 0x2000u; esp -= 4; ST32(esp, v); }
  /* 58d1be push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58d1bf mov esi, ecx */ esi = ecx;
  /* 58d1c1 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 58d1c5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58d1c6 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58d1c8 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58d1c9 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58d1cb call dword ptr [0x86f070] */ { uint32_t t = LD32((uint32_t)(0x86f070u)); SYNC_OUT; rc_call(c, t, 0x58d1d1u); SYNC_IN; }
  /* 58d1d1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58d1d2 call dword ptr [0x86f448] */ { uint32_t t = LD32((uint32_t)(0x86f448u)); SYNC_OUT; rc_call(c, t, 0x58d1d8u); SYNC_IN; }
  /* 58d1d8 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58d1da je 0x58d20b */ if (zf) { goto L_58d20b; }
  /* 58d1dc mov ecx, dword ptr [esi + 0x28] */ ecx = LD32((uint32_t)(esi + 0x28u));
  /* 58d1df push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58d1e0 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 58d1e4 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58d1e6 push 0x172 */ { uint32_t v = 0x172u; esp -= 4; ST32(esp, v); }
  /* 58d1eb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58d1ec push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58d1ed call dword ptr [0x86f480] */ { uint32_t t = LD32((uint32_t)(0x86f480u)); SYNC_OUT; rc_call(c, t, 0x58d1f3u); SYNC_IN; }
  /* 58d1f3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58d1f4 call dword ptr [0x86f4c8] */ { uint32_t t = LD32((uint32_t)(0x86f4c8u)); SYNC_OUT; rc_call(c, t, 0x58d1fau); SYNC_IN; }
  /* 58d1fa test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58d1fc je 0x58d205 */ if (zf) { goto L_58d205; }
  /* 58d1fe push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58d1ff call dword ptr [0x86f044] */ { uint32_t t = LD32((uint32_t)(0x86f044u)); SYNC_OUT; rc_call(c, t, 0x58d205u); SYNC_IN; }
L_58d205:
  /* 58d205 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 58d207 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58d208 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(esi, 0x58d1b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58d20b:
  /* 58d20b xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 58d20d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58d20e ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(esi, 0x58d1b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58d220(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10642);
  /* 58d220 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 58d224 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 58d228 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58d229 push 0x2010 */ { uint32_t v = 0x2010u; esp -= 4; ST32(esp, v); }
  /* 58d22e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58d22f mov esi, ecx */ esi = ecx;
  /* 58d231 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 58d235 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58d236 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58d238 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58d239 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58d23b call dword ptr [0x86f070] */ { uint32_t t = LD32((uint32_t)(0x86f070u)); SYNC_OUT; rc_call(c, t, 0x58d241u); SYNC_IN; }
  /* 58d241 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58d242 call dword ptr [0x86f448] */ { uint32_t t = LD32((uint32_t)(0x86f448u)); SYNC_OUT; rc_call(c, t, 0x58d248u); SYNC_IN; }
  /* 58d248 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58d24a je 0x58d27b */ if (zf) { goto L_58d27b; }
  /* 58d24c mov ecx, dword ptr [esi + 0x28] */ ecx = LD32((uint32_t)(esi + 0x28u));
  /* 58d24f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58d250 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 58d254 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58d256 push 0x172 */ { uint32_t v = 0x172u; esp -= 4; ST32(esp, v); }
  /* 58d25b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58d25c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58d25d call dword ptr [0x86f480] */ { uint32_t t = LD32((uint32_t)(0x86f480u)); SYNC_OUT; rc_call(c, t, 0x58d263u); SYNC_IN; }
  /* 58d263 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58d264 call dword ptr [0x86f4c8] */ { uint32_t t = LD32((uint32_t)(0x86f4c8u)); SYNC_OUT; rc_call(c, t, 0x58d26au); SYNC_IN; }
  /* 58d26a test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58d26c je 0x58d275 */ if (zf) { goto L_58d275; }
  /* 58d26e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58d26f call dword ptr [0x86f044] */ { uint32_t t = LD32((uint32_t)(0x86f044u)); SYNC_OUT; rc_call(c, t, 0x58d275u); SYNC_IN; }
L_58d275:
  /* 58d275 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 58d277 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58d278 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(esi, 0x58d220u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58d27b:
  /* 58d27b xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 58d27d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58d27e ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(esi, 0x58d220u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58d290(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10643);
  /* 58d290 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58d291 mov esi, ecx */ esi = ecx;
  /* 58d293 mov eax, dword ptr [esi + 0x28] */ eax = LD32((uint32_t)(esi + 0x28u));
  /* 58d296 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58d297 mov edi, dword ptr [0x86f478] */ edi = LD32((uint32_t)(0x86f478u));
  /* 58d29d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58d29e call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58d2a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58d2a0 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58d2a2 jne 0x58d2c0 */ if (!zf) { goto L_58d2c0; }
  /* 58d2a4 mov ecx, dword ptr [esi + 0x34] */ ecx = LD32((uint32_t)(esi + 0x34u));
  /* 58d2a7 mov edx, dword ptr [esi + 0x2c] */ edx = LD32((uint32_t)(esi + 0x2cu));
  /* 58d2aa push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58d2ab movzx eax, word ptr [esi + 0x30] */ eax = (LD16((uint32_t)(esi + 0x30u)) & 0xffffffffu);
  /* 58d2af push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58d2b0 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58d2b1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58d2b2 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58d2b4 call dword ptr [0x86f444] */ { uint32_t t = LD32((uint32_t)(0x86f444u)); SYNC_OUT; rc_call(c, t, 0x58d2bau); SYNC_IN; }
  /* 58d2ba push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58d2bb mov dword ptr [esi + 0x28], eax */ ST32((uint32_t)(esi + 0x28u), eax);
  /* 58d2be call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58d2c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_58d2c0:
  /* 58d2c0 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58d2c1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58d2c2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x58d290u); RC_RETCHK(edi, 0x58d290u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58d2d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10644);
  /* 58d2d0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 58d2d1 mov ebx, dword ptr [0x86f478] */ ebx = LD32((uint32_t)(0x86f478u));
  /* 58d2d7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58d2d8 mov esi, ecx */ esi = ecx;
  /* 58d2da mov al, byte ptr [esi + 4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x4u))) & 0xffu) << 0);
  /* 58d2dd test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 58d2df jne 0x58d38e */ if (!zf) { goto L_58d38e; }
  /* 58d2e5 mov eax, dword ptr [esi + 0x28] */ eax = LD32((uint32_t)(esi + 0x28u));
  /* 58d2e8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58d2e9 call ebx */ { uint32_t t = ebx; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58d2ebu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58d2eb test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58d2ed jne 0x58d30b */ if (!zf) { goto L_58d30b; }
  /* 58d2ef mov ecx, dword ptr [esi + 0x34] */ ecx = LD32((uint32_t)(esi + 0x34u));
  /* 58d2f2 mov edx, dword ptr [esi + 0x2c] */ edx = LD32((uint32_t)(esi + 0x2cu));
  /* 58d2f5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58d2f6 movzx eax, word ptr [esi + 0x30] */ eax = (LD16((uint32_t)(esi + 0x30u)) & 0xffffffffu);
  /* 58d2fa push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58d2fb push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58d2fc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58d2fd push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58d2ff call dword ptr [0x86f444] */ { uint32_t t = LD32((uint32_t)(0x86f444u)); SYNC_OUT; rc_call(c, t, 0x58d305u); SYNC_IN; }
  /* 58d305 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58d306 mov dword ptr [esi + 0x28], eax */ ST32((uint32_t)(esi + 0x28u), eax);
  /* 58d309 call ebx */ { uint32_t t = ebx; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58d30bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_58d30b:
  /* 58d30b mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 58d30d mov ecx, esi */ ecx = esi;
  /* 58d30f mov byte ptr [esi + 4], 1 */ ST8((uint32_t)(esi + 0x4u), 0x1u);
  /* 58d313 call dword ptr [edx + 0x10] */ { uint32_t t = LD32((uint32_t)(edx + 0x10u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58d316u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58d316 mov eax, dword ptr [esi + 0x28] */ eax = LD32((uint32_t)(esi + 0x28u));
  /* 58d319 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58d31a call ebx */ { uint32_t t = ebx; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58d31cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58d31c test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58d31e je 0x58d38e */ if (zf) { goto L_58d38e; }
  /* 58d320 mov ecx, dword ptr [esi + 0x1c] */ ecx = LD32((uint32_t)(esi + 0x1cu));
  /* 58d323 mov eax, dword ptr [esi + 0x18] */ eax = LD32((uint32_t)(esi + 0x18u));
  /* 58d326 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58d327 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58d328 mov ecx, esi */ ecx = esi;
  /* 58d32a call 0x5b0bb0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11226)) { c->esp -= 4; ST32(c->esp, 0x58d32fu); f_5b0bb0(c); RC_CHECKRET(0x58d32fu, 0x5b0bb0u, 0x58d32fu); } else rc_native(c, 0x5b0bb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 58d32f mov eax, dword ptr [esi + 0x20] */ eax = LD32((uint32_t)(esi + 0x20u));
  /* 58d332 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58d334 jg 0x58d340 */ if (!(zf|(sf!=of))) { goto L_58d340; }
  /* 58d336 mov ecx, esi */ ecx = esi;
  /* 58d338 call 0x5b0c30 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(11227)) { c->esp -= 4; ST32(c->esp, 0x58d33du); f_5b0c30(c); RC_CHECKRET(0x58d33du, 0x5b0c30u, 0x58d33du); } else rc_native(c, 0x5b0c30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 58d33d mov dword ptr [esi + 0x20], eax */ ST32((uint32_t)(esi + 0x20u), eax);
L_58d340:
  /* 58d340 mov eax, dword ptr [esi + 0x24] */ eax = LD32((uint32_t)(esi + 0x24u));
  /* 58d343 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58d345 jg 0x58d351 */ if (!(zf|(sf!=of))) { goto L_58d351; }
  /* 58d347 mov ecx, esi */ ecx = esi;
  /* 58d349 call 0x5b0c70 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(11228)) { c->esp -= 4; ST32(c->esp, 0x58d34eu); f_5b0c70(c); RC_CHECKRET(0x58d34eu, 0x5b0c70u, 0x58d34eu); } else rc_native(c, 0x5b0c70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 58d34e mov dword ptr [esi + 0x24], eax */ ST32((uint32_t)(esi + 0x24u), eax);
L_58d351:
  /* 58d351 mov ecx, dword ptr [esi + 0x24] */ ecx = LD32((uint32_t)(esi + 0x24u));
  /* 58d354 mov edx, dword ptr [esi + 0x20] */ edx = LD32((uint32_t)(esi + 0x20u));
  /* 58d357 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58d358 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58d359 mov ecx, esi */ ecx = esi;
  /* 58d35b call 0x5b0cb0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(11229)) { c->esp -= 4; ST32(c->esp, 0x58d360u); f_5b0cb0(c); RC_CHECKRET(0x58d360u, 0x5b0cb0u, 0x58d360u); } else rc_native(c, 0x5b0cb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 58d360 mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 58d363 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58d365 je 0x58d382 */ if (zf) { goto L_58d382; }
  /* 58d367 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58d368 mov edi, dword ptr [eax] */ edi = LD32((uint32_t)(eax));
  /* 58d36a test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58d36c je 0x58d381 */ if (zf) { goto L_58d381; }
  /* 58d36e mov edi, edi */ edi = edi;
L_58d370:
  /* 58d370 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 58d372 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58d373 mov ecx, esi */ ecx = esi;
  /* 58d375 call 0x58ce40 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(10636)) { c->esp -= 4; ST32(c->esp, 0x58d37au); f_58ce40(c); RC_CHECKRET(0x58d37au, 0x58ce40u, 0x58d37au); } else rc_native(c, 0x58ce40u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 58d37a mov edi, dword ptr [edi + 8] */ edi = LD32((uint32_t)(edi + 0x8u));
  /* 58d37d test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58d37f jne 0x58d370 */ if (!zf) { BARRIER; goto L_58d370; }
L_58d381:
  /* 58d381 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_58d382:
  /* 58d382 mov ecx, dword ptr [esi + 0x28] */ ecx = LD32((uint32_t)(esi + 0x28u));
  /* 58d385 push 5 */ { uint32_t v = 0x5u; esp -= 4; ST32(esp, v); }
  /* 58d387 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58d388 call dword ptr [0x86f474] */ { uint32_t t = LD32((uint32_t)(0x86f474u)); SYNC_OUT; rc_call(c, t, 0x58d38eu); SYNC_IN; }
L_58d38e:
  /* 58d38e mov edx, dword ptr [esi + 0x28] */ edx = LD32((uint32_t)(esi + 0x28u));
  /* 58d391 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58d392 call ebx */ { uint32_t t = ebx; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58d394u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58d394 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58d396 je 0x58d3b6 */ if (zf) { goto L_58d3b6; }
  /* 58d398 mov eax, dword ptr [esi + 0x28] */ eax = LD32((uint32_t)(esi + 0x28u));
  /* 58d39b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58d39c call dword ptr [0x86f46c] */ { uint32_t t = LD32((uint32_t)(0x86f46cu)); SYNC_OUT; rc_call(c, t, 0x58d3a2u); SYNC_IN; }
  /* 58d3a2 mov ecx, dword ptr [esi + 0x28] */ ecx = LD32((uint32_t)(esi + 0x28u));
  /* 58d3a5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58d3a6 call dword ptr [0x86f43c] */ { uint32_t t = LD32((uint32_t)(0x86f43cu)); SYNC_OUT; rc_call(c, t, 0x58d3acu); SYNC_IN; }
  /* 58d3ac mov edx, dword ptr [esi + 0x28] */ edx = LD32((uint32_t)(esi + 0x28u));
  /* 58d3af push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58d3b0 call dword ptr [0x86f440] */ { uint32_t t = LD32((uint32_t)(0x86f440u)); SYNC_OUT; rc_call(c, t, 0x58d3b6u); SYNC_IN; }
L_58d3b6:
  /* 58d3b6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58d3b7 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 58d3b8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x58d2d0u); RC_RETCHK(esi, 0x58d2d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58d3c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10645);
  /* 58d3c0 mov al, byte ptr [ecx + 4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x4u))) & 0xffu) << 0);
  /* 58d3c3 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 58d3c5 je 0x58d3d1 */ if (zf) { goto L_58d3d1; }
  /* 58d3c7 mov eax, dword ptr [ecx + 0x28] */ eax = LD32((uint32_t)(ecx + 0x28u));
  /* 58d3ca push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58d3cb call dword ptr [0x86f46c] */ { uint32_t t = LD32((uint32_t)(0x86f46cu)); SYNC_OUT; rc_call(c, t, 0x58d3d1u); SYNC_IN; }
L_58d3d1:
  /* 58d3d1 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58d3e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10646);
  /* 58d3e0 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 58d3e1 mov ebp, esp */ ebp = esp;
  /* 58d3e3 and esp, 0xfffffff8 */ { uint32_t a = esp, b = 0xfffffff8u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58d3e6 sub esp, 0x124 */ { uint32_t a = esp, b = 0x124u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58d3ec mov eax, dword ptr [ebp + 0xc] */ eax = LD32((uint32_t)(ebp + 0xcu));
  /* 58d3ef push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 58d3f0 mov ebx, ecx */ ebx = ecx;
  /* 58d3f2 cmp eax, dword ptr [0x922a34] */ { uint32_t a = eax, b = LD32((uint32_t)(0x922a34u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58d3f8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58d3f9 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58d3fa jne 0x58d416 */ if (!zf) { goto L_58d416; }
  /* 58d3fc mov eax, 0x20a */ eax = 0x20au;
L_58d401:
  /* 58d401 add eax, 0xfffffdfd */ { uint32_t a = eax, b = 0xfffffdfdu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58d406 cmp eax, 7 */ { uint32_t a = eax, b = 0x7u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58d409 ja 0x58d8f7 */ if (!(cf|zf)) { goto L_58d8f7; }
  /* 58d40f jmp dword ptr [eax*4 + 0x58d904] */ { uint32_t t = LD32((uint32_t)(eax*4 + 0x58d904u)); switch (t) { case 0x58d44eu: goto L_58d44e; case 0x58d46bu: goto L_58d46b; case 0x58d48eu: goto L_58d48e; case 0x58d4a0u: goto L_58d4a0; case 0x58d863u: goto L_58d863; case 0x58d896u: goto L_58d896; case 0x58d8bau: goto L_58d8ba; case 0x58d8deu: goto L_58d8de; case 0x58d8f7u: goto L_58d8f7; default: break; } SYNC_OUT; rc_jmp(c, t, 0x58d40fu); return; }
L_58d416:
  /* 58d416 cmp eax, 0x202 */ { uint32_t a = eax, b = 0x202u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58d41b ja 0x58d401 */ if (!(cf|zf)) { BARRIER; goto L_58d401; }
  /* 58d41d je 0x58d8ba */ if (zf) { goto L_58d8ba; }
  /* 58d423 cmp eax, 0x111 */ { uint32_t a = eax, b = 0x111u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58d428 ja 0x58d64a */ if (!(cf|zf)) { goto L_58d64a; }
  /* 58d42e je 0x58d5d3 */ if (zf) { goto L_58d5d3; }
  /* 58d434 add eax, -3 */ { uint32_t a = eax, b = 0xfffffffdu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58d437 cmp eax, 0x4b */ { uint32_t a = eax, b = 0x4bu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58d43a ja 0x58d8f7 */ if (!(cf|zf)) { goto L_58d8f7; }
  /* 58d440 movzx eax, byte ptr [eax + 0x58d938] */ eax = (LD8((uint32_t)(eax + 0x58d938u)) & 0xffffffffu);
  /* 58d447 jmp dword ptr [eax*4 + 0x58d924] */ { uint32_t t = LD32((uint32_t)(eax*4 + 0x58d924u)); switch (t) { case 0x58d44eu: goto L_58d44e; case 0x58d46bu: goto L_58d46b; case 0x58d48eu: goto L_58d48e; case 0x58d4a0u: goto L_58d4a0; case 0x58d8f7u: goto L_58d8f7; default: break; } SYNC_OUT; rc_jmp(c, t, 0x58d447u); return; }
L_58d5d3:
  /* 58d5d3 mov ecx, dword ptr [ebp + 0x10] */ ecx = LD32((uint32_t)(ebp + 0x10u));
  /* 58d5d6 mov eax, ecx */ eax = ecx;
  /* 58d5d8 shr eax, 0x10 */ { uint32_t a = eax, n = 0x10u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 58d5db dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58d5dc je 0x58d634 */ if (zf) { goto L_58d634; }
  /* 58d5de dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58d5df je 0x58d61e */ if (zf) { goto L_58d61e; }
  /* 58d5e1 cmp cx, 2 */ { uint32_t a = (ecx & 0xffffu), b = 0x2u, r; r = (a - b) & 0xffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 15) & 1); zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); }
  /* 58d5e5 je 0x58d608 */ if (zf) { goto L_58d608; }
  /* 58d5e7 mov eax, dword ptr [ebp + 0x14] */ eax = LD32((uint32_t)(ebp + 0x14u));
  /* 58d5ea test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58d5ec je 0x58d608 */ if (zf) { goto L_58d608; }
  /* 58d5ee mov esi, dword ptr [ebx] */ esi = LD32((uint32_t)(ebx));
  /* 58d5f0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58d5f1 call dword ptr [0x86f450] */ { uint32_t t = LD32((uint32_t)(0x86f450u)); SYNC_OUT; rc_call(c, t, 0x58d5f7u); SYNC_IN; }
  /* 58d5f7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58d5f8 mov ecx, ebx */ ecx = ebx;
  /* 58d5fa call dword ptr [esi + 0x44] */ { uint32_t t = LD32((uint32_t)(esi + 0x44u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58d5fdu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58d5fd mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 58d5ff pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58d600 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58d601 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 58d602 mov esp, ebp */ esp = ebp;
  /* 58d604 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 58d605 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x58d3e0u); RC_RETCHK(ebp, 0x58d3e0u); RC_RETCHK(esi, 0x58d3e0u); RC_RETCHK(edi, 0x58d3e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58d608:
  /* 58d608 mov edx, dword ptr [ebx] */ edx = LD32((uint32_t)(ebx));
  /* 58d60a movzx eax, cx */ eax = ((ecx & 0xffffu) & 0xffffffffu);
  /* 58d60d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58d60e mov ecx, ebx */ ecx = ebx;
  /* 58d610 call dword ptr [edx + 0x44] */ { uint32_t t = LD32((uint32_t)(edx + 0x44u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58d613u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58d613 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 58d615 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58d616 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58d617 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 58d618 mov esp, ebp */ esp = ebp;
  /* 58d61a pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 58d61b ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x58d3e0u); RC_RETCHK(ebp, 0x58d3e0u); RC_RETCHK(esi, 0x58d3e0u); RC_RETCHK(edi, 0x58d3e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58d61e:
  /* 58d61e mov edx, dword ptr [ebx] */ edx = LD32((uint32_t)(ebx));
  /* 58d620 movzx eax, cx */ eax = ((ecx & 0xffffu) & 0xffffffffu);
  /* 58d623 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58d624 mov ecx, ebx */ ecx = ebx;
  /* 58d626 call dword ptr [edx + 0x28] */ { uint32_t t = LD32((uint32_t)(edx + 0x28u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58d629u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58d629 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 58d62b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58d62c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58d62d pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 58d62e mov esp, ebp */ esp = ebp;
  /* 58d630 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 58d631 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x58d3e0u); RC_RETCHK(ebp, 0x58d3e0u); RC_RETCHK(esi, 0x58d3e0u); RC_RETCHK(edi, 0x58d3e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58d634:
  /* 58d634 mov edx, dword ptr [ebx] */ edx = LD32((uint32_t)(ebx));
  /* 58d636 movzx eax, cx */ eax = ((ecx & 0xffffu) & 0xffffffffu);
  /* 58d639 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58d63a mov ecx, ebx */ ecx = ebx;
  /* 58d63c call dword ptr [edx + 0x30] */ { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58d63fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58d63f mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 58d641 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58d642 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58d643 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 58d644 mov esp, ebp */ esp = ebp;
  /* 58d646 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 58d647 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x58d3e0u); RC_RETCHK(ebp, 0x58d3e0u); RC_RETCHK(esi, 0x58d3e0u); RC_RETCHK(edi, 0x58d3e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58d64a:
  /* 58d64a add eax, 0xfffffeec */ { uint32_t a = eax, b = 0xfffffeecu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58d64f cmp eax, 0xed */ { uint32_t a = eax, b = 0xedu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58d654 ja 0x58d8f7 */ if (!(cf|zf)) { goto L_58d8f7; }
  /* 58d65a movzx ecx, byte ptr [eax + 0x58d994] */ ecx = (LD8((uint32_t)(eax + 0x58d994u)) & 0xffffffffu);
  /* 58d661 jmp dword ptr [ecx*4 + 0x58d984] */ { uint32_t t = LD32((uint32_t)(ecx*4 + 0x58d984u)); switch (t) { case 0x58d668u: goto L_58d668; case 0x58d68cu: goto L_58d68c; case 0x58d896u: goto L_58d896; case 0x58d8f7u: goto L_58d8f7; default: break; } SYNC_OUT; rc_jmp(c, t, 0x58d661u); return; }
L_58d8ba:
  /* 58d8ba mov eax, dword ptr [ebp + 0x14] */ eax = LD32((uint32_t)(ebp + 0x14u));
  /* 58d8bd mov esi, dword ptr [ebp + 0x10] */ esi = LD32((uint32_t)(ebp + 0x10u));
  /* 58d8c0 mov edx, dword ptr [ebx] */ edx = LD32((uint32_t)(ebx));
  /* 58d8c2 movsx ecx, ax */ ecx = ((uint32_t)(int16_t)(eax & 0xffffu) & 0xffffffffu);
  /* 58d8c5 shr eax, 0x10 */ { uint32_t a = eax, n = 0x10u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 58d8c8 movsx eax, ax */ eax = ((uint32_t)(int16_t)(eax & 0xffffu) & 0xffffffffu);
  /* 58d8cb push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58d8cc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58d8cd push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58d8ce mov ecx, ebx */ ecx = ebx;
  /* 58d8d0 call dword ptr [edx + 0x54] */ { uint32_t t = LD32((uint32_t)(edx + 0x54u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58d8d3u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58d8d3 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 58d8d5 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58d8d6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58d8d7 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 58d8d8 mov esp, ebp */ esp = ebp;
  /* 58d8da pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 58d8db ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x58d3e0u); RC_RETCHK(ebp, 0x58d3e0u); RC_RETCHK(esi, 0x58d3e0u); RC_RETCHK(edi, 0x58d3e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58d8f7:
  /* 58d8f7 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58d8f8 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58d8f9 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 58d8fb pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 58d8fc mov esp, ebp */ esp = ebp;
  /* 58d8fe pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 58d8ff ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x58d3e0u); RC_RETCHK(ebp, 0x58d3e0u); RC_RETCHK(esi, 0x58d3e0u); RC_RETCHK(edi, 0x58d3e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58d44e:
  /* 58d44e mov ecx, dword ptr [ebp + 8] */ ecx = LD32((uint32_t)(ebp + 0x8u));
  /* 58d451 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58d452 call 0x5b0ac0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(11222)) { c->esp -= 4; ST32(c->esp, 0x58d457u); f_5b0ac0(c); RC_CHECKRET(0x58d457u, 0x5b0ac0u, 0x58d457u); } else rc_native(c, 0x5b0ac0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 58d457 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58d45a mov dword ptr [ebx + 0x18], eax */ ST32((uint32_t)(ebx + 0x18u), eax);
  /* 58d45d mov dword ptr [ebx + 0x1c], edx */ ST32((uint32_t)(ebx + 0x1cu), edx);
  /* 58d460 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 58d462 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58d463 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58d464 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 58d465 mov esp, ebp */ esp = ebp;
  /* 58d467 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 58d468 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x58d3e0u); RC_RETCHK(ebp, 0x58d3e0u); RC_RETCHK(esi, 0x58d3e0u); RC_RETCHK(edi, 0x58d3e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58d46b:
  /* 58d46b mov esi, dword ptr [ebp + 8] */ esi = LD32((uint32_t)(ebp + 0x8u));
  /* 58d46e push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58d46f call 0x5b0b00 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(11223)) { c->esp -= 4; ST32(c->esp, 0x58d474u); f_5b0b00(c); RC_CHECKRET(0x58d474u, 0x5b0b00u, 0x58d474u); } else rc_native(c, 0x5b0b00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 58d474 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58d475 mov dword ptr [ebx + 0x20], eax */ ST32((uint32_t)(ebx + 0x20u), eax);
  /* 58d478 call 0x5b0b40 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(11224)) { c->esp -= 4; ST32(c->esp, 0x58d47du); f_5b0b40(c); RC_CHECKRET(0x58d47du, 0x5b0b40u, 0x58d47du); } else rc_native(c, 0x5b0b40u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 58d47d add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58d480 mov dword ptr [ebx + 0x24], eax */ ST32((uint32_t)(ebx + 0x24u), eax);
  /* 58d483 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 58d485 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58d486 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58d487 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 58d488 mov esp, ebp */ esp = ebp;
  /* 58d48a pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 58d48b ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x58d3e0u); RC_RETCHK(ebp, 0x58d3e0u); RC_RETCHK(esi, 0x58d3e0u); RC_RETCHK(edi, 0x58d3e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58d48e:
  /* 58d48e mov edx, dword ptr [ebx] */ edx = LD32((uint32_t)(ebx));
  /* 58d490 mov ecx, ebx */ ecx = ebx;
  /* 58d492 call dword ptr [edx + 0x14] */ { uint32_t t = LD32((uint32_t)(edx + 0x14u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58d495u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58d495 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 58d497 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58d498 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58d499 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 58d49a mov esp, ebp */ esp = ebp;
  /* 58d49c pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 58d49d ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x58d3e0u); RC_RETCHK(ebp, 0x58d3e0u); RC_RETCHK(esi, 0x58d3e0u); RC_RETCHK(edi, 0x58d3e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58d4a0:
  /* 58d4a0 mov eax, dword ptr [ebp + 0x14] */ eax = LD32((uint32_t)(ebp + 0x14u));
  /* 58d4a3 mov ecx, dword ptr [eax + 8] */ ecx = LD32((uint32_t)(eax + 0x8u));
  /* 58d4a6 cmp ecx, -0x69 */ { uint32_t a = ecx, b = 0xffffff97u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58d4a9 ja 0x58d57e */ if (!(cf|zf)) { goto L_58d57e; }
  /* 58d4af je 0x58d55b */ if (zf) { goto L_58d55b; }
  /* 58d4b5 cmp ecx, 0xfffffe6e */ { uint32_t a = ecx, b = 0xfffffe6eu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58d4bb ja 0x58d52f */ if (!(cf|zf)) { goto L_58d52f; }
  /* 58d4bd je 0x58d5bd */ if (zf) { goto L_58d5bd; }
  /* 58d4c3 cmp ecx, 0xfffffdd9 */ { uint32_t a = ecx, b = 0xfffffdd9u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58d4c9 je 0x58d519 */ if (zf) { goto L_58d519; }
  /* 58d4cb cmp ecx, 0xfffffe6b */ { uint32_t a = ecx, b = 0xfffffe6bu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58d4d1 jne 0x58d8f7 */ if (!zf) { goto L_58d8f7; }
  /* 58d4d7 mov edx, dword ptr [eax + 0xc] */ edx = LD32((uint32_t)(eax + 0xcu));
  /* 58d4da cmp edx, 2 */ { uint32_t a = edx, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58d4dd mov ecx, dword ptr [eax + 0x3c] */ ecx = LD32((uint32_t)(eax + 0x3cu));
  /* 58d4e0 jne 0x58d4f9 */ if (!zf) { goto L_58d4f9; }
  /* 58d4e2 mov eax, dword ptr [eax + 4] */ eax = LD32((uint32_t)(eax + 0x4u));
  /* 58d4e5 mov edx, dword ptr [ebx] */ edx = LD32((uint32_t)(ebx));
  /* 58d4e7 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58d4e8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58d4e9 mov ecx, ebx */ ecx = ebx;
  /* 58d4eb call dword ptr [edx + 0x34] */ { uint32_t t = LD32((uint32_t)(edx + 0x34u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58d4eeu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58d4ee xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 58d4f0 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58d4f1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58d4f2 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 58d4f3 mov esp, ebp */ esp = ebp;
  /* 58d4f5 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 58d4f6 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x58d3e0u); RC_RETCHK(ebp, 0x58d3e0u); RC_RETCHK(esi, 0x58d3e0u); RC_RETCHK(edi, 0x58d3e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58d668:
  /* 58d668 mov eax, dword ptr [ebp + 0x14] */ eax = LD32((uint32_t)(ebp + 0x14u));
  /* 58d66b mov esi, dword ptr [ebp + 0x10] */ esi = LD32((uint32_t)(ebp + 0x10u));
  /* 58d66e mov edx, dword ptr [ebx] */ edx = LD32((uint32_t)(ebx));
  /* 58d670 movsx ecx, ax */ ecx = ((uint32_t)(int16_t)(eax & 0xffffu) & 0xffffffffu);
  /* 58d673 shr eax, 0x10 */ { uint32_t a = eax, n = 0x10u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 58d676 movsx eax, ax */ eax = ((uint32_t)(int16_t)(eax & 0xffffu) & 0xffffffffu);
  /* 58d679 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58d67a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58d67b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58d67c mov ecx, ebx */ ecx = ebx;
  /* 58d67e call dword ptr [edx + 0x4c] */ { uint32_t t = LD32((uint32_t)(edx + 0x4cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58d681u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58d681 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 58d683 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58d684 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58d685 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 58d686 mov esp, ebp */ esp = ebp;
  /* 58d688 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 58d689 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x58d3e0u); RC_RETCHK(ebp, 0x58d3e0u); RC_RETCHK(esi, 0x58d3e0u); RC_RETCHK(edi, 0x58d3e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58d68c:
  /* 58d68c mov eax, dword ptr [ebp + 0x10] */ eax = LD32((uint32_t)(ebp + 0x10u));
  /* 58d68f movzx ecx, ax */ ecx = ((eax & 0xffffu) & 0xffffffffu);
  /* 58d692 shr eax, 0x10 */ { uint32_t a = eax, n = 0x10u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 58d695 movsx edx, ax */ edx = ((uint32_t)(int16_t)(eax & 0xffffu) & 0xffffffffu);
  /* 58d698 mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 58d69c xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58d69e mov byte ptr [esp + 0x30], 0 */ ST8((uint32_t)(esp + 0x30u), 0x0u);
  /* 58d6a3 mov ecx, 0x3f */ ecx = 0x3fu;
  /* 58d6a8 lea edi, [esp + 0x31] */ edi = (uint32_t)(esp + 0x31u);
  /* 58d6ac rep stosd dword ptr es:[edi], eax */ while (ecx) { ST32(edi, eax); edi += 4; ecx--; }
  /* 58d6ae mov ecx, dword ptr [ebp + 0x14] */ ecx = LD32((uint32_t)(ebp + 0x14u));
  /* 58d6b1 stosw word ptr es:[edi], ax */ ST16(edi, (eax & 0xffffu)); edi += 2;
  /* 58d6b3 stosb byte ptr es:[edi], al */ ST8(edi, (eax & 0xffu)); edi += 1;
  /* 58d6b4 push 0xff */ { uint32_t v = 0xffu; esp -= 4; ST32(esp, v); }
  /* 58d6b9 lea eax, [esp + 0x34] */ eax = (uint32_t)(esp + 0x34u);
  /* 58d6bd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58d6be push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58d6bf mov dword ptr [esp + 0x18], edx */ ST32((uint32_t)(esp + 0x18u), edx);
  /* 58d6c3 call dword ptr [0x86f470] */ { uint32_t t = LD32((uint32_t)(0x86f470u)); SYNC_OUT; rc_call(c, t, 0x58d6c9u); SYNC_IN; }
  /* 58d6c9 mov edi, 0x88ea60 */ edi = 0x88ea60u;
  /* 58d6ce lea esi, [esp + 0x30] */ esi = (uint32_t)(esp + 0x30u);
  /* 58d6d2 mov ecx, 0xa */ ecx = 0xau;
  /* 58d6d7 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 58d6d9 repe cmpsb byte ptr [esi], byte ptr es:[edi] */ while (ecx) { { uint32_t a = LD8(esi), b = LD8(edi), r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); } esi += 1; edi += 1; ecx--; if (!zf) break; }
  /* 58d6db je 0x58d721 */ if (zf) { goto L_58d721; }
  /* 58d6dd mov edi, 0x88ea18 */ edi = 0x88ea18u;
  /* 58d6e2 lea esi, [esp + 0x30] */ esi = (uint32_t)(esp + 0x30u);
  /* 58d6e6 mov ecx, 0x10 */ ecx = 0x10u;
  /* 58d6eb xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58d6ed repe cmpsb byte ptr [esi], byte ptr es:[edi] */ while (ecx) { { uint32_t a = LD8(esi), b = LD8(edi), r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); } esi += 1; edi += 1; ecx--; if (!zf) break; }
  /* 58d6ef je 0x58d721 */ if (zf) { goto L_58d721; }
  /* 58d6f1 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 58d6f5 cmp eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58d6f8 je 0x58d841 */ if (zf) { goto L_58d841; }
  /* 58d6fe cmp eax, 5 */ { uint32_t a = eax, b = 0x5u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58d701 je 0x58d841 */ if (zf) { goto L_58d841; }
  /* 58d707 mov ecx, dword ptr [ebp + 0x14] */ ecx = LD32((uint32_t)(ebp + 0x14u));
  /* 58d70a push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58d70b push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58d70c push 0x400 */ { uint32_t v = 0x400u; esp -= 4; ST32(esp, v); }
  /* 58d711 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58d712 call dword ptr [0x86f4c8] */ { uint32_t t = LD32((uint32_t)(0x86f4c8u)); SYNC_OUT; rc_call(c, t, 0x58d718u); SYNC_IN; }
  /* 58d718 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 58d71c jmp 0x58d841 */ goto L_58d841;
L_58d735:
  /* 58d735 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 58d739 mov esi, dword ptr [ebp + 0x14] */ esi = LD32((uint32_t)(ebp + 0x14u));
  /* 58d73c mov edi, dword ptr [0x86f4c8] */ edi = LD32((uint32_t)(0x86f4c8u));
  /* 58d742 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 58d744 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58d745 push 0xe1 */ { uint32_t v = 0xe1u; esp -= 4; ST32(esp, v); }
  /* 58d74a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58d74b call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58d74du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58d74d push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 58d74f inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58d750 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58d751 push 0xe0 */ { uint32_t v = 0xe0u; esp -= 4; ST32(esp, v); }
  /* 58d756 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58d757 mov dword ptr [esp + 0x1c], eax */ ST32((uint32_t)(esp + 0x1cu), eax);
  /* 58d75b call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58d75du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58d75d jmp 0x58d841 */ goto L_58d841;
L_58d762:
  /* 58d762 mov esi, dword ptr [ebp + 0x14] */ esi = LD32((uint32_t)(ebp + 0x14u));
  /* 58d765 mov edi, dword ptr [0x86f4c8] */ edi = LD32((uint32_t)(0x86f4c8u));
  /* 58d76b lea eax, [esp + 0x14] */ eax = (uint32_t)(esp + 0x14u);
  /* 58d76f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58d770 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 58d772 push 0xea */ { uint32_t v = 0xeau; esp -= 4; ST32(esp, v); }
  /* 58d777 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58d778 mov dword ptr [esp + 0x28], 2 */ ST32((uint32_t)(esp + 0x28u), 0x2u);
  /* 58d780 mov dword ptr [esp + 0x24], 0x1c */ ST32((uint32_t)(esp + 0x24u), 0x1cu);
  /* 58d788 call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58d78au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58d78a mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 58d78e push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 58d790 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58d791 push 0xe1 */ { uint32_t v = 0xe1u; esp -= 4; ST32(esp, v); }
  /* 58d796 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58d797 call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58d799u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58d799 mov edx, dword ptr [esp + 0x24] */ edx = LD32((uint32_t)(esp + 0x24u));
  /* 58d79d push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 58d79f add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58d7a1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58d7a2 push 0xe0 */ { uint32_t v = 0xe0u; esp -= 4; ST32(esp, v); }
  /* 58d7a7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58d7a8 mov dword ptr [esp + 0x1c], eax */ ST32((uint32_t)(esp + 0x1cu), eax);
  /* 58d7ac call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58d7aeu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58d7ae jmp 0x58d841 */ goto L_58d841;
L_58d7b3:
  /* 58d7b3 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 58d7b7 mov esi, dword ptr [ebp + 0x14] */ esi = LD32((uint32_t)(ebp + 0x14u));
  /* 58d7ba mov edi, dword ptr [0x86f4c8] */ edi = LD32((uint32_t)(0x86f4c8u));
  /* 58d7c0 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 58d7c2 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58d7c3 push 0xe1 */ { uint32_t v = 0xe1u; esp -= 4; ST32(esp, v); }
  /* 58d7c8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58d7c9 call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58d7cbu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58d7cb push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 58d7cd dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58d7ce push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58d7cf push 0xe0 */ { uint32_t v = 0xe0u; esp -= 4; ST32(esp, v); }
  /* 58d7d4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58d7d5 mov dword ptr [esp + 0x1c], eax */ ST32((uint32_t)(esp + 0x1cu), eax);
  /* 58d7d9 call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58d7dbu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58d7db jmp 0x58d841 */ goto L_58d841;
L_58d7dd:
  /* 58d7dd mov esi, dword ptr [ebp + 0x14] */ esi = LD32((uint32_t)(ebp + 0x14u));
  /* 58d7e0 mov edi, dword ptr [0x86f4c8] */ edi = LD32((uint32_t)(0x86f4c8u));
  /* 58d7e6 lea eax, [esp + 0x14] */ eax = (uint32_t)(esp + 0x14u);
  /* 58d7ea push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58d7eb push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 58d7ed push 0xea */ { uint32_t v = 0xeau; esp -= 4; ST32(esp, v); }
  /* 58d7f2 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58d7f3 mov dword ptr [esp + 0x28], 2 */ ST32((uint32_t)(esp + 0x28u), 0x2u);
  /* 58d7fb mov dword ptr [esp + 0x24], 0x1c */ ST32((uint32_t)(esp + 0x24u), 0x1cu);
  /* 58d803 call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58d805u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58d805 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 58d809 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 58d80b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58d80c push 0xe1 */ { uint32_t v = 0xe1u; esp -= 4; ST32(esp, v); }
  /* 58d811 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58d812 call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58d814u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58d814 mov edx, dword ptr [esp + 0x24] */ edx = LD32((uint32_t)(esp + 0x24u));
  /* 58d818 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 58d81a sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58d81c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58d81d push 0xe0 */ { uint32_t v = 0xe0u; esp -= 4; ST32(esp, v); }
  /* 58d822 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58d823 mov dword ptr [esp + 0x1c], eax */ ST32((uint32_t)(esp + 0x1cu), eax);
  /* 58d827 call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58d829u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58d829 jmp 0x58d841 */ goto L_58d841;
L_58d82b:
  /* 58d82b mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 58d82f mov eax, dword ptr [ebp + 0x14] */ eax = LD32((uint32_t)(ebp + 0x14u));
  /* 58d832 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 58d834 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58d835 push 0xe0 */ { uint32_t v = 0xe0u; esp -= 4; ST32(esp, v); }
  /* 58d83a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58d83b call dword ptr [0x86f4c8] */ { uint32_t t = LD32((uint32_t)(0x86f4c8u)); SYNC_OUT; rc_call(c, t, 0x58d841u); SYNC_IN; }
L_58d841:
  /* 58d841 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 58d845 mov edx, dword ptr [ebp + 0x14] */ edx = LD32((uint32_t)(ebp + 0x14u));
  /* 58d848 mov esi, dword ptr [ebx] */ esi = LD32((uint32_t)(ebx));
  /* 58d84a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58d84b push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58d84c call dword ptr [0x86f450] */ { uint32_t t = LD32((uint32_t)(0x86f450u)); SYNC_OUT; rc_call(c, t, 0x58d852u); SYNC_IN; }
  /* 58d852 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58d853 mov ecx, ebx */ ecx = ebx;
  /* 58d855 call dword ptr [esi + 0x24] */ { uint32_t t = LD32((uint32_t)(esi + 0x24u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58d858u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58d858 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 58d85a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58d85b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58d85c pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 58d85d mov esp, ebp */ esp = ebp;
  /* 58d85f pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 58d860 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x58d3e0u); RC_RETCHK(ebp, 0x58d3e0u); RC_RETCHK(esi, 0x58d3e0u); RC_RETCHK(edi, 0x58d3e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58d863:
  /* 58d863 mov eax, dword ptr [ebp + 0x14] */ eax = LD32((uint32_t)(ebp + 0x14u));
  /* 58d866 mov esi, dword ptr [ebp + 0x10] */ esi = LD32((uint32_t)(ebp + 0x10u));
  /* 58d869 mov edi, dword ptr [ebx] */ edi = LD32((uint32_t)(ebx));
  /* 58d86b movsx ecx, ax */ ecx = ((uint32_t)(int16_t)(eax & 0xffffu) & 0xffffffffu);
  /* 58d86e shr eax, 0x10 */ { uint32_t a = eax, n = 0x10u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 58d871 movsx edx, ax */ edx = ((uint32_t)(int16_t)(eax & 0xffffu) & 0xffffffffu);
  /* 58d874 mov eax, esi */ eax = esi;
  /* 58d876 movzx esi, si */ esi = ((esi & 0xffffu) & 0xffffffffu);
  /* 58d879 shr eax, 0x10 */ { uint32_t a = eax, n = 0x10u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 58d87c test ax, ax */ { uint32_t a = (eax & 0xffffu), b = (eax & 0xffffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); }
  /* 58d87f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58d880 jl 0x58d883 */ if ((sf!=of)) { goto L_58d883; }
  /* 58d882 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_58d883:
  /* 58d883 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58d884 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58d885 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58d886 mov ecx, ebx */ ecx = ebx;
  /* 58d888 call dword ptr [edi + 0x5c] */ { uint32_t t = LD32((uint32_t)(edi + 0x5cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58d88bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58d88b xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 58d88d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58d88e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58d88f pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 58d890 mov esp, ebp */ esp = ebp;
  /* 58d892 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 58d893 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x58d3e0u); RC_RETCHK(ebp, 0x58d3e0u); RC_RETCHK(esi, 0x58d3e0u); RC_RETCHK(edi, 0x58d3e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58d896:
  /* 58d896 mov eax, dword ptr [ebp + 0x14] */ eax = LD32((uint32_t)(ebp + 0x14u));
  /* 58d899 mov esi, dword ptr [ebp + 0x10] */ esi = LD32((uint32_t)(ebp + 0x10u));
  /* 58d89c mov edx, dword ptr [ebx] */ edx = LD32((uint32_t)(ebx));
  /* 58d89e movsx ecx, ax */ ecx = ((uint32_t)(int16_t)(eax & 0xffffu) & 0xffffffffu);
  /* 58d8a1 shr eax, 0x10 */ { uint32_t a = eax, n = 0x10u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 58d8a4 movsx eax, ax */ eax = ((uint32_t)(int16_t)(eax & 0xffffu) & 0xffffffffu);
  /* 58d8a7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58d8a8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58d8a9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58d8aa mov ecx, ebx */ ecx = ebx;
  /* 58d8ac call dword ptr [edx + 0x50] */ { uint32_t t = LD32((uint32_t)(edx + 0x50u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58d8afu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58d8af xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 58d8b1 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58d8b2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58d8b3 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 58d8b4 mov esp, ebp */ esp = ebp;
  /* 58d8b6 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 58d8b7 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x58d3e0u); RC_RETCHK(ebp, 0x58d3e0u); RC_RETCHK(esi, 0x58d3e0u); RC_RETCHK(edi, 0x58d3e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58d8de:
  /* 58d8de mov eax, dword ptr [ebp + 0x14] */ eax = LD32((uint32_t)(ebp + 0x14u));
  /* 58d8e1 mov esi, dword ptr [ebp + 0x10] */ esi = LD32((uint32_t)(ebp + 0x10u));
  /* 58d8e4 mov edx, dword ptr [ebx] */ edx = LD32((uint32_t)(ebx));
  /* 58d8e6 movsx ecx, ax */ ecx = ((uint32_t)(int16_t)(eax & 0xffffu) & 0xffffffffu);
  /* 58d8e9 shr eax, 0x10 */ { uint32_t a = eax, n = 0x10u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 58d8ec movsx eax, ax */ eax = ((uint32_t)(int16_t)(eax & 0xffffu) & 0xffffffffu);
  /* 58d8ef push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58d8f0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58d8f1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58d8f2 mov ecx, ebx */ ecx = ebx;
  /* 58d8f4 call dword ptr [edx + 0x58] */ { uint32_t t = LD32((uint32_t)(edx + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58d8f7u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  goto L_58d8f7;
L_58d4f9:
  /* 58d4f9 cmp edx, 1 */ { uint32_t a = edx, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58d4fc jne 0x58d8f7 */ if (!zf) { goto L_58d8f7; }
  /* 58d502 mov eax, dword ptr [eax + 4] */ eax = LD32((uint32_t)(eax + 0x4u));
  /* 58d505 mov edx, dword ptr [ebx] */ edx = LD32((uint32_t)(ebx));
  /* 58d507 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58d508 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58d509 mov ecx, ebx */ ecx = ebx;
  /* 58d50b call dword ptr [edx + 0x38] */ { uint32_t t = LD32((uint32_t)(edx + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58d50eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58d50e xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 58d510 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58d511 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58d512 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 58d513 mov esp, ebp */ esp = ebp;
  /* 58d515 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 58d516 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x58d3e0u); RC_RETCHK(ebp, 0x58d3e0u); RC_RETCHK(esi, 0x58d3e0u); RC_RETCHK(edi, 0x58d3e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58d519:
  /* 58d519 mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 58d51c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58d51d mov ecx, ebx */ ecx = ebx;
  /* 58d51f call 0x58ce40 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(10636)) { c->esp -= 4; ST32(c->esp, 0x58d524u); f_58ce40(c); RC_CHECKRET(0x58d524u, 0x58ce40u, 0x58d524u); } else rc_native(c, 0x58ce40u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 58d524 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 58d526 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58d527 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58d528 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 58d529 mov esp, ebp */ esp = ebp;
  /* 58d52b pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 58d52c ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x58d3e0u); RC_RETCHK(ebp, 0x58d3e0u); RC_RETCHK(esi, 0x58d3e0u); RC_RETCHK(edi, 0x58d3e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58d52f:
  /* 58d52f cmp ecx, -0x6a */ { uint32_t a = ecx, b = 0xffffff96u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58d532 jne 0x58d8f7 */ if (!zf) { goto L_58d8f7; }
  /* 58d538 mov edx, dword ptr [ebx] */ edx = LD32((uint32_t)(ebx));
  /* 58d53a sub esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58d53d lea esi, [eax + 0xc] */ esi = (uint32_t)(eax + 0xcu);
  /* 58d540 mov eax, dword ptr [eax + 4] */ eax = LD32((uint32_t)(eax + 0x4u));
  /* 58d543 mov edi, esp */ edi = esp;
  /* 58d545 mov ecx, 0xa */ ecx = 0xau;
  /* 58d54a rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 58d54c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58d54d mov ecx, ebx */ ecx = ebx;
  /* 58d54f call dword ptr [edx + 0x40] */ { uint32_t t = LD32((uint32_t)(edx + 0x40u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58d552u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58d552 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58d553 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58d554 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 58d555 mov esp, ebp */ esp = ebp;
  /* 58d557 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 58d558 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x58d3e0u); RC_RETCHK(ebp, 0x58d3e0u); RC_RETCHK(esi, 0x58d3e0u); RC_RETCHK(edi, 0x58d3e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58d55b:
  /* 58d55b mov edx, dword ptr [ebx] */ edx = LD32((uint32_t)(ebx));
  /* 58d55d sub esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58d560 lea esi, [eax + 0xc] */ esi = (uint32_t)(eax + 0xcu);
  /* 58d563 mov eax, dword ptr [eax + 4] */ eax = LD32((uint32_t)(eax + 0x4u));
  /* 58d566 mov edi, esp */ edi = esp;
  /* 58d568 mov ecx, 0xa */ ecx = 0xau;
  /* 58d56d rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 58d56f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58d570 mov ecx, ebx */ ecx = ebx;
  /* 58d572 call dword ptr [edx + 0x3c] */ { uint32_t t = LD32((uint32_t)(edx + 0x3cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58d575u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58d575 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58d576 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58d577 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 58d578 mov esp, ebp */ esp = ebp;
  /* 58d57a pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 58d57b ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x58d3e0u); RC_RETCHK(ebp, 0x58d3e0u); RC_RETCHK(esi, 0x58d3e0u); RC_RETCHK(edi, 0x58d3e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58d57e:
  /* 58d57e cmp ecx, -0x65 */ { uint32_t a = ecx, b = 0xffffff9bu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58d581 je 0x58d5bd */ if (zf) { goto L_58d5bd; }
  /* 58d583 cmp ecx, -5 */ { uint32_t a = ecx, b = 0xfffffffbu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58d586 je 0x58d5a7 */ if (zf) { goto L_58d5a7; }
  /* 58d588 cmp ecx, -3 */ { uint32_t a = ecx, b = 0xfffffffdu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58d58b jne 0x58d8f7 */ if (!zf) { goto L_58d8f7; }
  /* 58d591 mov eax, dword ptr [eax + 4] */ eax = LD32((uint32_t)(eax + 0x4u));
  /* 58d594 mov edx, dword ptr [ebx] */ edx = LD32((uint32_t)(ebx));
  /* 58d596 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58d597 mov ecx, ebx */ ecx = ebx;
  /* 58d599 call dword ptr [edx + 0x28] */ { uint32_t t = LD32((uint32_t)(edx + 0x28u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58d59cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58d59c mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 58d59e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58d59f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58d5a0 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 58d5a1 mov esp, ebp */ esp = ebp;
  /* 58d5a3 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 58d5a4 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x58d3e0u); RC_RETCHK(ebp, 0x58d3e0u); RC_RETCHK(esi, 0x58d3e0u); RC_RETCHK(edi, 0x58d3e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58d5bd:
  /* 58d5bd mov eax, dword ptr [eax + 4] */ eax = LD32((uint32_t)(eax + 0x4u));
  /* 58d5c0 mov edx, dword ptr [ebx] */ edx = LD32((uint32_t)(ebx));
  /* 58d5c2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58d5c3 mov ecx, ebx */ ecx = ebx;
  /* 58d5c5 call dword ptr [edx + 0x30] */ { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58d5c8u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58d5c8 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 58d5ca pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58d5cb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58d5cc pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 58d5cd mov esp, ebp */ esp = ebp;
  /* 58d5cf pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 58d5d0 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x58d3e0u); RC_RETCHK(ebp, 0x58d3e0u); RC_RETCHK(esi, 0x58d3e0u); RC_RETCHK(edi, 0x58d3e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58d721:
  /* 58d721 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 58d725 cmp eax, 5 */ { uint32_t a = eax, b = 0x5u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58d728 ja 0x58d841 */ if (!(cf|zf)) { goto L_58d841; }
  /* 58d72e jmp dword ptr [eax*4 + 0x58da84] */ { uint32_t t = LD32((uint32_t)(eax*4 + 0x58da84u)); switch (t) { case 0x58d735u: goto L_58d735; case 0x58d762u: goto L_58d762; case 0x58d7b3u: goto L_58d7b3; case 0x58d7ddu: goto L_58d7dd; case 0x58d82bu: goto L_58d82b; case 0x58d841u: goto L_58d841; default: break; } SYNC_OUT; rc_jmp(c, t, 0x58d72eu); return; }
L_58d5a7:
  /* 58d5a7 mov eax, dword ptr [eax + 4] */ eax = LD32((uint32_t)(eax + 0x4u));
  /* 58d5aa mov edx, dword ptr [ebx] */ edx = LD32((uint32_t)(ebx));
  /* 58d5ac push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58d5ad mov ecx, ebx */ ecx = ebx;
  /* 58d5af call dword ptr [edx + 0x2c] */ { uint32_t t = LD32((uint32_t)(edx + 0x2cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58d5b2u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58d5b2 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 58d5b4 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58d5b5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58d5b6 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 58d5b7 mov esp, ebp */ esp = ebp;
  /* 58d5b9 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 58d5ba ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x58d3e0u); RC_RETCHK(ebp, 0x58d3e0u); RC_RETCHK(esi, 0x58d3e0u); RC_RETCHK(edi, 0x58d3e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58daa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10647);
  /* 58daa0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58daa1 mov esi, ecx */ esi = ecx;
  /* 58daa3 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 58daa6 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58daa8 mov dword ptr [esi], 0x88ea6c */ ST32((uint32_t)(esi), 0x88ea6cu);
  /* 58daae je 0x58dac0 */ if (zf) { goto L_58dac0; }
  /* 58dab0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58dab1 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x58dab6u); f_82207c(c); RC_CHECKRET(0x58dab6u, 0x82207cu, 0x58dab6u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_58dab6;
L_58dac0:
  /* 58dac0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58dac1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x58daa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58dab6:
  /* 58dab6 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58dab9 mov dword ptr [esi + 4], 0 */ ST32((uint32_t)(esi + 0x4u), 0x0u);
  goto L_58dac0;
}

void f_58dad0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10648);
  /* 58dad0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 58dad1 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 58dad2 mov ebp, ecx */ ebp = ecx;
  /* 58dad4 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 58dad7 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58dad9 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58dada je 0x58daec */ if (zf) { goto L_58daec; }
  /* 58dadc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58dadd call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x58dae2u); f_82207c(c); RC_CHECKRET(0x58dae2u, 0x82207cu, 0x58dae2u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 58dae2 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58dae5 mov dword ptr [ebp + 4], 0 */ ST32((uint32_t)(ebp + 0x4u), 0x0u);
L_58daec:
  /* 58daec mov ebx, dword ptr [esp + 0x10] */ ebx = LD32((uint32_t)(esp + 0x10u));
  /* 58daf0 test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58daf2 je 0x58dbfb */ if (zf) { goto L_58dbfb; }
  /* 58daf8 mov eax, ebx */ eax = ebx;
  /* 58dafa lea edx, [eax + 1] */ edx = (uint32_t)(eax + 0x1u);
  /* 58dafd lea ecx, [ecx] */ ecx = (uint32_t)(ecx);
L_58db00:
  /* 58db00 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 58db02 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58db03 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 58db05 jne 0x58db00 */ if (!zf) { BARRIER; goto L_58db00; }
  /* 58db07 sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58db09 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 58db0d je 0x58dbfb */ if (zf) { goto L_58dbfb; }
  /* 58db13 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58db14 mov esi, dword ptr [esp + 0x18] */ esi = LD32((uint32_t)(esp + 0x18u));
  /* 58db18 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58db1a je 0x58dbd1 */ if (zf) { goto L_58dbd1; }
  /* 58db20 mov eax, esi */ eax = esi;
  /* 58db22 lea edx, [eax + 1] */ edx = (uint32_t)(eax + 0x1u);
L_58db25:
  /* 58db25 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 58db27 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58db28 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 58db2a jne 0x58db25 */ if (!zf) { BARRIER; goto L_58db25; }
  /* 58db2c sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58db2e mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 58db32 je 0x58dbd1 */ if (zf) { goto L_58dbd1; }
  /* 58db38 mov eax, esi */ eax = esi;
  /* 58db3a lea edx, [eax + 1] */ edx = (uint32_t)(eax + 0x1u);
  /* 58db3d lea ecx, [ecx] */ ecx = (uint32_t)(ecx);
L_58db40:
  /* 58db40 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 58db42 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58db43 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 58db45 jne 0x58db40 */ if (!zf) { BARRIER; goto L_58db40; }
  /* 58db47 sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58db49 cmp byte ptr [eax + esi - 1], 0x5c */ { uint32_t A = (uint32_t)(eax + esi + 0xffffffffu); uint32_t a = LD8(A), b = 0x5cu, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 58db4e mov eax, ebx */ eax = ebx;
  /* 58db50 lea edx, [eax + 1] */ edx = (uint32_t)(eax + 0x1u);
  /* 58db53 jne 0x58db93 */ if (!zf) { goto L_58db93; }
L_58db55:
  /* 58db55 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 58db57 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58db58 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 58db5a jne 0x58db55 */ if (!zf) { BARRIER; goto L_58db55; }
  /* 58db5c sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58db5e mov edx, eax */ edx = eax;
  /* 58db60 mov eax, esi */ eax = esi;
  /* 58db62 lea edi, [eax + 1] */ edi = (uint32_t)(eax + 0x1u);
L_58db65:
  /* 58db65 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 58db67 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58db68 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 58db6a jne 0x58db65 */ if (!zf) { BARRIER; goto L_58db65; }
  /* 58db6c sub eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58db6e lea eax, [eax + edx + 1] */ eax = (uint32_t)(eax + edx + 0x1u);
  /* 58db72 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58db73 call 0x82206b */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26256)) { c->esp -= 4; ST32(c->esp, 0x58db78u); f_82206b(c); RC_CHECKRET(0x58db78u, 0x82206bu, 0x58db78u); } else rc_native(c, 0x82206bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 58db78 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 58db79 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58db7a push 0x8889a8 */ { uint32_t v = 0x8889a8u; esp -= 4; ST32(esp, v); }
  /* 58db7f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58db80 mov dword ptr [ebp + 4], eax */ ST32((uint32_t)(ebp + 0x4u), eax);
  /* 58db83 call dword ptr [0x86f310] */ { uint32_t t = LD32((uint32_t)(0x86f310u)); SYNC_OUT; rc_call(c, t, 0x58db89u); SYNC_IN; }
  /* 58db89 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58db8c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58db8d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58db8e pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 58db8f pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 58db90 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x58dad0u); RC_RETCHK(ebp, 0x58dad0u); RC_RETCHK(edi, 0x58dad0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58db93:
  /* 58db93 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 58db95 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58db96 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 58db98 jne 0x58db93 */ if (!zf) { BARRIER; goto L_58db93; }
  /* 58db9a sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58db9c mov edx, eax */ edx = eax;
  /* 58db9e mov eax, esi */ eax = esi;
  /* 58dba0 lea edi, [eax + 1] */ edi = (uint32_t)(eax + 0x1u);
L_58dba3:
  /* 58dba3 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 58dba5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58dba6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 58dba8 jne 0x58dba3 */ if (!zf) { BARRIER; goto L_58dba3; }
  /* 58dbaa sub eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58dbac lea ecx, [eax + edx + 2] */ ecx = (uint32_t)(eax + edx + 0x2u);
  /* 58dbb0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58dbb1 call 0x82206b */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26256)) { c->esp -= 4; ST32(c->esp, 0x58dbb6u); f_82206b(c); RC_CHECKRET(0x58dbb6u, 0x82206bu, 0x58dbb6u); } else rc_native(c, 0x82206bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 58dbb6 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 58dbb7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58dbb8 push 0x88ea74 */ { uint32_t v = 0x88ea74u; esp -= 4; ST32(esp, v); }
  /* 58dbbd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58dbbe mov dword ptr [ebp + 4], eax */ ST32((uint32_t)(ebp + 0x4u), eax);
  /* 58dbc1 call dword ptr [0x86f310] */ { uint32_t t = LD32((uint32_t)(0x86f310u)); SYNC_OUT; rc_call(c, t, 0x58dbc7u); SYNC_IN; }
  /* 58dbc7 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58dbca pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58dbcb pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58dbcc pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 58dbcd pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 58dbce ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x58dad0u); RC_RETCHK(ebp, 0x58dad0u); RC_RETCHK(edi, 0x58dad0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58dbd1:
  /* 58dbd1 mov eax, ebx */ eax = ebx;
  /* 58dbd3 lea edx, [eax + 1] */ edx = (uint32_t)(eax + 0x1u);
L_58dbd6:
  /* 58dbd6 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 58dbd8 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58dbd9 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 58dbdb jne 0x58dbd6 */ if (!zf) { BARRIER; goto L_58dbd6; }
  /* 58dbdd sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58dbdf inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58dbe0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58dbe1 call 0x82206b */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26256)) { c->esp -= 4; ST32(c->esp, 0x58dbe6u); f_82206b(c); RC_CHECKRET(0x58dbe6u, 0x82206bu, 0x58dbe6u); } else rc_native(c, 0x82206bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 58dbe6 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58dbe9 mov dword ptr [ebp + 4], eax */ ST32((uint32_t)(ebp + 0x4u), eax);
  /* 58dbec mov ecx, ebx */ ecx = ebx;
  /* 58dbee mov edx, eax */ edx = eax;
L_58dbf0:
  /* 58dbf0 mov al, byte ptr [ecx] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx))) & 0xffu) << 0);
  /* 58dbf2 inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 58dbf3 mov byte ptr [edx], al */ ST8((uint32_t)(edx), (eax & 0xffu));
  /* 58dbf5 inc edx */ { uint32_t a = edx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 58dbf6 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 58dbf8 jne 0x58dbf0 */ if (!zf) { BARRIER; goto L_58dbf0; }
  /* 58dbfa pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_58dbfb:
  /* 58dbfb pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58dbfc pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 58dbfd pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 58dbfe ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x58dad0u); RC_RETCHK(ebp, 0x58dad0u); RC_RETCHK(edi, 0x58dad0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58dc10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10649);
  /* 58dc10 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 58dc13 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58dc15 je 0x58dc30 */ if (zf) { goto L_58dc30; }
  /* 58dc17 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 58dc1b mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 58dc1f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58dc20 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 58dc24 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58dc25 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58dc26 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58dc27 call dword ptr [0x86f080] */ { uint32_t t = LD32((uint32_t)(0x86f080u)); SYNC_OUT; rc_call(c, t, 0x58dc2du); SYNC_IN; }
  /* 58dc2d ret 0xc */ c->target = LD32(esp); esp += 16; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58dc30:
  /* 58dc30 jmp dword ptr [0x86f07c] */ { uint32_t t = LD32((uint32_t)(0x86f07cu)); SYNC_OUT; rc_jmp(c, t, 0x58dc30u); return; }
}

void f_58dc40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10650);
  /* 58dc40 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 58dc41 mov ebp, esp */ ebp = esp;
  /* 58dc43 and esp, 0xfffffff8 */ { uint32_t a = esp, b = 0xfffffff8u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58dc46 mov eax, 0x1000 */ eax = 0x1000u;
  /* 58dc4b call 0x822230 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26273)) { c->esp -= 4; ST32(c->esp, 0x58dc50u); f_822230(c); RC_CHECKRET(0x58dc50u, 0x822230u, 0x58dc50u); } else rc_native(c, 0x822230u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 58dc50 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58dc51 mov esi, dword ptr [ebp + 0x10] */ esi = LD32((uint32_t)(ebp + 0x10u));
  /* 58dc54 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58dc56 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58dc57 mov edx, ecx */ edx = ecx;
  /* 58dc59 je 0x58dc9f */ if (zf) { goto L_58dc9f; }
  /* 58dc5b mov ecx, dword ptr [ebp + 0x14] */ ecx = LD32((uint32_t)(ebp + 0x14u));
  /* 58dc5e test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58dc60 jle 0x58dc9f */ if ((zf|(sf!=of))) { goto L_58dc9f; }
  /* 58dc62 mov eax, dword ptr [edx + 4] */ eax = LD32((uint32_t)(edx + 0x4u));
  /* 58dc65 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58dc67 mov edx, dword ptr [ebp + 8] */ edx = LD32((uint32_t)(ebp + 0x8u));
  /* 58dc6a je 0x58dc86 */ if (zf) { goto L_58dc86; }
  /* 58dc6c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58dc6d mov eax, dword ptr [ebp + 0x18] */ eax = LD32((uint32_t)(ebp + 0x18u));
  /* 58dc70 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58dc71 mov ecx, dword ptr [ebp + 0xc] */ ecx = LD32((uint32_t)(ebp + 0xcu));
  /* 58dc74 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58dc75 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58dc76 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58dc77 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58dc78 call dword ptr [0x86f088] */ { uint32_t t = LD32((uint32_t)(0x86f088u)); SYNC_OUT; rc_call(c, t, 0x58dc7eu); SYNC_IN; }
  /* 58dc7e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58dc7f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58dc80 mov esp, ebp */ esp = ebp;
  /* 58dc82 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 58dc83 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(ebp, 0x58dc40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58dc86:
  /* 58dc86 mov eax, dword ptr [ebp + 0x18] */ eax = LD32((uint32_t)(ebp + 0x18u));
  /* 58dc89 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58dc8a mov ecx, dword ptr [ebp + 0xc] */ ecx = LD32((uint32_t)(ebp + 0xcu));
  /* 58dc8d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58dc8e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58dc8f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58dc90 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58dc91 call dword ptr [0x86f084] */ { uint32_t t = LD32((uint32_t)(0x86f084u)); SYNC_OUT; rc_call(c, t, 0x58dc97u); SYNC_IN; }
  /* 58dc97 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58dc98 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58dc99 mov esp, ebp */ esp = ebp;
  /* 58dc9b pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 58dc9c ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(ebp, 0x58dc40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58dc9f:
  /* 58dc9f mov edx, dword ptr [edx + 4] */ edx = LD32((uint32_t)(edx + 0x4u));
  /* 58dca2 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58dca4 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58dca6 mov byte ptr [esp + 8], 0 */ ST8((uint32_t)(esp + 0x8u), 0x0u);
  /* 58dcab mov ecx, 0x3ff */ ecx = 0x3ffu;
  /* 58dcb0 lea edi, [esp + 9] */ edi = (uint32_t)(esp + 0x9u);
  /* 58dcb4 rep stosd dword ptr es:[edi], eax */ while (ecx) { ST32(edi, eax); edi += 4; ecx--; }
  /* 58dcb6 stosw word ptr es:[edi], ax */ ST16(edi, (eax & 0xffffu)); edi += 2;
  /* 58dcb8 stosb byte ptr es:[edi], al */ ST8(edi, (eax & 0xffu)); edi += 1;
  /* 58dcb9 je 0x58dce0 */ if (zf) { goto L_58dce0; }
  /* 58dcbb mov ecx, dword ptr [ebp + 0x18] */ ecx = LD32((uint32_t)(ebp + 0x18u));
  /* 58dcbe push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58dcbf mov edx, dword ptr [ebp + 0xc] */ edx = LD32((uint32_t)(ebp + 0xcu));
  /* 58dcc2 push 0xfff */ { uint32_t v = 0xfffu; esp -= 4; ST32(esp, v); }
  /* 58dcc7 lea eax, [esp + 0x10] */ eax = (uint32_t)(esp + 0x10u);
  /* 58dccb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58dccc mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 58dccf push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58dcd0 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58dcd1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58dcd2 call dword ptr [0x86f088] */ { uint32_t t = LD32((uint32_t)(0x86f088u)); SYNC_OUT; rc_call(c, t, 0x58dcd8u); SYNC_IN; }
  /* 58dcd8 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58dcd9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58dcda mov esp, ebp */ esp = ebp;
  /* 58dcdc pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 58dcdd ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(ebp, 0x58dc40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58dce0:
  /* 58dce0 mov edx, dword ptr [ebp + 0x18] */ edx = LD32((uint32_t)(ebp + 0x18u));
  /* 58dce3 mov eax, dword ptr [ebp + 0xc] */ eax = LD32((uint32_t)(ebp + 0xcu));
  /* 58dce6 push 0xfff */ { uint32_t v = 0xfffu; esp -= 4; ST32(esp, v); }
  /* 58dceb lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 58dcef push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58dcf0 mov ecx, dword ptr [ebp + 8] */ ecx = LD32((uint32_t)(ebp + 0x8u));
  /* 58dcf3 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58dcf4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58dcf5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58dcf6 call dword ptr [0x86f084] */ { uint32_t t = LD32((uint32_t)(0x86f084u)); SYNC_OUT; rc_call(c, t, 0x58dcfcu); SYNC_IN; }
  /* 58dcfc pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58dcfd pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58dcfe mov esp, ebp */ esp = ebp;
  /* 58dd00 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 58dd01 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(ebp, 0x58dc40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58dd10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10651);
  /* 58dd10 sub esp, 0x104 */ { uint32_t a = esp, b = 0x104u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58dd16 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 58dd19 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58dd1b mov dword ptr [esp], 0 */ ST32((uint32_t)(esp), 0x0u);
  /* 58dd22 je 0x58dd4f */ if (zf) { goto L_58dd4f; }
  /* 58dd24 mov ecx, dword ptr [esp + 0x114] */ ecx = LD32((uint32_t)(esp + 0x114u));
  /* 58dd2b mov edx, dword ptr [esp + 0x110] */ edx = LD32((uint32_t)(esp + 0x110u));
  /* 58dd32 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58dd33 push 0xff */ { uint32_t v = 0xffu; esp -= 4; ST32(esp, v); }
  /* 58dd38 lea eax, [esp + 0xc] */ eax = (uint32_t)(esp + 0xcu);
  /* 58dd3c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58dd3d mov eax, dword ptr [esp + 0x118] */ eax = LD32((uint32_t)(esp + 0x118u));
  /* 58dd44 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58dd45 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58dd46 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58dd47 call dword ptr [0x86f088] */ { uint32_t t = LD32((uint32_t)(0x86f088u)); SYNC_OUT; rc_call(c, t, 0x58dd4du); SYNC_IN; }
  /* 58dd4d jmp 0x58dd77 */ goto L_58dd77;
L_58dd4f:
  /* 58dd4f mov edx, dword ptr [esp + 0x114] */ edx = LD32((uint32_t)(esp + 0x114u));
  /* 58dd56 mov eax, dword ptr [esp + 0x110] */ eax = LD32((uint32_t)(esp + 0x110u));
  /* 58dd5d push 0xff */ { uint32_t v = 0xffu; esp -= 4; ST32(esp, v); }
  /* 58dd62 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 58dd66 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58dd67 mov ecx, dword ptr [esp + 0x114] */ ecx = LD32((uint32_t)(esp + 0x114u));
  /* 58dd6e push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58dd6f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58dd70 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58dd71 call dword ptr [0x86f084] */ { uint32_t t = LD32((uint32_t)(0x86f084u)); SYNC_OUT; rc_call(c, t, 0x58dd77u); SYNC_IN; }
  goto L_58dd77;
L_58dd77:
  /* 58dd77 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58dd78 mov esi, dword ptr [esp + 0x10c] */ esi = LD32((uint32_t)(esp + 0x10cu));
  /* 58dd7f lea edx, [esp + 8] */ edx = (uint32_t)(esp + 0x8u);
  /* 58dd83 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58dd84 mov ecx, esi */ ecx = esi;
  /* 58dd86 call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x58dd8bu); f_421100(c); RC_CHECKRET(0x58dd8bu, 0x421100u, 0x58dd8bu); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 58dd8b mov eax, esi */ eax = esi;
  /* 58dd8d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58dd8e add esp, 0x104 */ { uint32_t a = esp, b = 0x104u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58dd94 ret 0x10 */ c->target = LD32(esp); esp += 20; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58dda0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10652);
  /* 58dda0 mov eax, 0x1000 */ eax = 0x1000u;
  /* 58dda5 call 0x822230 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26273)) { c->esp -= 4; ST32(c->esp, 0x58ddaau); f_822230(c); RC_CHECKRET(0x58ddaau, 0x822230u, 0x58ddaau); } else rc_native(c, 0x822230u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 58ddaa mov ecx, dword ptr [esp + 0x1010] */ ecx = LD32((uint32_t)(esp + 0x1010u));
  /* 58ddb1 lea eax, [esp + 0x1014] */ eax = (uint32_t)(esp + 0x1014u);
  /* 58ddb8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58ddb9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58ddba lea edx, [esp + 8] */ edx = (uint32_t)(esp + 0x8u);
  /* 58ddbe push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58ddbf call dword ptr [0x86f30c] */ { uint32_t t = LD32((uint32_t)(0x86f30cu)); SYNC_OUT; rc_call(c, t, 0x58ddc5u); SYNC_IN; }
  /* 58ddc5 mov eax, dword ptr [esp + 0x1010] */ eax = LD32((uint32_t)(esp + 0x1010u));
  /* 58ddcc mov eax, dword ptr [eax + 4] */ eax = LD32((uint32_t)(eax + 0x4u));
  /* 58ddcf mov edx, dword ptr [esp + 0x1018] */ edx = LD32((uint32_t)(esp + 0x1018u));
  /* 58ddd6 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58ddd9 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58dddb lea ecx, [esp] */ ecx = (uint32_t)(esp);
  /* 58ddde je 0x58ddfe */ if (zf) { goto L_58ddfe; }
  /* 58dde0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58dde1 mov eax, dword ptr [esp + 0x100c] */ eax = LD32((uint32_t)(esp + 0x100cu));
  /* 58dde8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58dde9 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58ddea push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58ddeb call dword ptr [0x86f090] */ { uint32_t t = LD32((uint32_t)(0x86f090u)); SYNC_OUT; rc_call(c, t, 0x58ddf1u); SYNC_IN; }
  /* 58ddf1 neg eax */ { uint32_t a = eax, r; r = (0 - a) & 0xffffffffu; cf = a != 0; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58ddf3 sbb eax, eax */ { uint32_t a = eax, b = eax, r; r = (a - b - cf) & 0xffffffffu; cf = (uint64_t)a < (uint64_t)b + cf; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58ddf5 neg eax */ { uint32_t a = eax, r; r = (0 - a) & 0xffffffffu; cf = a != 0; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58ddf7 add esp, 0x1000 */ { uint32_t a = esp, b = 0x1000u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58ddfd ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58ddfe:
  /* 58ddfe mov eax, dword ptr [esp + 0x1008] */ eax = LD32((uint32_t)(esp + 0x1008u));
  /* 58de05 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58de06 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58de07 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58de08 call dword ptr [0x86f08c] */ { uint32_t t = LD32((uint32_t)(0x86f08cu)); SYNC_OUT; rc_call(c, t, 0x58de0eu); SYNC_IN; }
  /* 58de0e neg eax */ { uint32_t a = eax, r; r = (0 - a) & 0xffffffffu; cf = a != 0; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58de10 sbb eax, eax */ { uint32_t a = eax, b = eax, r; r = (a - b - cf) & 0xffffffffu; cf = (uint64_t)a < (uint64_t)b + cf; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58de12 neg eax */ { uint32_t a = eax, r; r = (0 - a) & 0xffffffffu; cf = a != 0; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58de14 add esp, 0x1000 */ { uint32_t a = esp, b = 0x1000u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58de1a ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58de20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10653);
  /* 58de20 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58de21 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58de22 mov edi, dword ptr [0x86f358] */ edi = LD32((uint32_t)(0x86f358u));
  /* 58de28 mov byte ptr [0x965e69], 1 */ ST8((uint32_t)(0x965e69u), 0x1u);
  /* 58de2f xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
L_58de31:
  /* 58de31 push 0x200000 */ { uint32_t v = 0x200000u; esp -= 4; ST32(esp, v); }
  /* 58de36 call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58de38u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58de38 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58de3b mov dword ptr [esi*4 + 0x965e6c], eax */ ST32((uint32_t)(esi*4 + 0x965e6cu), eax);
  /* 58de42 mov byte ptr [esi + 0x965e94], 0 */ ST8((uint32_t)(esi + 0x965e94u), 0x0u);
  /* 58de49 inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 58de4a cmp esi, 0xa */ { uint32_t a = esi, b = 0xau, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58de4d jl 0x58de31 */ if ((sf!=of)) { BARRIER; goto L_58de31; }
  /* 58de4f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58de50 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58de51 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x58de20u); RC_RETCHK(ebp, 0x58de20u); RC_RETCHK(esi, 0x58de20u); RC_RETCHK(edi, 0x58de20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_58de60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10654);
  /* 58de60 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 58de61 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58de62 xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 58de64 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58de65 mov edi, dword ptr [0x86f35c] */ edi = LD32((uint32_t)(0x86f35cu));
  /* 58de6b mov byte ptr [0x965e69], bl */ ST8((uint32_t)(0x965e69u), (ebx & 0xffu));
  /* 58de71 xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
L_58de73:
  /* 58de73 mov eax, dword ptr [esi*4 + 0x965e6c] */ eax = LD32((uint32_t)(esi*4 + 0x965e6cu));
  /* 58de7a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58de7b call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58de7du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58de7d add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58de80 mov dword ptr [esi*4 + 0x965e6c], ebx */ ST32((uint32_t)(esi*4 + 0x965e6cu), ebx);
  /* 58de87 mov byte ptr [esi + 0x965e94], bl */ ST8((uint32_t)(esi + 0x965e94u), (ebx & 0xffu));
  /* 58de8d inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 58de8e cmp esi, 0xa */ { uint32_t a = esi, b = 0xau, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58de91 jl 0x58de73 */ if ((sf!=of)) { BARRIER; goto L_58de73; }
  /* 58de93 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58de94 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58de95 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 58de96 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x58de60u); RC_RETCHK(ebp, 0x58de60u); RC_RETCHK(esi, 0x58de60u); RC_RETCHK(edi, 0x58de60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_58dea0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10655);
  /* 58dea0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58dea1 mov esi, ecx */ esi = ecx;
  /* 58dea3 call 0x420f00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(744)) { c->esp -= 4; ST32(c->esp, 0x58dea8u); fi_420f00(c); RC_CHECKRET(0x58dea8u, 0x420f00u, 0x58dea8u); } else rc_native(c, 0x420f00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 58dea8 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58deaa or ecx, 0xffffffff */ { uint32_t a = ecx, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 58dead mov dword ptr [esi + 0x10], eax */ ST32((uint32_t)(esi + 0x10u), eax);
  /* 58deb0 mov byte ptr [esi + 0x14], al */ ST8((uint32_t)(esi + 0x14u), (eax & 0xffu));
  /* 58deb3 mov byte ptr [esi + 0x15], al */ ST8((uint32_t)(esi + 0x15u), (eax & 0xffu));
  /* 58deb6 mov dword ptr [esi + 0x1c], eax */ ST32((uint32_t)(esi + 0x1cu), eax);
  /* 58deb9 mov dword ptr [esi + 0x2c], eax */ ST32((uint32_t)(esi + 0x2cu), eax);
  /* 58debc mov dword ptr [esi + 0x30], eax */ ST32((uint32_t)(esi + 0x30u), eax);
  /* 58debf mov dword ptr [esi + 0x18], ecx */ ST32((uint32_t)(esi + 0x18u), ecx);
  /* 58dec2 mov dword ptr [esi + 0x28], ecx */ ST32((uint32_t)(esi + 0x28u), ecx);
  /* 58dec5 mov al, byte ptr [0x965e69] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x965e69u))) & 0xffu) << 0);
  /* 58deca mov byte ptr [esi + 0x24], al */ ST8((uint32_t)(esi + 0x24u), (eax & 0xffu));
  /* 58decd mov eax, esi */ eax = esi;
  /* 58decf pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58ded0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x58dea0u); RC_RETCHK(ebp, 0x58dea0u); RC_RETCHK(esi, 0x58dea0u); RC_RETCHK(edi, 0x58dea0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_58dee0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10656);
  /* 58dee0 mov al, byte ptr [esp + 4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x4u))) & 0xffu) << 0);
  /* 58dee4 mov byte ptr [ecx + 0x24], al */ ST8((uint32_t)(ecx + 0x24u), (eax & 0xffu));
  /* 58dee7 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x58dee0u); RC_RETCHK(edx, 0x58dee0u); RC_RETCHK(ebx, 0x58dee0u); RC_RETCHK(ebp, 0x58dee0u); RC_RETCHK(esi, 0x58dee0u); RC_RETCHK(edi, 0x58dee0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_58def0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10657);
  /* 58def0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58def1 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 58def2 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58def3 mov esi, ecx */ esi = ecx;
  /* 58def5 mov eax, dword ptr [esi + 0x28] */ eax = LD32((uint32_t)(esi + 0x28u));
  /* 58def8 mov ecx, dword ptr [esi + 0x30] */ ecx = LD32((uint32_t)(esi + 0x30u));
  /* 58defb mov edx, dword ptr [esi + 0x2c] */ edx = LD32((uint32_t)(esi + 0x2cu));
  /* 58defe push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58deff mov edi, dword ptr [eax*4 + 0x965e6c] */ edi = LD32((uint32_t)(eax*4 + 0x965e6cu));
  /* 58df06 mov eax, dword ptr [esi + 0x20] */ eax = LD32((uint32_t)(esi + 0x20u));
  /* 58df09 lea ebx, [edx + ecx + 0x200000] */ ebx = (uint32_t)(edx + ecx + 0x200000u);
  /* 58df10 cmp ebx, eax */ { uint32_t a = ebx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58df12 mov dword ptr [esp + 0xc], 0 */ ST32((uint32_t)(esp + 0xcu), 0x0u);
  /* 58df1a jg 0x58df23 */ if (!(zf|(sf!=of))) { goto L_58df23; }
  /* 58df1c mov eax, 0x200000 */ eax = 0x200000u;
  /* 58df21 jmp 0x58df27 */ goto L_58df27;
L_58df23:
  /* 58df23 sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58df25 sub eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_58df27:
  /* 58df27 mov edx, dword ptr [esi + 0x18] */ edx = LD32((uint32_t)(esi + 0x18u));
  /* 58df2a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58df2c lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 58df30 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58df31 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58df32 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58df33 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58df34 call dword ptr [0x86f094] */ { uint32_t t = LD32((uint32_t)(0x86f094u)); SYNC_OUT; rc_call(c, t, 0x58df3au); SYNC_IN; }
  /* 58df3a mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 58df3e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58df3f mov dword ptr [esi + 0x30], eax */ ST32((uint32_t)(esi + 0x30u), eax);
  /* 58df42 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58df43 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 58df44 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 58df45 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x58def0u); RC_RETCHK(esi, 0x58def0u); RC_RETCHK(edi, 0x58def0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58df50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10658);
  /* 58df50 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58df51 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58df52 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58df54 mov esi, ecx */ esi = ecx;
  /* 58df56 mov ecx, dword ptr [esi + 0x2c] */ ecx = LD32((uint32_t)(esi + 0x2cu));
  /* 58df59 mov edx, dword ptr [esi + 0x28] */ edx = LD32((uint32_t)(esi + 0x28u));
  /* 58df5c lea eax, [esp + 8] */ eax = (uint32_t)(esp + 0x8u);
  /* 58df60 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58df61 mov eax, dword ptr [edx*4 + 0x965e6c] */ eax = LD32((uint32_t)(edx*4 + 0x965e6cu));
  /* 58df68 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58df69 mov ecx, dword ptr [esi + 0x18] */ ecx = LD32((uint32_t)(esi + 0x18u));
  /* 58df6c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58df6d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58df6e mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 58df76 call dword ptr [0x86f098] */ { uint32_t t = LD32((uint32_t)(0x86f098u)); SYNC_OUT; rc_call(c, t, 0x58df7cu); SYNC_IN; }
  /* 58df7c mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 58df80 mov dword ptr [esi + 0x2c], 0 */ ST32((uint32_t)(esi + 0x2cu), 0x0u);
  /* 58df87 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58df88 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 58df89 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x58df50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58df90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10659);
  /* 58df90 mov al, byte ptr [ecx + 0x14] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x14u))) & 0xffu) << 0);
  /* 58df93 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 58df95 mov eax, 0xffffffff */ eax = 0xffffffffu;
  /* 58df9a je 0x58df9f */ if (zf) { goto L_58df9f; }
  /* 58df9c mov eax, dword ptr [ecx + 0x20] */ eax = LD32((uint32_t)(ecx + 0x20u));
L_58df9f:
  /* 58df9f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x58df90u); RC_RETCHK(edx, 0x58df90u); RC_RETCHK(ebx, 0x58df90u); RC_RETCHK(ebp, 0x58df90u); RC_RETCHK(esi, 0x58df90u); RC_RETCHK(edi, 0x58df90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_58e020(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10660);
  /* 58e020 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58e021 mov esi, ecx */ esi = ecx;
  /* 58e023 mov al, byte ptr [esi + 0x24] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x24u))) & 0xffu) << 0);
  /* 58e026 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 58e028 je 0x58e03c */ if (zf) { goto L_58e03c; }
  /* 58e02a test byte ptr [esi + 0x10], 6 */ { uint32_t A = (uint32_t)(esi + 0x10u); uint32_t a = LD8(A), b = 0x6u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 58e02e je 0x58e03c */ if (zf) { goto L_58e03c; }
  /* 58e030 mov eax, dword ptr [esi + 0x2c] */ eax = LD32((uint32_t)(esi + 0x2cu));
  /* 58e033 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58e035 je 0x58e03c */ if (zf) { goto L_58e03c; }
  /* 58e037 call 0x58df50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi)); if (RC_ON(10658)) { c->esp -= 4; ST32(c->esp, 0x58e03cu); f_58df50(c); RC_CHECKRET(0x58e03cu, 0x58df50u, 0x58e03cu); } else rc_native(c, 0x58df50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
L_58e03c:
  /* 58e03c mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 58e040 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 58e044 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58e046 sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 58e048 je 0x58e06e */ if (zf) { goto L_58e06e; }
  /* 58e04a dec edx */ { uint32_t a = edx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 58e04b je 0x58e05f */ if (zf) { goto L_58e05f; }
  /* 58e04d dec edx */ { uint32_t a = edx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 58e04e jne 0x58e073 */ if (!zf) { goto L_58e073; }
  /* 58e050 mov edx, dword ptr [esi + 0x20] */ edx = LD32((uint32_t)(esi + 0x20u));
  /* 58e053 add edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 58e055 mov eax, 2 */ eax = 0x2u;
  /* 58e05a mov dword ptr [esi + 0x1c], edx */ ST32((uint32_t)(esi + 0x1cu), edx);
  /* 58e05d jmp 0x58e073 */ goto L_58e073;
L_58e05f:
  /* 58e05f mov edx, dword ptr [esi + 0x1c] */ edx = LD32((uint32_t)(esi + 0x1cu));
  /* 58e062 add edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 58e064 mov eax, 1 */ eax = 0x1u;
  /* 58e069 mov dword ptr [esi + 0x1c], edx */ ST32((uint32_t)(esi + 0x1cu), edx);
  /* 58e06c jmp 0x58e073 */ goto L_58e073;
L_58e06e:
  /* 58e06e xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58e070 mov dword ptr [esi + 0x1c], ecx */ ST32((uint32_t)(esi + 0x1cu), ecx);
L_58e073:
  /* 58e073 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58e074 mov eax, dword ptr [esi + 0x18] */ eax = LD32((uint32_t)(esi + 0x18u));
  /* 58e077 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58e079 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58e07a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58e07b call dword ptr [0x86f0a8] */ { uint32_t t = LD32((uint32_t)(0x86f0a8u)); SYNC_OUT; rc_call(c, t, 0x58e081u); SYNC_IN; }
  /* 58e081 mov al, byte ptr [esi + 0x24] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x24u))) & 0xffu) << 0);
  /* 58e084 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 58e086 je 0x58e0a2 */ if (zf) { goto L_58e0a2; }
  /* 58e088 test byte ptr [esi + 0x10], 1 */ { uint32_t A = (uint32_t)(esi + 0x10u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 58e08c je 0x58e0a2 */ if (zf) { goto L_58e0a2; }
  /* 58e08e mov ecx, dword ptr [esi + 0x1c] */ ecx = LD32((uint32_t)(esi + 0x1cu));
  /* 58e091 mov dword ptr [esi + 0x2c], ecx */ ST32((uint32_t)(esi + 0x2cu), ecx);
  /* 58e094 mov ecx, esi */ ecx = esi;
  /* 58e096 mov dword ptr [esi + 0x30], 0 */ ST32((uint32_t)(esi + 0x30u), 0x0u);
  /* 58e09d call 0x58def0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebp = ebp, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(10657)) { c->esp -= 4; ST32(c->esp, 0x58e0a2u); f_58def0(c); RC_CHECKRET(0x58e0a2u, 0x58def0u, 0x58e0a2u); } else rc_native(c, 0x58def0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
L_58e0a2:
  /* 58e0a2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58e0a3 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x58e020u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58e0b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10661);
  /* 58e0b0 mov eax, dword ptr [ecx + 0x1c] */ eax = LD32((uint32_t)(ecx + 0x1cu));
  /* 58e0b3 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x58e0b0u); RC_RETCHK(edx, 0x58e0b0u); RC_RETCHK(ebx, 0x58e0b0u); RC_RETCHK(ebp, 0x58e0b0u); RC_RETCHK(esi, 0x58e0b0u); RC_RETCHK(edi, 0x58e0b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_58e0c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10662);
  /* 58e0c0 mov al, byte ptr [0x9363e0] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x9363e0u))) & 0xffu) << 0);
  /* 58e0c5 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 58e0c7 je 0x58e0f7 */ if (zf) { goto L_58e0f7; }
  /* 58e0c9 push 0x104 */ { uint32_t v = 0x104u; esp -= 4; ST32(esp, v); }
  /* 58e0ce push 0x967be0 */ { uint32_t v = 0x967be0u; esp -= 4; ST32(esp, v); }
  /* 58e0d3 call dword ptr [0x86f36c] */ { uint32_t t = LD32((uint32_t)(0x86f36cu)); SYNC_OUT; rc_call(c, t, 0x58e0d9u); SYNC_IN; }
  /* 58e0d9 push 0x104 */ { uint32_t v = 0x104u; esp -= 4; ST32(esp, v); }
  /* 58e0de push 0x883d78 */ { uint32_t v = 0x883d78u; esp -= 4; ST32(esp, v); }
  /* 58e0e3 push 0x967be0 */ { uint32_t v = 0x967be0u; esp -= 4; ST32(esp, v); }
  /* 58e0e8 call 0x519f40 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(8118)) { c->esp -= 4; ST32(c->esp, 0x58e0edu); f_519f40(c); RC_CHECKRET(0x58e0edu, 0x519f40u, 0x58e0edu); } else rc_native(c, 0x519f40u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 58e0ed add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58e0f0 mov byte ptr [0x9363e0], 0 */ ST8((uint32_t)(0x9363e0u), 0x0u);
L_58e0f7:
  /* 58e0f7 mov eax, 0x967be0 */ eax = 0x967be0u;
  /* 58e0fc ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58e100(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10663);
  /* 58e100 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 58e102 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x58e100u); RC_RETCHK(edx, 0x58e100u); RC_RETCHK(ebx, 0x58e100u); RC_RETCHK(ebp, 0x58e100u); RC_RETCHK(esi, 0x58e100u); RC_RETCHK(edi, 0x58e100u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_58e110(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10664);
  /* 58e110 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 58e114 mov eax, ecx */ eax = ecx;
  /* 58e116 and eax, 3 */ { uint32_t a = eax, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58e119 sub eax, 0 */ { uint32_t a = eax, b = 0x0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58e11c je 0x58e132 */ if (zf) { goto L_58e132; }
  /* 58e11e dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58e11f je 0x58e12b */ if (zf) { goto L_58e12b; }
  /* 58e121 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58e122 jne 0x58e137 */ if (!zf) { goto L_58e137; }
  /* 58e124 mov byte ptr [esp + 8], 0x61 */ ST8((uint32_t)(esp + 0x8u), 0x61u);
  /* 58e129 jmp 0x58e137 */ goto L_58e137;
L_58e12b:
  /* 58e12b mov byte ptr [esp + 8], 0x77 */ ST8((uint32_t)(esp + 0x8u), 0x77u);
  /* 58e130 jmp 0x58e137 */ goto L_58e137;
L_58e132:
  /* 58e132 mov byte ptr [esp + 8], 0x72 */ ST8((uint32_t)(esp + 0x8u), 0x72u);
  goto L_58e137;
L_58e137:
  /* 58e137 and ecx, 4 */ { uint32_t a = ecx, b = 0x4u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 58e13a je 0x58e148 */ if (zf) { goto L_58e148; }
  /* 58e13c cmp ecx, 4 */ { uint32_t a = ecx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58e13f jne 0x58e14d */ if (!zf) { goto L_58e14d; }
  /* 58e141 mov byte ptr [esp + 9], 0x74 */ ST8((uint32_t)(esp + 0x9u), 0x74u);
  /* 58e146 jmp 0x58e14d */ goto L_58e14d;
L_58e148:
  /* 58e148 mov byte ptr [esp + 9], 0x62 */ ST8((uint32_t)(esp + 0x9u), 0x62u);
  goto L_58e14d;
L_58e14d:
  /* 58e14d mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 58e151 lea eax, [esp + 8] */ eax = (uint32_t)(esp + 0x8u);
  /* 58e155 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58e156 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58e157 mov byte ptr [esp + 0x12], 0 */ ST8((uint32_t)(esp + 0x12u), 0x0u);
  /* 58e15c call dword ptr [0x86f350] */ { uint32_t t = LD32((uint32_t)(0x86f350u)); SYNC_OUT; rc_call(c, t, 0x58e162u); SYNC_IN; }
  /* 58e162 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58e165 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58e170(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10665);
  /* 58e170 jmp dword ptr [0x86f340] */ { uint32_t t = LD32((uint32_t)(0x86f340u)); SYNC_OUT; rc_jmp(c, t, 0x58e170u); return; }
}

void f_58e180(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10666);
  /* 58e180 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 58e184 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 58e188 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 58e18c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58e18d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58e18e push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 58e190 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58e191 call dword ptr [0x86f344] */ { uint32_t t = LD32((uint32_t)(0x86f344u)); SYNC_OUT; rc_call(c, t, 0x58e197u); SYNC_IN; }
  /* 58e197 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58e19a ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58e1a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10667);
  /* 58e1a0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 58e1a4 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 58e1a8 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 58e1ac push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58e1ad push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58e1ae push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 58e1b0 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58e1b1 call dword ptr [0x86f370] */ { uint32_t t = LD32((uint32_t)(0x86f370u)); SYNC_OUT; rc_call(c, t, 0x58e1b7u); SYNC_IN; }
  /* 58e1b7 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58e1ba ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58e1c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10668);
  /* 58e1c0 jmp dword ptr [0x86f374] */ { uint32_t t = LD32((uint32_t)(0x86f374u)); SYNC_OUT; rc_jmp(c, t, 0x58e1c0u); return; }
}

void f_58e1d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10669);
  /* 58e1d0 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 58e1d4 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 58e1d6 sub eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58e1d8 je 0x58e1eb */ if (zf) { goto L_58e1eb; }
  /* 58e1da dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58e1db je 0x58e1e7 */ if (zf) { goto L_58e1e7; }
  /* 58e1dd dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58e1de jne 0x58e1f0 */ if (!zf) { goto L_58e1f0; }
  /* 58e1e0 mov ecx, 2 */ ecx = 0x2u;
  /* 58e1e5 jmp 0x58e1f0 */ goto L_58e1f0;
L_58e1e7:
  /* 58e1e7 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 58e1e9 jmp 0x58e1f0 */ goto L_58e1f0;
L_58e1eb:
  /* 58e1eb mov ecx, 1 */ ecx = 0x1u;
  goto L_58e1f0;
L_58e1f0:
  /* 58e1f0 mov dword ptr [esp + 0xc], ecx */ ST32((uint32_t)(esp + 0xcu), ecx);
  /* 58e1f4 jmp dword ptr [0x86f34c] */ { uint32_t t = LD32((uint32_t)(0x86f34cu)); SYNC_OUT; rc_jmp(c, t, 0x58e1f4u); return; }
}

void f_58e200(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10670);
  /* 58e200 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 58e204 mov eax, dword ptr [eax + 0x10] */ eax = LD32((uint32_t)(eax + 0x10u));
  /* 58e207 sub esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58e20a lea ecx, [esp] */ ecx = (uint32_t)(esp);
  /* 58e20d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58e20e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58e20f call dword ptr [0x86f378] */ { uint32_t t = LD32((uint32_t)(0x86f378u)); SYNC_OUT; rc_call(c, t, 0x58e215u); SYNC_IN; }
  /* 58e215 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58e218 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58e21a je 0x58e223 */ if (zf) { goto L_58e223; }
  /* 58e21c or eax, 0xffffffff */ { uint32_t a = eax, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58e21f add esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58e222 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58e223:
  /* 58e223 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 58e227 add esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58e22a ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_58e230(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10671);
  /* 58e230 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58e231 mov esi, ecx */ esi = ecx;
  /* 58e233 call dword ptr [0x86f504] */ { uint32_t t = LD32((uint32_t)(0x86f504u)); SYNC_OUT; rc_call(c, t, 0x58e239u); SYNC_IN; }
  /* 58e239 mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 58e23b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58e23c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x58e230u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58e240(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10672);
  /* 58e240 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58e241 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58e242 mov esi, ecx */ esi = ecx;
  /* 58e244 call dword ptr [0x86f504] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(0x86f504u)); SYNC_OUT; rc_call(c, t, 0x58e24au); SYNC_IN; } RC_CHECKFPU(fd0 + 0, 0x58e244u); }
  /* 58e24a mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 58e24c mov ecx, eax */ ecx = eax;
  /* 58e24e sub ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 58e250 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58e252 mov dword ptr [esp + 4], ecx */ ST32((uint32_t)(esp + 0x4u), ecx);
  /* 58e256 fild dword ptr [esp + 4] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x4u)));
  /* 58e25a jge 0x58e262 */ if ((sf==of)) { goto L_58e262; }
  /* 58e25c fadd dword ptr [0x86f860] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(0x86f860u));
L_58e262:
  /* 58e262 fmul dword ptr [0x87e67c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e67cu));
  /* 58e268 mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 58e26a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58e26b pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 58e26c ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x58e240u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_58e270(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10673);
  /* 58e270 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58e271 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58e272 mov esi, ecx */ esi = ecx;
  /* 58e274 call dword ptr [0x86f504] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(0x86f504u)); SYNC_OUT; rc_call(c, t, 0x58e27au); SYNC_IN; } RC_CHECKFPU(fd0 + 0, 0x58e274u); }
  /* 58e27a sub eax, dword ptr [esi] */ { uint32_t a = eax, b = LD32((uint32_t)(esi)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58e27c test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58e27e mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 58e282 fild dword ptr [esp + 4] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x4u)));
  /* 58e286 jge 0x58e28e */ if ((sf==of)) { goto L_58e28e; }
  /* 58e288 fadd dword ptr [0x86f860] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(0x86f860u));
L_58e28e:
  /* 58e28e fmul dword ptr [0x87e67c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e67cu));
  /* 58e294 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58e295 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 58e296 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x58e270u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58e2a0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10674);
  /* 58e2a0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58e2a1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58e2a2 mov esi, ecx */ esi = ecx;
  /* 58e2a4 call dword ptr [0x86f504] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(0x86f504u)); SYNC_OUT; rc_call(c, t, 0x58e2aau); SYNC_IN; } RC_CHECKFPU(fd0 + 0, 0x58e2a4u); }
  /* 58e2aa sub eax, dword ptr [esi] */ { uint32_t a = eax, b = LD32((uint32_t)(esi)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58e2ac test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58e2ae mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 58e2b2 fild dword ptr [esp + 4] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x4u)));
  /* 58e2b6 jge 0x58e2be */ if ((sf==of)) { goto L_58e2be; }
  /* 58e2b8 fadd dword ptr [0x86f860] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(0x86f860u));
L_58e2be:
  /* 58e2be fmul dword ptr [0x87e67c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e67cu));
  /* 58e2c4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58e2c5 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 58e2c6 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x58e2a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58e2d0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10675);
  /* 58e2d0 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 58e2d4 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x58e2d9u); f_822160(c); RC_CHECKRET(0x58e2d9u, 0x822160u, 0x58e2d9u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x58e2d4u); }
  /* 58e2d9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58e2da call dword ptr [0x86f0ac] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(0x86f0acu)); SYNC_OUT; rc_call(c, t, 0x58e2e0u); SYNC_IN; } RC_CHECKFPU(fd0 + 0, 0x58e2dau); }
  /* 58e2e0 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_58e2f0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10676);
  /* 58e2f0 mov edx, dword ptr [0x965eb8] */ edx = LD32((uint32_t)(0x965eb8u));
  /* 58e2f6 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 58e2fa mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 58e2fe fmul dword ptr [0x871b3c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871b3cu));
  /* 58e304 inc edx */ { uint32_t a = edx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 58e305 mov dword ptr [0x965eb8], edx */ ST32((uint32_t)(0x965eb8u), edx);
  /* 58e30b mov dword ptr [0x965eb4], eax */ ST32((uint32_t)(0x965eb4u), eax);
  /* 58e310 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x58e315u); f_822160(c); RC_CHECKRET(0x58e315u, 0x822160u, 0x58e315u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x58e310u); }
  /* 58e315 add dword ptr [0x965ac4], eax */ { uint32_t A = (uint32_t)(0x965ac4u); uint32_t a = LD32(A), b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 58e31b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x58e2f0u); RC_RETCHK(ebp, 0x58e2f0u); RC_RETCHK(esi, 0x58e2f0u); RC_RETCHK(edi, 0x58e2f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_58e320(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10677);
  /* 58e320 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 58e322 push 0x8327c5 */ { uint32_t v = 0x8327c5u; esp -= 4; ST32(esp, v); }
  /* 58e327 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 58e32d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58e32e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 58e335 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58e336 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 58e337 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58e338 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58e339 mov edi, ecx */ edi = ecx;
  /* 58e33b mov dword ptr [esp + 0xc], edi */ ST32((uint32_t)(esp + 0xcu), edi);
  /* 58e33f mov dword ptr [edi], 0x88ea7c */ ST32((uint32_t)(edi), 0x88ea7cu);
  /* 58e345 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 58e34d lea esi, [edi + 4] */ esi = (uint32_t)(edi + 0x4u);
  /* 58e350 mov ebp, 4 */ ebp = 0x4u;
L_58e355:
  /* 58e355 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 58e357 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58e359 je 0x58e362 */ if (zf) { goto L_58e362; }
  /* 58e35b mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 58e35d push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 58e35f call dword ptr [eax + 0x28] */ { uint32_t t = LD32((uint32_t)(eax + 0x28u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58e362u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_58e362:
  /* 58e362 add esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 58e365 dec ebp */ { uint32_t a = ebp, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 58e366 jne 0x58e355 */ if (!zf) { BARRIER; goto L_58e355; }
  /* 58e368 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 58e36c mov dword ptr [edi], 0x88e4c8 */ ST32((uint32_t)(edi), 0x88e4c8u);
  /* 58e372 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58e373 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58e374 mov byte ptr [0x965ebd], 0 */ ST8((uint32_t)(0x965ebdu), 0x0u);
  /* 58e37b pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 58e37c mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 58e383 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58e386 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x58e320u); RC_RETCHK(ebp, 0x58e320u); RC_RETCHK(esi, 0x58e320u); RC_RETCHK(edi, 0x58e320u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58e390(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10678);
  /* 58e390 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 58e392 push 0x8327d7 */ { uint32_t v = 0x8327d7u; esp -= 4; ST32(esp, v); }
  /* 58e397 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 58e39d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58e39e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 58e3a5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58e3a6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58e3a7 mov esi, ecx */ esi = ecx;
  /* 58e3a9 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 58e3ad mov dword ptr [esi], 0x88ea80 */ ST32((uint32_t)(esi), 0x88ea80u);
  /* 58e3b3 mov eax, dword ptr [esi + 0x70] */ eax = LD32((uint32_t)(esi + 0x70u));
  /* 58e3b6 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58e3b8 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 58e3c0 je 0x58e3cb */ if (zf) { goto L_58e3cb; }
  /* 58e3c2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58e3c3 call 0x4acee0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4883)) { c->esp -= 4; ST32(c->esp, 0x58e3c8u); fi_4acee0(c); RC_CHECKRET(0x58e3c8u, 0x4acee0u, 0x58e3c8u); } else rc_native(c, 0x4acee0u); SYNC_IN_SEL(esp = c->esp);
  /* 58e3c8 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_58e3cb:
  /* 58e3cb mov ecx, esi */ ecx = esi;
  /* 58e3cd mov dword ptr [esp + 0x10], 0xffffffff */ ST32((uint32_t)(esp + 0x10u), 0xffffffffu);
  /* 58e3d5 call 0x5bcaa0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11672)) { c->esp -= 4; ST32(c->esp, 0x58e3dau); fi_5bcaa0(c); RC_CHECKRET(0x58e3dau, 0x5bcaa0u, 0x58e3dau); } else rc_native(c, 0x5bcaa0u); SYNC_IN_SEL(esp = c->esp);
  /* 58e3da mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 58e3de pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58e3df mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 58e3e6 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58e3e9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x58e390u); RC_RETCHK(ebx, 0x58e390u); RC_RETCHK(ebp, 0x58e390u); RC_RETCHK(esi, 0x58e390u); RC_RETCHK(edi, 0x58e390u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_58e3f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10679);
  /* 58e3f0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58e3f1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58e3f2 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 58e3f6 push 0x88eac8 */ { uint32_t v = 0x88eac8u; esp -= 4; ST32(esp, v); }
  /* 58e3fb mov ecx, esi */ ecx = esi;
  /* 58e3fd mov dword ptr [esp + 8], 0 */ ST32((uint32_t)(esp + 0x8u), 0x0u);
  /* 58e405 call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x58e40au); f_421100(c); RC_CHECKRET(0x58e40au, 0x421100u, 0x58e40au); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 58e40a mov eax, esi */ eax = esi;
  /* 58e40c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58e40d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 58e40e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x58e3f0u); RC_RETCHK(ebp, 0x58e3f0u); RC_RETCHK(esi, 0x58e3f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58e420(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10680);
  /* 58e420 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58e421 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58e422 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 58e426 push 0x88eac8 */ { uint32_t v = 0x88eac8u; esp -= 4; ST32(esp, v); }
  /* 58e42b mov ecx, esi */ ecx = esi;
  /* 58e42d mov dword ptr [esp + 8], 0 */ ST32((uint32_t)(esp + 0x8u), 0x0u);
  /* 58e435 call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x58e43au); f_421100(c); RC_CHECKRET(0x58e43au, 0x421100u, 0x58e43au); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 58e43a mov eax, esi */ eax = esi;
  /* 58e43c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58e43d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 58e43e ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x58e420u); RC_RETCHK(ebp, 0x58e420u); RC_RETCHK(esi, 0x58e420u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58e450(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10681);
  /* 58e450 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 58e453 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x58e450u); RC_RETCHK(edx, 0x58e450u); RC_RETCHK(ebx, 0x58e450u); RC_RETCHK(ebp, 0x58e450u); RC_RETCHK(esi, 0x58e450u); RC_RETCHK(edi, 0x58e450u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_58e460(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10682);
  /* 58e460 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58e461 mov esi, ecx */ esi = ecx;
  /* 58e463 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 58e465 call dword ptr [eax + 0x40] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x40u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58e468u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x58e465u); }
  /* 58e468 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 58e46a je 0x58e4ef */ if (zf) { goto L_58e4ef; }
  /* 58e470 mov ecx, dword ptr [esi + 0x74] */ ecx = LD32((uint32_t)(esi + 0x74u));
  /* 58e473 cmp ecx, 0x3e5 */ { uint32_t a = ecx, b = 0x3e5u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58e479 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58e47a lea edi, [esi + 0x74] */ edi = (uint32_t)(esi + 0x74u);
  /* 58e47d jne 0x58e4ad */ if (!zf) { goto L_58e4ad; }
  /* 58e47f fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 58e485 fld dword ptr [esp + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 58e489 fucompp  */ FCMP(s1, s0); ; ;
  /* 58e48b fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 58e48d test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 58e490 jp 0x58e4ee */ if (pf) { goto L_58e4ee; }
L_58e492:
  /* 58e492 cmp ecx, 0x3e5 */ { uint32_t a = ecx, b = 0x3e5u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58e498 jne 0x58e4ad */ if (!zf) { goto L_58e4ad; }
  /* 58e49a fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 58e4a0 fld dword ptr [esp + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 58e4a4 fucompp  */ FCMP(s1, s0); ; ;
  /* 58e4a6 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 58e4a8 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 58e4ab jp 0x58e492 */ if (pf) { BARRIER; goto L_58e492; }
L_58e4ad:
  /* 58e4ad fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 58e4b1 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 58e4b3 fmul dword ptr [0x888ba0] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x888ba0u));
  /* 58e4b9 mov edx, edi */ edx = edi;
  /* 58e4bb mov dword ptr [edx], ecx */ ST32((uint32_t)(edx), ecx);
  /* 58e4bd mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 58e4c0 mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 58e4c3 mov dword ptr [edx + 0xc], ecx */ ST32((uint32_t)(edx + 0xcu), ecx);
  /* 58e4c6 mov dword ptr [edx + 0x10], ecx */ ST32((uint32_t)(edx + 0x10u), ecx);
  /* 58e4c9 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x58e4ceu); f_822160(c); RC_CHECKRET(0x58e4ceu, 0x822160u, 0x58e4ceu); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x58e4c9u); }
  /* 58e4ce movzx eax, ax */ eax = ((eax & 0xffffu) & 0xffffffffu);
  /* 58e4d1 mov dword ptr [esi + 0x80], eax */ ST32((uint32_t)(esi + 0x80u), eax);
  /* 58e4d7 mov dword ptr [esi + 0x84], eax */ ST32((uint32_t)(esi + 0x84u), eax);
  /* 58e4dd mov esi, dword ptr [esi + 0x70] */ esi = LD32((uint32_t)(esi + 0x70u));
  /* 58e4e0 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58e4e2 je 0x58e4ee */ if (zf) { goto L_58e4ee; }
  /* 58e4e4 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58e4e5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58e4e6 call 0x81d110 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(ecx), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(26148)) { c->esp -= 4; ST32(c->esp, 0x58e4ebu); f_81d110(c); RC_CHECKRET(0x58e4ebu, 0x81d110u, 0x58e4ebu); } else rc_native(c, 0x81d110u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x58e4e6u); }
  /* 58e4eb add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_58e4ee:
  /* 58e4ee pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_58e4ef:
  /* 58e4ef pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58e4f0 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x58e460u); RC_RETCHK(esi, 0x58e460u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58e500(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10683);
  /* 58e500 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(eax, 0x58e500u); RC_RETCHK(ecx, 0x58e500u); RC_RETCHK(edx, 0x58e500u); RC_RETCHK(ebx, 0x58e500u); RC_RETCHK(ebp, 0x58e500u); RC_RETCHK(esi, 0x58e500u); RC_RETCHK(edi, 0x58e500u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_58e510(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10684);
  /* 58e510 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 58e512 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58e514 call dword ptr [eax + 0x38] */ { uint32_t t = LD32((uint32_t)(eax + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58e517u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58e517 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x58e510u); RC_RETCHK(ebp, 0x58e510u); RC_RETCHK(esi, 0x58e510u); RC_RETCHK(edi, 0x58e510u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_58e520(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10685);
  /* 58e520 mov eax, dword ptr [ecx + 0x68] */ eax = LD32((uint32_t)(ecx + 0x68u));
  /* 58e523 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58e525 ja 0x58e531 */ if (!(cf|zf)) { goto L_58e531; }
  /* 58e527 mov eax, dword ptr [ecx + 0x6c] */ eax = LD32((uint32_t)(ecx + 0x6cu));
  /* 58e52a test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58e52c ja 0x58e531 */ if (!(cf|zf)) { goto L_58e531; }
  /* 58e52e xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58e530 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x58e520u); RC_RETCHK(edx, 0x58e520u); RC_RETCHK(ebx, 0x58e520u); RC_RETCHK(ebp, 0x58e520u); RC_RETCHK(esi, 0x58e520u); RC_RETCHK(edi, 0x58e520u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_58e531:
  /* 58e531 mov eax, 1 */ eax = 0x1u;
  /* 58e536 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x58e520u); RC_RETCHK(edx, 0x58e520u); RC_RETCHK(ebx, 0x58e520u); RC_RETCHK(ebp, 0x58e520u); RC_RETCHK(esi, 0x58e520u); RC_RETCHK(edi, 0x58e520u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_58e540(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10686);
  /* 58e540 mov eax, 0x17 */ eax = 0x17u;
  /* 58e545 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x58e540u); RC_RETCHK(edx, 0x58e540u); RC_RETCHK(ebx, 0x58e540u); RC_RETCHK(ebp, 0x58e540u); RC_RETCHK(esi, 0x58e540u); RC_RETCHK(edi, 0x58e540u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_58e550(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10687);
  /* 58e550 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 58e554 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x58e550u); RC_RETCHK(edx, 0x58e550u); RC_RETCHK(ebx, 0x58e550u); RC_RETCHK(ebp, 0x58e550u); RC_RETCHK(esi, 0x58e550u); RC_RETCHK(edi, 0x58e550u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_58e560(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10688);
  /* 58e560 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 58e564 cmp edx, 0x16 */ { uint32_t a = edx, b = 0x16u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58e567 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 58e568 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58e569 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58e56a mov eax, ecx */ eax = ecx;
  /* 58e56c jne 0x58e58f */ if (!zf) { goto L_58e58f; }
  /* 58e56e cmp dword ptr [eax + 0x88], 1 */ { uint32_t A = (uint32_t)(eax + 0x88u); uint32_t a = LD32(A), b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58e575 jne 0x58e583 */ if (!zf) { goto L_58e583; }
  /* 58e577 fld dword ptr [0x86f840] */ FPUSH((f80)LDF32((uint32_t)(0x86f840u)));
  /* 58e57d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58e57e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58e57f pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 58e580 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x58e560u); RC_RETCHK(ebp, 0x58e560u); RC_RETCHK(esi, 0x58e560u); RC_RETCHK(edi, 0x58e560u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
L_58e583:
  /* 58e583 fld dword ptr [0x871780] */ FPUSH((f80)LDF32((uint32_t)(0x871780u)));
  /* 58e589 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58e58a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58e58b pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 58e58c ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x58e560u); RC_RETCHK(ebp, 0x58e560u); RC_RETCHK(esi, 0x58e560u); RC_RETCHK(edi, 0x58e560u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
L_58e58f:
  /* 58e58f mov ebx, dword ptr [eax] */ ebx = LD32((uint32_t)(eax));
  /* 58e591 sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58e594 mov edi, esp */ edi = esp;
  /* 58e596 lea esi, [eax + 8] */ esi = (uint32_t)(eax + 0x8u);
  /* 58e599 mov ecx, 8 */ ecx = 0x8u;
  /* 58e59e rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 58e5a0 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58e5a1 mov ecx, eax */ ecx = eax;
  /* 58e5a3 call dword ptr [ebx + 0x44] */ { uint32_t t = LD32((uint32_t)(ebx + 0x44u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58e5a6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58e5a6 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58e5a7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58e5a8 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 58e5a9 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x58e560u); RC_RETCHK(ebp, 0x58e560u); RC_RETCHK(esi, 0x58e560u); RC_RETCHK(edi, 0x58e560u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_58e5b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10689);
  /* 58e5b0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x58e5b0u); RC_RETCHK(ecx, 0x58e5b0u); RC_RETCHK(edx, 0x58e5b0u); RC_RETCHK(ebx, 0x58e5b0u); RC_RETCHK(ebp, 0x58e5b0u); RC_RETCHK(esi, 0x58e5b0u); RC_RETCHK(edi, 0x58e5b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_58e5c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10690);
  /* 58e5c0 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58e5c3 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 58e5c4 mov ebp, ecx */ ebp = ecx;
  /* 58e5c6 cmp dword ptr [ebp + 0x70], 1 */ { uint32_t A = (uint32_t)(ebp + 0x70u); uint32_t a = LD32(A), b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58e5ca push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58e5cb push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58e5cc jne 0x58e638 */ if (!zf) { goto L_58e638; }
  /* 58e5ce mov eax, dword ptr [0x937b1c] */ eax = LD32((uint32_t)(0x937b1cu));
  /* 58e5d3 mov ecx, dword ptr [0x937b20] */ ecx = LD32((uint32_t)(0x937b20u));
  /* 58e5d9 mov dl, byte ptr [0x967ce4] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x967ce4u))) & 0xffu) << 0);
  /* 58e5df or esi, 0xffffffff */ { uint32_t a = esi, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 58e5e2 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58e5e4 je 0x58e5eb */ if (zf) { goto L_58e5eb; }
  /* 58e5e6 cmp dword ptr [eax + 0xc], esi */ { uint32_t A = (uint32_t)(eax + 0xcu); uint32_t a = LD32(A), b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58e5e9 jne 0x58e607 */ if (!zf) { goto L_58e607; }
L_58e5eb:
  /* 58e5eb test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58e5ed je 0x58e5f4 */ if (zf) { goto L_58e5f4; }
  /* 58e5ef cmp dword ptr [ecx + 0xc], esi */ { uint32_t A = (uint32_t)(ecx + 0xcu); uint32_t a = LD32(A), b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58e5f2 jne 0x58e607 */ if (!zf) { goto L_58e607; }
L_58e5f4:
  /* 58e5f4 test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 58e5f6 jne 0x58e607 */ if (!zf) { goto L_58e607; }
  /* 58e5f8 mov eax, dword ptr [0x965c10] */ eax = LD32((uint32_t)(0x965c10u));
  /* 58e5fd mov byte ptr [0x967ce4], 1 */ ST8((uint32_t)(0x967ce4u), 0x1u);
  /* 58e604 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58e605 jmp 0x58e62b */ goto L_58e62b;
L_58e607:
  /* 58e607 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58e609 je 0x58e610 */ if (zf) { goto L_58e610; }
  /* 58e60b cmp dword ptr [eax + 0xc], esi */ { uint32_t A = (uint32_t)(eax + 0xcu); uint32_t a = LD32(A), b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58e60e jne 0x58e619 */ if (!zf) { goto L_58e619; }
L_58e610:
  /* 58e610 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58e612 je 0x58e638 */ if (zf) { goto L_58e638; }
  /* 58e614 cmp dword ptr [ecx + 0xc], esi */ { uint32_t A = (uint32_t)(ecx + 0xcu); uint32_t a = LD32(A), b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58e617 je 0x58e638 */ if (zf) { goto L_58e638; }
L_58e619:
  /* 58e619 test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 58e61b je 0x58e638 */ if (zf) { goto L_58e638; }
  /* 58e61d mov ecx, dword ptr [0x965c0c] */ ecx = LD32((uint32_t)(0x965c0cu));
  /* 58e623 mov byte ptr [0x967ce4], 0 */ ST8((uint32_t)(0x967ce4u), 0x0u);
  /* 58e62a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
L_58e62b:
  /* 58e62b mov ecx, dword ptr [0x987948] */ ecx = LD32((uint32_t)(0x987948u));
  /* 58e631 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58e633 call 0x8203f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ebx)); if (RC_ON(26229)) { c->esp -= 4; ST32(c->esp, 0x58e638u); f_8203f0(c); RC_CHECKRET(0x58e638u, 0x8203f0u, 0x58e638u); } else rc_native(c, 0x8203f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_58e638:
  /* 58e638 mov eax, dword ptr [ebp + 0x70] */ eax = LD32((uint32_t)(ebp + 0x70u));
  /* 58e63b test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58e63d je 0x58e6e2 */ if (zf) { goto L_58e6e2; }
  /* 58e643 mov eax, dword ptr [ebp + 0x88] */ eax = LD32((uint32_t)(ebp + 0x88u));
  /* 58e649 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58e64b jne 0x58e6e2 */ if (!zf) { goto L_58e6e2; }
  /* 58e651 mov eax, dword ptr [ebp + 0x8c] */ eax = LD32((uint32_t)(ebp + 0x8cu));
  /* 58e657 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58e659 je 0x58e663 */ if (zf) { goto L_58e663; }
  /* 58e65b mov edx, dword ptr [ebp] */ edx = LD32((uint32_t)(ebp));
  /* 58e65e mov ecx, ebp */ ecx = ebp;
  /* 58e660 call dword ptr [edx + 0x30] */ { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58e663u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_58e663:
  /* 58e663 lea eax, [ebp + 8] */ eax = (uint32_t)(ebp + 0x8u);
  /* 58e666 mov esi, eax */ esi = eax;
  /* 58e668 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58e669 mov eax, dword ptr [ebp + 0x70] */ eax = LD32((uint32_t)(ebp + 0x70u));
  /* 58e66c lea edi, [ebp + 0x28] */ edi = (uint32_t)(ebp + 0x28u);
  /* 58e66f mov ecx, 8 */ ecx = 0x8u;
  /* 58e674 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58e675 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 58e677 call 0x81d240 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26152)) { c->esp -= 4; ST32(c->esp, 0x58e67cu); f_81d240(c); RC_CHECKRET(0x58e67cu, 0x81d240u, 0x58e67cu); } else rc_native(c, 0x81d240u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 58e67c add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58e67f test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58e681 je 0x58e6af */ if (zf) { goto L_58e6af; }
  /* 58e683 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58e684 push 0x88eadc */ { uint32_t v = 0x88eadcu; esp -= 4; ST32(esp, v); }
  /* 58e689 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 58e68d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58e68f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58e690 mov byte ptr [ebp + 0x98], 0 */ ST8((uint32_t)(ebp + 0x98u), 0x0u);
  /* 58e697 call 0x420f60 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(esi)); if (RC_ON(748)) { c->esp -= 4; ST32(c->esp, 0x58e69cu); f_420f60(c); RC_CHECKRET(0x58e69cu, 0x420f60u, 0x58e69cu); } else rc_native(c, 0x420f60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 58e69c add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58e69f lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 58e6a3 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x58e6a8u); f_4015c0(c); RC_CHECKRET(0x58e6a8u, 0x4015c0u, 0x58e6a8u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 58e6a8 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58e6a9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58e6aa pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 58e6ab add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58e6ae ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebp, 0x58e5c0u); RC_RETCHK(esi, 0x58e5c0u); RC_RETCHK(edi, 0x58e5c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58e6af:
  /* 58e6af mov eax, dword ptr [0x9682e0] */ eax = LD32((uint32_t)(0x9682e0u));
  /* 58e6b4 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58e6b6 je 0x58e6e2 */ if (zf) { goto L_58e6e2; }
  /* 58e6b8 mov eax, dword ptr [0x9363e4] */ eax = LD32((uint32_t)(0x9363e4u));
  /* 58e6bd test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58e6bf je 0x58e6d1 */ if (zf) { goto L_58e6d1; }
  /* 58e6c1 cmp byte ptr [ebp + 0x12], 0x32 */ { uint32_t A = (uint32_t)(ebp + 0x12u); uint32_t a = LD8(A), b = 0x32u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 58e6c5 jbe 0x58e6e2 */ if ((cf|zf)) { goto L_58e6e2; }
  /* 58e6c7 mov dword ptr [0x9363e4], 0 */ ST32((uint32_t)(0x9363e4u), 0x0u);
L_58e6d1:
  /* 58e6d1 mov al, byte ptr [ebp + 0x12] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ebp + 0x12u))) & 0xffu) << 0);
  /* 58e6d4 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 58e6d6 jne 0x58e6e2 */ if (!zf) { goto L_58e6e2; }
  /* 58e6d8 mov dword ptr [0x9363e4], 1 */ ST32((uint32_t)(0x9363e4u), 0x1u);
L_58e6e2:
  /* 58e6e2 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58e6e3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58e6e4 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 58e6e5 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58e6e8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebp, 0x58e5c0u); RC_RETCHK(esi, 0x58e5c0u); RC_RETCHK(edi, 0x58e5c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_58e6f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10691);
  /* 58e6f0 mov edx, dword ptr [ecx + 0x88] */ edx = LD32((uint32_t)(ecx + 0x88u));
  /* 58e6f6 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58e6f8 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58e6fa sete al */ eax = (eax & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 58e6fd ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x58e6f0u); RC_RETCHK(ebx, 0x58e6f0u); RC_RETCHK(ebp, 0x58e6f0u); RC_RETCHK(esi, 0x58e6f0u); RC_RETCHK(edi, 0x58e6f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_58e700(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10692);
  /* 58e700 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58e702 lea edx, [ecx + 8] */ edx = (uint32_t)(ecx + 0x8u);
  /* 58e705 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 58e707 mov dword ptr [edx + 4], eax */ ST32((uint32_t)(edx + 0x4u), eax);
  /* 58e70a mov dword ptr [edx + 8], eax */ ST32((uint32_t)(edx + 0x8u), eax);
  /* 58e70d mov dword ptr [edx + 0xc], eax */ ST32((uint32_t)(edx + 0xcu), eax);
  /* 58e710 mov dword ptr [edx + 0x10], eax */ ST32((uint32_t)(edx + 0x10u), eax);
  /* 58e713 mov dword ptr [edx + 0x14], eax */ ST32((uint32_t)(edx + 0x14u), eax);
  /* 58e716 mov dword ptr [edx + 0x18], eax */ ST32((uint32_t)(edx + 0x18u), eax);
  /* 58e719 mov dword ptr [edx + 0x1c], eax */ ST32((uint32_t)(edx + 0x1cu), eax);
  /* 58e71c add ecx, 0x28 */ { uint32_t a = ecx, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 58e71f mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 58e721 mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 58e724 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 58e727 mov dword ptr [ecx + 0xc], eax */ ST32((uint32_t)(ecx + 0xcu), eax);
  /* 58e72a mov dword ptr [ecx + 0x10], eax */ ST32((uint32_t)(ecx + 0x10u), eax);
  /* 58e72d mov dword ptr [ecx + 0x14], eax */ ST32((uint32_t)(ecx + 0x14u), eax);
  /* 58e730 mov dword ptr [ecx + 0x18], eax */ ST32((uint32_t)(ecx + 0x18u), eax);
  /* 58e733 mov dword ptr [ecx + 0x1c], eax */ ST32((uint32_t)(ecx + 0x1cu), eax);
  /* 58e736 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x58e700u); RC_RETCHK(ebp, 0x58e700u); RC_RETCHK(esi, 0x58e700u); RC_RETCHK(edi, 0x58e700u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void __attribute__((hot)) f_58e740(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10693);
  /* 58e740 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 58e741 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 58e742 mov ebp, dword ptr [esp + 0xc] */ ebp = LD32((uint32_t)(esp + 0xcu));
  /* 58e746 cmp ebp, 0x16 */ { uint32_t a = ebp, b = 0x16u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58e749 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58e74a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58e74b mov ebx, ecx */ ebx = ecx;
  /* 58e74d jne 0x58e76a */ if (!zf) { goto L_58e76a; }
  /* 58e74f mov eax, dword ptr [ebx + 0x88] */ eax = LD32((uint32_t)(ebx + 0x88u));
  /* 58e755 sub eax, dword ptr [ebx + 0x8c] */ { uint32_t a = eax, b = LD32((uint32_t)(ebx + 0x8cu)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58e75b mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 58e75f fild dword ptr [esp + 0x14] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x14u)));
  /* 58e763 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58e764 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58e765 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 58e766 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 58e767 ret 8 */ FPUSH(s0); c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x58e740u); RC_RETCHK(ebp, 0x58e740u); RC_RETCHK(esi, 0x58e740u); RC_RETCHK(edi, 0x58e740u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58e76a:
  /* 58e76a mov edx, dword ptr [ebx] */ edx = LD32((uint32_t)(ebx));
  /* 58e76c sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58e76f mov edi, esp */ edi = esp;
  /* 58e771 lea esi, [ebx + 8] */ esi = (uint32_t)(ebx + 0x8u);
  /* 58e774 mov ecx, 8 */ ecx = 0x8u;
  /* 58e779 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 58e77b push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 58e77c mov ecx, ebx */ ecx = ebx;
  /* 58e77e call dword ptr [edx + 0x44] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x44u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58e781u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 1, 0x58e77eu); s0 = ST(0); FPOP(); }
  /* 58e781 mov eax, dword ptr [ebx] */ eax = LD32((uint32_t)(ebx));
  /* 58e783 sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58e786 fstp dword ptr [esp + 0x34] */ STF32((uint32_t)(esp + 0x34u), s0); ;
  /* 58e78a mov edi, esp */ edi = esp;
  /* 58e78c lea esi, [ebx + 0x28] */ esi = (uint32_t)(ebx + 0x28u);
  /* 58e78f mov ecx, 8 */ ecx = 0x8u;
  /* 58e794 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 58e796 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 58e797 mov ecx, ebx */ ecx = ebx;
  /* 58e799 call dword ptr [eax + 0x44] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x44u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58e79cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 1, 0x58e799u); s0 = ST(0); FPOP(); }
  /* 58e79c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58e79d fsubr dword ptr [esp + 0x10] */ s0 = (rc_ff)LDF32((uint32_t)(esp + 0x10u)) - s0;
  /* 58e7a1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58e7a2 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 58e7a3 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 58e7a4 ret 8 */ FPUSH(s0); c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x58e740u); RC_RETCHK(ebp, 0x58e740u); RC_RETCHK(esi, 0x58e740u); RC_RETCHK(edi, 0x58e740u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_58e7b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10694);
  /* 58e7b0 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 58e7b4 cmp edx, 0x16 */ { uint32_t a = edx, b = 0x16u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58e7b7 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 58e7b8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58e7b9 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58e7ba mov eax, ecx */ eax = ecx;
  /* 58e7bc jne 0x58e7ca */ if (!zf) { goto L_58e7ca; }
  /* 58e7be fild dword ptr [eax + 0x8c] */ FPUSH((f80)(int32_t)LD32((uint32_t)(eax + 0x8cu)));
  /* 58e7c4 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58e7c5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58e7c6 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 58e7c7 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x58e7b0u); RC_RETCHK(ebp, 0x58e7b0u); RC_RETCHK(esi, 0x58e7b0u); RC_RETCHK(edi, 0x58e7b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
L_58e7ca:
  /* 58e7ca mov ebx, dword ptr [eax] */ ebx = LD32((uint32_t)(eax));
  /* 58e7cc sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58e7cf mov edi, esp */ edi = esp;
  /* 58e7d1 lea esi, [eax + 0x28] */ esi = (uint32_t)(eax + 0x28u);
  /* 58e7d4 mov ecx, 8 */ ecx = 0x8u;
  /* 58e7d9 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 58e7db push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58e7dc mov ecx, eax */ ecx = eax;
  /* 58e7de call dword ptr [ebx + 0x44] */ { uint32_t t = LD32((uint32_t)(ebx + 0x44u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58e7e1u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58e7e1 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58e7e2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58e7e3 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 58e7e4 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x58e7b0u); RC_RETCHK(ebp, 0x58e7b0u); RC_RETCHK(esi, 0x58e7b0u); RC_RETCHK(edi, 0x58e7b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_58e7f0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10695);
  /* 58e7f0 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 58e7f6 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 58e7fa fild dword ptr [esp + 4] */ s1 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x4u)));
  /* 58e7fe fst dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s1);
  /* 58e802 fcomp dword ptr [0x88eaf0] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x88eaf0u))); ;
  /* 58e808 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 58e80a test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 58e80d je 0x58e820 */ if (zf) { goto L_58e820; }
  /* 58e80f fld dword ptr [esp + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 58e813 fcomp dword ptr [0x88eaec] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x88eaecu))); ;
  /* 58e819 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 58e81b test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 58e81e jp 0x58e850 */ if (pf) { goto L_58e850; }
L_58e820:
  /* 58e820 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58e822 fstp st(0) */ s0 = s0; ;
  /* 58e824 jle 0x58e838 */ if ((zf|(sf!=of))) { goto L_58e838; }
  /* 58e826 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 58e82a fsub dword ptr [0x88eaf0] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(0x88eaf0u));
  /* 58e830 fmul dword ptr [0x88eae8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x88eae8u));
  /* 58e836 jmp 0x58e850 */ goto L_58e850;
L_58e838:
  /* 58e838 neg ecx */ { uint32_t a = ecx, r; r = (0 - a) & 0xffffffffu; cf = a != 0; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 58e83a mov dword ptr [esp + 4], ecx */ ST32((uint32_t)(esp + 0x4u), ecx);
  /* 58e83e fild dword ptr [esp + 4] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x4u)));
  /* 58e842 fsub dword ptr [0x88eaf0] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(0x88eaf0u));
  /* 58e848 fmul dword ptr [0x88eae8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x88eae8u));
  /* 58e84e fchs  */ s0 = -s0;
L_58e850:
  /* 58e850 fld st(0) */ s1 = (s0);
  /* 58e852 fabs  */ s1 = fabs((double)(s1));
  /* 58e854 fcomp dword ptr [0x8820a4] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x8820a4u))); ;
  /* 58e85a fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 58e85c test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 58e85f jp 0x58e869 */ if (pf) { goto L_58e869; }
  /* 58e861 fstp st(0) */ s0 = s0; ;
  /* 58e863 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
L_58e869:
  /* 58e869 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x58e7f0u); RC_RETCHK(ebx, 0x58e7f0u); RC_RETCHK(ebp, 0x58e7f0u); RC_RETCHK(esi, 0x58e7f0u); RC_RETCHK(edi, 0x58e7f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void __attribute__((hot)) f_58e870(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10696);
  /* 58e870 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 58e874 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 58e87a cmp eax, 0x16 */ { uint32_t a = eax, b = 0x16u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58e87d ja 0x58e932 */ if (!(cf|zf)) { goto L_58e932; }
  /* 58e883 jmp dword ptr [eax*4 + 0x58ea88] */ { uint32_t t = LD32((uint32_t)(eax*4 + 0x58ea88u)); switch (t) { case 0x58e88au: goto L_58e88a; case 0x58e89bu: goto L_58e89b; case 0x58e8b5u: goto L_58e8b5; case 0x58e8e2u: goto L_58e8e2; case 0x58e92au: goto L_58e92a; case 0x58e93cu: goto L_58e93c; case 0x58e94eu: goto L_58e94e; case 0x58e962u: goto L_58e962; case 0x58e96cu: goto L_58e96c; case 0x58e97eu: goto L_58e97e; case 0x58e992u: goto L_58e992; case 0x58e9a5u: goto L_58e9a5; case 0x58e9bcu: goto L_58e9bc; case 0x58e9d3u: goto L_58e9d3; case 0x58e9eau: goto L_58e9ea; case 0x58ea01u: goto L_58ea01; case 0x58ea19u: goto L_58ea19; case 0x58ea31u: goto L_58ea31; case 0x58ea48u: goto L_58ea48; case 0x58ea5fu: goto L_58ea5f; case 0x58ea66u: goto L_58ea66; case 0x58ea6du: goto L_58ea6d; default: break; } FPUSH(s0); SYNC_OUT; rc_jmp(c, t, 0x58e883u); return; }
L_58e932:
  /* 58e932 ret 0x24 */ FPUSH(s0); c->target = LD32(esp); esp += 40; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58e88a:
  /* 58e88a mov al, byte ptr [esp + 0xc] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0xcu))) & 0xffu) << 0);
  /* 58e88e fstp st(0) */ s0 = s0; ;
  /* 58e890 test al, 4 */ { uint32_t a = (eax & 0xffu), b = 0x4u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 58e892 jne 0x58e8a5 */ if (!zf) { goto L_58e8a5; }
  /* 58e894 test al, 8 */ { uint32_t a = (eax & 0xffu), b = 0x8u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 58e896 jmp 0x58ea77 */ goto L_58ea77;
L_58e89b:
  /* 58e89b mov al, byte ptr [esp + 0xc] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0xcu))) & 0xffu) << 0);
  /* 58e89f fstp st(0) */ s0 = s0; ;
  /* 58e8a1 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 58e8a3 je 0x58e8ae */ if (zf) { goto L_58e8ae; }
L_58e8a5:
  /* 58e8a5 fld dword ptr [0x871934] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871934u)));
  /* 58e8ab ret 0x24 */ FPUSH(s0); c->target = LD32(esp); esp += 40; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58e8b5:
  /* 58e8b5 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 58e8b9 fstp st(0) */ s0 = s0; ;
  /* 58e8bb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58e8bc call 0x58e7f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(10695)) { c->esp -= 4; ST32(c->esp, 0x58e8c1u); f_58e7f0(c); RC_CHECKRET(0x58e8c1u, 0x58e7f0u, 0x58e8c1u); } else rc_native(c, 0x58e7f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 1, 0x58e8bcu); s0 = ST(0); FPOP(); }
  /* 58e8c1 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 58e8c5 mov al, byte ptr [esp + 0x10] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x10u))) & 0xffu) << 0);
  /* 58e8c9 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58e8cc test al, 8 */ { uint32_t a = (eax & 0xffu), b = 0x8u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 58e8ce jne 0x58e911 */ if (!zf) { goto L_58e911; }
  /* 58e8d0 test al, 4 */ { uint32_t a = (eax & 0xffu), b = 0x4u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 58e8d2 je 0x58e935 */ if (zf) { goto L_58e935; }
  /* 58e8d4 fld dword ptr [0x871934] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871934u)));
  /* 58e8da fld dword ptr [0x86f840] */ s1 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 58e8e0 jmp 0x58e91d */ goto L_58e91d;
L_58e8e2:
  /* 58e8e2 mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 58e8e6 fstp st(0) */ s0 = s0; ;
  /* 58e8e8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58e8e9 call 0x58e7f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(10695)) { c->esp -= 4; ST32(c->esp, 0x58e8eeu); f_58e7f0(c); RC_CHECKRET(0x58e8eeu, 0x58e7f0u, 0x58e8eeu); } else rc_native(c, 0x58e7f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 1, 0x58e8e9u); s0 = ST(0); FPOP(); }
  /* 58e8ee fchs  */ s0 = -s0;
  /* 58e8f0 mov al, byte ptr [esp + 0x10] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x10u))) & 0xffu) << 0);
  /* 58e8f4 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 58e8f8 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58e8fb test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 58e8fd je 0x58e90d */ if (zf) { goto L_58e90d; }
  /* 58e8ff fld dword ptr [0x871934] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871934u)));
  /* 58e905 fld dword ptr [0x86f840] */ s1 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 58e90b jmp 0x58e91d */ goto L_58e91d;
L_58e92a:
  /* 58e92a fstp st(0) */ s0 = s0; ;
L_58e92c:
  /* 58e92c fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  goto L_58e932;
L_58e93c:
  /* 58e93c mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 58e940 fstp st(0) */ s0 = s0; ;
  /* 58e942 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58e943 call 0x58e7f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(10695)) { c->esp -= 4; ST32(c->esp, 0x58e948u); f_58e7f0(c); RC_CHECKRET(0x58e948u, 0x58e7f0u, 0x58e948u); } else rc_native(c, 0x58e7f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 1, 0x58e943u); s0 = ST(0); FPOP(); }
  /* 58e948 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58e94b ret 0x24 */ FPUSH(s0); c->target = LD32(esp); esp += 40; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58e94e:
  /* 58e94e mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 58e952 fstp st(0) */ s0 = s0; ;
  /* 58e954 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58e955 call 0x58e7f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(10695)) { c->esp -= 4; ST32(c->esp, 0x58e95au); f_58e7f0(c); RC_CHECKRET(0x58e95au, 0x58e7f0u, 0x58e95au); } else rc_native(c, 0x58e7f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 1, 0x58e955u); s0 = ST(0); FPOP(); }
  /* 58e95a fchs  */ s0 = -s0;
  /* 58e95c add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58e95f ret 0x24 */ FPUSH(s0); c->target = LD32(esp); esp += 40; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58e962:
  /* 58e962 test byte ptr [esp + 0xc], 0x40 */ { uint32_t A = (uint32_t)(esp + 0xcu); uint32_t a = LD8(A), b = 0x40u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 58e967 jmp 0x58ea75 */ goto L_58ea75;
L_58e96c:
  /* 58e96c mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 58e970 fstp st(0) */ s0 = s0; ;
  /* 58e972 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58e973 call 0x58e7f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(10695)) { c->esp -= 4; ST32(c->esp, 0x58e978u); f_58e7f0(c); RC_CHECKRET(0x58e978u, 0x58e7f0u, 0x58e978u); } else rc_native(c, 0x58e7f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 1, 0x58e973u); s0 = ST(0); FPOP(); }
  /* 58e978 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58e97b ret 0x24 */ FPUSH(s0); c->target = LD32(esp); esp += 40; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58e97e:
  /* 58e97e mov edx, dword ptr [esp + 0x24] */ edx = LD32((uint32_t)(esp + 0x24u));
  /* 58e982 fstp st(0) */ s0 = s0; ;
  /* 58e984 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58e985 call 0x58e7f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(10695)) { c->esp -= 4; ST32(c->esp, 0x58e98au); f_58e7f0(c); RC_CHECKRET(0x58e98au, 0x58e7f0u, 0x58e98au); } else rc_native(c, 0x58e7f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 1, 0x58e985u); s0 = ST(0); FPOP(); }
  /* 58e98a fchs  */ s0 = -s0;
  /* 58e98c add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58e98f ret 0x24 */ FPUSH(s0); c->target = LD32(esp); esp += 40; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58e992:
  /* 58e992 mov al, byte ptr [esp + 0xc] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0xcu))) & 0xffu) << 0);
  /* 58e996 fstp st(0) */ s0 = s0; ;
  /* 58e998 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 58e99a jns 0x58e92c */ if (!sf) { BARRIER; goto L_58e92c; }
  /* 58e99c fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 58e9a2 ret 0x24 */ FPUSH(s0); c->target = LD32(esp); esp += 40; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58e9a5:
  /* 58e9a5 mov al, byte ptr [esp + 0xe] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0xeu))) & 0xffu) << 0);
  /* 58e9a9 fstp st(0) */ s0 = s0; ;
  /* 58e9ab cmp al, 0x1e */ { uint32_t a = (eax & 0xffu), b = 0x1eu, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 58e9ad jbe 0x58e92c */ if ((cf|zf)) { BARRIER; goto L_58e92c; }
  /* 58e9b3 fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 58e9b9 ret 0x24 */ FPUSH(s0); c->target = LD32(esp); esp += 40; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58e9bc:
  /* 58e9bc mov al, byte ptr [esp + 0xf] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0xfu))) & 0xffu) << 0);
  /* 58e9c0 fstp st(0) */ s0 = s0; ;
  /* 58e9c2 cmp al, 0x1e */ { uint32_t a = (eax & 0xffu), b = 0x1eu, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 58e9c4 jbe 0x58e92c */ if ((cf|zf)) { BARRIER; goto L_58e92c; }
  /* 58e9ca fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 58e9d0 ret 0x24 */ FPUSH(s0); c->target = LD32(esp); esp += 40; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58e9d3:
  /* 58e9d3 mov al, byte ptr [esp + 0x10] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x10u))) & 0xffu) << 0);
  /* 58e9d7 fstp st(0) */ s0 = s0; ;
  /* 58e9d9 cmp al, 0x1e */ { uint32_t a = (eax & 0xffu), b = 0x1eu, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 58e9db jbe 0x58e92c */ if ((cf|zf)) { BARRIER; goto L_58e92c; }
  /* 58e9e1 fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 58e9e7 ret 0x24 */ FPUSH(s0); c->target = LD32(esp); esp += 40; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58e9ea:
  /* 58e9ea mov al, byte ptr [esp + 0x11] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x11u))) & 0xffu) << 0);
  /* 58e9ee fstp st(0) */ s0 = s0; ;
  /* 58e9f0 cmp al, 0x1e */ { uint32_t a = (eax & 0xffu), b = 0x1eu, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 58e9f2 jbe 0x58e92c */ if ((cf|zf)) { BARRIER; goto L_58e92c; }
  /* 58e9f8 fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 58e9fe ret 0x24 */ FPUSH(s0); c->target = LD32(esp); esp += 40; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58ea01:
  /* 58ea01 movzx eax, byte ptr [esp + 0x14] */ eax = (LD8((uint32_t)(esp + 0x14u)) & 0xffffffffu);
  /* 58ea06 fstp st(0) */ s0 = s0; ;
  /* 58ea08 mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 58ea0c fild dword ptr [esp + 4] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x4u)));
  /* 58ea10 fmul dword ptr [0x871938] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871938u));
  /* 58ea16 ret 0x24 */ FPUSH(s0); c->target = LD32(esp); esp += 40; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58ea19:
  /* 58ea19 movzx ecx, byte ptr [esp + 0x15] */ ecx = (LD8((uint32_t)(esp + 0x15u)) & 0xffffffffu);
  /* 58ea1e fstp st(0) */ s0 = s0; ;
  /* 58ea20 mov dword ptr [esp + 4], ecx */ ST32((uint32_t)(esp + 0x4u), ecx);
  /* 58ea24 fild dword ptr [esp + 4] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x4u)));
  /* 58ea28 fmul dword ptr [0x871938] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871938u));
  /* 58ea2e ret 0x24 */ FPUSH(s0); c->target = LD32(esp); esp += 40; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58ea31:
  /* 58ea31 mov al, byte ptr [esp + 0x12] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x12u))) & 0xffu) << 0);
  /* 58ea35 fstp st(0) */ s0 = s0; ;
  /* 58ea37 cmp al, 0x1e */ { uint32_t a = (eax & 0xffu), b = 0x1eu, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 58ea39 jbe 0x58e92c */ if ((cf|zf)) { BARRIER; goto L_58e92c; }
  /* 58ea3f fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 58ea45 ret 0x24 */ FPUSH(s0); c->target = LD32(esp); esp += 40; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58ea48:
  /* 58ea48 mov al, byte ptr [esp + 0x13] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x13u))) & 0xffu) << 0);
  /* 58ea4c fstp st(0) */ s0 = s0; ;
  /* 58ea4e cmp al, 0x1e */ { uint32_t a = (eax & 0xffu), b = 0x1eu, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 58ea50 jbe 0x58e92c */ if ((cf|zf)) { BARRIER; goto L_58e92c; }
  /* 58ea56 fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 58ea5c ret 0x24 */ FPUSH(s0); c->target = LD32(esp); esp += 40; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58ea5f:
  /* 58ea5f test byte ptr [esp + 0xc], 0x10 */ { uint32_t A = (uint32_t)(esp + 0xcu); uint32_t a = LD8(A), b = 0x10u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 58ea64 jmp 0x58ea75 */ goto L_58ea75;
L_58ea66:
  /* 58ea66 test byte ptr [esp + 0xc], 0x20 */ { uint32_t A = (uint32_t)(esp + 0xcu); uint32_t a = LD8(A), b = 0x20u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 58ea6b jmp 0x58ea75 */ goto L_58ea75;
L_58ea6d:
  /* 58ea6d mov eax, dword ptr [ecx + 0x88] */ eax = LD32((uint32_t)(ecx + 0x88u));
  /* 58ea73 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
L_58ea75:
  /* 58ea75 fstp st(0) */ s0 = s0; ;
L_58ea77:
  /* 58ea77 je 0x58e92c */ if (zf) { BARRIER; goto L_58e92c; }
  /* 58ea7d fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 58ea83 ret 0x24 */ FPUSH(s0); c->target = LD32(esp); esp += 40; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58e8ae:
  /* 58e8ae test al, 2 */ { uint32_t a = (eax & 0xffu), b = 0x2u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 58e8b0 jmp 0x58ea77 */ goto L_58ea77;
L_58e90d:
  /* 58e90d test al, 2 */ { uint32_t a = (eax & 0xffu), b = 0x2u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 58e90f je 0x58e935 */ if (zf) { goto L_58e935; }
L_58e911:
  /* 58e911 fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 58e917 fld dword ptr [0x871934] */ s1 = ((rc_ff)LDF32((uint32_t)(0x871934u)));
L_58e91d:
  /* 58e91d fld dword ptr [esp + 4] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 58e921 fucompp  */ FCMP(s2, s1); ; ;
  /* 58e923 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 58e925 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 58e928 jp 0x58e932 */ if (pf) { goto L_58e932; }
  goto L_58e92a;
L_58e935:
  /* 58e935 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 58e939 ret 0x24 */ FPUSH(s0); c->target = LD32(esp); esp += 40; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58eb40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10697);
  /* 58eb40 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 58eb44 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58eb45 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58eb46 call dword ptr [0x86f358] */ { uint32_t t = LD32((uint32_t)(0x86f358u)); SYNC_OUT; rc_call(c, t, 0x58eb4cu); SYNC_IN; }
  /* 58eb4c mov esi, eax */ esi = eax;
  /* 58eb4e push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58eb4f call dword ptr [0x86f37c] */ { uint32_t t = LD32((uint32_t)(0x86f37cu)); SYNC_OUT; rc_call(c, t, 0x58eb55u); SYNC_IN; }
  /* 58eb55 mov ecx, dword ptr [0x965ec0] */ ecx = LD32((uint32_t)(0x965ec0u));
  /* 58eb5b add ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 58eb5d add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58eb60 mov eax, esi */ eax = esi;
  /* 58eb62 mov dword ptr [0x965ec0], ecx */ ST32((uint32_t)(0x965ec0u), ecx);
  /* 58eb68 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58eb69 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x58eb40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58eb70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10698);
  /* 58eb70 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58eb71 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 58eb75 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58eb77 je 0x58eb98 */ if (zf) { goto L_58eb98; }
  /* 58eb79 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58eb7a call dword ptr [0x86f37c] */ { uint32_t t = LD32((uint32_t)(0x86f37cu)); SYNC_OUT; rc_call(c, t, 0x58eb80u); SYNC_IN; }
  /* 58eb80 mov edx, dword ptr [0x965ec0] */ edx = LD32((uint32_t)(0x965ec0u));
  /* 58eb86 sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 58eb88 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58eb89 mov dword ptr [0x965ec0], edx */ ST32((uint32_t)(0x965ec0u), edx);
  /* 58eb8f call dword ptr [0x86f35c] */ { uint32_t t = LD32((uint32_t)(0x86f35cu)); SYNC_OUT; rc_call(c, t, 0x58eb95u); SYNC_IN; }
  /* 58eb95 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_58eb98:
  /* 58eb98 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58eb99 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x58eb70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58eba0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10699);
  /* 58eba0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 58eba4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58eba5 push 0x20 */ { uint32_t v = 0x20u; esp -= 4; ST32(esp, v); }
  /* 58eba7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58eba8 call dword ptr [0x86f354] */ { uint32_t t = LD32((uint32_t)(0x86f354u)); SYNC_OUT; rc_call(c, t, 0x58ebaeu); SYNC_IN; }
  /* 58ebae mov esi, eax */ esi = eax;
  /* 58ebb0 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58ebb3 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58ebb5 jne 0x58ebbf */ if (!zf) { goto L_58ebbf; }
  /* 58ebb7 add dword ptr [0x965ec0], eax */ { uint32_t A = (uint32_t)(0x965ec0u); uint32_t a = LD32(A), b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 58ebbd pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58ebbe ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x58eba0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58ebbf:
  /* 58ebbf mov ecx, esi */ ecx = esi;
  /* 58ebc1 and ecx, 0xfffffffc */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 58ebc4 mov edx, dword ptr [ecx - 4] */ edx = LD32((uint32_t)(ecx + 0xfffffffcu));
  /* 58ebc7 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58ebc8 call dword ptr [0x86f37c] */ { uint32_t t = LD32((uint32_t)(0x86f37cu)); SYNC_OUT; rc_call(c, t, 0x58ebceu); SYNC_IN; }
  /* 58ebce mov ecx, dword ptr [0x965ec0] */ ecx = LD32((uint32_t)(0x965ec0u));
  /* 58ebd4 add ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 58ebd6 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58ebd9 mov eax, esi */ eax = esi;
  /* 58ebdb mov dword ptr [0x965ec0], ecx */ ST32((uint32_t)(0x965ec0u), ecx);
  /* 58ebe1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58ebe2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x58eba0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58ebf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10700);
  /* 58ebf0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58ebf1 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 58ebf5 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58ebf7 je 0x58ec20 */ if (zf) { goto L_58ec20; }
  /* 58ebf9 mov eax, esi */ eax = esi;
  /* 58ebfb and eax, 0xfffffffc */ { uint32_t a = eax, b = 0xfffffffcu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58ebfe mov ecx, dword ptr [eax - 4] */ ecx = LD32((uint32_t)(eax + 0xfffffffcu));
  /* 58ec01 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58ec02 call dword ptr [0x86f37c] */ { uint32_t t = LD32((uint32_t)(0x86f37cu)); SYNC_OUT; rc_call(c, t, 0x58ec08u); SYNC_IN; }
  /* 58ec08 mov edx, dword ptr [0x965ec0] */ edx = LD32((uint32_t)(0x965ec0u));
  /* 58ec0e sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 58ec10 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58ec11 mov dword ptr [0x965ec0], edx */ ST32((uint32_t)(0x965ec0u), edx);
  /* 58ec17 call dword ptr [0x86f328] */ { uint32_t t = LD32((uint32_t)(0x86f328u)); SYNC_OUT; rc_call(c, t, 0x58ec1du); SYNC_IN; }
  /* 58ec1d add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_58ec20:
  /* 58ec20 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58ec21 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x58ebf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_58ec30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10701);
  /* 58ec30 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 58ec34 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 58ec38 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58ec39 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58ec3a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58ec3b call dword ptr [0x86f354] */ { uint32_t t = LD32((uint32_t)(0x86f354u)); SYNC_OUT; rc_call(c, t, 0x58ec41u); SYNC_IN; }
  /* 58ec41 mov esi, eax */ esi = eax;
  /* 58ec43 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58ec46 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58ec48 jne 0x58ec52 */ if (!zf) { goto L_58ec52; }
  /* 58ec4a add dword ptr [0x965ec0], eax */ { uint32_t A = (uint32_t)(0x965ec0u); uint32_t a = LD32(A), b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 58ec50 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58ec51 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x58ec30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58ec52:
  /* 58ec52 mov edx, esi */ edx = esi;
  /* 58ec54 and edx, 0xfffffffc */ { uint32_t a = edx, b = 0xfffffffcu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 58ec57 mov eax, dword ptr [edx - 4] */ eax = LD32((uint32_t)(edx + 0xfffffffcu));
  /* 58ec5a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58ec5b call dword ptr [0x86f37c] */ { uint32_t t = LD32((uint32_t)(0x86f37cu)); SYNC_OUT; rc_call(c, t, 0x58ec61u); SYNC_IN; }
  /* 58ec61 mov ecx, dword ptr [0x965ec0] */ ecx = LD32((uint32_t)(0x965ec0u));
  /* 58ec67 add ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 58ec69 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58ec6c mov eax, esi */ eax = esi;
  /* 58ec6e mov dword ptr [0x965ec0], ecx */ ST32((uint32_t)(0x965ec0u), ecx);
  /* 58ec74 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58ec75 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x58ec30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58ec80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10702);
  /* 58ec80 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58ec81 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 58ec85 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58ec87 je 0x58ecb0 */ if (zf) { goto L_58ecb0; }
  /* 58ec89 mov eax, esi */ eax = esi;
  /* 58ec8b and eax, 0xfffffffc */ { uint32_t a = eax, b = 0xfffffffcu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58ec8e mov ecx, dword ptr [eax - 4] */ ecx = LD32((uint32_t)(eax + 0xfffffffcu));
  /* 58ec91 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58ec92 call dword ptr [0x86f37c] */ { uint32_t t = LD32((uint32_t)(0x86f37cu)); SYNC_OUT; rc_call(c, t, 0x58ec98u); SYNC_IN; }
  /* 58ec98 mov edx, dword ptr [0x965ec0] */ edx = LD32((uint32_t)(0x965ec0u));
  /* 58ec9e sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 58eca0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58eca1 mov dword ptr [0x965ec0], edx */ ST32((uint32_t)(0x965ec0u), edx);
  /* 58eca7 call dword ptr [0x86f328] */ { uint32_t t = LD32((uint32_t)(0x86f328u)); SYNC_OUT; rc_call(c, t, 0x58ecadu); SYNC_IN; }
  /* 58ecad add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_58ecb0:
  /* 58ecb0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58ecb1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x58ec80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58ecc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10703);
  /* 58ecc0 mov eax, ecx */ eax = ecx;
  /* 58ecc2 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 58ecc4 mov dword ptr [eax], 0x88eaf4 */ ST32((uint32_t)(eax), 0x88eaf4u);
  /* 58ecca mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 58eccd mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 58ecd0 mov dword ptr [eax + 0x10], ecx */ ST32((uint32_t)(eax + 0x10u), ecx);
  /* 58ecd3 mov dword ptr [eax + 0x14], ecx */ ST32((uint32_t)(eax + 0x14u), ecx);
  /* 58ecd6 mov dword ptr [eax + 0x18], ecx */ ST32((uint32_t)(eax + 0x18u), ecx);
  /* 58ecd9 mov dword ptr [eax + 0x1c], ecx */ ST32((uint32_t)(eax + 0x1cu), ecx);
  /* 58ecdc mov dword ptr [eax + 0xc], ecx */ ST32((uint32_t)(eax + 0xcu), ecx);
  /* 58ecdf ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x58ecc0u); RC_RETCHK(ebx, 0x58ecc0u); RC_RETCHK(ebp, 0x58ecc0u); RC_RETCHK(esi, 0x58ecc0u); RC_RETCHK(edi, 0x58ecc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_58ece0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10704);
  /* 58ece0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58ece1 mov esi, ecx */ esi = ecx;
  /* 58ece3 mov eax, dword ptr [esi + 0x10] */ eax = LD32((uint32_t)(esi + 0x10u));
  /* 58ece6 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58ece8 mov dword ptr [esi], 0x88eaf4 */ ST32((uint32_t)(esi), 0x88eaf4u);
  /* 58ecee je 0x58ed2b */ if (zf) { goto L_58ed2b; }
  /* 58ecf0 mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 58ecf3 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58ecf4 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 58ecf6 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58ecf8 jle 0x58ed18 */ if ((zf|(sf!=of))) { goto L_58ed18; }
  /* 58ecfa lea ebx, [ebx] */ ebx = (uint32_t)(ebx);
L_58ed00:
  /* 58ed00 mov eax, dword ptr [esi + 0x10] */ eax = LD32((uint32_t)(esi + 0x10u));
  /* 58ed03 mov ecx, dword ptr [eax + edi*4] */ ecx = LD32((uint32_t)(eax + edi*4));
  /* 58ed06 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58ed08 je 0x58ed10 */ if (zf) { goto L_58ed10; }
  /* 58ed0a mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 58ed0c push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 58ed0e call dword ptr [edx] */ { uint32_t t = LD32((uint32_t)(edx)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58ed10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_58ed10:
  /* 58ed10 mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 58ed13 inc edi */ { uint32_t a = edi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 58ed14 cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58ed16 jl 0x58ed00 */ if ((sf!=of)) { BARRIER; goto L_58ed00; }
L_58ed18:
  /* 58ed18 test byte ptr [esi + 0x1c], 1 */ { uint32_t A = (uint32_t)(esi + 0x1cu); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 58ed1c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58ed1d jne 0x58ed2b */ if (!zf) { goto L_58ed2b; }
  /* 58ed1f mov eax, dword ptr [esi + 0x10] */ eax = LD32((uint32_t)(esi + 0x10u));
  /* 58ed22 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58ed23 call 0x82209a */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26263)) { c->esp -= 4; ST32(c->esp, 0x58ed28u); f_82209a(c); RC_CHECKRET(0x58ed28u, 0x82209au, 0x58ed28u); } else rc_native(c, 0x82209au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 58ed28 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_58ed2b:
  /* 58ed2b mov esi, dword ptr [esi + 4] */ esi = LD32((uint32_t)(esi + 0x4u));
  /* 58ed2e test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58ed30 je 0x58ed3b */ if (zf) { goto L_58ed3b; }
  /* 58ed32 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58ed33 call 0x82209a */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26263)) { c->esp -= 4; ST32(c->esp, 0x58ed38u); f_82209a(c); RC_CHECKRET(0x58ed38u, 0x82209au, 0x58ed38u); } else rc_native(c, 0x82209au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 58ed38 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_58ed3b:
  /* 58ed3b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58ed3c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x58ece0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58ed40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10705);
  /* 58ed40 mov eax, dword ptr [ecx + 0x18] */ eax = LD32((uint32_t)(ecx + 0x18u));
  /* 58ed43 cmp eax, dword ptr [ecx + 0x14] */ { uint32_t a = eax, b = LD32((uint32_t)(ecx + 0x14u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58ed46 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58ed47 jge 0x58ed65 */ if ((sf==of)) { goto L_58ed65; }
  /* 58ed49 mov edx, dword ptr [ecx + 0x10] */ edx = LD32((uint32_t)(ecx + 0x10u));
  /* 58ed4c lea edx, [edx + eax*4] */ edx = (uint32_t)(edx + eax*4);
  /* 58ed4f nop  */ 
L_58ed50:
  /* 58ed50 cmp dword ptr [edx], 0 */ { uint32_t A = (uint32_t)(edx); uint32_t a = LD32(A), b = 0x0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58ed53 jne 0x58ed62 */ if (!zf) { goto L_58ed62; }
  /* 58ed55 mov esi, dword ptr [ecx + 0x14] */ esi = LD32((uint32_t)(ecx + 0x14u));
  /* 58ed58 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58ed59 add edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 58ed5c cmp eax, esi */ { uint32_t a = eax, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58ed5e jl 0x58ed50 */ if ((sf!=of)) { BARRIER; goto L_58ed50; }
  /* 58ed60 jmp 0x58ed65 */ goto L_58ed65;
L_58ed62:
  /* 58ed62 mov dword ptr [ecx + 0x18], eax */ ST32((uint32_t)(ecx + 0x18u), eax);
  goto L_58ed65;
L_58ed65:
  /* 58ed65 mov eax, dword ptr [ecx + 0x18] */ eax = LD32((uint32_t)(ecx + 0x18u));
  /* 58ed68 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 58ed6c mov edx, dword ptr [ecx + 0x10] */ edx = LD32((uint32_t)(ecx + 0x10u));
  /* 58ed6f mov dword ptr [edx + eax*4], esi */ ST32((uint32_t)(edx + eax*4), esi);
  /* 58ed72 inc dword ptr [ecx + 0x18] */ { uint32_t A = (uint32_t)(ecx + 0x18u); uint32_t a = LD32(A), r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 58ed75 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58ed76 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x58ed40u); RC_RETCHK(ebx, 0x58ed40u); RC_RETCHK(ebp, 0x58ed40u); RC_RETCHK(esi, 0x58ed40u); RC_RETCHK(edi, 0x58ed40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->esi = esi); return;
}

void f_58ed80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10706);
  /* 58ed80 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x58ed80u); RC_RETCHK(ecx, 0x58ed80u); RC_RETCHK(edx, 0x58ed80u); RC_RETCHK(ebx, 0x58ed80u); RC_RETCHK(ebp, 0x58ed80u); RC_RETCHK(esi, 0x58ed80u); RC_RETCHK(edi, 0x58ed80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_58ed90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10707);
  /* 58ed90 mov edx, dword ptr [ecx + 0x14] */ edx = LD32((uint32_t)(ecx + 0x14u));
  /* 58ed93 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58ed94 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58ed96 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58ed98 jle 0x58edad */ if ((zf|(sf!=of))) { goto L_58edad; }
  /* 58ed9a mov ecx, dword ptr [ecx + 0x10] */ ecx = LD32((uint32_t)(ecx + 0x10u));
  /* 58ed9d mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
L_58eda1:
  /* 58eda1 cmp esi, dword ptr [ecx] */ { uint32_t a = esi, b = LD32((uint32_t)(ecx)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58eda3 je 0x58edb1 */ if (zf) { goto L_58edb1; }
  /* 58eda5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58eda6 add ecx, 4 */ { uint32_t a = ecx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 58eda9 cmp eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58edab jl 0x58eda1 */ if ((sf!=of)) { BARRIER; goto L_58eda1; }
L_58edad:
  /* 58edad or ax, 0xffff */ { uint32_t a = (eax & 0xffffu), b = 0xffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); eax = (eax & 0xffff0000u) | (((uint32_t)(r) & 0xffffu) << 0); }
L_58edb1:
  /* 58edb1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58edb2 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x58ed90u); RC_RETCHK(ebp, 0x58ed90u); RC_RETCHK(esi, 0x58ed90u); RC_RETCHK(edi, 0x58ed90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_58edc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10708);
  /* 58edc0 mov eax, dword ptr [ecx + 0x10] */ eax = LD32((uint32_t)(ecx + 0x10u));
  /* 58edc3 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 58edc7 mov eax, dword ptr [eax + ecx*4] */ eax = LD32((uint32_t)(eax + ecx*4));
  /* 58edca ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x58edc0u); RC_RETCHK(ebx, 0x58edc0u); RC_RETCHK(ebp, 0x58edc0u); RC_RETCHK(esi, 0x58edc0u); RC_RETCHK(edi, 0x58edc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_58edd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10709);
  /* 58edd0 mov eax, ecx */ eax = ecx;
  /* 58edd2 mov dword ptr [eax], 0x88eafc */ ST32((uint32_t)(eax), 0x88eafcu);
  /* 58edd8 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x58edd0u); RC_RETCHK(edx, 0x58edd0u); RC_RETCHK(ebx, 0x58edd0u); RC_RETCHK(ebp, 0x58edd0u); RC_RETCHK(esi, 0x58edd0u); RC_RETCHK(edi, 0x58edd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_58ede0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10710);
  /* 58ede0 mov eax, ecx */ eax = ecx;
  /* 58ede2 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58ede3 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 58ede7 mov dword ptr [eax], 0x88eafc */ ST32((uint32_t)(eax), 0x88eafcu);
  /* 58eded mov edx, dword ptr [esi + 0x18] */ edx = LD32((uint32_t)(esi + 0x18u));
  /* 58edf0 cmp edx, dword ptr [esi + 0x14] */ { uint32_t a = edx, b = LD32((uint32_t)(esi + 0x14u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58edf3 jge 0x58ee16 */ if ((sf==of)) { goto L_58ee16; }
  /* 58edf5 mov ecx, dword ptr [esi + 0x10] */ ecx = LD32((uint32_t)(esi + 0x10u));
  /* 58edf8 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58edf9 lea edi, [ecx + edx*4] */ edi = (uint32_t)(ecx + edx*4);
  /* 58edfc lea esp, [esp] */ esp = (uint32_t)(esp);
L_58ee00:
  /* 58ee00 cmp dword ptr [edi], 0 */ { uint32_t A = (uint32_t)(edi); uint32_t a = LD32(A), b = 0x0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58ee03 jne 0x58ee12 */ if (!zf) { goto L_58ee12; }
  /* 58ee05 mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 58ee08 inc edx */ { uint32_t a = edx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 58ee09 add edi, 4 */ { uint32_t a = edi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 58ee0c cmp edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58ee0e jl 0x58ee00 */ if ((sf!=of)) { BARRIER; goto L_58ee00; }
  /* 58ee10 jmp 0x58ee15 */ goto L_58ee15;
L_58ee12:
  /* 58ee12 mov dword ptr [esi + 0x18], edx */ ST32((uint32_t)(esi + 0x18u), edx);
L_58ee15:
  /* 58ee15 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_58ee16:
  /* 58ee16 mov edx, dword ptr [esi + 0x18] */ edx = LD32((uint32_t)(esi + 0x18u));
  /* 58ee19 mov ecx, dword ptr [esi + 0x10] */ ecx = LD32((uint32_t)(esi + 0x10u));
  /* 58ee1c mov dword ptr [ecx + edx*4], eax */ ST32((uint32_t)(ecx + edx*4), eax);
  /* 58ee1f inc dword ptr [esi + 0x18] */ { uint32_t A = (uint32_t)(esi + 0x18u); uint32_t a = LD32(A), r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 58ee22 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58ee23 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x58ede0u); RC_RETCHK(ebp, 0x58ede0u); RC_RETCHK(esi, 0x58ede0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_58ee30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10711);
  /* 58ee30 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 58ee31 mov eax, ecx */ eax = ecx;
  /* 58ee33 mov dword ptr [eax], 0x88eafc */ ST32((uint32_t)(eax), 0x88eafcu);
  /* 58ee39 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58ee3a mov esi, dword ptr [0x965ec4] */ esi = LD32((uint32_t)(0x965ec4u));
  /* 58ee40 mov edx, dword ptr [esi + 0x18] */ edx = LD32((uint32_t)(esi + 0x18u));
  /* 58ee43 lea ebx, [esi + 0x18] */ ebx = (uint32_t)(esi + 0x18u);
  /* 58ee46 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58ee47 cmp edx, dword ptr [esi + 0x14] */ { uint32_t a = edx, b = LD32((uint32_t)(esi + 0x14u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58ee4a mov ecx, esi */ ecx = esi;
  /* 58ee4c jge 0x58ee7c */ if ((sf==of)) { goto L_58ee7c; }
  /* 58ee4e mov edi, dword ptr [esi + 0x10] */ edi = LD32((uint32_t)(esi + 0x10u));
  /* 58ee51 lea edi, [edi + edx*4] */ edi = (uint32_t)(edi + edx*4);
  /* 58ee54 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
L_58ee55:
  /* 58ee55 cmp dword ptr [edi], 0 */ { uint32_t A = (uint32_t)(edi); uint32_t a = LD32(A), b = 0x0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58ee58 jne 0x58ee79 */ if (!zf) { goto L_58ee79; }
  /* 58ee5a mov ebp, dword ptr [esi + 0x14] */ ebp = LD32((uint32_t)(esi + 0x14u));
  /* 58ee5d inc edx */ { uint32_t a = edx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 58ee5e add edi, 4 */ { uint32_t a = edi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 58ee61 cmp edx, ebp */ { uint32_t a = edx, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58ee63 jl 0x58ee55 */ if ((sf!=of)) { BARRIER; goto L_58ee55; }
  /* 58ee65 mov edx, dword ptr [ebx] */ edx = LD32((uint32_t)(ebx));
  /* 58ee67 mov ecx, dword ptr [ecx + 0x10] */ ecx = LD32((uint32_t)(ecx + 0x10u));
  /* 58ee6a pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 58ee6b mov dword ptr [ecx + edx*4], eax */ ST32((uint32_t)(ecx + edx*4), eax);
  /* 58ee6e mov ecx, dword ptr [ebx] */ ecx = LD32((uint32_t)(ebx));
  /* 58ee70 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58ee71 inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 58ee72 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58ee73 mov dword ptr [ebx], ecx */ ST32((uint32_t)(ebx), ecx);
  /* 58ee75 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 58ee76 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x58ee30u); RC_RETCHK(esi, 0x58ee30u); RC_RETCHK(edi, 0x58ee30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58ee79:
  /* 58ee79 mov dword ptr [ebx], edx */ ST32((uint32_t)(ebx), edx);
  /* 58ee7b pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
L_58ee7c:
  /* 58ee7c mov edx, dword ptr [ebx] */ edx = LD32((uint32_t)(ebx));
  /* 58ee7e mov ecx, dword ptr [ecx + 0x10] */ ecx = LD32((uint32_t)(ecx + 0x10u));
  /* 58ee81 mov dword ptr [ecx + edx*4], eax */ ST32((uint32_t)(ecx + edx*4), eax);
  /* 58ee84 mov ecx, dword ptr [ebx] */ ecx = LD32((uint32_t)(ebx));
  /* 58ee86 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58ee87 inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 58ee88 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58ee89 mov dword ptr [ebx], ecx */ ST32((uint32_t)(ebx), ecx);
  /* 58ee8b pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 58ee8c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x58ee30u); RC_RETCHK(esi, 0x58ee30u); RC_RETCHK(edi, 0x58ee30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58ee90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10712);
  /* 58ee90 mov dword ptr [ecx], 0x88eafc */ ST32((uint32_t)(ecx), 0x88eafcu);
  /* 58ee96 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x58ee90u); RC_RETCHK(ecx, 0x58ee90u); RC_RETCHK(edx, 0x58ee90u); RC_RETCHK(ebx, 0x58ee90u); RC_RETCHK(ebp, 0x58ee90u); RC_RETCHK(esi, 0x58ee90u); RC_RETCHK(edi, 0x58ee90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_58eea0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10713);
  /* 58eea0 mov dword ptr [ecx], 0x88eb04 */ ST32((uint32_t)(ecx), 0x88eb04u);
  /* 58eea6 jmp 0x58ece0 */ SYNC_OUT; rc_tail(c, 0x58ece0u); return;
}

void f_58eeb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10714);
  /* 58eeb0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58eeb1 mov esi, ecx */ esi = ecx;
  /* 58eeb3 test byte ptr [esi + 0x18], 1 */ { uint32_t A = (uint32_t)(esi + 0x18u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 58eeb7 jne 0x58eee9 */ if (!zf) { goto L_58eee9; }
  /* 58eeb9 mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 58eebc push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58eebd xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 58eebf cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58eec1 je 0x58eecf */ if (zf) { goto L_58eecf; }
  /* 58eec3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58eec4 call 0x82209a */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26263)) { c->esp -= 4; ST32(c->esp, 0x58eec9u); f_82209a(c); RC_CHECKRET(0x58eec9u, 0x82209au, 0x58eec9u); } else rc_native(c, 0x82209au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 58eec9 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58eecc mov dword ptr [esi + 0xc], edi */ ST32((uint32_t)(esi + 0xcu), edi);
L_58eecf:
  /* 58eecf mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 58eed2 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58eed4 mov dword ptr [esi + 0x10], edi */ ST32((uint32_t)(esi + 0x10u), edi);
  /* 58eed7 je 0x58eee5 */ if (zf) { goto L_58eee5; }
  /* 58eed9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58eeda call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x58eedfu); f_82207c(c); RC_CHECKRET(0x58eedfu, 0x82207cu, 0x58eedfu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_58eedf;
L_58eee5:
  /* 58eee5 mov dword ptr [esi + 0x18], edi */ ST32((uint32_t)(esi + 0x18u), edi);
  /* 58eee8 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_58eee9:
  /* 58eee9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58eeea ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x58eeb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58eedf:
  /* 58eedf add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58eee2 mov dword ptr [esi + 0x14], edi */ ST32((uint32_t)(esi + 0x14u), edi);
  goto L_58eee5;
}

void f_58eef0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10715);
  /* 58eef0 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 58eef3 add eax, dword ptr [esp + 4] */ { uint32_t a = eax, b = LD32((uint32_t)(esp + 0x4u)), r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58eef7 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x58eef0u); RC_RETCHK(edx, 0x58eef0u); RC_RETCHK(ebx, 0x58eef0u); RC_RETCHK(ebp, 0x58eef0u); RC_RETCHK(esi, 0x58eef0u); RC_RETCHK(edi, 0x58eef0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_58ef00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10716);
  /* 58ef00 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 58ef03 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 58ef07 cmp edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58ef09 jl 0x58ef1b */ if ((sf!=of)) { goto L_58ef1b; }
  /* 58ef0b mov ecx, dword ptr [ecx] */ ecx = LD32((uint32_t)(ecx));
  /* 58ef0d add ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 58ef0f cmp edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58ef11 jge 0x58ef1b */ if ((sf==of)) { goto L_58ef1b; }
  /* 58ef13 mov eax, 1 */ eax = 0x1u;
  /* 58ef18 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x58ef00u); RC_RETCHK(ebp, 0x58ef00u); RC_RETCHK(esi, 0x58ef00u); RC_RETCHK(edi, 0x58ef00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_58ef1b:
  /* 58ef1b xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58ef1d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x58ef00u); RC_RETCHK(ebp, 0x58ef00u); RC_RETCHK(esi, 0x58ef00u); RC_RETCHK(edi, 0x58ef00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void __attribute__((hot)) f_58ef80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10717);
  /* 58ef80 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58ef83 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 58ef84 mov ebx, dword ptr [esp + 0x10] */ ebx = LD32((uint32_t)(esp + 0x10u));
  /* 58ef88 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 58ef89 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58ef8a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58ef8b mov edi, ecx */ edi = ecx;
  /* 58ef8d xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 58ef8f mov eax, ebx */ eax = ebx;
  /* 58ef91 mov ecx, 0x14 */ ecx = 0x14u;
  /* 58ef96 div ecx */ { uint64_t n = ((uint64_t)edx << 32) | eax; uint32_t d = ecx; eax = (uint32_t)(n / d); edx = (uint32_t)(n % d); }
  /* 58ef98 mov dword ptr [esp + 0x10], edi */ ST32((uint32_t)(esp + 0x10u), edi);
  /* 58ef9c mov esi, 0x7fffffff */ esi = 0x7fffffffu;
  /* 58efa1 or ebp, 0xffffffff */ { uint32_t a = ebp, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 58efa4 mov eax, edx */ eax = edx;
  /* 58efa6 jmp 0x58efb0 */ goto L_58efb0;
L_58efb0:
  /* 58efb0 mov ecx, eax */ ecx = eax;
  /* 58efb2 shl ecx, 4 */ { uint32_t a = ecx, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 58efb5 cmp dword ptr [ecx + 0x966d18], -1 */ { uint32_t A = (uint32_t)(ecx + 0x966d18u); uint32_t a = LD32(A), b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58efbc je 0x58f01d */ if (zf) { goto L_58f01d; }
  /* 58efbe cmp dword ptr [ecx + 0x966d10], edi */ { uint32_t A = (uint32_t)(ecx + 0x966d10u); uint32_t a = LD32(A), b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58efc4 jne 0x58efce */ if (!zf) { goto L_58efce; }
  /* 58efc6 cmp dword ptr [ecx + 0x966d14], ebx */ { uint32_t A = (uint32_t)(ecx + 0x966d14u); uint32_t a = LD32(A), b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58efcc je 0x58f021 */ if (zf) { goto L_58f021; }
L_58efce:
  /* 58efce mov ecx, dword ptr [ecx + 0x966d1c] */ ecx = LD32((uint32_t)(ecx + 0x966d1cu));
  /* 58efd4 cmp esi, ecx */ { uint32_t a = esi, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58efd6 jle 0x58efdc */ if ((zf|(sf!=of))) { goto L_58efdc; }
  /* 58efd8 mov esi, ecx */ esi = ecx;
  /* 58efda mov ebp, eax */ ebp = eax;
L_58efdc:
  /* 58efdc inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58efdd cmp eax, 0x14 */ { uint32_t a = eax, b = 0x14u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58efe0 jl 0x58efe4 */ if ((sf!=of)) { goto L_58efe4; }
  /* 58efe2 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_58efe4:
  /* 58efe4 cmp eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58efe6 jne 0x58efb0 */ if (!zf) { BARRIER; goto L_58efb0; }
L_58efe8:
  /* 58efe8 mov ebx, dword ptr [edi + 0x24] */ ebx = LD32((uint32_t)(edi + 0x24u));
  /* 58efeb xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 58efed test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58efef jle 0x58f010 */ if ((zf|(sf!=of))) { goto L_58f010; }
  /* 58eff1 mov edi, dword ptr [edi + 0x20] */ edi = LD32((uint32_t)(edi + 0x20u));
L_58eff4:
  /* 58eff4 mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 58eff6 lea edx, [esp + 0x14] */ edx = (uint32_t)(esp + 0x14u);
  /* 58effa push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58effb call 0x55e820 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9349)) { c->esp -= 4; ST32(c->esp, 0x58f000u); fi_55e820(c); RC_CHECKRET(0x58f000u, 0x55e820u, 0x58f000u); } else rc_native(c, 0x55e820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 58f000 mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 58f004 cmp dword ptr [eax], ecx */ { uint32_t A = (uint32_t)(eax); uint32_t a = LD32(A), b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58f006 je 0x58f047 */ if (zf) { goto L_58f047; }
  /* 58f008 inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 58f009 add edi, 4 */ { uint32_t a = edi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 58f00c cmp esi, ebx */ { uint32_t a = esi, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58f00e jl 0x58eff4 */ if ((sf!=of)) { BARRIER; goto L_58eff4; }
L_58f010:
  /* 58f010 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58f011 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58f012 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 58f013 or eax, 0xffffffff */ { uint32_t a = eax, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58f016 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 58f017 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58f01a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x58ef80u); RC_RETCHK(ebp, 0x58ef80u); RC_RETCHK(esi, 0x58ef80u); RC_RETCHK(edi, 0x58ef80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58f01d:
  /* 58f01d mov ebp, eax */ ebp = eax;
  /* 58f01f jmp 0x58efe8 */ BARRIER; goto L_58efe8;
L_58f021:
  /* 58f021 mov ecx, dword ptr [0x965ed4] */ ecx = LD32((uint32_t)(0x965ed4u));
  /* 58f027 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58f028 shl eax, 4 */ { uint32_t a = eax, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 58f02b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58f02c mov dword ptr [eax + 0x966d1c], ecx */ ST32((uint32_t)(eax + 0x966d1cu), ecx);
  /* 58f032 mov eax, dword ptr [eax + 0x966d18] */ eax = LD32((uint32_t)(eax + 0x966d18u));
  /* 58f038 inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 58f039 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 58f03a mov dword ptr [0x965ed4], ecx */ ST32((uint32_t)(0x965ed4u), ecx);
  /* 58f040 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 58f041 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58f044 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x58ef80u); RC_RETCHK(ebp, 0x58ef80u); RC_RETCHK(esi, 0x58ef80u); RC_RETCHK(edi, 0x58ef80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58f047:
  /* 58f047 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 58f04b shl ebp, 4 */ { uint32_t a = ebp, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; } }
  /* 58f04e mov eax, ebp */ eax = ebp;
  /* 58f050 mov dword ptr [eax + 0x966d14], ecx */ ST32((uint32_t)(eax + 0x966d14u), ecx);
  /* 58f056 mov ecx, dword ptr [0x965ed4] */ ecx = LD32((uint32_t)(0x965ed4u));
  /* 58f05c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58f05d mov dword ptr [eax + 0x966d18], esi */ ST32((uint32_t)(eax + 0x966d18u), esi);
  /* 58f063 mov dword ptr [eax + 0x966d1c], ecx */ ST32((uint32_t)(eax + 0x966d1cu), ecx);
  /* 58f069 mov dword ptr [eax + 0x966d10], edx */ ST32((uint32_t)(eax + 0x966d10u), edx);
  /* 58f06f mov eax, esi */ eax = esi;
  /* 58f071 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58f072 inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 58f073 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 58f074 mov dword ptr [0x965ed4], ecx */ ST32((uint32_t)(0x965ed4u), ecx);
  /* 58f07a pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 58f07b add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58f07e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x58ef80u); RC_RETCHK(ebp, 0x58ef80u); RC_RETCHK(esi, 0x58ef80u); RC_RETCHK(edi, 0x58ef80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58f090(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10718);
  /* 58f090 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 58f091 mov ebx, dword ptr [ecx + 0x24] */ ebx = LD32((uint32_t)(ecx + 0x24u));
  /* 58f094 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 58f095 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58f096 xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 58f098 test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58f09a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58f09b jle 0x58f0bc */ if ((zf|(sf!=of))) { goto L_58f0bc; }
  /* 58f09d mov edi, dword ptr [ecx + 0x20] */ edi = LD32((uint32_t)(ecx + 0x20u));
  /* 58f0a0 mov ebp, dword ptr [esp + 0x14] */ ebp = LD32((uint32_t)(esp + 0x14u));
L_58f0a4:
  /* 58f0a4 mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 58f0a6 lea eax, [esp + 0x14] */ eax = (uint32_t)(esp + 0x14u);
  /* 58f0aa push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58f0ab call 0x55e830 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9350)) { c->esp -= 4; ST32(c->esp, 0x58f0b0u); fi_55e830(c); RC_CHECKRET(0x58f0b0u, 0x55e830u, 0x58f0b0u); } else rc_native(c, 0x55e830u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 58f0b0 cmp dword ptr [eax], ebp */ { uint32_t A = (uint32_t)(eax); uint32_t a = LD32(A), b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58f0b2 je 0x58f0c6 */ if (zf) { goto L_58f0c6; }
  /* 58f0b4 inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 58f0b5 add edi, 4 */ { uint32_t a = edi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 58f0b8 cmp esi, ebx */ { uint32_t a = esi, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58f0ba jl 0x58f0a4 */ if ((sf!=of)) { BARRIER; goto L_58f0a4; }
L_58f0bc:
  /* 58f0bc pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58f0bd pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58f0be pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 58f0bf or eax, 0xffffffff */ { uint32_t a = eax, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58f0c2 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 58f0c3 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x58f090u); RC_RETCHK(ebx, 0x58f090u); RC_RETCHK(ebp, 0x58f090u); RC_RETCHK(esi, 0x58f090u); RC_RETCHK(edi, 0x58f090u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58f0c6:
  /* 58f0c6 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58f0c7 mov eax, esi */ eax = esi;
  /* 58f0c9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58f0ca pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 58f0cb pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 58f0cc ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x58f090u); RC_RETCHK(ebx, 0x58f090u); RC_RETCHK(ebp, 0x58f090u); RC_RETCHK(esi, 0x58f090u); RC_RETCHK(edi, 0x58f090u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58f0d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10719);
  /* 58f0d0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58f0d1 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 58f0d5 cmp esi, -1 */ { uint32_t a = esi, b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58f0d8 jne 0x58f0e0 */ if (!zf) { goto L_58f0e0; }
  /* 58f0da or eax, esi */ { uint32_t a = eax, b = esi, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58f0dc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58f0dd ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x58f0d0u); RC_RETCHK(esi, 0x58f0d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58f0e0:
  /* 58f0e0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 58f0e1 mov ebx, dword ptr [ecx + 0x24] */ ebx = LD32((uint32_t)(ecx + 0x24u));
  /* 58f0e4 cmp esi, ebx */ { uint32_t a = esi, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58f0e6 jl 0x58f0f0 */ if ((sf!=of)) { goto L_58f0f0; }
  /* 58f0e8 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 58f0e9 or eax, 0xffffffff */ { uint32_t a = eax, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58f0ec pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58f0ed ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x58f0d0u); RC_RETCHK(esi, 0x58f0d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58f0f0:
  /* 58f0f0 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 58f0f1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58f0f2 mov edi, dword ptr [ecx + 0x20] */ edi = LD32((uint32_t)(ecx + 0x20u));
  /* 58f0f5 mov ecx, dword ptr [edi + esi*4] */ ecx = LD32((uint32_t)(edi + esi*4));
  /* 58f0f8 lea eax, [esp + 0x14] */ eax = (uint32_t)(esp + 0x14u);
  /* 58f0fc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58f0fd call 0x55e830 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9350)) { c->esp -= 4; ST32(c->esp, 0x58f102u); fi_55e830(c); RC_CHECKRET(0x58f102u, 0x55e830u, 0x58f102u); } else rc_native(c, 0x55e830u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 58f102 inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 58f103 cmp esi, ebx */ { uint32_t a = esi, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58f105 jge 0x58f128 */ if ((sf==of)) { goto L_58f128; }
  /* 58f107 mov ebp, dword ptr [esp + 0x14] */ ebp = LD32((uint32_t)(esp + 0x14u));
  /* 58f10b lea edi, [edi + esi*4] */ edi = (uint32_t)(edi + esi*4);
  /* 58f10e mov edi, edi */ edi = edi;
L_58f110:
  /* 58f110 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 58f114 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58f115 mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 58f117 call 0x55e830 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9350)) { c->esp -= 4; ST32(c->esp, 0x58f11cu); fi_55e830(c); RC_CHECKRET(0x58f11cu, 0x55e830u, 0x58f11cu); } else rc_native(c, 0x55e830u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 58f11c cmp dword ptr [eax], ebp */ { uint32_t A = (uint32_t)(eax); uint32_t a = LD32(A), b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58f11e je 0x58f132 */ if (zf) { goto L_58f132; }
  /* 58f120 inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 58f121 add edi, 4 */ { uint32_t a = edi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 58f124 cmp esi, ebx */ { uint32_t a = esi, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58f126 jl 0x58f110 */ if ((sf!=of)) { BARRIER; goto L_58f110; }
L_58f128:
  /* 58f128 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58f129 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 58f12a pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 58f12b or eax, 0xffffffff */ { uint32_t a = eax, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58f12e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58f12f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x58f0d0u); RC_RETCHK(esi, 0x58f0d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58f132:
  /* 58f132 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58f133 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 58f134 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 58f135 mov eax, esi */ eax = esi;
  /* 58f137 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58f138 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x58f0d0u); RC_RETCHK(esi, 0x58f0d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58f140(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10720);
  /* 58f140 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 58f141 mov ebx, dword ptr [ecx + 0x24] */ ebx = LD32((uint32_t)(ecx + 0x24u));
  /* 58f144 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58f145 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58f147 test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58f149 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58f14a jle 0x58f172 */ if ((zf|(sf!=of))) { goto L_58f172; }
  /* 58f14c mov esi, dword ptr [ecx + 0x20] */ esi = LD32((uint32_t)(ecx + 0x20u));
  /* 58f14f mov edi, dword ptr [esp + 0x10] */ edi = LD32((uint32_t)(esp + 0x10u));
L_58f153:
  /* 58f153 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 58f155 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58f157 je 0x58f16a */ if (zf) { goto L_58f16a; }
  /* 58f159 mov edx, dword ptr [ecx + 0x10] */ edx = LD32((uint32_t)(ecx + 0x10u));
  /* 58f15c cmp edi, edx */ { uint32_t a = edi, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58f15e jb 0x58f16a */ if (cf) { goto L_58f16a; }
  /* 58f160 mov ecx, dword ptr [ecx + 0x14] */ ecx = LD32((uint32_t)(ecx + 0x14u));
  /* 58f163 lea edx, [edx + ecx*2] */ edx = (uint32_t)(edx + ecx*2);
  /* 58f166 cmp edi, edx */ { uint32_t a = edi, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58f168 jb 0x58f175 */ if (cf) { goto L_58f175; }
L_58f16a:
  /* 58f16a inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58f16b add esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 58f16e cmp eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58f170 jl 0x58f153 */ if ((sf!=of)) { BARRIER; goto L_58f153; }
L_58f172:
  /* 58f172 or eax, 0xffffffff */ { uint32_t a = eax, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_58f175:
  /* 58f175 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58f176 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58f177 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 58f178 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x58f140u); RC_RETCHK(ebp, 0x58f140u); RC_RETCHK(esi, 0x58f140u); RC_RETCHK(edi, 0x58f140u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_58f180(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10721);
  /* 58f180 mov eax, dword ptr [ecx + 8] */ eax = LD32((uint32_t)(ecx + 0x8u));
  /* 58f183 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x58f180u); RC_RETCHK(edx, 0x58f180u); RC_RETCHK(ebx, 0x58f180u); RC_RETCHK(ebp, 0x58f180u); RC_RETCHK(esi, 0x58f180u); RC_RETCHK(edi, 0x58f180u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_58f190(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10722);
  /* 58f190 mov eax, dword ptr [ecx + 0x20] */ eax = LD32((uint32_t)(ecx + 0x20u));
  /* 58f193 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 58f195 test byte ptr [ecx + 0x1c], 1 */ { uint32_t A = (uint32_t)(ecx + 0x1cu); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 58f199 mov eax, dword ptr [ecx + 0xc] */ eax = LD32((uint32_t)(ecx + 0xcu));
  /* 58f19c jne 0x58f1a1 */ if (!zf) { goto L_58f1a1; }
  /* 58f19e sub eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_58f1a1:
  /* 58f1a1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x58f190u); RC_RETCHK(ebx, 0x58f190u); RC_RETCHK(ebp, 0x58f190u); RC_RETCHK(esi, 0x58f190u); RC_RETCHK(edi, 0x58f190u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_58f1b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10723);
  /* 58f1b0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 58f1b4 mov dword ptr [0x965ed8], eax */ ST32((uint32_t)(0x965ed8u), eax);
  /* 58f1b9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x58f1b0u); RC_RETCHK(edx, 0x58f1b0u); RC_RETCHK(ebx, 0x58f1b0u); RC_RETCHK(ebp, 0x58f1b0u); RC_RETCHK(esi, 0x58f1b0u); RC_RETCHK(edi, 0x58f1b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_58f1c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10724);
  /* 58f1c0 mov eax, dword ptr [ecx + 0x30] */ eax = LD32((uint32_t)(ecx + 0x30u));
  /* 58f1c3 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 58f1c4 lea ebx, [eax - 1] */ ebx = (uint32_t)(eax + 0xffffffffu);
  /* 58f1c7 cdq  */ edx = (int32_t)eax < 0 ? 0xffffffffu : 0;
  /* 58f1c8 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 58f1c9 sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58f1cb mov edx, dword ptr [ecx + 0x2c] */ edx = LD32((uint32_t)(ecx + 0x2cu));
  /* 58f1ce push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58f1cf sar eax, 1 */ { uint32_t a = eax, n = 0x1u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 58f1d1 mov esi, dword ptr [edx + eax*4] */ esi = LD32((uint32_t)(edx + eax*4));
  /* 58f1d4 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 58f1d6 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58f1d7 mov edi, dword ptr [esp + 0x14] */ edi = LD32((uint32_t)(esp + 0x14u));
  /* 58f1db mov edi, dword ptr [edi] */ edi = LD32((uint32_t)(edi));
  /* 58f1dd xor ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 58f1df cmp edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58f1e1 je 0x58f21d */ if (zf) { goto L_58f21d; }
L_58f1e3:
  /* 58f1e3 cmp edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58f1e5 mov esi, eax */ esi = eax;
  /* 58f1e7 jae 0x58f1fa */ if (!cf) { goto L_58f1fa; }
  /* 58f1e9 lea ebp, [eax + 1] */ ebp = (uint32_t)(eax + 0x1u);
  /* 58f1ec cmp ebp, dword ptr [ecx + 0x30] */ { uint32_t a = ebp, b = LD32((uint32_t)(ecx + 0x30u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58f1ef jl 0x58f201 */ if ((sf!=of)) { goto L_58f201; }
L_58f1f1:
  /* 58f1f1 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58f1f2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58f1f3 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 58f1f4 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58f1f6 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 58f1f7 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x58f1c0u); RC_RETCHK(ebp, 0x58f1c0u); RC_RETCHK(esi, 0x58f1c0u); RC_RETCHK(edi, 0x58f1c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58f1fa:
  /* 58f1fa lea ebx, [eax - 1] */ ebx = (uint32_t)(eax + 0xffffffffu);
  /* 58f1fd test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58f1ff jl 0x58f1f1 */ if ((sf!=of)) { BARRIER; goto L_58f1f1; }
L_58f201:
  /* 58f201 cmp ebp, ebx */ { uint32_t a = ebp, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58f203 jg 0x58f1f1 */ if (!(zf|(sf!=of))) { BARRIER; goto L_58f1f1; }
  /* 58f205 lea eax, [ebx + ebp] */ eax = (uint32_t)(ebx + ebp);
  /* 58f208 cdq  */ edx = (int32_t)eax < 0 ? 0xffffffffu : 0;
  /* 58f209 sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58f20b sar eax, 1 */ { uint32_t a = eax, n = 0x1u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 58f20d cmp esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58f20f je 0x58f1f1 */ if (zf) { BARRIER; goto L_58f1f1; }
  /* 58f211 mov edx, dword ptr [ecx + 0x2c] */ edx = LD32((uint32_t)(ecx + 0x2cu));
  /* 58f214 mov esi, dword ptr [edx + eax*4] */ esi = LD32((uint32_t)(edx + eax*4));
  /* 58f217 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 58f219 cmp edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58f21b jne 0x58f1e3 */ if (!zf) { BARRIER; goto L_58f1e3; }
L_58f21d:
  /* 58f21d mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 58f221 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58f223 je 0x58f227 */ if (zf) { goto L_58f227; }
  /* 58f225 mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
L_58f227:
  /* 58f227 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58f228 mov eax, esi */ eax = esi;
  /* 58f22a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58f22b pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 58f22c pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 58f22d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x58f1c0u); RC_RETCHK(ebp, 0x58f1c0u); RC_RETCHK(esi, 0x58f1c0u); RC_RETCHK(edi, 0x58f1c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58f270(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10725);
  /* 58f270 mov eax, dword ptr [ecx + 0x2c] */ eax = LD32((uint32_t)(ecx + 0x2cu));
  /* 58f273 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 58f277 mov eax, dword ptr [eax + ecx*4] */ eax = LD32((uint32_t)(eax + ecx*4));
  /* 58f27a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x58f270u); RC_RETCHK(ebx, 0x58f270u); RC_RETCHK(ebp, 0x58f270u); RC_RETCHK(esi, 0x58f270u); RC_RETCHK(edi, 0x58f270u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_58f280(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10726);
  /* 58f280 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58f283 mov eax, dword ptr [ecx + 0x30] */ eax = LD32((uint32_t)(ecx + 0x30u));
  /* 58f286 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 58f287 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 58f288 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58f289 xor ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 58f28b test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58f28d push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58f28e mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 58f292 jle 0x58f2f0 */ if ((zf|(sf!=of))) { goto L_58f2f0; }
  /* 58f294 mov ecx, dword ptr [ecx + 0x28] */ ecx = LD32((uint32_t)(ecx + 0x28u));
  /* 58f297 mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 58f29b jmp 0x58f2a0 */ goto L_58f2a0;
L_58f2a0:
  /* 58f2a0 mov ebx, dword ptr [ecx] */ ebx = LD32((uint32_t)(ecx));
  /* 58f2a2 test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58f2a4 je 0x58f2dc */ if (zf) { goto L_58f2dc; }
  /* 58f2a6 mov edi, dword ptr [ebx + 0x24] */ edi = LD32((uint32_t)(ebx + 0x24u));
  /* 58f2a9 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 58f2ab test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58f2ad jle 0x58f2dc */ if ((zf|(sf!=of))) { goto L_58f2dc; }
  /* 58f2af mov esi, dword ptr [ebx + 0x20] */ esi = LD32((uint32_t)(ebx + 0x20u));
L_58f2b2:
  /* 58f2b2 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 58f2b4 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58f2b6 je 0x58f2cd */ if (zf) { goto L_58f2cd; }
  /* 58f2b8 mov ecx, dword ptr [eax + 0x10] */ ecx = LD32((uint32_t)(eax + 0x10u));
  /* 58f2bb cmp dword ptr [esp + 0x1c], ecx */ { uint32_t A = (uint32_t)(esp + 0x1cu); uint32_t a = LD32(A), b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58f2bf jb 0x58f2cd */ if (cf) { goto L_58f2cd; }
  /* 58f2c1 mov eax, dword ptr [eax + 0x14] */ eax = LD32((uint32_t)(eax + 0x14u));
  /* 58f2c4 lea ecx, [ecx + eax*2] */ ecx = (uint32_t)(ecx + eax*2);
  /* 58f2c7 cmp dword ptr [esp + 0x1c], ecx */ { uint32_t A = (uint32_t)(esp + 0x1cu); uint32_t a = LD32(A), b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58f2cb jb 0x58f2d7 */ if (cf) { goto L_58f2d7; }
L_58f2cd:
  /* 58f2cd inc edx */ { uint32_t a = edx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 58f2ce add esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 58f2d1 cmp edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58f2d3 jl 0x58f2b2 */ if ((sf!=of)) { BARRIER; goto L_58f2b2; }
  /* 58f2d5 jmp 0x58f2dc */ goto L_58f2dc;
L_58f2d7:
  /* 58f2d7 cmp edx, -1 */ { uint32_t a = edx, b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58f2da jne 0x58f2fc */ if (!zf) { goto L_58f2fc; }
L_58f2dc:
  /* 58f2dc mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 58f2e0 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 58f2e4 inc ebp */ { uint32_t a = ebp, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 58f2e5 add ecx, 4 */ { uint32_t a = ecx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 58f2e8 cmp ebp, eax */ { uint32_t a = ebp, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58f2ea mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 58f2ee jl 0x58f2a0 */ if ((sf!=of)) { BARRIER; goto L_58f2a0; }
L_58f2f0:
  /* 58f2f0 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58f2f1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58f2f2 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 58f2f3 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58f2f5 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 58f2f6 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58f2f9 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x58f280u); RC_RETCHK(ebp, 0x58f280u); RC_RETCHK(esi, 0x58f280u); RC_RETCHK(edi, 0x58f280u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58f2fc:
  /* 58f2fc mov eax, dword ptr [ebx + 0x20] */ eax = LD32((uint32_t)(ebx + 0x20u));
  /* 58f2ff mov eax, dword ptr [eax + edx*4] */ eax = LD32((uint32_t)(eax + edx*4));
  /* 58f302 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58f303 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58f304 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 58f305 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 58f306 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58f309 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x58f280u); RC_RETCHK(ebp, 0x58f280u); RC_RETCHK(esi, 0x58f280u); RC_RETCHK(edi, 0x58f280u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58f310(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10727);
  /* 58f310 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 58f311 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 58f312 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58f313 mov ebp, ecx */ ebp = ecx;
  /* 58f315 mov eax, dword ptr [ebp + 0x30] */ eax = LD32((uint32_t)(ebp + 0x30u));
  /* 58f318 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58f319 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 58f31b test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58f31d jle 0x58f354 */ if ((zf|(sf!=of))) { goto L_58f354; }
  /* 58f31f mov ebx, dword ptr [esp + 0x14] */ ebx = LD32((uint32_t)(esp + 0x14u));
L_58f323:
  /* 58f323 mov eax, dword ptr [ebp + 0x28] */ eax = LD32((uint32_t)(ebp + 0x28u));
  /* 58f326 mov esi, dword ptr [eax + edi*4] */ esi = LD32((uint32_t)(eax + edi*4));
  /* 58f329 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58f32a mov eax, esp */ eax = esp;
  /* 58f32c mov ecx, esi */ ecx = esi;
  /* 58f32e mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 58f332 mov dword ptr [eax], ebx */ ST32((uint32_t)(eax), ebx);
  /* 58f334 call 0x58ef80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebp = ebp, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(10717)) { c->esp -= 4; ST32(c->esp, 0x58f339u); f_58ef80(c); RC_CHECKRET(0x58f339u, 0x58ef80u, 0x58f339u); } else rc_native(c, 0x58ef80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 58f339 cmp eax, -1 */ { uint32_t a = eax, b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58f33c je 0x58f34c */ if (zf) { goto L_58f34c; }
  /* 58f33e mov ecx, dword ptr [esi + 0x20] */ ecx = LD32((uint32_t)(esi + 0x20u));
  /* 58f341 mov eax, dword ptr [ecx + eax*4] */ eax = LD32((uint32_t)(ecx + eax*4));
  /* 58f344 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 58f346 test byte ptr [edx + 0x30], 1 */ { uint32_t A = (uint32_t)(edx + 0x30u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 58f34a jne 0x58f356 */ if (!zf) { goto L_58f356; }
L_58f34c:
  /* 58f34c mov eax, dword ptr [ebp + 0x30] */ eax = LD32((uint32_t)(ebp + 0x30u));
  /* 58f34f inc edi */ { uint32_t a = edi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 58f350 cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58f352 jl 0x58f323 */ if ((sf!=of)) { BARRIER; goto L_58f323; }
L_58f354:
  /* 58f354 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_58f356:
  /* 58f356 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58f357 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58f358 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 58f359 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 58f35a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x58f310u); RC_RETCHK(ebp, 0x58f310u); RC_RETCHK(esi, 0x58f310u); RC_RETCHK(edi, 0x58f310u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58f360(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10728);
  /* 58f360 mov eax, dword ptr [ecx + 0x38] */ eax = LD32((uint32_t)(ecx + 0x38u));
  /* 58f363 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 58f367 mov eax, dword ptr [eax + ecx*4] */ eax = LD32((uint32_t)(eax + ecx*4));
  /* 58f36a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x58f360u); RC_RETCHK(ebx, 0x58f360u); RC_RETCHK(ebp, 0x58f360u); RC_RETCHK(esi, 0x58f360u); RC_RETCHK(edi, 0x58f360u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_58f370(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10729);
  /* 58f370 mov eax, dword ptr [ecx + 0x40] */ eax = LD32((uint32_t)(ecx + 0x40u));
  /* 58f373 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 58f377 mov eax, dword ptr [eax + ecx*4] */ eax = LD32((uint32_t)(eax + ecx*4));
  /* 58f37a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x58f370u); RC_RETCHK(ebx, 0x58f370u); RC_RETCHK(ebp, 0x58f370u); RC_RETCHK(esi, 0x58f370u); RC_RETCHK(edi, 0x58f370u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_58f380(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10730);
  /* 58f380 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 58f384 mov ecx, dword ptr [ecx + 0x20] */ ecx = LD32((uint32_t)(ecx + 0x20u));
  /* 58f387 shr eax, 1 */ { uint32_t a = eax, n = 0x1u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 58f389 lea eax, [ecx + eax*2] */ eax = (uint32_t)(ecx + eax*2);
  /* 58f38c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x58f380u); RC_RETCHK(ebx, 0x58f380u); RC_RETCHK(ebp, 0x58f380u); RC_RETCHK(esi, 0x58f380u); RC_RETCHK(edi, 0x58f380u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_58f390(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10731);
  /* 58f390 mov eax, dword ptr [0x965ee8] */ eax = LD32((uint32_t)(0x965ee8u));
  /* 58f395 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58f397 jne 0x58f39a */ if (!zf) { goto L_58f39a; }
  /* 58f399 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x58f390u); RC_RETCHK(edx, 0x58f390u); RC_RETCHK(ebx, 0x58f390u); RC_RETCHK(ebp, 0x58f390u); RC_RETCHK(esi, 0x58f390u); RC_RETCHK(edi, 0x58f390u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_58f39a:
  /* 58f39a mov eax, dword ptr [eax + 0x34] */ eax = LD32((uint32_t)(eax + 0x34u));
  /* 58f39d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x58f390u); RC_RETCHK(edx, 0x58f390u); RC_RETCHK(ebx, 0x58f390u); RC_RETCHK(ebp, 0x58f390u); RC_RETCHK(esi, 0x58f390u); RC_RETCHK(edi, 0x58f390u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_58f3a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10732);
  /* 58f3a0 sub esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58f3a3 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 58f3a7 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 58f3aa push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58f3ab call 0x501e80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6987)) { c->esp -= 4; ST32(c->esp, 0x58f3b0u); fi_501e80(c); RC_CHECKRET(0x58f3b0u, 0x501e80u, 0x58f3b0u); } else rc_native(c, 0x501e80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 58f3b0 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 58f3b4 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x58f3b9u); fi_50db50(c); RC_CHECKRET(0x58f3b9u, 0x50db50u, 0x58f3b9u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 58f3b9 push 0xf */ { uint32_t v = 0xfu; esp -= 4; ST32(esp, v); }
  /* 58f3bb push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58f3bc mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 58f3c0 mov eax, esp */ eax = esp;
  /* 58f3c2 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 58f3c4 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 58f3c8 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 58f3cc call 0x4201e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(662)) { c->esp -= 4; ST32(c->esp, 0x58f3d1u); fi_4201e0(c); RC_CHECKRET(0x58f3d1u, 0x4201e0u, 0x58f3d1u); } else rc_native(c, 0x4201e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 58f3d1 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58f3d3 lea edx, [esp + 8] */ edx = (uint32_t)(esp + 0x8u);
  /* 58f3d7 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58f3d8 lea eax, [esp + 0x14] */ eax = (uint32_t)(esp + 0x14u);
  /* 58f3dc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58f3dd mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 58f3e5 call 0x531b30 */ SYNC_OUT_SEL(c->esp = esp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(8741)) { c->esp -= 4; ST32(c->esp, 0x58f3eau); f_531b30(c); RC_CHECKRET(0x58f3eau, 0x531b30u, 0x58f3eau); } else rc_native(c, 0x531b30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 58f3ea test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58f3ec setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 58f3ef add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58f3f2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x58f3a0u); RC_RETCHK(ebp, 0x58f3a0u); RC_RETCHK(esi, 0x58f3a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_58f400(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10733);
  /* 58f400 fld dword ptr [0x961930] */ s0 = ((rc_ff)LDF32((uint32_t)(0x961930u)));
  /* 58f406 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x58f400u); RC_RETCHK(ecx, 0x58f400u); RC_RETCHK(edx, 0x58f400u); RC_RETCHK(ebx, 0x58f400u); RC_RETCHK(ebp, 0x58f400u); RC_RETCHK(esi, 0x58f400u); RC_RETCHK(edi, 0x58f400u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_58f410(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10734);
  /* 58f410 mov edx, dword ptr [0x965eec] */ edx = LD32((uint32_t)(0x965eecu));
  /* 58f416 mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 58f419 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 58f41d cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58f41f jl 0x58f437 */ if ((sf!=of)) { goto L_58f437; }
  /* 58f421 mov edx, dword ptr [edx] */ edx = LD32((uint32_t)(edx));
  /* 58f423 add edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 58f425 cmp eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58f427 jge 0x58f437 */ if ((sf==of)) { goto L_58f437; }
  /* 58f429 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 58f42d test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58f42f je 0x58f434 */ if (zf) { goto L_58f434; }
  /* 58f431 mov byte ptr [eax], 1 */ ST8((uint32_t)(eax), 0x1u);
L_58f434:
  /* 58f434 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 58f436 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x58f410u); RC_RETCHK(ebp, 0x58f410u); RC_RETCHK(esi, 0x58f410u); RC_RETCHK(edi, 0x58f410u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_58f437:
  /* 58f437 mov edx, dword ptr [0x965ef0] */ edx = LD32((uint32_t)(0x965ef0u));
  /* 58f43d mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 58f440 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58f442 jl 0x58f45a */ if ((sf!=of)) { goto L_58f45a; }
  /* 58f444 mov edx, dword ptr [edx] */ edx = LD32((uint32_t)(edx));
  /* 58f446 add edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 58f448 cmp eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58f44a jge 0x58f45a */ if ((sf==of)) { goto L_58f45a; }
  /* 58f44c mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 58f450 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58f452 je 0x58f457 */ if (zf) { goto L_58f457; }
  /* 58f454 mov byte ptr [eax], 0 */ ST8((uint32_t)(eax), 0x0u);
L_58f457:
  /* 58f457 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 58f459 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x58f410u); RC_RETCHK(ebp, 0x58f410u); RC_RETCHK(esi, 0x58f410u); RC_RETCHK(edi, 0x58f410u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_58f45a:
  /* 58f45a xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 58f45c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x58f410u); RC_RETCHK(ebp, 0x58f410u); RC_RETCHK(esi, 0x58f410u); RC_RETCHK(edi, 0x58f410u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_58f460(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10735);
  /* 58f460 mov eax, dword ptr [0x965eec] */ eax = LD32((uint32_t)(0x965eecu));
  /* 58f465 mov eax, dword ptr [eax + 4] */ eax = LD32((uint32_t)(eax + 0x4u));
  /* 58f468 add eax, dword ptr [esp + 4] */ { uint32_t a = eax, b = LD32((uint32_t)(esp + 0x4u)), r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58f46c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x58f460u); RC_RETCHK(edx, 0x58f460u); RC_RETCHK(ebx, 0x58f460u); RC_RETCHK(ebp, 0x58f460u); RC_RETCHK(esi, 0x58f460u); RC_RETCHK(edi, 0x58f460u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_58f470(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10736);
  /* 58f470 mov eax, dword ptr [0x965ef0] */ eax = LD32((uint32_t)(0x965ef0u));
  /* 58f475 mov eax, dword ptr [eax + 4] */ eax = LD32((uint32_t)(eax + 0x4u));
  /* 58f478 add eax, dword ptr [esp + 4] */ { uint32_t a = eax, b = LD32((uint32_t)(esp + 0x4u)), r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58f47c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x58f470u); RC_RETCHK(edx, 0x58f470u); RC_RETCHK(ebx, 0x58f470u); RC_RETCHK(ebp, 0x58f470u); RC_RETCHK(esi, 0x58f470u); RC_RETCHK(edi, 0x58f470u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_58f480(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10737);
  /* 58f480 mov eax, dword ptr [0x965eec] */ eax = LD32((uint32_t)(0x965eecu));
  /* 58f485 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58f486 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 58f48a test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58f48c jne 0x58f498 */ if (!zf) { goto L_58f498; }
  /* 58f48e test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58f490 jne 0x58f494 */ if (!zf) { goto L_58f494; }
  /* 58f492 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58f493 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x58f480u); RC_RETCHK(ebp, 0x58f480u); RC_RETCHK(esi, 0x58f480u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_58f494:
  /* 58f494 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58f496 je 0x58f4ad */ if (zf) { goto L_58f4ad; }
L_58f498:
  /* 58f498 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 58f49a mov edx, ecx */ edx = ecx;
  /* 58f49c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58f49d mov edi, dword ptr [eax + 4] */ edi = LD32((uint32_t)(eax + 0x4u));
  /* 58f4a0 shr ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 58f4a3 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 58f4a5 mov ecx, edx */ ecx = edx;
  /* 58f4a7 and ecx, 3 */ { uint32_t a = ecx, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 58f4aa rep movsb byte ptr es:[edi], byte ptr [esi] */ while (ecx) { ST8(edi, LD8(esi)); esi += 1; edi += 1; ecx--; }
  /* 58f4ac pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_58f4ad:
  /* 58f4ad mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 58f4af pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58f4b0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x58f480u); RC_RETCHK(ebp, 0x58f480u); RC_RETCHK(esi, 0x58f480u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_58f4c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10738);
  /* 58f4c0 mov eax, dword ptr [0x965eec] */ eax = LD32((uint32_t)(0x965eecu));
  /* 58f4c5 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58f4c6 mov edi, dword ptr [esp + 8] */ edi = LD32((uint32_t)(esp + 0x8u));
  /* 58f4ca test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58f4cc jne 0x58f4d8 */ if (!zf) { goto L_58f4d8; }
  /* 58f4ce test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58f4d0 jne 0x58f4d4 */ if (!zf) { goto L_58f4d4; }
  /* 58f4d2 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58f4d3 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x58f4c0u); RC_RETCHK(ebp, 0x58f4c0u); RC_RETCHK(edi, 0x58f4c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_58f4d4:
  /* 58f4d4 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58f4d6 je 0x58f4ed */ if (zf) { goto L_58f4ed; }
L_58f4d8:
  /* 58f4d8 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 58f4da mov edx, ecx */ edx = ecx;
  /* 58f4dc push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58f4dd mov esi, dword ptr [eax + 4] */ esi = LD32((uint32_t)(eax + 0x4u));
  /* 58f4e0 shr ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 58f4e3 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 58f4e5 mov ecx, edx */ ecx = edx;
  /* 58f4e7 and ecx, 3 */ { uint32_t a = ecx, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 58f4ea rep movsb byte ptr es:[edi], byte ptr [esi] */ while (ecx) { ST8(edi, LD8(esi)); esi += 1; edi += 1; ecx--; }
  /* 58f4ec pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_58f4ed:
  /* 58f4ed mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 58f4ef pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58f4f0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x58f4c0u); RC_RETCHK(ebp, 0x58f4c0u); RC_RETCHK(edi, 0x58f4c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_58f500(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10739);
  /* 58f500 mov eax, dword ptr [0x965ee4] */ eax = LD32((uint32_t)(0x965ee4u));
  /* 58f505 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x58f500u); RC_RETCHK(edx, 0x58f500u); RC_RETCHK(ebx, 0x58f500u); RC_RETCHK(ebp, 0x58f500u); RC_RETCHK(esi, 0x58f500u); RC_RETCHK(edi, 0x58f500u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_58f510(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10740);
  /* 58f510 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 58f512 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x58f510u); RC_RETCHK(edx, 0x58f510u); RC_RETCHK(ebx, 0x58f510u); RC_RETCHK(ebp, 0x58f510u); RC_RETCHK(esi, 0x58f510u); RC_RETCHK(edi, 0x58f510u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_58f520(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10741);
  /* 58f520 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 58f524 mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 58f527 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 58f52a mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 58f52c mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 58f52e mov eax, dword ptr [eax + 4] */ eax = LD32((uint32_t)(eax + 0x4u));
  /* 58f531 mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 58f534 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x58f520u); RC_RETCHK(ebx, 0x58f520u); RC_RETCHK(ebp, 0x58f520u); RC_RETCHK(esi, 0x58f520u); RC_RETCHK(edi, 0x58f520u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_58f540(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10742);
  /* 58f540 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x58f540u); RC_RETCHK(ecx, 0x58f540u); RC_RETCHK(edx, 0x58f540u); RC_RETCHK(ebx, 0x58f540u); RC_RETCHK(ebp, 0x58f540u); RC_RETCHK(esi, 0x58f540u); RC_RETCHK(edi, 0x58f540u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_58f550(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10743);
  /* 58f550 mov edx, ecx */ edx = ecx;
  /* 58f552 mov ecx, dword ptr [edx] */ ecx = LD32((uint32_t)(edx));
  /* 58f554 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58f556 jle 0x58f56d */ if ((zf|(sf!=of))) { goto L_58f56d; }
  /* 58f558 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58f559 mov edi, dword ptr [edx + 4] */ edi = LD32((uint32_t)(edx + 0x4u));
  /* 58f55c mov edx, ecx */ edx = ecx;
  /* 58f55e shr ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 58f561 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58f563 rep stosd dword ptr es:[edi], eax */ while (ecx) { ST32(edi, eax); edi += 4; ecx--; }
  /* 58f565 mov ecx, edx */ ecx = edx;
  /* 58f567 and ecx, 3 */ { uint32_t a = ecx, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 58f56a rep stosb byte ptr es:[edi], al */ while (ecx) { ST8(edi, (eax & 0xffu)); edi += 1; ecx--; }
  /* 58f56c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_58f56d:
  /* 58f56d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x58f550u); RC_RETCHK(ebp, 0x58f550u); RC_RETCHK(esi, 0x58f550u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->edi = edi); return;
}

void f_58f570(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10744);
  /* 58f570 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 58f574 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58f575 mov esi, dword ptr [edx] */ esi = LD32((uint32_t)(edx));
  /* 58f577 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58f578 mov edi, esi */ edi = esi;
  /* 58f57a and edi, 3 */ { uint32_t a = edi, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 58f57d mov eax, 4 */ eax = 0x4u;
  /* 58f582 sub eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58f584 cmp eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58f587 jae 0x58f58d */ if (!cf) { goto L_58f58d; }
  /* 58f589 add esi, eax */ { uint32_t a = esi, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 58f58b mov dword ptr [edx], esi */ ST32((uint32_t)(edx), esi);
L_58f58d:
  /* 58f58d mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 58f58f mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 58f592 mov ecx, dword ptr [ecx] */ ecx = LD32((uint32_t)(ecx));
  /* 58f594 mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 58f596 add eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58f598 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58f599 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 58f59b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58f59c ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x58f570u); RC_RETCHK(ebp, 0x58f570u); RC_RETCHK(esi, 0x58f570u); RC_RETCHK(edi, 0x58f570u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_58f5a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10745);
  /* 58f5a0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 58f5a4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58f5a5 mov esi, ecx */ esi = ecx;
  /* 58f5a7 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 58f5aa mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 58f5ac call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x58f5b1u); fi_50db50(c); RC_CHECKRET(0x58f5b1u, 0x50db50u, 0x58f5b1u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 58f5b1 lea ecx, [esi + 8] */ ecx = (uint32_t)(esi + 0x8u);
  /* 58f5b4 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x58f5b9u); fi_50db50(c); RC_CHECKRET(0x58f5b9u, 0x50db50u, 0x58f5b9u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 58f5b9 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58f5bb mov dword ptr [esi + 0xc], eax */ ST32((uint32_t)(esi + 0xcu), eax);
  /* 58f5be mov dword ptr [esi + 0x10], eax */ ST32((uint32_t)(esi + 0x10u), eax);
  /* 58f5c1 mov dword ptr [esi + 0x14], eax */ ST32((uint32_t)(esi + 0x14u), eax);
  /* 58f5c4 mov dword ptr [esi + 0x18], eax */ ST32((uint32_t)(esi + 0x18u), eax);
  /* 58f5c7 mov dword ptr [esi + 0x1c], eax */ ST32((uint32_t)(esi + 0x1cu), eax);
  /* 58f5ca mov eax, esi */ eax = esi;
  /* 58f5cc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58f5cd ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x58f5a0u); RC_RETCHK(ebx, 0x58f5a0u); RC_RETCHK(ebp, 0x58f5a0u); RC_RETCHK(esi, 0x58f5a0u); RC_RETCHK(edi, 0x58f5a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_58f5d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10746);
  /* 58f5d0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 58f5d4 mov dword ptr [0x965f08], eax */ ST32((uint32_t)(0x965f08u), eax);
  /* 58f5d9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x58f5d0u); RC_RETCHK(edx, 0x58f5d0u); RC_RETCHK(ebx, 0x58f5d0u); RC_RETCHK(ebp, 0x58f5d0u); RC_RETCHK(esi, 0x58f5d0u); RC_RETCHK(edi, 0x58f5d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_58f5e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10747);
  /* 58f5e0 jmp 0x59f000 */ SYNC_OUT; rc_tail(c, 0x59f000u); return;
}

void f_58f5f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10748);
  /* 58f5f0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 58f5f4 mov edx, dword ptr [ecx + 0x10] */ edx = LD32((uint32_t)(ecx + 0x10u));
  /* 58f5f7 mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 58f5f9 mov eax, dword ptr [eax + 4] */ eax = LD32((uint32_t)(eax + 0x4u));
  /* 58f5fc mov eax, dword ptr [eax + 0x20] */ eax = LD32((uint32_t)(eax + 0x20u));
  /* 58f5ff shr edx, 1 */ { uint32_t a = edx, n = 0x1u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 58f601 lea edx, [eax + edx*2] */ edx = (uint32_t)(eax + edx*2);
  /* 58f604 mov eax, dword ptr [ecx + 0x1c] */ eax = LD32((uint32_t)(ecx + 0x1cu));
  /* 58f607 or eax, 8 */ { uint32_t a = eax, b = 0x8u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58f60a mov dword ptr [ecx + 0x10], edx */ ST32((uint32_t)(ecx + 0x10u), edx);
  /* 58f60d mov dword ptr [ecx + 0x1c], eax */ ST32((uint32_t)(ecx + 0x1cu), eax);
  /* 58f610 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ecx, 0x58f5f0u); RC_RETCHK(ebx, 0x58f5f0u); RC_RETCHK(ebp, 0x58f5f0u); RC_RETCHK(esi, 0x58f5f0u); RC_RETCHK(edi, 0x58f5f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_58f620(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10749);
  /* 58f620 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x58f620u); RC_RETCHK(ecx, 0x58f620u); RC_RETCHK(edx, 0x58f620u); RC_RETCHK(ebx, 0x58f620u); RC_RETCHK(ebp, 0x58f620u); RC_RETCHK(esi, 0x58f620u); RC_RETCHK(edi, 0x58f620u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_58f630(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10750);
  /* 58f630 mov dword ptr [ecx + 0x180], ecx */ ST32((uint32_t)(ecx + 0x180u), ecx);
  /* 58f636 mov dword ptr [ecx + 0x184], ecx */ ST32((uint32_t)(ecx + 0x184u), ecx);
  /* 58f63c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x58f630u); RC_RETCHK(ecx, 0x58f630u); RC_RETCHK(edx, 0x58f630u); RC_RETCHK(ebx, 0x58f630u); RC_RETCHK(ebp, 0x58f630u); RC_RETCHK(esi, 0x58f630u); RC_RETCHK(edi, 0x58f630u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_58f640(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10751);
  /* 58f640 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 58f642 push 0x8327ff */ { uint32_t v = 0x8327ffu; esp -= 4; ST32(esp, v); }
  /* 58f647 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 58f64d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58f64e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 58f655 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58f656 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 58f657 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58f658 mov esi, ecx */ esi = ecx;
  /* 58f65a mov dword ptr [esp + 8], esi */ ST32((uint32_t)(esp + 0x8u), esi);
  /* 58f65e call 0x420f00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(744)) { c->esp -= 4; ST32(c->esp, 0x58f663u); fi_420f00(c); RC_CHECKRET(0x58f663u, 0x420f00u, 0x58f663u); } else rc_native(c, 0x420f00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 58f663 xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 58f665 lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 58f668 mov dword ptr [esp + 0x14], ebx */ ST32((uint32_t)(esp + 0x14u), ebx);
  /* 58f66c call 0x420f00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(744)) { c->esp -= 4; ST32(c->esp, 0x58f671u); fi_420f00(c); RC_CHECKRET(0x58f671u, 0x420f00u, 0x58f671u); } else rc_native(c, 0x420f00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 58f671 lea ecx, [esi + 0x20] */ ecx = (uint32_t)(esi + 0x20u);
  /* 58f674 mov byte ptr [esp + 0x14], 1 */ ST8((uint32_t)(esp + 0x14u), 0x1u);
  /* 58f679 call 0x420f00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(744)) { c->esp -= 4; ST32(c->esp, 0x58f67eu); fi_420f00(c); RC_CHECKRET(0x58f67eu, 0x420f00u, 0x58f67eu); } else rc_native(c, 0x420f00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 58f67e lea ecx, [esi + 0x30] */ ecx = (uint32_t)(esi + 0x30u);
  /* 58f681 mov byte ptr [esp + 0x14], 2 */ ST8((uint32_t)(esp + 0x14u), 0x2u);
  /* 58f686 call 0x420f00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(744)) { c->esp -= 4; ST32(c->esp, 0x58f68bu); fi_420f00(c); RC_CHECKRET(0x58f68bu, 0x420f00u, 0x58f68bu); } else rc_native(c, 0x420f00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 58f68b mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 58f68f mov dword ptr [esi + 0x40], ebx */ ST32((uint32_t)(esi + 0x40u), ebx);
  /* 58f692 mov dword ptr [esi + 0x44], ebx */ ST32((uint32_t)(esi + 0x44u), ebx);
  /* 58f695 mov byte ptr [esi + 0x48], bl */ ST8((uint32_t)(esi + 0x48u), (ebx & 0xffu));
  /* 58f698 mov eax, esi */ eax = esi;
  /* 58f69a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58f69b pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 58f69c mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 58f6a3 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58f6a6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x58f640u); RC_RETCHK(ebp, 0x58f640u); RC_RETCHK(esi, 0x58f640u); RC_RETCHK(edi, 0x58f640u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi); return;
}

void f_58f6b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10752);
  /* 58f6b0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 58f6b2 push 0x832827 */ { uint32_t v = 0x832827u; esp -= 4; ST32(esp, v); }
  /* 58f6b7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 58f6bd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58f6be mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 58f6c5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58f6c6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58f6c7 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58f6c8 mov edi, dword ptr [esp + 0x1c] */ edi = LD32((uint32_t)(esp + 0x1cu));
  /* 58f6cc mov esi, ecx */ esi = ecx;
  /* 58f6ce push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58f6cf mov dword ptr [esp + 0xc], esi */ ST32((uint32_t)(esp + 0xcu), esi);
  /* 58f6d3 call 0x421220 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(754)) { c->esp -= 4; ST32(c->esp, 0x58f6d8u); f_421220(c); RC_CHECKRET(0x58f6d8u, 0x421220u, 0x58f6d8u); } else rc_native(c, 0x421220u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 58f6d8 lea eax, [edi + 0x10] */ eax = (uint32_t)(edi + 0x10u);
  /* 58f6db push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58f6dc lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 58f6df mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 58f6e7 call 0x421220 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(754)) { c->esp -= 4; ST32(c->esp, 0x58f6ecu); f_421220(c); RC_CHECKRET(0x58f6ecu, 0x421220u, 0x58f6ecu); } else rc_native(c, 0x421220u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 58f6ec lea ecx, [edi + 0x20] */ ecx = (uint32_t)(edi + 0x20u);
  /* 58f6ef push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58f6f0 lea ecx, [esi + 0x20] */ ecx = (uint32_t)(esi + 0x20u);
  /* 58f6f3 mov byte ptr [esp + 0x18], 1 */ ST8((uint32_t)(esp + 0x18u), 0x1u);
  /* 58f6f8 call 0x421220 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(754)) { c->esp -= 4; ST32(c->esp, 0x58f6fdu); f_421220(c); RC_CHECKRET(0x58f6fdu, 0x421220u, 0x58f6fdu); } else rc_native(c, 0x421220u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 58f6fd lea edx, [edi + 0x30] */ edx = (uint32_t)(edi + 0x30u);
  /* 58f700 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58f701 lea ecx, [esi + 0x30] */ ecx = (uint32_t)(esi + 0x30u);
  /* 58f704 mov byte ptr [esp + 0x18], 2 */ ST8((uint32_t)(esp + 0x18u), 0x2u);
  /* 58f709 call 0x421220 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(754)) { c->esp -= 4; ST32(c->esp, 0x58f70eu); f_421220(c); RC_CHECKRET(0x58f70eu, 0x421220u, 0x58f70eu); } else rc_native(c, 0x421220u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 58f70e mov eax, dword ptr [edi + 0x40] */ eax = LD32((uint32_t)(edi + 0x40u));
  /* 58f711 mov dword ptr [esi + 0x40], eax */ ST32((uint32_t)(esi + 0x40u), eax);
  /* 58f714 mov ecx, dword ptr [edi + 0x44] */ ecx = LD32((uint32_t)(edi + 0x44u));
  /* 58f717 mov dword ptr [esi + 0x44], ecx */ ST32((uint32_t)(esi + 0x44u), ecx);
  /* 58f71a mov dl, byte ptr [edi + 0x48] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edi + 0x48u))) & 0xffu) << 0);
  /* 58f71d mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 58f721 mov byte ptr [esi + 0x48], dl */ ST8((uint32_t)(esi + 0x48u), (edx & 0xffu));
  /* 58f724 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58f725 mov eax, esi */ eax = esi;
  /* 58f727 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58f728 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 58f72f add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58f732 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x58f6b0u); RC_RETCHK(ebp, 0x58f6b0u); RC_RETCHK(esi, 0x58f6b0u); RC_RETCHK(edi, 0x58f6b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58f740(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10753);
  /* 58f740 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 58f744 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 58f748 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 58f74c mov dword ptr [0x965f10], eax */ ST32((uint32_t)(0x965f10u), eax);
  /* 58f751 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 58f755 mov dword ptr [0x965f14], ecx */ ST32((uint32_t)(0x965f14u), ecx);
  /* 58f75b mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 58f75f mov dword ptr [0x965f18], edx */ ST32((uint32_t)(0x965f18u), edx);
  /* 58f765 mov dword ptr [0x965f1c], eax */ ST32((uint32_t)(0x965f1cu), eax);
  /* 58f76a mov dword ptr [0x965f20], ecx */ ST32((uint32_t)(0x965f20u), ecx);
  /* 58f770 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x58f740u); RC_RETCHK(ebp, 0x58f740u); RC_RETCHK(esi, 0x58f740u); RC_RETCHK(edi, 0x58f740u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_58f780(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10754);
  /* 58f780 mov al, byte ptr [esp + 4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x4u))) & 0xffu) << 0);
  /* 58f784 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 58f786 mov eax, dword ptr [ecx + 0x1c] */ eax = LD32((uint32_t)(ecx + 0x1cu));
  /* 58f789 je 0x58f798 */ if (zf) { goto L_58f798; }
  /* 58f78b test al, 2 */ { uint32_t a = (eax & 0xffu), b = 0x2u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 58f78d je 0x58f79e */ if (zf) { goto L_58f79e; }
  /* 58f78f or eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58f792 mov dword ptr [ecx + 0x1c], eax */ ST32((uint32_t)(ecx + 0x1cu), eax);
  /* 58f795 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x58f780u); RC_RETCHK(edx, 0x58f780u); RC_RETCHK(ebx, 0x58f780u); RC_RETCHK(ebp, 0x58f780u); RC_RETCHK(esi, 0x58f780u); RC_RETCHK(edi, 0x58f780u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_58f798:
  /* 58f798 and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58f79b mov dword ptr [ecx + 0x1c], eax */ ST32((uint32_t)(ecx + 0x1cu), eax);
  goto L_58f79e;
L_58f79e:
  /* 58f79e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x58f780u); RC_RETCHK(edx, 0x58f780u); RC_RETCHK(ebx, 0x58f780u); RC_RETCHK(ebp, 0x58f780u); RC_RETCHK(esi, 0x58f780u); RC_RETCHK(edi, 0x58f780u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_58f7b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10755);
  /* 58f7b0 mov dl, byte ptr [esp + 4] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x4u))) & 0xffu) << 0);
  /* 58f7b4 test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 58f7b6 mov eax, dword ptr [ecx + 0x1c] */ eax = LD32((uint32_t)(ecx + 0x1cu));
  /* 58f7b9 je 0x58f7c0 */ if (zf) { goto L_58f7c0; }
  /* 58f7bb or eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58f7be jmp 0x58f7c3 */ goto L_58f7c3;
L_58f7c0:
  /* 58f7c0 and eax, 0xfffffffd */ { uint32_t a = eax, b = 0xfffffffdu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  goto L_58f7c3;
L_58f7c3:
  /* 58f7c3 test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 58f7c5 mov dword ptr [ecx + 0x1c], eax */ ST32((uint32_t)(ecx + 0x1cu), eax);
  /* 58f7c8 jne 0x58f7d0 */ if (!zf) { goto L_58f7d0; }
  /* 58f7ca and eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58f7cd mov dword ptr [ecx + 0x1c], eax */ ST32((uint32_t)(ecx + 0x1cu), eax);
L_58f7d0:
  /* 58f7d0 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x58f7b0u); RC_RETCHK(ebx, 0x58f7b0u); RC_RETCHK(ebp, 0x58f7b0u); RC_RETCHK(esi, 0x58f7b0u); RC_RETCHK(edi, 0x58f7b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void __attribute__((hot)) f_58f7e0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10756);
  /* 58f7e0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 58f7e4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58f7e5 mov esi, ecx */ esi = ecx;
  /* 58f7e7 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 58f7e9 mov eax, dword ptr [esi + 0x1d8] */ eax = LD32((uint32_t)(esi + 0x1d8u));
  /* 58f7ef mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 58f7f1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58f7f2 mov edi, dword ptr [esi + 0x1a4] */ edi = LD32((uint32_t)(esi + 0x1a4u));
  /* 58f7f8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58f7f9 lea eax, [esi + 0x20] */ eax = (uint32_t)(esi + 0x20u);
  /* 58f7fc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58f7fd call dword ptr [edx + 4] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58f800u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x58f7fdu); }
  /* 58f800 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 58f802 jne 0x58f86d */ if (!zf) { goto L_58f86d; }
  /* 58f804 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 58f808 cmp eax, dword ptr [esi + 0x1b0] */ { uint32_t a = eax, b = LD32((uint32_t)(esi + 0x1b0u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58f80e mov dword ptr [esi + 0x1ac], eax */ ST32((uint32_t)(esi + 0x1acu), eax);
  /* 58f814 mov dword ptr [esi + 0x1a4], edi */ ST32((uint32_t)(esi + 0x1a4u), edi);
  /* 58f81a mov dword ptr [esi + 0x1d8], 1 */ ST32((uint32_t)(esi + 0x1d8u), 0x1u);
  /* 58f824 je 0x58f83d */ if (zf) { goto L_58f83d; }
  /* 58f826 mov dword ptr [esi + 0x1b0], eax */ ST32((uint32_t)(esi + 0x1b0u), eax);
  /* 58f82c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58f82d mov dword ptr [esi + 0x1b4], 0 */ ST32((uint32_t)(esi + 0x1b4u), 0x0u);
  /* 58f837 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 58f839 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58f83a ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x58f7e0u); RC_RETCHK(ebp, 0x58f7e0u); RC_RETCHK(esi, 0x58f7e0u); RC_RETCHK(edi, 0x58f7e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_58f83d:
  /* 58f83d fld dword ptr [0x961930] */ s0 = ((rc_ff)LDF32((uint32_t)(0x961930u)));
  /* 58f843 fadd dword ptr [esi + 0x1b4] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x1b4u));
  /* 58f849 fst dword ptr [esi + 0x1b4] */ STF32((uint32_t)(esi + 0x1b4u), s0);
  /* 58f84f fcomp dword ptr [0x871d34] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871d34u))); ;
  /* 58f855 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 58f857 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 58f85a jne 0x58f866 */ if (!zf) { goto L_58f866; }
  /* 58f85c mov dword ptr [esi + 0x1b4], 0 */ ST32((uint32_t)(esi + 0x1b4u), 0x0u);
L_58f866:
  /* 58f866 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58f867 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 58f869 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58f86a ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x58f7e0u); RC_RETCHK(ebp, 0x58f7e0u); RC_RETCHK(esi, 0x58f7e0u); RC_RETCHK(edi, 0x58f7e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_58f86d:
  /* 58f86d xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58f86f mov dword ptr [esi + 0x1d8], eax */ ST32((uint32_t)(esi + 0x1d8u), eax);
  /* 58f875 mov dword ptr [esi + 0x1b0], eax */ ST32((uint32_t)(esi + 0x1b0u), eax);
  /* 58f87b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58f87c mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 58f87e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58f87f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x58f7e0u); RC_RETCHK(ebp, 0x58f7e0u); RC_RETCHK(esi, 0x58f7e0u); RC_RETCHK(edi, 0x58f7e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_58f890(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10757);
  /* 58f890 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 58f891 mov ebx, dword ptr [esp + 8] */ ebx = LD32((uint32_t)(esp + 0x8u));
  /* 58f895 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 58f896 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58f897 mov esi, ecx */ esi = ecx;
  /* 58f899 lea ecx, [esi + 0x20] */ ecx = (uint32_t)(esi + 0x20u);
  /* 58f89c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58f89d mov edi, dword ptr [ecx + 0x184] */ edi = LD32((uint32_t)(ecx + 0x184u));
  /* 58f8a3 add edi, -4 */ { uint32_t a = edi, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 58f8a6 mov dword ptr [ecx + 0x184], edi */ ST32((uint32_t)(ecx + 0x184u), edi);
  /* 58f8ac mov edx, dword ptr [ecx + 0x184] */ edx = LD32((uint32_t)(ecx + 0x184u));
  /* 58f8b2 mov eax, edi */ eax = edi;
  /* 58f8b4 mov edi, dword ptr [eax] */ edi = LD32((uint32_t)(eax));
  /* 58f8b6 mov eax, dword ptr [ebx] */ eax = LD32((uint32_t)(ebx));
  /* 58f8b8 mov eax, dword ptr [eax + 0xc] */ eax = LD32((uint32_t)(eax + 0xcu));
  /* 58f8bb sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 58f8bd mov dword ptr [ecx + 0x184], edx */ ST32((uint32_t)(ecx + 0x184u), edx);
  /* 58f8c3 mov ebp, dword ptr [esi + 0x1a4] */ ebp = LD32((uint32_t)(esi + 0x1a4u));
  /* 58f8c9 lea edx, [esp + 0x14] */ edx = (uint32_t)(esp + 0x14u);
  /* 58f8cd push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58f8ce call 0x5b10b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11243)) { c->esp -= 4; ST32(c->esp, 0x58f8d3u); fi_5b10b0(c); RC_CHECKRET(0x58f8d3u, 0x5b10b0u, 0x58f8d3u); } else rc_native(c, 0x5b10b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 58f8d3 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 58f8d7 mov ecx, dword ptr [ebx] */ ecx = LD32((uint32_t)(ebx));
  /* 58f8d9 mov edx, dword ptr [esi + 0x18] */ edx = LD32((uint32_t)(esi + 0x18u));
  /* 58f8dc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58f8dd push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 58f8de push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58f8df push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58f8e0 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58f8e1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58f8e2 mov ecx, dword ptr [esp + 0x2c] */ ecx = LD32((uint32_t)(esp + 0x2cu));
  /* 58f8e6 mov eax, esp */ eax = esp;
  /* 58f8e8 mov dword ptr [esp + 0x30], esp */ ST32((uint32_t)(esp + 0x30u), esp);
  /* 58f8ec push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58f8ed mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 58f8ef call dword ptr [0x965f10] */ { uint32_t t = LD32((uint32_t)(0x965f10u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58f8f5u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58f8f5 add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58f8f8 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58f8f9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58f8fa pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 58f8fb pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 58f8fc ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x58f890u); RC_RETCHK(ebp, 0x58f890u); RC_RETCHK(esi, 0x58f890u); RC_RETCHK(edi, 0x58f890u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58f900(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10758);
  /* 58f900 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 58f901 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58f902 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58f903 mov edi, dword ptr [esp + 0x10] */ edi = LD32((uint32_t)(esp + 0x10u));
  /* 58f907 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 58f909 mov eax, dword ptr [eax + 0xc] */ eax = LD32((uint32_t)(eax + 0xcu));
  /* 58f90c mov esi, ecx */ esi = ecx;
  /* 58f90e mov edx, dword ptr [esi + 0x1a4] */ edx = LD32((uint32_t)(esi + 0x1a4u));
  /* 58f914 lea ecx, [esi + 0x20] */ ecx = (uint32_t)(esi + 0x20u);
  /* 58f917 sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 58f919 mov dword ptr [ecx + 0x184], edx */ ST32((uint32_t)(ecx + 0x184u), edx);
  /* 58f91f mov ebx, dword ptr [esi + 0x1a4] */ ebx = LD32((uint32_t)(esi + 0x1a4u));
  /* 58f925 lea edx, [esp + 0x10] */ edx = (uint32_t)(esp + 0x10u);
  /* 58f929 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58f92a call 0x5b10b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11243)) { c->esp -= 4; ST32(c->esp, 0x58f92fu); fi_5b10b0(c); RC_CHECKRET(0x58f92fu, 0x5b10b0u, 0x58f92fu); } else rc_native(c, 0x5b10b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 58f92f mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 58f933 mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 58f935 mov edx, dword ptr [esi + 0xc] */ edx = LD32((uint32_t)(esi + 0xcu));
  /* 58f938 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58f939 mov eax, dword ptr [esi + 0x18] */ eax = LD32((uint32_t)(esi + 0x18u));
  /* 58f93c push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 58f93d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58f93e push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58f93f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58f940 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58f941 mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 58f945 mov eax, esp */ eax = esp;
  /* 58f947 mov dword ptr [esp + 0x2c], esp */ ST32((uint32_t)(esp + 0x2cu), esp);
  /* 58f94b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58f94c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 58f94e call dword ptr [0x965f10] */ { uint32_t t = LD32((uint32_t)(0x965f10u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58f954u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58f954 add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58f957 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58f958 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58f959 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 58f95a ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x58f900u); RC_RETCHK(ebp, 0x58f900u); RC_RETCHK(esi, 0x58f900u); RC_RETCHK(edi, 0x58f900u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_58f960(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10759);
  /* 58f960 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58f961 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 58f965 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58f966 mov esi, ecx */ esi = ecx;
  /* 58f968 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 58f96a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58f96b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58f96d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 58f96f lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 58f973 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x58f978u); f_547a00(c); RC_CHECKRET(0x58f978u, 0x547a00u, 0x58f978u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 58f978 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 58f97c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58f97d mov eax, esp */ eax = esp;
  /* 58f97f mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 58f983 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58f984 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 58f986 call dword ptr [0x965f18] */ { uint32_t t = LD32((uint32_t)(0x965f18u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58f98cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 58f98c add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58f98f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58f990 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 58f991 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x58f960u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58f9a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10760);
  /* 58f9a0 mov eax, dword ptr [0x965f24] */ eax = LD32((uint32_t)(0x965f24u));
  /* 58f9a5 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58f9a7 jne 0x58f9aa */ if (!zf) { goto L_58f9aa; }
  /* 58f9a9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x58f9a0u); RC_RETCHK(edx, 0x58f9a0u); RC_RETCHK(ebx, 0x58f9a0u); RC_RETCHK(ebp, 0x58f9a0u); RC_RETCHK(esi, 0x58f9a0u); RC_RETCHK(edi, 0x58f9a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_58f9aa:
  /* 58f9aa mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 58f9ac ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x58f9a0u); RC_RETCHK(edx, 0x58f9a0u); RC_RETCHK(ebx, 0x58f9a0u); RC_RETCHK(ebp, 0x58f9a0u); RC_RETCHK(esi, 0x58f9a0u); RC_RETCHK(edi, 0x58f9a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_58f9b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10761);
  /* 58f9b0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 58f9b4 mov dword ptr [ecx + 0x1e0], eax */ ST32((uint32_t)(ecx + 0x1e0u), eax);
  /* 58f9ba ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x58f9b0u); RC_RETCHK(edx, 0x58f9b0u); RC_RETCHK(ebx, 0x58f9b0u); RC_RETCHK(ebp, 0x58f9b0u); RC_RETCHK(esi, 0x58f9b0u); RC_RETCHK(edi, 0x58f9b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_58f9c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10762);
  /* 58f9c0 call 0x64d3d0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14851)) { c->esp -= 4; ST32(c->esp, 0x58f9c5u); fi_64d3d0(c); RC_CHECKRET(0x58f9c5u, 0x64d3d0u, 0x58f9c5u); } else rc_native(c, 0x64d3d0u); SYNC_IN_SEL(esp = c->esp);
  /* 58f9c5 call 0x64e4b0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14946)) { c->esp -= 4; ST32(c->esp, 0x58f9cau); fi_64e4b0(c); RC_CHECKRET(0x58f9cau, 0x64e4b0u, 0x58f9cau); } else rc_native(c, 0x64e4b0u); SYNC_IN_SEL(esp = c->esp);
  /* 58f9ca call 0x64d3f0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14853)) { c->esp -= 4; ST32(c->esp, 0x58f9cfu); fi_64d3f0(c); RC_CHECKRET(0x58f9cfu, 0x64d3f0u, 0x58f9cfu); } else rc_native(c, 0x64d3f0u); SYNC_IN_SEL(esp = c->esp);
  /* 58f9cf call 0x64d430 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14857)) { c->esp -= 4; ST32(c->esp, 0x58f9d4u); fi_64d430(c); RC_CHECKRET(0x58f9d4u, 0x64d430u, 0x58f9d4u); } else rc_native(c, 0x64d430u); SYNC_IN_SEL(esp = c->esp);
  /* 58f9d4 call 0x64d460 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14860)) { c->esp -= 4; ST32(c->esp, 0x58f9d9u); fi_64d460(c); RC_CHECKRET(0x58f9d9u, 0x64d460u, 0x58f9d9u); } else rc_native(c, 0x64d460u); SYNC_IN_SEL(esp = c->esp);
  /* 58f9d9 call 0x64d670 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(14881)) { c->esp -= 4; ST32(c->esp, 0x58f9deu); f_64d670(c); RC_CHECKRET(0x58f9deu, 0x64d670u, 0x58f9deu); } else rc_native(c, 0x64d670u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 58f9de call 0x64e400 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14935)) { c->esp -= 4; ST32(c->esp, 0x58f9e3u); fi_64e400(c); RC_CHECKRET(0x58f9e3u, 0x64e400u, 0x58f9e3u); } else rc_native(c, 0x64e400u); SYNC_IN_SEL(esp = c->esp);
  /* 58f9e3 call 0x660bd0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(15025)) { c->esp -= 4; ST32(c->esp, 0x58f9e8u); f_660bd0(c); RC_CHECKRET(0x58f9e8u, 0x660bd0u, 0x58f9e8u); } else rc_native(c, 0x660bd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 58f9e8 call 0x64d5b0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14870)) { c->esp -= 4; ST32(c->esp, 0x58f9edu); fi_64d5b0(c); RC_CHECKRET(0x58f9edu, 0x64d5b0u, 0x58f9edu); } else rc_native(c, 0x64d5b0u); SYNC_IN_SEL(esp = c->esp);
  /* 58f9ed call 0x64d600 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14875)) { c->esp -= 4; ST32(c->esp, 0x58f9f2u); fi_64d600(c); RC_CHECKRET(0x58f9f2u, 0x64d600u, 0x58f9f2u); } else rc_native(c, 0x64d600u); SYNC_IN_SEL(esp = c->esp);
  /* 58f9f2 call 0x660c90 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(15027)) { c->esp -= 4; ST32(c->esp, 0x58f9f7u); f_660c90(c); RC_CHECKRET(0x58f9f7u, 0x660c90u, 0x58f9f7u); } else rc_native(c, 0x660c90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 58f9f7 call 0x64d6a0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14883)) { c->esp -= 4; ST32(c->esp, 0x58f9fcu); fi_64d6a0(c); RC_CHECKRET(0x58f9fcu, 0x64d6a0u, 0x58f9fcu); } else rc_native(c, 0x64d6a0u); SYNC_IN_SEL(esp = c->esp);
  /* 58f9fc call 0x660db0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(15031)) { c->esp -= 4; ST32(c->esp, 0x58fa01u); f_660db0(c); RC_CHECKRET(0x58fa01u, 0x660db0u, 0x58fa01u); } else rc_native(c, 0x660db0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 58fa01 call 0x64dd30 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14904)) { c->esp -= 4; ST32(c->esp, 0x58fa06u); fi_64dd30(c); RC_CHECKRET(0x58fa06u, 0x64dd30u, 0x58fa06u); } else rc_native(c, 0x64dd30u); SYNC_IN_SEL(esp = c->esp);
  /* 58fa06 call 0x660e10 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(15033)) { c->esp -= 4; ST32(c->esp, 0x58fa0bu); f_660e10(c); RC_CHECKRET(0x58fa0bu, 0x660e10u, 0x58fa0bu); } else rc_native(c, 0x660e10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 58fa0b call 0x64dd90 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14910)) { c->esp -= 4; ST32(c->esp, 0x58fa10u); fi_64dd90(c); RC_CHECKRET(0x58fa10u, 0x64dd90u, 0x58fa10u); } else rc_native(c, 0x64dd90u); SYNC_IN_SEL(esp = c->esp);
  /* 58fa10 call 0x64e270 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14915)) { c->esp -= 4; ST32(c->esp, 0x58fa15u); fi_64e270(c); RC_CHECKRET(0x58fa15u, 0x64e270u, 0x58fa15u); } else rc_native(c, 0x64e270u); SYNC_IN_SEL(esp = c->esp);
  /* 58fa15 call 0x660cd0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(15029)) { c->esp -= 4; ST32(c->esp, 0x58fa1au); f_660cd0(c); RC_CHECKRET(0x58fa1au, 0x660cd0u, 0x58fa1au); } else rc_native(c, 0x660cd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 58fa1a call 0x64e2e0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14919)) { c->esp -= 4; ST32(c->esp, 0x58fa1fu); fi_64e2e0(c); RC_CHECKRET(0x58fa1fu, 0x64e2e0u, 0x58fa1fu); } else rc_native(c, 0x64e2e0u); SYNC_IN_SEL(esp = c->esp);
  /* 58fa1f call 0x64e4d0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14948)) { c->esp -= 4; ST32(c->esp, 0x58fa24u); fi_64e4d0(c); RC_CHECKRET(0x58fa24u, 0x64e4d0u, 0x58fa24u); } else rc_native(c, 0x64e4d0u); SYNC_IN_SEL(esp = c->esp);
  /* 58fa24 call 0x661d90 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(15061)) { c->esp -= 4; ST32(c->esp, 0x58fa29u); f_661d90(c); RC_CHECKRET(0x58fa29u, 0x661d90u, 0x58fa29u); } else rc_native(c, 0x661d90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 58fa29 call 0x64e340 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14924)) { c->esp -= 4; ST32(c->esp, 0x58fa2eu); fi_64e340(c); RC_CHECKRET(0x58fa2eu, 0x64e340u, 0x58fa2eu); } else rc_native(c, 0x64e340u); SYNC_IN_SEL(esp = c->esp);
  /* 58fa2e call 0x660ed0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(15035)) { c->esp -= 4; ST32(c->esp, 0x58fa33u); f_660ed0(c); RC_CHECKRET(0x58fa33u, 0x660ed0u, 0x58fa33u); } else rc_native(c, 0x660ed0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 58fa33 call 0x64d410 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14855)) { c->esp -= 4; ST32(c->esp, 0x58fa38u); fi_64d410(c); RC_CHECKRET(0x58fa38u, 0x64d410u, 0x58fa38u); } else rc_native(c, 0x64d410u); SYNC_IN_SEL(esp = c->esp);
  /* 58fa38 call 0x64e390 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14929)) { c->esp -= 4; ST32(c->esp, 0x58fa3du); fi_64e390(c); RC_CHECKRET(0x58fa3du, 0x64e390u, 0x58fa3du); } else rc_native(c, 0x64e390u); SYNC_IN_SEL(esp = c->esp);
  /* 58fa3d call 0x660f20 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(15037)) { c->esp -= 4; ST32(c->esp, 0x58fa42u); f_660f20(c); RC_CHECKRET(0x58fa42u, 0x660f20u, 0x58fa42u); } else rc_native(c, 0x660f20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 58fa42 jmp 0x661ab0 */ goto L_661ab0;
L_661ab0:
  /* 661ab0 push 0x660f40 */ { uint32_t v = 0x660f40u; esp -= 4; ST32(esp, v); }
  /* 661ab5 call 0x5afe40 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(11202)) { c->esp -= 4; ST32(c->esp, 0x661abau); f_5afe40(c); RC_CHECKRET(0x661abau, 0x5afe40u, 0x661abau); } else rc_native(c, 0x5afe40u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 661aba push 0x661a70 */ { uint32_t v = 0x661a70u; esp -= 4; ST32(esp, v); }
  /* 661abf mov dword ptr [0x937bb8], eax */ ST32((uint32_t)(0x937bb8u), eax);
  /* 661ac4 call 0x5afe40 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(11202)) { c->esp -= 4; ST32(c->esp, 0x661ac9u); f_5afe40(c); RC_CHECKRET(0x661ac9u, 0x5afe40u, 0x661ac9u); } else rc_native(c, 0x5afe40u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 661ac9 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 661acc mov dword ptr [0x937bbc], eax */ ST32((uint32_t)(0x937bbcu), eax);
  /* 661ad1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x58f9c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58fa50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10763);
  /* 58fa50 call 0x64d3e0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14852)) { c->esp -= 4; ST32(c->esp, 0x58fa55u); fi_64d3e0(c); RC_CHECKRET(0x58fa55u, 0x64d3e0u, 0x58fa55u); } else rc_native(c, 0x64d3e0u); SYNC_IN_SEL(esp = c->esp);
  /* 58fa55 call 0x64e4c0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14947)) { c->esp -= 4; ST32(c->esp, 0x58fa5au); fi_64e4c0(c); RC_CHECKRET(0x58fa5au, 0x64e4c0u, 0x58fa5au); } else rc_native(c, 0x64e4c0u); SYNC_IN_SEL(esp = c->esp);
  /* 58fa5a call 0x64d400 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14854)) { c->esp -= 4; ST32(c->esp, 0x58fa5fu); fi_64d400(c); RC_CHECKRET(0x58fa5fu, 0x64d400u, 0x58fa5fu); } else rc_native(c, 0x64d400u); SYNC_IN_SEL(esp = c->esp);
  /* 58fa5f call 0x64d440 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14858)) { c->esp -= 4; ST32(c->esp, 0x58fa64u); fi_64d440(c); RC_CHECKRET(0x58fa64u, 0x64d440u, 0x58fa64u); } else rc_native(c, 0x64d440u); SYNC_IN_SEL(esp = c->esp);
  /* 58fa64 call 0x64d470 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14861)) { c->esp -= 4; ST32(c->esp, 0x58fa69u); fi_64d470(c); RC_CHECKRET(0x58fa69u, 0x64d470u, 0x58fa69u); } else rc_native(c, 0x64d470u); SYNC_IN_SEL(esp = c->esp);
  /* 58fa69 call 0x64d690 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14882)) { c->esp -= 4; ST32(c->esp, 0x58fa6eu); fi_64d690(c); RC_CHECKRET(0x58fa6eu, 0x64d690u, 0x58fa6eu); } else rc_native(c, 0x64d690u); SYNC_IN_SEL(esp = c->esp);
  /* 58fa6e call 0x64e410 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14936)) { c->esp -= 4; ST32(c->esp, 0x58fa73u); fi_64e410(c); RC_CHECKRET(0x58fa73u, 0x64e410u, 0x58fa73u); } else rc_native(c, 0x64e410u); SYNC_IN_SEL(esp = c->esp);
  /* 58fa73 call 0x64d570 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14866)) { c->esp -= 4; ST32(c->esp, 0x58fa78u); fi_64d570(c); RC_CHECKRET(0x58fa78u, 0x64d570u, 0x58fa78u); } else rc_native(c, 0x64d570u); SYNC_IN_SEL(esp = c->esp);
  /* 58fa78 call 0x64d5c0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14871)) { c->esp -= 4; ST32(c->esp, 0x58fa7du); fi_64d5c0(c); RC_CHECKRET(0x58fa7du, 0x64d5c0u, 0x58fa7du); } else rc_native(c, 0x64d5c0u); SYNC_IN_SEL(esp = c->esp);
  /* 58fa7d call 0x64d610 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14876)) { c->esp -= 4; ST32(c->esp, 0x58fa82u); fi_64d610(c); RC_CHECKRET(0x58fa82u, 0x64d610u, 0x58fa82u); } else rc_native(c, 0x64d610u); SYNC_IN_SEL(esp = c->esp);
  /* 58fa82 call 0x64d630 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14878)) { c->esp -= 4; ST32(c->esp, 0x58fa87u); fi_64d630(c); RC_CHECKRET(0x58fa87u, 0x64d630u, 0x58fa87u); } else rc_native(c, 0x64d630u); SYNC_IN_SEL(esp = c->esp);
  /* 58fa87 call 0x64d6b0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14884)) { c->esp -= 4; ST32(c->esp, 0x58fa8cu); fi_64d6b0(c); RC_CHECKRET(0x58fa8cu, 0x64d6b0u, 0x58fa8cu); } else rc_native(c, 0x64d6b0u); SYNC_IN_SEL(esp = c->esp);
  /* 58fa8c call 0x64dd10 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14902)) { c->esp -= 4; ST32(c->esp, 0x58fa91u); fi_64dd10(c); RC_CHECKRET(0x58fa91u, 0x64dd10u, 0x58fa91u); } else rc_native(c, 0x64dd10u); SYNC_IN_SEL(esp = c->esp);
  /* 58fa91 call 0x64dd40 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14905)) { c->esp -= 4; ST32(c->esp, 0x58fa96u); fi_64dd40(c); RC_CHECKRET(0x58fa96u, 0x64dd40u, 0x58fa96u); } else rc_native(c, 0x64dd40u); SYNC_IN_SEL(esp = c->esp);
  /* 58fa96 call 0x64dd60 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14907)) { c->esp -= 4; ST32(c->esp, 0x58fa9bu); fi_64dd60(c); RC_CHECKRET(0x58fa9bu, 0x64dd60u, 0x58fa9bu); } else rc_native(c, 0x64dd60u); SYNC_IN_SEL(esp = c->esp);
  /* 58fa9b call 0x64dda0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14911)) { c->esp -= 4; ST32(c->esp, 0x58faa0u); fi_64dda0(c); RC_CHECKRET(0x58faa0u, 0x64dda0u, 0x58faa0u); } else rc_native(c, 0x64dda0u); SYNC_IN_SEL(esp = c->esp);
  /* 58faa0 call 0x64e280 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14916)) { c->esp -= 4; ST32(c->esp, 0x58faa5u); fi_64e280(c); RC_CHECKRET(0x58faa5u, 0x64e280u, 0x58faa5u); } else rc_native(c, 0x64e280u); SYNC_IN_SEL(esp = c->esp);
  /* 58faa5 call 0x64d640 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14879)) { c->esp -= 4; ST32(c->esp, 0x58faaau); fi_64d640(c); RC_CHECKRET(0x58faaau, 0x64d640u, 0x58faaau); } else rc_native(c, 0x64d640u); SYNC_IN_SEL(esp = c->esp);
  /* 58faaa call 0x64e2f0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14920)) { c->esp -= 4; ST32(c->esp, 0x58faafu); fi_64e2f0(c); RC_CHECKRET(0x58faafu, 0x64e2f0u, 0x58faafu); } else rc_native(c, 0x64e2f0u); SYNC_IN_SEL(esp = c->esp);
  /* 58faaf call 0x64e4e0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14949)) { c->esp -= 4; ST32(c->esp, 0x58fab4u); fi_64e4e0(c); RC_CHECKRET(0x58fab4u, 0x64e4e0u, 0x58fab4u); } else rc_native(c, 0x64e4e0u); SYNC_IN_SEL(esp = c->esp);
  /* 58fab4 call 0x6617c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(ecx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(15048)) { c->esp -= 4; ST32(c->esp, 0x58fab9u); f_6617c0(c); RC_CHECKRET(0x58fab9u, 0x6617c0u, 0x58fab9u); } else rc_native(c, 0x6617c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 58fab9 call 0x64e350 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14925)) { c->esp -= 4; ST32(c->esp, 0x58fabeu); fi_64e350(c); RC_CHECKRET(0x58fabeu, 0x64e350u, 0x58fabeu); } else rc_native(c, 0x64e350u); SYNC_IN_SEL(esp = c->esp);
  /* 58fabe call 0x64e3b0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14931)) { c->esp -= 4; ST32(c->esp, 0x58fac3u); fi_64e3b0(c); RC_CHECKRET(0x58fac3u, 0x64e3b0u, 0x58fac3u); } else rc_native(c, 0x64e3b0u); SYNC_IN_SEL(esp = c->esp);
  /* 58fac3 call 0x64d420 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14856)) { c->esp -= 4; ST32(c->esp, 0x58fac8u); fi_64d420(c); RC_CHECKRET(0x58fac8u, 0x64d420u, 0x58fac8u); } else rc_native(c, 0x64d420u); SYNC_IN_SEL(esp = c->esp);
  /* 58fac8 call 0x64e3a0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14930)) { c->esp -= 4; ST32(c->esp, 0x58facdu); fi_64e3a0(c); RC_CHECKRET(0x58facdu, 0x64e3a0u, 0x58facdu); } else rc_native(c, 0x64e3a0u); SYNC_IN_SEL(esp = c->esp);
  /* 58facd call 0x64e3c0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14932)) { c->esp -= 4; ST32(c->esp, 0x58fad2u); fi_64e3c0(c); RC_CHECKRET(0x58fad2u, 0x64e3c0u, 0x58fad2u); } else rc_native(c, 0x64e3c0u); SYNC_IN_SEL(esp = c->esp);
  /* 58fad2 jmp 0x64e3d0 */ goto L_64e3d0;
L_64e3d0:
  /* 64e3d0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x58fa50u); RC_RETCHK(edi, 0x58fa50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_58fae0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10764);
  /* 58fae0 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 58fae4 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 58fae8 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 58fae9 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58faea lea ebp, [edx - 1] */ ebp = (uint32_t)(edx + 0xffffffffu);
  /* 58faed xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 58faef test ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58faf1 jbe 0x58fb1a */ if ((cf|zf)) { goto L_58fb1a; }
  /* 58faf3 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 58faf7 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58faf8 mov edi, eax */ edi = eax;
  /* 58fafa sub edi, ecx */ { uint32_t a = edi, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 58fafc push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 58fafd lea ecx, [ecx] */ ecx = (uint32_t)(ecx);
L_58fb00:
  /* 58fb00 mov bl, byte ptr [ecx] */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx))) & 0xffu) << 0);
  /* 58fb02 mov byte ptr [edi + ecx], bl */ ST8((uint32_t)(edi + ecx), (ebx & 0xffu));
  /* 58fb05 xor bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ebx = (ebx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 58fb07 cmp byte ptr [ecx], bl */ { uint32_t A = (uint32_t)(ecx); uint32_t a = LD8(A), b = (ebx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 58fb09 je 0x58fb11 */ if (zf) { goto L_58fb11; }
  /* 58fb0b inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 58fb0c inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 58fb0d cmp esi, ebp */ { uint32_t a = esi, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58fb0f jb 0x58fb00 */ if (cf) { BARRIER; goto L_58fb00; }
L_58fb11:
  /* 58fb11 mov byte ptr [eax + edx - 1], bl */ ST8((uint32_t)(eax + edx + 0xffffffffu), (ebx & 0xffu));
  /* 58fb15 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 58fb16 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58fb17 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58fb18 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 58fb19 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebp, 0x58fae0u); RC_RETCHK(esi, 0x58fae0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58fb1a:
  /* 58fb1a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58fb1b mov byte ptr [eax + edx - 1], 0 */ ST8((uint32_t)(eax + edx + 0xffffffffu), 0x0u);
  /* 58fb20 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 58fb21 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebp, 0x58fae0u); RC_RETCHK(esi, 0x58fae0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58fb30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10765);
  /* 58fb30 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 58fb34 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58fb35 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 58fb39 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58fb3a mov edi, dword ptr [esp + 0x14] */ edi = LD32((uint32_t)(esp + 0x14u));
  /* 58fb3e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58fb3f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58fb40 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58fb41 call dword ptr [0x86f2f8] */ { uint32_t t = LD32((uint32_t)(0x86f2f8u)); SYNC_OUT; rc_call(c, t, 0x58fb47u); SYNC_IN; }
  /* 58fb47 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58fb4a mov byte ptr [esi + edi - 1], 0 */ ST8((uint32_t)(esi + edi + 0xffffffffu), 0x0u);
  /* 58fb4f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58fb50 mov eax, esi */ eax = esi;
  /* 58fb52 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58fb53 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x58fb30u); RC_RETCHK(edi, 0x58fb30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_58fb60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10766);
  /* 58fb60 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 58fb61 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58fb62 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58fb63 mov edi, dword ptr [esp + 0x10] */ edi = LD32((uint32_t)(esp + 0x10u));
  /* 58fb67 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 58fb69 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58fb6b mov eax, edi */ eax = edi;
  /* 58fb6d jge 0x58fb71 */ if ((sf==of)) { goto L_58fb71; }
  /* 58fb6f neg eax */ { uint32_t a = eax, r; r = (0 - a) & 0xffffffffu; cf = a != 0; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_58fb71:
  /* 58fb71 mov esi, dword ptr [esp + 0x14] */ esi = LD32((uint32_t)(esp + 0x14u));
L_58fb75:
  /* 58fb75 cdq  */ edx = (int32_t)eax < 0 ? 0xffffffffu : 0;
  /* 58fb76 mov ebx, 0xa */ ebx = 0xau;
  /* 58fb7b idiv ebx */ { int64_t n = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d = (int32_t)ebx; eax = (uint32_t)(n / d); edx = (uint32_t)(n % d); }
  /* 58fb7d add dl, 0x30 */ { uint32_t a = (edx & 0xffu), b = 0x30u, r; r = (a + b) & 0xffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); edx = (edx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 58fb80 mov byte ptr [ecx + esi], dl */ ST8((uint32_t)(ecx + esi), (edx & 0xffu));
  /* 58fb83 inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 58fb84 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58fb86 jne 0x58fb75 */ if (!zf) { BARRIER; goto L_58fb75; }
  /* 58fb88 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58fb8a jge 0x58fb91 */ if ((sf==of)) { goto L_58fb91; }
  /* 58fb8c mov byte ptr [ecx + esi], 0x2d */ ST8((uint32_t)(ecx + esi), 0x2du);
  /* 58fb90 inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
L_58fb91:
  /* 58fb91 lea eax, [ecx + esi - 1] */ eax = (uint32_t)(ecx + esi + 0xffffffffu);
  /* 58fb95 cmp esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58fb97 mov edi, esi */ edi = esi;
  /* 58fb99 jae 0x58fbae */ if (!cf) { goto L_58fbae; }
  /* 58fb9b jmp 0x58fba0 */ goto L_58fba0;
L_58fba0:
  /* 58fba0 mov bl, byte ptr [eax] */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 58fba2 mov dl, byte ptr [edi] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edi))) & 0xffu) << 0);
  /* 58fba4 mov byte ptr [edi], bl */ ST8((uint32_t)(edi), (ebx & 0xffu));
  /* 58fba6 inc edi */ { uint32_t a = edi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 58fba7 mov byte ptr [eax], dl */ ST8((uint32_t)(eax), (edx & 0xffu));
  /* 58fba9 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58fbaa cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58fbac jb 0x58fba0 */ if (cf) { BARRIER; goto L_58fba0; }
L_58fbae:
  /* 58fbae pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58fbaf mov byte ptr [ecx + esi], 0 */ ST8((uint32_t)(ecx + esi), 0x0u);
  /* 58fbb3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58fbb4 mov eax, ecx */ eax = ecx;
  /* 58fbb6 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 58fbb7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x58fb60u); RC_RETCHK(ebp, 0x58fb60u); RC_RETCHK(esi, 0x58fb60u); RC_RETCHK(edi, 0x58fb60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_58fbc0(Ctx* restrict c) {
  f80 s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10767);
  /* 58fbc0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 58fbc4 sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58fbc7 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 58fbc8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58fbc9 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58fbca mov edi, dword ptr [0x86f32c] */ edi = LD32((uint32_t)(0x86f32cu));
  /* 58fbd0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 58fbd1 push 0x88eb0c */ { uint32_t v = 0x88eb0cu; esp -= 4; ST32(esp, v); }
  /* 58fbd6 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 58fbda push 0x1e */ { uint32_t v = 0x1eu; esp -= 4; ST32(esp, v); }
  /* 58fbdc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 58fbdd call edi */ { unsigned fd0 = c->fdepth; { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58fbdfu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x58fbddu); }
  /* 58fbdf fld dword ptr [esp + 0x40] */ s0 = ((f80)LDF32((uint32_t)(esp + 0x40u)));
  /* 58fbe3 mov ebx, dword ptr [esp + 0x4c] */ ebx = LD32((uint32_t)(esp + 0x4cu));
  /* 58fbe7 fstp qword ptr [esp + 8] */ STF64((uint32_t)(esp + 0x8u), s0); ;
  /* 58fbeb mov esi, dword ptr [esp + 0x48] */ esi = LD32((uint32_t)(esp + 0x48u));
  /* 58fbef add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58fbf2 lea edx, [esp + 0x14] */ edx = (uint32_t)(esp + 0x14u);
  /* 58fbf6 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 58fbf7 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 58fbf8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58fbf9 call edi */ { unsigned fd0 = c->fdepth; { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x58fbfbu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x58fbf9u); }
  /* 58fbfb add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58fbfe pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58fbff mov byte ptr [esi + ebx - 1], 0 */ ST8((uint32_t)(esi + ebx + 0xffffffffu), 0x0u);
  /* 58fc04 mov eax, esi */ eax = esi;
  /* 58fc06 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58fc07 lea edx, [eax + 1] */ edx = (uint32_t)(eax + 0x1u);
  /* 58fc0a pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 58fc0b jmp 0x58fc10 */ goto L_58fc10;
L_58fc10:
  /* 58fc10 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 58fc12 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58fc13 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 58fc15 jne 0x58fc10 */ if (!zf) { BARRIER; goto L_58fc10; }
  /* 58fc17 sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58fc19 add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58fc1c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebp, 0x58fbc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_58fc20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10768);
  /* 58fc20 mov eax, ecx */ eax = ecx;
  /* 58fc22 mov word ptr [eax], 0 */ ST16((uint32_t)(eax), 0x0u);
  /* 58fc27 mov dword ptr [eax + 4], 0 */ ST32((uint32_t)(eax + 0x4u), 0x0u);
  /* 58fc2e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x58fc20u); RC_RETCHK(edx, 0x58fc20u); RC_RETCHK(ebx, 0x58fc20u); RC_RETCHK(ebp, 0x58fc20u); RC_RETCHK(esi, 0x58fc20u); RC_RETCHK(edi, 0x58fc20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_58fc30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10769);
  /* 58fc30 mov dx, word ptr [esp + 8] */ edx = (edx & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(esp + 0x8u))) & 0xffffu) << 0);
  /* 58fc35 mov eax, ecx */ eax = ecx;
  /* 58fc37 mov cx, word ptr [esp + 4] */ ecx = (ecx & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(esp + 0x4u))) & 0xffffu) << 0);
  /* 58fc3c mov word ptr [eax], cx */ ST16((uint32_t)(eax), (ecx & 0xffffu));
  /* 58fc3f mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 58fc43 mov word ptr [eax + 2], dx */ ST16((uint32_t)(eax + 0x2u), (edx & 0xffffu));
  /* 58fc47 mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 58fc4a ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x58fc30u); RC_RETCHK(ebp, 0x58fc30u); RC_RETCHK(esi, 0x58fc30u); RC_RETCHK(edi, 0x58fc30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_58fc50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10770);
  /* 58fc50 mov ax, word ptr [esp + 4] */ eax = (eax & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(esp + 0x4u))) & 0xffffu) << 0);
  /* 58fc55 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58fc56 mov esi, ecx */ esi = ecx;
  /* 58fc58 mov cl, byte ptr [esp + 0x10] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x10u))) & 0xffu) << 0);
  /* 58fc5c neg cl */ { uint32_t a = (ecx & 0xffu), r; r = (0 - a) & 0xffu; cf = a != 0; of = a == 0x80u; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ecx = (ecx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 58fc5e push 0xc */ { uint32_t v = 0xcu; esp -= 4; ST32(esp, v); }
  /* 58fc60 mov word ptr [esi], ax */ ST16((uint32_t)(esi), (eax & 0xffffu));
  /* 58fc63 sbb ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = (a - b - cf) & 0xffffffffu; cf = (uint64_t)a < (uint64_t)b + cf; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 58fc65 and ecx, 0x8000 */ { uint32_t a = ecx, b = 0x8000u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 58fc6b or ecx, 3 */ { uint32_t a = ecx, b = 0x3u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 58fc6e mov word ptr [esi + 2], cx */ ST16((uint32_t)(esi + 0x2u), (ecx & 0xffffu));
  /* 58fc72 call 0x82206b */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26256)) { c->esp -= 4; ST32(c->esp, 0x58fc77u); f_82206b(c); RC_CHECKRET(0x58fc77u, 0x82206bu, 0x58fc77u); } else rc_native(c, 0x82206bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 58fc77 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 58fc7b mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 58fc7e mov ecx, dword ptr [edx] */ ecx = LD32((uint32_t)(edx));
  /* 58fc80 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 58fc82 mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 58fc85 mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 58fc88 mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 58fc8b add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58fc8e mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 58fc91 mov eax, esi */ eax = esi;
  /* 58fc93 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58fc94 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(esi, 0x58fc50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58fca0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10771);
  /* 58fca0 mov ax, word ptr [esp + 4] */ eax = (eax & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(esp + 0x4u))) & 0xffffu) << 0);
  /* 58fca5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58fca6 mov esi, ecx */ esi = ecx;
  /* 58fca8 mov cl, byte ptr [esp + 0x10] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x10u))) & 0xffu) << 0);
  /* 58fcac neg cl */ { uint32_t a = (ecx & 0xffu), r; r = (0 - a) & 0xffu; cf = a != 0; of = a == 0x80u; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ecx = (ecx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 58fcae push 0x10 */ { uint32_t v = 0x10u; esp -= 4; ST32(esp, v); }
  /* 58fcb0 mov word ptr [esi], ax */ ST16((uint32_t)(esi), (eax & 0xffffu));
  /* 58fcb3 sbb ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = (a - b - cf) & 0xffffffffu; cf = (uint64_t)a < (uint64_t)b + cf; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 58fcb5 and ecx, 0x8000 */ { uint32_t a = ecx, b = 0x8000u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 58fcbb or ecx, 4 */ { uint32_t a = ecx, b = 0x4u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 58fcbe mov word ptr [esi + 2], cx */ ST16((uint32_t)(esi + 0x2u), (ecx & 0xffffu));
  /* 58fcc2 call 0x82206b */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26256)) { c->esp -= 4; ST32(c->esp, 0x58fcc7u); f_82206b(c); RC_CHECKRET(0x58fcc7u, 0x82206bu, 0x58fcc7u); } else rc_native(c, 0x82206bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 58fcc7 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 58fccb mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 58fcce mov ecx, dword ptr [edx] */ ecx = LD32((uint32_t)(edx));
  /* 58fcd0 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 58fcd2 mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 58fcd5 mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 58fcd8 mov ecx, dword ptr [edx + 8] */ ecx = LD32((uint32_t)(edx + 0x8u));
  /* 58fcdb mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 58fcde mov edx, dword ptr [edx + 0xc] */ edx = LD32((uint32_t)(edx + 0xcu));
  /* 58fce1 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58fce4 mov dword ptr [eax + 0xc], edx */ ST32((uint32_t)(eax + 0xcu), edx);
  /* 58fce7 mov eax, esi */ eax = esi;
  /* 58fce9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58fcea ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(esi, 0x58fca0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58fcf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10772);
  /* 58fcf0 mov ax, word ptr [esp + 4] */ eax = (eax & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(esp + 0x4u))) & 0xffffu) << 0);
  /* 58fcf5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58fcf6 mov esi, ecx */ esi = ecx;
  /* 58fcf8 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 58fcfa mov word ptr [esi], ax */ ST16((uint32_t)(esi), (eax & 0xffffu));
  /* 58fcfd mov word ptr [esi + 2], 0 */ ST16((uint32_t)(esi + 0x2u), 0x0u);
  /* 58fd03 call 0x82206b */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26256)) { c->esp -= 4; ST32(c->esp, 0x58fd08u); f_82206b(c); RC_CHECKRET(0x58fd08u, 0x82206bu, 0x58fd08u); } else rc_native(c, 0x82206bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 58fd08 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 58fd0c mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 58fd0f add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58fd12 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 58fd14 mov eax, esi */ eax = esi;
  /* 58fd16 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58fd17 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x58fcf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58fd20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10773);
  /* 58fd20 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 58fd21 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 58fd22 mov ebp, dword ptr [esp + 0xc] */ ebp = LD32((uint32_t)(esp + 0xcu));
  /* 58fd26 mov ax, word ptr [ebp] */ eax = (eax & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(ebp))) & 0xffffu) << 0);
  /* 58fd2a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58fd2b mov esi, ecx */ esi = ecx;
  /* 58fd2d mov word ptr [esi], ax */ ST16((uint32_t)(esi), (eax & 0xffffu));
  /* 58fd30 mov ax, word ptr [ebp + 2] */ eax = (eax & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(ebp + 0x2u))) & 0xffffu) << 0);
  /* 58fd34 mov word ptr [esi + 2], ax */ ST16((uint32_t)(esi + 0x2u), (eax & 0xffffu));
  /* 58fd38 movzx eax, ax */ eax = ((eax & 0xffffu) & 0xffffffffu);
  /* 58fd3b and eax, 0xffff00ff */ { uint32_t a = eax, b = 0xffff00ffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58fd40 xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 58fd42 cmp eax, 6 */ { uint32_t a = eax, b = 0x6u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58fd45 ja 0x58fd6d */ if (!(cf|zf)) { goto L_58fd6d; }
  /* 58fd47 jmp dword ptr [eax*4 + 0x58fd98] */ { uint32_t t = LD32((uint32_t)(eax*4 + 0x58fd98u)); switch (t) { case 0x58fd4eu: goto L_58fd4e; case 0x58fd5au: goto L_58fd5a; case 0x58fd61u: goto L_58fd61; case 0x58fd68u: goto L_58fd68; case 0x58fd6du: goto L_58fd6d; default: break; } SYNC_OUT; rc_jmp(c, t, 0x58fd47u); return; }
L_58fd6d:
  /* 58fd6d push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58fd6e push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 58fd6f call 0x82206b */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26256)) { c->esp -= 4; ST32(c->esp, 0x58fd74u); f_82206b(c); RC_CHECKRET(0x58fd74u, 0x82206bu, 0x58fd74u); } else rc_native(c, 0x82206bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 58fd74 mov ecx, ebx */ ecx = ebx;
  /* 58fd76 mov edx, ecx */ edx = ecx;
  /* 58fd78 mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 58fd7b mov esi, dword ptr [ebp + 4] */ esi = LD32((uint32_t)(ebp + 0x4u));
  /* 58fd7e shr ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 58fd81 mov edi, eax */ edi = eax;
  /* 58fd83 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 58fd85 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58fd88 mov ecx, edx */ ecx = edx;
  /* 58fd8a and ecx, 3 */ { uint32_t a = ecx, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 58fd8d rep movsb byte ptr es:[edi], byte ptr [esi] */ while (ecx) { ST8(edi, LD8(esi)); esi += 1; edi += 1; ecx--; }
  /* 58fd8f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58fd90 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58fd91 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 58fd92 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 58fd93 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x58fd20u); RC_RETCHK(ebp, 0x58fd20u); RC_RETCHK(esi, 0x58fd20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58fd4e:
  /* 58fd4e mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 58fd51 mov dword ptr [esi + 4], ecx */ ST32((uint32_t)(esi + 0x4u), ecx);
  /* 58fd54 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58fd55 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 58fd56 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 58fd57 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x58fd20u); RC_RETCHK(ebp, 0x58fd20u); RC_RETCHK(esi, 0x58fd20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58fd5a:
  /* 58fd5a mov ebx, 4 */ ebx = 0x4u;
  /* 58fd5f jmp 0x58fd6d */ goto L_58fd6d;
L_58fd61:
  /* 58fd61 mov ebx, 0xc */ ebx = 0xcu;
  /* 58fd66 jmp 0x58fd6d */ goto L_58fd6d;
L_58fd68:
  /* 58fd68 mov ebx, 0x10 */ ebx = 0x10u;
  goto L_58fd6d;
}

void f_58fe10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10774);
  /* 58fe10 movzx eax, word ptr [ecx + 2] */ eax = (LD16((uint32_t)(ecx + 0x2u)) & 0xffffffffu);
  /* 58fe14 and eax, 0xffff00ff */ { uint32_t a = eax, b = 0xffff00ffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58fe19 cmp eax, 6 */ { uint32_t a = eax, b = 0x6u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58fe1c ja 0x58fea8 */ if (!(cf|zf)) { goto L_58fea8; }
  /* 58fe22 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 58fe23 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 58fe24 jmp dword ptr [eax*4 + 0x58feac] */ { uint32_t t = LD32((uint32_t)(eax*4 + 0x58feacu)); switch (t) { case 0x58fe2bu: goto L_58fe2b; case 0x58fe57u: goto L_58fe57; case 0x58fe83u: goto L_58fe83; case 0x58fea6u: goto L_58fea6; default: break; } SYNC_OUT; rc_jmp(c, t, 0x58fe24u); return; }
L_58fe2b:
  /* 58fe2b mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 58fe2f mov esi, dword ptr [edx] */ esi = LD32((uint32_t)(edx));
  /* 58fe31 mov edi, esi */ edi = esi;
  /* 58fe33 and edi, 3 */ { uint32_t a = edi, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 58fe36 mov eax, 4 */ eax = 0x4u;
  /* 58fe3b sub eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58fe3d cmp eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58fe40 jae 0x58fe46 */ if (!cf) { goto L_58fe46; }
  /* 58fe42 add esi, eax */ { uint32_t a = esi, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 58fe44 mov dword ptr [edx], esi */ ST32((uint32_t)(edx), esi);
L_58fe46:
  /* 58fe46 mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 58fe48 mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 58fe4b mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 58fe4d add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58fe50 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58fe51 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 58fe53 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58fe54 ret 0xc */ c->target = LD32(esp); esp += 16; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58fe57:
  /* 58fe57 mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 58fe5b mov esi, dword ptr [edx] */ esi = LD32((uint32_t)(edx));
  /* 58fe5d mov edi, esi */ edi = esi;
  /* 58fe5f and edi, 3 */ { uint32_t a = edi, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 58fe62 mov eax, 4 */ eax = 0x4u;
  /* 58fe67 sub eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58fe69 cmp eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58fe6c jae 0x58fe72 */ if (!cf) { goto L_58fe72; }
  /* 58fe6e add esi, eax */ { uint32_t a = esi, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 58fe70 mov dword ptr [edx], esi */ ST32((uint32_t)(edx), esi);
L_58fe72:
  /* 58fe72 mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 58fe74 mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 58fe77 mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 58fe79 add eax, 0xc */ { uint32_t a = eax, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58fe7c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58fe7d mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 58fe7f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 58fe80 ret 0xc */ c->target = LD32(esp); esp += 16; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_58fe83:
  /* 58fe83 mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 58fe87 mov esi, dword ptr [edx] */ esi = LD32((uint32_t)(edx));
  /* 58fe89 mov edi, esi */ edi = esi;
  /* 58fe8b and edi, 3 */ { uint32_t a = edi, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 58fe8e mov eax, 4 */ eax = 0x4u;
  /* 58fe93 sub eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 58fe95 cmp eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 58fe98 jae 0x58fe9e */ if (!cf) { goto L_58fe9e; }
  /* 58fe9a add esi, eax */ { uint32_t a = esi, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 58fe9c mov dword ptr [edx], esi */ ST32((uint32_t)(edx), esi);
L_58fe9e:
  /* 58fe9e mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 58fea0 mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 58fea3 add dword ptr [edx], 0x10 */ { uint32_t A = (uint32_t)(edx); uint32_t a = LD32(A), b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
L_58fea6:
  /* 58fea6 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 58fea7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_58fea8:
  /* 58fea8 ret 0xc */ c->target = LD32(esp); esp += 16; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_58ff70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10775);
  /* 58ff70 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x58ff70u); RC_RETCHK(ecx, 0x58ff70u); RC_RETCHK(edx, 0x58ff70u); RC_RETCHK(ebx, 0x58ff70u); RC_RETCHK(ebp, 0x58ff70u); RC_RETCHK(esi, 0x58ff70u); RC_RETCHK(edi, 0x58ff70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_58ff80(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10776);
  /* 58ff80 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58ff83 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 58ff87 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 58ff8b fld dword ptr [ecx + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 58ff8e fmul dword ptr [eax + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 58ff91 fld dword ptr [ecx + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 58ff94 fmul dword ptr [eax + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 58ff97 faddp st(1) */ s0 = s0 + s1; ;
  /* 58ff99 fld dword ptr [ecx] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 58ff9b fmul dword ptr [eax] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax));
  /* 58ff9d faddp st(1) */ s0 = s0 + s1; ;
  /* 58ff9f fld st(0) */ s1 = (s0);
  /* 58ffa1 fmul dword ptr [eax] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax));
  /* 58ffa3 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s1); ;
  /* 58ffa6 mov edx, dword ptr [esp] */ edx = LD32((uint32_t)(esp));
  /* 58ffa9 fld st(0) */ s1 = (s0);
  /* 58ffab fmul dword ptr [eax + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 58ffae fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s1); ;
  /* 58ffb2 fmul dword ptr [eax + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 58ffb5 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 58ffb9 mov ecx, eax */ ecx = eax;
  /* 58ffbb mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 58ffbd mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 58ffc1 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 58ffc5 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 58ffc8 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 58ffcc mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 58ffcf add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58ffd2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x58ff80u); RC_RETCHK(ebp, 0x58ff80u); RC_RETCHK(esi, 0x58ff80u); RC_RETCHK(edi, 0x58ff80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void __attribute__((hot)) f_58ffe0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10777);
  /* 58ffe0 sub esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 58ffe3 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 58ffe7 mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 58ffeb fld dword ptr [eax + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 58ffee fmul dword ptr [ecx + 4] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 58fff1 fld dword ptr [eax] */ s1 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 58fff3 fmul dword ptr [ecx] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(ecx));
  /* 58fff5 faddp st(1) */ s0 = s0 + s1; ;
  /* 58fff7 fld dword ptr [ecx + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 58fffa fmul dword ptr [eax + 8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 58fffd faddp st(1) */ s0 = s0 + s1; ;
  /* 58ffff fld st(0) */ s1 = (s0);
  /* 590001 fmul dword ptr [ecx] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(ecx));
  /* 590003 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s1); ;
  /* 590006 fld st(0) */ s1 = (s0);
  /* 590008 fmul dword ptr [ecx + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 59000b fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s1); ;
  /* 59000f mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 590013 mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 590017 fmul dword ptr [ecx + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(ecx + 0x8u));
  /* 59001a mov ecx, dword ptr [esp] */ ecx = LD32((uint32_t)(esp));
  /* 59001d mov dword ptr [esp + 0xc], ecx */ ST32((uint32_t)(esp + 0xcu), ecx);
  /* 590021 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 590025 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 590029 fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 59002b mov dword ptr [esp + 0x14], ecx */ ST32((uint32_t)(esp + 0x14u), ecx);
  /* 59002f fsub dword ptr [esp + 0xc] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 590033 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
  /* 590036 mov ecx, dword ptr [esp] */ ecx = LD32((uint32_t)(esp));
  /* 590039 fld dword ptr [eax + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 59003c fsub dword ptr [esp + 0x10] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 590040 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s0); ;
  /* 590044 fld dword ptr [eax + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 590047 mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 59004b fsub dword ptr [esp + 0x14] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 59004f mov edx, eax */ edx = eax;
  /* 590051 mov dword ptr [edx], ecx */ ST32((uint32_t)(edx), ecx);
  /* 590053 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 590057 mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 59005a fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 59005e mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 590062 mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 590065 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 590068 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x58ffe0u); RC_RETCHK(ebp, 0x58ffe0u); RC_RETCHK(esi, 0x58ffe0u); RC_RETCHK(edi, 0x58ffe0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_590070(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10778);
  /* 590070 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 590074 mov ecx, dword ptr [ecx + 0x10] */ ecx = LD32((uint32_t)(ecx + 0x10u));
  /* 590077 mov edx, dword ptr [ecx + 0xc] */ edx = LD32((uint32_t)(ecx + 0xcu));
  /* 59007a xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 59007c test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 59007e jle 0x5900a9 */ if ((zf|(sf!=of))) { goto L_5900a9; }
  /* 590080 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 590081 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 590082 add ecx, 0x46 */ { uint32_t a = ecx, b = 0x46u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 590085 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
L_590086:
  /* 590086 mov bl, byte ptr [ecx - 2] */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0xfffffffeu))) & 0xffu) << 0);
  /* 590089 test bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 59008b je 0x5900a0 */ if (zf) { goto L_5900a0; }
  /* 59008d movzx esi, byte ptr [ecx - 1] */ esi = (LD8((uint32_t)(ecx + 0xffffffffu)) & 0xffffffffu);
  /* 590091 movzx edi, word ptr [ecx] */ edi = (LD16((uint32_t)(ecx)) & 0xffffffffu);
  /* 590094 shl esi, 0x10 */ { uint32_t a = esi, n = 0x10u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; } }
  /* 590097 add esi, ecx */ { uint32_t a = esi, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 590099 movzx esi, word ptr [edi + esi - 0x36] */ esi = (LD16((uint32_t)(edi + esi + 0xffffffcau)) & 0xffffffffu);
  /* 59009e add eax, esi */ { uint32_t a = eax, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_5900a0:
  /* 5900a0 add ecx, 0x38 */ { uint32_t a = ecx, b = 0x38u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5900a3 dec edx */ { uint32_t a = edx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5900a4 jne 0x590086 */ if (!zf) { BARRIER; goto L_590086; }
  /* 5900a6 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5900a7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5900a8 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_5900a9:
  /* 5900a9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebp, 0x590070u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_5900b0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(10779);
  /* 5900b0 sub esp, 0x34 */ { uint32_t a = esp, b = 0x34u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5900b3 mov eax, dword ptr [eax + 0x10] */ eax = LD32((uint32_t)(eax + 0x10u));
  /* 5900b6 fld dword ptr [0x88eb14] */ s0 = ((rc_ff)LDF32((uint32_t)(0x88eb14u)));
  /* 5900bc mov ecx, dword ptr [eax + 0xc] */ ecx = LD32((uint32_t)(eax + 0xcu));
  /* 5900bf test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5900c1 mov dword ptr [esp + 4], 0x4b189680 */ ST32((uint32_t)(esp + 0x4u), 0x4b189680u);
  /* 5900c9 mov dword ptr [esp + 8], 0x4b189680 */ ST32((uint32_t)(esp + 0x8u), 0x4b189680u);
  /* 5900d1 mov dword ptr [esp + 0xc], 0x4b189680 */ ST32((uint32_t)(esp + 0xcu), 0x4b189680u);
  /* 5900d9 mov dword ptr [esp + 0x10], 0xcb189680 */ ST32((uint32_t)(esp + 0x10u), 0xcb189680u);
  /* 5900e1 mov dword ptr [esp + 0x14], 0xcb189680 */ ST32((uint32_t)(esp + 0x14u), 0xcb189680u);
  /* 5900e9 jle 0x5903c7 */ if ((zf|(sf!=of))) { goto L_5903c7; }
  /* 5900ef push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5900f0 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 5900f1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5900f2 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5900f3 lea ebp, [eax + 0x46] */ ebp = (uint32_t)(eax + 0x46u);
  /* 5900f6 mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 5900fa lea ebx, [ebx] */ ebx = (uint32_t)(ebx);
L_590100:
  /* 590100 mov al, byte ptr [ebp - 2] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ebp + 0xfffffffeu))) & 0xffu) << 0);
  /* 590103 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 590105 je 0x5903b1 */ if (zf) { goto L_5903b1; }
  /* 59010b movzx ecx, byte ptr [ebp - 1] */ ecx = (LD8((uint32_t)(ebp + 0xffffffffu)) & 0xffffffffu);
  /* 59010f movzx edx, word ptr [ebp] */ edx = (LD16((uint32_t)(ebp)) & 0xffffffffu);
  /* 590113 shl ecx, 0x10 */ { uint32_t a = ecx, n = 0x10u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 590116 add ecx, ebp */ { uint32_t a = ecx, b = ebp, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 590118 lea ebx, [edx + ecx - 0x36] */ ebx = (uint32_t)(edx + ecx + 0xffffffcau);
  /* 59011c movzx edx, word ptr [ebx] */ edx = (LD16((uint32_t)(ebx)) & 0xffffffffu);
  /* 59011f xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 590121 cmp edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 590124 jl 0x590326 */ if ((sf!=of)) { goto L_590326; }
  /* 59012a lea esi, [edx - 4] */ esi = (uint32_t)(edx + 0xfffffffcu);
  /* 59012d shr esi, 2 */ { uint32_t a = esi, n = 0x2u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; } }
  /* 590130 inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 590131 lea ecx, [ebx + 0xc] */ ecx = (uint32_t)(ebx + 0xcu);
  /* 590134 lea edi, [esi*4] */ edi = (uint32_t)(esi*4);
  /* 59013b jmp 0x590140 */ goto L_590140;
L_590140:
  /* 590140 fld dword ptr [ecx - 8] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0xfffffff8u)));
  /* 590143 fcomp dword ptr [esp + 0x14] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(esp + 0x14u))); ;
  /* 590147 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 590149 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 59014c jp 0x590155 */ if (pf) { goto L_590155; }
  /* 59014e mov eax, dword ptr [ecx - 8] */ eax = LD32((uint32_t)(ecx + 0xfffffff8u));
  /* 590151 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
L_590155:
  /* 590155 fld dword ptr [ecx - 8] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0xfffffff8u)));
  /* 590158 fcomp dword ptr [esp + 0x20] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(esp + 0x20u))); ;
  /* 59015c fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 59015e test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 590161 jne 0x59016a */ if (!zf) { goto L_59016a; }
  /* 590163 mov eax, dword ptr [ecx - 8] */ eax = LD32((uint32_t)(ecx + 0xfffffff8u));
  /* 590166 mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
L_59016a:
  /* 59016a fld dword ptr [ecx - 4] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0xfffffffcu)));
  /* 59016d fcomp dword ptr [esp + 0x18] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(esp + 0x18u))); ;
  /* 590171 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 590173 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 590176 jp 0x59017f */ if (pf) { goto L_59017f; }
  /* 590178 mov eax, dword ptr [ecx - 4] */ eax = LD32((uint32_t)(ecx + 0xfffffffcu));
  /* 59017b mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
L_59017f:
  /* 59017f fld dword ptr [ecx - 4] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0xfffffffcu)));
  /* 590182 fcomp dword ptr [esp + 0x24] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(esp + 0x24u))); ;
  /* 590186 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 590188 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 59018b jne 0x590194 */ if (!zf) { goto L_590194; }
  /* 59018d mov eax, dword ptr [ecx - 4] */ eax = LD32((uint32_t)(ecx + 0xfffffffcu));
  /* 590190 mov dword ptr [esp + 0x24], eax */ ST32((uint32_t)(esp + 0x24u), eax);
L_590194:
  /* 590194 fld dword ptr [ecx] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 590196 fcomp dword ptr [esp + 0x1c] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(esp + 0x1cu))); ;
  /* 59019a fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 59019c test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 59019f jp 0x5901a7 */ if (pf) { goto L_5901a7; }
  /* 5901a1 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 5901a3 mov dword ptr [esp + 0x1c], eax */ ST32((uint32_t)(esp + 0x1cu), eax);
L_5901a7:
  /* 5901a7 fcom dword ptr [ecx] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx)));
  /* 5901a9 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 5901ab test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5901ae jp 0x5901b4 */ if (pf) { goto L_5901b4; }
  /* 5901b0 fstp st(0) */ s0 = s0; ;
  /* 5901b2 fld dword ptr [ecx] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx)));
L_5901b4:
  /* 5901b4 fld dword ptr [ecx + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 5901b7 fcomp dword ptr [esp + 0x14] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(esp + 0x14u))); ;
  /* 5901bb fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 5901bd test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5901c0 jp 0x5901c9 */ if (pf) { goto L_5901c9; }
  /* 5901c2 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 5901c5 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
L_5901c9:
  /* 5901c9 fld dword ptr [ecx + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 5901cc fcomp dword ptr [esp + 0x20] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(esp + 0x20u))); ;
  /* 5901d0 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 5901d2 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5901d5 jne 0x5901de */ if (!zf) { goto L_5901de; }
  /* 5901d7 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 5901da mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
L_5901de:
  /* 5901de fld dword ptr [ecx + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 5901e1 fcomp dword ptr [esp + 0x18] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(esp + 0x18u))); ;
  /* 5901e5 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 5901e7 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5901ea jp 0x5901f3 */ if (pf) { goto L_5901f3; }
  /* 5901ec mov eax, dword ptr [ecx + 8] */ eax = LD32((uint32_t)(ecx + 0x8u));
  /* 5901ef mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
L_5901f3:
  /* 5901f3 fld dword ptr [ecx + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 5901f6 fcomp dword ptr [esp + 0x24] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(esp + 0x24u))); ;
  /* 5901fa fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 5901fc test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5901ff jne 0x590208 */ if (!zf) { goto L_590208; }
  /* 590201 mov eax, dword ptr [ecx + 8] */ eax = LD32((uint32_t)(ecx + 0x8u));
  /* 590204 mov dword ptr [esp + 0x24], eax */ ST32((uint32_t)(esp + 0x24u), eax);
L_590208:
  /* 590208 fld dword ptr [ecx + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0xcu)));
  /* 59020b fcomp dword ptr [esp + 0x1c] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(esp + 0x1cu))); ;
  /* 59020f fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 590211 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 590214 jp 0x59021d */ if (pf) { goto L_59021d; }
  /* 590216 mov eax, dword ptr [ecx + 0xc] */ eax = LD32((uint32_t)(ecx + 0xcu));
  /* 590219 mov dword ptr [esp + 0x1c], eax */ ST32((uint32_t)(esp + 0x1cu), eax);
L_59021d:
  /* 59021d fcom dword ptr [ecx + 0xc] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx + 0xcu)));
  /* 590220 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 590222 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 590225 jp 0x59022c */ if (pf) { goto L_59022c; }
  /* 590227 fstp st(0) */ s0 = s0; ;
  /* 590229 fld dword ptr [ecx + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0xcu)));
L_59022c:
  /* 59022c fld dword ptr [ecx + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x10u)));
  /* 59022f fcomp dword ptr [esp + 0x14] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(esp + 0x14u))); ;
  /* 590233 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 590235 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 590238 jp 0x590241 */ if (pf) { goto L_590241; }
  /* 59023a mov eax, dword ptr [ecx + 0x10] */ eax = LD32((uint32_t)(ecx + 0x10u));
  /* 59023d mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
L_590241:
  /* 590241 fld dword ptr [ecx + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x10u)));
  /* 590244 fcomp dword ptr [esp + 0x20] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(esp + 0x20u))); ;
  /* 590248 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 59024a test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 59024d jne 0x590256 */ if (!zf) { goto L_590256; }
  /* 59024f mov eax, dword ptr [ecx + 0x10] */ eax = LD32((uint32_t)(ecx + 0x10u));
  /* 590252 mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
L_590256:
  /* 590256 fld dword ptr [ecx + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x14u)));
  /* 590259 fcomp dword ptr [esp + 0x18] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(esp + 0x18u))); ;
  /* 59025d fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 59025f test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 590262 jp 0x59026b */ if (pf) { goto L_59026b; }
  /* 590264 mov eax, dword ptr [ecx + 0x14] */ eax = LD32((uint32_t)(ecx + 0x14u));
  /* 590267 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
L_59026b:
  /* 59026b fld dword ptr [ecx + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x14u)));
  /* 59026e fcomp dword ptr [esp + 0x24] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(esp + 0x24u))); ;
  /* 590272 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 590274 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 590277 jne 0x590280 */ if (!zf) { goto L_590280; }
  /* 590279 mov eax, dword ptr [ecx + 0x14] */ eax = LD32((uint32_t)(ecx + 0x14u));
  /* 59027c mov dword ptr [esp + 0x24], eax */ ST32((uint32_t)(esp + 0x24u), eax);
L_590280:
  /* 590280 fld dword ptr [ecx + 0x18] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x18u)));
  /* 590283 fcomp dword ptr [esp + 0x1c] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(esp + 0x1cu))); ;
  /* 590287 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 590289 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 59028c jp 0x590295 */ if (pf) { goto L_590295; }
  /* 59028e mov eax, dword ptr [ecx + 0x18] */ eax = LD32((uint32_t)(ecx + 0x18u));
  /* 590291 mov dword ptr [esp + 0x1c], eax */ ST32((uint32_t)(esp + 0x1cu), eax);
L_590295:
  /* 590295 fcom dword ptr [ecx + 0x18] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx + 0x18u)));
  /* 590298 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 59029a test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 59029d jp 0x5902a4 */ if (pf) { goto L_5902a4; }
  /* 59029f fstp st(0) */ s0 = s0; ;
  /* 5902a1 fld dword ptr [ecx + 0x18] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x18u)));
L_5902a4:
  /* 5902a4 fld dword ptr [ecx + 0x1c] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x1cu)));
  /* 5902a7 fcomp dword ptr [esp + 0x14] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(esp + 0x14u))); ;
  /* 5902ab fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 5902ad test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5902b0 jp 0x5902b9 */ if (pf) { goto L_5902b9; }
  /* 5902b2 mov eax, dword ptr [ecx + 0x1c] */ eax = LD32((uint32_t)(ecx + 0x1cu));
  /* 5902b5 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
L_5902b9:
  /* 5902b9 fld dword ptr [ecx + 0x1c] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x1cu)));
  /* 5902bc fcomp dword ptr [esp + 0x20] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(esp + 0x20u))); ;
  /* 5902c0 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 5902c2 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5902c5 jne 0x5902ce */ if (!zf) { goto L_5902ce; }
  /* 5902c7 mov eax, dword ptr [ecx + 0x1c] */ eax = LD32((uint32_t)(ecx + 0x1cu));
  /* 5902ca mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
L_5902ce:
  /* 5902ce fld dword ptr [ecx + 0x20] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x20u)));
  /* 5902d1 fcomp dword ptr [esp + 0x18] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(esp + 0x18u))); ;
  /* 5902d5 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 5902d7 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5902da jp 0x5902e3 */ if (pf) { goto L_5902e3; }
  /* 5902dc mov eax, dword ptr [ecx + 0x20] */ eax = LD32((uint32_t)(ecx + 0x20u));
  /* 5902df mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
L_5902e3:
  /* 5902e3 fld dword ptr [ecx + 0x20] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x20u)));
  /* 5902e6 fcomp dword ptr [esp + 0x24] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(esp + 0x24u))); ;
  /* 5902ea fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 5902ec test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5902ef jne 0x5902f8 */ if (!zf) { goto L_5902f8; }
  /* 5902f1 mov eax, dword ptr [ecx + 0x20] */ eax = LD32((uint32_t)(ecx + 0x20u));
  /* 5902f4 mov dword ptr [esp + 0x24], eax */ ST32((uint32_t)(esp + 0x24u), eax);
L_5902f8:
  /* 5902f8 fld dword ptr [ecx + 0x24] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x24u)));
  /* 5902fb fcomp dword ptr [esp + 0x1c] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(esp + 0x1cu))); ;
  /* 5902ff fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 590301 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 590304 jp 0x59030d */ if (pf) { goto L_59030d; }
  /* 590306 mov eax, dword ptr [ecx + 0x24] */ eax = LD32((uint32_t)(ecx + 0x24u));
  /* 590309 mov dword ptr [esp + 0x1c], eax */ ST32((uint32_t)(esp + 0x1cu), eax);
L_59030d:
  /* 59030d fcom dword ptr [ecx + 0x24] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx + 0x24u)));
  /* 590310 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 590312 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 590315 jp 0x59031c */ if (pf) { goto L_59031c; }
  /* 590317 fstp st(0) */ s0 = s0; ;
  /* 590319 fld dword ptr [ecx + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x24u)));
L_59031c:
  /* 59031c add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 59031f dec esi */ { uint32_t a = esi, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 590320 jne 0x590140 */ if (!zf) { BARRIER; goto L_590140; }
L_590326:
  /* 590326 cmp edi, edx */ { uint32_t a = edi, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 590328 jge 0x5903b1 */ if ((sf==of)) { goto L_5903b1; }
  /* 59032e lea ecx, [edi + edi*2 + 3] */ ecx = (uint32_t)(edi + edi*2 + 0x3u);
  /* 590332 lea ecx, [ebx + ecx*4] */ ecx = (uint32_t)(ebx + ecx*4);
  /* 590335 sub edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
L_590337:
  /* 590337 fld dword ptr [ecx - 8] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0xfffffff8u)));
  /* 59033a fcomp dword ptr [esp + 0x14] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(esp + 0x14u))); ;
  /* 59033e fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 590340 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 590343 jp 0x59034c */ if (pf) { goto L_59034c; }
  /* 590345 mov eax, dword ptr [ecx - 8] */ eax = LD32((uint32_t)(ecx + 0xfffffff8u));
  /* 590348 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
L_59034c:
  /* 59034c fld dword ptr [ecx - 8] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0xfffffff8u)));
  /* 59034f fcomp dword ptr [esp + 0x20] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(esp + 0x20u))); ;
  /* 590353 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 590355 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 590358 jne 0x590361 */ if (!zf) { goto L_590361; }
  /* 59035a mov eax, dword ptr [ecx - 8] */ eax = LD32((uint32_t)(ecx + 0xfffffff8u));
  /* 59035d mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
L_590361:
  /* 590361 fld dword ptr [ecx - 4] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0xfffffffcu)));
  /* 590364 fcomp dword ptr [esp + 0x18] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(esp + 0x18u))); ;
  /* 590368 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 59036a test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 59036d jp 0x590376 */ if (pf) { goto L_590376; }
  /* 59036f mov eax, dword ptr [ecx - 4] */ eax = LD32((uint32_t)(ecx + 0xfffffffcu));
  /* 590372 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
L_590376:
  /* 590376 fld dword ptr [ecx - 4] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0xfffffffcu)));
  /* 590379 fcomp dword ptr [esp + 0x24] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(esp + 0x24u))); ;
  /* 59037d fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 59037f test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 590382 jne 0x59038b */ if (!zf) { goto L_59038b; }
  /* 590384 mov eax, dword ptr [ecx - 4] */ eax = LD32((uint32_t)(ecx + 0xfffffffcu));
  /* 590387 mov dword ptr [esp + 0x24], eax */ ST32((uint32_t)(esp + 0x24u), eax);
L_59038b:
  /* 59038b fld dword ptr [ecx] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 59038d fcomp dword ptr [esp + 0x1c] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(esp + 0x1cu))); ;
  /* 590391 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 590393 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 590396 jp 0x59039e */ if (pf) { goto L_59039e; }
  /* 590398 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 59039a mov dword ptr [esp + 0x1c], eax */ ST32((uint32_t)(esp + 0x1cu), eax);
L_59039e:
  /* 59039e fcom dword ptr [ecx] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx)));
  /* 5903a0 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 5903a2 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5903a5 jp 0x5903ab */ if (pf) { goto L_5903ab; }
  /* 5903a7 fstp st(0) */ s0 = s0; ;
  /* 5903a9 fld dword ptr [ecx] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx)));
L_5903ab:
  /* 5903ab add ecx, 0xc */ { uint32_t a = ecx, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5903ae dec edx */ { uint32_t a = edx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5903af jne 0x590337 */ if (!zf) { BARRIER; goto L_590337; }
L_5903b1:
  /* 5903b1 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 5903b5 add ebp, 0x38 */ { uint32_t a = ebp, b = 0x38u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 5903b8 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5903b9 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 5903bd jne 0x590100 */ if (!zf) { BARRIER; goto L_590100; }
  /* 5903c3 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5903c4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5903c5 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5903c6 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_5903c7:
  /* 5903c7 fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 5903cb mov eax, dword ptr [esp + 0x3c] */ eax = LD32((uint32_t)(esp + 0x3cu));
  /* 5903cf fadd dword ptr [esp + 4] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esp + 0x4u));
  /* 5903d3 fld dword ptr [esp + 0x14] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 5903d7 fadd dword ptr [esp + 8] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 5903db fld st(2) */ s3 = (s0);
  /* 5903dd fadd dword ptr [esp + 0xc] */ s3 = s3 + (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 5903e1 fstp dword ptr [esp + 0x30] */ STF32((uint32_t)(esp + 0x30u), s3); ;
  /* 5903e5 fxch st(1) */ { f80 t = s2; s2 = s1; s1 = t; }
  /* 5903e7 fmul dword ptr [0x870d44] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 5903ed fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s2); ;
  /* 5903f1 mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 5903f5 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 5903f7 fmul dword ptr [0x870d44] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 5903fd fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s1); ;
  /* 590401 mov edx, dword ptr [esp + 0x20] */ edx = LD32((uint32_t)(esp + 0x20u));
  /* 590405 fld dword ptr [esp + 0x30] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x30u)));
  /* 590409 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 59040c fmul dword ptr [0x870d44] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 590412 fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s1); ;
  /* 590416 mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 59041a fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 59041e mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 590421 fsub dword ptr [esp + 4] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x4u));
  /* 590425 mov eax, dword ptr [esp + 0x38] */ eax = LD32((uint32_t)(esp + 0x38u));
  /* 590429 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s1); ;
  /* 59042d mov edx, dword ptr [esp + 0x1c] */ edx = LD32((uint32_t)(esp + 0x1cu));
  /* 590431 fld dword ptr [esp + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 590435 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 590437 fsub dword ptr [esp + 8] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 59043b fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s1); ;
  /* 59043f mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 590443 mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 590446 fsub dword ptr [esp + 0xc] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 59044a fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s0); ;
  /* 59044e mov edx, dword ptr [esp + 0x24] */ edx = LD32((uint32_t)(esp + 0x24u));
  /* 590452 mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 590455 add esp, 0x34 */ { uint32_t a = esp, b = 0x34u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 590458 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

