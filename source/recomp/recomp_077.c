#include "recomp.h"
#include "leaves.h"

void f_68af60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16940);
  /* 68af60 jmp 0x6d6f80 */ SYNC_OUT; rc_tail(c, 0x6d6f80u); return;
}

void f_68af70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16941);
  /* 68af70 jmp 0x6d6fa0 */ SYNC_OUT; rc_tail(c, 0x6d6fa0u); return;
}

void f_68af80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16942);
  /* 68af80 mov eax, 0x192 */ eax = 0x192u;
  /* 68af85 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x68af80u); RC_RETCHK(edx, 0x68af80u); RC_RETCHK(ebx, 0x68af80u); RC_RETCHK(ebp, 0x68af80u); RC_RETCHK(esi, 0x68af80u); RC_RETCHK(edi, 0x68af80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68af90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16943);
  /* 68af90 mov ecx, dword ptr [ecx + 0xc] */ ecx = LD32((uint32_t)(ecx + 0xcu));
  /* 68af93 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 68af95 jmp dword ptr [eax + 0x1f0] */ { uint32_t t = LD32((uint32_t)(eax + 0x1f0u)); SYNC_OUT; rc_jmp(c, t, 0x68af95u); return; }
}

void f_68afa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16944);
  /* 68afa0 mov eax, dword ptr [ecx + 0xc] */ eax = LD32((uint32_t)(ecx + 0xcu));
  /* 68afa3 mov eax, dword ptr [eax + 4] */ eax = LD32((uint32_t)(eax + 0x4u));
  /* 68afa6 shr eax, 6 */ { uint32_t a = eax, n = 0x6u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 68afa9 not al */ { uint32_t a = (eax & 0xffu), r; r = ~a & 0xffu; eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 68afab and eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 68afae ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x68afa0u); RC_RETCHK(edx, 0x68afa0u); RC_RETCHK(ebx, 0x68afa0u); RC_RETCHK(ebp, 0x68afa0u); RC_RETCHK(esi, 0x68afa0u); RC_RETCHK(edi, 0x68afa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68afb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16945);
  /* 68afb0 mov eax, dword ptr [ecx + 0xc] */ eax = LD32((uint32_t)(ecx + 0xcu));
  /* 68afb3 mov cl, byte ptr [esp + 4] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x4u))) & 0xffu) << 0);
  /* 68afb7 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68afb9 mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 68afbc jne 0x68afc7 */ if (!zf) { goto L_68afc7; }
  /* 68afbe or ecx, 0x40 */ { uint32_t a = ecx, b = 0x40u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 68afc1 mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 68afc4 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x68afb0u); RC_RETCHK(ebx, 0x68afb0u); RC_RETCHK(ebp, 0x68afb0u); RC_RETCHK(esi, 0x68afb0u); RC_RETCHK(edi, 0x68afb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
L_68afc7:
  /* 68afc7 and ecx, 0xffffffbf */ { uint32_t a = ecx, b = 0xffffffbfu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 68afca mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 68afcd ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x68afb0u); RC_RETCHK(ebx, 0x68afb0u); RC_RETCHK(ebp, 0x68afb0u); RC_RETCHK(esi, 0x68afb0u); RC_RETCHK(edi, 0x68afb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_68afd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16946);
  /* 68afd0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 68afd4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68afd5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68afd6 mov esi, ecx */ esi = ecx;
  /* 68afd8 call 0x6bd3e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18361)) { c->esp -= 4; ST32(c->esp, 0x68afddu); fi_6bd3e0(c); RC_CHECKRET(0x68afddu, 0x6bd3e0u, 0x68afddu); } else rc_native(c, 0x6bd3e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 68afdd mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 68afe0 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 68afe2 call dword ptr [edx + 0x128] */ { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x68afe8u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 68afe8 mov dword ptr [esi + 0x1c], eax */ ST32((uint32_t)(esi + 0x1cu), eax);
  /* 68afeb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68afec ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x68afd0u); RC_RETCHK(ebp, 0x68afd0u); RC_RETCHK(esi, 0x68afd0u); RC_RETCHK(edi, 0x68afd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_68aff0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16947);
  /* 68aff0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68aff1 mov esi, dword ptr [ecx + 0xc] */ esi = LD32((uint32_t)(ecx + 0xcu));
  /* 68aff4 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 68aff7 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 68affa test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68affc je 0x68b007 */ if (zf) { goto L_68b007; }
  /* 68affe push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 68b000 mov ecx, esi */ ecx = esi;
  /* 68b002 call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x68b007u); f_4db590(c); RC_CHECKRET(0x68b007u, 0x4db590u, 0x68b007u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_68b007:
  /* 68b007 mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 68b00a mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 68b00e add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 68b011 mov esi, dword ptr [ecx] */ esi = LD32((uint32_t)(ecx));
  /* 68b013 mov edx, eax */ edx = eax;
  /* 68b015 mov dword ptr [edx], esi */ ST32((uint32_t)(edx), esi);
  /* 68b017 mov esi, dword ptr [ecx + 4] */ esi = LD32((uint32_t)(ecx + 0x4u));
  /* 68b01a mov dword ptr [edx + 4], esi */ ST32((uint32_t)(edx + 0x4u), esi);
  /* 68b01d mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 68b020 mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 68b023 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68b024 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x68aff0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_68b030(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16948);
  /* 68b030 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68b031 mov esi, dword ptr [ecx + 0xc] */ esi = LD32((uint32_t)(ecx + 0xcu));
  /* 68b034 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 68b037 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 68b03a test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68b03c je 0x68b047 */ if (zf) { goto L_68b047; }
  /* 68b03e push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 68b040 mov ecx, esi */ ecx = esi;
  /* 68b042 call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x68b047u); f_4db590(c); RC_CHECKRET(0x68b047u, 0x4db590u, 0x68b047u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_68b047:
  /* 68b047 mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 68b04a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68b04b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x68b030u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68b050(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16949);
  /* 68b050 mov ecx, dword ptr [ecx + 0x1c] */ ecx = LD32((uint32_t)(ecx + 0x1cu));
  /* 68b053 jmp 0x4bde50 */ SYNC_OUT; rc_tail(c, 0x4bde50u); return;
}

void f_68b060(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16950);
  /* 68b060 mov ecx, dword ptr [ecx + 0x1c] */ ecx = LD32((uint32_t)(ecx + 0x1cu));
  /* 68b063 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68b065 call 0x4bde50 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5461)) { c->esp -= 4; ST32(c->esp, 0x68b06au); fi_4bde50(c); RC_CHECKRET(0x68b06au, 0x4bde50u, 0x68b06au); } else rc_native(c, 0x4bde50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 68b06a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x68b060u); RC_RETCHK(ebx, 0x68b060u); RC_RETCHK(ebp, 0x68b060u); RC_RETCHK(esi, 0x68b060u); RC_RETCHK(edi, 0x68b060u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_68b070(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16951);
  /* 68b070 mov eax, dword ptr [ecx + 0x1c] */ eax = LD32((uint32_t)(ecx + 0x1cu));
  /* 68b073 mov eax, dword ptr [eax + 0xc] */ eax = LD32((uint32_t)(eax + 0xcu));
  /* 68b076 and eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 68b079 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x68b070u); RC_RETCHK(edx, 0x68b070u); RC_RETCHK(ebx, 0x68b070u); RC_RETCHK(ebp, 0x68b070u); RC_RETCHK(esi, 0x68b070u); RC_RETCHK(edi, 0x68b070u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68b080(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16952);
  /* 68b080 mov ecx, dword ptr [ecx + 0x1c] */ ecx = LD32((uint32_t)(ecx + 0x1cu));
  /* 68b083 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 68b085 call 0x4bde70 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5462)) { c->esp -= 4; ST32(c->esp, 0x68b08au); fi_4bde70(c); RC_CHECKRET(0x68b08au, 0x4bde70u, 0x68b08au); } else rc_native(c, 0x4bde70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 68b08a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x68b080u); RC_RETCHK(ebx, 0x68b080u); RC_RETCHK(ebp, 0x68b080u); RC_RETCHK(esi, 0x68b080u); RC_RETCHK(edi, 0x68b080u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_68b090(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16953);
  /* 68b090 mov ecx, dword ptr [ecx + 0x1c] */ ecx = LD32((uint32_t)(ecx + 0x1cu));
  /* 68b093 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68b095 call 0x4bde70 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5462)) { c->esp -= 4; ST32(c->esp, 0x68b09au); fi_4bde70(c); RC_CHECKRET(0x68b09au, 0x4bde70u, 0x68b09au); } else rc_native(c, 0x4bde70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 68b09a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x68b090u); RC_RETCHK(ebx, 0x68b090u); RC_RETCHK(ebp, 0x68b090u); RC_RETCHK(esi, 0x68b090u); RC_RETCHK(edi, 0x68b090u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_68b0a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16954);
  /* 68b0a0 mov eax, dword ptr [ecx + 0x1c] */ eax = LD32((uint32_t)(ecx + 0x1cu));
  /* 68b0a3 mov eax, dword ptr [eax + 0xc] */ eax = LD32((uint32_t)(eax + 0xcu));
  /* 68b0a6 shr eax, 1 */ { uint32_t a = eax, n = 0x1u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 68b0a8 and eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 68b0ab ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x68b0a0u); RC_RETCHK(edx, 0x68b0a0u); RC_RETCHK(ebx, 0x68b0a0u); RC_RETCHK(ebp, 0x68b0a0u); RC_RETCHK(esi, 0x68b0a0u); RC_RETCHK(edi, 0x68b0a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68b0b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16955);
  /* 68b0b0 mov ecx, dword ptr [ecx + 0x1c] */ ecx = LD32((uint32_t)(ecx + 0x1cu));
  /* 68b0b3 jmp 0x4ca1c0 */ SYNC_OUT; rc_tail(c, 0x4ca1c0u); return;
}

void f_68b0c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16956);
  /* 68b0c0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 68b0c4 mov ecx, dword ptr [ecx + 0x1c] */ ecx = LD32((uint32_t)(ecx + 0x1cu));
  /* 68b0c7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68b0c9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68b0ca call 0x4ca1c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(6004)) { c->esp -= 4; ST32(c->esp, 0x68b0cfu); f_4ca1c0(c); RC_CHECKRET(0x68b0cfu, 0x4ca1c0u, 0x68b0cfu); } else rc_native(c, 0x4ca1c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 68b0cf ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68b0e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16957);
  /* 68b0e0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 68b0e4 mov ecx, dword ptr [ecx + 0x1c] */ ecx = LD32((uint32_t)(ecx + 0x1cu));
  /* 68b0e7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68b0e9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68b0ea call 0x4ca1c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(6004)) { c->esp -= 4; ST32(c->esp, 0x68b0efu); f_4ca1c0(c); RC_CHECKRET(0x68b0efu, 0x4ca1c0u, 0x68b0efu); } else rc_native(c, 0x4ca1c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 68b0ef ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68b100(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16958);
  /* 68b100 mov eax, dword ptr [ecx + 0x1c] */ eax = LD32((uint32_t)(ecx + 0x1cu));
  /* 68b103 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 68b107 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 68b109 add eax, 0x2c */ { uint32_t a = eax, b = 0x2cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 68b10c mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 68b10e mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 68b111 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 68b114 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 68b117 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 68b11a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x68b100u); RC_RETCHK(ebp, 0x68b100u); RC_RETCHK(esi, 0x68b100u); RC_RETCHK(edi, 0x68b100u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void __attribute__((hot)) f_68b120(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16959);
  /* 68b120 mov ecx, dword ptr [ecx + 0x1c] */ ecx = LD32((uint32_t)(ecx + 0x1cu));
  /* 68b123 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68b124 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 68b128 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68b129 call 0x4ca0d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6003)) { c->esp -= 4; ST32(c->esp, 0x68b12eu); f_4ca0d0(c); RC_CHECKRET(0x68b12eu, 0x4ca0d0u, 0x68b12eu); } else rc_native(c, 0x4ca0d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 68b12e mov eax, esi */ eax = esi;
  /* 68b130 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68b131 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x68b120u); RC_RETCHK(ebp, 0x68b120u); RC_RETCHK(esi, 0x68b120u); RC_RETCHK(edi, 0x68b120u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_68b140(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16960);
  /* 68b140 mov ecx, dword ptr [ecx + 0x1c] */ ecx = LD32((uint32_t)(ecx + 0x1cu));
  /* 68b143 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 68b147 add ecx, 0x2c */ { uint32_t a = ecx, b = 0x2cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 68b14a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68b14b mov esi, dword ptr [ecx] */ esi = LD32((uint32_t)(ecx));
  /* 68b14d mov edx, eax */ edx = eax;
  /* 68b14f mov dword ptr [edx], esi */ ST32((uint32_t)(edx), esi);
  /* 68b151 mov esi, dword ptr [ecx + 4] */ esi = LD32((uint32_t)(ecx + 0x4u));
  /* 68b154 mov dword ptr [edx + 4], esi */ ST32((uint32_t)(edx + 0x4u), esi);
  /* 68b157 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 68b15a mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 68b15d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68b15e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x68b140u); RC_RETCHK(ebp, 0x68b140u); RC_RETCHK(esi, 0x68b140u); RC_RETCHK(edi, 0x68b140u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_68b170(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16961);
  /* 68b170 mov eax, dword ptr [ecx + 0x1c] */ eax = LD32((uint32_t)(ecx + 0x1cu));
  /* 68b173 fld dword ptr [eax + 0xd0] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0xd0u)));
  /* 68b179 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x68b170u); RC_RETCHK(edx, 0x68b170u); RC_RETCHK(ebx, 0x68b170u); RC_RETCHK(ebp, 0x68b170u); RC_RETCHK(esi, 0x68b170u); RC_RETCHK(edi, 0x68b170u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68b180(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16962);
  /* 68b180 mov eax, dword ptr [ecx + 0x1c] */ eax = LD32((uint32_t)(ecx + 0x1cu));
  /* 68b183 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 68b187 mov dword ptr [eax + 0xd0], ecx */ ST32((uint32_t)(eax + 0xd0u), ecx);
  /* 68b18d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x68b180u); RC_RETCHK(ebx, 0x68b180u); RC_RETCHK(ebp, 0x68b180u); RC_RETCHK(esi, 0x68b180u); RC_RETCHK(edi, 0x68b180u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void __attribute__((hot)) f_68b190(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16963);
  /* 68b190 mov ecx, dword ptr [ecx + 0x1c] */ ecx = LD32((uint32_t)(ecx + 0x1cu));
  /* 68b193 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 68b195 jmp dword ptr [eax + 0x2c] */ { uint32_t t = LD32((uint32_t)(eax + 0x2cu)); SYNC_OUT; rc_jmp(c, t, 0x68b195u); return; }
}

void f_68b1a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16964);
  /* 68b1a0 mov eax, dword ptr [ecx + 0x1c] */ eax = LD32((uint32_t)(ecx + 0x1cu));
  /* 68b1a3 mov eax, dword ptr [eax + 0xc] */ eax = LD32((uint32_t)(eax + 0xcu));
  /* 68b1a6 shr eax, 9 */ { uint32_t a = eax, n = 0x9u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 68b1a9 and eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 68b1ac ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x68b1a0u); RC_RETCHK(edx, 0x68b1a0u); RC_RETCHK(ebx, 0x68b1a0u); RC_RETCHK(ebp, 0x68b1a0u); RC_RETCHK(esi, 0x68b1a0u); RC_RETCHK(edi, 0x68b1a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68b1b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16965);
  /* 68b1b0 mov eax, dword ptr [ecx + 0x1c] */ eax = LD32((uint32_t)(ecx + 0x1cu));
  /* 68b1b3 mov cl, byte ptr [esp + 4] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x4u))) & 0xffu) << 0);
  /* 68b1b7 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68b1b9 mov ecx, dword ptr [eax + 0xc] */ ecx = LD32((uint32_t)(eax + 0xcu));
  /* 68b1bc je 0x68b1ca */ if (zf) { goto L_68b1ca; }
  /* 68b1be or ecx, 0x200 */ { uint32_t a = ecx, b = 0x200u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 68b1c4 mov dword ptr [eax + 0xc], ecx */ ST32((uint32_t)(eax + 0xcu), ecx);
  /* 68b1c7 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x68b1b0u); RC_RETCHK(ebx, 0x68b1b0u); RC_RETCHK(ebp, 0x68b1b0u); RC_RETCHK(esi, 0x68b1b0u); RC_RETCHK(edi, 0x68b1b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
L_68b1ca:
  /* 68b1ca and ecx, 0xfffffdff */ { uint32_t a = ecx, b = 0xfffffdffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 68b1d0 mov dword ptr [eax + 0xc], ecx */ ST32((uint32_t)(eax + 0xcu), ecx);
  /* 68b1d3 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x68b1b0u); RC_RETCHK(ebx, 0x68b1b0u); RC_RETCHK(ebp, 0x68b1b0u); RC_RETCHK(esi, 0x68b1b0u); RC_RETCHK(edi, 0x68b1b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_68b1e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16966);
  /* 68b1e0 mov eax, dword ptr [ecx + 0x1c] */ eax = LD32((uint32_t)(ecx + 0x1cu));
  /* 68b1e3 mov eax, dword ptr [eax + 0xc] */ eax = LD32((uint32_t)(eax + 0xcu));
  /* 68b1e6 shr eax, 0xa */ { uint32_t a = eax, n = 0xau & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 68b1e9 and eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 68b1ec ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x68b1e0u); RC_RETCHK(edx, 0x68b1e0u); RC_RETCHK(ebx, 0x68b1e0u); RC_RETCHK(ebp, 0x68b1e0u); RC_RETCHK(esi, 0x68b1e0u); RC_RETCHK(edi, 0x68b1e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68b1f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16967);
  /* 68b1f0 mov eax, dword ptr [ecx + 0x1c] */ eax = LD32((uint32_t)(ecx + 0x1cu));
  /* 68b1f3 mov cl, byte ptr [esp + 4] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x4u))) & 0xffu) << 0);
  /* 68b1f7 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68b1f9 mov ecx, dword ptr [eax + 0xc] */ ecx = LD32((uint32_t)(eax + 0xcu));
  /* 68b1fc je 0x68b20a */ if (zf) { goto L_68b20a; }
  /* 68b1fe or ecx, 0x400 */ { uint32_t a = ecx, b = 0x400u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 68b204 mov dword ptr [eax + 0xc], ecx */ ST32((uint32_t)(eax + 0xcu), ecx);
  /* 68b207 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x68b1f0u); RC_RETCHK(ebx, 0x68b1f0u); RC_RETCHK(ebp, 0x68b1f0u); RC_RETCHK(esi, 0x68b1f0u); RC_RETCHK(edi, 0x68b1f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
L_68b20a:
  /* 68b20a and ecx, 0xfffffbff */ { uint32_t a = ecx, b = 0xfffffbffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 68b210 mov dword ptr [eax + 0xc], ecx */ ST32((uint32_t)(eax + 0xcu), ecx);
  /* 68b213 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x68b1f0u); RC_RETCHK(ebx, 0x68b1f0u); RC_RETCHK(ebp, 0x68b1f0u); RC_RETCHK(esi, 0x68b1f0u); RC_RETCHK(edi, 0x68b1f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_68b220(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16968);
  /* 68b220 mov eax, dword ptr [ecx + 0x1c] */ eax = LD32((uint32_t)(ecx + 0x1cu));
  /* 68b223 mov eax, dword ptr [eax + 0xc] */ eax = LD32((uint32_t)(eax + 0xcu));
  /* 68b226 shr eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 68b229 and eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 68b22c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x68b220u); RC_RETCHK(edx, 0x68b220u); RC_RETCHK(ebx, 0x68b220u); RC_RETCHK(ebp, 0x68b220u); RC_RETCHK(esi, 0x68b220u); RC_RETCHK(edi, 0x68b220u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68b230(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16969);
  /* 68b230 mov ecx, dword ptr [ecx + 0x1c] */ ecx = LD32((uint32_t)(ecx + 0x1cu));
  /* 68b233 jmp 0x4bd060 */ SYNC_OUT; rc_tail(c, 0x4bd060u); return;
}

void __attribute__((hot)) f_68b240(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16970);
  /* 68b240 mov ecx, dword ptr [ecx + 0x1c] */ ecx = LD32((uint32_t)(ecx + 0x1cu));
  /* 68b243 mov eax, dword ptr [ecx + 0xc] */ eax = LD32((uint32_t)(ecx + 0xcu));
  /* 68b246 mov ecx, eax */ ecx = eax;
  /* 68b248 shr ecx, 5 */ { uint32_t a = ecx, n = 0x5u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 68b24b test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68b24e jne 0x68b25a */ if (!zf) { goto L_68b25a; }
  /* 68b250 shr eax, 6 */ { uint32_t a = eax, n = 0x6u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 68b253 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68b255 jne 0x68b25a */ if (!zf) { goto L_68b25a; }
  /* 68b257 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 68b259 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x68b240u); RC_RETCHK(ebx, 0x68b240u); RC_RETCHK(ebp, 0x68b240u); RC_RETCHK(esi, 0x68b240u); RC_RETCHK(edi, 0x68b240u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
L_68b25a:
  /* 68b25a mov eax, 1 */ eax = 0x1u;
  /* 68b25f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x68b240u); RC_RETCHK(ebx, 0x68b240u); RC_RETCHK(ebp, 0x68b240u); RC_RETCHK(esi, 0x68b240u); RC_RETCHK(edi, 0x68b240u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_68b260(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16971);
  /* 68b260 mov ecx, dword ptr [ecx + 0x1c] */ ecx = LD32((uint32_t)(ecx + 0x1cu));
  /* 68b263 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 68b267 add ecx, 0x5c */ { uint32_t a = ecx, b = 0x5cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 68b26a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68b26b mov esi, dword ptr [ecx] */ esi = LD32((uint32_t)(ecx));
  /* 68b26d mov edx, eax */ edx = eax;
  /* 68b26f mov dword ptr [edx], esi */ ST32((uint32_t)(edx), esi);
  /* 68b271 mov esi, dword ptr [ecx + 4] */ esi = LD32((uint32_t)(ecx + 0x4u));
  /* 68b274 mov dword ptr [edx + 4], esi */ ST32((uint32_t)(edx + 0x4u), esi);
  /* 68b277 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 68b27a mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 68b27d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68b27e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x68b260u); RC_RETCHK(ebp, 0x68b260u); RC_RETCHK(esi, 0x68b260u); RC_RETCHK(edi, 0x68b260u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_68b290(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16972);
  /* 68b290 mov eax, dword ptr [ecx + 0x1c] */ eax = LD32((uint32_t)(ecx + 0x1cu));
  /* 68b293 mov eax, dword ptr [eax + 0xc] */ eax = LD32((uint32_t)(eax + 0xcu));
  /* 68b296 shr eax, 5 */ { uint32_t a = eax, n = 0x5u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 68b299 and eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 68b29c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x68b290u); RC_RETCHK(edx, 0x68b290u); RC_RETCHK(ebx, 0x68b290u); RC_RETCHK(ebp, 0x68b290u); RC_RETCHK(esi, 0x68b290u); RC_RETCHK(edi, 0x68b290u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68b2a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16973);
  /* 68b2a0 mov eax, 0x193 */ eax = 0x193u;
  /* 68b2a5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x68b2a0u); RC_RETCHK(edx, 0x68b2a0u); RC_RETCHK(ebx, 0x68b2a0u); RC_RETCHK(ebp, 0x68b2a0u); RC_RETCHK(esi, 0x68b2a0u); RC_RETCHK(edi, 0x68b2a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68b2b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16974);
  /* 68b2b0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 68b2b4 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68b2b6 jne 0x68b2bc */ if (!zf) { goto L_68b2bc; }
  /* 68b2b8 mov byte ptr [ecx + 0x2c], 0 */ ST8((uint32_t)(ecx + 0x2cu), 0x0u);
L_68b2bc:
  /* 68b2bc ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x68b2b0u); RC_RETCHK(edx, 0x68b2b0u); RC_RETCHK(ebx, 0x68b2b0u); RC_RETCHK(ebp, 0x68b2b0u); RC_RETCHK(esi, 0x68b2b0u); RC_RETCHK(edi, 0x68b2b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68b2c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16975);
  /* 68b2c0 mov al, byte ptr [esp + 4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x4u))) & 0xffu) << 0);
  /* 68b2c4 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68b2c6 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 68b2c9 mov byte ptr [ecx + 0x2c], al */ ST8((uint32_t)(ecx + 0x2cu), (eax & 0xffu));
  /* 68b2cc ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x68b2c0u); RC_RETCHK(edx, 0x68b2c0u); RC_RETCHK(ebx, 0x68b2c0u); RC_RETCHK(ebp, 0x68b2c0u); RC_RETCHK(esi, 0x68b2c0u); RC_RETCHK(edi, 0x68b2c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68b2d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16976);
  /* 68b2d0 jmp 0x6bd3e0 */ SYNC_OUT; rc_tail(c, 0x6bd3e0u); return;
}

void f_68b2e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16977);
  /* 68b2e0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68b2e1 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 68b2e5 call 0x6016c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x68b2eau); f_6016c0(c); RC_CHECKRET(0x68b2eau, 0x6016c0u, 0x68b2eau); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 68b2ea mov esi, eax */ esi = eax;
  /* 68b2ec mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 68b2ee mov ecx, esi */ ecx = esi;
  /* 68b2f0 call dword ptr [eax + 0x128] */ { uint32_t t = LD32((uint32_t)(eax + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x68b2f6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 68b2f6 mov ecx, dword ptr [eax + 0x174] */ ecx = LD32((uint32_t)(eax + 0x174u));
  /* 68b2fc test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68b2fe je 0x68b313 */ if (zf) { goto L_68b313; }
  /* 68b300 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 68b302 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68b304 mov ecx, esi */ ecx = esi;
  /* 68b306 call dword ptr [edx + 0x128] */ { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x68b30cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 68b30c mov ecx, eax */ ecx = eax;
  /* 68b30e call 0x4f10f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(edi)); if (RC_ON(6800)) { c->esp -= 4; ST32(c->esp, 0x68b313u); f_4f10f0(c); RC_CHECKRET(0x68b313u, 0x4f10f0u, 0x68b313u); } else rc_native(c, 0x4f10f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
L_68b313:
  /* 68b313 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68b314 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x68b2e0u); RC_RETCHK(ebp, 0x68b2e0u); RC_RETCHK(esi, 0x68b2e0u); RC_RETCHK(edi, 0x68b2e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68b320(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16978);
  /* 68b320 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68b321 mov esi, ecx */ esi = ecx;
  /* 68b323 lea ecx, [esi + 0x1c] */ ecx = (uint32_t)(esi + 0x1cu);
  /* 68b326 call 0x50db60 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7536)) { c->esp -= 4; ST32(c->esp, 0x68b32bu); fi_50db60(c); RC_CHECKRET(0x68b32bu, 0x50db60u, 0x68b32bu); } else rc_native(c, 0x50db60u); SYNC_IN_SEL(esp = c->esp);
  /* 68b32b mov ecx, esi */ ecx = esi;
  /* 68b32d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68b32e jmp 0x6d6f80 */ SYNC_OUT; rc_tail(c, 0x6d6f80u); return;
}

void f_68b340(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16979);
  /* 68b340 mov eax, 0x187 */ eax = 0x187u;
  /* 68b345 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x68b340u); RC_RETCHK(edx, 0x68b340u); RC_RETCHK(ebx, 0x68b340u); RC_RETCHK(ebp, 0x68b340u); RC_RETCHK(esi, 0x68b340u); RC_RETCHK(edi, 0x68b340u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68b350(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16980);
  /* 68b350 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 68b354 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68b355 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68b356 mov esi, ecx */ esi = ecx;
  /* 68b358 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x68b35du); fi_6bd970(c); RC_CHECKRET(0x68b35du, 0x6bd970u, 0x68b35du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 68b35d mov dword ptr [esi], 0x873a18 */ ST32((uint32_t)(esi), 0x873a18u);
  /* 68b363 mov eax, esi */ eax = esi;
  /* 68b365 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68b366 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x68b350u); RC_RETCHK(ebx, 0x68b350u); RC_RETCHK(ebp, 0x68b350u); RC_RETCHK(esi, 0x68b350u); RC_RETCHK(edi, 0x68b350u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_68b370(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16981);
  /* 68b370 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_68b380(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16982);
  /* 68b380 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_68b390(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16983);
  /* 68b390 mov eax, 0x185 */ eax = 0x185u;
  /* 68b395 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x68b390u); RC_RETCHK(edx, 0x68b390u); RC_RETCHK(ebx, 0x68b390u); RC_RETCHK(ebp, 0x68b390u); RC_RETCHK(esi, 0x68b390u); RC_RETCHK(edi, 0x68b390u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68b3a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16984);
  /* 68b3a0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 68b3a4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68b3a5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68b3a6 mov esi, ecx */ esi = ecx;
  /* 68b3a8 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x68b3adu); fi_6bd970(c); RC_CHECKRET(0x68b3adu, 0x6bd970u, 0x68b3adu); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 68b3ad mov dword ptr [esi], 0x873a60 */ ST32((uint32_t)(esi), 0x873a60u);
  /* 68b3b3 mov eax, esi */ eax = esi;
  /* 68b3b5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68b3b6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x68b3a0u); RC_RETCHK(ebx, 0x68b3a0u); RC_RETCHK(ebp, 0x68b3a0u); RC_RETCHK(esi, 0x68b3a0u); RC_RETCHK(edi, 0x68b3a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_68b3c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16985);
  /* 68b3c0 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_68b3d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16986);
  /* 68b3d0 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_68b3e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16987);
  /* 68b3e0 mov eax, 0x186 */ eax = 0x186u;
  /* 68b3e5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x68b3e0u); RC_RETCHK(edx, 0x68b3e0u); RC_RETCHK(ebx, 0x68b3e0u); RC_RETCHK(ebp, 0x68b3e0u); RC_RETCHK(esi, 0x68b3e0u); RC_RETCHK(edi, 0x68b3e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68b3f0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16988);
  /* 68b3f0 fld dword ptr [ecx + 0x50] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x50u)));
  /* 68b3f3 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 68b3f7 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 68b3fd sub esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68b400 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68b401 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 68b403 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68b406 jne 0x68b4fa */ if (!zf) { goto L_68b4fa; }
  /* 68b40c fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 68b412 fld dword ptr [ecx + 0x50] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x50u)));
  /* 68b415 fucompp  */ FCMP(s1, s0); ; ;
  /* 68b417 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 68b419 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68b41c jp 0x68b43e */ if (pf) { goto L_68b43e; }
  /* 68b41e mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 68b422 add ecx, 0x44 */ { uint32_t a = ecx, b = 0x44u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 68b425 mov esi, dword ptr [ecx] */ esi = LD32((uint32_t)(ecx));
  /* 68b427 mov edx, eax */ edx = eax;
  /* 68b429 mov dword ptr [edx], esi */ ST32((uint32_t)(edx), esi);
  /* 68b42b mov esi, dword ptr [ecx + 4] */ esi = LD32((uint32_t)(ecx + 0x4u));
  /* 68b42e mov dword ptr [edx + 4], esi */ ST32((uint32_t)(edx + 0x4u), esi);
  /* 68b431 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 68b434 mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 68b437 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68b438 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68b43b ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x68b3f0u); RC_RETCHK(ebp, 0x68b3f0u); RC_RETCHK(esi, 0x68b3f0u); RC_RETCHK(edi, 0x68b3f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_68b43e:
  /* 68b43e fld dword ptr [edx] */ s0 = ((rc_ff)LDF32((uint32_t)(edx)));
  /* 68b440 fsub dword ptr [ecx + 0x44] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(ecx + 0x44u));
  /* 68b443 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s0); ;
  /* 68b447 fld dword ptr [edx + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(edx + 0x4u)));
  /* 68b44a fsub dword ptr [ecx + 0x48] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(ecx + 0x48u));
  /* 68b44d fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 68b451 fld dword ptr [edx + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(edx + 0x8u)));
  /* 68b454 fsub dword ptr [ecx + 0x4c] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(ecx + 0x4cu));
  /* 68b457 fst dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0);
  /* 68b45b fmul dword ptr [esp + 0xc] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 68b45f fld dword ptr [esp + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 68b463 fmul dword ptr [esp + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x4u));
  /* 68b467 faddp st(1) */ s0 = s0 + s1; ;
  /* 68b469 fld dword ptr [esp + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 68b46d fmul dword ptr [esp + 8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 68b471 faddp st(1) */ s0 = s0 + s1; ;
  /* 68b473 fst dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s0);
  /* 68b477 fld dword ptr [ecx + 0x50] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x50u)));
  /* 68b47a fld st(0) */ s2 = (s1);
  /* 68b47c fmul st(1) */ s2 = s2 * s1;
  /* 68b47e fxch st(1) */ { f80 t = s2; s2 = s1; s1 = t; }
  /* 68b480 fxch st(2) */ { f80 t = s2; s2 = s0; s0 = t; }
  /* 68b482 fcompp  */ FCMP(s2, s1); ; ;
  /* 68b484 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 68b486 fstp st(0) */ s0 = s0; ;
  /* 68b488 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68b48b jne 0x68b4fa */ if (!zf) { goto L_68b4fa; }
  /* 68b48d fld dword ptr [ecx + 0x50] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x50u)));
  /* 68b490 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 68b494 fld dword ptr [esp + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 68b498 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68b499 fmul st(1) */ s1 = s1 * s0;
  /* 68b49b fld dword ptr [esp + 4] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 68b49f fmul st(2) */ s2 = s2 * s0;
  /* 68b4a1 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s2); ;
  /* 68b4a5 fld dword ptr [esp + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 68b4a9 fmul st(2) */ s2 = s2 * s0;
  /* 68b4ab fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s2); ;
  /* 68b4af fld dword ptr [esp + 0x20] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 68b4b3 fsqrt  */ s2 = rc_fsqrt(s2);
  /* 68b4b5 fdivr dword ptr [0x86f840] */ s2 = (rc_ff)LDF32((uint32_t)(0x86f840u)) / s2;
  /* 68b4bb fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s2); ;
  /* 68b4bf fmul dword ptr [esp + 0x20] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 68b4c3 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s1); ;
  /* 68b4c6 fstp st(0) */ s0 = s0; ;
  /* 68b4c8 fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 68b4cc fmul dword ptr [esp + 0x20] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 68b4d0 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s0); ;
  /* 68b4d4 fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 68b4d8 fmul dword ptr [esp + 0x20] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 68b4dc fadd dword ptr [ecx + 0x4c] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(ecx + 0x4cu));
  /* 68b4df fld dword ptr [esp + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 68b4e3 fadd dword ptr [ecx + 0x48] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(ecx + 0x48u));
  /* 68b4e6 fld dword ptr [esp] */ s2 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 68b4e9 fadd dword ptr [ecx + 0x44] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(ecx + 0x44u));
  /* 68b4ec fstp dword ptr [eax] */ STF32((uint32_t)(eax), s2); ;
  /* 68b4ee fstp dword ptr [eax + 4] */ STF32((uint32_t)(eax + 0x4u), s1); ;
  /* 68b4f1 fstp dword ptr [eax + 8] */ STF32((uint32_t)(eax + 0x8u), s0); ;
  /* 68b4f4 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68b4f7 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x68b3f0u); RC_RETCHK(ebp, 0x68b3f0u); RC_RETCHK(esi, 0x68b3f0u); RC_RETCHK(edi, 0x68b3f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_68b4fa:
  /* 68b4fa mov esi, dword ptr [edx] */ esi = LD32((uint32_t)(edx));
  /* 68b4fc mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 68b500 mov ecx, eax */ ecx = eax;
  /* 68b502 mov dword ptr [ecx], esi */ ST32((uint32_t)(ecx), esi);
  /* 68b504 mov esi, dword ptr [edx + 4] */ esi = LD32((uint32_t)(edx + 0x4u));
  /* 68b507 mov dword ptr [ecx + 4], esi */ ST32((uint32_t)(ecx + 0x4u), esi);
  /* 68b50a mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 68b50d mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 68b510 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68b511 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68b514 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x68b3f0u); RC_RETCHK(ebp, 0x68b3f0u); RC_RETCHK(esi, 0x68b3f0u); RC_RETCHK(edi, 0x68b3f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_68b520(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16989);
  /* 68b520 fld dword ptr [ecx + 0x50] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x50u)));
  /* 68b523 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 68b529 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 68b52b test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68b52e jne 0x68b572 */ if (!zf) { goto L_68b572; }
  /* 68b530 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 68b534 fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 68b536 fsub dword ptr [ecx + 0x44] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(ecx + 0x44u));
  /* 68b539 fld dword ptr [eax + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 68b53c fsub dword ptr [ecx + 0x48] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(ecx + 0x48u));
  /* 68b53f fld dword ptr [eax + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 68b542 fsub dword ptr [ecx + 0x4c] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(ecx + 0x4cu));
  /* 68b545 fld dword ptr [ecx + 0x50] */ s3 = ((rc_ff)LDF32((uint32_t)(ecx + 0x50u)));
  /* 68b548 fld st(1) */ s4 = (s2);
  /* 68b54a fmul st(2) */ s4 = s4 * s2;
  /* 68b54c fld st(4) */ s5 = (s0);
  /* 68b54e fmul st(5) */ s5 = s5 * s0;
  /* 68b550 faddp st(1) */ s4 = s4 + s5; ;
  /* 68b552 fld st(3) */ s5 = (s1);
  /* 68b554 fmul st(4) */ s5 = s5 * s1;
  /* 68b556 faddp st(1) */ s4 = s4 + s5; ;
  /* 68b558 fld st(1) */ s5 = (s3);
  /* 68b55a fmul st(2) */ s5 = s5 * s3;
  /* 68b55c fcompp  */ FCMP(s5, s4); ; ;
  /* 68b55e fstp st(0) */ s3 = s3; ;
  /* 68b560 fstp st(0) */ s2 = s2; ;
  /* 68b562 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 68b564 fstp st(0) */ s1 = s1; ;
  /* 68b566 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68b569 fstp st(0) */ s0 = s0; ;
  /* 68b56b jp 0x68b572 */ if (pf) { goto L_68b572; }
  /* 68b56d xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 68b56f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x68b520u); RC_RETCHK(edx, 0x68b520u); RC_RETCHK(ebx, 0x68b520u); RC_RETCHK(ebp, 0x68b520u); RC_RETCHK(esi, 0x68b520u); RC_RETCHK(edi, 0x68b520u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_68b572:
  /* 68b572 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 68b574 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x68b520u); RC_RETCHK(edx, 0x68b520u); RC_RETCHK(ebx, 0x68b520u); RC_RETCHK(ebp, 0x68b520u); RC_RETCHK(esi, 0x68b520u); RC_RETCHK(edi, 0x68b520u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68b580(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16990);
  /* 68b580 mov al, byte ptr [esp + 4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x4u))) & 0xffu) << 0);
  /* 68b584 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68b586 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 68b589 mov byte ptr [ecx + 0x57], al */ ST8((uint32_t)(ecx + 0x57u), (eax & 0xffu));
  /* 68b58c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x68b580u); RC_RETCHK(edx, 0x68b580u); RC_RETCHK(ebx, 0x68b580u); RC_RETCHK(ebp, 0x68b580u); RC_RETCHK(esi, 0x68b580u); RC_RETCHK(edi, 0x68b580u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_68b590(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16991);
  /* 68b590 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 68b594 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68b595 mov esi, ecx */ esi = ecx;
  /* 68b597 mov dword ptr [esi + 0x34], eax */ ST32((uint32_t)(esi + 0x34u), eax);
  /* 68b59a mov byte ptr [esi + 0x5b], 1 */ ST8((uint32_t)(esi + 0x5bu), 0x1u);
  /* 68b59e fld dword ptr [esi + 0x34] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x34u)));
  /* 68b5a1 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 68b5a7 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 68b5a9 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68b5ac jp 0x68b5d3 */ if (pf) { goto L_68b5d3; }
  /* 68b5ae push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68b5b0 push 0x937d44 */ { uint32_t v = 0x937d44u; esp -= 4; ST32(esp, v); }
  /* 68b5b5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68b5b6 mov byte ptr [esi + 0x5b], 0 */ ST8((uint32_t)(esi + 0x5bu), 0x0u);
  /* 68b5ba mov ecx, dword ptr [0x96c1fc] */ ecx = LD32((uint32_t)(0x96c1fcu));
  /* 68b5c0 mov eax, esp */ eax = esp;
  /* 68b5c2 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 68b5c4 lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 68b5c7 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 68b5cb call 0x6cdf10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18772)) { c->esp -= 4; ST32(c->esp, 0x68b5d0u); f_6cdf10(c); RC_CHECKRET(0x68b5d0u, 0x6cdf10u, 0x68b5d0u); } else rc_native(c, 0x6cdf10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 1, 0x68b5cbu); s0 = ST(0); FPOP(); }
  /* 68b5d0 fstp dword ptr [esi + 0x34] */ STF32((uint32_t)(esi + 0x34u), s0); ;
L_68b5d3:
  /* 68b5d3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68b5d4 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x68b590u); RC_RETCHK(esi, 0x68b590u); RC_RETCHK(edi, 0x68b590u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_68b5e0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16992);
  /* 68b5e0 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 68b5e4 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 68b5ea fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 68b5ec test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68b5ef jp 0x68b613 */ if (pf) { goto L_68b613; }
  /* 68b5f1 mov edx, dword ptr [0x96c18c] */ edx = LD32((uint32_t)(0x96c18cu));
  /* 68b5f7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68b5f9 push 0x937d48 */ { uint32_t v = 0x937d48u; esp -= 4; ST32(esp, v); }
  /* 68b5fe push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68b5ff mov eax, esp */ eax = esp;
  /* 68b601 add ecx, 0x10 */ { uint32_t a = ecx, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 68b604 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 68b608 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 68b60a call 0x6cdf10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18772)) { c->esp -= 4; ST32(c->esp, 0x68b60fu); f_6cdf10(c); RC_CHECKRET(0x68b60fu, 0x6cdf10u, 0x68b60fu); } else rc_native(c, 0x6cdf10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 1, 0x68b60au); s0 = ST(0); FPOP(); }
  /* 68b60f fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s0); ;
L_68b613:
  /* 68b613 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 68b617 fcomp dword ptr [0x87e6f0] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x87e6f0u))); ;
  /* 68b61d fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 68b61f test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68b622 jp 0x68b62d */ if (pf) { goto L_68b62d; }
  /* 68b624 fld dword ptr [0x87e6f0] */ s0 = ((rc_ff)LDF32((uint32_t)(0x87e6f0u)));
  /* 68b62a ret 4 */ FPUSH(s0); c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x68b5e0u); RC_RETCHK(esi, 0x68b5e0u); RC_RETCHK(edi, 0x68b5e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_68b62d:
  /* 68b62d fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 68b631 ret 4 */ FPUSH(s0); c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x68b5e0u); RC_RETCHK(esi, 0x68b5e0u); RC_RETCHK(edi, 0x68b5e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68b640(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16993);
  /* 68b640 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 68b644 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68b645 mov esi, ecx */ esi = ecx;
  /* 68b647 mov dword ptr [esi + 0x38], eax */ ST32((uint32_t)(esi + 0x38u), eax);
  /* 68b64a mov byte ptr [esi + 0x5c], 1 */ ST8((uint32_t)(esi + 0x5cu), 0x1u);
  /* 68b64e fld dword ptr [esi + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x38u)));
  /* 68b651 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 68b657 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 68b659 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68b65c jp 0x68b683 */ if (pf) { goto L_68b683; }
  /* 68b65e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68b660 push 0x937d48 */ { uint32_t v = 0x937d48u; esp -= 4; ST32(esp, v); }
  /* 68b665 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68b666 mov byte ptr [esi + 0x5c], 0 */ ST8((uint32_t)(esi + 0x5cu), 0x0u);
  /* 68b66a mov ecx, dword ptr [0x96c18c] */ ecx = LD32((uint32_t)(0x96c18cu));
  /* 68b670 mov eax, esp */ eax = esp;
  /* 68b672 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 68b674 lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 68b677 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 68b67b call 0x6cdf10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18772)) { c->esp -= 4; ST32(c->esp, 0x68b680u); f_6cdf10(c); RC_CHECKRET(0x68b680u, 0x6cdf10u, 0x68b680u); } else rc_native(c, 0x6cdf10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 1, 0x68b67bu); s0 = ST(0); FPOP(); }
  /* 68b680 fstp dword ptr [esi + 0x38] */ STF32((uint32_t)(esi + 0x38u), s0); ;
L_68b683:
  /* 68b683 fld dword ptr [esi + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x38u)));
  /* 68b686 fcomp dword ptr [0x87e6f0] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x87e6f0u))); ;
  /* 68b68c fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 68b68e test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68b691 jp 0x68b69a */ if (pf) { goto L_68b69a; }
  /* 68b693 mov dword ptr [esi + 0x38], 0x3e800000 */ ST32((uint32_t)(esi + 0x38u), 0x3e800000u);
L_68b69a:
  /* 68b69a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68b69b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x68b640u); RC_RETCHK(esi, 0x68b640u); RC_RETCHK(edi, 0x68b640u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68b6a0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16994);
  /* 68b6a0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68b6a1 mov esi, ecx */ esi = ecx;
  /* 68b6a3 mov al, byte ptr [esi + 0x5b] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x5bu))) & 0xffu) << 0);
  /* 68b6a6 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68b6a8 jne 0x68b6b4 */ if (!zf) { goto L_68b6b4; }
  /* 68b6aa push 0xbf800000 */ { uint32_t v = 0xbf800000u; esp -= 4; ST32(esp, v); }
  /* 68b6af call 0x68b590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16991)) { c->esp -= 4; ST32(c->esp, 0x68b6b4u); f_68b590(c); RC_CHECKRET(0x68b6b4u, 0x68b590u, 0x68b6b4u); } else rc_native(c, 0x68b590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x68b6afu); }
L_68b6b4:
  /* 68b6b4 fld dword ptr [esi + 0x34] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x34u)));
  /* 68b6b7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68b6b8 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x68b6a0u); RC_RETCHK(esi, 0x68b6a0u); RC_RETCHK(edi, 0x68b6a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68b6c0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16995);
  /* 68b6c0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68b6c1 mov esi, ecx */ esi = ecx;
  /* 68b6c3 mov al, byte ptr [esi + 0x5c] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x5cu))) & 0xffu) << 0);
  /* 68b6c6 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68b6c8 jne 0x68b6d4 */ if (!zf) { goto L_68b6d4; }
  /* 68b6ca push 0xbf800000 */ { uint32_t v = 0xbf800000u; esp -= 4; ST32(esp, v); }
  /* 68b6cf call 0x68b640 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16993)) { c->esp -= 4; ST32(c->esp, 0x68b6d4u); f_68b640(c); RC_CHECKRET(0x68b6d4u, 0x68b640u, 0x68b6d4u); } else rc_native(c, 0x68b640u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x68b6cfu); }
L_68b6d4:
  /* 68b6d4 fld dword ptr [esi + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x38u)));
  /* 68b6d7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68b6d8 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x68b6c0u); RC_RETCHK(esi, 0x68b6c0u); RC_RETCHK(edi, 0x68b6c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_68b6e0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16996);
  /* 68b6e0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 68b6e4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68b6e5 mov esi, ecx */ esi = ecx;
  /* 68b6e7 mov dword ptr [esi + 0x3c], eax */ ST32((uint32_t)(esi + 0x3cu), eax);
  /* 68b6ea mov byte ptr [esi + 0x5d], 1 */ ST8((uint32_t)(esi + 0x5du), 0x1u);
  /* 68b6ee fld dword ptr [esi + 0x3c] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x3cu)));
  /* 68b6f1 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 68b6f7 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 68b6f9 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68b6fc jp 0x68b723 */ if (pf) { goto L_68b723; }
  /* 68b6fe push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68b700 push 0x96be40 */ { uint32_t v = 0x96be40u; esp -= 4; ST32(esp, v); }
  /* 68b705 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68b706 mov byte ptr [esi + 0x5d], 0 */ ST8((uint32_t)(esi + 0x5du), 0x0u);
  /* 68b70a mov ecx, dword ptr [0x96c1b8] */ ecx = LD32((uint32_t)(0x96c1b8u));
  /* 68b710 mov eax, esp */ eax = esp;
  /* 68b712 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 68b714 lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 68b717 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 68b71b call 0x6cdf10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18772)) { c->esp -= 4; ST32(c->esp, 0x68b720u); f_6cdf10(c); RC_CHECKRET(0x68b720u, 0x6cdf10u, 0x68b720u); } else rc_native(c, 0x6cdf10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 1, 0x68b71bu); s0 = ST(0); FPOP(); }
  /* 68b720 fstp dword ptr [esi + 0x3c] */ STF32((uint32_t)(esi + 0x3cu), s0); ;
L_68b723:
  /* 68b723 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68b724 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x68b6e0u); RC_RETCHK(esi, 0x68b6e0u); RC_RETCHK(edi, 0x68b6e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68b730(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16997);
  /* 68b730 fld dword ptr [ecx + 0x3c] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x3cu)));
  /* 68b733 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x68b730u); RC_RETCHK(ecx, 0x68b730u); RC_RETCHK(edx, 0x68b730u); RC_RETCHK(ebx, 0x68b730u); RC_RETCHK(ebp, 0x68b730u); RC_RETCHK(esi, 0x68b730u); RC_RETCHK(edi, 0x68b730u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68b740(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16998);
  /* 68b740 mov al, byte ptr [esp + 4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x4u))) & 0xffu) << 0);
  /* 68b744 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68b746 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 68b749 mov byte ptr [ecx + 0x56], al */ ST8((uint32_t)(ecx + 0x56u), (eax & 0xffu));
  /* 68b74c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x68b740u); RC_RETCHK(edx, 0x68b740u); RC_RETCHK(ebx, 0x68b740u); RC_RETCHK(ebp, 0x68b740u); RC_RETCHK(esi, 0x68b740u); RC_RETCHK(edi, 0x68b740u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68b750(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16999);
  /* 68b750 mov al, byte ptr [esp + 4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x4u))) & 0xffu) << 0);
  /* 68b754 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68b756 setne dl */ edx = (edx & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 68b759 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68b75b mov byte ptr [ecx + 0x54], dl */ ST8((uint32_t)(ecx + 0x54u), (edx & 0xffu));
  /* 68b75e je 0x68b764 */ if (zf) { goto L_68b764; }
  /* 68b760 mov byte ptr [ecx + 0x55], 1 */ ST8((uint32_t)(ecx + 0x55u), 0x1u);
L_68b764:
  /* 68b764 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x68b750u); RC_RETCHK(ebx, 0x68b750u); RC_RETCHK(ebp, 0x68b750u); RC_RETCHK(esi, 0x68b750u); RC_RETCHK(edi, 0x68b750u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_68b770(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17000);
  /* 68b770 mov al, byte ptr [esp + 4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x4u))) & 0xffu) << 0);
  /* 68b774 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68b776 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 68b779 mov byte ptr [ecx + 0x5f], al */ ST8((uint32_t)(ecx + 0x5fu), (eax & 0xffu));
  /* 68b77c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x68b770u); RC_RETCHK(edx, 0x68b770u); RC_RETCHK(ebx, 0x68b770u); RC_RETCHK(ebp, 0x68b770u); RC_RETCHK(esi, 0x68b770u); RC_RETCHK(edi, 0x68b770u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68b780(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17001);
  /* 68b780 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68b781 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 68b785 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68b786 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68b787 mov esi, ecx */ esi = ecx;
  /* 68b789 call 0x6bd3e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18361)) { c->esp -= 4; ST32(c->esp, 0x68b78eu); fi_6bd3e0(c); RC_CHECKRET(0x68b78eu, 0x6bd3e0u, 0x68b78eu); } else rc_native(c, 0x6bd3e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 68b78e mov edx, dword ptr [0x96c434] */ edx = LD32((uint32_t)(0x96c434u));
  /* 68b794 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68b796 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 68b79a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68b79b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68b79c mov eax, esp */ eax = esp;
  /* 68b79e mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 68b7a6 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 68b7a8 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 68b7ab lea ecx, [eax + 0x50] */ ecx = (uint32_t)(eax + 0x50u);
  /* 68b7ae mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 68b7b2 call 0x6cdf50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18773)) { c->esp -= 4; ST32(c->esp, 0x68b7b7u); f_6cdf50(c); RC_CHECKRET(0x68b7b7u, 0x6cdf50u, 0x68b7b7u); } else rc_native(c, 0x6cdf50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 68b7b7 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 68b7bb push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68b7bd lea eax, [esp + 0x10] */ eax = (uint32_t)(esp + 0x10u);
  /* 68b7c1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68b7c2 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68b7c3 mov ecx, dword ptr [0x96c434] */ ecx = LD32((uint32_t)(0x96c434u));
  /* 68b7c9 mov eax, esp */ eax = esp;
  /* 68b7cb mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 68b7cd lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 68b7d0 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 68b7d4 call 0x6cdf50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18773)) { c->esp -= 4; ST32(c->esp, 0x68b7d9u); f_6cdf50(c); RC_CHECKRET(0x68b7d9u, 0x6cdf50u, 0x68b7d9u); } else rc_native(c, 0x6cdf50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 68b7d9 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68b7db je 0x68b7e1 */ if (zf) { goto L_68b7e1; }
  /* 68b7dd mov byte ptr [esi + 0x60], 1 */ ST8((uint32_t)(esi + 0x60u), 0x1u);
L_68b7e1:
  /* 68b7e1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68b7e2 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 68b7e3 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x68b780u); RC_RETCHK(esi, 0x68b780u); RC_RETCHK(edi, 0x68b780u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68b7f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17002);
  /* 68b7f0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 68b7f4 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 68b7f5 xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 68b7f7 cmp eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  goto L_68b7f9;
L_68b7f9:
  /* 68b7f9 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68b7fa mov esi, ecx */ esi = ecx;
  /* 68b7fc jne 0x68b832 */ if (!zf) { goto L_68b832; }
  /* 68b7fe mov dword ptr [esi + 0x1c], ebx */ ST32((uint32_t)(esi + 0x1cu), ebx);
  /* 68b801 mov ecx, dword ptr [0x96be7c] */ ecx = LD32((uint32_t)(0x96be7cu));
  /* 68b807 lea eax, [esi + 0x28] */ eax = (uint32_t)(esi + 0x28u);
  /* 68b80a mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 68b80c mov edx, dword ptr [0x96be80] */ edx = LD32((uint32_t)(0x96be80u));
  /* 68b812 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 68b815 mov ecx, dword ptr [0x96be84] */ ecx = LD32((uint32_t)(0x96be84u));
  /* 68b81b mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 68b81e mov byte ptr [esi + 0x58], bl */ ST8((uint32_t)(esi + 0x58u), (ebx & 0xffu));
  /* 68b821 mov byte ptr [esi + 0x5a], bl */ ST8((uint32_t)(esi + 0x5au), (ebx & 0xffu));
  /* 68b824 mov byte ptr [esi + 0x55], bl */ ST8((uint32_t)(esi + 0x55u), (ebx & 0xffu));
  /* 68b827 mov byte ptr [esi + 0x59], bl */ ST8((uint32_t)(esi + 0x59u), (ebx & 0xffu));
  /* 68b82a mov byte ptr [esi + 0x60], bl */ ST8((uint32_t)(esi + 0x60u), (ebx & 0xffu));
  /* 68b82d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68b82e pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 68b82f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x68b7f0u); RC_RETCHK(ebp, 0x68b7f0u); RC_RETCHK(esi, 0x68b7f0u); RC_RETCHK(edi, 0x68b7f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi); return;
L_68b832:
  /* 68b832 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 68b834 mov ecx, esi */ ecx = esi;
  /* 68b836 call dword ptr [edx + 0x38] */ { uint32_t t = LD32((uint32_t)(edx + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x68b839u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 68b839 mov dword ptr [esi + 0x50], 0xbf800000 */ ST32((uint32_t)(esi + 0x50u), 0xbf800000u);
  /* 68b840 mov byte ptr [esi + 0x5a], bl */ ST8((uint32_t)(esi + 0x5au), (ebx & 0xffu));
  /* 68b843 mov byte ptr [esi + 0x55], bl */ ST8((uint32_t)(esi + 0x55u), (ebx & 0xffu));
  /* 68b846 mov byte ptr [esi + 0x59], bl */ ST8((uint32_t)(esi + 0x59u), (ebx & 0xffu));
  /* 68b849 mov byte ptr [esi + 0x60], bl */ ST8((uint32_t)(esi + 0x60u), (ebx & 0xffu));
  /* 68b84c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68b84d pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 68b84e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x68b7f0u); RC_RETCHK(ebp, 0x68b7f0u); RC_RETCHK(esi, 0x68b7f0u); RC_RETCHK(edi, 0x68b7f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi); return;
}

void f_68b7f9(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17003);
  /* 68b7f9 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68b7fa mov esi, ecx */ esi = ecx;
  /* 68b7fc jne 0x68b832 */ if (!zf) { goto L_68b832; }
  /* 68b7fe mov dword ptr [esi + 0x1c], ebx */ ST32((uint32_t)(esi + 0x1cu), ebx);
  /* 68b801 mov ecx, dword ptr [0x96be7c] */ ecx = LD32((uint32_t)(0x96be7cu));
  /* 68b807 lea eax, [esi + 0x28] */ eax = (uint32_t)(esi + 0x28u);
  /* 68b80a mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 68b80c mov edx, dword ptr [0x96be80] */ edx = LD32((uint32_t)(0x96be80u));
  /* 68b812 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 68b815 mov ecx, dword ptr [0x96be84] */ ecx = LD32((uint32_t)(0x96be84u));
  /* 68b81b mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 68b81e mov byte ptr [esi + 0x58], bl */ ST8((uint32_t)(esi + 0x58u), (ebx & 0xffu));
  /* 68b821 mov byte ptr [esi + 0x5a], bl */ ST8((uint32_t)(esi + 0x5au), (ebx & 0xffu));
  /* 68b824 mov byte ptr [esi + 0x55], bl */ ST8((uint32_t)(esi + 0x55u), (ebx & 0xffu));
  /* 68b827 mov byte ptr [esi + 0x59], bl */ ST8((uint32_t)(esi + 0x59u), (ebx & 0xffu));
  /* 68b82a mov byte ptr [esi + 0x60], bl */ ST8((uint32_t)(esi + 0x60u), (ebx & 0xffu));
  /* 68b82d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68b82e pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 68b82f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x68b7f9u); RC_RETCHK(esi, 0x68b7f9u); RC_RETCHK(edi, 0x68b7f9u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi); return;
L_68b832:
  /* 68b832 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 68b834 mov ecx, esi */ ecx = esi;
  /* 68b836 call dword ptr [edx + 0x38] */ { uint32_t t = LD32((uint32_t)(edx + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x68b839u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 68b839 mov dword ptr [esi + 0x50], 0xbf800000 */ ST32((uint32_t)(esi + 0x50u), 0xbf800000u);
  /* 68b840 mov byte ptr [esi + 0x5a], bl */ ST8((uint32_t)(esi + 0x5au), (ebx & 0xffu));
  /* 68b843 mov byte ptr [esi + 0x55], bl */ ST8((uint32_t)(esi + 0x55u), (ebx & 0xffu));
  /* 68b846 mov byte ptr [esi + 0x59], bl */ ST8((uint32_t)(esi + 0x59u), (ebx & 0xffu));
  /* 68b849 mov byte ptr [esi + 0x60], bl */ ST8((uint32_t)(esi + 0x60u), (ebx & 0xffu));
  /* 68b84c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68b84d pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 68b84e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x68b7f9u); RC_RETCHK(esi, 0x68b7f9u); RC_RETCHK(edi, 0x68b7f9u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi); return;
}

void f_68b860(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17004);
  /* 68b860 mov al, byte ptr [esp + 4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x4u))) & 0xffu) << 0);
  /* 68b864 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68b866 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 68b869 mov byte ptr [ecx + 0x5a], al */ ST8((uint32_t)(ecx + 0x5au), (eax & 0xffu));
  /* 68b86c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x68b860u); RC_RETCHK(edx, 0x68b860u); RC_RETCHK(ebx, 0x68b860u); RC_RETCHK(ebp, 0x68b860u); RC_RETCHK(esi, 0x68b860u); RC_RETCHK(edi, 0x68b860u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68b870(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17005);
  /* 68b870 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 68b874 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 68b878 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68b879 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68b87a mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 68b87e mov esi, ecx */ esi = ecx;
  /* 68b880 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 68b884 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68b885 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 68b889 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 68b88a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68b88b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68b88c mov ecx, esi */ ecx = esi;
  /* 68b88e call 0x6ce1d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18783)) { c->esp -= 4; ST32(c->esp, 0x68b893u); f_6ce1d0(c); RC_CHECKRET(0x68b893u, 0x6ce1d0u, 0x68b893u); } else rc_native(c, 0x6ce1d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 68b893 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 68b895 mov ecx, esi */ ecx = esi;
  /* 68b897 call dword ptr [edx + 0x40] */ { uint32_t t = LD32((uint32_t)(edx + 0x40u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x68b89au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 68b89a mov dword ptr [esi + 0x30], eax */ ST32((uint32_t)(esi + 0x30u), eax);
  /* 68b89d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68b89e ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(ebx, 0x68b870u); RC_RETCHK(ebp, 0x68b870u); RC_RETCHK(esi, 0x68b870u); RC_RETCHK(edi, 0x68b870u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68b8b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17006);
  /* 68b8b0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68b8b1 mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 68b8b7 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68b8ba mov eax, esp */ eax = esp;
  /* 68b8bc mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 68b8be mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 68b8c2 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 68b8c6 mov dword ptr [eax + 4], 0x14d */ ST32((uint32_t)(eax + 0x4u), 0x14du);
  /* 68b8cd call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x68b8d2u); f_6d6e20(c); RC_CHECKRET(0x68b8d2u, 0x6d6e20u, 0x68b8d2u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 68b8d2 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 68b8d3 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x68b8b0u); RC_RETCHK(ebp, 0x68b8b0u); RC_RETCHK(esi, 0x68b8b0u); RC_RETCHK(edi, 0x68b8b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68b8e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17007);
  /* 68b8e0 mov eax, dword ptr [ecx + 0x30] */ eax = LD32((uint32_t)(ecx + 0x30u));
  /* 68b8e3 mov byte ptr [eax + 0x57], 0 */ ST8((uint32_t)(eax + 0x57u), 0x0u);
  /* 68b8e7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x68b8e0u); RC_RETCHK(edx, 0x68b8e0u); RC_RETCHK(ebx, 0x68b8e0u); RC_RETCHK(ebp, 0x68b8e0u); RC_RETCHK(esi, 0x68b8e0u); RC_RETCHK(edi, 0x68b8e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_68b8f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17008);
  /* 68b8f0 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68b8f3 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 68b8f7 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 68b8f8 mov ebp, dword ptr [eax] */ ebp = LD32((uint32_t)(eax));
  /* 68b8fa push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68b8fb mov esi, ecx */ esi = ecx;
  /* 68b8fd mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 68b900 mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 68b903 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 68b904 mov edi, dword ptr [esi + 0x34] */ edi = LD32((uint32_t)(esi + 0x34u));
  /* 68b907 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68b909 mov dword ptr [esp + 0x14], ecx */ ST32((uint32_t)(esp + 0x14u), ecx);
  /* 68b90d mov dword ptr [esp + 0x18], edx */ ST32((uint32_t)(esp + 0x18u), edx);
  /* 68b911 je 0x68b976 */ if (zf) { goto L_68b976; }
  /* 68b913 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 68b914 mov ebx, dword ptr [esi + 0x30] */ ebx = LD32((uint32_t)(esi + 0x30u));
  /* 68b917 mov al, byte ptr [ebx + 0x5c] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ebx + 0x5cu))) & 0xffu) << 0);
  /* 68b91a test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68b91c jne 0x68b92a */ if (!zf) { goto L_68b92a; }
  /* 68b91e push 0xbf800000 */ { uint32_t v = 0xbf800000u; esp -= 4; ST32(esp, v); }
  /* 68b923 mov ecx, ebx */ ecx = ebx;
  /* 68b925 call 0x68b640 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16993)) { c->esp -= 4; ST32(c->esp, 0x68b92au); f_68b640(c); RC_CHECKRET(0x68b92au, 0x68b640u, 0x68b92au); } else rc_native(c, 0x68b640u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
L_68b92a:
  /* 68b92a mov eax, dword ptr [ebx + 0x38] */ eax = LD32((uint32_t)(ebx + 0x38u));
  /* 68b92d mov ecx, dword ptr [esp + 0x2c] */ ecx = LD32((uint32_t)(esp + 0x2cu));
  /* 68b931 mov ebx, dword ptr [edi] */ ebx = LD32((uint32_t)(edi));
  /* 68b933 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68b934 mov edx, eax */ edx = eax;
  /* 68b936 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 68b93a mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 68b93c push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 68b93d mov ecx, esi */ ecx = esi;
  /* 68b93f call dword ptr [eax + 0x5c] */ { uint32_t t = LD32((uint32_t)(eax + 0x5cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x68b942u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 68b942 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 68b944 mov ecx, esi */ ecx = esi;
  /* 68b946 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68b947 call dword ptr [edx + 0x58] */ { uint32_t t = LD32((uint32_t)(edx + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x68b94au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 68b94a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68b94b mov eax, dword ptr [esp + 0x38] */ eax = LD32((uint32_t)(esp + 0x38u));
  /* 68b94f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68b950 mov ecx, edi */ ecx = edi;
  /* 68b952 call dword ptr [ebx + 0x34] */ { uint32_t t = LD32((uint32_t)(ebx + 0x34u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x68b955u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 68b955 mov esi, dword ptr [esi + 0x34] */ esi = LD32((uint32_t)(esi + 0x34u));
  /* 68b958 mov ecx, dword ptr [esi + 0x30] */ ecx = LD32((uint32_t)(esi + 0x30u));
  /* 68b95b shr ecx, 1 */ { uint32_t a = ecx, n = 0x1u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 68b95d test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68b960 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 68b961 je 0x68b976 */ if (zf) { goto L_68b976; }
  /* 68b963 add esi, 0x24 */ { uint32_t a = esi, b = 0x24u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 68b966 mov ebp, dword ptr [esi] */ ebp = LD32((uint32_t)(esi));
  /* 68b968 mov edx, dword ptr [esi + 4] */ edx = LD32((uint32_t)(esi + 0x4u));
  /* 68b96b mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 68b96e mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 68b972 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
L_68b976:
  /* 68b976 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 68b97a mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 68b97e mov ecx, eax */ ecx = eax;
  /* 68b980 mov dword ptr [ecx], ebp */ ST32((uint32_t)(ecx), ebp);
  /* 68b982 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 68b983 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 68b986 mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 68b98a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68b98b mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 68b98e pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 68b98f add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68b992 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebp, 0x68b8f0u); RC_RETCHK(esi, 0x68b8f0u); RC_RETCHK(edi, 0x68b8f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_68b9a0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17009);
  /* 68b9a0 mov al, byte ptr [esp + 8] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x8u))) & 0xffu) << 0);
  /* 68b9a4 fld dword ptr [0x870d44] */ s0 = ((rc_ff)LDF32((uint32_t)(0x870d44u)));
  /* 68b9aa test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68b9ac jne 0x68b9b8 */ if (!zf) { goto L_68b9b8; }
  /* 68b9ae mov eax, dword ptr [ecx + 0x30] */ eax = LD32((uint32_t)(ecx + 0x30u));
  /* 68b9b1 mov dl, byte ptr [eax + 0x5f] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x5fu))) & 0xffu) << 0);
  /* 68b9b4 test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68b9b6 je 0x68b9d5 */ if (zf) { goto L_68b9d5; }
L_68b9b8:
  /* 68b9b8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68b9b9 fstp st(0) */ s0 = s0; ;
  /* 68b9bb mov esi, dword ptr [ecx + 0x30] */ esi = LD32((uint32_t)(ecx + 0x30u));
  /* 68b9be mov al, byte ptr [esi + 0x5c] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x5cu))) & 0xffu) << 0);
  /* 68b9c1 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68b9c3 jne 0x68b9d1 */ if (!zf) { goto L_68b9d1; }
  /* 68b9c5 push 0xbf800000 */ { uint32_t v = 0xbf800000u; esp -= 4; ST32(esp, v); }
  /* 68b9ca mov ecx, esi */ ecx = esi;
  /* 68b9cc call 0x68b640 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16993)) { c->esp -= 4; ST32(c->esp, 0x68b9d1u); f_68b640(c); RC_CHECKRET(0x68b9d1u, 0x68b640u, 0x68b9d1u); } else rc_native(c, 0x68b640u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x68b9ccu); }
L_68b9d1:
  /* 68b9d1 fld dword ptr [esi + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x38u)));
  /* 68b9d4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_68b9d5:
  /* 68b9d5 fld st(0) */ s1 = (s0);
  /* 68b9d7 fmul st(1) */ s1 = s1 * s0;
  /* 68b9d9 fcomp dword ptr [esp + 4] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(esp + 0x4u))); ;
  /* 68b9dd fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 68b9df fstp st(0) */ s0 = s0; ;
  /* 68b9e1 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68b9e4 jne 0x68b9eb */ if (!zf) { goto L_68b9eb; }
  /* 68b9e6 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 68b9e8 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x68b9a0u); RC_RETCHK(edi, 0x68b9a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_68b9eb:
  /* 68b9eb xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 68b9ed ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x68b9a0u); RC_RETCHK(edi, 0x68b9a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68b9f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17010);
  /* 68b9f0 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 68b9f2 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x68b9f0u); RC_RETCHK(edx, 0x68b9f0u); RC_RETCHK(ebx, 0x68b9f0u); RC_RETCHK(ebp, 0x68b9f0u); RC_RETCHK(esi, 0x68b9f0u); RC_RETCHK(edi, 0x68b9f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_68ba00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17011);
  /* 68ba00 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68ba01 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 68ba02 mov esi, ecx */ esi = ecx;
  /* 68ba04 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 68ba08 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 68ba0a push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 68ba0c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68ba0d mov ecx, esi */ ecx = esi;
  /* 68ba0f mov edi, 0x4b */ edi = 0x4bu;
  /* 68ba14 call dword ptr [eax + 0x4c] */ { uint32_t t = LD32((uint32_t)(eax + 0x4cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x68ba17u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 68ba17 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68ba19 je 0x68ba2f */ if (zf) { goto L_68ba2f; }
  /* 68ba1b mov edx, dword ptr [esi + 0x30] */ edx = LD32((uint32_t)(esi + 0x30u));
  /* 68ba1e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 68ba1f mov dword ptr [edx + 0x40], 0 */ ST32((uint32_t)(edx + 0x40u), 0x0u);
  /* 68ba26 mov eax, 1 */ eax = 0x1u;
  /* 68ba2b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68ba2c ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x68ba00u); RC_RETCHK(ebp, 0x68ba00u); RC_RETCHK(esi, 0x68ba00u); RC_RETCHK(edi, 0x68ba00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_68ba2f:
  /* 68ba2f mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 68ba33 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 68ba35 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68ba36 mov ecx, esi */ ecx = esi;
  /* 68ba38 call dword ptr [eax + 0x50] */ { uint32_t t = LD32((uint32_t)(eax + 0x50u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x68ba3bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 68ba3b test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68ba3d je 0x68ba4f */ if (zf) { goto L_68ba4f; }
  /* 68ba3f mov esi, dword ptr [esi + 0x30] */ esi = LD32((uint32_t)(esi + 0x30u));
  /* 68ba42 inc dword ptr [esi + 0x40] */ { uint32_t A = (uint32_t)(esi + 0x40u); uint32_t a = LD32(A), r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 68ba45 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 68ba46 mov eax, 2 */ eax = 0x2u;
  /* 68ba4b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68ba4c ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x68ba00u); RC_RETCHK(ebp, 0x68ba00u); RC_RETCHK(esi, 0x68ba00u); RC_RETCHK(edi, 0x68ba00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_68ba4f:
  /* 68ba4f mov eax, edi */ eax = edi;
  /* 68ba51 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 68ba52 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68ba53 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x68ba00u); RC_RETCHK(ebp, 0x68ba00u); RC_RETCHK(esi, 0x68ba00u); RC_RETCHK(edi, 0x68ba00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_68ba60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17012);
  /* 68ba60 mov eax, dword ptr [ecx + 0x30] */ eax = LD32((uint32_t)(ecx + 0x30u));
  /* 68ba63 add eax, 0x28 */ { uint32_t a = eax, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 68ba66 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x68ba60u); RC_RETCHK(edx, 0x68ba60u); RC_RETCHK(ebx, 0x68ba60u); RC_RETCHK(ebp, 0x68ba60u); RC_RETCHK(esi, 0x68ba60u); RC_RETCHK(edi, 0x68ba60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68ba70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17013);
  /* 68ba70 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68ba71 mov esi, ecx */ esi = ecx;
  /* 68ba73 lea ecx, [esi + 0x1c] */ ecx = (uint32_t)(esi + 0x1cu);
  /* 68ba76 call 0x50db60 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7536)) { c->esp -= 4; ST32(c->esp, 0x68ba7bu); fi_50db60(c); RC_CHECKRET(0x68ba7bu, 0x50db60u, 0x68ba7bu); } else rc_native(c, 0x50db60u); SYNC_IN_SEL(esp = c->esp);
  /* 68ba7b mov ecx, esi */ ecx = esi;
  /* 68ba7d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68ba7e jmp 0x6d6f80 */ SYNC_OUT; rc_tail(c, 0x6d6f80u); return;
}

void f_68ba90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17014);
  /* 68ba90 mov eax, 0x152 */ eax = 0x152u;
  /* 68ba95 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x68ba90u); RC_RETCHK(edx, 0x68ba90u); RC_RETCHK(ebx, 0x68ba90u); RC_RETCHK(ebp, 0x68ba90u); RC_RETCHK(esi, 0x68ba90u); RC_RETCHK(edi, 0x68ba90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68baa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17015);
  /* 68baa0 jmp 0x6d6fa0 */ SYNC_OUT; rc_tail(c, 0x6d6fa0u); return;
}

void f_68bab0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17016);
  /* 68bab0 mov eax, 0x155 */ eax = 0x155u;
  /* 68bab5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x68bab0u); RC_RETCHK(edx, 0x68bab0u); RC_RETCHK(ebx, 0x68bab0u); RC_RETCHK(ebp, 0x68bab0u); RC_RETCHK(esi, 0x68bab0u); RC_RETCHK(edi, 0x68bab0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68bac0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17017);
  /* 68bac0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 68bac4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68bac5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68bac6 mov esi, ecx */ esi = ecx;
  /* 68bac8 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x68bacdu); fi_6bd970(c); RC_CHECKRET(0x68bacdu, 0x6bd970u, 0x68bacdu); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 68bacd mov dword ptr [esi], 0x873ac8 */ ST32((uint32_t)(esi), 0x873ac8u);
  /* 68bad3 mov eax, esi */ eax = esi;
  /* 68bad5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68bad6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x68bac0u); RC_RETCHK(ebx, 0x68bac0u); RC_RETCHK(ebp, 0x68bac0u); RC_RETCHK(esi, 0x68bac0u); RC_RETCHK(edi, 0x68bac0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_68bae0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17018);
  /* 68bae0 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_68baf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17019);
  /* 68baf0 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_68bb00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17020);
  /* 68bb00 mov eax, 0x151 */ eax = 0x151u;
  /* 68bb05 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x68bb00u); RC_RETCHK(edx, 0x68bb00u); RC_RETCHK(ebx, 0x68bb00u); RC_RETCHK(ebp, 0x68bb00u); RC_RETCHK(esi, 0x68bb00u); RC_RETCHK(edi, 0x68bb00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68bb10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17021);
  /* 68bb10 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 68bb14 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68bb15 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68bb16 mov esi, ecx */ esi = ecx;
  /* 68bb18 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x68bb1du); fi_6bd970(c); RC_CHECKRET(0x68bb1du, 0x6bd970u, 0x68bb1du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 68bb1d mov dword ptr [esi], 0x873b10 */ ST32((uint32_t)(esi), 0x873b10u);
  /* 68bb23 mov eax, esi */ eax = esi;
  /* 68bb25 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68bb26 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x68bb10u); RC_RETCHK(ebx, 0x68bb10u); RC_RETCHK(ebp, 0x68bb10u); RC_RETCHK(esi, 0x68bb10u); RC_RETCHK(edi, 0x68bb10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_68bb30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17022);
  /* 68bb30 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_68bb40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17023);
  /* 68bb40 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_68bb50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17024);
  /* 68bb50 mov eax, 0x153 */ eax = 0x153u;
  /* 68bb55 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x68bb50u); RC_RETCHK(edx, 0x68bb50u); RC_RETCHK(ebx, 0x68bb50u); RC_RETCHK(ebp, 0x68bb50u); RC_RETCHK(esi, 0x68bb50u); RC_RETCHK(edi, 0x68bb50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68bb60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17025);
  /* 68bb60 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 68bb64 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68bb65 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68bb66 mov esi, ecx */ esi = ecx;
  /* 68bb68 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x68bb6du); fi_6bd970(c); RC_CHECKRET(0x68bb6du, 0x6bd970u, 0x68bb6du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 68bb6d mov dword ptr [esi], 0x873b78 */ ST32((uint32_t)(esi), 0x873b78u);
  /* 68bb73 mov eax, esi */ eax = esi;
  /* 68bb75 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68bb76 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x68bb60u); RC_RETCHK(ebx, 0x68bb60u); RC_RETCHK(ebp, 0x68bb60u); RC_RETCHK(esi, 0x68bb60u); RC_RETCHK(edi, 0x68bb60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_68bb80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17026);
  /* 68bb80 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_68bb90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17027);
  /* 68bb90 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_68bba0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17028);
  /* 68bba0 mov eax, 0x154 */ eax = 0x154u;
  /* 68bba5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x68bba0u); RC_RETCHK(edx, 0x68bba0u); RC_RETCHK(ebx, 0x68bba0u); RC_RETCHK(ebp, 0x68bba0u); RC_RETCHK(esi, 0x68bba0u); RC_RETCHK(edi, 0x68bba0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68bbb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17029);
  /* 68bbb0 jmp 0x68b780 */ SYNC_OUT; rc_tail(c, 0x68b780u); return;
}

void f_68bbc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17030);
  /* 68bbc0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68bbc1 mov esi, ecx */ esi = ecx;
  /* 68bbc3 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 68bbc5 call dword ptr [eax + 0x38] */ { uint32_t t = LD32((uint32_t)(eax + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x68bbc8u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 68bbc8 mov byte ptr [esi + 0x58], 1 */ ST8((uint32_t)(esi + 0x58u), 0x1u);
  /* 68bbcc mov ecx, dword ptr [0x96c048] */ ecx = LD32((uint32_t)(0x96c048u));
  /* 68bbd2 mov dword ptr [esi + 0x1c], ecx */ ST32((uint32_t)(esi + 0x1cu), ecx);
  /* 68bbd5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68bbd6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x68bbc0u); RC_RETCHK(ebp, 0x68bbc0u); RC_RETCHK(esi, 0x68bbc0u); RC_RETCHK(edi, 0x68bbc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_68bbe0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17031);
  /* 68bbe0 jmp 0x6bd3e0 */ SYNC_OUT; rc_tail(c, 0x6bd3e0u); return;
}

void f_68bbf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17032);
  /* 68bbf0 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 68bbf6 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 68bbf8 push 0x83de63 */ { uint32_t v = 0x83de63u; esp -= 4; ST32(esp, v); }
  /* 68bbfd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68bbfe cmp dword ptr [esp + 0x10], 1 */ { uint32_t A = (uint32_t)(esp + 0x10u); uint32_t a = LD32(A), b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68bc03 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 68bc0a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 68bc0b mov edi, ecx */ edi = ecx;
  /* 68bc0d mov dword ptr [edi + 0x1c], 0 */ ST32((uint32_t)(edi + 0x1cu), 0x0u);
  /* 68bc14 jne 0x68bc71 */ if (!zf) { goto L_68bc71; }
  /* 68bc16 call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x68bc1bu); fi_439820(c); RC_CHECKRET(0x68bc1bu, 0x439820u, 0x68bc1bu); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 68bc1b cmp eax, 0xa4 */ { uint32_t a = eax, b = 0xa4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68bc20 jb 0x68bc33 */ if (cf) { goto L_68bc33; }
  /* 68bc22 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68bc24 push 0xa4 */ { uint32_t v = 0xa4u; esp -= 4; ST32(esp, v); }
  /* 68bc29 call 0x59f750 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11046)) { c->esp -= 4; ST32(c->esp, 0x68bc2eu); f_59f750(c); RC_CHECKRET(0x68bc2eu, 0x59f750u, 0x68bc2eu); } else rc_native(c, 0x59f750u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 68bc2e add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68bc31 jmp 0x68bc40 */ goto L_68bc40;
L_68bc33:
  /* 68bc33 push 0xa4 */ { uint32_t v = 0xa4u; esp -= 4; ST32(esp, v); }
  /* 68bc38 call 0x822046 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26255)) { c->esp -= 4; ST32(c->esp, 0x68bc3du); f_822046(c); RC_CHECKRET(0x68bc3du, 0x822046u, 0x68bc3du); } else rc_native(c, 0x822046u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 68bc3d add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_68bc40:
  /* 68bc40 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 68bc44 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68bc46 mov dword ptr [esp + 0xc], 0 */ ST32((uint32_t)(esp + 0xcu), 0x0u);
  /* 68bc4e je 0x68bc6c */ if (zf) { goto L_68bc6c; }
  /* 68bc50 mov ecx, eax */ ecx = eax;
  /* 68bc52 call 0x47f7d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(3584)) { c->esp -= 4; ST32(c->esp, 0x68bc57u); f_47f7d0(c); RC_CHECKRET(0x68bc57u, 0x47f7d0u, 0x68bc57u); } else rc_native(c, 0x47f7d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 68bc57 mov dword ptr [edi + 0x1c], eax */ ST32((uint32_t)(edi + 0x1cu), eax);
  /* 68bc5a mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 68bc5e mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 68bc65 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 68bc66 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68bc69 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edi, 0x68bbf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_68bc6c:
  /* 68bc6c xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 68bc6e mov dword ptr [edi + 0x1c], eax */ ST32((uint32_t)(edi + 0x1cu), eax);
L_68bc71:
  /* 68bc71 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 68bc75 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 68bc7c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 68bc7d add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68bc80 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edi, 0x68bbf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68bc90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17033);
  /* 68bc90 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 68bc94 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 68bc98 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68bc99 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68bc9a mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 68bc9e mov esi, ecx */ esi = ecx;
  /* 68bca0 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 68bca4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68bca5 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 68bca9 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 68bcaa push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68bcab push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68bcac mov ecx, esi */ ecx = esi;
  /* 68bcae call 0x6ce1d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18783)) { c->esp -= 4; ST32(c->esp, 0x68bcb3u); f_6ce1d0(c); RC_CHECKRET(0x68bcb3u, 0x6ce1d0u, 0x68bcb3u); } else rc_native(c, 0x6ce1d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 68bcb3 mov byte ptr [esi + 0x30], 0 */ ST8((uint32_t)(esi + 0x30u), 0x0u);
  /* 68bcb7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68bcb8 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(ebx, 0x68bc90u); RC_RETCHK(ebp, 0x68bc90u); RC_RETCHK(esi, 0x68bc90u); RC_RETCHK(edi, 0x68bc90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68bcc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17034);
  /* 68bcc0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68bcc1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68bcc2 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 68bcc3 mov edi, dword ptr [0x96c0dc] */ edi = LD32((uint32_t)(0x96c0dcu));
  /* 68bcc9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68bcca mov esi, ecx */ esi = ecx;
  /* 68bccc mov ecx, dword ptr [0x96c45c] */ ecx = LD32((uint32_t)(0x96c45cu));
  /* 68bcd2 mov eax, esp */ eax = esp;
  /* 68bcd4 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 68bcd6 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 68bcd9 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 68bcdd call 0x6ce130 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18780)) { c->esp -= 4; ST32(c->esp, 0x68bce2u); f_6ce130(c); RC_CHECKRET(0x68bce2u, 0x6ce130u, 0x68bce2u); } else rc_native(c, 0x6ce130u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 68bce2 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68bce4 je 0x68bd12 */ if (zf) { goto L_68bd12; }
  /* 68bce6 mov edx, dword ptr [0x96c45c] */ edx = LD32((uint32_t)(0x96c45cu));
  /* 68bcec push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68bced mov eax, esp */ eax = esp;
  /* 68bcef mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 68bcf3 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 68bcf5 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 68bcf8 lea eax, [esp + 0xc] */ eax = (uint32_t)(esp + 0xcu);
  /* 68bcfc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68bcfd call 0x6cdce0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18766)) { c->esp -= 4; ST32(c->esp, 0x68bd02u); f_6cdce0(c); RC_CHECKRET(0x68bd02u, 0x6cdce0u, 0x68bd02u); } else rc_native(c, 0x6cdce0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 68bd02 mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 68bd04 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 68bd08 mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 68bd0a mov eax, ecx */ eax = ecx;
  /* 68bd0c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 68bd0d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68bd0e pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 68bd0f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x68bcc0u); RC_RETCHK(edi, 0x68bcc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_68bd12:
  /* 68bd12 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 68bd16 mov dword ptr [eax], edi */ ST32((uint32_t)(eax), edi);
  /* 68bd18 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 68bd19 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68bd1a pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 68bd1b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x68bcc0u); RC_RETCHK(edi, 0x68bcc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68bd20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17035);
  /* 68bd20 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68bd21 mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 68bd27 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68bd2a mov eax, esp */ eax = esp;
  /* 68bd2c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 68bd2e mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 68bd32 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 68bd36 mov dword ptr [eax + 4], 0x14d */ ST32((uint32_t)(eax + 0x4u), 0x14du);
  /* 68bd3d call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x68bd42u); f_6d6e20(c); RC_CHECKRET(0x68bd42u, 0x6d6e20u, 0x68bd42u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 68bd42 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 68bd43 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x68bd20u); RC_RETCHK(ebp, 0x68bd20u); RC_RETCHK(esi, 0x68bd20u); RC_RETCHK(edi, 0x68bd20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68bd50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17036);
  /* 68bd50 mov eax, dword ptr [ecx + 0x30] */ eax = LD32((uint32_t)(ecx + 0x30u));
  /* 68bd53 mov byte ptr [eax + 0x57], 0 */ ST8((uint32_t)(eax + 0x57u), 0x0u);
  /* 68bd57 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x68bd50u); RC_RETCHK(edx, 0x68bd50u); RC_RETCHK(ebx, 0x68bd50u); RC_RETCHK(ebp, 0x68bd50u); RC_RETCHK(esi, 0x68bd50u); RC_RETCHK(edi, 0x68bd50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68bd60(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17037);
  /* 68bd60 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68bd61 mov esi, ecx */ esi = ecx;
  /* 68bd63 call 0x6bd4f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18373)) { c->esp -= 4; ST32(c->esp, 0x68bd68u); f_6bd4f0(c); RC_CHECKRET(0x68bd68u, 0x6bd4f0u, 0x68bd68u); } else rc_native(c, 0x6bd4f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x68bd63u); }
  /* 68bd68 fld dword ptr [esi + 0x3c] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x3cu)));
  /* 68bd6b mov ecx, eax */ ecx = eax;
  /* 68bd6d fsub dword ptr [ecx] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(ecx));
  /* 68bd6f fld dword ptr [esi + 0x40] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x40u)));
  /* 68bd72 fsub dword ptr [ecx + 4] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 68bd75 fld dword ptr [esi + 0x44] */ s2 = ((rc_ff)LDF32((uint32_t)(esi + 0x44u)));
  /* 68bd78 fsub dword ptr [ecx + 8] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(ecx + 0x8u));
  /* 68bd7b fld st(0) */ s3 = (s2);
  /* 68bd7d fmul st(1) */ s3 = s3 * s2;
  /* 68bd7f fld st(3) */ s4 = (s0);
  /* 68bd81 fmul st(4) */ s4 = s4 * s0;
  /* 68bd83 faddp st(1) */ s3 = s3 + s4; ;
  /* 68bd85 fld st(2) */ s4 = (s1);
  /* 68bd87 fmul st(3) */ s4 = s4 * s1;
  /* 68bd89 faddp st(1) */ s3 = s3 + s4; ;
  /* 68bd8b fld dword ptr [esp + 8] */ s4 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 68bd8f fmul dword ptr [esp + 8] */ s4 = s4 * (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 68bd93 fcompp  */ FCMP(s4, s3); ; ;
  /* 68bd95 fstp st(0) */ s2 = s2; ;
  /* 68bd97 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 68bd99 fstp st(0) */ s1 = s1; ;
  /* 68bd9b test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68bd9e fstp st(0) */ s0 = s0; ;
  /* 68bda0 jp 0x68bdbc */ if (pf) { goto L_68bdbc; }
  /* 68bda2 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 68bda4 mov dword ptr [esi + 0x3c], eax */ ST32((uint32_t)(esi + 0x3cu), eax);
  /* 68bda7 mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 68bdaa mov dword ptr [esi + 0x40], edx */ ST32((uint32_t)(esi + 0x40u), edx);
  /* 68bdad mov eax, dword ptr [ecx + 8] */ eax = LD32((uint32_t)(ecx + 0x8u));
  /* 68bdb0 mov dword ptr [esi + 0x44], eax */ ST32((uint32_t)(esi + 0x44u), eax);
  /* 68bdb3 mov dword ptr [esi + 0x38], 0 */ ST32((uint32_t)(esi + 0x38u), 0x0u);
  /* 68bdba jmp 0x68bdc6 */ goto L_68bdc6;
L_68bdbc:
  /* 68bdbc fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 68bdc0 fadd dword ptr [esi + 0x38] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x38u));
  /* 68bdc3 fstp dword ptr [esi + 0x38] */ STF32((uint32_t)(esi + 0x38u), s0); ;
L_68bdc6:
  /* 68bdc6 fld dword ptr [esi + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x38u)));
  /* 68bdc9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68bdca fcomp dword ptr [0x870d44] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x870d44u))); ;
  /* 68bdd0 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 68bdd2 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68bdd5 jne 0x68bddc */ if (!zf) { goto L_68bddc; }
  /* 68bdd7 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 68bdd9 ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_68bddc:
  /* 68bddc xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 68bdde ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68bdf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17038);
  /* 68bdf0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68bdf1 mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 68bdf7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68bdf8 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 68bdfc sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68bdff mov eax, esp */ eax = esp;
  /* 68be01 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 68be03 mov ecx, esi */ ecx = esi;
  /* 68be05 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 68be09 mov dword ptr [eax + 4], 0x14d */ ST32((uint32_t)(eax + 0x4u), 0x14du);
  /* 68be10 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x68be15u); f_6d6e20(c); RC_CHECKRET(0x68be15u, 0x6d6e20u, 0x68be15u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 68be15 mov ecx, dword ptr [0x96c258] */ ecx = LD32((uint32_t)(0x96c258u));
  /* 68be1b sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68be1e mov eax, esp */ eax = esp;
  /* 68be20 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 68be22 mov ecx, esi */ ecx = esi;
  /* 68be24 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 68be28 mov dword ptr [eax + 4], 0x152 */ ST32((uint32_t)(eax + 0x4u), 0x152u);
  /* 68be2f call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x68be34u); f_6d6e20(c); RC_CHECKRET(0x68be34u, 0x6d6e20u, 0x68be34u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 68be34 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68be35 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 68be36 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x68bdf0u); RC_RETCHK(ebp, 0x68bdf0u); RC_RETCHK(esi, 0x68bdf0u); RC_RETCHK(edi, 0x68bdf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68be40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17039);
  /* 68be40 mov ecx, dword ptr [ecx + 0x48] */ ecx = LD32((uint32_t)(ecx + 0x48u));
  /* 68be43 jmp 0x452ed0 */ SYNC_OUT; rc_tail(c, 0x452ed0u); return;
}

void f_68be50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17040);
  /* 68be50 mov ecx, dword ptr [ecx + 0x48] */ ecx = LD32((uint32_t)(ecx + 0x48u));
  /* 68be53 call 0x465040 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3237)) { c->esp -= 4; ST32(c->esp, 0x68be58u); f_465040(c); RC_CHECKRET(0x68be58u, 0x465040u, 0x68be58u); } else rc_native(c, 0x465040u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 68be58 neg al */ { uint32_t a = (eax & 0xffu), r; r = (0 - a) & 0xffu; cf = a != 0; of = a == 0x80u; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 68be5a sbb eax, eax */ { uint32_t a = eax, b = eax, r; r = (a - b - cf) & 0xffffffffu; cf = (uint64_t)a < (uint64_t)b + cf; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 68be5c inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 68be5d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x68be50u); RC_RETCHK(ebp, 0x68be50u); RC_RETCHK(esi, 0x68be50u); RC_RETCHK(edi, 0x68be50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_68be60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17041);
  /* 68be60 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68be61 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68be63 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68be65 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68be67 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 68be6b call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x68be70u); f_547a00(c); RC_CHECKRET(0x68be70u, 0x547a00u, 0x68be70u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 68be70 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 68be74 mov ecx, dword ptr [esp] */ ecx = LD32((uint32_t)(esp));
  /* 68be77 mov dword ptr [eax], 3 */ ST32((uint32_t)(eax), 0x3u);
  /* 68be7d mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 68be80 mov dword ptr [eax + 8], 0x4b */ ST32((uint32_t)(eax + 0x8u), 0x4bu);
  /* 68be87 mov dword ptr [eax + 0xc], 0 */ ST32((uint32_t)(eax + 0xcu), 0x0u);
  /* 68be8e pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 68be8f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x68be60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68bea0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17042);
  /* 68bea0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68bea1 mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 68bea7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68bea8 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 68beac sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68beaf mov eax, esp */ eax = esp;
  /* 68beb1 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 68beb3 mov ecx, esi */ ecx = esi;
  /* 68beb5 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 68beb9 mov dword ptr [eax + 4], 0x14d */ ST32((uint32_t)(eax + 0x4u), 0x14du);
  /* 68bec0 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x68bec5u); f_6d6e20(c); RC_CHECKRET(0x68bec5u, 0x6d6e20u, 0x68bec5u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 68bec5 mov ecx, dword ptr [0x96c258] */ ecx = LD32((uint32_t)(0x96c258u));
  /* 68becb sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68bece mov eax, esp */ eax = esp;
  /* 68bed0 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 68bed2 mov ecx, esi */ ecx = esi;
  /* 68bed4 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 68bed8 mov dword ptr [eax + 4], 0x152 */ ST32((uint32_t)(eax + 0x4u), 0x152u);
  /* 68bedf call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x68bee4u); f_6d6e20(c); RC_CHECKRET(0x68bee4u, 0x6d6e20u, 0x68bee4u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 68bee4 mov ecx, dword ptr [0x96c2cc] */ ecx = LD32((uint32_t)(0x96c2ccu));
  /* 68beea sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68beed mov eax, esp */ eax = esp;
  /* 68beef mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 68bef1 mov ecx, esi */ ecx = esi;
  /* 68bef3 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 68bef7 mov dword ptr [eax + 4], 0x155 */ ST32((uint32_t)(eax + 0x4u), 0x155u);
  /* 68befe call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x68bf03u); f_6d6e20(c); RC_CHECKRET(0x68bf03u, 0x6d6e20u, 0x68bf03u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 68bf03 mov ecx, dword ptr [0x96d29c] */ ecx = LD32((uint32_t)(0x96d29cu));
  /* 68bf09 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68bf0c mov eax, esp */ eax = esp;
  /* 68bf0e mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 68bf10 mov ecx, esi */ ecx = esi;
  /* 68bf12 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 68bf16 mov dword ptr [eax + 4], 0x150 */ ST32((uint32_t)(eax + 0x4u), 0x150u);
  /* 68bf1d call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x68bf22u); f_6d6e20(c); RC_CHECKRET(0x68bf22u, 0x6d6e20u, 0x68bf22u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 68bf22 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68bf23 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 68bf24 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x68bea0u); RC_RETCHK(ebp, 0x68bea0u); RC_RETCHK(esi, 0x68bea0u); RC_RETCHK(edi, 0x68bea0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68bf30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17043);
  /* 68bf30 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 68bf34 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68bf35 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68bf36 mov esi, ecx */ esi = ecx;
  /* 68bf38 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x68bf3du); fi_6bd970(c); RC_CHECKRET(0x68bf3du, 0x6bd970u, 0x68bf3du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 68bf3d mov dword ptr [esi], 0x875788 */ ST32((uint32_t)(esi), 0x875788u);
  /* 68bf43 mov eax, esi */ eax = esi;
  /* 68bf45 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68bf46 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x68bf30u); RC_RETCHK(ebx, 0x68bf30u); RC_RETCHK(ebp, 0x68bf30u); RC_RETCHK(esi, 0x68bf30u); RC_RETCHK(edi, 0x68bf30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_68bf50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17044);
  /* 68bf50 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_68bf60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17045);
  /* 68bf60 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_68bf70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17046);
  /* 68bf70 mov eax, 0x179 */ eax = 0x179u;
  /* 68bf75 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x68bf70u); RC_RETCHK(edx, 0x68bf70u); RC_RETCHK(ebx, 0x68bf70u); RC_RETCHK(ebp, 0x68bf70u); RC_RETCHK(esi, 0x68bf70u); RC_RETCHK(edi, 0x68bf70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68bf80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17047);
  /* 68bf80 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 68bf84 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68bf85 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68bf86 mov esi, ecx */ esi = ecx;
  /* 68bf88 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x68bf8du); fi_6bd970(c); RC_CHECKRET(0x68bf8du, 0x6bd970u, 0x68bf8du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 68bf8d mov dword ptr [esi], 0x8757d0 */ ST32((uint32_t)(esi), 0x8757d0u);
  /* 68bf93 mov eax, esi */ eax = esi;
  /* 68bf95 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68bf96 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x68bf80u); RC_RETCHK(ebx, 0x68bf80u); RC_RETCHK(ebp, 0x68bf80u); RC_RETCHK(esi, 0x68bf80u); RC_RETCHK(edi, 0x68bf80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_68bfa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17048);
  /* 68bfa0 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_68bfb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17049);
  /* 68bfb0 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_68bfc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17050);
  /* 68bfc0 mov eax, 0x17b */ eax = 0x17bu;
  /* 68bfc5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x68bfc0u); RC_RETCHK(edx, 0x68bfc0u); RC_RETCHK(ebx, 0x68bfc0u); RC_RETCHK(ebp, 0x68bfc0u); RC_RETCHK(esi, 0x68bfc0u); RC_RETCHK(edi, 0x68bfc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68bfd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17051);
  /* 68bfd0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 68bfd4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68bfd5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68bfd6 mov esi, ecx */ esi = ecx;
  /* 68bfd8 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x68bfddu); fi_6bd970(c); RC_CHECKRET(0x68bfddu, 0x6bd970u, 0x68bfddu); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 68bfdd mov dword ptr [esi], 0x875818 */ ST32((uint32_t)(esi), 0x875818u);
  /* 68bfe3 mov eax, esi */ eax = esi;
  /* 68bfe5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68bfe6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x68bfd0u); RC_RETCHK(ebx, 0x68bfd0u); RC_RETCHK(ebp, 0x68bfd0u); RC_RETCHK(esi, 0x68bfd0u); RC_RETCHK(edi, 0x68bfd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_68bff0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17052);
  /* 68bff0 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_68c000(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17053);
  /* 68c000 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_68c010(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17054);
  /* 68c010 mov eax, 0x17a */ eax = 0x17au;
  /* 68c015 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x68c010u); RC_RETCHK(edx, 0x68c010u); RC_RETCHK(ebx, 0x68c010u); RC_RETCHK(ebp, 0x68c010u); RC_RETCHK(esi, 0x68c010u); RC_RETCHK(edi, 0x68c010u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68c020(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17055);
  /* 68c020 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 68c024 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68c025 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68c026 mov esi, ecx */ esi = ecx;
  /* 68c028 call 0x6882f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16774)) { c->esp -= 4; ST32(c->esp, 0x68c02du); f_6882f0(c); RC_CHECKRET(0x68c02du, 0x6882f0u, 0x68c02du); } else rc_native(c, 0x6882f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 68c02d mov dword ptr [esi], 0x879c70 */ ST32((uint32_t)(esi), 0x879c70u);
  /* 68c033 mov eax, esi */ eax = esi;
  /* 68c035 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68c036 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x68c020u); RC_RETCHK(ebx, 0x68c020u); RC_RETCHK(ebp, 0x68c020u); RC_RETCHK(esi, 0x68c020u); RC_RETCHK(edi, 0x68c020u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_68c040(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17056);
  /* 68c040 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68c041 mov esi, ecx */ esi = ecx;
  /* 68c043 lea ecx, [esi + 0x34] */ ecx = (uint32_t)(esi + 0x34u);
  /* 68c046 call 0x41ffe0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(656)) { c->esp -= 4; ST32(c->esp, 0x68c04bu); f_41ffe0(c); RC_CHECKRET(0x68c04bu, 0x41ffe0u, 0x68c04bu); } else rc_native(c, 0x41ffe0u); SYNC_IN_SEL(esp = c->esp);
  /* 68c04b mov ecx, esi */ ecx = esi;
  /* 68c04d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68c04e jmp 0x6bd9e0 */ goto L_6bd9e0;
L_6bd9e0:
  /* 6bd9e0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x68c040u); RC_RETCHK(edx, 0x68c040u); RC_RETCHK(ebx, 0x68c040u); RC_RETCHK(ebp, 0x68c040u); RC_RETCHK(edi, 0x68c040u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_68c060(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17057);
  /* 68c060 mov eax, 0x17c */ eax = 0x17cu;
  /* 68c065 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x68c060u); RC_RETCHK(edx, 0x68c060u); RC_RETCHK(ebx, 0x68c060u); RC_RETCHK(ebp, 0x68c060u); RC_RETCHK(esi, 0x68c060u); RC_RETCHK(edi, 0x68c060u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68c070(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17058);
  /* 68c070 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68c071 mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 68c077 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68c078 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 68c07c sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68c07f mov eax, esp */ eax = esp;
  /* 68c081 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 68c083 mov ecx, esi */ ecx = esi;
  /* 68c085 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 68c089 mov dword ptr [eax + 4], 0x14d */ ST32((uint32_t)(eax + 0x4u), 0x14du);
  /* 68c090 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x68c095u); f_6d6e20(c); RC_CHECKRET(0x68c095u, 0x6d6e20u, 0x68c095u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 68c095 mov ecx, dword ptr [0x96c258] */ ecx = LD32((uint32_t)(0x96c258u));
  /* 68c09b sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68c09e mov eax, esp */ eax = esp;
  /* 68c0a0 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 68c0a2 mov ecx, esi */ ecx = esi;
  /* 68c0a4 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 68c0a8 mov dword ptr [eax + 4], 0x152 */ ST32((uint32_t)(eax + 0x4u), 0x152u);
  /* 68c0af call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x68c0b4u); f_6d6e20(c); RC_CHECKRET(0x68c0b4u, 0x6d6e20u, 0x68c0b4u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 68c0b4 mov ecx, dword ptr [0x96c3a0] */ ecx = LD32((uint32_t)(0x96c3a0u));
  /* 68c0ba sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68c0bd mov eax, esp */ eax = esp;
  /* 68c0bf mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 68c0c1 mov ecx, esi */ ecx = esi;
  /* 68c0c3 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 68c0c7 mov dword ptr [eax + 4], 0x177 */ ST32((uint32_t)(eax + 0x4u), 0x177u);
  /* 68c0ce call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x68c0d3u); f_6d6e20(c); RC_CHECKRET(0x68c0d3u, 0x6d6e20u, 0x68c0d3u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 68c0d3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68c0d4 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 68c0d5 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x68c070u); RC_RETCHK(ebp, 0x68c070u); RC_RETCHK(esi, 0x68c070u); RC_RETCHK(edi, 0x68c070u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68c0e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17059);
  /* 68c0e0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68c0e1 mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 68c0e7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68c0e8 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 68c0ec sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68c0ef mov eax, esp */ eax = esp;
  /* 68c0f1 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 68c0f3 mov ecx, esi */ ecx = esi;
  /* 68c0f5 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 68c0f9 mov dword ptr [eax + 4], 0x14d */ ST32((uint32_t)(eax + 0x4u), 0x14du);
  /* 68c100 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x68c105u); f_6d6e20(c); RC_CHECKRET(0x68c105u, 0x6d6e20u, 0x68c105u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 68c105 mov ecx, dword ptr [0x96c258] */ ecx = LD32((uint32_t)(0x96c258u));
  /* 68c10b sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68c10e mov eax, esp */ eax = esp;
  /* 68c110 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 68c112 mov ecx, esi */ ecx = esi;
  /* 68c114 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 68c118 mov dword ptr [eax + 4], 0x152 */ ST32((uint32_t)(eax + 0x4u), 0x152u);
  /* 68c11f call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x68c124u); f_6d6e20(c); RC_CHECKRET(0x68c124u, 0x6d6e20u, 0x68c124u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 68c124 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68c125 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 68c126 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x68c0e0u); RC_RETCHK(ebp, 0x68c0e0u); RC_RETCHK(esi, 0x68c0e0u); RC_RETCHK(edi, 0x68c0e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68c130(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17060);
  /* 68c130 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68c131 mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 68c137 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68c138 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 68c13c sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68c13f mov eax, esp */ eax = esp;
  /* 68c141 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 68c143 mov ecx, esi */ ecx = esi;
  /* 68c145 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 68c149 mov dword ptr [eax + 4], 0x14d */ ST32((uint32_t)(eax + 0x4u), 0x14du);
  /* 68c150 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x68c155u); f_6d6e20(c); RC_CHECKRET(0x68c155u, 0x6d6e20u, 0x68c155u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 68c155 mov ecx, dword ptr [0x96c258] */ ecx = LD32((uint32_t)(0x96c258u));
  /* 68c15b sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68c15e mov eax, esp */ eax = esp;
  /* 68c160 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 68c162 mov ecx, esi */ ecx = esi;
  /* 68c164 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 68c168 mov dword ptr [eax + 4], 0x152 */ ST32((uint32_t)(eax + 0x4u), 0x152u);
  /* 68c16f call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x68c174u); f_6d6e20(c); RC_CHECKRET(0x68c174u, 0x6d6e20u, 0x68c174u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 68c174 mov ecx, dword ptr [0x96c258] */ ecx = LD32((uint32_t)(0x96c258u));
  /* 68c17a sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68c17d mov eax, esp */ eax = esp;
  /* 68c17f mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 68c181 mov ecx, esi */ ecx = esi;
  /* 68c183 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 68c187 mov dword ptr [eax + 4], 0x152 */ ST32((uint32_t)(eax + 0x4u), 0x152u);
  /* 68c18e call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x68c193u); f_6d6e20(c); RC_CHECKRET(0x68c193u, 0x6d6e20u, 0x68c193u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 68c193 mov ecx, dword ptr [0x96c3a0] */ ecx = LD32((uint32_t)(0x96c3a0u));
  /* 68c199 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68c19c mov eax, esp */ eax = esp;
  /* 68c19e mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 68c1a0 mov ecx, esi */ ecx = esi;
  /* 68c1a2 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 68c1a6 mov dword ptr [eax + 4], 0x177 */ ST32((uint32_t)(eax + 0x4u), 0x177u);
  /* 68c1ad call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x68c1b2u); f_6d6e20(c); RC_CHECKRET(0x68c1b2u, 0x6d6e20u, 0x68c1b2u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 68c1b2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68c1b3 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 68c1b4 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x68c130u); RC_RETCHK(ebp, 0x68c130u); RC_RETCHK(esi, 0x68c130u); RC_RETCHK(edi, 0x68c130u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68c1c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17061);
  /* 68c1c0 mov eax, 0x17d */ eax = 0x17du;
  /* 68c1c5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x68c1c0u); RC_RETCHK(edx, 0x68c1c0u); RC_RETCHK(ebx, 0x68c1c0u); RC_RETCHK(ebp, 0x68c1c0u); RC_RETCHK(esi, 0x68c1c0u); RC_RETCHK(edi, 0x68c1c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68c1d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17062);
  /* 68c1d0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 68c1d4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68c1d5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68c1d6 mov esi, ecx */ esi = ecx;
  /* 68c1d8 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x68c1ddu); fi_6bd970(c); RC_CHECKRET(0x68c1ddu, 0x6bd970u, 0x68c1ddu); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 68c1dd mov dword ptr [esi], 0x8777c0 */ ST32((uint32_t)(esi), 0x8777c0u);
  /* 68c1e3 mov eax, esi */ eax = esi;
  /* 68c1e5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68c1e6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x68c1d0u); RC_RETCHK(ebx, 0x68c1d0u); RC_RETCHK(ebp, 0x68c1d0u); RC_RETCHK(esi, 0x68c1d0u); RC_RETCHK(edi, 0x68c1d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_68c1f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17063);
  /* 68c1f0 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_68c200(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17064);
  /* 68c200 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_68c210(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17065);
  /* 68c210 mov eax, 0x17e */ eax = 0x17eu;
  /* 68c215 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x68c210u); RC_RETCHK(edx, 0x68c210u); RC_RETCHK(ebx, 0x68c210u); RC_RETCHK(ebp, 0x68c210u); RC_RETCHK(esi, 0x68c210u); RC_RETCHK(edi, 0x68c210u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68c220(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17066);
  /* 68c220 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 68c224 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68c225 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68c226 mov esi, ecx */ esi = ecx;
  /* 68c228 call 0x68b780 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebp = ebp, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17001)) { c->esp -= 4; ST32(c->esp, 0x68c22du); f_68b780(c); RC_CHECKRET(0x68c22du, 0x68b780u, 0x68c22du); } else rc_native(c, 0x68b780u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 68c22d xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 68c22f mov byte ptr [esi + 0x64], cl */ ST8((uint32_t)(esi + 0x64u), (ecx & 0xffu));
  /* 68c232 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 68c234 mov byte ptr [esi + 0x65], al */ ST8((uint32_t)(esi + 0x65u), (eax & 0xffu));
  /* 68c237 mov byte ptr [esi + 0x66], al */ ST8((uint32_t)(esi + 0x66u), (eax & 0xffu));
  /* 68c23a mov byte ptr [esi + 0x67], al */ ST8((uint32_t)(esi + 0x67u), (eax & 0xffu));
  /* 68c23d mov dword ptr [esi + 0x7c], ecx */ ST32((uint32_t)(esi + 0x7cu), ecx);
  /* 68c240 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68c241 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x68c220u); RC_RETCHK(esi, 0x68c220u); RC_RETCHK(edi, 0x68c220u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68c250(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17067);
  /* 68c250 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68c251 mov esi, ecx */ esi = ecx;
  /* 68c253 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 68c255 call dword ptr [eax + 0x38] */ { uint32_t t = LD32((uint32_t)(eax + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x68c258u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 68c258 mov byte ptr [esi + 0x58], 0 */ ST8((uint32_t)(esi + 0x58u), 0x0u);
  /* 68c25c mov ecx, dword ptr [0x96c3f4] */ ecx = LD32((uint32_t)(0x96c3f4u));
  /* 68c262 mov dword ptr [esi + 0x1c], ecx */ ST32((uint32_t)(esi + 0x1cu), ecx);
  /* 68c265 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68c266 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x68c250u); RC_RETCHK(ebp, 0x68c250u); RC_RETCHK(esi, 0x68c250u); RC_RETCHK(edi, 0x68c250u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_68c270(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17068);
  /* 68c270 mov eax, dword ptr [ecx + 0x30] */ eax = LD32((uint32_t)(ecx + 0x30u));
  /* 68c273 mov ecx, dword ptr [eax + 0x78] */ ecx = LD32((uint32_t)(eax + 0x78u));
  /* 68c276 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68c277 mov esi, dword ptr [eax + 0x6c] */ esi = LD32((uint32_t)(eax + 0x6cu));
  /* 68c27a inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 68c27b xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 68c27d cmp esi, ecx */ { uint32_t a = esi, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68c27f setle dl */ edx = (edx & 0xffffff00u) | (((uint32_t)((zf|(sf!=of))) & 0xffu) << 0);
  /* 68c282 mov al, dl */ eax = (eax & 0xffffff00u) | (((uint32_t)((edx & 0xffu)) & 0xffu) << 0);
  /* 68c284 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68c285 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x68c270u); RC_RETCHK(ebp, 0x68c270u); RC_RETCHK(esi, 0x68c270u); RC_RETCHK(edi, 0x68c270u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_68c290(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17069);
  /* 68c290 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68c291 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68c292 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 68c293 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68c295 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68c297 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68c299 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 68c29d call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x68c2a2u); f_547a00(c); RC_CHECKRET(0x68c2a2u, 0x547a00u, 0x68c2a2u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 68c2a2 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 68c2a6 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 68c2aa xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 68c2ac cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68c2af mov ecx, 3 */ ecx = 0x3u;
  /* 68c2b4 mov esi, 0x4b */ esi = 0x4bu;
  /* 68c2b9 jne 0x68c2ce */ if (!zf) { goto L_68c2ce; }
  /* 68c2bb push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 68c2bc push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 68c2bd push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 68c2be lea ecx, [esp + 0x24] */ ecx = (uint32_t)(esp + 0x24u);
  /* 68c2c2 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x68c2c7u); f_547a00(c); RC_CHECKRET(0x68c2c7u, 0x547a00u, 0x68c2c7u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 68c2c7 mov esi, 1 */ esi = 0x1u;
  /* 68c2cc jmp 0x68c2e7 */ goto L_68c2e7;
L_68c2ce:
  /* 68c2ce cmp eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68c2d1 jne 0x68c2f2 */ if (!zf) { goto L_68c2f2; }
  /* 68c2d3 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68c2d5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68c2d7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68c2d9 lea ecx, [esp + 0x24] */ ecx = (uint32_t)(esp + 0x24u);
  /* 68c2dd call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x68c2e2u); f_547a00(c); RC_CHECKRET(0x68c2e2u, 0x547a00u, 0x68c2e2u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 68c2e2 mov esi, 2 */ esi = 0x2u;
  goto L_68c2e7;
L_68c2e7:
  /* 68c2e7 mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 68c2eb mov ecx, 2 */ ecx = 0x2u;
  /* 68c2f0 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
L_68c2f2:
  /* 68c2f2 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 68c2f6 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 68c2f8 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 68c2fb mov dword ptr [eax + 0xc], edi */ ST32((uint32_t)(eax + 0xcu), edi);
  /* 68c2fe pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 68c2ff mov dword ptr [eax + 8], esi */ ST32((uint32_t)(eax + 0x8u), esi);
  /* 68c302 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68c303 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 68c304 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(esi, 0x68c290u); RC_RETCHK(edi, 0x68c290u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68c310(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17070);
  /* 68c310 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68c311 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68c313 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68c315 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68c317 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 68c31b call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x68c320u); f_547a00(c); RC_CHECKRET(0x68c320u, 0x547a00u, 0x68c320u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 68c320 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 68c324 mov ecx, dword ptr [esp] */ ecx = LD32((uint32_t)(esp));
  /* 68c327 mov dword ptr [eax], 3 */ ST32((uint32_t)(eax), 0x3u);
  /* 68c32d mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 68c330 mov dword ptr [eax + 8], 0x4b */ ST32((uint32_t)(eax + 0x8u), 0x4bu);
  /* 68c337 mov dword ptr [eax + 0xc], 0 */ ST32((uint32_t)(eax + 0xcu), 0x0u);
  /* 68c33e pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 68c33f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x68c310u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68c350(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17071);
  /* 68c350 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68c351 mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 68c357 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68c358 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 68c35c sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68c35f mov eax, esp */ eax = esp;
  /* 68c361 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 68c363 mov ecx, esi */ ecx = esi;
  /* 68c365 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 68c369 mov dword ptr [eax + 4], 0x14d */ ST32((uint32_t)(eax + 0x4u), 0x14du);
  /* 68c370 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x68c375u); f_6d6e20(c); RC_CHECKRET(0x68c375u, 0x6d6e20u, 0x68c375u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 68c375 mov ecx, dword ptr [0x96c2cc] */ ecx = LD32((uint32_t)(0x96c2ccu));
  /* 68c37b sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68c37e mov eax, esp */ eax = esp;
  /* 68c380 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 68c382 mov ecx, esi */ ecx = esi;
  /* 68c384 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 68c388 mov dword ptr [eax + 4], 0x155 */ ST32((uint32_t)(eax + 0x4u), 0x155u);
  /* 68c38f call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x68c394u); f_6d6e20(c); RC_CHECKRET(0x68c394u, 0x6d6e20u, 0x68c394u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 68c394 mov ecx, dword ptr [0x96d29c] */ ecx = LD32((uint32_t)(0x96d29cu));
  /* 68c39a sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68c39d mov eax, esp */ eax = esp;
  /* 68c39f mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 68c3a1 mov ecx, esi */ ecx = esi;
  /* 68c3a3 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 68c3a7 mov dword ptr [eax + 4], 0x150 */ ST32((uint32_t)(eax + 0x4u), 0x150u);
  /* 68c3ae call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x68c3b3u); f_6d6e20(c); RC_CHECKRET(0x68c3b3u, 0x6d6e20u, 0x68c3b3u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 68c3b3 mov ecx, dword ptr [0x96c4b4] */ ecx = LD32((uint32_t)(0x96c4b4u));
  /* 68c3b9 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68c3bc mov eax, esp */ eax = esp;
  /* 68c3be mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 68c3c0 mov ecx, esi */ ecx = esi;
  /* 68c3c2 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 68c3c6 mov dword ptr [eax + 4], 0x17d */ ST32((uint32_t)(eax + 0x4u), 0x17du);
  /* 68c3cd call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x68c3d2u); f_6d6e20(c); RC_CHECKRET(0x68c3d2u, 0x6d6e20u, 0x68c3d2u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 68c3d2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68c3d3 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 68c3d4 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x68c350u); RC_RETCHK(ebp, 0x68c350u); RC_RETCHK(esi, 0x68c350u); RC_RETCHK(edi, 0x68c350u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68c3e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17072);
  /* 68c3e0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68c3e1 mov esi, ecx */ esi = ecx;
  /* 68c3e3 lea ecx, [esi + 0x48] */ ecx = (uint32_t)(esi + 0x48u);
  /* 68c3e6 call 0x50db60 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7536)) { c->esp -= 4; ST32(c->esp, 0x68c3ebu); fi_50db60(c); RC_CHECKRET(0x68c3ebu, 0x50db60u, 0x68c3ebu); } else rc_native(c, 0x50db60u); SYNC_IN_SEL(esp = c->esp);
  /* 68c3eb mov ecx, esi */ ecx = esi;
  /* 68c3ed pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68c3ee jmp 0x6d6f80 */ SYNC_OUT; rc_tail(c, 0x6d6f80u); return;
}

void f_68c400(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17073);
  /* 68c400 mov eax, 0x182 */ eax = 0x182u;
  /* 68c405 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x68c400u); RC_RETCHK(edx, 0x68c400u); RC_RETCHK(ebx, 0x68c400u); RC_RETCHK(ebp, 0x68c400u); RC_RETCHK(esi, 0x68c400u); RC_RETCHK(edi, 0x68c400u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68c410(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17074);
  /* 68c410 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_68c420(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17075);
  /* 68c420 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_68c430(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17076);
  /* 68c430 mov eax, 0x183 */ eax = 0x183u;
  /* 68c435 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x68c430u); RC_RETCHK(edx, 0x68c430u); RC_RETCHK(ebx, 0x68c430u); RC_RETCHK(ebp, 0x68c430u); RC_RETCHK(esi, 0x68c430u); RC_RETCHK(edi, 0x68c430u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68c440(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17077);
  goto L_68c440;
L_468300:
  /* 468300 jmp 0x4681f0 */ SYNC_OUT; rc_tail(c, 0x4681f0u); return;
L_68c440:
  /* 68c440 jmp 0x468300 */ BARRIER; goto L_468300;
}

void f_68c450(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17078);
  goto L_68c450;
L_471f60:
  /* 471f60 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 471f64 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 471f65 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 471f66 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 471f6a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 471f6b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 471f6c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 471f6d mov edi, ecx */ edi = ecx;
  /* 471f6f call 0x6bd9a0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18399)) { c->esp -= 4; ST32(c->esp, 0x471f74u); fi_6bd9a0(c); RC_CHECKRET(0x471f74u, 0x6bd9a0u, 0x471f74u); } else rc_native(c, 0x6bd9a0u); SYNC_IN_SEL(esp = c->esp);
  /* 471f74 lea ebx, [edi + 0xa0] */ ebx = (uint32_t)(edi + 0xa0u);
  /* 471f7a push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 471f7b call 0x41f820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(614)) { c->esp -= 4; ST32(c->esp, 0x471f80u); fi_41f820(c); RC_CHECKRET(0x471f80u, 0x41f820u, 0x471f80u); } else rc_native(c, 0x41f820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 471f80 mov edx, dword ptr [ebx] */ edx = LD32((uint32_t)(ebx));
  /* 471f82 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 471f85 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 471f86 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 471f87 mov ecx, ebx */ ecx = ebx;
  /* 471f89 call dword ptr [edx + 4] */ { uint32_t t = LD32((uint32_t)(edx + 0x4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x471f8cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 471f8c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 471f8d lea ebx, [edi + 0xc4] */ ebx = (uint32_t)(edi + 0xc4u);
  /* 471f93 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 471f94 mov ecx, ebx */ ecx = ebx;
  /* 471f96 call 0x41f880 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(617)) { c->esp -= 4; ST32(c->esp, 0x471f9bu); fi_41f880(c); RC_CHECKRET(0x471f9bu, 0x41f880u, 0x471f9bu); } else rc_native(c, 0x41f880u); SYNC_IN_SEL(esp = c->esp);
  /* 471f9b mov eax, dword ptr [ebx + 8] */ eax = LD32((uint32_t)(ebx + 0x8u));
  /* 471f9e test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 471fa0 je 0x471fb5 */ if (zf) { goto L_471fb5; }
  /* 471fa2 mov eax, dword ptr [ebx + 4] */ eax = LD32((uint32_t)(ebx + 0x4u));
  /* 471fa5 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 471fa7 shl eax, 4 */ { uint32_t a = eax, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 471faa push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 471fab mov ecx, esi */ ecx = esi;
  /* 471fad call 0x4208f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(716)) { c->esp -= 4; ST32(c->esp, 0x471fb2u); f_4208f0(c); RC_CHECKRET(0x471fb2u, 0x4208f0u, 0x471fb2u); } else rc_native(c, 0x4208f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 471fb2 mov dword ptr [ebx + 8], eax */ ST32((uint32_t)(ebx + 0x8u), eax);
L_471fb5:
  /* 471fb5 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 471fb8 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 471fba sub ecx, ebx */ { uint32_t a = ecx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 471fbc add ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 471fbe mov dword ptr [ebx], ecx */ ST32((uint32_t)(ebx), ecx);
  /* 471fc0 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 471fc1 lea ebx, [edi + 0xd4] */ ebx = (uint32_t)(edi + 0xd4u);
  /* 471fc7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 471fc8 mov ecx, ebx */ ecx = ebx;
  /* 471fca call 0x41f880 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(617)) { c->esp -= 4; ST32(c->esp, 0x471fcfu); fi_41f880(c); RC_CHECKRET(0x471fcfu, 0x41f880u, 0x471fcfu); } else rc_native(c, 0x41f880u); SYNC_IN_SEL(esp = c->esp);
  /* 471fcf mov eax, dword ptr [ebx + 8] */ eax = LD32((uint32_t)(ebx + 0x8u));
  /* 471fd2 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 471fd4 je 0x471fe9 */ if (zf) { goto L_471fe9; }
  /* 471fd6 mov edx, dword ptr [ebx + 4] */ edx = LD32((uint32_t)(ebx + 0x4u));
  /* 471fd9 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 471fdb shl edx, 2 */ { uint32_t a = edx, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 471fde push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 471fdf mov ecx, esi */ ecx = esi;
  /* 471fe1 call 0x4208f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(716)) { c->esp -= 4; ST32(c->esp, 0x471fe6u); f_4208f0(c); RC_CHECKRET(0x471fe6u, 0x4208f0u, 0x471fe6u); } else rc_native(c, 0x4208f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 471fe6 mov dword ptr [ebx + 8], eax */ ST32((uint32_t)(ebx + 0x8u), eax);
L_471fe9:
  /* 471fe9 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 471fec mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 471fee sub eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 471ff0 add eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 471ff2 mov dword ptr [ebx], eax */ ST32((uint32_t)(ebx), eax);
  /* 471ff4 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 471ff5 lea ebx, [edi + 0xe4] */ ebx = (uint32_t)(edi + 0xe4u);
  /* 471ffb push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 471ffc mov ecx, ebx */ ecx = ebx;
  /* 471ffe call 0x41f880 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(617)) { c->esp -= 4; ST32(c->esp, 0x472003u); fi_41f880(c); RC_CHECKRET(0x472003u, 0x41f880u, 0x472003u); } else rc_native(c, 0x41f880u); SYNC_IN_SEL(esp = c->esp);
  /* 472003 mov eax, dword ptr [ebx + 8] */ eax = LD32((uint32_t)(ebx + 0x8u));
  /* 472006 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 472008 je 0x47201d */ if (zf) { goto L_47201d; }
  /* 47200a mov ecx, dword ptr [ebx + 4] */ ecx = LD32((uint32_t)(ebx + 0x4u));
  /* 47200d shl ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 472010 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 472012 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 472013 mov ecx, esi */ ecx = esi;
  /* 472015 call 0x4208f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(716)) { c->esp -= 4; ST32(c->esp, 0x47201au); f_4208f0(c); RC_CHECKRET(0x47201au, 0x4208f0u, 0x47201au); } else rc_native(c, 0x4208f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 47201a mov dword ptr [ebx + 8], eax */ ST32((uint32_t)(ebx + 0x8u), eax);
L_47201d:
  /* 47201d mov edx, dword ptr [esi + 4] */ edx = LD32((uint32_t)(esi + 0x4u));
  /* 472020 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 472022 sub edx, ebx */ { uint32_t a = edx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 472024 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 472025 add edx, eax */ { uint32_t a = edx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 472027 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 472028 mov dword ptr [ebx], edx */ ST32((uint32_t)(ebx), edx);
  /* 47202a pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 47202b ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x68c450u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_472110:
  /* 472110 jmp 0x471f60 */ BARRIER; goto L_471f60;
L_68c450:
  /* 68c450 jmp 0x472110 */ BARRIER; goto L_472110;
}

void f_68c460(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17079);
  /* 68c460 mov eax, 0x181 */ eax = 0x181u;
  /* 68c465 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x68c460u); RC_RETCHK(edx, 0x68c460u); RC_RETCHK(ebx, 0x68c460u); RC_RETCHK(ebp, 0x68c460u); RC_RETCHK(esi, 0x68c460u); RC_RETCHK(edi, 0x68c460u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68c470(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17080);
  /* 68c470 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 68c474 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68c475 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68c476 mov esi, ecx */ esi = ecx;
  /* 68c478 call 0x6becc0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18453)) { c->esp -= 4; ST32(c->esp, 0x68c47du); fi_6becc0(c); RC_CHECKRET(0x68c47du, 0x6becc0u, 0x68c47du); } else rc_native(c, 0x6becc0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 68c47d mov dword ptr [esi], 0x874460 */ ST32((uint32_t)(esi), 0x874460u);
  /* 68c483 mov eax, esi */ eax = esi;
  /* 68c485 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68c486 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x68c470u); RC_RETCHK(ebx, 0x68c470u); RC_RETCHK(ebp, 0x68c470u); RC_RETCHK(esi, 0x68c470u); RC_RETCHK(edi, 0x68c470u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_68c490(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17081);
  /* 68c490 jmp 0x6bece0 */ goto L_6bece0;
L_6bece0:
  /* 6bece0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x68c490u); RC_RETCHK(ecx, 0x68c490u); RC_RETCHK(edx, 0x68c490u); RC_RETCHK(ebx, 0x68c490u); RC_RETCHK(ebp, 0x68c490u); RC_RETCHK(esi, 0x68c490u); RC_RETCHK(edi, 0x68c490u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68c4a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17082);
  /* 68c4a0 jmp 0x6becf0 */ goto L_6becf0;
L_6becf0:
  /* 6becf0 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x68c4a0u); RC_RETCHK(ecx, 0x68c4a0u); RC_RETCHK(edx, 0x68c4a0u); RC_RETCHK(ebx, 0x68c4a0u); RC_RETCHK(ebp, 0x68c4a0u); RC_RETCHK(esi, 0x68c4a0u); RC_RETCHK(edi, 0x68c4a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68c4b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17083);
  /* 68c4b0 mov eax, 0x184 */ eax = 0x184u;
  /* 68c4b5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x68c4b0u); RC_RETCHK(edx, 0x68c4b0u); RC_RETCHK(ebx, 0x68c4b0u); RC_RETCHK(ebp, 0x68c4b0u); RC_RETCHK(esi, 0x68c4b0u); RC_RETCHK(edi, 0x68c4b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68c4c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17084);
  /* 68c4c0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 68c4c4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68c4c5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68c4c6 mov esi, ecx */ esi = ecx;
  /* 68c4c8 call 0x6bd3e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18361)) { c->esp -= 4; ST32(c->esp, 0x68c4cdu); fi_6bd3e0(c); RC_CHECKRET(0x68c4cdu, 0x6bd3e0u, 0x68c4cdu); } else rc_native(c, 0x6bd3e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 68c4cd mov edx, dword ptr [0x96be7c] */ edx = LD32((uint32_t)(0x96be7cu));
  /* 68c4d3 lea ecx, [esi + 0x20] */ ecx = (uint32_t)(esi + 0x20u);
  /* 68c4d6 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 68c4d8 mov eax, dword ptr [0x96be80] */ eax = LD32((uint32_t)(0x96be80u));
  /* 68c4dd mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 68c4e0 mov edx, dword ptr [0x96be84] */ edx = LD32((uint32_t)(0x96be84u));
  /* 68c4e6 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 68c4e9 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 68c4eb mov byte ptr [esi + 0x3c], al */ ST8((uint32_t)(esi + 0x3cu), (eax & 0xffu));
  /* 68c4ee mov byte ptr [esi + 0x3d], al */ ST8((uint32_t)(esi + 0x3du), (eax & 0xffu));
  /* 68c4f1 mov dword ptr [esi + 0x1c], eax */ ST32((uint32_t)(esi + 0x1cu), eax);
  /* 68c4f4 mov edx, dword ptr [0x96be7c] */ edx = LD32((uint32_t)(0x96be7cu));
  /* 68c4fa lea ecx, [esi + 0x30] */ ecx = (uint32_t)(esi + 0x30u);
  /* 68c4fd mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 68c4ff mov edx, dword ptr [0x96be80] */ edx = LD32((uint32_t)(0x96be80u));
  /* 68c505 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 68c508 mov edx, dword ptr [0x96be84] */ edx = LD32((uint32_t)(0x96be84u));
  /* 68c50e mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 68c511 mov byte ptr [esi + 0x3c], al */ ST8((uint32_t)(esi + 0x3cu), (eax & 0xffu));
  /* 68c514 mov dword ptr [esi + 0x40], 0x3f800000 */ ST32((uint32_t)(esi + 0x40u), 0x3f800000u);
  /* 68c51b mov dword ptr [esi + 0x44], 0x41200000 */ ST32((uint32_t)(esi + 0x44u), 0x41200000u);
  /* 68c522 mov dword ptr [esi + 0x48], eax */ ST32((uint32_t)(esi + 0x48u), eax);
  /* 68c525 mov dword ptr [esi + 0x4c], 0x40a00000 */ ST32((uint32_t)(esi + 0x4cu), 0x40a00000u);
  /* 68c52c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68c52d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x68c4c0u); RC_RETCHK(ebp, 0x68c4c0u); RC_RETCHK(esi, 0x68c4c0u); RC_RETCHK(edi, 0x68c4c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_68c530(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17085);
  /* 68c530 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 68c534 fadd dword ptr [ecx + 0x1c] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(ecx + 0x1cu));
  /* 68c537 fstp dword ptr [ecx + 0x1c] */ STF32((uint32_t)(ecx + 0x1cu), s0); ;
  /* 68c53a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x68c530u); RC_RETCHK(ecx, 0x68c530u); RC_RETCHK(edx, 0x68c530u); RC_RETCHK(ebx, 0x68c530u); RC_RETCHK(ebp, 0x68c530u); RC_RETCHK(esi, 0x68c530u); RC_RETCHK(edi, 0x68c530u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68c540(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17086);
  /* 68c540 mov al, byte ptr [esp + 4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x4u))) & 0xffu) << 0);
  /* 68c544 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 68c548 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68c54a setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 68c54d mov byte ptr [ecx + 0x3c], al */ ST8((uint32_t)(ecx + 0x3cu), (eax & 0xffu));
  /* 68c550 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 68c554 mov dword ptr [ecx + 0x40], edx */ ST32((uint32_t)(ecx + 0x40u), edx);
  /* 68c557 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 68c55b mov dword ptr [ecx + 0x44], eax */ ST32((uint32_t)(ecx + 0x44u), eax);
  /* 68c55e mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 68c560 mov dword ptr [ecx + 0x48], eax */ ST32((uint32_t)(ecx + 0x48u), eax);
  /* 68c563 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ecx, 0x68c540u); RC_RETCHK(ebx, 0x68c540u); RC_RETCHK(ebp, 0x68c540u); RC_RETCHK(esi, 0x68c540u); RC_RETCHK(edi, 0x68c540u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_68c570(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17087);
  /* 68c570 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 68c574 fld dword ptr [edx + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(edx + 0x8u)));
  /* 68c577 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68c57a fld dword ptr [edx + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(edx + 0x4u)));
  /* 68c57d fld dword ptr [edx] */ s2 = ((rc_ff)LDF32((uint32_t)(edx)));
  /* 68c57f fld st(0) */ s3 = (s2);
  /* 68c581 fmul st(1) */ s3 = s3 * s2;
  /* 68c583 fld st(2) */ s4 = (s1);
  /* 68c585 fmul st(3) */ s4 = s4 * s1;
  /* 68c587 faddp st(1) */ s3 = s3 + s4; ;
  /* 68c589 fld st(3) */ s4 = (s0);
  /* 68c58b fmul st(4) */ s4 = s4 * s0;
  /* 68c58d faddp st(1) */ s3 = s3 + s4; ;
  /* 68c58f fstp st(3) */ s0 = s3; ;
  /* 68c591 fstp st(0) */ s2 = s2; ;
  /* 68c593 fstp st(0) */ s1 = s1; ;
  /* 68c595 fcom dword ptr [0x87eb44] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x87eb44u)));
  /* 68c59b fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 68c59d test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68c5a0 jnp 0x68c5ea */ if (!pf) { goto L_68c5ea; }
  /* 68c5a2 fcomp dword ptr [0x88a404] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x88a404u))); ;
  /* 68c5a8 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 68c5aa test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68c5ad je 0x68c5ec */ if (zf) { goto L_68c5ec; }
  /* 68c5af fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 68c5b3 add ecx, 0x20 */ { uint32_t a = ecx, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 68c5b6 fmul dword ptr [edx] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(edx));
  /* 68c5b8 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
  /* 68c5bb mov eax, dword ptr [esp] */ eax = LD32((uint32_t)(esp));
  /* 68c5be fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 68c5c2 fmul dword ptr [edx + 4] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(edx + 0x4u));
  /* 68c5c5 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s0); ;
  /* 68c5c9 fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 68c5cd fmul dword ptr [edx + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(edx + 0x8u));
  /* 68c5d0 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 68c5d4 mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 68c5d6 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 68c5d9 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 68c5dd mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 68c5e1 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 68c5e4 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68c5e7 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x68c570u); RC_RETCHK(ebp, 0x68c570u); RC_RETCHK(edi, 0x68c570u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_68c5ea:
  /* 68c5ea fstp st(0) */ s0 = s0; ;
  goto L_68c5ec;
L_68c5ec:
  /* 68c5ec lea eax, [ecx + 0x20] */ eax = (uint32_t)(ecx + 0x20u);
  /* 68c5ef push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68c5f0 mov esi, dword ptr [edx] */ esi = LD32((uint32_t)(edx));
  /* 68c5f2 mov ecx, eax */ ecx = eax;
  /* 68c5f4 mov dword ptr [ecx], esi */ ST32((uint32_t)(ecx), esi);
  /* 68c5f6 mov esi, dword ptr [edx + 4] */ esi = LD32((uint32_t)(edx + 0x4u));
  /* 68c5f9 mov dword ptr [ecx + 4], esi */ ST32((uint32_t)(ecx + 0x4u), esi);
  /* 68c5fc mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 68c5ff mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 68c602 fld dword ptr [eax + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 68c605 fld dword ptr [eax + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 68c608 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68c609 fld dword ptr [eax] */ s2 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 68c60b fld st(0) */ s3 = (s2);
  /* 68c60d fmul st(1) */ s3 = s3 * s2;
  /* 68c60f fld st(2) */ s4 = (s1);
  /* 68c611 fmul st(3) */ s4 = s4 * s1;
  /* 68c613 faddp st(1) */ s3 = s3 + s4; ;
  /* 68c615 fld st(3) */ s4 = (s0);
  /* 68c617 fmul st(4) */ s4 = s4 * s0;
  /* 68c619 faddp st(1) */ s3 = s3 + s4; ;
  /* 68c61b fdivr dword ptr [esp + 0x14] */ s3 = (rc_ff)LDF32((uint32_t)(esp + 0x14u)) / s3;
  /* 68c61f fstp st(3) */ s0 = s3; ;
  /* 68c621 fstp st(0) */ s2 = s2; ;
  /* 68c623 fstp st(0) */ s1 = s1; ;
  /* 68c625 fld st(0) */ s1 = (s0);
  /* 68c627 fmul dword ptr [eax] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax));
  /* 68c629 fstp dword ptr [eax] */ STF32((uint32_t)(eax), s1); ;
  /* 68c62b fld st(0) */ s1 = (s0);
  /* 68c62d fmul dword ptr [eax + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 68c630 fstp dword ptr [eax + 4] */ STF32((uint32_t)(eax + 0x4u), s1); ;
  /* 68c633 fmul dword ptr [eax + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 68c636 fstp dword ptr [eax + 8] */ STF32((uint32_t)(eax + 0x8u), s0); ;
  /* 68c639 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68c63c ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x68c570u); RC_RETCHK(ebp, 0x68c570u); RC_RETCHK(edi, 0x68c570u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_68c640(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17088);
  /* 68c640 mov ecx, dword ptr [ecx + 0xc] */ ecx = LD32((uint32_t)(ecx + 0xcu));
  /* 68c643 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 68c645 call dword ptr [eax + 0x128] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x68c64bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x68c645u); }
  /* 68c64b fld dword ptr [eax + 0xd0] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0xd0u)));
  /* 68c651 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x68c640u); RC_RETCHK(ebp, 0x68c640u); RC_RETCHK(esi, 0x68c640u); RC_RETCHK(edi, 0x68c640u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_68c660(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17089);
  /* 68c660 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68c661 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68c662 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 68c666 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x68c66bu); f_601580(c); RC_CHECKRET(0x68c66bu, 0x601580u, 0x68c66bu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 68c66b mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 68c66f mov esi, eax */ esi = eax;
  /* 68c671 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 68c673 lea eax, [esp + 8] */ eax = (uint32_t)(esp + 0x8u);
  /* 68c677 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68c678 call 0x55e840 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9351)) { c->esp -= 4; ST32(c->esp, 0x68c67du); fi_55e840(c); RC_CHECKRET(0x68c67du, 0x55e840u, 0x68c67du); } else rc_native(c, 0x55e840u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 68c67d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68c67e mov ecx, esi */ ecx = esi;
  /* 68c680 call 0x4ccc90 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6077)) { c->esp -= 4; ST32(c->esp, 0x68c685u); f_4ccc90(c); RC_CHECKRET(0x68c685u, 0x4ccc90u, 0x68c685u); } else rc_native(c, 0x4ccc90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 68c685 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 68c689 mov dword ptr [ecx + 0x40], eax */ ST32((uint32_t)(ecx + 0x40u), eax);
  /* 68c68c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68c68d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 68c68e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x68c660u); RC_RETCHK(ebp, 0x68c660u); RC_RETCHK(esi, 0x68c660u); RC_RETCHK(edi, 0x68c660u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68c690(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17090);
  /* 68c690 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 68c694 mov dword ptr [eax + 0x40], 0 */ ST32((uint32_t)(eax + 0x40u), 0x0u);
  /* 68c69b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x68c690u); RC_RETCHK(edx, 0x68c690u); RC_RETCHK(ebx, 0x68c690u); RC_RETCHK(ebp, 0x68c690u); RC_RETCHK(esi, 0x68c690u); RC_RETCHK(edi, 0x68c690u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68c6a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17091);
  /* 68c6a0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68c6a1 mov ecx, dword ptr [0x96c0e0] */ ecx = LD32((uint32_t)(0x96c0e0u));
  /* 68c6a7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68c6a8 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 68c6ac sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68c6af mov eax, esp */ eax = esp;
  /* 68c6b1 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 68c6b3 mov ecx, esi */ ecx = esi;
  /* 68c6b5 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 68c6b9 mov dword ptr [eax + 4], 0x182 */ ST32((uint32_t)(eax + 0x4u), 0x182u);
  /* 68c6c0 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x68c6c5u); f_6d6e20(c); RC_CHECKRET(0x68c6c5u, 0x6d6e20u, 0x68c6c5u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 68c6c5 mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 68c6cb sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68c6ce mov eax, esp */ eax = esp;
  /* 68c6d0 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 68c6d2 mov ecx, esi */ ecx = esi;
  /* 68c6d4 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 68c6d8 mov dword ptr [eax + 4], 0x14d */ ST32((uint32_t)(eax + 0x4u), 0x14du);
  /* 68c6df call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x68c6e4u); f_6d6e20(c); RC_CHECKRET(0x68c6e4u, 0x6d6e20u, 0x68c6e4u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 68c6e4 mov ecx, dword ptr [0x96c290] */ ecx = LD32((uint32_t)(0x96c290u));
  /* 68c6ea sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68c6ed mov eax, esp */ eax = esp;
  /* 68c6ef mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 68c6f1 mov ecx, esi */ ecx = esi;
  /* 68c6f3 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 68c6f7 mov dword ptr [eax + 4], 0x192 */ ST32((uint32_t)(eax + 0x4u), 0x192u);
  /* 68c6fe call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x68c703u); f_6d6e20(c); RC_CHECKRET(0x68c703u, 0x6d6e20u, 0x68c703u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 68c703 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68c704 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 68c705 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x68c6a0u); RC_RETCHK(ebp, 0x68c6a0u); RC_RETCHK(esi, 0x68c6a0u); RC_RETCHK(edi, 0x68c6a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68c710(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17092);
  /* 68c710 mov eax, dword ptr [ecx + 0x30] */ eax = LD32((uint32_t)(ecx + 0x30u));
  /* 68c713 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x68c710u); RC_RETCHK(edx, 0x68c710u); RC_RETCHK(ebx, 0x68c710u); RC_RETCHK(ebp, 0x68c710u); RC_RETCHK(esi, 0x68c710u); RC_RETCHK(edi, 0x68c710u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68c720(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17093);
  /* 68c720 jmp 0x6befb0 */ SYNC_OUT; rc_tail(c, 0x6befb0u); return;
}

void f_68c730(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17094);
  /* 68c730 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 68c736 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x68c730u); RC_RETCHK(ecx, 0x68c730u); RC_RETCHK(edx, 0x68c730u); RC_RETCHK(ebx, 0x68c730u); RC_RETCHK(ebp, 0x68c730u); RC_RETCHK(esi, 0x68c730u); RC_RETCHK(edi, 0x68c730u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68c740(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17095);
  /* 68c740 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68c741 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 68c745 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68c746 call 0x6d7780 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18945)) { c->esp -= 4; ST32(c->esp, 0x68c74bu); f_6d7780(c); RC_CHECKRET(0x68c74bu, 0x6d7780u, 0x68c74bu); } else rc_native(c, 0x6d7780u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 68c74b mov ecx, dword ptr [0x96c0e0] */ ecx = LD32((uint32_t)(0x96c0e0u));
  /* 68c751 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68c754 mov eax, esp */ eax = esp;
  /* 68c756 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 68c758 mov ecx, esi */ ecx = esi;
  /* 68c75a mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 68c75e mov dword ptr [eax + 4], 0x182 */ ST32((uint32_t)(eax + 0x4u), 0x182u);
  /* 68c765 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x68c76au); f_6d6e20(c); RC_CHECKRET(0x68c76au, 0x6d6e20u, 0x68c76au); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 68c76a mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 68c770 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68c773 mov eax, esp */ eax = esp;
  /* 68c775 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 68c777 mov ecx, esi */ ecx = esi;
  /* 68c779 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 68c77d mov dword ptr [eax + 4], 0x14d */ ST32((uint32_t)(eax + 0x4u), 0x14du);
  /* 68c784 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x68c789u); f_6d6e20(c); RC_CHECKRET(0x68c789u, 0x6d6e20u, 0x68c789u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 68c789 mov ecx, dword ptr [0x96c290] */ ecx = LD32((uint32_t)(0x96c290u));
  /* 68c78f sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68c792 mov eax, esp */ eax = esp;
  /* 68c794 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 68c796 mov ecx, esi */ ecx = esi;
  /* 68c798 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 68c79c mov dword ptr [eax + 4], 0x192 */ ST32((uint32_t)(eax + 0x4u), 0x192u);
  /* 68c7a3 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x68c7a8u); f_6d6e20(c); RC_CHECKRET(0x68c7a8u, 0x6d6e20u, 0x68c7a8u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 68c7a8 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68c7a9 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x68c740u); RC_RETCHK(ebp, 0x68c740u); RC_RETCHK(esi, 0x68c740u); RC_RETCHK(edi, 0x68c740u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68c7b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17096);
  /* 68c7b0 jmp 0x6d6f80 */ SYNC_OUT; rc_tail(c, 0x6d6f80u); return;
}

void f_68c7c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17097);
  /* 68c7c0 jmp 0x6d6fa0 */ SYNC_OUT; rc_tail(c, 0x6d6fa0u); return;
}

void f_68c7d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17098);
  /* 68c7d0 mov eax, 0x196 */ eax = 0x196u;
  /* 68c7d5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x68c7d0u); RC_RETCHK(edx, 0x68c7d0u); RC_RETCHK(ebx, 0x68c7d0u); RC_RETCHK(ebp, 0x68c7d0u); RC_RETCHK(esi, 0x68c7d0u); RC_RETCHK(edi, 0x68c7d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68c7e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17099);
  /* 68c7e0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 68c7e4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68c7e5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68c7e6 mov esi, ecx */ esi = ecx;
  /* 68c7e8 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x68c7edu); fi_6bd970(c); RC_CHECKRET(0x68c7edu, 0x6bd970u, 0x68c7edu); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 68c7ed mov dword ptr [esi], 0x877828 */ ST32((uint32_t)(esi), 0x877828u);
  /* 68c7f3 mov eax, esi */ eax = esi;
  /* 68c7f5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68c7f6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x68c7e0u); RC_RETCHK(ebx, 0x68c7e0u); RC_RETCHK(ebp, 0x68c7e0u); RC_RETCHK(esi, 0x68c7e0u); RC_RETCHK(edi, 0x68c7e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_68c800(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17100);
  /* 68c800 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_68c810(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17101);
  /* 68c810 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_68c820(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17102);
  /* 68c820 mov eax, 0x195 */ eax = 0x195u;
  /* 68c825 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x68c820u); RC_RETCHK(edx, 0x68c820u); RC_RETCHK(ebx, 0x68c820u); RC_RETCHK(ebp, 0x68c820u); RC_RETCHK(esi, 0x68c820u); RC_RETCHK(edi, 0x68c820u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68c830(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17103);
  /* 68c830 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 68c834 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68c835 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68c836 mov esi, ecx */ esi = ecx;
  /* 68c838 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x68c83du); fi_6bd970(c); RC_CHECKRET(0x68c83du, 0x6bd970u, 0x68c83du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 68c83d mov dword ptr [esi], 0x877870 */ ST32((uint32_t)(esi), 0x877870u);
  /* 68c843 mov eax, esi */ eax = esi;
  /* 68c845 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68c846 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x68c830u); RC_RETCHK(ebx, 0x68c830u); RC_RETCHK(ebp, 0x68c830u); RC_RETCHK(esi, 0x68c830u); RC_RETCHK(edi, 0x68c830u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_68c850(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17104);
  /* 68c850 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_68c860(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17105);
  /* 68c860 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_68c870(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17106);
  /* 68c870 mov eax, 0x194 */ eax = 0x194u;
  /* 68c875 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x68c870u); RC_RETCHK(edx, 0x68c870u); RC_RETCHK(ebx, 0x68c870u); RC_RETCHK(ebp, 0x68c870u); RC_RETCHK(esi, 0x68c870u); RC_RETCHK(edi, 0x68c870u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68c880(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17107);
  /* 68c880 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 68c884 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68c885 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68c886 mov esi, ecx */ esi = ecx;
  /* 68c888 call 0x6882f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16774)) { c->esp -= 4; ST32(c->esp, 0x68c88du); f_6882f0(c); RC_CHECKRET(0x68c88du, 0x6882f0u, 0x68c88du); } else rc_native(c, 0x6882f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 68c88d mov dword ptr [esi], 0x879f00 */ ST32((uint32_t)(esi), 0x879f00u);
  /* 68c893 mov eax, esi */ eax = esi;
  /* 68c895 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68c896 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x68c880u); RC_RETCHK(ebx, 0x68c880u); RC_RETCHK(ebp, 0x68c880u); RC_RETCHK(esi, 0x68c880u); RC_RETCHK(edi, 0x68c880u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_68c8a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17108);
  /* 68c8a0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68c8a1 mov esi, ecx */ esi = ecx;
  /* 68c8a3 lea ecx, [esi + 0x34] */ ecx = (uint32_t)(esi + 0x34u);
  /* 68c8a6 call 0x41ffe0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(656)) { c->esp -= 4; ST32(c->esp, 0x68c8abu); f_41ffe0(c); RC_CHECKRET(0x68c8abu, 0x41ffe0u, 0x68c8abu); } else rc_native(c, 0x41ffe0u); SYNC_IN_SEL(esp = c->esp);
  /* 68c8ab mov ecx, esi */ ecx = esi;
  /* 68c8ad pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68c8ae jmp 0x6bd9e0 */ goto L_6bd9e0;
L_6bd9e0:
  /* 6bd9e0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x68c8a0u); RC_RETCHK(edx, 0x68c8a0u); RC_RETCHK(ebx, 0x68c8a0u); RC_RETCHK(ebp, 0x68c8a0u); RC_RETCHK(edi, 0x68c8a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_68c8c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17109);
  /* 68c8c0 mov eax, 0x197 */ eax = 0x197u;
  /* 68c8c5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x68c8c0u); RC_RETCHK(edx, 0x68c8c0u); RC_RETCHK(ebx, 0x68c8c0u); RC_RETCHK(ebp, 0x68c8c0u); RC_RETCHK(esi, 0x68c8c0u); RC_RETCHK(edi, 0x68c8c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68c8d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17110);
  /* 68c8d0 jmp 0x6bd3e0 */ SYNC_OUT; rc_tail(c, 0x6bd3e0u); return;
}

void f_68c8e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17111);
  /* 68c8e0 mov dword ptr [ecx + 0x1c], 0 */ ST32((uint32_t)(ecx + 0x1cu), 0x0u);
  /* 68c8e7 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x68c8e0u); RC_RETCHK(ecx, 0x68c8e0u); RC_RETCHK(edx, 0x68c8e0u); RC_RETCHK(ebx, 0x68c8e0u); RC_RETCHK(ebp, 0x68c8e0u); RC_RETCHK(esi, 0x68c8e0u); RC_RETCHK(edi, 0x68c8e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68c8f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17112);
  /* 68c8f0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68c8f1 mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 68c8f7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68c8f8 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 68c8fc sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68c8ff mov eax, esp */ eax = esp;
  /* 68c901 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 68c903 mov ecx, esi */ ecx = esi;
  /* 68c905 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 68c909 mov dword ptr [eax + 4], 0x14d */ ST32((uint32_t)(eax + 0x4u), 0x14du);
  /* 68c910 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x68c915u); f_6d6e20(c); RC_CHECKRET(0x68c915u, 0x6d6e20u, 0x68c915u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 68c915 mov ecx, dword ptr [0x96c3a8] */ ecx = LD32((uint32_t)(0x96c3a8u));
  /* 68c91b sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68c91e mov eax, esp */ eax = esp;
  /* 68c920 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 68c922 mov ecx, esi */ ecx = esi;
  /* 68c924 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 68c928 mov dword ptr [eax + 4], 0x196 */ ST32((uint32_t)(eax + 0x4u), 0x196u);
  /* 68c92f call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x68c934u); f_6d6e20(c); RC_CHECKRET(0x68c934u, 0x6d6e20u, 0x68c934u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 68c934 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68c935 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 68c936 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x68c8f0u); RC_RETCHK(ebp, 0x68c8f0u); RC_RETCHK(esi, 0x68c8f0u); RC_RETCHK(edi, 0x68c8f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68c940(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17113);
  /* 68c940 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x68c940u); RC_RETCHK(ecx, 0x68c940u); RC_RETCHK(edx, 0x68c940u); RC_RETCHK(ebx, 0x68c940u); RC_RETCHK(ebp, 0x68c940u); RC_RETCHK(esi, 0x68c940u); RC_RETCHK(edi, 0x68c940u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68c950(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17114);
  /* 68c950 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x68c950u); RC_RETCHK(ecx, 0x68c950u); RC_RETCHK(edx, 0x68c950u); RC_RETCHK(ebx, 0x68c950u); RC_RETCHK(ebp, 0x68c950u); RC_RETCHK(esi, 0x68c950u); RC_RETCHK(edi, 0x68c950u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68c960(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17115);
  /* 68c960 mov eax, 0x198 */ eax = 0x198u;
  /* 68c965 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x68c960u); RC_RETCHK(edx, 0x68c960u); RC_RETCHK(ebx, 0x68c960u); RC_RETCHK(ebp, 0x68c960u); RC_RETCHK(esi, 0x68c960u); RC_RETCHK(edi, 0x68c960u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68c970(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17116);
  /* 68c970 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 68c974 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68c975 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68c976 mov esi, ecx */ esi = ecx;
  /* 68c978 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x68c97du); fi_6bd970(c); RC_CHECKRET(0x68c97du, 0x6bd970u, 0x68c97du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 68c97d mov dword ptr [esi], 0x8778b8 */ ST32((uint32_t)(esi), 0x8778b8u);
  /* 68c983 mov eax, esi */ eax = esi;
  /* 68c985 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68c986 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x68c970u); RC_RETCHK(ebx, 0x68c970u); RC_RETCHK(ebp, 0x68c970u); RC_RETCHK(esi, 0x68c970u); RC_RETCHK(edi, 0x68c970u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_68c990(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17117);
  /* 68c990 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_68c9a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17118);
  /* 68c9a0 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_68c9b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17119);
  /* 68c9b0 mov eax, 0x199 */ eax = 0x199u;
  /* 68c9b5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x68c9b0u); RC_RETCHK(edx, 0x68c9b0u); RC_RETCHK(ebx, 0x68c9b0u); RC_RETCHK(ebp, 0x68c9b0u); RC_RETCHK(esi, 0x68c9b0u); RC_RETCHK(edi, 0x68c9b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68c9c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17120);
  /* 68c9c0 jmp 0x6bd3e0 */ SYNC_OUT; rc_tail(c, 0x6bd3e0u); return;
}

void f_68c9d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17121);
  /* 68c9d0 mov eax, dword ptr [ecx + 0x20] */ eax = LD32((uint32_t)(ecx + 0x20u));
  /* 68c9d3 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68c9d6 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68c9d8 je 0x68ca04 */ if (zf) { goto L_68ca04; }
  /* 68c9da mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 68c9dd mov ecx, dword ptr [ecx + 0xc] */ ecx = LD32((uint32_t)(ecx + 0xcu));
  /* 68c9e0 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 68c9e3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68c9e4 call 0x687f90 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16751)) { c->esp -= 4; ST32(c->esp, 0x68c9e9u); f_687f90(c); RC_CHECKRET(0x68c9e9u, 0x687f90u, 0x68c9e9u); } else rc_native(c, 0x687f90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 68c9e9 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 68c9eb cmp ecx, dword ptr [0x96c424] */ { uint32_t a = ecx, b = LD32((uint32_t)(0x96c424u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68c9f1 jne 0x68ca04 */ if (!zf) { goto L_68ca04; }
  /* 68c9f3 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 68c9f6 cmp edx, dword ptr [0x96c428] */ { uint32_t a = edx, b = LD32((uint32_t)(0x96c428u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68c9fc jne 0x68ca04 */ if (!zf) { goto L_68ca04; }
  /* 68c9fe mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 68ca00 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68ca03 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x68c9d0u); RC_RETCHK(ebp, 0x68c9d0u); RC_RETCHK(esi, 0x68c9d0u); RC_RETCHK(edi, 0x68c9d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_68ca04:
  /* 68ca04 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 68ca06 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68ca09 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x68c9d0u); RC_RETCHK(ebp, 0x68c9d0u); RC_RETCHK(esi, 0x68c9d0u); RC_RETCHK(edi, 0x68c9d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_68ca10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17122);
  /* 68ca10 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68ca11 mov ecx, dword ptr [0x96c038] */ ecx = LD32((uint32_t)(0x96c038u));
  /* 68ca17 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68ca1a mov eax, esp */ eax = esp;
  /* 68ca1c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 68ca1e mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 68ca22 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 68ca26 mov dword ptr [eax + 4], 0x198 */ ST32((uint32_t)(eax + 0x4u), 0x198u);
  /* 68ca2d call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x68ca32u); f_6d6e20(c); RC_CHECKRET(0x68ca32u, 0x6d6e20u, 0x68ca32u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 68ca32 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 68ca33 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x68ca10u); RC_RETCHK(ebp, 0x68ca10u); RC_RETCHK(esi, 0x68ca10u); RC_RETCHK(edi, 0x68ca10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68ca40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17123);
  /* 68ca40 jmp 0x6d6fa0 */ SYNC_OUT; rc_tail(c, 0x6d6fa0u); return;
}

void f_68ca50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17124);
  /* 68ca50 mov eax, 0x167 */ eax = 0x167u;
  /* 68ca55 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x68ca50u); RC_RETCHK(edx, 0x68ca50u); RC_RETCHK(ebx, 0x68ca50u); RC_RETCHK(ebp, 0x68ca50u); RC_RETCHK(esi, 0x68ca50u); RC_RETCHK(edi, 0x68ca50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68ca60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17125);
  /* 68ca60 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 68ca64 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68ca65 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68ca66 mov esi, ecx */ esi = ecx;
  /* 68ca68 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x68ca6du); fi_6bd970(c); RC_CHECKRET(0x68ca6du, 0x6bd970u, 0x68ca6du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 68ca6d mov dword ptr [esi], 0x8775f0 */ ST32((uint32_t)(esi), 0x8775f0u);
  /* 68ca73 mov eax, esi */ eax = esi;
  /* 68ca75 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68ca76 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x68ca60u); RC_RETCHK(ebx, 0x68ca60u); RC_RETCHK(ebp, 0x68ca60u); RC_RETCHK(esi, 0x68ca60u); RC_RETCHK(edi, 0x68ca60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_68ca80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17126);
  /* 68ca80 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_68ca90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17127);
  /* 68ca90 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_68caa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17128);
  /* 68caa0 mov eax, 0x16a */ eax = 0x16au;
  /* 68caa5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x68caa0u); RC_RETCHK(edx, 0x68caa0u); RC_RETCHK(ebx, 0x68caa0u); RC_RETCHK(ebp, 0x68caa0u); RC_RETCHK(esi, 0x68caa0u); RC_RETCHK(edi, 0x68caa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68cab0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17129);
  /* 68cab0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 68cab4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68cab5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68cab6 mov esi, ecx */ esi = ecx;
  /* 68cab8 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x68cabdu); fi_6bd970(c); RC_CHECKRET(0x68cabdu, 0x6bd970u, 0x68cabdu); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 68cabd mov dword ptr [esi], 0x877638 */ ST32((uint32_t)(esi), 0x877638u);
  /* 68cac3 mov eax, esi */ eax = esi;
  /* 68cac5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68cac6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x68cab0u); RC_RETCHK(ebx, 0x68cab0u); RC_RETCHK(ebp, 0x68cab0u); RC_RETCHK(esi, 0x68cab0u); RC_RETCHK(edi, 0x68cab0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_68cad0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17130);
  /* 68cad0 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_68cae0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17131);
  /* 68cae0 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_68caf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17132);
  /* 68caf0 mov eax, 0x16b */ eax = 0x16bu;
  /* 68caf5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x68caf0u); RC_RETCHK(edx, 0x68caf0u); RC_RETCHK(ebx, 0x68caf0u); RC_RETCHK(ebp, 0x68caf0u); RC_RETCHK(esi, 0x68caf0u); RC_RETCHK(edi, 0x68caf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68cb00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17133);
  /* 68cb00 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 68cb04 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68cb05 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68cb06 mov esi, ecx */ esi = ecx;
  /* 68cb08 call 0x447390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2219)) { c->esp -= 4; ST32(c->esp, 0x68cb0du); f_447390(c); RC_CHECKRET(0x68cb0du, 0x447390u, 0x68cb0du); } else rc_native(c, 0x447390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 68cb0d mov dword ptr [esi], 0x877678 */ ST32((uint32_t)(esi), 0x877678u);
  /* 68cb13 mov eax, esi */ eax = esi;
  /* 68cb15 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68cb16 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x68cb00u); RC_RETCHK(ebx, 0x68cb00u); RC_RETCHK(ebp, 0x68cb00u); RC_RETCHK(esi, 0x68cb00u); RC_RETCHK(edi, 0x68cb00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_68cb20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17134);
  /* 68cb20 jmp 0x4473b0 */ SYNC_OUT; rc_tail(c, 0x4473b0u); return;
}

void f_68cb30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17135);
  /* 68cb30 jmp 0x4473c0 */ SYNC_OUT; rc_tail(c, 0x4473c0u); return;
}

void f_68cb40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17136);
  /* 68cb40 mov eax, 0x168 */ eax = 0x168u;
  /* 68cb45 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x68cb40u); RC_RETCHK(edx, 0x68cb40u); RC_RETCHK(ebx, 0x68cb40u); RC_RETCHK(ebp, 0x68cb40u); RC_RETCHK(esi, 0x68cb40u); RC_RETCHK(edi, 0x68cb40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68cb50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17137);
  /* 68cb50 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 68cb54 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68cb55 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68cb56 mov esi, ecx */ esi = ecx;
  /* 68cb58 call 0x447390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2219)) { c->esp -= 4; ST32(c->esp, 0x68cb5du); f_447390(c); RC_CHECKRET(0x68cb5du, 0x447390u, 0x68cb5du); } else rc_native(c, 0x447390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 68cb5d mov dword ptr [esi], 0x8776c8 */ ST32((uint32_t)(esi), 0x8776c8u);
  /* 68cb63 mov eax, esi */ eax = esi;
  /* 68cb65 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68cb66 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x68cb50u); RC_RETCHK(ebx, 0x68cb50u); RC_RETCHK(ebp, 0x68cb50u); RC_RETCHK(esi, 0x68cb50u); RC_RETCHK(edi, 0x68cb50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_68cb70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17138);
  /* 68cb70 jmp 0x4473b0 */ SYNC_OUT; rc_tail(c, 0x4473b0u); return;
}

void f_68cb80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17139);
  /* 68cb80 jmp 0x4473c0 */ SYNC_OUT; rc_tail(c, 0x4473c0u); return;
}

void f_68cb90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17140);
  /* 68cb90 mov eax, 0x169 */ eax = 0x169u;
  /* 68cb95 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x68cb90u); RC_RETCHK(edx, 0x68cb90u); RC_RETCHK(ebx, 0x68cb90u); RC_RETCHK(ebp, 0x68cb90u); RC_RETCHK(esi, 0x68cb90u); RC_RETCHK(edi, 0x68cb90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68cba0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17141);
  /* 68cba0 jmp 0x6bd3e0 */ SYNC_OUT; rc_tail(c, 0x6bd3e0u); return;
}

void f_68cbb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17142);
  /* 68cbb0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x68cbb0u); RC_RETCHK(ecx, 0x68cbb0u); RC_RETCHK(edx, 0x68cbb0u); RC_RETCHK(ebx, 0x68cbb0u); RC_RETCHK(ebp, 0x68cbb0u); RC_RETCHK(esi, 0x68cbb0u); RC_RETCHK(edi, 0x68cbb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68cbc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17143);
  /* 68cbc0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68cbc1 mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 68cbc7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68cbc8 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 68cbcc sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68cbcf mov eax, esp */ eax = esp;
  /* 68cbd1 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 68cbd3 mov ecx, esi */ ecx = esi;
  /* 68cbd5 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 68cbd9 mov dword ptr [eax + 4], 0x14d */ ST32((uint32_t)(eax + 0x4u), 0x14du);
  /* 68cbe0 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x68cbe5u); f_6d6e20(c); RC_CHECKRET(0x68cbe5u, 0x6d6e20u, 0x68cbe5u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 68cbe5 mov ecx, dword ptr [0x96c2c8] */ ecx = LD32((uint32_t)(0x96c2c8u));
  /* 68cbeb sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68cbee mov eax, esp */ eax = esp;
  /* 68cbf0 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 68cbf2 mov ecx, esi */ ecx = esi;
  /* 68cbf4 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 68cbf8 mov dword ptr [eax + 4], 0x167 */ ST32((uint32_t)(eax + 0x4u), 0x167u);
  /* 68cbff call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x68cc04u); f_6d6e20(c); RC_CHECKRET(0x68cc04u, 0x6d6e20u, 0x68cc04u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 68cc04 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68cc05 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 68cc06 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x68cbc0u); RC_RETCHK(ebp, 0x68cbc0u); RC_RETCHK(esi, 0x68cbc0u); RC_RETCHK(edi, 0x68cbc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68cc10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17144);
  /* 68cc10 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68cc11 mov ecx, dword ptr [0x96c2c8] */ ecx = LD32((uint32_t)(0x96c2c8u));
  /* 68cc17 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68cc1a mov eax, esp */ eax = esp;
  /* 68cc1c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 68cc1e mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 68cc22 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 68cc26 mov dword ptr [eax + 4], 0x167 */ ST32((uint32_t)(eax + 0x4u), 0x167u);
  /* 68cc2d call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x68cc32u); f_6d6e20(c); RC_CHECKRET(0x68cc32u, 0x6d6e20u, 0x68cc32u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 68cc32 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 68cc33 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x68cc10u); RC_RETCHK(ebp, 0x68cc10u); RC_RETCHK(esi, 0x68cc10u); RC_RETCHK(edi, 0x68cc10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68cc40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17145);
  /* 68cc40 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68cc41 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 68cc45 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68cc46 call 0x4489b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2256)) { c->esp -= 4; ST32(c->esp, 0x68cc4bu); f_4489b0(c); RC_CHECKRET(0x68cc4bu, 0x4489b0u, 0x68cc4bu); } else rc_native(c, 0x4489b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 68cc4b mov ecx, dword ptr [0x96c2c8] */ ecx = LD32((uint32_t)(0x96c2c8u));
  /* 68cc51 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68cc54 mov eax, esp */ eax = esp;
  /* 68cc56 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 68cc58 mov ecx, esi */ ecx = esi;
  /* 68cc5a mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 68cc5e mov dword ptr [eax + 4], 0x167 */ ST32((uint32_t)(eax + 0x4u), 0x167u);
  /* 68cc65 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x68cc6au); f_6d6e20(c); RC_CHECKRET(0x68cc6au, 0x6d6e20u, 0x68cc6au); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 68cc6a mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 68cc70 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68cc73 mov eax, esp */ eax = esp;
  /* 68cc75 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 68cc77 mov ecx, esi */ ecx = esi;
  /* 68cc79 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 68cc7d mov dword ptr [eax + 4], 0x14d */ ST32((uint32_t)(eax + 0x4u), 0x14du);
  /* 68cc84 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x68cc89u); f_6d6e20(c); RC_CHECKRET(0x68cc89u, 0x6d6e20u, 0x68cc89u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 68cc89 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68cc8a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x68cc40u); RC_RETCHK(ebp, 0x68cc40u); RC_RETCHK(esi, 0x68cc40u); RC_RETCHK(edi, 0x68cc40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68cc90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17146);
  /* 68cc90 mov eax, 0x9a */ eax = 0x9au;
  /* 68cc95 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x68cc90u); RC_RETCHK(edx, 0x68cc90u); RC_RETCHK(ebx, 0x68cc90u); RC_RETCHK(ebp, 0x68cc90u); RC_RETCHK(esi, 0x68cc90u); RC_RETCHK(edi, 0x68cc90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68cca0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17147);
  /* 68cca0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 68cca2 push 0x83de75 */ { uint32_t v = 0x83de75u; esp -= 4; ST32(esp, v); }
  /* 68cca7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 68ccad push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68ccae mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 68ccb5 sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68ccb8 mov eax, dword ptr [esp + 0x40] */ eax = LD32((uint32_t)(esp + 0x40u));
  /* 68ccbc push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 68ccbd mov ebx, dword ptr [esp + 0x3c] */ ebx = LD32((uint32_t)(esp + 0x3cu));
  /* 68ccc1 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 68ccc2 mov ebp, dword ptr [esp + 0x44] */ ebp = LD32((uint32_t)(esp + 0x44u));
  /* 68ccc6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68ccc7 mov esi, dword ptr [esp + 0x50] */ esi = LD32((uint32_t)(esp + 0x50u));
  /* 68cccb push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 68cccc mov edi, ecx */ edi = ecx;
  /* 68ccce mov dword ptr [esp + 0x28], eax */ ST32((uint32_t)(esp + 0x28u), eax);
  /* 68ccd2 mov eax, dword ptr [edi + 0x24] */ eax = LD32((uint32_t)(edi + 0x24u));
  /* 68ccd5 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68ccd7 je 0x68cd2a */ if (zf) { goto L_68cd2a; }
  /* 68ccd9 mov eax, dword ptr [edi + 0x28] */ eax = LD32((uint32_t)(edi + 0x28u));
  /* 68ccdc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68ccdd lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 68cce1 call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x68cce6u); f_421100(c); RC_CHECKRET(0x68cce6u, 0x421100u, 0x68cce6u); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 68cce6 push 0x883358 */ { uint32_t v = 0x883358u; esp -= 4; ST32(esp, v); }
  /* 68cceb lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 68ccef mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 68ccf7 call 0x41fc00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(636)) { c->esp -= 4; ST32(c->esp, 0x68ccfcu); f_41fc00(c); RC_CHECKRET(0x68ccfcu, 0x41fc00u, 0x68ccfcu); } else rc_native(c, 0x41fc00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 68ccfc mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 68cd00 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68cd01 mov dword ptr [esp + 0x4c], esp */ ST32((uint32_t)(esp + 0x4cu), esp);
  /* 68cd05 mov ecx, esp */ ecx = esp;
  /* 68cd07 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68cd09 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 68cd0a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68cd0c call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x68cd11u); f_547a00(c); RC_CHECKRET(0x68cd11u, 0x547a00u, 0x68cd11u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 68cd11 call 0x660b10 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(15023)) { c->esp -= 4; ST32(c->esp, 0x68cd16u); f_660b10(c); RC_CHECKRET(0x68cd16u, 0x660b10u, 0x68cd16u); } else rc_native(c, 0x660b10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 68cd16 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68cd19 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 68cd1d mov dword ptr [esp + 0x38], 0xffffffff */ ST32((uint32_t)(esp + 0x38u), 0xffffffffu);
  /* 68cd25 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x68cd2au); f_4015c0(c); RC_CHECKRET(0x68cd2au, 0x4015c0u, 0x68cd2au); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
L_68cd2a:
  /* 68cd2a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68cd2c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68cd2e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68cd30 lea ecx, [esp + 0x54] */ ecx = (uint32_t)(esp + 0x54u);
  /* 68cd34 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x68cd39u); f_547a00(c); RC_CHECKRET(0x68cd39u, 0x547a00u, 0x68cd39u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 68cd39 mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 68cd3c mov ecx, dword ptr [esp + 0x48] */ ecx = LD32((uint32_t)(esp + 0x48u));
  /* 68cd40 add edi, 8 */ { uint32_t a = edi, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 68cd43 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68cd45 je 0x68cd7a */ if (zf) { goto L_68cd7a; }
  /* 68cd47 mov ecx, dword ptr [esp + 0x44] */ ecx = LD32((uint32_t)(esp + 0x44u));
  /* 68cd4b mov ecx, dword ptr [ecx + 0xc] */ ecx = LD32((uint32_t)(ecx + 0xcu));
  /* 68cd4e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68cd4f mov edx, esp */ edx = esp;
  /* 68cd51 mov dword ptr [esp + 0x48], esp */ ST32((uint32_t)(esp + 0x48u), esp);
  /* 68cd55 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 68cd57 call 0x6d8480 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18974)) { c->esp -= 4; ST32(c->esp, 0x68cd5cu); f_6d8480(c); RC_CHECKRET(0x68cd5cu, 0x6d8480u, 0x68cd5cu); } else rc_native(c, 0x6d8480u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 68cd5c test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68cd5e jne 0x68cd67 */ if (!zf) { goto L_68cd67; }
  /* 68cd60 mov ecx, edi */ ecx = edi;
  /* 68cd62 call 0x5374b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(8857)) { c->esp -= 4; ST32(c->esp, 0x68cd67u); f_5374b0(c); RC_CHECKRET(0x68cd67u, 0x5374b0u, 0x68cd67u); } else rc_native(c, 0x5374b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
L_68cd67:
  /* 68cd67 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 68cd69 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 68cd6b mov edx, 0x4b */ edx = 0x4bu;
  /* 68cd70 xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 68cd72 mov ebx, ecx */ ebx = ecx;
  /* 68cd74 mov ebp, eax */ ebp = eax;
  /* 68cd76 mov dword ptr [esp + 0x28], edx */ ST32((uint32_t)(esp + 0x28u), edx);
L_68cd7a:
  /* 68cd7a mov eax, dword ptr [esp + 0x40] */ eax = LD32((uint32_t)(esp + 0x40u));
  /* 68cd7e mov edx, dword ptr [esp + 0x28] */ edx = LD32((uint32_t)(esp + 0x28u));
  /* 68cd82 mov ecx, dword ptr [esp + 0x30] */ ecx = LD32((uint32_t)(esp + 0x30u));
  /* 68cd86 mov dword ptr [eax], ebx */ ST32((uint32_t)(eax), ebx);
  /* 68cd88 mov dword ptr [eax + 4], ebp */ ST32((uint32_t)(eax + 0x4u), ebp);
  /* 68cd8b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 68cd8c mov dword ptr [eax + 0xc], esi */ ST32((uint32_t)(eax + 0xcu), esi);
  /* 68cd8f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68cd90 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 68cd91 mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 68cd94 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 68cd9b pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 68cd9c add esp, 0x2c */ { uint32_t a = esp, b = 0x2cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68cd9f ret 0x1c */ c->target = LD32(esp); esp += 32; RC_RETCHK(ebx, 0x68cca0u); RC_RETCHK(ebp, 0x68cca0u); RC_RETCHK(esi, 0x68cca0u); RC_RETCHK(edi, 0x68cca0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68cdb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17148);
  /* 68cdb0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 68cdb4 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 68cdb6 jne 0x68cdbf */ if (!zf) { goto L_68cdbf; }
  /* 68cdb8 mov dword ptr [ecx + 8], 0 */ ST32((uint32_t)(ecx + 0x8u), 0x0u);
L_68cdbf:
  /* 68cdbf ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x68cdb0u); RC_RETCHK(edx, 0x68cdb0u); RC_RETCHK(ebx, 0x68cdb0u); RC_RETCHK(ebp, 0x68cdb0u); RC_RETCHK(esi, 0x68cdb0u); RC_RETCHK(edi, 0x68cdb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68cdd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17149);
  /* 68cdd0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 68cdd4 mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 68cdd7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68cdd8 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 68cddb push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 68cddc lea edx, [eax + 0xc] */ edx = (uint32_t)(eax + 0xcu);
  /* 68cddf mov edi, dword ptr [edx] */ edi = LD32((uint32_t)(edx));
  /* 68cde1 lea esi, [ecx + 0xc] */ esi = (uint32_t)(ecx + 0xcu);
  /* 68cde4 mov dword ptr [esi], edi */ ST32((uint32_t)(esi), edi);
  /* 68cde6 mov edi, dword ptr [edx + 4] */ edi = LD32((uint32_t)(edx + 0x4u));
  /* 68cde9 mov dword ptr [esi + 4], edi */ ST32((uint32_t)(esi + 0x4u), edi);
  /* 68cdec mov edi, dword ptr [edx + 8] */ edi = LD32((uint32_t)(edx + 0x8u));
  /* 68cdef mov dword ptr [esi + 8], edi */ ST32((uint32_t)(esi + 0x8u), edi);
  /* 68cdf2 mov edi, dword ptr [edx + 0xc] */ edi = LD32((uint32_t)(edx + 0xcu));
  /* 68cdf5 mov dword ptr [esi + 0xc], edi */ ST32((uint32_t)(esi + 0xcu), edi);
  /* 68cdf8 mov edx, dword ptr [edx + 0x10] */ edx = LD32((uint32_t)(edx + 0x10u));
  /* 68cdfb pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 68cdfc mov dword ptr [esi + 0x10], edx */ ST32((uint32_t)(esi + 0x10u), edx);
  /* 68cdff add eax, 0x20 */ { uint32_t a = eax, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 68ce02 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68ce03 mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 68ce07 add ecx, 0x20 */ { uint32_t a = ecx, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 68ce0a jmp 0x41fe10 */ SYNC_OUT; rc_tail(c, 0x41fe10u); return;
}

void f_68ce10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17150);
  /* 68ce10 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68ce11 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68ce12 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 68ce16 push 0x871bd1 */ { uint32_t v = 0x871bd1u; esp -= 4; ST32(esp, v); }
  /* 68ce1b mov ecx, esi */ ecx = esi;
  /* 68ce1d mov dword ptr [esp + 8], 0 */ ST32((uint32_t)(esp + 0x8u), 0x0u);
  /* 68ce25 call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x68ce2au); f_421100(c); RC_CHECKRET(0x68ce2au, 0x421100u, 0x68ce2au); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 68ce2a mov eax, esi */ eax = esi;
  /* 68ce2c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68ce2d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 68ce2e ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x68ce10u); RC_RETCHK(ebp, 0x68ce10u); RC_RETCHK(esi, 0x68ce10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68ce40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17151);
  /* 68ce40 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 68ce44 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68ce45 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68ce46 mov esi, ecx */ esi = ecx;
  /* 68ce48 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x68ce4du); fi_6bd970(c); RC_CHECKRET(0x68ce4du, 0x6bd970u, 0x68ce4du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 68ce4d mov dword ptr [esi], 0x875ea0 */ ST32((uint32_t)(esi), 0x875ea0u);
  /* 68ce53 mov eax, esi */ eax = esi;
  /* 68ce55 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68ce56 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x68ce40u); RC_RETCHK(ebx, 0x68ce40u); RC_RETCHK(ebp, 0x68ce40u); RC_RETCHK(esi, 0x68ce40u); RC_RETCHK(edi, 0x68ce40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_68ce60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17152);
  /* 68ce60 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_68ce70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17153);
  /* 68ce70 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_68ce80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17154);
  /* 68ce80 mov eax, 0xb9 */ eax = 0xb9u;
  /* 68ce85 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x68ce80u); RC_RETCHK(edx, 0x68ce80u); RC_RETCHK(ebx, 0x68ce80u); RC_RETCHK(ebp, 0x68ce80u); RC_RETCHK(esi, 0x68ce80u); RC_RETCHK(edi, 0x68ce80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_68ce90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17155);
  /* 68ce90 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68ce91 mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 68ce97 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68ce98 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 68ce9c sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68ce9f mov eax, esp */ eax = esp;
  /* 68cea1 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 68cea3 mov ecx, esi */ ecx = esi;
  /* 68cea5 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 68cea9 mov dword ptr [eax + 4], 0x14d */ ST32((uint32_t)(eax + 0x4u), 0x14du);
  /* 68ceb0 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x68ceb5u); f_6d6e20(c); RC_CHECKRET(0x68ceb5u, 0x6d6e20u, 0x68ceb5u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 68ceb5 mov ecx, dword ptr [0x96ccfc] */ ecx = LD32((uint32_t)(0x96ccfcu));
  /* 68cebb sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68cebe mov eax, esp */ eax = esp;
  /* 68cec0 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 68cec2 mov ecx, esi */ ecx = esi;
  /* 68cec4 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 68cec8 mov dword ptr [eax + 4], 0x18c */ ST32((uint32_t)(eax + 0x4u), 0x18cu);
  /* 68cecf call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x68ced4u); f_6d6e20(c); RC_CHECKRET(0x68ced4u, 0x6d6e20u, 0x68ced4u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 68ced4 mov ecx, dword ptr [0x96c190] */ ecx = LD32((uint32_t)(0x96c190u));
  /* 68ceda sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68cedd mov eax, esp */ eax = esp;
  /* 68cedf mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 68cee1 mov ecx, esi */ ecx = esi;
  /* 68cee3 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 68cee7 mov dword ptr [eax + 4], 0x193 */ ST32((uint32_t)(eax + 0x4u), 0x193u);
  /* 68ceee call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x68cef3u); f_6d6e20(c); RC_CHECKRET(0x68cef3u, 0x6d6e20u, 0x68cef3u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 68cef3 mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 68cef9 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68cefc mov eax, esp */ eax = esp;
  /* 68cefe mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 68cf00 mov ecx, esi */ ecx = esi;
  /* 68cf02 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 68cf06 mov dword ptr [eax + 4], 0x15f */ ST32((uint32_t)(eax + 0x4u), 0x15fu);
  /* 68cf0d call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x68cf12u); f_6d6e20(c); RC_CHECKRET(0x68cf12u, 0x6d6e20u, 0x68cf12u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 68cf12 mov ecx, dword ptr [0x96bfe4] */ ecx = LD32((uint32_t)(0x96bfe4u));
  /* 68cf18 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68cf1b mov eax, esp */ eax = esp;
  /* 68cf1d mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 68cf1f mov ecx, esi */ ecx = esi;
  /* 68cf21 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 68cf25 mov dword ptr [eax + 4], 0xb */ ST32((uint32_t)(eax + 0x4u), 0xbu);
  /* 68cf2c call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x68cf31u); f_6d6e20(c); RC_CHECKRET(0x68cf31u, 0x6d6e20u, 0x68cf31u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 68cf31 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68cf32 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 68cf33 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x68ce90u); RC_RETCHK(ebp, 0x68ce90u); RC_RETCHK(esi, 0x68ce90u); RC_RETCHK(edi, 0x68ce90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68cf40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17156);
  /* 68cf40 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 68cf44 mov dword ptr [ecx + 0x14], eax */ ST32((uint32_t)(ecx + 0x14u), eax);
  /* 68cf47 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 68cf4b lea edx, [ecx + 0x18] */ edx = (uint32_t)(ecx + 0x18u);
  /* 68cf4e mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 68cf50 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 68cf54 mov dword ptr [edx + 4], eax */ ST32((uint32_t)(edx + 0x4u), eax);
  /* 68cf57 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 68cf5b mov dword ptr [edx + 8], eax */ ST32((uint32_t)(edx + 0x8u), eax);
  /* 68cf5e mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 68cf62 mov dword ptr [ecx + 0x10], 1 */ ST32((uint32_t)(ecx + 0x10u), 0x1u);
  /* 68cf69 mov dword ptr [ecx + 0x24], edx */ ST32((uint32_t)(ecx + 0x24u), edx);
  /* 68cf6c ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(ecx, 0x68cf40u); RC_RETCHK(ebx, 0x68cf40u); RC_RETCHK(ebp, 0x68cf40u); RC_RETCHK(esi, 0x68cf40u); RC_RETCHK(edi, 0x68cf40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_68cf70(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17157);
  /* 68cf70 sub esp, 0x38 */ { uint32_t a = esp, b = 0x38u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68cf73 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 68cf74 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68cf75 mov esi, ecx */ esi = ecx;
  /* 68cf77 mov eax, dword ptr [esi + 0x10] */ eax = LD32((uint32_t)(esi + 0x10u));
  /* 68cf7a xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 68cf7c dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 68cf7d push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 68cf7e je 0x68d024 */ if (zf) { goto L_68d024; }
  /* 68cf84 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 68cf85 je 0x68cfbd */ if (zf) { goto L_68cfbd; }
  /* 68cf87 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 68cf88 jne 0x68d17e */ if (!zf) { goto L_68d17e; }
  /* 68cf8e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68cf8f mov ecx, dword ptr [0x95b9c8] */ ecx = LD32((uint32_t)(0x95b9c8u));
  /* 68cf95 mov eax, esp */ eax = esp;
  /* 68cf97 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 68cf99 mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 68cf9c mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 68cfa0 call 0x4f36b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6819)) { c->esp -= 4; ST32(c->esp, 0x68cfa5u); f_4f36b0(c); RC_CHECKRET(0x68cfa5u, 0x4f36b0u, 0x68cfa5u); } else rc_native(c, 0x4f36b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x68cfa0u); }
  /* 68cfa5 mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 68cfa8 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 68cfaa push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 68cfab push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 68cfac call dword ptr [edx + 0x44] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x44u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x68cfafu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x68cfacu); }
  /* 68cfaf mov eax, 1 */ eax = 0x1u;
  /* 68cfb4 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 68cfb5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68cfb6 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 68cfb7 add esp, 0x38 */ { uint32_t a = esp, b = 0x38u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68cfba ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x68cf70u); RC_RETCHK(esi, 0x68cf70u); RC_RETCHK(edi, 0x68cf70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_68cfbd:
  /* 68cfbd mov edi, dword ptr [esi + 0x14] */ edi = LD32((uint32_t)(esi + 0x14u));
  /* 68cfc0 mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 68cfc3 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 68cfc6 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68cfc8 je 0x68cfd3 */ if (zf) { goto L_68cfd3; }
  /* 68cfca push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 68cfcc mov ecx, edi */ ecx = edi;
  /* 68cfce call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x68cfd3u); f_4db590(c); RC_CHECKRET(0x68cfd3u, 0x4db590u, 0x68cfd3u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x68cfceu); }
L_68cfd3:
  /* 68cfd3 mov eax, dword ptr [edi + 0x14] */ eax = LD32((uint32_t)(edi + 0x14u));
  /* 68cfd6 fld dword ptr [eax + 0x30] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x30u)));
  /* 68cfd9 add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 68cfdc fsub dword ptr [esi + 0x18] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esi + 0x18u));
  /* 68cfdf fld dword ptr [eax + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 68cfe2 fsub dword ptr [esi + 0x1c] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esi + 0x1cu));
  /* 68cfe5 fld dword ptr [eax + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 68cfe8 fsub dword ptr [esi + 0x20] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(esi + 0x20u));
  /* 68cfeb fld st(0) */ s3 = (s2);
  /* 68cfed fmul st(1) */ s3 = s3 * s2;
  /* 68cfef fld st(2) */ s4 = (s1);
  /* 68cff1 fmul st(3) */ s4 = s4 * s1;
  /* 68cff3 faddp st(1) */ s3 = s3 + s4; ;
  /* 68cff5 fld st(3) */ s4 = (s0);
  /* 68cff7 fmul st(4) */ s4 = s4 * s0;
  /* 68cff9 faddp st(1) */ s3 = s3 + s4; ;
  /* 68cffb fcomp dword ptr [0x8a4398] */ FCMP(s3, (rc_ff)LDF32((uint32_t)(0x8a4398u))); ;
  /* 68d001 fstp st(0) */ s2 = s2; ;
  /* 68d003 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 68d005 fstp st(0) */ s1 = s1; ;
  /* 68d007 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68d00a fstp st(0) */ s0 = s0; ;
  /* 68d00c mov eax, ebx */ eax = ebx;
  /* 68d00e jp 0x68d180 */ if (pf) { goto L_68d180; }
  /* 68d014 mov dword ptr [esi + 0x10], 3 */ ST32((uint32_t)(esi + 0x10u), 0x3u);
  /* 68d01b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 68d01c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68d01d pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 68d01e add esp, 0x38 */ { uint32_t a = esp, b = 0x38u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68d021 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x68cf70u); RC_RETCHK(esi, 0x68cf70u); RC_RETCHK(edi, 0x68cf70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_68d024:
  /* 68d024 mov edi, dword ptr [esi + 0x14] */ edi = LD32((uint32_t)(esi + 0x14u));
  /* 68d027 mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 68d02a shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 68d02d test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68d030 je 0x68d03b */ if (zf) { goto L_68d03b; }
  /* 68d032 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 68d034 mov ecx, edi */ ecx = edi;
  /* 68d036 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x68d03bu); f_4db590(c); RC_CHECKRET(0x68d03bu, 0x4db590u, 0x68d03bu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x68d036u); }
L_68d03b:
  /* 68d03b mov edx, dword ptr [edi + 0x14] */ edx = LD32((uint32_t)(edi + 0x14u));
  /* 68d03e fld dword ptr [esi + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x1cu)));
  /* 68d041 add edx, 0x30 */ { uint32_t a = edx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 68d044 mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 68d046 mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
  /* 68d04a mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 68d04d mov dword ptr [esp + 0x24], ecx */ ST32((uint32_t)(esp + 0x24u), ecx);
  /* 68d051 fsub dword ptr [esp + 0x24] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x24u));
  /* 68d055 mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 68d058 mov dword ptr [esp + 0x28], edx */ ST32((uint32_t)(esp + 0x28u), edx);
  /* 68d05c fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 68d062 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 68d064 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 68d067 jne 0x68d072 */ if (!zf) { goto L_68d072; }
  /* 68d069 mov eax, dword ptr [esi + 0x1c] */ eax = LD32((uint32_t)(esi + 0x1cu));
  /* 68d06c mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 68d070 jmp 0x68d07a */ goto L_68d07a;
L_68d072:
  /* 68d072 mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 68d076 mov dword ptr [esp + 0xc], ecx */ ST32((uint32_t)(esp + 0xcu), ecx);
  goto L_68d07a;
L_68d07a:
  /* 68d07a mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 68d07d mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 68d07f call dword ptr [edx + 0x128] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x68d085u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x68d07fu); }
  /* 68d085 fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 68d089 mov eax, dword ptr [eax + 0xd0] */ eax = LD32((uint32_t)(eax + 0xd0u));
  /* 68d08f fadd dword ptr [esi + 0x24] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x24u));
  /* 68d092 mov ecx, eax */ ecx = eax;
  /* 68d094 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68d095 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68d096 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
  /* 68d099 lea edx, [esi + 0x18] */ edx = (uint32_t)(esi + 0x18u);
  /* 68d09c mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 68d0a0 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 68d0a1 lea eax, [esp + 0x2c] */ eax = (uint32_t)(esp + 0x2cu);
  /* 68d0a5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 68d0a6 lea ecx, [esp + 0x48] */ ecx = (uint32_t)(esp + 0x48u);
  /* 68d0aa push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68d0ab call 0x4bdcb0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5451)) { c->esp -= 4; ST32(c->esp, 0x68d0b0u); f_4bdcb0(c); RC_CHECKRET(0x68d0b0u, 0x4bdcb0u, 0x68d0b0u); } else rc_native(c, 0x4bdcb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x68d0abu); }
  /* 68d0b0 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 68d0b2 mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 68d0b5 mov dword ptr [esp + 0x28], edx */ ST32((uint32_t)(esp + 0x28u), edx);
  /* 68d0b9 mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 68d0bc mov dword ptr [esp + 0x30], edx */ ST32((uint32_t)(esp + 0x30u), edx);
  /* 68d0c0 fld dword ptr [esp + 0x30] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x30u)));
  /* 68d0c4 fmul dword ptr [esp + 0x30] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x30u));
  /* 68d0c8 mov dword ptr [esp + 0x2c], ecx */ ST32((uint32_t)(esp + 0x2cu), ecx);
  /* 68d0cc fld dword ptr [esp + 0x2c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x2cu)));
  /* 68d0d0 mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 68d0d3 fmul dword ptr [esp + 0x2c] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x2cu));
  /* 68d0d7 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 68d0d9 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68d0dc push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 68d0de faddp st(1) */ s0 = s0 + s1; ;
  /* 68d0e0 fld dword ptr [esp + 0x18] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 68d0e4 fmul dword ptr [esp + 0x18] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 68d0e8 faddp st(1) */ s0 = s0 + s1; ;
  /* 68d0ea fsqrt  */ s0 = rc_fsqrt(s0);
  /* 68d0ec fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 68d0f0 fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 68d0f6 fdiv dword ptr [esp + 0x10] */ s0 = s0 / (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 68d0fa fld dword ptr [esp + 0x18] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 68d0fe fmul st(1) */ s1 = s1 * s0;
  /* 68d100 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s1); ;
  /* 68d104 fld dword ptr [esp + 0x1c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 68d108 fmul st(1) */ s1 = s1 * s0;
  /* 68d10a fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s1); ;
  /* 68d10e fld dword ptr [esp + 0x20] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 68d112 fmul st(1) */ s1 = s1 * s0;
  /* 68d114 fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s1); ;
  /* 68d118 fstp st(0) */ s0 = s0; ;
  /* 68d11a call dword ptr [eax + 0x128] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x68d120u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x68d11au); }
  /* 68d120 mov ecx, eax */ ecx = eax;
  /* 68d122 call 0x4bd060 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5431)) { c->esp -= 4; ST32(c->esp, 0x68d127u); f_4bd060(c); RC_CHECKRET(0x68d127u, 0x4bd060u, 0x68d127u); } else rc_native(c, 0x4bd060u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x68d122u); }
  /* 68d127 mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 68d12a mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 68d12c call dword ptr [edx + 0x128] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x68d132u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x68d12cu); }
  /* 68d132 fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 68d136 fmul dword ptr [esp + 0xc] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 68d13a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68d13c push 0x937e70 */ { uint32_t v = 0x937e70u; esp -= 4; ST32(esp, v); }
  /* 68d141 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 68d143 fstp dword ptr [esp + 0x38] */ STF32((uint32_t)(esp + 0x38u), s0); ;
  /* 68d147 lea ecx, [esp + 0x38] */ ecx = (uint32_t)(esp + 0x38u);
  /* 68d14b fld dword ptr [esp + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 68d14f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 68d150 fmul dword ptr [esp + 0x1c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 68d154 mov ecx, eax */ ecx = eax;
  /* 68d156 fstp dword ptr [esp + 0x40] */ STF32((uint32_t)(esp + 0x40u), s0); ;
  /* 68d15a fld dword ptr [esp + 0x2c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x2cu)));
  /* 68d15e fmul dword ptr [esp + 0x1c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 68d162 fstp dword ptr [esp + 0x44] */ STF32((uint32_t)(esp + 0x44u), s0); ;
  /* 68d166 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 68d168 call dword ptr [edx + 0x2c] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x2cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x68d16bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x68d168u); }
  /* 68d16b mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 68d16e mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 68d170 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 68d172 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 68d174 call dword ptr [edx + 0x44] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x44u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x68d177u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x68d174u); }
  /* 68d177 mov dword ptr [esi + 0x10], 2 */ ST32((uint32_t)(esi + 0x10u), 0x2u);
  goto L_68d17e;
L_68d17e:
  /* 68d17e mov eax, ebx */ eax = ebx;
L_68d180:
  /* 68d180 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 68d181 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68d182 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 68d183 add esp, 0x38 */ { uint32_t a = esp, b = 0x38u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 68d186 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x68cf70u); RC_RETCHK(esi, 0x68cf70u); RC_RETCHK(edi, 0x68cf70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_68d190(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17158);
  /* 68d190 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 68d191 mov esi, ecx */ esi = ecx;
  /* 68d193 lea ecx, [esi + 0xb0] */ ecx = (uint32_t)(esi + 0xb0u);
  /* 68d199 call 0x534ed0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(8827)) { c->esp -= 4; ST32(c->esp, 0x68d19eu); f_534ed0(c); RC_CHECKRET(0x68d19eu, 0x534ed0u, 0x68d19eu); } else rc_native(c, 0x534ed0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 68d19e lea ecx, [esi + 0x10c] */ ecx = (uint32_t)(esi + 0x10cu);
  /* 68d1a4 call 0x534ed0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(8827)) { c->esp -= 4; ST32(c->esp, 0x68d1a9u); f_534ed0(c); RC_CHECKRET(0x68d1a9u, 0x534ed0u, 0x68d1a9u); } else rc_native(c, 0x534ed0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 68d1a9 lea ecx, [esi + 0x1b8] */ ecx = (uint32_t)(esi + 0x1b8u);
  /* 68d1af call 0x534ed0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(8827)) { c->esp -= 4; ST32(c->esp, 0x68d1b4u); f_534ed0(c); RC_CHECKRET(0x68d1b4u, 0x534ed0u, 0x68d1b4u); } else rc_native(c, 0x534ed0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 68d1b4 lea ecx, [esi + 0x260] */ ecx = (uint32_t)(esi + 0x260u);
  /* 68d1ba call 0x534ed0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(8827)) { c->esp -= 4; ST32(c->esp, 0x68d1bfu); f_534ed0(c); RC_CHECKRET(0x68d1bfu, 0x534ed0u, 0x68d1bfu); } else rc_native(c, 0x534ed0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 68d1bf lea ecx, [esi + 0x1c] */ ecx = (uint32_t)(esi + 0x1cu);
  /* 68d1c2 call 0x50db60 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7536)) { c->esp -= 4; ST32(c->esp, 0x68d1c7u); fi_50db60(c); RC_CHECKRET(0x68d1c7u, 0x50db60u, 0x68d1c7u); } else rc_native(c, 0x50db60u); SYNC_IN_SEL(esp = c->esp);
  /* 68d1c7 mov ecx, esi */ ecx = esi;
  /* 68d1c9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 68d1ca jmp 0x6d6f80 */ SYNC_OUT; rc_tail(c, 0x6d6f80u); return;
}

void f_68d1d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(17159);
  /* 68d1d0 mov eax, 0x16d */ eax = 0x16du;
  /* 68d1d5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x68d1d0u); RC_RETCHK(edx, 0x68d1d0u); RC_RETCHK(ebx, 0x68d1d0u); RC_RETCHK(ebp, 0x68d1d0u); RC_RETCHK(esi, 0x68d1d0u); RC_RETCHK(edi, 0x68d1d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

