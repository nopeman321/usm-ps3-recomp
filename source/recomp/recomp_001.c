#include "recomp.h"
#include "leaves.h"

void __attribute__((hot)) f_40fd00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(220);
  /* 40fd00 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 40fd04 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 40fd06 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 40fd08 jbe 0x40fd42 */ if ((cf|zf)) { goto L_40fd42; }
  /* 40fd0a mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 40fd0e push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 40fd0f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 40fd10 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 40fd14 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 40fd15 jmp 0x40fd20 */ goto L_40fd20;
L_40fd20:
  /* 40fd20 mov ebx, dword ptr [0x972a48] */ ebx = LD32((uint32_t)(c->tls[6] + 0xcu));
  /* 40fd26 lea edi, [edx + eax] */ edi = (uint32_t)(edx + eax);
  /* 40fd29 mov word ptr [esi + ebx*2], di */ ST16((uint32_t)(esi + ebx*2), (edi & 0xffffu));
  /* 40fd2d mov edi, dword ptr [0x972a48] */ edi = LD32((uint32_t)(c->tls[6] + 0xcu));
  /* 40fd33 inc edi */ { uint32_t a = edi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 40fd34 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 40fd35 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 40fd37 mov dword ptr [0x972a48], edi */ ST32((uint32_t)(c->tls[6] + 0xcu), edi);
  /* 40fd3d jb 0x40fd20 */ if (cf) { BARRIER; goto L_40fd20; }
  /* 40fd3f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 40fd40 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 40fd41 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_40fd42:
  /* 40fd42 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebp, 0x40fd00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_40fd50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(221);
  /* 40fd50 mov eax, dword ptr [0x972a44] */ eax = LD32((uint32_t)(c->tls[6] + 0x8u));
  /* 40fd55 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 40fd57 div dword ptr [esp + 8] */ { uint64_t n = ((uint64_t)edx << 32) | eax; uint32_t d = LD32((uint32_t)(esp + 0x8u)); eax = (uint32_t)(n / d); edx = (uint32_t)(n % d); }
  /* 40fd5b mov edx, dword ptr [0x972a10] */ edx = LD32((uint32_t)(0x972a10u));
  /* 40fd61 mov ecx, dword ptr [0x972a38] */ ecx = LD32((uint32_t)(0x972a38u));
  /* 40fd67 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 40fd68 mov ebx, dword ptr [edx + 0x2c] */ ebx = LD32((uint32_t)(edx + 0x2cu));
  /* 40fd6b push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 40fd6c mov ebp, dword ptr [edx + 0x38] */ ebp = LD32((uint32_t)(edx + 0x38u));
  /* 40fd6f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 40fd70 mov esi, dword ptr [esp + 0x10] */ esi = LD32((uint32_t)(esp + 0x10u));
  /* 40fd74 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 40fd75 mov edi, esi */ edi = esi;
  /* 40fd77 add eax, ebp */ { uint32_t a = eax, b = ebp, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 40fd79 test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 40fd7b je 0x40fdcd */ if (zf) { goto L_40fdcd; }
  /* 40fd7d mov bl, byte ptr [0x972a3c] */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(c->tls[6] + 0x0u))) & 0xffu) << 0);
  /* 40fd83 not bl */ { uint32_t a = (ebx & 0xffu), r; r = ~a & 0xffu; ebx = (ebx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 40fd85 and bl, 1 */ { uint32_t a = (ebx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ebx = (ebx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 40fd88 lea edi, [esi + 2] */ edi = (uint32_t)(esi + 0x2u);
  /* 40fd8b jne 0x40fd90 */ if (!zf) { goto L_40fd90; }
  /* 40fd8d lea edi, [esi + 3] */ edi = (uint32_t)(esi + 0x3u);
L_40fd90:
  /* 40fd90 mov edx, dword ptr [0x972a48] */ edx = LD32((uint32_t)(c->tls[6] + 0xcu));
  /* 40fd96 mov bp, word ptr [ecx + edx*2 - 2] */ ebp = (ebp & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(ecx + edx*2 + 0xfffffffeu))) & 0xffffu) << 0);
  /* 40fd9b mov word ptr [ecx + edx*2], bp */ ST16((uint32_t)(ecx + edx*2), (ebp & 0xffffu));
  /* 40fd9f mov edx, dword ptr [0x972a48] */ edx = LD32((uint32_t)(c->tls[6] + 0xcu));
  /* 40fda5 inc edx */ { uint32_t a = edx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 40fda6 mov dword ptr [0x972a48], edx */ ST32((uint32_t)(c->tls[6] + 0xcu), edx);
  /* 40fdac mov word ptr [ecx + edx*2], ax */ ST16((uint32_t)(ecx + edx*2), (eax & 0xffffu));
  /* 40fdb0 mov ebp, dword ptr [0x972a48] */ ebp = LD32((uint32_t)(c->tls[6] + 0xcu));
  /* 40fdb6 inc ebp */ { uint32_t a = ebp, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 40fdb7 test bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 40fdb9 mov dword ptr [0x972a48], ebp */ ST32((uint32_t)(c->tls[6] + 0xcu), ebp);
  /* 40fdbf jne 0x40fdcd */ if (!zf) { goto L_40fdcd; }
  /* 40fdc1 mov edx, ebp */ edx = ebp;
  /* 40fdc3 mov word ptr [ecx + edx*2], ax */ ST16((uint32_t)(ecx + edx*2), (eax & 0xffffu));
  /* 40fdc7 inc dword ptr [0x972a48] */ { uint32_t A = (uint32_t)(c->tls[6] + 0xcu); uint32_t a = LD32(A), r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
L_40fdcd:
  /* 40fdcd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 40fdce push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 40fdcf push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 40fdd0 call 0x40fd00 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebp)); if (RC_ON(220)) { c->esp -= 4; ST32(c->esp, 0x40fdd5u); f_40fd00(c); RC_CHECKRET(0x40fdd5u, 0x40fd00u, 0x40fdd5u); } else rc_native(c, 0x40fd00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi, edi = c->edi);
  /* 40fdd5 mov eax, dword ptr [0x972a10] */ eax = LD32((uint32_t)(0x972a10u));
  /* 40fdda mov dword ptr [0x972a3c], esi */ ST32((uint32_t)(c->tls[6] + 0x0u), esi);
  /* 40fde0 add dword ptr [eax + 0x2c], edi */ { uint32_t A = (uint32_t)(eax + 0x2cu); uint32_t a = LD32(A), b = edi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 40fde3 mov eax, dword ptr [0x972a10] */ eax = LD32((uint32_t)(0x972a10u));
  /* 40fde8 mov ecx, dword ptr [eax + 0x38] */ ecx = LD32((uint32_t)(eax + 0x38u));
  /* 40fdeb add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 40fdee pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 40fdef add ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 40fdf1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 40fdf2 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 40fdf3 mov dword ptr [eax + 0x38], ecx */ ST32((uint32_t)(eax + 0x38u), ecx);
  /* 40fdf6 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 40fdf7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x40fd50u); RC_RETCHK(ebp, 0x40fd50u); RC_RETCHK(esi, 0x40fd50u); RC_RETCHK(edi, 0x40fd50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_40fe00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(222);
  /* 40fe00 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 40fe01 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 40fe05 push 0x870a10 */ { uint32_t v = 0x870a10u; esp -= 4; ST32(esp, v); }
  /* 40fe0a mov ecx, esi */ ecx = esi;
  /* 40fe0c call 0x4018d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(46)) { c->esp -= 4; ST32(c->esp, 0x40fe11u); f_4018d0(c); RC_CHECKRET(0x40fe11u, 0x4018d0u, 0x40fe11u); } else rc_native(c, 0x4018d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 40fe11 mov eax, esi */ eax = esi;
  /* 40fe13 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 40fe14 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x40fe00u); RC_RETCHK(ebp, 0x40fe00u); RC_RETCHK(esi, 0x40fe00u); RC_RETCHK(edi, 0x40fe00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_40fe20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(223);
  /* 40fe20 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 40fe21 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 40fe25 mov eax, dword ptr [esi + 0x60] */ eax = LD32((uint32_t)(esi + 0x60u));
  /* 40fe28 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 40fe29 call 0x773290 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23582)) { c->esp -= 4; ST32(c->esp, 0x40fe2eu); f_773290(c); RC_CHECKRET(0x40fe2eu, 0x773290u, 0x40fe2eu); } else rc_native(c, 0x773290u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 40fe2e add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 40fe31 mov dword ptr [esi + 0x64], eax */ ST32((uint32_t)(esi + 0x64u), eax);
  /* 40fe34 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 40fe35 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x40fe20u); RC_RETCHK(ebp, 0x40fe20u); RC_RETCHK(esi, 0x40fe20u); RC_RETCHK(edi, 0x40fe20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_40fe40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(224);
  /* 40fe40 test byte ptr [esp + 4], 1 */ { uint32_t A = (uint32_t)(esp + 0x4u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 40fe45 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 40fe46 mov esi, ecx */ esi = ecx;
  /* 40fe48 mov dword ptr [esi], 0x8709e4 */ ST32((uint32_t)(esi), 0x8709e4u);
  /* 40fe4e je 0x40fe59 */ if (zf) { goto L_40fe59; }
  /* 40fe50 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 40fe51 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x40fe56u); f_82207c(c); RC_CHECKRET(0x40fe56u, 0x82207cu, 0x40fe56u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 40fe56 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_40fe59:
  /* 40fe59 mov eax, esi */ eax = esi;
  /* 40fe5b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 40fe5c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x40fe40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_40fe60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(225);
  /* 40fe60 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 40fe61 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 40fe65 push 0x870a50 */ { uint32_t v = 0x870a50u; esp -= 4; ST32(esp, v); }
  /* 40fe6a mov ecx, esi */ ecx = esi;
  /* 40fe6c call 0x4018d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(46)) { c->esp -= 4; ST32(c->esp, 0x40fe71u); f_4018d0(c); RC_CHECKRET(0x40fe71u, 0x4018d0u, 0x40fe71u); } else rc_native(c, 0x4018d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 40fe71 mov eax, esi */ eax = esi;
  /* 40fe73 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 40fe74 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x40fe60u); RC_RETCHK(ebp, 0x40fe60u); RC_RETCHK(esi, 0x40fe60u); RC_RETCHK(edi, 0x40fe60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_40fe80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(226);
  /* 40fe80 mov al, byte ptr [0x95634c] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x95634cu))) & 0xffu) << 0);
  /* 40fe85 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 40fe87 je 0x40feef */ if (zf) { goto L_40feef; }
  /* 40fe89 mov eax, dword ptr [0x91e000] */ eax = LD32((uint32_t)(0x91e000u));
  /* 40fe8e mov cl, byte ptr [eax + 0x91e004] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x91e004u))) & 0xffu) << 0);
  /* 40fe94 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 40fe96 je 0x40feef */ if (zf) { goto L_40feef; }
  /* 40fe98 mov eax, dword ptr [0x971f0c] */ eax = LD32((uint32_t)(c->tls[0] + 0x0u));
  /* 40fe9d add eax, 0xf */ { uint32_t a = eax, b = 0xfu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 40fea0 and eax, 0xfffffff0 */ { uint32_t a = eax, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 40fea3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 40fea4 lea ecx, [eax + 0x18] */ ecx = (uint32_t)(eax + 0x18u);
  /* 40fea7 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 40fea8 mov dword ptr [0x971f0c], ecx */ ST32((uint32_t)(c->tls[0] + 0x0u), ecx);
  /* 40feae je 0x40fecf */ if (zf) { goto L_40fecf; }
  /* 40feb0 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 40feb4 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 40feb8 mov dword ptr [eax + 0xc], edx */ ST32((uint32_t)(eax + 0xcu), edx);
  /* 40febb mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 40febf mov dword ptr [eax + 0x10], ecx */ ST32((uint32_t)(eax + 0x10u), ecx);
  /* 40fec2 mov dword ptr [eax], 0x870a5c */ ST32((uint32_t)(eax), 0x870a5cu);
  /* 40fec8 mov dword ptr [eax + 0x14], edx */ ST32((uint32_t)(eax + 0x14u), edx);
  /* 40fecb mov esi, eax */ esi = eax;
  /* 40fecd jmp 0x40fed1 */ goto L_40fed1;
L_40fecf:
  /* 40fecf xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  goto L_40fed1;
L_40fed1:
  /* 40fed1 mov eax, dword ptr [0x956350] */ eax = LD32((uint32_t)(0x956350u));
  /* 40fed6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 40fed7 call 0x76a050 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23379)) { c->esp -= 4; ST32(c->esp, 0x40fedcu); fi_76a050(c); RC_CHECKRET(0x40fedcu, 0x76a050u, 0x40fedcu); } else rc_native(c, 0x76a050u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 40fedc push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 40fedd mov edi, eax */ edi = eax;
  /* 40fedf call 0x40ff00 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(227)) { c->esp -= 4; ST32(c->esp, 0x40fee4u); f_40ff00(c); RC_CHECKRET(0x40fee4u, 0x40ff00u, 0x40fee4u); } else rc_native(c, 0x40ff00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 40fee4 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 40fee5 call 0x76a050 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23379)) { c->esp -= 4; ST32(c->esp, 0x40feeau); fi_76a050(c); RC_CHECKRET(0x40feeau, 0x76a050u, 0x40feeau); } else rc_native(c, 0x76a050u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 40feea add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 40feed pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 40feee pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_40feef:
  /* 40feef ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x40fe80u); RC_RETCHK(ebp, 0x40fe80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_40ff00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(227);
  /* 40ff00 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 40ff03 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 40ff04 mov esi, dword ptr [esp + 0x10] */ esi = LD32((uint32_t)(esp + 0x10u));
  /* 40ff08 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 40ff0a lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 40ff0e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 40ff0f mov ecx, esi */ ecx = esi;
  /* 40ff11 call dword ptr [eax + 4] */ { uint32_t t = LD32((uint32_t)(eax + 0x4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x40ff14u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 40ff14 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40ff18 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 40ff1c mov dword ptr [esi + 8], edx */ ST32((uint32_t)(esi + 0x8u), edx);
  /* 40ff1f cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 40ff22 mov eax, dword ptr [0x971f00] */ eax = LD32((uint32_t)(c->tls[4] + 0x0u));
  /* 40ff27 jne 0x40ff4e */ if (!zf) { goto L_40ff4e; }
  /* 40ff29 mov ecx, dword ptr [eax + 0x344] */ ecx = LD32((uint32_t)(eax + 0x344u));
  /* 40ff2f mov dword ptr [esi + 4], ecx */ ST32((uint32_t)(esi + 0x4u), ecx);
  /* 40ff32 mov edx, dword ptr [0x971f00] */ edx = LD32((uint32_t)(c->tls[4] + 0x0u));
  /* 40ff38 mov dword ptr [edx + 0x344], esi */ ST32((uint32_t)(edx + 0x344u), esi);
  /* 40ff3e mov eax, dword ptr [0x971f00] */ eax = LD32((uint32_t)(c->tls[4] + 0x0u));
  /* 40ff43 inc dword ptr [eax + 0x34c] */ { uint32_t A = (uint32_t)(eax + 0x34cu); uint32_t a = LD32(A), r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 40ff49 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 40ff4a add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 40ff4d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x40ff00u); RC_RETCHK(ebp, 0x40ff00u); RC_RETCHK(esi, 0x40ff00u); RC_RETCHK(edi, 0x40ff00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_40ff4e:
  /* 40ff4e mov ecx, dword ptr [eax + 0x340] */ ecx = LD32((uint32_t)(eax + 0x340u));
  /* 40ff54 mov dword ptr [esi + 4], ecx */ ST32((uint32_t)(esi + 0x4u), ecx);
  /* 40ff57 mov edx, dword ptr [0x971f00] */ edx = LD32((uint32_t)(c->tls[4] + 0x0u));
  /* 40ff5d mov dword ptr [edx + 0x340], esi */ ST32((uint32_t)(edx + 0x340u), esi);
  /* 40ff63 mov eax, dword ptr [0x971f00] */ eax = LD32((uint32_t)(c->tls[4] + 0x0u));
  /* 40ff68 inc dword ptr [eax + 0x348] */ { uint32_t A = (uint32_t)(eax + 0x348u); uint32_t a = LD32(A), r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 40ff6e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 40ff6f add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 40ff72 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x40ff00u); RC_RETCHK(ebp, 0x40ff00u); RC_RETCHK(esi, 0x40ff00u); RC_RETCHK(edi, 0x40ff00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_40ff80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(228);
  /* 40ff80 test byte ptr [esp + 4], 1 */ { uint32_t A = (uint32_t)(esp + 0x4u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 40ff85 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 40ff86 mov esi, ecx */ esi = ecx;
  /* 40ff88 mov dword ptr [esi], 0x870a5c */ ST32((uint32_t)(esi), 0x870a5cu);
  /* 40ff8e je 0x40ff99 */ if (zf) { goto L_40ff99; }
  /* 40ff90 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 40ff91 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x40ff96u); f_82207c(c); RC_CHECKRET(0x40ff96u, 0x82207cu, 0x40ff96u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 40ff96 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_40ff99:
  /* 40ff99 mov eax, esi */ eax = esi;
  /* 40ff9b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 40ff9c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x40ff80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_40ffa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(229);
  /* 40ffa0 test byte ptr [esp + 4], 1 */ { uint32_t A = (uint32_t)(esp + 0x4u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 40ffa5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 40ffa6 mov esi, ecx */ esi = ecx;
  /* 40ffa8 mov dword ptr [esi], 0x870a24 */ ST32((uint32_t)(esi), 0x870a24u);
  /* 40ffae je 0x40ffb9 */ if (zf) { goto L_40ffb9; }
  /* 40ffb0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 40ffb1 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x40ffb6u); f_82207c(c); RC_CHECKRET(0x40ffb6u, 0x82207cu, 0x40ffb6u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 40ffb6 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_40ffb9:
  /* 40ffb9 mov eax, esi */ eax = esi;
  /* 40ffbb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 40ffbc ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x40ffa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_40ffc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(230);
  /* 40ffc0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 40ffc1 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 40ffc5 push 0x870a94 */ { uint32_t v = 0x870a94u; esp -= 4; ST32(esp, v); }
  /* 40ffca mov ecx, esi */ ecx = esi;
  /* 40ffcc call 0x4018d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(46)) { c->esp -= 4; ST32(c->esp, 0x40ffd1u); f_4018d0(c); RC_CHECKRET(0x40ffd1u, 0x4018d0u, 0x40ffd1u); } else rc_native(c, 0x4018d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 40ffd1 mov eax, esi */ eax = esi;
  /* 40ffd3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 40ffd4 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x40ffc0u); RC_RETCHK(ebp, 0x40ffc0u); RC_RETCHK(esi, 0x40ffc0u); RC_RETCHK(edi, 0x40ffc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_40ffe0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(231);
  /* 40ffe0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40ffe4 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 40ffe6 je 0x40ffed */ if (zf) { goto L_40ffed; }
  /* 40ffe8 add eax, -4 */ { uint32_t a = eax, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 40ffeb jmp 0x40ffef */ goto L_40ffef;
L_40ffed:
  /* 40ffed xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  goto L_40ffef;
L_40ffef:
  /* 40ffef mov ecx, dword ptr [eax + 0x1c] */ ecx = LD32((uint32_t)(eax + 0x1cu));
  /* 40fff2 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 40fff4 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 40fff8 je 0x40ffff */ if (zf) { goto L_40ffff; }
  /* 40fffa add ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 40fffc mov dword ptr [eax + 0x1c], ecx */ ST32((uint32_t)(eax + 0x1cu), ecx);
L_40ffff:
  /* 40ffff mov ecx, dword ptr [eax + 0x24] */ ecx = LD32((uint32_t)(eax + 0x24u));
  /* 410002 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 410004 je 0x41000b */ if (zf) { goto L_41000b; }
  /* 410006 add ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 410008 mov dword ptr [eax + 0x24], ecx */ ST32((uint32_t)(eax + 0x24u), ecx);
L_41000b:
  /* 41000b ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x40ffe0u); RC_RETCHK(ebp, 0x40ffe0u); RC_RETCHK(esi, 0x40ffe0u); RC_RETCHK(edi, 0x40ffe0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_410010(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(232);
  /* 410010 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 410014 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 410016 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 410017 je 0x41001e */ if (zf) { goto L_41001e; }
  /* 410019 lea esi, [eax - 4] */ esi = (uint32_t)(eax + 0xfffffffcu);
  /* 41001c jmp 0x410020 */ goto L_410020;
L_41001e:
  /* 41001e xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  goto L_410020;
L_410020:
  /* 410020 mov eax, dword ptr [esi + 0x20] */ eax = LD32((uint32_t)(esi + 0x20u));
  /* 410023 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 410024 call 0x773380 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23586)) { c->esp -= 4; ST32(c->esp, 0x410029u); f_773380(c); RC_CHECKRET(0x410029u, 0x773380u, 0x410029u); } else rc_native(c, 0x773380u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 410029 mov ecx, dword ptr [esi + 0x28] */ ecx = LD32((uint32_t)(esi + 0x28u));
  /* 41002c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 41002d mov dword ptr [esi + 0x20], 0 */ ST32((uint32_t)(esi + 0x20u), 0x0u);
  /* 410034 call 0x773380 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23586)) { c->esp -= 4; ST32(c->esp, 0x410039u); f_773380(c); RC_CHECKRET(0x410039u, 0x773380u, 0x410039u); } else rc_native(c, 0x773380u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 410039 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 41003c mov dword ptr [esi + 0x28], 0 */ ST32((uint32_t)(esi + 0x28u), 0x0u);
  /* 410043 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 410044 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x410010u); RC_RETCHK(ebp, 0x410010u); RC_RETCHK(esi, 0x410010u); RC_RETCHK(edi, 0x410010u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_410050(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(233);
  /* 410050 test byte ptr [esp + 4], 1 */ { uint32_t A = (uint32_t)(esp + 0x4u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 410055 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 410056 mov esi, ecx */ esi = ecx;
  /* 410058 mov dword ptr [esi], 0x870a68 */ ST32((uint32_t)(esi), 0x870a68u);
  /* 41005e je 0x410069 */ if (zf) { goto L_410069; }
  /* 410060 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 410061 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x410066u); f_82207c(c); RC_CHECKRET(0x410066u, 0x82207cu, 0x410066u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 410066 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_410069:
  /* 410069 mov eax, esi */ eax = esi;
  /* 41006b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 41006c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x410050u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_410070(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(234);
  /* 410070 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 410071 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 410072 xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 410074 mov edi, 7 */ edi = 0x7u;
  /* 410079 lea esp, [esp] */ esp = (uint32_t)(esp);
L_410080:
  /* 410080 mov eax, dword ptr [esi + 0x939f54] */ eax = LD32((uint32_t)(esi + 0x939f54u));
  /* 410086 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 410087 lea ecx, [esi + 0x970a68] */ ecx = (uint32_t)(esi + 0x970a68u);
  /* 41008d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 41008e call 0x772500 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23553)) { c->esp -= 4; ST32(c->esp, 0x410093u); f_772500(c); RC_CHECKRET(0x410093u, 0x772500u, 0x410093u); } else rc_native(c, 0x772500u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 410093 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 410096 add esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 410099 dec edi */ { uint32_t a = edi, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 41009a jne 0x410080 */ if (!zf) { BARRIER; goto L_410080; }
  /* 41009c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 41009d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 41009e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x410070u); RC_RETCHK(edi, 0x410070u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4100a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(235);
  /* 4100a0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4100a1 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 4100a5 push 0x870acc */ { uint32_t v = 0x870accu; esp -= 4; ST32(esp, v); }
  /* 4100aa mov ecx, esi */ ecx = esi;
  /* 4100ac call 0x4018d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(46)) { c->esp -= 4; ST32(c->esp, 0x4100b1u); f_4018d0(c); RC_CHECKRET(0x4100b1u, 0x4018d0u, 0x4100b1u); } else rc_native(c, 0x4018d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4100b1 mov eax, esi */ eax = esi;
  /* 4100b3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4100b4 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x4100a0u); RC_RETCHK(ebp, 0x4100a0u); RC_RETCHK(esi, 0x4100a0u); RC_RETCHK(edi, 0x4100a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4100c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(236);
  /* 4100c0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 4100c4 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4100c6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4100c7 je 0x4100df */ if (zf) { goto L_4100df; }
  /* 4100c9 lea esi, [eax - 4] */ esi = (uint32_t)(eax + 0xfffffffcu);
  /* 4100cc mov eax, dword ptr [esi + 0x1c] */ eax = LD32((uint32_t)(esi + 0x1cu));
  /* 4100cf push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4100d0 call 0x773290 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23582)) { c->esp -= 4; ST32(c->esp, 0x4100d5u); f_773290(c); RC_CHECKRET(0x4100d5u, 0x773290u, 0x4100d5u); } else rc_native(c, 0x773290u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4100d5 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4100d8 mov dword ptr [esi + 0x20], eax */ ST32((uint32_t)(esi + 0x20u), eax);
  /* 4100db pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4100dc ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x4100c0u); RC_RETCHK(ebp, 0x4100c0u); RC_RETCHK(esi, 0x4100c0u); RC_RETCHK(edi, 0x4100c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_4100df:
  /* 4100df xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4100e1 mov eax, dword ptr [esi + 0x1c] */ eax = LD32((uint32_t)(esi + 0x1cu));
  /* 4100e4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4100e5 call 0x773290 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23582)) { c->esp -= 4; ST32(c->esp, 0x4100eau); f_773290(c); RC_CHECKRET(0x4100eau, 0x773290u, 0x4100eau); } else rc_native(c, 0x773290u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4100ea add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4100ed mov dword ptr [esi + 0x20], eax */ ST32((uint32_t)(esi + 0x20u), eax);
  /* 4100f0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4100f1 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x4100c0u); RC_RETCHK(ebp, 0x4100c0u); RC_RETCHK(esi, 0x4100c0u); RC_RETCHK(edi, 0x4100c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_410100(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(237);
  /* 410100 test byte ptr [esp + 4], 1 */ { uint32_t A = (uint32_t)(esp + 0x4u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 410105 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 410106 mov esi, ecx */ esi = ecx;
  /* 410108 mov dword ptr [esi], 0x870aa0 */ ST32((uint32_t)(esi), 0x870aa0u);
  /* 41010e je 0x410119 */ if (zf) { goto L_410119; }
  /* 410110 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 410111 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x410116u); f_82207c(c); RC_CHECKRET(0x410116u, 0x82207cu, 0x410116u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 410116 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_410119:
  /* 410119 mov eax, esi */ eax = esi;
  /* 41011b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 41011c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x410100u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_410120(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(238);
  /* 410120 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 410121 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 410125 push 0x870b34 */ { uint32_t v = 0x870b34u; esp -= 4; ST32(esp, v); }
  /* 41012a mov ecx, esi */ ecx = esi;
  /* 41012c call 0x4018d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(46)) { c->esp -= 4; ST32(c->esp, 0x410131u); f_4018d0(c); RC_CHECKRET(0x410131u, 0x4018d0u, 0x410131u); } else rc_native(c, 0x4018d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 410131 mov eax, esi */ eax = esi;
  /* 410133 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 410134 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x410120u); RC_RETCHK(ebp, 0x410120u); RC_RETCHK(esi, 0x410120u); RC_RETCHK(edi, 0x410120u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_410140(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(239);
  /* 410140 mov eax, dword ptr [0x971f0c] */ eax = LD32((uint32_t)(c->tls[0] + 0x0u));
  /* 410145 add eax, 0xf */ { uint32_t a = eax, b = 0xfu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 410148 and eax, 0xfffffff0 */ { uint32_t a = eax, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 41014b lea ecx, [eax + 0x18] */ ecx = (uint32_t)(eax + 0x18u);
  /* 41014e mov dword ptr [0x971f0c], ecx */ ST32((uint32_t)(c->tls[0] + 0x0u), ecx);
  /* 410154 je 0x410186 */ if (zf) { goto L_410186; }
  /* 410156 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 41015a test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 41015c je 0x410163 */ if (zf) { goto L_410163; }
  /* 41015e add ecx, -4 */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 410161 jmp 0x410165 */ goto L_410165;
L_410163:
  /* 410163 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  goto L_410165;
L_410165:
  /* 410165 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 410169 mov dword ptr [eax + 0xc], edx */ ST32((uint32_t)(eax + 0xcu), edx);
  /* 41016c mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 410170 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 410171 mov dword ptr [eax + 0x10], edx */ ST32((uint32_t)(eax + 0x10u), edx);
  /* 410174 mov dword ptr [eax], 0x870b40 */ ST32((uint32_t)(eax), 0x870b40u);
  /* 41017a mov dword ptr [eax + 0x14], ecx */ ST32((uint32_t)(eax + 0x14u), ecx);
  /* 41017d call 0x40ff00 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(227)) { c->esp -= 4; ST32(c->esp, 0x410182u); f_40ff00(c); RC_CHECKRET(0x410182u, 0x40ff00u, 0x410182u); } else rc_native(c, 0x40ff00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 410182 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 410183 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x410140u); RC_RETCHK(ebp, 0x410140u); RC_RETCHK(esi, 0x410140u); RC_RETCHK(edi, 0x410140u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_410186:
  /* 410186 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 410188 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 410189 call 0x40ff00 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(227)) { c->esp -= 4; ST32(c->esp, 0x41018eu); f_40ff00(c); RC_CHECKRET(0x41018eu, 0x40ff00u, 0x41018eu); } else rc_native(c, 0x40ff00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 41018e pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 41018f ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x410140u); RC_RETCHK(ebp, 0x410140u); RC_RETCHK(esi, 0x410140u); RC_RETCHK(edi, 0x410140u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_4101a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(240);
  /* 4101a0 test byte ptr [esp + 4], 1 */ { uint32_t A = (uint32_t)(esp + 0x4u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4101a5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4101a6 mov esi, ecx */ esi = ecx;
  /* 4101a8 mov dword ptr [esi], 0x870b40 */ ST32((uint32_t)(esi), 0x870b40u);
  /* 4101ae je 0x4101b9 */ if (zf) { goto L_4101b9; }
  /* 4101b0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4101b1 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x4101b6u); f_82207c(c); RC_CHECKRET(0x4101b6u, 0x82207cu, 0x4101b6u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 4101b6 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_4101b9:
  /* 4101b9 mov eax, esi */ eax = esi;
  /* 4101bb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4101bc ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x4101a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4101c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(241);
  /* 4101c0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 4101c4 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4101c6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4101c7 je 0x4101ce */ if (zf) { goto L_4101ce; }
  /* 4101c9 lea esi, [eax - 4] */ esi = (uint32_t)(eax + 0xfffffffcu);
  /* 4101cc jmp 0x4101d0 */ goto L_4101d0;
L_4101ce:
  /* 4101ce xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  goto L_4101d0;
L_4101d0:
  /* 4101d0 mov eax, dword ptr [esi + 0x1c] */ eax = LD32((uint32_t)(esi + 0x1cu));
  /* 4101d3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4101d4 call 0x773290 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23582)) { c->esp -= 4; ST32(c->esp, 0x4101d9u); f_773290(c); RC_CHECKRET(0x4101d9u, 0x773290u, 0x4101d9u); } else rc_native(c, 0x773290u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4101d9 mov ecx, dword ptr [esi + 0x24] */ ecx = LD32((uint32_t)(esi + 0x24u));
  /* 4101dc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4101dd mov dword ptr [esi + 0x20], eax */ ST32((uint32_t)(esi + 0x20u), eax);
  /* 4101e0 call 0x773290 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23582)) { c->esp -= 4; ST32(c->esp, 0x4101e5u); f_773290(c); RC_CHECKRET(0x4101e5u, 0x773290u, 0x4101e5u); } else rc_native(c, 0x773290u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4101e5 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4101e8 mov dword ptr [esi + 0x28], eax */ ST32((uint32_t)(esi + 0x28u), eax);
  /* 4101eb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4101ec ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x4101c0u); RC_RETCHK(ebp, 0x4101c0u); RC_RETCHK(esi, 0x4101c0u); RC_RETCHK(edi, 0x4101c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_4101d9(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(242);
  /* 4101d9 mov ecx, dword ptr [esi + 0x24] */ ecx = LD32((uint32_t)(esi + 0x24u));
  /* 4101dc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4101dd mov dword ptr [esi + 0x20], eax */ ST32((uint32_t)(esi + 0x20u), eax);
  /* 4101e0 call 0x773290 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23582)) { c->esp -= 4; ST32(c->esp, 0x4101e5u); f_773290(c); RC_CHECKRET(0x4101e5u, 0x773290u, 0x4101e5u); } else rc_native(c, 0x773290u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4101e5 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4101e8 mov dword ptr [esi + 0x28], eax */ ST32((uint32_t)(esi + 0x28u), eax);
  /* 4101eb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4101ec ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x4101d9u); RC_RETCHK(ebp, 0x4101d9u); RC_RETCHK(edi, 0x4101d9u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_4101f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(243);
  /* 4101f0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 4101f4 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4101f6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4101f7 je 0x4101fe */ if (zf) { goto L_4101fe; }
  /* 4101f9 lea esi, [eax - 4] */ esi = (uint32_t)(eax + 0xfffffffcu);
  /* 4101fc jmp 0x410200 */ goto L_410200;
L_4101fe:
  /* 4101fe xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  goto L_410200;
L_410200:
  /* 410200 mov eax, dword ptr [esi + 0x20] */ eax = LD32((uint32_t)(esi + 0x20u));
  /* 410203 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 410204 call 0x773380 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23586)) { c->esp -= 4; ST32(c->esp, 0x410209u); f_773380(c); RC_CHECKRET(0x410209u, 0x773380u, 0x410209u); } else rc_native(c, 0x773380u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 410209 mov ecx, dword ptr [esi + 0x28] */ ecx = LD32((uint32_t)(esi + 0x28u));
  /* 41020c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 41020d call 0x773380 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23586)) { c->esp -= 4; ST32(c->esp, 0x410212u); f_773380(c); RC_CHECKRET(0x410212u, 0x773380u, 0x410212u); } else rc_native(c, 0x773380u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 410212 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 410215 mov dword ptr [esi + 0x20], 0 */ ST32((uint32_t)(esi + 0x20u), 0x0u);
  /* 41021c mov dword ptr [esi + 0x28], 0 */ ST32((uint32_t)(esi + 0x28u), 0x0u);
  /* 410223 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 410224 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x4101f0u); RC_RETCHK(ebp, 0x4101f0u); RC_RETCHK(esi, 0x4101f0u); RC_RETCHK(edi, 0x4101f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_410230(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(244);
  /* 410230 test byte ptr [esp + 4], 1 */ { uint32_t A = (uint32_t)(esp + 0x4u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 410235 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 410236 mov esi, ecx */ esi = ecx;
  /* 410238 mov dword ptr [esi], 0x870b08 */ ST32((uint32_t)(esi), 0x870b08u);
  /* 41023e je 0x410249 */ if (zf) { goto L_410249; }
  /* 410240 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 410241 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x410246u); f_82207c(c); RC_CHECKRET(0x410246u, 0x82207cu, 0x410246u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 410246 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_410249:
  /* 410249 mov eax, esi */ eax = esi;
  /* 41024b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 41024c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x410230u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_410250(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(245);
  /* 410250 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 410251 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 410255 push 0x870c88 */ { uint32_t v = 0x870c88u; esp -= 4; ST32(esp, v); }
  /* 41025a mov ecx, esi */ ecx = esi;
  /* 41025c call 0x4018d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(46)) { c->esp -= 4; ST32(c->esp, 0x410261u); f_4018d0(c); RC_CHECKRET(0x410261u, 0x4018d0u, 0x410261u); } else rc_native(c, 0x4018d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 410261 mov eax, esi */ eax = esi;
  /* 410263 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 410264 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x410250u); RC_RETCHK(ebp, 0x410250u); RC_RETCHK(esi, 0x410250u); RC_RETCHK(edi, 0x410250u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_410270(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(246);
  /* 410270 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 410274 mov ecx, dword ptr [eax + 0x60] */ ecx = LD32((uint32_t)(eax + 0x60u));
  /* 410277 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 410279 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 41027d je 0x410284 */ if (zf) { goto L_410284; }
  /* 41027f add ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 410281 mov dword ptr [eax + 0x60], ecx */ ST32((uint32_t)(eax + 0x60u), ecx);
L_410284:
  /* 410284 mov ecx, dword ptr [eax + 0x70] */ ecx = LD32((uint32_t)(eax + 0x70u));
  /* 410287 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 410289 je 0x410290 */ if (zf) { goto L_410290; }
  /* 41028b add ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 41028d mov dword ptr [eax + 0x70], ecx */ ST32((uint32_t)(eax + 0x70u), ecx);
L_410290:
  /* 410290 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x410270u); RC_RETCHK(ebp, 0x410270u); RC_RETCHK(esi, 0x410270u); RC_RETCHK(edi, 0x410270u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_4102a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(247);
  /* 4102a0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4102a1 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 4102a5 mov eax, dword ptr [esi + 0x60] */ eax = LD32((uint32_t)(esi + 0x60u));
  /* 4102a8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4102a9 call 0x773290 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23582)) { c->esp -= 4; ST32(c->esp, 0x4102aeu); f_773290(c); RC_CHECKRET(0x4102aeu, 0x773290u, 0x4102aeu); } else rc_native(c, 0x773290u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4102ae mov ecx, dword ptr [esi + 0x70] */ ecx = LD32((uint32_t)(esi + 0x70u));
  /* 4102b1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4102b2 mov dword ptr [esi + 0x64], eax */ ST32((uint32_t)(esi + 0x64u), eax);
  /* 4102b5 call 0x773290 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23582)) { c->esp -= 4; ST32(c->esp, 0x4102bau); f_773290(c); RC_CHECKRET(0x4102bau, 0x773290u, 0x4102bau); } else rc_native(c, 0x773290u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4102ba add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4102bd mov dword ptr [esi + 0x74], eax */ ST32((uint32_t)(esi + 0x74u), eax);
  /* 4102c0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4102c1 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x4102a0u); RC_RETCHK(ebp, 0x4102a0u); RC_RETCHK(esi, 0x4102a0u); RC_RETCHK(edi, 0x4102a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_4102d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(248);
  /* 4102d0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4102d1 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 4102d5 mov eax, dword ptr [esi + 0x64] */ eax = LD32((uint32_t)(esi + 0x64u));
  /* 4102d8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4102d9 call 0x773380 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23586)) { c->esp -= 4; ST32(c->esp, 0x4102deu); f_773380(c); RC_CHECKRET(0x4102deu, 0x773380u, 0x4102deu); } else rc_native(c, 0x773380u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4102de mov ecx, dword ptr [esi + 0x74] */ ecx = LD32((uint32_t)(esi + 0x74u));
  /* 4102e1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4102e2 call 0x773380 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23586)) { c->esp -= 4; ST32(c->esp, 0x4102e7u); f_773380(c); RC_CHECKRET(0x4102e7u, 0x773380u, 0x4102e7u); } else rc_native(c, 0x773380u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4102e7 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4102e9 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4102ec mov dword ptr [esi + 0x64], eax */ ST32((uint32_t)(esi + 0x64u), eax);
  /* 4102ef mov dword ptr [esi + 0x74], eax */ ST32((uint32_t)(esi + 0x74u), eax);
  /* 4102f2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4102f3 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x4102d0u); RC_RETCHK(ebp, 0x4102d0u); RC_RETCHK(esi, 0x4102d0u); RC_RETCHK(edi, 0x4102d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_410300(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(249);
  /* 410300 test byte ptr [esp + 4], 1 */ { uint32_t A = (uint32_t)(esp + 0x4u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 410305 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 410306 mov esi, ecx */ esi = ecx;
  /* 410308 mov dword ptr [esi], 0x870c5c */ ST32((uint32_t)(esi), 0x870c5cu);
  /* 41030e je 0x410319 */ if (zf) { goto L_410319; }
  /* 410310 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 410311 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x410316u); f_82207c(c); RC_CHECKRET(0x410316u, 0x82207cu, 0x410316u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 410316 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_410319:
  /* 410319 mov eax, esi */ eax = esi;
  /* 41031b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 41031c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x410300u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_410320(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(250);
  /* 410320 mov dword ptr [ecx], 0x870c5c */ ST32((uint32_t)(ecx), 0x870c5cu);
  /* 410326 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x410320u); RC_RETCHK(ecx, 0x410320u); RC_RETCHK(edx, 0x410320u); RC_RETCHK(ebx, 0x410320u); RC_RETCHK(ebp, 0x410320u); RC_RETCHK(esi, 0x410320u); RC_RETCHK(edi, 0x410320u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_410330(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(251);
  /* 410330 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 410331 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 410335 push 0x870cc4 */ { uint32_t v = 0x870cc4u; esp -= 4; ST32(esp, v); }
  /* 41033a mov ecx, esi */ ecx = esi;
  /* 41033c call 0x4018d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(46)) { c->esp -= 4; ST32(c->esp, 0x410341u); f_4018d0(c); RC_CHECKRET(0x410341u, 0x4018d0u, 0x410341u); } else rc_native(c, 0x4018d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 410341 mov eax, esi */ eax = esi;
  /* 410343 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 410344 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x410330u); RC_RETCHK(ebp, 0x410330u); RC_RETCHK(esi, 0x410330u); RC_RETCHK(edi, 0x410330u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_410350(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(252);
  /* 410350 test byte ptr [esp + 4], 1 */ { uint32_t A = (uint32_t)(esp + 0x4u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 410355 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 410356 mov esi, ecx */ esi = ecx;
  /* 410358 mov dword ptr [esi], 0x870c94 */ ST32((uint32_t)(esi), 0x870c94u);
  /* 41035e je 0x410369 */ if (zf) { goto L_410369; }
  /* 410360 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 410361 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x410366u); f_82207c(c); RC_CHECKRET(0x410366u, 0x82207cu, 0x410366u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 410366 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_410369:
  /* 410369 mov eax, esi */ eax = esi;
  /* 41036b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 41036c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x410350u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_410370(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(253);
  /* 410370 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 410371 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 410372 mov ebp, dword ptr [esp + 0xc] */ ebp = LD32((uint32_t)(esp + 0xcu));
  /* 410376 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 410377 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 410378 mov esi, 0x939c30 */ esi = 0x939c30u;
  /* 41037d mov edi, 0x9706b0 */ edi = 0x9706b0u;
  /* 410382 mov ebx, 2 */ ebx = 0x2u;
L_410387:
  /* 410387 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 410389 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 41038a push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 41038b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 41038c call 0x7724a0 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23552)) { c->esp -= 4; ST32(c->esp, 0x410391u); f_7724a0(c); RC_CHECKRET(0x410391u, 0x7724a0u, 0x410391u); } else rc_native(c, 0x7724a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 410391 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 410394 add esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 410397 add edi, 8 */ { uint32_t a = edi, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 41039a dec ebx */ { uint32_t a = ebx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 41039b jne 0x410387 */ if (!zf) { BARRIER; goto L_410387; }
  /* 41039d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 41039e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 41039f pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 4103a0 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4103a1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x410370u); RC_RETCHK(ebp, 0x410370u); RC_RETCHK(esi, 0x410370u); RC_RETCHK(edi, 0x410370u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4103b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(254);
  /* 4103b0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4103b1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4103b2 xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4103b4 mov edi, 2 */ edi = 0x2u;
  /* 4103b9 lea esp, [esp] */ esp = (uint32_t)(esp);
L_4103c0:
  /* 4103c0 mov eax, dword ptr [esi + 0x939c38] */ eax = LD32((uint32_t)(esi + 0x939c38u));
  /* 4103c6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4103c7 lea ecx, [esi + 0x9706c0] */ ecx = (uint32_t)(esi + 0x9706c0u);
  /* 4103cd push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4103ce call 0x772500 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23553)) { c->esp -= 4; ST32(c->esp, 0x4103d3u); f_772500(c); RC_CHECKRET(0x4103d3u, 0x772500u, 0x4103d3u); } else rc_native(c, 0x772500u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 4103d3 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4103d6 add esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4103d9 dec edi */ { uint32_t a = edi, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4103da jne 0x4103c0 */ if (!zf) { BARRIER; goto L_4103c0; }
  /* 4103dc pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4103dd pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4103de ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x4103b0u); RC_RETCHK(edi, 0x4103b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4103e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(255);
  /* 4103e0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4103e1 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 4103e5 push 0x870d3c */ { uint32_t v = 0x870d3cu; esp -= 4; ST32(esp, v); }
  /* 4103ea mov ecx, esi */ ecx = esi;
  /* 4103ec call 0x4018d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(46)) { c->esp -= 4; ST32(c->esp, 0x4103f1u); f_4018d0(c); RC_CHECKRET(0x4103f1u, 0x4018d0u, 0x4103f1u); } else rc_native(c, 0x4018d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4103f1 mov eax, esi */ eax = esi;
  /* 4103f3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4103f4 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x4103e0u); RC_RETCHK(ebp, 0x4103e0u); RC_RETCHK(esi, 0x4103e0u); RC_RETCHK(edi, 0x4103e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_410400(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(256);
  /* 410400 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 410404 fld dword ptr [eax + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x1cu)));
  /* 410407 fmul dword ptr [0x870d44] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 41040d fstp dword ptr [eax + 0x1c] */ STF32((uint32_t)(eax + 0x1cu), s0); ;
  /* 410410 fld dword ptr [eax + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x20u)));
  /* 410413 fmul dword ptr [0x870d44] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 410419 fstp dword ptr [eax + 0x20] */ STF32((uint32_t)(eax + 0x20u), s0); ;
  /* 41041c fld dword ptr [eax + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x24u)));
  /* 41041f fmul dword ptr [0x870d44] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 410425 fstp dword ptr [eax + 0x24] */ STF32((uint32_t)(eax + 0x24u), s0); ;
  /* 410428 fld dword ptr [eax + 0x2c] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x2cu)));
  /* 41042b fmul dword ptr [0x870d44] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 410431 fstp dword ptr [eax + 0x2c] */ STF32((uint32_t)(eax + 0x2cu), s0); ;
  /* 410434 fld dword ptr [eax + 0x30] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x30u)));
  /* 410437 fmul dword ptr [0x870d44] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 41043d fstp dword ptr [eax + 0x30] */ STF32((uint32_t)(eax + 0x30u), s0); ;
  /* 410440 fld dword ptr [eax + 0x34] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x34u)));
  /* 410443 fmul dword ptr [0x870d44] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 410449 fstp dword ptr [eax + 0x34] */ STF32((uint32_t)(eax + 0x34u), s0); ;
  /* 41044c fld dword ptr [eax + 0x3c] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x3cu)));
  /* 41044f fmul dword ptr [0x870d44] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 410455 fstp dword ptr [eax + 0x3c] */ STF32((uint32_t)(eax + 0x3cu), s0); ;
  /* 410458 fld dword ptr [eax + 0x40] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x40u)));
  /* 41045b fmul dword ptr [0x870d44] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 410461 fstp dword ptr [eax + 0x40] */ STF32((uint32_t)(eax + 0x40u), s0); ;
  /* 410464 fld dword ptr [eax + 0x44] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x44u)));
  /* 410467 fmul dword ptr [0x870d44] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 41046d fstp dword ptr [eax + 0x44] */ STF32((uint32_t)(eax + 0x44u), s0); ;
  /* 410470 fld dword ptr [eax + 0x4c] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x4cu)));
  /* 410473 fmul dword ptr [0x870d44] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 410479 fstp dword ptr [eax + 0x4c] */ STF32((uint32_t)(eax + 0x4cu), s0); ;
  /* 41047c fld dword ptr [eax + 0x50] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x50u)));
  /* 41047f fmul dword ptr [0x870d44] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 410485 fstp dword ptr [eax + 0x50] */ STF32((uint32_t)(eax + 0x50u), s0); ;
  /* 410488 fld dword ptr [eax + 0x54] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x54u)));
  /* 41048b fmul dword ptr [0x870d44] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 410491 fstp dword ptr [eax + 0x54] */ STF32((uint32_t)(eax + 0x54u), s0); ;
  /* 410494 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x410400u); RC_RETCHK(edx, 0x410400u); RC_RETCHK(ebx, 0x410400u); RC_RETCHK(ebp, 0x410400u); RC_RETCHK(esi, 0x410400u); RC_RETCHK(edi, 0x410400u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4104a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(257);
  /* 4104a0 test byte ptr [esp + 4], 1 */ { uint32_t A = (uint32_t)(esp + 0x4u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4104a5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4104a6 mov esi, ecx */ esi = ecx;
  /* 4104a8 mov dword ptr [esi], 0x870d10 */ ST32((uint32_t)(esi), 0x870d10u);
  /* 4104ae je 0x4104b9 */ if (zf) { goto L_4104b9; }
  /* 4104b0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4104b1 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x4104b6u); f_82207c(c); RC_CHECKRET(0x4104b6u, 0x82207cu, 0x4104b6u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 4104b6 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_4104b9:
  /* 4104b9 mov eax, esi */ eax = esi;
  /* 4104bb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4104bc ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x4104a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4104c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(258);
  /* 4104c0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4104c1 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4104c2 mov ebp, dword ptr [esp + 0xc] */ ebp = LD32((uint32_t)(esp + 0xcu));
  /* 4104c6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4104c7 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4104c8 mov esi, 0x939f00 */ esi = 0x939f00u;
  /* 4104cd mov edi, 0x970a00 */ edi = 0x970a00u;
  /* 4104d2 mov ebx, 2 */ ebx = 0x2u;
L_4104d7:
  /* 4104d7 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 4104d9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4104da push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4104db push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4104dc call 0x7724a0 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23552)) { c->esp -= 4; ST32(c->esp, 0x4104e1u); f_7724a0(c); RC_CHECKRET(0x4104e1u, 0x7724a0u, 0x4104e1u); } else rc_native(c, 0x7724a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 4104e1 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4104e4 add esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4104e7 add edi, 8 */ { uint32_t a = edi, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4104ea dec ebx */ { uint32_t a = ebx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 4104eb jne 0x4104d7 */ if (!zf) { BARRIER; goto L_4104d7; }
  /* 4104ed pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4104ee pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4104ef pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 4104f0 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4104f1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4104c0u); RC_RETCHK(ebp, 0x4104c0u); RC_RETCHK(esi, 0x4104c0u); RC_RETCHK(edi, 0x4104c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_410500(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(259);
  /* 410500 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 410501 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 410502 xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 410504 mov edi, 2 */ edi = 0x2u;
  /* 410509 lea esp, [esp] */ esp = (uint32_t)(esp);
L_410510:
  /* 410510 mov eax, dword ptr [esi + 0x939f08] */ eax = LD32((uint32_t)(esi + 0x939f08u));
  /* 410516 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 410517 lea ecx, [esi + 0x970a10] */ ecx = (uint32_t)(esi + 0x970a10u);
  /* 41051d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 41051e call 0x772500 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23553)) { c->esp -= 4; ST32(c->esp, 0x410523u); f_772500(c); RC_CHECKRET(0x410523u, 0x772500u, 0x410523u); } else rc_native(c, 0x772500u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 410523 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 410526 add esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 410529 dec edi */ { uint32_t a = edi, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 41052a jne 0x410510 */ if (!zf) { BARRIER; goto L_410510; }
  /* 41052c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 41052d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 41052e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x410500u); RC_RETCHK(edi, 0x410500u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_410530(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(260);
  /* 410530 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 410531 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 410535 push 0x870d74 */ { uint32_t v = 0x870d74u; esp -= 4; ST32(esp, v); }
  /* 41053a mov ecx, esi */ ecx = esi;
  /* 41053c call 0x4018d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(46)) { c->esp -= 4; ST32(c->esp, 0x410541u); f_4018d0(c); RC_CHECKRET(0x410541u, 0x4018d0u, 0x410541u); } else rc_native(c, 0x4018d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 410541 mov eax, esi */ eax = esi;
  /* 410543 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 410544 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x410530u); RC_RETCHK(ebp, 0x410530u); RC_RETCHK(esi, 0x410530u); RC_RETCHK(edi, 0x410530u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_410550(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(261);
  /* 410550 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 410554 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 410556 je 0x41055d */ if (zf) { goto L_41055d; }
  /* 410558 add eax, -4 */ { uint32_t a = eax, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 41055b jmp 0x41055f */ goto L_41055f;
L_41055d:
  /* 41055d xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  goto L_41055f;
L_41055f:
  /* 41055f mov ecx, dword ptr [eax + 0x1c] */ ecx = LD32((uint32_t)(eax + 0x1cu));
  /* 410562 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 410564 je 0x41056f */ if (zf) { goto L_41056f; }
  /* 410566 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 41056a add ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 41056c mov dword ptr [eax + 0x1c], ecx */ ST32((uint32_t)(eax + 0x1cu), ecx);
L_41056f:
  /* 41056f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x410550u); RC_RETCHK(ebp, 0x410550u); RC_RETCHK(esi, 0x410550u); RC_RETCHK(edi, 0x410550u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_410580(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(262);
  /* 410580 test byte ptr [esp + 4], 1 */ { uint32_t A = (uint32_t)(esp + 0x4u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 410585 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 410586 mov esi, ecx */ esi = ecx;
  /* 410588 mov dword ptr [esi], 0x870d48 */ ST32((uint32_t)(esi), 0x870d48u);
  /* 41058e je 0x410599 */ if (zf) { goto L_410599; }
  /* 410590 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 410591 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x410596u); f_82207c(c); RC_CHECKRET(0x410596u, 0x82207cu, 0x410596u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 410596 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_410599:
  /* 410599 mov eax, esi */ eax = esi;
  /* 41059b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 41059c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x410580u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4105a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(263);
  /* 4105a0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4105a1 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 4105a5 push 0x870da8 */ { uint32_t v = 0x870da8u; esp -= 4; ST32(esp, v); }
  /* 4105aa mov ecx, esi */ ecx = esi;
  /* 4105ac call 0x4018d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(46)) { c->esp -= 4; ST32(c->esp, 0x4105b1u); f_4018d0(c); RC_CHECKRET(0x4105b1u, 0x4018d0u, 0x4105b1u); } else rc_native(c, 0x4018d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4105b1 mov eax, esi */ eax = esi;
  /* 4105b3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4105b4 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x4105a0u); RC_RETCHK(ebp, 0x4105a0u); RC_RETCHK(esi, 0x4105a0u); RC_RETCHK(edi, 0x4105a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4105c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(264);
  /* 4105c0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 4105c4 mov ecx, dword ptr [eax + 0x18] */ ecx = LD32((uint32_t)(eax + 0x18u));
  /* 4105c7 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4105c9 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 4105cd je 0x4105d4 */ if (zf) { goto L_4105d4; }
  /* 4105cf add ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4105d1 mov dword ptr [eax + 0x18], ecx */ ST32((uint32_t)(eax + 0x18u), ecx);
L_4105d4:
  /* 4105d4 mov ecx, dword ptr [eax + 0x20] */ ecx = LD32((uint32_t)(eax + 0x20u));
  /* 4105d7 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4105d9 je 0x4105e0 */ if (zf) { goto L_4105e0; }
  /* 4105db add ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4105dd mov dword ptr [eax + 0x20], ecx */ ST32((uint32_t)(eax + 0x20u), ecx);
L_4105e0:
  /* 4105e0 mov ecx, dword ptr [eax + 0x28] */ ecx = LD32((uint32_t)(eax + 0x28u));
  /* 4105e3 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4105e5 je 0x4105ec */ if (zf) { goto L_4105ec; }
  /* 4105e7 add ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4105e9 mov dword ptr [eax + 0x28], ecx */ ST32((uint32_t)(eax + 0x28u), ecx);
L_4105ec:
  /* 4105ec mov ecx, dword ptr [eax + 0x30] */ ecx = LD32((uint32_t)(eax + 0x30u));
  /* 4105ef test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4105f1 je 0x4105f8 */ if (zf) { goto L_4105f8; }
  /* 4105f3 add ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4105f5 mov dword ptr [eax + 0x30], ecx */ ST32((uint32_t)(eax + 0x30u), ecx);
L_4105f8:
  /* 4105f8 mov ecx, dword ptr [eax + 0x38] */ ecx = LD32((uint32_t)(eax + 0x38u));
  /* 4105fb test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4105fd je 0x410604 */ if (zf) { goto L_410604; }
  /* 4105ff add ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 410601 mov dword ptr [eax + 0x38], ecx */ ST32((uint32_t)(eax + 0x38u), ecx);
L_410604:
  /* 410604 mov ecx, dword ptr [eax + 0x40] */ ecx = LD32((uint32_t)(eax + 0x40u));
  /* 410607 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 410609 je 0x410610 */ if (zf) { goto L_410610; }
  /* 41060b add ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 41060d mov dword ptr [eax + 0x40], ecx */ ST32((uint32_t)(eax + 0x40u), ecx);
L_410610:
  /* 410610 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x4105c0u); RC_RETCHK(ebp, 0x4105c0u); RC_RETCHK(esi, 0x4105c0u); RC_RETCHK(edi, 0x4105c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_410620(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(265);
  /* 410620 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 410621 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 410625 mov eax, dword ptr [esi + 0x18] */ eax = LD32((uint32_t)(esi + 0x18u));
  /* 410628 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 410629 call 0x773290 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23582)) { c->esp -= 4; ST32(c->esp, 0x41062eu); f_773290(c); RC_CHECKRET(0x41062eu, 0x773290u, 0x41062eu); } else rc_native(c, 0x773290u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 41062e mov ecx, dword ptr [esi + 0x20] */ ecx = LD32((uint32_t)(esi + 0x20u));
  /* 410631 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 410632 mov dword ptr [esi + 0x1c], eax */ ST32((uint32_t)(esi + 0x1cu), eax);
  /* 410635 call 0x773290 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23582)) { c->esp -= 4; ST32(c->esp, 0x41063au); f_773290(c); RC_CHECKRET(0x41063au, 0x773290u, 0x41063au); } else rc_native(c, 0x773290u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 41063a mov edx, dword ptr [esi + 0x28] */ edx = LD32((uint32_t)(esi + 0x28u));
  /* 41063d push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 41063e mov dword ptr [esi + 0x24], eax */ ST32((uint32_t)(esi + 0x24u), eax);
  /* 410641 call 0x773290 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23582)) { c->esp -= 4; ST32(c->esp, 0x410646u); f_773290(c); RC_CHECKRET(0x410646u, 0x773290u, 0x410646u); } else rc_native(c, 0x773290u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 410646 mov dword ptr [esi + 0x2c], eax */ ST32((uint32_t)(esi + 0x2cu), eax);
  /* 410649 mov eax, dword ptr [esi + 0x30] */ eax = LD32((uint32_t)(esi + 0x30u));
  /* 41064c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 41064d call 0x773290 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23582)) { c->esp -= 4; ST32(c->esp, 0x410652u); f_773290(c); RC_CHECKRET(0x410652u, 0x773290u, 0x410652u); } else rc_native(c, 0x773290u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 410652 mov ecx, dword ptr [esi + 0x38] */ ecx = LD32((uint32_t)(esi + 0x38u));
  /* 410655 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 410656 mov dword ptr [esi + 0x34], eax */ ST32((uint32_t)(esi + 0x34u), eax);
  /* 410659 call 0x773290 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23582)) { c->esp -= 4; ST32(c->esp, 0x41065eu); f_773290(c); RC_CHECKRET(0x41065eu, 0x773290u, 0x41065eu); } else rc_native(c, 0x773290u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 41065e mov edx, dword ptr [esi + 0x40] */ edx = LD32((uint32_t)(esi + 0x40u));
  /* 410661 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 410662 mov dword ptr [esi + 0x3c], eax */ ST32((uint32_t)(esi + 0x3cu), eax);
  /* 410665 call 0x773290 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23582)) { c->esp -= 4; ST32(c->esp, 0x41066au); f_773290(c); RC_CHECKRET(0x41066au, 0x773290u, 0x41066au); } else rc_native(c, 0x773290u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 41066a add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 41066d mov dword ptr [esi + 0x44], eax */ ST32((uint32_t)(esi + 0x44u), eax);
  /* 410670 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 410671 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x410620u); RC_RETCHK(ebp, 0x410620u); RC_RETCHK(esi, 0x410620u); RC_RETCHK(edi, 0x410620u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_410680(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(266);
  /* 410680 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 410681 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 410685 mov eax, dword ptr [esi + 0x1c] */ eax = LD32((uint32_t)(esi + 0x1cu));
  /* 410688 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 410689 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 41068a call 0x773380 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23586)) { c->esp -= 4; ST32(c->esp, 0x41068fu); f_773380(c); RC_CHECKRET(0x41068fu, 0x773380u, 0x41068fu); } else rc_native(c, 0x773380u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 41068f mov ecx, dword ptr [esi + 0x24] */ ecx = LD32((uint32_t)(esi + 0x24u));
  /* 410692 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 410694 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 410695 mov dword ptr [esi + 0x1c], edi */ ST32((uint32_t)(esi + 0x1cu), edi);
  /* 410698 call 0x773380 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23586)) { c->esp -= 4; ST32(c->esp, 0x41069du); f_773380(c); RC_CHECKRET(0x41069du, 0x773380u, 0x41069du); } else rc_native(c, 0x773380u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 41069d mov edx, dword ptr [esi + 0x2c] */ edx = LD32((uint32_t)(esi + 0x2cu));
  /* 4106a0 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 4106a1 mov dword ptr [esi + 0x24], edi */ ST32((uint32_t)(esi + 0x24u), edi);
  /* 4106a4 call 0x773380 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23586)) { c->esp -= 4; ST32(c->esp, 0x4106a9u); f_773380(c); RC_CHECKRET(0x4106a9u, 0x773380u, 0x4106a9u); } else rc_native(c, 0x773380u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4106a9 mov eax, dword ptr [esi + 0x34] */ eax = LD32((uint32_t)(esi + 0x34u));
  /* 4106ac push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4106ad mov dword ptr [esi + 0x2c], edi */ ST32((uint32_t)(esi + 0x2cu), edi);
  /* 4106b0 call 0x773380 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23586)) { c->esp -= 4; ST32(c->esp, 0x4106b5u); f_773380(c); RC_CHECKRET(0x4106b5u, 0x773380u, 0x4106b5u); } else rc_native(c, 0x773380u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4106b5 mov ecx, dword ptr [esi + 0x3c] */ ecx = LD32((uint32_t)(esi + 0x3cu));
  /* 4106b8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4106b9 mov dword ptr [esi + 0x34], edi */ ST32((uint32_t)(esi + 0x34u), edi);
  /* 4106bc call 0x773380 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23586)) { c->esp -= 4; ST32(c->esp, 0x4106c1u); f_773380(c); RC_CHECKRET(0x4106c1u, 0x773380u, 0x4106c1u); } else rc_native(c, 0x773380u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4106c1 mov edx, dword ptr [esi + 0x44] */ edx = LD32((uint32_t)(esi + 0x44u));
  /* 4106c4 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 4106c5 mov dword ptr [esi + 0x3c], edi */ ST32((uint32_t)(esi + 0x3cu), edi);
  /* 4106c8 call 0x773380 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23586)) { c->esp -= 4; ST32(c->esp, 0x4106cdu); f_773380(c); RC_CHECKRET(0x4106cdu, 0x773380u, 0x4106cdu); } else rc_native(c, 0x773380u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4106cd add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4106d0 mov dword ptr [esi + 0x44], edi */ ST32((uint32_t)(esi + 0x44u), edi);
  /* 4106d3 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4106d4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4106d5 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x410680u); RC_RETCHK(ebp, 0x410680u); RC_RETCHK(esi, 0x410680u); RC_RETCHK(edi, 0x410680u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_4106e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(267);
  /* 4106e0 test byte ptr [esp + 4], 1 */ { uint32_t A = (uint32_t)(esp + 0x4u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4106e5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4106e6 mov esi, ecx */ esi = ecx;
  /* 4106e8 mov dword ptr [esi], 0x870d80 */ ST32((uint32_t)(esi), 0x870d80u);
  /* 4106ee je 0x4106f9 */ if (zf) { goto L_4106f9; }
  /* 4106f0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4106f1 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x4106f6u); f_82207c(c); RC_CHECKRET(0x4106f6u, 0x82207cu, 0x4106f6u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 4106f6 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_4106f9:
  /* 4106f9 mov eax, esi */ eax = esi;
  /* 4106fb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4106fc ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x4106e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_410700(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(268);
  /* 410700 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 410701 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 410705 push 0x870de0 */ { uint32_t v = 0x870de0u; esp -= 4; ST32(esp, v); }
  /* 41070a mov ecx, esi */ ecx = esi;
  /* 41070c call 0x4018d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(46)) { c->esp -= 4; ST32(c->esp, 0x410711u); f_4018d0(c); RC_CHECKRET(0x410711u, 0x4018d0u, 0x410711u); } else rc_native(c, 0x4018d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 410711 mov eax, esi */ eax = esi;
  /* 410713 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 410714 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x410700u); RC_RETCHK(ebp, 0x410700u); RC_RETCHK(esi, 0x410700u); RC_RETCHK(edi, 0x410700u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_410720(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(269);
  /* 410720 test byte ptr [esp + 4], 1 */ { uint32_t A = (uint32_t)(esp + 0x4u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 410725 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 410726 mov esi, ecx */ esi = ecx;
  /* 410728 mov dword ptr [esi], 0x870db4 */ ST32((uint32_t)(esi), 0x870db4u);
  /* 41072e je 0x410739 */ if (zf) { goto L_410739; }
  /* 410730 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 410731 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x410736u); f_82207c(c); RC_CHECKRET(0x410736u, 0x82207cu, 0x410736u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 410736 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_410739:
  /* 410739 mov eax, esi */ eax = esi;
  /* 41073b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 41073c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x410720u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_410740(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(270);
  /* 410740 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 410741 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 410745 push 0x870e18 */ { uint32_t v = 0x870e18u; esp -= 4; ST32(esp, v); }
  /* 41074a mov ecx, esi */ ecx = esi;
  /* 41074c call 0x4018d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(46)) { c->esp -= 4; ST32(c->esp, 0x410751u); f_4018d0(c); RC_CHECKRET(0x410751u, 0x4018d0u, 0x410751u); } else rc_native(c, 0x4018d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 410751 mov eax, esi */ eax = esi;
  /* 410753 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 410754 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x410740u); RC_RETCHK(ebp, 0x410740u); RC_RETCHK(esi, 0x410740u); RC_RETCHK(edi, 0x410740u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_410760(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(271);
  /* 410760 test byte ptr [esp + 4], 1 */ { uint32_t A = (uint32_t)(esp + 0x4u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 410765 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 410766 mov esi, ecx */ esi = ecx;
  /* 410768 mov dword ptr [esi], 0x870dec */ ST32((uint32_t)(esi), 0x870decu);
  /* 41076e je 0x410779 */ if (zf) { goto L_410779; }
  /* 410770 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 410771 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x410776u); f_82207c(c); RC_CHECKRET(0x410776u, 0x82207cu, 0x410776u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 410776 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_410779:
  /* 410779 mov eax, esi */ eax = esi;
  /* 41077b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 41077c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x410760u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_410780(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(272);
  /* 410780 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 410781 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 410785 push 0x870e54 */ { uint32_t v = 0x870e54u; esp -= 4; ST32(esp, v); }
  /* 41078a mov ecx, esi */ ecx = esi;
  /* 41078c call 0x4018d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(46)) { c->esp -= 4; ST32(c->esp, 0x410791u); f_4018d0(c); RC_CHECKRET(0x410791u, 0x4018d0u, 0x410791u); } else rc_native(c, 0x4018d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 410791 mov eax, esi */ eax = esi;
  /* 410793 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 410794 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x410780u); RC_RETCHK(ebp, 0x410780u); RC_RETCHK(esi, 0x410780u); RC_RETCHK(edi, 0x410780u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4107a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(273);
  /* 4107a0 test byte ptr [esp + 4], 1 */ { uint32_t A = (uint32_t)(esp + 0x4u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4107a5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4107a6 mov esi, ecx */ esi = ecx;
  /* 4107a8 mov dword ptr [esi], 0x870e24 */ ST32((uint32_t)(esi), 0x870e24u);
  /* 4107ae je 0x4107b9 */ if (zf) { goto L_4107b9; }
  /* 4107b0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4107b1 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x4107b6u); f_82207c(c); RC_CHECKRET(0x4107b6u, 0x82207cu, 0x4107b6u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 4107b6 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_4107b9:
  /* 4107b9 mov eax, esi */ eax = esi;
  /* 4107bb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4107bc ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x4107a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4107c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(274);
  /* 4107c0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4107c1 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4107c2 mov ebp, dword ptr [esp + 0xc] */ ebp = LD32((uint32_t)(esp + 0xcu));
  /* 4107c6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4107c7 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4107c8 mov esi, 0x93a170 */ esi = 0x93a170u;
  /* 4107cd mov edi, 0x970cdc */ edi = 0x970cdcu;
  /* 4107d2 mov ebx, 2 */ ebx = 0x2u;
L_4107d7:
  /* 4107d7 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 4107d9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4107da push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4107db push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4107dc call 0x7724a0 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23552)) { c->esp -= 4; ST32(c->esp, 0x4107e1u); f_7724a0(c); RC_CHECKRET(0x4107e1u, 0x7724a0u, 0x4107e1u); } else rc_native(c, 0x7724a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 4107e1 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4107e4 add esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4107e7 add edi, 8 */ { uint32_t a = edi, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4107ea dec ebx */ { uint32_t a = ebx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 4107eb jne 0x4107d7 */ if (!zf) { BARRIER; goto L_4107d7; }
  /* 4107ed pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4107ee pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4107ef pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 4107f0 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4107f1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4107c0u); RC_RETCHK(ebp, 0x4107c0u); RC_RETCHK(esi, 0x4107c0u); RC_RETCHK(edi, 0x4107c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_410800(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(275);
  /* 410800 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 410801 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 410802 xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 410804 mov edi, 2 */ edi = 0x2u;
  /* 410809 lea esp, [esp] */ esp = (uint32_t)(esp);
L_410810:
  /* 410810 mov eax, dword ptr [esi + 0x93a180] */ eax = LD32((uint32_t)(esi + 0x93a180u));
  /* 410816 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 410817 lea ecx, [esi + 0x970cc8] */ ecx = (uint32_t)(esi + 0x970cc8u);
  /* 41081d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 41081e call 0x772500 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23553)) { c->esp -= 4; ST32(c->esp, 0x410823u); f_772500(c); RC_CHECKRET(0x410823u, 0x772500u, 0x410823u); } else rc_native(c, 0x772500u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 410823 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 410826 add esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 410829 dec edi */ { uint32_t a = edi, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 41082a jne 0x410810 */ if (!zf) { BARRIER; goto L_410810; }
  /* 41082c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 41082d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 41082e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x410800u); RC_RETCHK(edi, 0x410800u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_410830(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(276);
  /* 410830 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 410831 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 410835 push 0x870e8c */ { uint32_t v = 0x870e8cu; esp -= 4; ST32(esp, v); }
  /* 41083a mov ecx, esi */ ecx = esi;
  /* 41083c call 0x4018d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(46)) { c->esp -= 4; ST32(c->esp, 0x410841u); f_4018d0(c); RC_CHECKRET(0x410841u, 0x4018d0u, 0x410841u); } else rc_native(c, 0x4018d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 410841 mov eax, esi */ eax = esi;
  /* 410843 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 410844 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x410830u); RC_RETCHK(ebp, 0x410830u); RC_RETCHK(esi, 0x410830u); RC_RETCHK(edi, 0x410830u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_410850(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(277);
  /* 410850 test byte ptr [esp + 4], 1 */ { uint32_t A = (uint32_t)(esp + 0x4u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 410855 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 410856 mov esi, ecx */ esi = ecx;
  /* 410858 mov dword ptr [esi], 0x870e60 */ ST32((uint32_t)(esi), 0x870e60u);
  /* 41085e je 0x410869 */ if (zf) { goto L_410869; }
  /* 410860 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 410861 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x410866u); f_82207c(c); RC_CHECKRET(0x410866u, 0x82207cu, 0x410866u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 410866 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_410869:
  /* 410869 mov eax, esi */ eax = esi;
  /* 41086b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 41086c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x410850u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_410870(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(278);
  /* 410870 mov eax, ecx */ eax = ecx;
  /* 410872 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 410876 mov dword ptr [eax], 0x870af0 */ ST32((uint32_t)(eax), 0x870af0u);
  /* 41087c mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 41087f mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 410882 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 410885 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 410888 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x410870u); RC_RETCHK(ebp, 0x410870u); RC_RETCHK(esi, 0x410870u); RC_RETCHK(edi, 0x410870u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_410890(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(279);
  /* 410890 mov eax, ecx */ eax = ecx;
  /* 410892 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 410896 mov dword ptr [eax], 0x870eb0 */ ST32((uint32_t)(eax), 0x870eb0u);
  /* 41089c mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 41089f mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 4108a2 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 4108a5 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 4108a8 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x410890u); RC_RETCHK(ebp, 0x410890u); RC_RETCHK(esi, 0x410890u); RC_RETCHK(edi, 0x410890u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_4108b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(280);
  /* 4108b0 mov eax, ecx */ eax = ecx;
  /* 4108b2 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 4108b6 mov dword ptr [eax], 0x870ec8 */ ST32((uint32_t)(eax), 0x870ec8u);
  /* 4108bc mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 4108bf mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 4108c2 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 4108c5 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 4108c8 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x4108b0u); RC_RETCHK(ebp, 0x4108b0u); RC_RETCHK(esi, 0x4108b0u); RC_RETCHK(edi, 0x4108b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_4108d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(281);
  /* 4108d0 mov eax, ecx */ eax = ecx;
  /* 4108d2 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 4108d6 mov dword ptr [eax], 0x870ee0 */ ST32((uint32_t)(eax), 0x870ee0u);
  /* 4108dc mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 4108df mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 4108e2 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 4108e5 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 4108e8 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x4108d0u); RC_RETCHK(ebp, 0x4108d0u); RC_RETCHK(esi, 0x4108d0u); RC_RETCHK(edi, 0x4108d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_4108f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(282);
  /* 4108f0 mov eax, ecx */ eax = ecx;
  /* 4108f2 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 4108f6 mov dword ptr [eax], 0x870ef8 */ ST32((uint32_t)(eax), 0x870ef8u);
  /* 4108fc mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 4108ff mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 410902 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 410905 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 410908 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x4108f0u); RC_RETCHK(ebp, 0x4108f0u); RC_RETCHK(esi, 0x4108f0u); RC_RETCHK(edi, 0x4108f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_410910(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(283);
  /* 410910 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 410911 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 410912 mov ebp, dword ptr [esp + 0xc] */ ebp = LD32((uint32_t)(esp + 0xcu));
  /* 410916 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 410917 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 410918 mov esi, 0x93a0d0 */ esi = 0x93a0d0u;
  /* 41091d mov edi, 0x970c10 */ edi = 0x970c10u;
  /* 410922 mov ebx, 3 */ ebx = 0x3u;
L_410927:
  /* 410927 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 410929 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 41092a push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 41092b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 41092c call 0x7724a0 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23552)) { c->esp -= 4; ST32(c->esp, 0x410931u); f_7724a0(c); RC_CHECKRET(0x410931u, 0x7724a0u, 0x410931u); } else rc_native(c, 0x7724a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 410931 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 410934 add esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 410937 add edi, 8 */ { uint32_t a = edi, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 41093a dec ebx */ { uint32_t a = ebx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 41093b jne 0x410927 */ if (!zf) { BARRIER; goto L_410927; }
  /* 41093d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 41093e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 41093f pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 410940 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 410941 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x410910u); RC_RETCHK(ebp, 0x410910u); RC_RETCHK(esi, 0x410910u); RC_RETCHK(edi, 0x410910u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_410950(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(284);
  /* 410950 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 410951 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 410955 push 0x871514 */ { uint32_t v = 0x871514u; esp -= 4; ST32(esp, v); }
  /* 41095a mov ecx, esi */ ecx = esi;
  /* 41095c call 0x4018d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(46)) { c->esp -= 4; ST32(c->esp, 0x410961u); f_4018d0(c); RC_CHECKRET(0x410961u, 0x4018d0u, 0x410961u); } else rc_native(c, 0x4018d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 410961 mov eax, esi */ eax = esi;
  /* 410963 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 410964 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x410950u); RC_RETCHK(ebp, 0x410950u); RC_RETCHK(esi, 0x410950u); RC_RETCHK(edi, 0x410950u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_410970(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(285);
  /* 410970 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 410974 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 410976 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 410977 je 0x41097e */ if (zf) { goto L_41097e; }
  /* 410979 lea esi, [eax - 4] */ esi = (uint32_t)(eax + 0xfffffffcu);
  /* 41097c jmp 0x410980 */ goto L_410980;
L_41097e:
  /* 41097e xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  goto L_410980;
L_410980:
  /* 410980 mov eax, dword ptr [esi + 0x20] */ eax = LD32((uint32_t)(esi + 0x20u));
  /* 410983 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 410984 call 0x773380 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23586)) { c->esp -= 4; ST32(c->esp, 0x410989u); f_773380(c); RC_CHECKRET(0x410989u, 0x773380u, 0x410989u); } else rc_native(c, 0x773380u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 410989 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 41098c mov dword ptr [esi + 0x20], 0 */ ST32((uint32_t)(esi + 0x20u), 0x0u);
  /* 410993 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 410994 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x410970u); RC_RETCHK(ebp, 0x410970u); RC_RETCHK(esi, 0x410970u); RC_RETCHK(edi, 0x410970u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_4109a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(286);
  /* 4109a0 test byte ptr [esp + 4], 1 */ { uint32_t A = (uint32_t)(esp + 0x4u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4109a5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4109a6 mov esi, ecx */ esi = ecx;
  /* 4109a8 mov dword ptr [esi], 0x8714e8 */ ST32((uint32_t)(esi), 0x8714e8u);
  /* 4109ae je 0x4109b9 */ if (zf) { goto L_4109b9; }
  /* 4109b0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4109b1 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x4109b6u); f_82207c(c); RC_CHECKRET(0x4109b6u, 0x82207cu, 0x4109b6u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 4109b6 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_4109b9:
  /* 4109b9 mov eax, esi */ eax = esi;
  /* 4109bb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4109bc ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x4109a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_4109c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(287);
  /* 4109c0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4109c1 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 4109c5 push 0x871550 */ { uint32_t v = 0x871550u; esp -= 4; ST32(esp, v); }
  /* 4109ca mov ecx, esi */ ecx = esi;
  /* 4109cc call 0x4018d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(46)) { c->esp -= 4; ST32(c->esp, 0x4109d1u); f_4018d0(c); RC_CHECKRET(0x4109d1u, 0x4018d0u, 0x4109d1u); } else rc_native(c, 0x4018d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4109d1 mov eax, esi */ eax = esi;
  /* 4109d3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4109d4 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x4109c0u); RC_RETCHK(ebp, 0x4109c0u); RC_RETCHK(esi, 0x4109c0u); RC_RETCHK(edi, 0x4109c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4109e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(288);
  /* 4109e0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 4109e4 mov ecx, dword ptr [eax + 0x60] */ ecx = LD32((uint32_t)(eax + 0x60u));
  /* 4109e7 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4109e9 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 4109ed je 0x4109f4 */ if (zf) { goto L_4109f4; }
  /* 4109ef add ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4109f1 mov dword ptr [eax + 0x60], ecx */ ST32((uint32_t)(eax + 0x60u), ecx);
L_4109f4:
  /* 4109f4 mov ecx, dword ptr [eax + 0x68] */ ecx = LD32((uint32_t)(eax + 0x68u));
  /* 4109f7 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4109f9 je 0x410a00 */ if (zf) { goto L_410a00; }
  /* 4109fb add ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4109fd mov dword ptr [eax + 0x68], ecx */ ST32((uint32_t)(eax + 0x68u), ecx);
L_410a00:
  /* 410a00 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x4109e0u); RC_RETCHK(ebp, 0x4109e0u); RC_RETCHK(esi, 0x4109e0u); RC_RETCHK(edi, 0x4109e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void __attribute__((hot)) f_410a10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(289);
  /* 410a10 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 410a11 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 410a15 mov eax, dword ptr [esi + 0x60] */ eax = LD32((uint32_t)(esi + 0x60u));
  /* 410a18 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 410a19 call 0x773290 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23582)) { c->esp -= 4; ST32(c->esp, 0x410a1eu); f_773290(c); RC_CHECKRET(0x410a1eu, 0x773290u, 0x410a1eu); } else rc_native(c, 0x773290u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 410a1e mov ecx, dword ptr [esi + 0x68] */ ecx = LD32((uint32_t)(esi + 0x68u));
  /* 410a21 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 410a22 mov dword ptr [esi + 0x64], eax */ ST32((uint32_t)(esi + 0x64u), eax);
  /* 410a25 call 0x773290 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23582)) { c->esp -= 4; ST32(c->esp, 0x410a2au); f_773290(c); RC_CHECKRET(0x410a2au, 0x773290u, 0x410a2au); } else rc_native(c, 0x773290u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 410a2a add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 410a2d mov dword ptr [esi + 0x6c], eax */ ST32((uint32_t)(esi + 0x6cu), eax);
  /* 410a30 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 410a31 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x410a10u); RC_RETCHK(ebp, 0x410a10u); RC_RETCHK(esi, 0x410a10u); RC_RETCHK(edi, 0x410a10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_410a40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(290);
  /* 410a40 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 410a41 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 410a45 push 0x87158c */ { uint32_t v = 0x87158cu; esp -= 4; ST32(esp, v); }
  /* 410a4a mov ecx, esi */ ecx = esi;
  /* 410a4c call 0x4018d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(46)) { c->esp -= 4; ST32(c->esp, 0x410a51u); f_4018d0(c); RC_CHECKRET(0x410a51u, 0x4018d0u, 0x410a51u); } else rc_native(c, 0x4018d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 410a51 mov eax, esi */ eax = esi;
  /* 410a53 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 410a54 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x410a40u); RC_RETCHK(ebp, 0x410a40u); RC_RETCHK(esi, 0x410a40u); RC_RETCHK(edi, 0x410a40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_410a60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(291);
  /* 410a60 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 410a61 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 410a65 mov eax, dword ptr [esi + 0x64] */ eax = LD32((uint32_t)(esi + 0x64u));
  /* 410a68 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 410a69 call 0x773380 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23586)) { c->esp -= 4; ST32(c->esp, 0x410a6eu); f_773380(c); RC_CHECKRET(0x410a6eu, 0x773380u, 0x410a6eu); } else rc_native(c, 0x773380u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 410a6e mov ecx, dword ptr [esi + 0x6c] */ ecx = LD32((uint32_t)(esi + 0x6cu));
  /* 410a71 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 410a72 call 0x773380 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23586)) { c->esp -= 4; ST32(c->esp, 0x410a77u); f_773380(c); RC_CHECKRET(0x410a77u, 0x773380u, 0x410a77u); } else rc_native(c, 0x773380u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 410a77 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 410a79 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 410a7c mov dword ptr [esi + 0x64], eax */ ST32((uint32_t)(esi + 0x64u), eax);
  /* 410a7f mov dword ptr [esi + 0x6c], eax */ ST32((uint32_t)(esi + 0x6cu), eax);
  /* 410a82 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 410a83 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x410a60u); RC_RETCHK(ebp, 0x410a60u); RC_RETCHK(esi, 0x410a60u); RC_RETCHK(edi, 0x410a60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_410a90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(292);
  /* 410a90 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 410a94 mov ecx, dword ptr [eax + 0x60] */ ecx = LD32((uint32_t)(eax + 0x60u));
  /* 410a97 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 410a99 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 410a9d je 0x410aa4 */ if (zf) { goto L_410aa4; }
  /* 410a9f add ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 410aa1 mov dword ptr [eax + 0x60], ecx */ ST32((uint32_t)(eax + 0x60u), ecx);
L_410aa4:
  /* 410aa4 mov ecx, dword ptr [eax + 0x6c] */ ecx = LD32((uint32_t)(eax + 0x6cu));
  /* 410aa7 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 410aa9 je 0x410ab0 */ if (zf) { goto L_410ab0; }
  /* 410aab add ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 410aad mov dword ptr [eax + 0x6c], ecx */ ST32((uint32_t)(eax + 0x6cu), ecx);
L_410ab0:
  /* 410ab0 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x410a90u); RC_RETCHK(ebp, 0x410a90u); RC_RETCHK(esi, 0x410a90u); RC_RETCHK(edi, 0x410a90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_410ac0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(293);
  /* 410ac0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 410ac1 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 410ac5 mov eax, dword ptr [esi + 0x60] */ eax = LD32((uint32_t)(esi + 0x60u));
  /* 410ac8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 410ac9 call 0x773290 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23582)) { c->esp -= 4; ST32(c->esp, 0x410aceu); f_773290(c); RC_CHECKRET(0x410aceu, 0x773290u, 0x410aceu); } else rc_native(c, 0x773290u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 410ace mov ecx, dword ptr [esi + 0x6c] */ ecx = LD32((uint32_t)(esi + 0x6cu));
  /* 410ad1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 410ad2 mov dword ptr [esi + 0x64], eax */ ST32((uint32_t)(esi + 0x64u), eax);
  /* 410ad5 call 0x773290 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23582)) { c->esp -= 4; ST32(c->esp, 0x410adau); f_773290(c); RC_CHECKRET(0x410adau, 0x773290u, 0x410adau); } else rc_native(c, 0x773290u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 410ada add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 410add mov dword ptr [esi + 0x70], eax */ ST32((uint32_t)(esi + 0x70u), eax);
  /* 410ae0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 410ae1 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x410ac0u); RC_RETCHK(ebp, 0x410ac0u); RC_RETCHK(esi, 0x410ac0u); RC_RETCHK(edi, 0x410ac0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_410af0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(294);
  /* 410af0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 410af1 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 410af5 mov eax, dword ptr [esi + 0x64] */ eax = LD32((uint32_t)(esi + 0x64u));
  /* 410af8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 410af9 call 0x773380 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23586)) { c->esp -= 4; ST32(c->esp, 0x410afeu); f_773380(c); RC_CHECKRET(0x410afeu, 0x773380u, 0x410afeu); } else rc_native(c, 0x773380u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 410afe mov ecx, dword ptr [esi + 0x70] */ ecx = LD32((uint32_t)(esi + 0x70u));
  /* 410b01 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 410b02 mov dword ptr [esi + 0x64], 0 */ ST32((uint32_t)(esi + 0x64u), 0x0u);
  /* 410b09 call 0x773380 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23586)) { c->esp -= 4; ST32(c->esp, 0x410b0eu); f_773380(c); RC_CHECKRET(0x410b0eu, 0x773380u, 0x410b0eu); } else rc_native(c, 0x773380u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 410b0e add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 410b11 mov dword ptr [esi + 0x70], 0 */ ST32((uint32_t)(esi + 0x70u), 0x0u);
  /* 410b18 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 410b19 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x410af0u); RC_RETCHK(ebp, 0x410af0u); RC_RETCHK(esi, 0x410af0u); RC_RETCHK(edi, 0x410af0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_410b20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(295);
  /* 410b20 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 410b24 mov ecx, dword ptr [eax + 0x1c] */ ecx = LD32((uint32_t)(eax + 0x1cu));
  /* 410b27 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 410b29 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 410b2d je 0x410b34 */ if (zf) { goto L_410b34; }
  /* 410b2f add ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 410b31 mov dword ptr [eax + 0x1c], ecx */ ST32((uint32_t)(eax + 0x1cu), ecx);
L_410b34:
  /* 410b34 mov ecx, dword ptr [eax + 0x28] */ ecx = LD32((uint32_t)(eax + 0x28u));
  /* 410b37 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 410b39 je 0x410b40 */ if (zf) { goto L_410b40; }
  /* 410b3b add ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 410b3d mov dword ptr [eax + 0x28], ecx */ ST32((uint32_t)(eax + 0x28u), ecx);
L_410b40:
  /* 410b40 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x410b20u); RC_RETCHK(ebp, 0x410b20u); RC_RETCHK(esi, 0x410b20u); RC_RETCHK(edi, 0x410b20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_410b50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(296);
  /* 410b50 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 410b51 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 410b55 mov eax, dword ptr [esi + 0x1c] */ eax = LD32((uint32_t)(esi + 0x1cu));
  /* 410b58 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 410b59 call 0x773290 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23582)) { c->esp -= 4; ST32(c->esp, 0x410b5eu); f_773290(c); RC_CHECKRET(0x410b5eu, 0x773290u, 0x410b5eu); } else rc_native(c, 0x773290u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 410b5e mov ecx, dword ptr [esi + 0x28] */ ecx = LD32((uint32_t)(esi + 0x28u));
  /* 410b61 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 410b62 mov dword ptr [esi + 0x20], eax */ ST32((uint32_t)(esi + 0x20u), eax);
  /* 410b65 call 0x773290 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23582)) { c->esp -= 4; ST32(c->esp, 0x410b6au); f_773290(c); RC_CHECKRET(0x410b6au, 0x773290u, 0x410b6au); } else rc_native(c, 0x773290u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 410b6a add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 410b6d mov dword ptr [esi + 0x2c], eax */ ST32((uint32_t)(esi + 0x2cu), eax);
  /* 410b70 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 410b71 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x410b50u); RC_RETCHK(ebp, 0x410b50u); RC_RETCHK(esi, 0x410b50u); RC_RETCHK(edi, 0x410b50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_410b80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(297);
  /* 410b80 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 410b81 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 410b85 mov eax, dword ptr [esi + 0x20] */ eax = LD32((uint32_t)(esi + 0x20u));
  /* 410b88 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 410b89 call 0x773380 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23586)) { c->esp -= 4; ST32(c->esp, 0x410b8eu); f_773380(c); RC_CHECKRET(0x410b8eu, 0x773380u, 0x410b8eu); } else rc_native(c, 0x773380u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 410b8e mov ecx, dword ptr [esi + 0x2c] */ ecx = LD32((uint32_t)(esi + 0x2cu));
  /* 410b91 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 410b92 mov dword ptr [esi + 0x20], 0 */ ST32((uint32_t)(esi + 0x20u), 0x0u);
  /* 410b99 call 0x773380 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23586)) { c->esp -= 4; ST32(c->esp, 0x410b9eu); f_773380(c); RC_CHECKRET(0x410b9eu, 0x773380u, 0x410b9eu); } else rc_native(c, 0x773380u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 410b9e add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 410ba1 mov dword ptr [esi + 0x2c], 0 */ ST32((uint32_t)(esi + 0x2cu), 0x0u);
  /* 410ba8 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 410ba9 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x410b80u); RC_RETCHK(ebp, 0x410b80u); RC_RETCHK(esi, 0x410b80u); RC_RETCHK(edi, 0x410b80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_410bb0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(298);
  /* 410bb0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 410bb1 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 410bb5 mov eax, dword ptr [esi + 0x60] */ eax = LD32((uint32_t)(esi + 0x60u));
  /* 410bb8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 410bb9 call 0x773290 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23582)) { c->esp -= 4; ST32(c->esp, 0x410bbeu); f_773290(c); RC_CHECKRET(0x410bbeu, 0x773290u, 0x410bbeu); } else rc_native(c, 0x773290u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x410bb9u); }
  /* 410bbe fld dword ptr [esi + 0x84] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x84u)));
  /* 410bc4 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 410bca mov dword ptr [esi + 0x64], eax */ ST32((uint32_t)(esi + 0x64u), eax);
  /* 410bcd add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 410bd0 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 410bd2 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 410bd5 jne 0x410be1 */ if (!zf) { goto L_410be1; }
  /* 410bd7 mov dword ptr [esi + 0x84], 0 */ ST32((uint32_t)(esi + 0x84u), 0x0u);
L_410be1:
  /* 410be1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 410be2 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x410bb0u); RC_RETCHK(ebp, 0x410bb0u); RC_RETCHK(esi, 0x410bb0u); RC_RETCHK(edi, 0x410bb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void __attribute__((hot)) f_410bf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(299);
  /* 410bf0 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 410bf4 mov eax, dword ptr [ecx + 0x60] */ eax = LD32((uint32_t)(ecx + 0x60u));
  /* 410bf7 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 410bf9 je 0x410c04 */ if (zf) { goto L_410c04; }
  /* 410bfb mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 410bff add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 410c01 mov dword ptr [ecx + 0x60], eax */ ST32((uint32_t)(ecx + 0x60u), eax);
L_410c04:
  /* 410c04 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x410bf0u); RC_RETCHK(ebp, 0x410bf0u); RC_RETCHK(esi, 0x410bf0u); RC_RETCHK(edi, 0x410bf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_410c10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(300);
  /* 410c10 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 410c14 mov eax, dword ptr [ecx + 0x1c] */ eax = LD32((uint32_t)(ecx + 0x1cu));
  /* 410c17 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 410c19 je 0x410c24 */ if (zf) { goto L_410c24; }
  /* 410c1b mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 410c1f add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 410c21 mov dword ptr [ecx + 0x1c], eax */ ST32((uint32_t)(ecx + 0x1cu), eax);
L_410c24:
  /* 410c24 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x410c10u); RC_RETCHK(ebp, 0x410c10u); RC_RETCHK(esi, 0x410c10u); RC_RETCHK(edi, 0x410c10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_410c30(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(301);
  /* 410c30 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 410c31 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 410c35 mov eax, dword ptr [esi + 0x1c] */ eax = LD32((uint32_t)(esi + 0x1cu));
  /* 410c38 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 410c39 call 0x773290 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23582)) { c->esp -= 4; ST32(c->esp, 0x410c3eu); f_773290(c); RC_CHECKRET(0x410c3eu, 0x773290u, 0x410c3eu); } else rc_native(c, 0x773290u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x410c39u); }
  /* 410c3e fld dword ptr [esi + 0x40] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x40u)));
  /* 410c41 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 410c47 mov dword ptr [esi + 0x20], eax */ ST32((uint32_t)(esi + 0x20u), eax);
  /* 410c4a add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 410c4d fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 410c4f test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 410c52 jne 0x410c5b */ if (!zf) { goto L_410c5b; }
  /* 410c54 mov dword ptr [esi + 0x40], 0 */ ST32((uint32_t)(esi + 0x40u), 0x0u);
L_410c5b:
  /* 410c5b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 410c5c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x410c30u); RC_RETCHK(ebp, 0x410c30u); RC_RETCHK(esi, 0x410c30u); RC_RETCHK(edi, 0x410c30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_410c60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(302);
  /* 410c60 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 410c64 mov ecx, dword ptr [eax + 0x18] */ ecx = LD32((uint32_t)(eax + 0x18u));
  /* 410c67 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 410c69 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 410c6d je 0x410c74 */ if (zf) { goto L_410c74; }
  /* 410c6f add ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 410c71 mov dword ptr [eax + 0x18], ecx */ ST32((uint32_t)(eax + 0x18u), ecx);
L_410c74:
  /* 410c74 mov ecx, dword ptr [eax + 0x20] */ ecx = LD32((uint32_t)(eax + 0x20u));
  /* 410c77 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 410c79 je 0x410c80 */ if (zf) { goto L_410c80; }
  /* 410c7b add ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 410c7d mov dword ptr [eax + 0x20], ecx */ ST32((uint32_t)(eax + 0x20u), ecx);
L_410c80:
  /* 410c80 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x410c60u); RC_RETCHK(ebp, 0x410c60u); RC_RETCHK(esi, 0x410c60u); RC_RETCHK(edi, 0x410c60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_410c90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(303);
  /* 410c90 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 410c91 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 410c95 mov eax, dword ptr [esi + 0x18] */ eax = LD32((uint32_t)(esi + 0x18u));
  /* 410c98 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 410c99 call 0x773290 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23582)) { c->esp -= 4; ST32(c->esp, 0x410c9eu); f_773290(c); RC_CHECKRET(0x410c9eu, 0x773290u, 0x410c9eu); } else rc_native(c, 0x773290u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 410c9e mov ecx, dword ptr [esi + 0x20] */ ecx = LD32((uint32_t)(esi + 0x20u));
  /* 410ca1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 410ca2 mov dword ptr [esi + 0x1c], eax */ ST32((uint32_t)(esi + 0x1cu), eax);
  /* 410ca5 call 0x773290 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23582)) { c->esp -= 4; ST32(c->esp, 0x410caau); f_773290(c); RC_CHECKRET(0x410caau, 0x773290u, 0x410caau); } else rc_native(c, 0x773290u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 410caa add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 410cad mov dword ptr [esi + 0x24], eax */ ST32((uint32_t)(esi + 0x24u), eax);
  /* 410cb0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 410cb1 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x410c90u); RC_RETCHK(ebp, 0x410c90u); RC_RETCHK(esi, 0x410c90u); RC_RETCHK(edi, 0x410c90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_410cc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(304);
  /* 410cc0 mov edx, dword ptr [ecx + 0xc] */ edx = LD32((uint32_t)(ecx + 0xcu));
  /* 410cc3 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 410cc7 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 410cc9 mov edx, dword ptr [ecx + 0x10] */ edx = LD32((uint32_t)(ecx + 0x10u));
  /* 410ccc mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 410ccf mov edx, dword ptr [ecx + 0x14] */ edx = LD32((uint32_t)(ecx + 0x14u));
  /* 410cd2 mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 410cd5 mov edx, dword ptr [ecx + 0x18] */ edx = LD32((uint32_t)(ecx + 0x18u));
  /* 410cd8 mov dword ptr [eax + 0xc], edx */ ST32((uint32_t)(eax + 0xcu), edx);
  /* 410cdb mov edx, dword ptr [ecx + 0x1c] */ edx = LD32((uint32_t)(ecx + 0x1cu));
  /* 410cde mov dword ptr [eax + 0x10], edx */ ST32((uint32_t)(eax + 0x10u), edx);
  /* 410ce1 mov edx, dword ptr [ecx + 0x20] */ edx = LD32((uint32_t)(ecx + 0x20u));
  /* 410ce4 mov dword ptr [eax + 0x14], edx */ ST32((uint32_t)(eax + 0x14u), edx);
  /* 410ce7 mov edx, dword ptr [ecx + 0x24] */ edx = LD32((uint32_t)(ecx + 0x24u));
  /* 410cea mov dword ptr [eax + 0x18], edx */ ST32((uint32_t)(eax + 0x18u), edx);
  /* 410ced mov ecx, dword ptr [ecx + 0x28] */ ecx = LD32((uint32_t)(ecx + 0x28u));
  /* 410cf0 mov dword ptr [eax + 0x1c], ecx */ ST32((uint32_t)(eax + 0x1cu), ecx);
  /* 410cf3 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x410cc0u); RC_RETCHK(ebp, 0x410cc0u); RC_RETCHK(esi, 0x410cc0u); RC_RETCHK(edi, 0x410cc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_410d00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(305);
  /* 410d00 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 410d01 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 410d05 mov eax, dword ptr [esi + 0x1c] */ eax = LD32((uint32_t)(esi + 0x1cu));
  /* 410d08 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 410d09 call 0x773380 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23586)) { c->esp -= 4; ST32(c->esp, 0x410d0eu); f_773380(c); RC_CHECKRET(0x410d0eu, 0x773380u, 0x410d0eu); } else rc_native(c, 0x773380u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 410d0e mov ecx, dword ptr [esi + 0x24] */ ecx = LD32((uint32_t)(esi + 0x24u));
  /* 410d11 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 410d12 call 0x773380 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23586)) { c->esp -= 4; ST32(c->esp, 0x410d17u); f_773380(c); RC_CHECKRET(0x410d17u, 0x773380u, 0x410d17u); } else rc_native(c, 0x773380u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 410d17 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 410d19 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 410d1c mov dword ptr [esi + 0x1c], eax */ ST32((uint32_t)(esi + 0x1cu), eax);
  /* 410d1f mov dword ptr [esi + 0x24], eax */ ST32((uint32_t)(esi + 0x24u), eax);
  /* 410d22 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 410d23 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x410d00u); RC_RETCHK(ebp, 0x410d00u); RC_RETCHK(esi, 0x410d00u); RC_RETCHK(edi, 0x410d00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_410d30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(306);
  /* 410d30 mov ecx, dword ptr [ecx + 4] */ ecx = LD32((uint32_t)(ecx + 0x4u));
  /* 410d33 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 410d36 test dword ptr [eax + 0x24], 0x40000 */ { uint32_t A = (uint32_t)(eax + 0x24u); uint32_t a = LD32(A), b = 0x40000u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 410d3d jne 0x410d48 */ if (!zf) { goto L_410d48; }
  /* 410d3f mov eax, dword ptr [eax + 0x44] */ eax = LD32((uint32_t)(eax + 0x44u));
  /* 410d42 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 410d44 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 410d45 call dword ptr [ecx + 0x30] */ { uint32_t t = LD32((uint32_t)(ecx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x410d48u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_410d48:
  /* 410d48 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x410d30u); RC_RETCHK(ebp, 0x410d30u); RC_RETCHK(esi, 0x410d30u); RC_RETCHK(edi, 0x410d30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_410d50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(307);
  /* 410d50 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 410d51 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 410d55 mov eax, dword ptr [esi + 0x64] */ eax = LD32((uint32_t)(esi + 0x64u));
  /* 410d58 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 410d59 call 0x773380 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23586)) { c->esp -= 4; ST32(c->esp, 0x410d5eu); f_773380(c); RC_CHECKRET(0x410d5eu, 0x773380u, 0x410d5eu); } else rc_native(c, 0x773380u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 410d5e add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 410d61 mov dword ptr [esi + 0x64], 0 */ ST32((uint32_t)(esi + 0x64u), 0x0u);
  /* 410d68 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 410d69 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x410d50u); RC_RETCHK(ebp, 0x410d50u); RC_RETCHK(esi, 0x410d50u); RC_RETCHK(edi, 0x410d50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_410d70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(308);
  /* 410d70 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 410d71 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 410d75 mov eax, dword ptr [esi + 0x1c] */ eax = LD32((uint32_t)(esi + 0x1cu));
  /* 410d78 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 410d79 call 0x773290 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23582)) { c->esp -= 4; ST32(c->esp, 0x410d7eu); f_773290(c); RC_CHECKRET(0x410d7eu, 0x773290u, 0x410d7eu); } else rc_native(c, 0x773290u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 410d7e add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 410d81 mov dword ptr [esi + 0x20], eax */ ST32((uint32_t)(esi + 0x20u), eax);
  /* 410d84 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 410d85 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x410d70u); RC_RETCHK(ebp, 0x410d70u); RC_RETCHK(esi, 0x410d70u); RC_RETCHK(edi, 0x410d70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_410d90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(309);
  /* 410d90 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 410d91 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 410d95 mov eax, dword ptr [esi + 0x20] */ eax = LD32((uint32_t)(esi + 0x20u));
  /* 410d98 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 410d99 call 0x773380 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23586)) { c->esp -= 4; ST32(c->esp, 0x410d9eu); f_773380(c); RC_CHECKRET(0x410d9eu, 0x773380u, 0x410d9eu); } else rc_native(c, 0x773380u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 410d9e add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 410da1 mov dword ptr [esi + 0x20], 0 */ ST32((uint32_t)(esi + 0x20u), 0x0u);
  /* 410da8 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 410da9 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x410d90u); RC_RETCHK(ebp, 0x410d90u); RC_RETCHK(esi, 0x410d90u); RC_RETCHK(edi, 0x410d90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_410db0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(310);
  /* 410db0 test byte ptr [esp + 4], 1 */ { uint32_t A = (uint32_t)(esp + 0x4u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 410db5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 410db6 mov esi, ecx */ esi = ecx;
  /* 410db8 mov dword ptr [esi], 0x8717dc */ ST32((uint32_t)(esi), 0x8717dcu);
  /* 410dbe je 0x410dc9 */ if (zf) { goto L_410dc9; }
  /* 410dc0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 410dc1 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x410dc6u); f_82207c(c); RC_CHECKRET(0x410dc6u, 0x82207cu, 0x410dc6u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 410dc6 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_410dc9:
  /* 410dc9 mov eax, esi */ eax = esi;
  /* 410dcb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 410dcc ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x410db0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_410dd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(311);
  /* 410dd0 test byte ptr [esp + 4], 1 */ { uint32_t A = (uint32_t)(esp + 0x4u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 410dd5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 410dd6 mov esi, ecx */ esi = ecx;
  /* 410dd8 mov dword ptr [esi], 0x871808 */ ST32((uint32_t)(esi), 0x871808u);
  /* 410dde je 0x410de9 */ if (zf) { goto L_410de9; }
  /* 410de0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 410de1 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x410de6u); f_82207c(c); RC_CHECKRET(0x410de6u, 0x82207cu, 0x410de6u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 410de6 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_410de9:
  /* 410de9 mov eax, esi */ eax = esi;
  /* 410deb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 410dec ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x410dd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_410df0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(312);
  /* 410df0 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 410df3 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 410df7 fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 410dfb fmul dword ptr [eax] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax));
  /* 410dfd fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
  /* 410e00 mov edx, dword ptr [esp] */ edx = LD32((uint32_t)(esp));
  /* 410e03 fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 410e07 fmul dword ptr [eax + 4] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 410e0a fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s0); ;
  /* 410e0e fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 410e12 fmul dword ptr [eax + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 410e15 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 410e19 fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 410e1d fmul dword ptr [eax + 0xc] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax + 0xcu));
  /* 410e20 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 410e24 mov ecx, eax */ ecx = eax;
  /* 410e26 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 410e28 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 410e2c fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 410e30 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 410e33 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 410e37 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 410e3a mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 410e3e mov dword ptr [ecx + 0xc], edx */ ST32((uint32_t)(ecx + 0xcu), edx);
  /* 410e41 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 410e44 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x410df0u); RC_RETCHK(ebp, 0x410df0u); RC_RETCHK(esi, 0x410df0u); RC_RETCHK(edi, 0x410df0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_410e50(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(313);
  /* 410e50 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 410e54 fld dword ptr [eax + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 410e57 fld dword ptr [eax + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 410e5a fld dword ptr [eax] */ s2 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 410e5c mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 410e60 fld st(0) */ s3 = (s2);
  /* 410e62 fmul st(1) */ s3 = s3 * s2;
  /* 410e64 fld st(2) */ s4 = (s1);
  /* 410e66 fmul st(3) */ s4 = s4 * s1;
  /* 410e68 faddp st(1) */ s3 = s3 + s4; ;
  /* 410e6a fld st(3) */ s4 = (s0);
  /* 410e6c fmul st(4) */ s4 = s4 * s0;
  /* 410e6e faddp st(1) */ s3 = s3 + s4; ;
  /* 410e70 fstp dword ptr [eax] */ STF32((uint32_t)(eax), s3); ;
  /* 410e72 fstp st(0) */ s2 = s2; ;
  /* 410e74 fstp st(0) */ s1 = s1; ;
  /* 410e76 fstp st(0) */ s0 = s0; ;
  /* 410e78 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x410e50u); RC_RETCHK(edx, 0x410e50u); RC_RETCHK(ebx, 0x410e50u); RC_RETCHK(ebp, 0x410e50u); RC_RETCHK(esi, 0x410e50u); RC_RETCHK(edi, 0x410e50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_410e80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(314);
  /* 410e80 mov eax, dword ptr [0x972910] */ eax = LD32((uint32_t)(0x972910u));
  /* 410e85 sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 410e88 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 410e89 mov esi, ecx */ esi = ecx;
  /* 410e8b mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 410e8e mov edx, dword ptr [0x972910] */ edx = LD32((uint32_t)(0x972910u));
  /* 410e94 inc edx */ { uint32_t a = edx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 410e95 lea eax, [esp + 4] */ eax = (uint32_t)(esp + 0x4u);
  /* 410e99 mov dword ptr [0x972910], edx */ ST32((uint32_t)(0x972910u), edx);
  /* 410e9f mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 410ea1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 410ea2 call dword ptr [edx + 4] */ { uint32_t t = LD32((uint32_t)(edx + 0x4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x410ea5u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 410ea5 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 410ea7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 410ea8 lea eax, [esp + 8] */ eax = (uint32_t)(esp + 0x8u);
  /* 410eac push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 410ead mov ecx, esi */ ecx = esi;
  /* 410eaf call dword ptr [edx + 4] */ { uint32_t t = LD32((uint32_t)(edx + 0x4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x410eb2u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 410eb2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 410eb3 mov ecx, 0x972840 */ ecx = 0x972840u;
  /* 410eb8 call 0x74a070 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22412)) { c->esp -= 4; ST32(c->esp, 0x410ebdu); f_74a070(c); RC_CHECKRET(0x410ebdu, 0x74a070u, 0x410ebdu); } else rc_native(c, 0x74a070u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 410ebd mov al, byte ptr [0x972ab0] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972ab0u))) & 0xffu) << 0);
  /* 410ec2 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 410ec4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 410ec5 jne 0x410f0d */ if (!zf) { goto L_410f0d; }
  /* 410ec7 mov eax, dword ptr [0x9738f0] */ eax = LD32((uint32_t)(0x9738f0u));
  /* 410ecc test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 410ece jne 0x410ee8 */ if (!zf) { goto L_410ee8; }
  /* 410ed0 mov eax, dword ptr [0x971f94] */ eax = LD32((uint32_t)(0x971f94u));
  /* 410ed5 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 410ed7 push 0x9738f0 */ { uint32_t v = 0x9738f0u; esp -= 4; ST32(esp, v); }
  /* 410edc push 0x939410 */ { uint32_t v = 0x939410u; esp -= 4; ST32(esp, v); }
  /* 410ee1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 410ee2 call dword ptr [ecx + 0x158] */ { uint32_t t = LD32((uint32_t)(ecx + 0x158u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x410ee8u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_410ee8:
  /* 410ee8 mov eax, dword ptr [0x9738f4] */ eax = LD32((uint32_t)(0x9738f4u));
  /* 410eed test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 410eef jne 0x410f36 */ if (!zf) { goto L_410f36; }
  /* 410ef1 mov eax, dword ptr [0x971f94] */ eax = LD32((uint32_t)(0x971f94u));
  /* 410ef6 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 410ef8 push 0x9738f4 */ { uint32_t v = 0x9738f4u; esp -= 4; ST32(esp, v); }
  /* 410efd push 0x91e168 */ { uint32_t v = 0x91e168u; esp -= 4; ST32(esp, v); }
  /* 410f02 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 410f03 call dword ptr [edx + 0x158] */ { uint32_t t = LD32((uint32_t)(edx + 0x158u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x410f09u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 410f09 add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 410f0c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edi, 0x410e80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_410f0d:
  /* 410f0d mov eax, dword ptr [0x939a50] */ eax = LD32((uint32_t)(0x939a50u));
  /* 410f12 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 410f13 push 0x939410 */ { uint32_t v = 0x939410u; esp -= 4; ST32(esp, v); }
  /* 410f18 push 0x9704b8 */ { uint32_t v = 0x9704b8u; esp -= 4; ST32(esp, v); }
  /* 410f1d call 0x7724a0 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23552)) { c->esp -= 4; ST32(c->esp, 0x410f22u); f_7724a0(c); RC_CHECKRET(0x410f22u, 0x7724a0u, 0x410f22u); } else rc_native(c, 0x7724a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 410f22 mov ecx, dword ptr [0x939a5c] */ ecx = LD32((uint32_t)(0x939a5cu));
  /* 410f28 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 410f29 push 0x9704c8 */ { uint32_t v = 0x9704c8u; esp -= 4; ST32(esp, v); }
  /* 410f2e call 0x772500 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23553)) { c->esp -= 4; ST32(c->esp, 0x410f33u); f_772500(c); RC_CHECKRET(0x410f33u, 0x772500u, 0x410f33u); } else rc_native(c, 0x772500u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 410f33 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_410f36;
L_410f36:
  /* 410f36 add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 410f39 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edi, 0x410e80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_410f40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(315);
  /* 410f40 mov eax, dword ptr [0x972910] */ eax = LD32((uint32_t)(0x972910u));
  /* 410f45 sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 410f48 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 410f49 mov esi, ecx */ esi = ecx;
  /* 410f4b mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 410f4e mov edx, dword ptr [0x972910] */ edx = LD32((uint32_t)(0x972910u));
  /* 410f54 inc edx */ { uint32_t a = edx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 410f55 lea eax, [esp + 4] */ eax = (uint32_t)(esp + 0x4u);
  /* 410f59 mov dword ptr [0x972910], edx */ ST32((uint32_t)(0x972910u), edx);
  /* 410f5f mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 410f61 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 410f62 call dword ptr [edx + 4] */ { uint32_t t = LD32((uint32_t)(edx + 0x4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x410f65u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 410f65 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 410f67 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 410f68 lea eax, [esp + 8] */ eax = (uint32_t)(esp + 0x8u);
  /* 410f6c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 410f6d mov ecx, esi */ ecx = esi;
  /* 410f6f call dword ptr [edx + 4] */ { uint32_t t = LD32((uint32_t)(edx + 0x4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x410f72u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 410f72 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 410f73 mov ecx, 0x972840 */ ecx = 0x972840u;
  /* 410f78 call 0x74a070 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22412)) { c->esp -= 4; ST32(c->esp, 0x410f7du); f_74a070(c); RC_CHECKRET(0x410f7du, 0x74a070u, 0x410f7du); } else rc_native(c, 0x74a070u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 410f7d mov al, byte ptr [0x972ab0] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972ab0u))) & 0xffu) << 0);
  /* 410f82 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 410f84 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 410f85 jne 0x410fcd */ if (!zf) { goto L_410fcd; }
  /* 410f87 mov eax, dword ptr [0x9738f0] */ eax = LD32((uint32_t)(0x9738f0u));
  /* 410f8c test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 410f8e jne 0x410fa8 */ if (!zf) { goto L_410fa8; }
  /* 410f90 mov eax, dword ptr [0x971f94] */ eax = LD32((uint32_t)(0x971f94u));
  /* 410f95 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 410f97 push 0x9738f0 */ { uint32_t v = 0x9738f0u; esp -= 4; ST32(esp, v); }
  /* 410f9c push 0x939410 */ { uint32_t v = 0x939410u; esp -= 4; ST32(esp, v); }
  /* 410fa1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 410fa2 call dword ptr [ecx + 0x158] */ { uint32_t t = LD32((uint32_t)(ecx + 0x158u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x410fa8u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_410fa8:
  /* 410fa8 mov eax, dword ptr [0x9738f4] */ eax = LD32((uint32_t)(0x9738f4u));
  /* 410fad test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 410faf jne 0x410ff6 */ if (!zf) { goto L_410ff6; }
  /* 410fb1 mov eax, dword ptr [0x971f94] */ eax = LD32((uint32_t)(0x971f94u));
  /* 410fb6 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 410fb8 push 0x9738f4 */ { uint32_t v = 0x9738f4u; esp -= 4; ST32(esp, v); }
  /* 410fbd push 0x91e168 */ { uint32_t v = 0x91e168u; esp -= 4; ST32(esp, v); }
  /* 410fc2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 410fc3 call dword ptr [edx + 0x158] */ { uint32_t t = LD32((uint32_t)(edx + 0x158u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x410fc9u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 410fc9 add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 410fcc ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edi, 0x410f40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_410fcd:
  /* 410fcd mov eax, dword ptr [0x939a54] */ eax = LD32((uint32_t)(0x939a54u));
  /* 410fd2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 410fd3 push 0x91e168 */ { uint32_t v = 0x91e168u; esp -= 4; ST32(esp, v); }
  /* 410fd8 push 0x9704c0 */ { uint32_t v = 0x9704c0u; esp -= 4; ST32(esp, v); }
  /* 410fdd call 0x7724a0 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23552)) { c->esp -= 4; ST32(c->esp, 0x410fe2u); f_7724a0(c); RC_CHECKRET(0x410fe2u, 0x7724a0u, 0x410fe2u); } else rc_native(c, 0x7724a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 410fe2 mov ecx, dword ptr [0x939a5c] */ ecx = LD32((uint32_t)(0x939a5cu));
  /* 410fe8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 410fe9 push 0x9704c8 */ { uint32_t v = 0x9704c8u; esp -= 4; ST32(esp, v); }
  /* 410fee call 0x772500 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23553)) { c->esp -= 4; ST32(c->esp, 0x410ff3u); f_772500(c); RC_CHECKRET(0x410ff3u, 0x772500u, 0x410ff3u); } else rc_native(c, 0x772500u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 410ff3 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_410ff6;
L_410ff6:
  /* 410ff6 add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 410ff9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edi, 0x410f40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_411000(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(316);
  /* 411000 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 411001 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 411002 mov ebp, dword ptr [esp + 0xc] */ ebp = LD32((uint32_t)(esp + 0xcu));
  /* 411006 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 411007 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 411008 mov esi, 0x939da0 */ esi = 0x939da0u;
  /* 41100d mov edi, 0x970864 */ edi = 0x970864u;
  /* 411012 mov ebx, 2 */ ebx = 0x2u;
L_411017:
  /* 411017 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 411019 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 41101a push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 41101b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 41101c call 0x7724a0 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23552)) { c->esp -= 4; ST32(c->esp, 0x411021u); f_7724a0(c); RC_CHECKRET(0x411021u, 0x7724a0u, 0x411021u); } else rc_native(c, 0x7724a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 411021 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 411024 add esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 411027 add edi, 8 */ { uint32_t a = edi, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 41102a dec ebx */ { uint32_t a = ebx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 41102b jne 0x411017 */ if (!zf) { BARRIER; goto L_411017; }
  /* 41102d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 41102e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 41102f pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 411030 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 411031 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x411000u); RC_RETCHK(ebp, 0x411000u); RC_RETCHK(esi, 0x411000u); RC_RETCHK(edi, 0x411000u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_411040(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(317);
  /* 411040 mov eax, dword ptr [0x972910] */ eax = LD32((uint32_t)(0x972910u));
  /* 411045 sub esp, 0x38 */ { uint32_t a = esp, b = 0x38u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 411048 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 411049 mov esi, ecx */ esi = ecx;
  /* 41104b mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 41104e mov edx, dword ptr [0x972910] */ edx = LD32((uint32_t)(0x972910u));
  /* 411054 inc edx */ { uint32_t a = edx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 411055 lea eax, [esp + 4] */ eax = (uint32_t)(esp + 0x4u);
  /* 411059 mov dword ptr [0x972910], edx */ ST32((uint32_t)(0x972910u), edx);
  /* 41105f mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 411061 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 411062 call dword ptr [edx + 4] */ { uint32_t t = LD32((uint32_t)(edx + 0x4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x411065u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 411065 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 411067 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 411068 lea eax, [esp + 8] */ eax = (uint32_t)(esp + 0x8u);
  /* 41106c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 41106d mov ecx, esi */ ecx = esi;
  /* 41106f call dword ptr [edx + 4] */ { uint32_t t = LD32((uint32_t)(edx + 0x4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x411072u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 411072 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 411073 mov ecx, 0x972840 */ ecx = 0x972840u;
  /* 411078 call 0x74a070 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22412)) { c->esp -= 4; ST32(c->esp, 0x41107du); f_74a070(c); RC_CHECKRET(0x41107du, 0x74a070u, 0x41107du); } else rc_native(c, 0x74a070u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 41107d mov cl, byte ptr [0x972ab0] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972ab0u))) & 0xffu) << 0);
  /* 411083 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 411085 cmp cl, al */ { uint32_t a = (ecx & 0xffu), b = (eax & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 411087 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 411088 jne 0x4111cd */ if (!zf) { goto L_4111cd; }
  /* 41108e cmp dword ptr [0x973908], eax */ { uint32_t A = (uint32_t)(0x973908u); uint32_t a = LD32(A), b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 411094 jne 0x41118c */ if (!zf) { goto L_41118c; }
  /* 41109a mov cl, byte ptr [0x91e1d4] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x91e1d4u))) & 0xffu) << 0);
  /* 4110a0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4110a1 mov bl, 5 */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(0x5u) & 0xffu) << 0);
  /* 4110a3 cmp cl, al */ { uint32_t a = (ecx & 0xffu), b = (eax & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4110a5 mov cl, 2 */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(0x2u) & 0xffu) << 0);
  /* 4110a7 mov word ptr [esp + 0x24], ax */ ST16((uint32_t)(esp + 0x24u), (eax & 0xffffu));
  /* 4110ac mov byte ptr [esp + 0x21], al */ ST8((uint32_t)(esp + 0x21u), (eax & 0xffu));
  /* 4110b0 mov word ptr [esp + 0x1c], ax */ ST16((uint32_t)(esp + 0x1cu), (eax & 0xffffu));
  /* 4110b5 mov byte ptr [esp + 0x19], al */ ST8((uint32_t)(esp + 0x19u), (eax & 0xffu));
  /* 4110b9 mov dl, 1 */ edx = (edx & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 4110bb mov word ptr [esp + 0x16], 0x18 */ ST16((uint32_t)(esp + 0x16u), 0x18u);
  /* 4110c2 mov word ptr [esp + 0x14], ax */ ST16((uint32_t)(esp + 0x14u), (eax & 0xffffu));
  /* 4110c7 mov byte ptr [esp + 0x13], al */ ST8((uint32_t)(esp + 0x13u), (eax & 0xffu));
  /* 4110cb mov byte ptr [esp + 0x12], 3 */ ST8((uint32_t)(esp + 0x12u), 0x3u);
  /* 4110d0 mov byte ptr [esp + 0x11], al */ ST8((uint32_t)(esp + 0x11u), (eax & 0xffu));
  /* 4110d4 mov word ptr [esp + 0xe], 0xc */ ST16((uint32_t)(esp + 0xeu), 0xcu);
  /* 4110db mov word ptr [esp + 0xc], ax */ ST16((uint32_t)(esp + 0xcu), (eax & 0xffffu));
  /* 4110e0 mov byte ptr [esp + 0xb], al */ ST8((uint32_t)(esp + 0xbu), (eax & 0xffu));
  /* 4110e4 mov byte ptr [esp + 0xa], al */ ST8((uint32_t)(esp + 0xau), (eax & 0xffu));
  /* 4110e8 mov byte ptr [esp + 9], al */ ST8((uint32_t)(esp + 0x9u), (eax & 0xffu));
  /* 4110ec mov word ptr [esp + 6], ax */ ST16((uint32_t)(esp + 0x6u), (eax & 0xffffu));
  /* 4110f1 mov word ptr [esp + 4], ax */ ST16((uint32_t)(esp + 0x4u), (eax & 0xffffu));
  /* 4110f6 mov byte ptr [esp + 0x22], bl */ ST8((uint32_t)(esp + 0x22u), (ebx & 0xffu));
  /* 4110fa mov byte ptr [esp + 0x1a], bl */ ST8((uint32_t)(esp + 0x1au), (ebx & 0xffu));
  /* 4110fe mov byte ptr [esp + 0x10], cl */ ST8((uint32_t)(esp + 0x10u), (ecx & 0xffu));
  /* 411102 mov byte ptr [esp + 8], cl */ ST8((uint32_t)(esp + 0x8u), (ecx & 0xffu));
  /* 411106 push 0x973908 */ { uint32_t v = 0x973908u; esp -= 4; ST32(esp, v); }
  /* 41110b mov byte ptr [esp + 0x3f], al */ ST8((uint32_t)(esp + 0x3fu), (eax & 0xffu));
  /* 41110f mov byte ptr [esp + 0x3e], al */ ST8((uint32_t)(esp + 0x3eu), (eax & 0xffu));
  /* 411113 mov byte ptr [esp + 0x3d], al */ ST8((uint32_t)(esp + 0x3du), (eax & 0xffu));
  /* 411117 mov byte ptr [esp + 0x3c], 0x11 */ ST8((uint32_t)(esp + 0x3cu), 0x11u);
  /* 41111c mov word ptr [esp + 0x3a], ax */ ST16((uint32_t)(esp + 0x3au), (eax & 0xffffu));
  /* 411121 mov word ptr [esp + 0x38], 0xff */ ST16((uint32_t)(esp + 0x38u), 0xffu);
  /* 411128 mov byte ptr [esp + 0x35], al */ ST8((uint32_t)(esp + 0x35u), (eax & 0xffu));
  /* 41112c mov word ptr [esp + 0x30], ax */ ST16((uint32_t)(esp + 0x30u), (eax & 0xffffu));
  /* 411131 mov byte ptr [esp + 0x2f], al */ ST8((uint32_t)(esp + 0x2fu), (eax & 0xffu));
  /* 411135 mov byte ptr [esp + 0x2d], al */ ST8((uint32_t)(esp + 0x2du), (eax & 0xffu));
  /* 411139 je 0x411190 */ if (zf) { goto L_411190; }
  /* 41113b mov bl, 4 */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(0x4u) & 0xffu) << 0);
  /* 41113d mov cl, 0xa */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(0xau) & 0xffu) << 0);
  /* 41113f mov byte ptr [esp + 0x1c], dl */ ST8((uint32_t)(esp + 0x1cu), (edx & 0xffu));
  /* 411143 mov byte ptr [esp + 0x1f], al */ ST8((uint32_t)(esp + 0x1fu), (eax & 0xffu));
  /* 411147 mov word ptr [esp + 0x22], 0x20 */ ST16((uint32_t)(esp + 0x22u), 0x20u);
  /* 41114e mov byte ptr [esp + 0x24], dl */ ST8((uint32_t)(esp + 0x24u), (edx & 0xffu));
  /* 411152 mov byte ptr [esp + 0x27], dl */ ST8((uint32_t)(esp + 0x27u), (edx & 0xffu));
  /* 411156 mov word ptr [esp + 0x2a], 0x28 */ ST16((uint32_t)(esp + 0x2au), 0x28u);
  /* 41115d mov byte ptr [esp + 0x2c], bl */ ST8((uint32_t)(esp + 0x2cu), (ebx & 0xffu));
  /* 411161 mov byte ptr [esp + 0x2e], cl */ ST8((uint32_t)(esp + 0x2eu), (ecx & 0xffu));
  /* 411165 mov word ptr [esp + 0x32], 0x2c */ ST16((uint32_t)(esp + 0x32u), 0x2cu);
  /* 41116c mov byte ptr [esp + 0x34], bl */ ST8((uint32_t)(esp + 0x34u), (ebx & 0xffu));
  /* 411170 mov byte ptr [esp + 0x36], cl */ ST8((uint32_t)(esp + 0x36u), (ecx & 0xffu));
  /* 411174 mov byte ptr [esp + 0x37], dl */ ST8((uint32_t)(esp + 0x37u), (edx & 0xffu));
L_411178:
  /* 411178 mov eax, dword ptr [0x971f94] */ eax = LD32((uint32_t)(0x971f94u));
  /* 41117d mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 41117f lea edx, [esp + 8] */ edx = (uint32_t)(esp + 0x8u);
  /* 411183 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 411184 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 411185 call dword ptr [ecx + 0x158] */ { uint32_t t = LD32((uint32_t)(ecx + 0x158u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x41118bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 41118b pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_41118c:
  /* 41118c add esp, 0x38 */ { uint32_t a = esp, b = 0x38u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 41118f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edi, 0x411040u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_411190:
  /* 411190 mov byte ptr [esp + 0x1c], cl */ ST8((uint32_t)(esp + 0x1cu), (ecx & 0xffu));
  /* 411194 mov byte ptr [esp + 0x1f], dl */ ST8((uint32_t)(esp + 0x1fu), (edx & 0xffu));
  /* 411198 mov word ptr [esp + 0x22], 0x24 */ ST16((uint32_t)(esp + 0x22u), 0x24u);
  /* 41119f mov byte ptr [esp + 0x24], cl */ ST8((uint32_t)(esp + 0x24u), (ecx & 0xffu));
  /* 4111a3 mov byte ptr [esp + 0x27], cl */ ST8((uint32_t)(esp + 0x27u), (ecx & 0xffu));
  /* 4111a7 mov word ptr [esp + 0x2a], 0x30 */ ST16((uint32_t)(esp + 0x2au), 0x30u);
  /* 4111ae mov byte ptr [esp + 0x2c], dl */ ST8((uint32_t)(esp + 0x2cu), (edx & 0xffu));
  /* 4111b2 mov byte ptr [esp + 0x2e], bl */ ST8((uint32_t)(esp + 0x2eu), (ebx & 0xffu));
  /* 4111b6 mov word ptr [esp + 0x32], 0x38 */ ST16((uint32_t)(esp + 0x32u), 0x38u);
  /* 4111bd mov byte ptr [esp + 0x34], 4 */ ST8((uint32_t)(esp + 0x34u), 0x4u);
  /* 4111c2 mov byte ptr [esp + 0x36], 0xa */ ST8((uint32_t)(esp + 0x36u), 0xau);
  /* 4111c7 mov byte ptr [esp + 0x37], al */ ST8((uint32_t)(esp + 0x37u), (eax & 0xffu));
  /* 4111cb jmp 0x411178 */ BARRIER; goto L_411178;
L_4111cd:
  /* 4111cd push 0x939870 */ { uint32_t v = 0x939870u; esp -= 4; ST32(esp, v); }
  /* 4111d2 call 0x411000 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(316)) { c->esp -= 4; ST32(c->esp, 0x4111d7u); f_411000(c); RC_CHECKRET(0x4111d7u, 0x411000u, 0x4111d7u); } else rc_native(c, 0x411000u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4111d7 mov eax, dword ptr [0x939da8] */ eax = LD32((uint32_t)(0x939da8u));
  /* 4111dc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4111dd push 0x970860 */ { uint32_t v = 0x970860u; esp -= 4; ST32(esp, v); }
  /* 4111e2 call 0x772500 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23553)) { c->esp -= 4; ST32(c->esp, 0x4111e7u); f_772500(c); RC_CHECKRET(0x4111e7u, 0x772500u, 0x4111e7u); } else rc_native(c, 0x772500u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 4111e7 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4111ea add esp, 0x38 */ { uint32_t a = esp, b = 0x38u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4111ed ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edi, 0x411040u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4111f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(318);
  /* 4111f0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4111f1 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4111f2 mov ebp, dword ptr [esp + 0xc] */ ebp = LD32((uint32_t)(esp + 0xcu));
  /* 4111f6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4111f7 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4111f8 mov esi, 0x939df0 */ esi = 0x939df0u;
  /* 4111fd mov edi, 0x9708c0 */ edi = 0x9708c0u;
  /* 411202 mov ebx, 2 */ ebx = 0x2u;
L_411207:
  /* 411207 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 411209 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 41120a push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 41120b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 41120c call 0x7724a0 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23552)) { c->esp -= 4; ST32(c->esp, 0x411211u); f_7724a0(c); RC_CHECKRET(0x411211u, 0x7724a0u, 0x411211u); } else rc_native(c, 0x7724a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 411211 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 411214 add esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 411217 add edi, 8 */ { uint32_t a = edi, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 41121a dec ebx */ { uint32_t a = ebx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 41121b jne 0x411207 */ if (!zf) { BARRIER; goto L_411207; }
  /* 41121d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 41121e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 41121f pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 411220 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 411221 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4111f0u); RC_RETCHK(ebp, 0x4111f0u); RC_RETCHK(esi, 0x4111f0u); RC_RETCHK(edi, 0x4111f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_411230(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(319);
  /* 411230 mov eax, dword ptr [0x972910] */ eax = LD32((uint32_t)(0x972910u));
  /* 411235 sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 411238 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 411239 mov esi, ecx */ esi = ecx;
  /* 41123b mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 41123e mov edx, dword ptr [0x972910] */ edx = LD32((uint32_t)(0x972910u));
  /* 411244 inc edx */ { uint32_t a = edx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 411245 lea eax, [esp + 4] */ eax = (uint32_t)(esp + 0x4u);
  /* 411249 mov dword ptr [0x972910], edx */ ST32((uint32_t)(0x972910u), edx);
  /* 41124f mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 411251 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 411252 call dword ptr [edx + 4] */ { uint32_t t = LD32((uint32_t)(edx + 0x4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x411255u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 411255 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 411257 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 411258 lea eax, [esp + 8] */ eax = (uint32_t)(esp + 0x8u);
  /* 41125c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 41125d mov ecx, esi */ ecx = esi;
  /* 41125f call dword ptr [edx + 4] */ { uint32_t t = LD32((uint32_t)(edx + 0x4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x411262u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 411262 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 411263 mov ecx, 0x972840 */ ecx = 0x972840u;
  /* 411268 call 0x74a070 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22412)) { c->esp -= 4; ST32(c->esp, 0x41126du); f_74a070(c); RC_CHECKRET(0x41126du, 0x74a070u, 0x41126du); } else rc_native(c, 0x74a070u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 41126d mov al, byte ptr [0x972ab0] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972ab0u))) & 0xffu) << 0);
  /* 411272 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 411274 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 411275 jne 0x41129c */ if (!zf) { goto L_41129c; }
  /* 411277 mov eax, dword ptr [0x9738e4] */ eax = LD32((uint32_t)(0x9738e4u));
  /* 41127c test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 41127e jne 0x4112ba */ if (!zf) { goto L_4112ba; }
  /* 411280 mov eax, dword ptr [0x971f94] */ eax = LD32((uint32_t)(0x971f94u));
  /* 411285 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 411287 push 0x9738e4 */ { uint32_t v = 0x9738e4u; esp -= 4; ST32(esp, v); }
  /* 41128c push 0x939900 */ { uint32_t v = 0x939900u; esp -= 4; ST32(esp, v); }
  /* 411291 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 411292 call dword ptr [ecx + 0x158] */ { uint32_t t = LD32((uint32_t)(ecx + 0x158u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x411298u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 411298 add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 41129b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edi, 0x411230u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_41129c:
  /* 41129c push 0x939900 */ { uint32_t v = 0x939900u; esp -= 4; ST32(esp, v); }
  /* 4112a1 call 0x4111f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(318)) { c->esp -= 4; ST32(c->esp, 0x4112a6u); f_4111f0(c); RC_CHECKRET(0x4112a6u, 0x4111f0u, 0x4112a6u); } else rc_native(c, 0x4111f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4112a6 mov edx, dword ptr [0x939df8] */ edx = LD32((uint32_t)(0x939df8u));
  /* 4112ac push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 4112ad push 0x9708d0 */ { uint32_t v = 0x9708d0u; esp -= 4; ST32(esp, v); }
  /* 4112b2 call 0x772500 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23553)) { c->esp -= 4; ST32(c->esp, 0x4112b7u); f_772500(c); RC_CHECKRET(0x4112b7u, 0x772500u, 0x4112b7u); } else rc_native(c, 0x772500u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 4112b7 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_4112ba;
L_4112ba:
  /* 4112ba add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4112bd ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edi, 0x411230u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4112c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(320);
  /* 4112c0 mov eax, dword ptr [0x972910] */ eax = LD32((uint32_t)(0x972910u));
  /* 4112c5 sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4112c8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4112c9 mov esi, ecx */ esi = ecx;
  /* 4112cb mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 4112ce mov edx, dword ptr [0x972910] */ edx = LD32((uint32_t)(0x972910u));
  /* 4112d4 inc edx */ { uint32_t a = edx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4112d5 lea eax, [esp + 4] */ eax = (uint32_t)(esp + 0x4u);
  /* 4112d9 mov dword ptr [0x972910], edx */ ST32((uint32_t)(0x972910u), edx);
  /* 4112df mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 4112e1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4112e2 call dword ptr [edx + 4] */ { uint32_t t = LD32((uint32_t)(edx + 0x4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4112e5u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4112e5 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 4112e7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4112e8 lea eax, [esp + 8] */ eax = (uint32_t)(esp + 0x8u);
  /* 4112ec push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4112ed mov ecx, esi */ ecx = esi;
  /* 4112ef call dword ptr [edx + 4] */ { uint32_t t = LD32((uint32_t)(edx + 0x4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4112f2u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4112f2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4112f3 mov ecx, 0x972840 */ ecx = 0x972840u;
  /* 4112f8 call 0x74a070 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22412)) { c->esp -= 4; ST32(c->esp, 0x4112fdu); f_74a070(c); RC_CHECKRET(0x4112fdu, 0x74a070u, 0x4112fdu); } else rc_native(c, 0x74a070u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4112fd mov al, byte ptr [0x972ab0] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972ab0u))) & 0xffu) << 0);
  /* 411302 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 411304 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 411305 jne 0x41132c */ if (!zf) { goto L_41132c; }
  /* 411307 mov eax, dword ptr [0x9738ec] */ eax = LD32((uint32_t)(0x9738ecu));
  /* 41130c test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 41130e jne 0x41133e */ if (!zf) { goto L_41133e; }
  /* 411310 mov eax, dword ptr [0x971f94] */ eax = LD32((uint32_t)(0x971f94u));
  /* 411315 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 411317 push 0x9738ec */ { uint32_t v = 0x9738ecu; esp -= 4; ST32(esp, v); }
  /* 41131c push 0x939970 */ { uint32_t v = 0x939970u; esp -= 4; ST32(esp, v); }
  /* 411321 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 411322 call dword ptr [ecx + 0x158] */ { uint32_t t = LD32((uint32_t)(ecx + 0x158u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x411328u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 411328 add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 41132b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edi, 0x4112c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_41132c:
  /* 41132c push 0x939970 */ { uint32_t v = 0x939970u; esp -= 4; ST32(esp, v); }
  /* 411331 call 0x411350 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(321)) { c->esp -= 4; ST32(c->esp, 0x411336u); f_411350(c); RC_CHECKRET(0x411336u, 0x411350u, 0x411336u); } else rc_native(c, 0x411350u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 411336 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 411339 call 0x411390 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(322)) { c->esp -= 4; ST32(c->esp, 0x41133eu); f_411390(c); RC_CHECKRET(0x41133eu, 0x411390u, 0x41133eu); } else rc_native(c, 0x411390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  goto L_41133e;
L_41133e:
  /* 41133e add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 411341 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edi, 0x4112c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_411350(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(321);
  /* 411350 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 411351 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 411352 mov ebp, dword ptr [esp + 0xc] */ ebp = LD32((uint32_t)(esp + 0xcu));
  /* 411356 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 411357 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 411358 mov esi, 0x939e40 */ esi = 0x939e40u;
  /* 41135d mov edi, 0x97092c */ edi = 0x97092cu;
  /* 411362 mov ebx, 6 */ ebx = 0x6u;
L_411367:
  /* 411367 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 411369 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 41136a push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 41136b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 41136c call 0x7724a0 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23552)) { c->esp -= 4; ST32(c->esp, 0x411371u); f_7724a0(c); RC_CHECKRET(0x411371u, 0x7724a0u, 0x411371u); } else rc_native(c, 0x7724a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 411371 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 411374 add esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 411377 add edi, 8 */ { uint32_t a = edi, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 41137a dec ebx */ { uint32_t a = ebx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 41137b jne 0x411367 */ if (!zf) { BARRIER; goto L_411367; }
  /* 41137d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 41137e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 41137f pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 411380 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 411381 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x411350u); RC_RETCHK(ebp, 0x411350u); RC_RETCHK(esi, 0x411350u); RC_RETCHK(edi, 0x411350u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_411390(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(322);
  /* 411390 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 411391 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 411392 xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 411394 mov edi, 3 */ edi = 0x3u;
  /* 411399 lea esp, [esp] */ esp = (uint32_t)(esp);
L_4113a0:
  /* 4113a0 mov eax, dword ptr [esi + 0x939e58] */ eax = LD32((uint32_t)(esi + 0x939e58u));
  /* 4113a6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4113a7 lea ecx, [esi + 0x970920] */ ecx = (uint32_t)(esi + 0x970920u);
  /* 4113ad push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4113ae call 0x772500 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23553)) { c->esp -= 4; ST32(c->esp, 0x4113b3u); f_772500(c); RC_CHECKRET(0x4113b3u, 0x772500u, 0x4113b3u); } else rc_native(c, 0x772500u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 4113b3 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4113b6 add esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4113b9 dec edi */ { uint32_t a = edi, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4113ba jne 0x4113a0 */ if (!zf) { BARRIER; goto L_4113a0; }
  /* 4113bc pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4113bd pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4113be ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x411390u); RC_RETCHK(edi, 0x411390u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4113c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(323);
  /* 4113c0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4113c1 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4113c2 mov ebp, dword ptr [esp + 0xc] */ ebp = LD32((uint32_t)(esp + 0xcu));
  /* 4113c6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4113c7 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4113c8 mov esi, 0x939eb0 */ esi = 0x939eb0u;
  /* 4113cd mov edi, 0x9709a0 */ edi = 0x9709a0u;
  /* 4113d2 mov ebx, 2 */ ebx = 0x2u;
L_4113d7:
  /* 4113d7 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 4113d9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4113da push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4113db push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4113dc call 0x7724a0 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23552)) { c->esp -= 4; ST32(c->esp, 0x4113e1u); f_7724a0(c); RC_CHECKRET(0x4113e1u, 0x7724a0u, 0x4113e1u); } else rc_native(c, 0x7724a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 4113e1 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4113e4 add esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4113e7 add edi, 8 */ { uint32_t a = edi, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4113ea dec ebx */ { uint32_t a = ebx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 4113eb jne 0x4113d7 */ if (!zf) { BARRIER; goto L_4113d7; }
  /* 4113ed pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4113ee pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4113ef pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 4113f0 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4113f1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4113c0u); RC_RETCHK(ebp, 0x4113c0u); RC_RETCHK(esi, 0x4113c0u); RC_RETCHK(edi, 0x4113c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_411400(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(324);
  /* 411400 mov eax, dword ptr [0x972910] */ eax = LD32((uint32_t)(0x972910u));
  /* 411405 sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 411408 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 411409 mov esi, ecx */ esi = ecx;
  /* 41140b mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 41140e mov edx, dword ptr [0x972910] */ edx = LD32((uint32_t)(0x972910u));
  /* 411414 inc edx */ { uint32_t a = edx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 411415 lea eax, [esp + 4] */ eax = (uint32_t)(esp + 0x4u);
  /* 411419 mov dword ptr [0x972910], edx */ ST32((uint32_t)(0x972910u), edx);
  /* 41141f mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 411421 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 411422 call dword ptr [edx + 4] */ { uint32_t t = LD32((uint32_t)(edx + 0x4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x411425u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 411425 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 411427 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 411428 lea eax, [esp + 8] */ eax = (uint32_t)(esp + 0x8u);
  /* 41142c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 41142d mov ecx, esi */ ecx = esi;
  /* 41142f call dword ptr [edx + 4] */ { uint32_t t = LD32((uint32_t)(edx + 0x4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x411432u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 411432 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 411433 mov ecx, 0x972840 */ ecx = 0x972840u;
  /* 411438 call 0x74a070 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22412)) { c->esp -= 4; ST32(c->esp, 0x41143du); f_74a070(c); RC_CHECKRET(0x41143du, 0x74a070u, 0x41143du); } else rc_native(c, 0x74a070u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 41143d mov al, byte ptr [0x972ab0] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972ab0u))) & 0xffu) << 0);
  /* 411442 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 411444 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 411445 jne 0x41146c */ if (!zf) { goto L_41146c; }
  /* 411447 mov eax, dword ptr [0x9738e8] */ eax = LD32((uint32_t)(0x9738e8u));
  /* 41144c test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 41144e jne 0x41148a */ if (!zf) { goto L_41148a; }
  /* 411450 mov eax, dword ptr [0x971f94] */ eax = LD32((uint32_t)(0x971f94u));
  /* 411455 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 411457 push 0x9738e8 */ { uint32_t v = 0x9738e8u; esp -= 4; ST32(esp, v); }
  /* 41145c push 0x9399e0 */ { uint32_t v = 0x9399e0u; esp -= 4; ST32(esp, v); }
  /* 411461 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 411462 call dword ptr [ecx + 0x158] */ { uint32_t t = LD32((uint32_t)(ecx + 0x158u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x411468u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 411468 add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 41146b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edi, 0x411400u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_41146c:
  /* 41146c push 0x9399e0 */ { uint32_t v = 0x9399e0u; esp -= 4; ST32(esp, v); }
  /* 411471 call 0x4113c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(323)) { c->esp -= 4; ST32(c->esp, 0x411476u); f_4113c0(c); RC_CHECKRET(0x411476u, 0x4113c0u, 0x411476u); } else rc_native(c, 0x4113c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 411476 mov edx, dword ptr [0x939eb8] */ edx = LD32((uint32_t)(0x939eb8u));
  /* 41147c push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 41147d push 0x9709b0 */ { uint32_t v = 0x9709b0u; esp -= 4; ST32(esp, v); }
  /* 411482 call 0x772500 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23553)) { c->esp -= 4; ST32(c->esp, 0x411487u); f_772500(c); RC_CHECKRET(0x411487u, 0x772500u, 0x411487u); } else rc_native(c, 0x772500u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 411487 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_41148a;
L_41148a:
  /* 41148a add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 41148d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edi, 0x411400u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_411490(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(325);
  /* 411490 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 411494 fld dword ptr [eax + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 411497 fcomp dword ptr [esp + 8] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x8u))); ;
  /* 41149b fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 41149d test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4114a0 jp 0x4114a8 */ if (pf) { goto L_4114a8; }
  /* 4114a2 mov eax, 1 */ eax = 0x1u;
  /* 4114a7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x411490u); RC_RETCHK(edx, 0x411490u); RC_RETCHK(ebx, 0x411490u); RC_RETCHK(ebp, 0x411490u); RC_RETCHK(esi, 0x411490u); RC_RETCHK(edi, 0x411490u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_4114a8:
  /* 4114a8 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4114aa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x411490u); RC_RETCHK(edx, 0x411490u); RC_RETCHK(ebx, 0x411490u); RC_RETCHK(ebp, 0x411490u); RC_RETCHK(esi, 0x411490u); RC_RETCHK(edi, 0x411490u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_4114b0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(326);
  /* 4114b0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 4114b4 fld dword ptr [eax + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 4114b7 fcomp dword ptr [esp + 8] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x8u))); ;
  /* 4114bb fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 4114bd test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4114c0 jne 0x4114c8 */ if (!zf) { goto L_4114c8; }
  /* 4114c2 mov eax, 1 */ eax = 0x1u;
  /* 4114c7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4114b0u); RC_RETCHK(edx, 0x4114b0u); RC_RETCHK(ebx, 0x4114b0u); RC_RETCHK(ebp, 0x4114b0u); RC_RETCHK(esi, 0x4114b0u); RC_RETCHK(edi, 0x4114b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_4114c8:
  /* 4114c8 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4114ca ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4114b0u); RC_RETCHK(edx, 0x4114b0u); RC_RETCHK(ebx, 0x4114b0u); RC_RETCHK(ebp, 0x4114b0u); RC_RETCHK(esi, 0x4114b0u); RC_RETCHK(edi, 0x4114b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4114d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(327);
  /* 4114d0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4114d1 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4114d2 mov ebp, dword ptr [esp + 0xc] */ ebp = LD32((uint32_t)(esp + 0xcu));
  /* 4114d6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4114d7 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4114d8 mov esi, 0x939d20 */ esi = 0x939d20u;
  /* 4114dd mov edi, 0x9707f4 */ edi = 0x9707f4u;
  /* 4114e2 mov ebx, 4 */ ebx = 0x4u;
L_4114e7:
  /* 4114e7 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 4114e9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4114ea push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4114eb push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4114ec call 0x7724a0 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23552)) { c->esp -= 4; ST32(c->esp, 0x4114f1u); f_7724a0(c); RC_CHECKRET(0x4114f1u, 0x7724a0u, 0x4114f1u); } else rc_native(c, 0x7724a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 4114f1 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4114f4 add esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4114f7 add edi, 8 */ { uint32_t a = edi, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4114fa dec ebx */ { uint32_t a = ebx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 4114fb jne 0x4114e7 */ if (!zf) { BARRIER; goto L_4114e7; }
  /* 4114fd pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4114fe pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4114ff pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 411500 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 411501 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4114d0u); RC_RETCHK(ebp, 0x4114d0u); RC_RETCHK(esi, 0x4114d0u); RC_RETCHK(edi, 0x4114d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_411510(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(328);
  /* 411510 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 411511 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 411512 mov ebp, dword ptr [esp + 0xc] */ ebp = LD32((uint32_t)(esp + 0xcu));
  /* 411516 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 411517 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 411518 mov esi, 0x939d30 */ esi = 0x939d30u;
  /* 41151d mov edi, 0x9707e0 */ edi = 0x9707e0u;
  /* 411522 mov ebx, 2 */ ebx = 0x2u;
L_411527:
  /* 411527 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 411529 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 41152a push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 41152b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 41152c call 0x7724a0 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23552)) { c->esp -= 4; ST32(c->esp, 0x411531u); f_7724a0(c); RC_CHECKRET(0x411531u, 0x7724a0u, 0x411531u); } else rc_native(c, 0x7724a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 411531 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 411534 add esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 411537 add edi, 8 */ { uint32_t a = edi, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 41153a dec ebx */ { uint32_t a = ebx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 41153b jne 0x411527 */ if (!zf) { BARRIER; goto L_411527; }
  /* 41153d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 41153e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 41153f pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 411540 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 411541 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x411510u); RC_RETCHK(ebp, 0x411510u); RC_RETCHK(esi, 0x411510u); RC_RETCHK(edi, 0x411510u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_411550(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(329);
  /* 411550 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 411551 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 411552 xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 411554 mov edi, 8 */ edi = 0x8u;
  /* 411559 lea esp, [esp] */ esp = (uint32_t)(esp);
L_411560:
  /* 411560 mov eax, dword ptr [esi + 0x939d38] */ eax = LD32((uint32_t)(esi + 0x939d38u));
  /* 411566 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 411567 lea ecx, [esi + 0x9707c0] */ ecx = (uint32_t)(esi + 0x9707c0u);
  /* 41156d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 41156e call 0x772500 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23553)) { c->esp -= 4; ST32(c->esp, 0x411573u); f_772500(c); RC_CHECKRET(0x411573u, 0x772500u, 0x411573u); } else rc_native(c, 0x772500u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 411573 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 411576 add esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 411579 dec edi */ { uint32_t a = edi, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 41157a jne 0x411560 */ if (!zf) { BARRIER; goto L_411560; }
  /* 41157c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 41157d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 41157e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x411550u); RC_RETCHK(edi, 0x411550u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_411580(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(330);
  /* 411580 sub esp, 0x50 */ { uint32_t a = esp, b = 0x50u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 411583 mov eax, dword ptr [0x972910] */ eax = LD32((uint32_t)(0x972910u));
  /* 411588 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 411589 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 41158a mov esi, ecx */ esi = ecx;
  /* 41158c mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 41158f mov edx, dword ptr [0x972910] */ edx = LD32((uint32_t)(0x972910u));
  /* 411595 inc edx */ { uint32_t a = edx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 411596 lea eax, [esp + 8] */ eax = (uint32_t)(esp + 0x8u);
  /* 41159a mov dword ptr [0x972910], edx */ ST32((uint32_t)(0x972910u), edx);
  /* 4115a0 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 4115a2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4115a3 call dword ptr [edx + 4] */ { uint32_t t = LD32((uint32_t)(edx + 0x4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4115a6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4115a6 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 4115a8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4115a9 lea eax, [esp + 0xc] */ eax = (uint32_t)(esp + 0xcu);
  /* 4115ad push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4115ae mov ecx, esi */ ecx = esi;
  /* 4115b0 call dword ptr [edx + 4] */ { uint32_t t = LD32((uint32_t)(edx + 0x4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4115b3u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4115b3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4115b4 mov ecx, 0x972840 */ ecx = 0x972840u;
  /* 4115b9 call 0x74a070 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22412)) { c->esp -= 4; ST32(c->esp, 0x4115beu); f_74a070(c); RC_CHECKRET(0x4115beu, 0x74a070u, 0x4115beu); } else rc_native(c, 0x74a070u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4115be xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4115c0 cmp byte ptr [0x972ab0], al */ { uint32_t A = (uint32_t)(0x972ab0u); uint32_t a = LD8(A), b = (eax & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4115c6 mov bl, 3 */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(0x3u) & 0xffu) << 0);
  /* 4115c8 mov cl, 2 */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(0x2u) & 0xffu) << 0);
  /* 4115ca mov byte ptr [esp + 0x36], bl */ ST8((uint32_t)(esp + 0x36u), (ebx & 0xffu));
  /* 4115ce mov dl, 1 */ edx = (edx & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 4115d0 mov byte ptr [esp + 0x44], bl */ ST8((uint32_t)(esp + 0x44u), (ebx & 0xffu));
  /* 4115d4 mov byte ptr [esp + 0x4c], bl */ ST8((uint32_t)(esp + 0x4cu), (ebx & 0xffu));
  /* 4115d8 mov esi, 0xff */ esi = 0xffu;
  /* 4115dd mov bl, 0x11 */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(0x11u) & 0xffu) << 0);
  /* 4115df mov word ptr [esp + 0x28], ax */ ST16((uint32_t)(esp + 0x28u), (eax & 0xffffu));
  /* 4115e4 mov word ptr [esp + 0x2a], ax */ ST16((uint32_t)(esp + 0x2au), (eax & 0xffffu));
  /* 4115e9 mov byte ptr [esp + 0x2c], cl */ ST8((uint32_t)(esp + 0x2cu), (ecx & 0xffu));
  /* 4115ed mov byte ptr [esp + 0x2d], al */ ST8((uint32_t)(esp + 0x2du), (eax & 0xffu));
  /* 4115f1 mov byte ptr [esp + 0x2e], al */ ST8((uint32_t)(esp + 0x2eu), (eax & 0xffu));
  /* 4115f5 mov byte ptr [esp + 0x2f], al */ ST8((uint32_t)(esp + 0x2fu), (eax & 0xffu));
  /* 4115f9 mov word ptr [esp + 0x30], ax */ ST16((uint32_t)(esp + 0x30u), (eax & 0xffffu));
  /* 4115fe mov word ptr [esp + 0x32], 0xc */ ST16((uint32_t)(esp + 0x32u), 0xcu);
  /* 411605 mov byte ptr [esp + 0x34], cl */ ST8((uint32_t)(esp + 0x34u), (ecx & 0xffu));
  /* 411609 mov byte ptr [esp + 0x35], al */ ST8((uint32_t)(esp + 0x35u), (eax & 0xffu));
  /* 41160d mov byte ptr [esp + 0x37], al */ ST8((uint32_t)(esp + 0x37u), (eax & 0xffu));
  /* 411611 mov word ptr [esp + 0x38], ax */ ST16((uint32_t)(esp + 0x38u), (eax & 0xffffu));
  /* 411616 mov word ptr [esp + 0x3a], 0x18 */ ST16((uint32_t)(esp + 0x3au), 0x18u);
  /* 41161d mov byte ptr [esp + 0x3c], dl */ ST8((uint32_t)(esp + 0x3cu), (edx & 0xffu));
  /* 411621 mov byte ptr [esp + 0x3d], al */ ST8((uint32_t)(esp + 0x3du), (eax & 0xffu));
  /* 411625 mov byte ptr [esp + 0x3e], 5 */ ST8((uint32_t)(esp + 0x3eu), 0x5u);
  /* 41162a mov byte ptr [esp + 0x3f], al */ ST8((uint32_t)(esp + 0x3fu), (eax & 0xffu));
  /* 41162e mov word ptr [esp + 0x40], ax */ ST16((uint32_t)(esp + 0x40u), (eax & 0xffffu));
  /* 411633 mov word ptr [esp + 0x42], 0x20 */ ST16((uint32_t)(esp + 0x42u), 0x20u);
  /* 41163a mov byte ptr [esp + 0x45], al */ ST8((uint32_t)(esp + 0x45u), (eax & 0xffu));
  /* 41163e mov byte ptr [esp + 0x46], cl */ ST8((uint32_t)(esp + 0x46u), (ecx & 0xffu));
  /* 411642 mov byte ptr [esp + 0x47], al */ ST8((uint32_t)(esp + 0x47u), (eax & 0xffu));
  /* 411646 mov word ptr [esp + 0x48], ax */ ST16((uint32_t)(esp + 0x48u), (eax & 0xffffu));
  /* 41164b mov word ptr [esp + 0x4a], 0x30 */ ST16((uint32_t)(esp + 0x4au), 0x30u);
  /* 411652 mov byte ptr [esp + 0x4d], al */ ST8((uint32_t)(esp + 0x4du), (eax & 0xffu));
  /* 411656 mov byte ptr [esp + 0x4e], dl */ ST8((uint32_t)(esp + 0x4eu), (edx & 0xffu));
  /* 41165a mov byte ptr [esp + 0x4f], al */ ST8((uint32_t)(esp + 0x4fu), (eax & 0xffu));
  /* 41165e mov word ptr [esp + 0x50], si */ ST16((uint32_t)(esp + 0x50u), (esi & 0xffffu));
  /* 411663 mov word ptr [esp + 0x52], ax */ ST16((uint32_t)(esp + 0x52u), (eax & 0xffffu));
  /* 411668 mov byte ptr [esp + 0x54], bl */ ST8((uint32_t)(esp + 0x54u), (ebx & 0xffu));
  /* 41166c mov byte ptr [esp + 0x55], al */ ST8((uint32_t)(esp + 0x55u), (eax & 0xffu));
  /* 411670 mov byte ptr [esp + 0x56], al */ ST8((uint32_t)(esp + 0x56u), (eax & 0xffu));
  /* 411674 mov byte ptr [esp + 0x57], al */ ST8((uint32_t)(esp + 0x57u), (eax & 0xffu));
  /* 411678 jne 0x411712 */ if (!zf) { goto L_411712; }
  /* 41167e mov byte ptr [esp + 0xc], cl */ ST8((uint32_t)(esp + 0xcu), (ecx & 0xffu));
  /* 411682 cmp dword ptr [0x973910], eax */ { uint32_t A = (uint32_t)(0x973910u); uint32_t a = LD32(A), b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 411688 mov word ptr [esp + 8], ax */ ST16((uint32_t)(esp + 0x8u), (eax & 0xffffu));
  /* 41168d mov word ptr [esp + 0xa], ax */ ST16((uint32_t)(esp + 0xau), (eax & 0xffffu));
  /* 411692 mov byte ptr [esp + 0xd], al */ ST8((uint32_t)(esp + 0xdu), (eax & 0xffu));
  /* 411696 mov byte ptr [esp + 0xe], al */ ST8((uint32_t)(esp + 0xeu), (eax & 0xffu));
  /* 41169a mov byte ptr [esp + 0xf], al */ ST8((uint32_t)(esp + 0xfu), (eax & 0xffu));
  /* 41169e mov word ptr [esp + 0x10], ax */ ST16((uint32_t)(esp + 0x10u), (eax & 0xffffu));
  /* 4116a3 mov word ptr [esp + 0x12], 0xc */ ST16((uint32_t)(esp + 0x12u), 0xcu);
  /* 4116aa mov byte ptr [esp + 0x14], dl */ ST8((uint32_t)(esp + 0x14u), (edx & 0xffu));
  /* 4116ae mov byte ptr [esp + 0x15], al */ ST8((uint32_t)(esp + 0x15u), (eax & 0xffu));
  /* 4116b2 mov byte ptr [esp + 0x16], 5 */ ST8((uint32_t)(esp + 0x16u), 0x5u);
  /* 4116b7 mov byte ptr [esp + 0x17], al */ ST8((uint32_t)(esp + 0x17u), (eax & 0xffu));
  /* 4116bb mov word ptr [esp + 0x18], ax */ ST16((uint32_t)(esp + 0x18u), (eax & 0xffffu));
  /* 4116c0 mov word ptr [esp + 0x1a], 0x14 */ ST16((uint32_t)(esp + 0x1au), 0x14u);
  /* 4116c7 mov byte ptr [esp + 0x1c], al */ ST8((uint32_t)(esp + 0x1cu), (eax & 0xffu));
  /* 4116cb mov byte ptr [esp + 0x1d], al */ ST8((uint32_t)(esp + 0x1du), (eax & 0xffu));
  /* 4116cf mov byte ptr [esp + 0x1e], 5 */ ST8((uint32_t)(esp + 0x1eu), 0x5u);
  /* 4116d4 mov byte ptr [esp + 0x1f], dl */ ST8((uint32_t)(esp + 0x1fu), (edx & 0xffu));
  /* 4116d8 mov word ptr [esp + 0x20], si */ ST16((uint32_t)(esp + 0x20u), (esi & 0xffffu));
  /* 4116dd mov word ptr [esp + 0x22], ax */ ST16((uint32_t)(esp + 0x22u), (eax & 0xffffu));
  /* 4116e2 mov byte ptr [esp + 0x24], bl */ ST8((uint32_t)(esp + 0x24u), (ebx & 0xffu));
  /* 4116e6 mov byte ptr [esp + 0x25], al */ ST8((uint32_t)(esp + 0x25u), (eax & 0xffu));
  /* 4116ea mov byte ptr [esp + 0x26], al */ ST8((uint32_t)(esp + 0x26u), (eax & 0xffu));
  /* 4116ee mov byte ptr [esp + 0x27], al */ ST8((uint32_t)(esp + 0x27u), (eax & 0xffu));
  /* 4116f2 jne 0x41173f */ if (!zf) { goto L_41173f; }
  /* 4116f4 mov eax, dword ptr [0x971f94] */ eax = LD32((uint32_t)(0x971f94u));
  /* 4116f9 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 4116fb push 0x973910 */ { uint32_t v = 0x973910u; esp -= 4; ST32(esp, v); }
  /* 411700 lea edx, [esp + 0xc] */ edx = (uint32_t)(esp + 0xcu);
  /* 411704 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 411705 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 411706 call dword ptr [ecx + 0x158] */ { uint32_t t = LD32((uint32_t)(ecx + 0x158u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x41170cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 41170c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 41170d pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 41170e add esp, 0x50 */ { uint32_t a = esp, b = 0x50u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 411711 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x411580u); RC_RETCHK(esi, 0x411580u); RC_RETCHK(edi, 0x411580u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_411712:
  /* 411712 lea eax, [esp + 0x28] */ eax = (uint32_t)(esp + 0x28u);
  /* 411716 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 411717 call 0x4114d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(327)) { c->esp -= 4; ST32(c->esp, 0x41171cu); f_4114d0(c); RC_CHECKRET(0x41171cu, 0x4114d0u, 0x41171cu); } else rc_native(c, 0x4114d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 41171c call 0x411550 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(329)) { c->esp -= 4; ST32(c->esp, 0x411721u); f_411550(c); RC_CHECKRET(0x411721u, 0x411550u, 0x411721u); } else rc_native(c, 0x411550u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 411721 lea ecx, [esp + 0x2c] */ ecx = (uint32_t)(esp + 0x2cu);
  /* 411725 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 411726 call 0x411510 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(328)) { c->esp -= 4; ST32(c->esp, 0x41172bu); f_411510(c); RC_CHECKRET(0x41172bu, 0x411510u, 0x41172bu); } else rc_native(c, 0x411510u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 41172b mov edx, dword ptr [0x939d58] */ edx = LD32((uint32_t)(0x939d58u));
  /* 411731 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 411732 push 0x9707f0 */ { uint32_t v = 0x9707f0u; esp -= 4; ST32(esp, v); }
  /* 411737 call 0x772500 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23553)) { c->esp -= 4; ST32(c->esp, 0x41173cu); f_772500(c); RC_CHECKRET(0x41173cu, 0x772500u, 0x41173cu); } else rc_native(c, 0x772500u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 41173c add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_41173f;
L_41173f:
  /* 41173f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 411740 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 411741 add esp, 0x50 */ { uint32_t a = esp, b = 0x50u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 411744 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x411580u); RC_RETCHK(esi, 0x411580u); RC_RETCHK(edi, 0x411580u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_411750(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(331);
  /* 411750 sub esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 411753 mov eax, dword ptr [esp + 0x3c] */ eax = LD32((uint32_t)(esp + 0x3cu));
  /* 411757 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 411759 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 41175c mov dword ptr [esp], ecx */ ST32((uint32_t)(esp), ecx);
  /* 41175f fld dword ptr [esp] */ s0 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 411762 mov ecx, dword ptr [eax + 8] */ ecx = LD32((uint32_t)(eax + 0x8u));
  /* 411765 mov dword ptr [esp + 4], edx */ ST32((uint32_t)(esp + 0x4u), edx);
  /* 411769 mov edx, dword ptr [eax + 0xc] */ edx = LD32((uint32_t)(eax + 0xcu));
  /* 41176c mov eax, dword ptr [esp + 0x38] */ eax = LD32((uint32_t)(esp + 0x38u));
  /* 411770 mov dword ptr [esp + 8], ecx */ ST32((uint32_t)(esp + 0x8u), ecx);
  /* 411774 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 411776 mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 41177a fadd dword ptr [esp + 0x10] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 41177e mov dword ptr [esp + 0xc], edx */ ST32((uint32_t)(esp + 0xcu), edx);
  /* 411782 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 411785 mov ecx, dword ptr [eax + 8] */ ecx = LD32((uint32_t)(eax + 0x8u));
  /* 411788 fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s0); ;
  /* 41178c fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 411790 mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 411794 fadd dword ptr [esp + 0x14] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 411798 mov edx, dword ptr [eax + 0xc] */ edx = LD32((uint32_t)(eax + 0xcu));
  /* 41179b mov eax, dword ptr [esp + 0x34] */ eax = LD32((uint32_t)(esp + 0x34u));
  /* 41179f mov dword ptr [esp + 0x18], ecx */ ST32((uint32_t)(esp + 0x18u), ecx);
  /* 4117a3 fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s0); ;
  /* 4117a7 mov dword ptr [esp + 0x1c], edx */ ST32((uint32_t)(esp + 0x1cu), edx);
  /* 4117ab fld dword ptr [esp + 0x18] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 4117af mov edx, dword ptr [esp + 0x20] */ edx = LD32((uint32_t)(esp + 0x20u));
  /* 4117b3 fadd dword ptr [esp + 8] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 4117b7 mov ecx, eax */ ecx = eax;
  /* 4117b9 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 4117bb mov edx, dword ptr [esp + 0x24] */ edx = LD32((uint32_t)(esp + 0x24u));
  /* 4117bf fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s0); ;
  /* 4117c3 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 4117c6 fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 4117ca mov edx, dword ptr [esp + 0x28] */ edx = LD32((uint32_t)(esp + 0x28u));
  /* 4117ce fadd dword ptr [esp + 0x1c] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 4117d2 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 4117d5 fstp dword ptr [esp + 0x2c] */ STF32((uint32_t)(esp + 0x2cu), s0); ;
  /* 4117d9 mov edx, dword ptr [esp + 0x2c] */ edx = LD32((uint32_t)(esp + 0x2cu));
  /* 4117dd mov dword ptr [ecx + 0xc], edx */ ST32((uint32_t)(ecx + 0xcu), edx);
  /* 4117e0 add esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4117e3 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x411750u); RC_RETCHK(ebp, 0x411750u); RC_RETCHK(esi, 0x411750u); RC_RETCHK(edi, 0x411750u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_4117f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(332);
  /* 4117f0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4117f1 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4117f2 mov ebp, dword ptr [esp + 0xc] */ ebp = LD32((uint32_t)(esp + 0xcu));
  /* 4117f6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4117f7 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4117f8 mov esi, 0x939cd0 */ esi = 0x939cd0u;
  /* 4117fd mov edi, 0x970760 */ edi = 0x970760u;
  /* 411802 mov ebx, 2 */ ebx = 0x2u;
L_411807:
  /* 411807 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 411809 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 41180a push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 41180b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 41180c call 0x7724a0 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23552)) { c->esp -= 4; ST32(c->esp, 0x411811u); f_7724a0(c); RC_CHECKRET(0x411811u, 0x7724a0u, 0x411811u); } else rc_native(c, 0x7724a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 411811 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 411814 add esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 411817 add edi, 8 */ { uint32_t a = edi, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 41181a dec ebx */ { uint32_t a = ebx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 41181b jne 0x411807 */ if (!zf) { BARRIER; goto L_411807; }
  /* 41181d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 41181e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 41181f pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 411820 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 411821 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4117f0u); RC_RETCHK(ebp, 0x4117f0u); RC_RETCHK(esi, 0x4117f0u); RC_RETCHK(edi, 0x4117f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_411830(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(333);
  /* 411830 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 411831 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 411832 xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 411834 mov edi, 2 */ edi = 0x2u;
  /* 411839 lea esp, [esp] */ esp = (uint32_t)(esp);
L_411840:
  /* 411840 mov eax, dword ptr [esi + 0x939cd8] */ eax = LD32((uint32_t)(esi + 0x939cd8u));
  /* 411846 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 411847 lea ecx, [esi + 0x970770] */ ecx = (uint32_t)(esi + 0x970770u);
  /* 41184d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 41184e call 0x772500 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23553)) { c->esp -= 4; ST32(c->esp, 0x411853u); f_772500(c); RC_CHECKRET(0x411853u, 0x772500u, 0x411853u); } else rc_native(c, 0x772500u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 411853 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 411856 add esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 411859 dec edi */ { uint32_t a = edi, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 41185a jne 0x411840 */ if (!zf) { BARRIER; goto L_411840; }
  /* 41185c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 41185d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 41185e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x411830u); RC_RETCHK(edi, 0x411830u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_411860(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(334);
  /* 411860 mov eax, dword ptr [0x972910] */ eax = LD32((uint32_t)(0x972910u));
  /* 411865 sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 411868 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 411869 mov esi, ecx */ esi = ecx;
  /* 41186b mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 41186e mov edx, dword ptr [0x972910] */ edx = LD32((uint32_t)(0x972910u));
  /* 411874 inc edx */ { uint32_t a = edx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 411875 lea eax, [esp + 4] */ eax = (uint32_t)(esp + 0x4u);
  /* 411879 mov dword ptr [0x972910], edx */ ST32((uint32_t)(0x972910u), edx);
  /* 41187f mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 411881 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 411882 call dword ptr [edx + 4] */ { uint32_t t = LD32((uint32_t)(edx + 0x4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x411885u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 411885 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 411887 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 411888 lea eax, [esp + 8] */ eax = (uint32_t)(esp + 0x8u);
  /* 41188c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 41188d mov ecx, esi */ ecx = esi;
  /* 41188f call dword ptr [edx + 4] */ { uint32_t t = LD32((uint32_t)(edx + 0x4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x411892u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 411892 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 411893 mov ecx, 0x972840 */ ecx = 0x972840u;
  /* 411898 call 0x74a070 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22412)) { c->esp -= 4; ST32(c->esp, 0x41189du); f_74a070(c); RC_CHECKRET(0x41189du, 0x74a070u, 0x41189du); } else rc_native(c, 0x74a070u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 41189d mov al, byte ptr [0x972ab0] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972ab0u))) & 0xffu) << 0);
  /* 4118a2 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4118a4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4118a5 jne 0x4118cc */ if (!zf) { goto L_4118cc; }
  /* 4118a7 mov eax, dword ptr [0x973904] */ eax = LD32((uint32_t)(0x973904u));
  /* 4118ac test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4118ae jne 0x4118de */ if (!zf) { goto L_4118de; }
  /* 4118b0 mov eax, dword ptr [0x971f94] */ eax = LD32((uint32_t)(0x971f94u));
  /* 4118b5 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 4118b7 push 0x973904 */ { uint32_t v = 0x973904u; esp -= 4; ST32(esp, v); }
  /* 4118bc push 0x939780 */ { uint32_t v = 0x939780u; esp -= 4; ST32(esp, v); }
  /* 4118c1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4118c2 call dword ptr [ecx + 0x158] */ { uint32_t t = LD32((uint32_t)(ecx + 0x158u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4118c8u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4118c8 add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4118cb ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edi, 0x411860u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_4118cc:
  /* 4118cc push 0x939780 */ { uint32_t v = 0x939780u; esp -= 4; ST32(esp, v); }
  /* 4118d1 call 0x4117f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(332)) { c->esp -= 4; ST32(c->esp, 0x4118d6u); f_4117f0(c); RC_CHECKRET(0x4118d6u, 0x4117f0u, 0x4118d6u); } else rc_native(c, 0x4117f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4118d6 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4118d9 call 0x411830 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(333)) { c->esp -= 4; ST32(c->esp, 0x4118deu); f_411830(c); RC_CHECKRET(0x4118deu, 0x411830u, 0x4118deu); } else rc_native(c, 0x411830u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  goto L_4118de;
L_4118de:
  /* 4118de add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4118e1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edi, 0x411860u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_4118f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(335);
  /* 4118f0 mov eax, ecx */ eax = ecx;
  /* 4118f2 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 4118f6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4118f7 mov esi, dword ptr [ecx] */ esi = LD32((uint32_t)(ecx));
  /* 4118f9 mov edx, eax */ edx = eax;
  /* 4118fb mov dword ptr [edx], esi */ ST32((uint32_t)(edx), esi);
  /* 4118fd mov esi, dword ptr [ecx + 4] */ esi = LD32((uint32_t)(ecx + 0x4u));
  /* 411900 mov dword ptr [edx + 4], esi */ ST32((uint32_t)(edx + 0x4u), esi);
  /* 411903 mov esi, dword ptr [ecx + 8] */ esi = LD32((uint32_t)(ecx + 0x8u));
  /* 411906 mov dword ptr [edx + 8], esi */ ST32((uint32_t)(edx + 0x8u), esi);
  /* 411909 mov ecx, dword ptr [ecx + 0xc] */ ecx = LD32((uint32_t)(ecx + 0xcu));
  /* 41190c mov dword ptr [edx + 0xc], ecx */ ST32((uint32_t)(edx + 0xcu), ecx);
  /* 41190f mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 411913 mov esi, dword ptr [ecx] */ esi = LD32((uint32_t)(ecx));
  /* 411915 lea edx, [eax + 0x10] */ edx = (uint32_t)(eax + 0x10u);
  /* 411918 mov dword ptr [edx], esi */ ST32((uint32_t)(edx), esi);
  /* 41191a mov esi, dword ptr [ecx + 4] */ esi = LD32((uint32_t)(ecx + 0x4u));
  /* 41191d mov dword ptr [edx + 4], esi */ ST32((uint32_t)(edx + 0x4u), esi);
  /* 411920 mov esi, dword ptr [ecx + 8] */ esi = LD32((uint32_t)(ecx + 0x8u));
  /* 411923 mov dword ptr [edx + 8], esi */ ST32((uint32_t)(edx + 0x8u), esi);
  /* 411926 mov ecx, dword ptr [ecx + 0xc] */ ecx = LD32((uint32_t)(ecx + 0xcu));
  /* 411929 mov dword ptr [edx + 0xc], ecx */ ST32((uint32_t)(edx + 0xcu), ecx);
  /* 41192c mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 411930 mov esi, dword ptr [ecx] */ esi = LD32((uint32_t)(ecx));
  /* 411932 lea edx, [eax + 0x20] */ edx = (uint32_t)(eax + 0x20u);
  /* 411935 mov dword ptr [edx], esi */ ST32((uint32_t)(edx), esi);
  /* 411937 mov esi, dword ptr [ecx + 4] */ esi = LD32((uint32_t)(ecx + 0x4u));
  /* 41193a mov dword ptr [edx + 4], esi */ ST32((uint32_t)(edx + 0x4u), esi);
  /* 41193d mov esi, dword ptr [ecx + 8] */ esi = LD32((uint32_t)(ecx + 0x8u));
  /* 411940 mov dword ptr [edx + 8], esi */ ST32((uint32_t)(edx + 0x8u), esi);
  /* 411943 mov ecx, dword ptr [ecx + 0xc] */ ecx = LD32((uint32_t)(ecx + 0xcu));
  /* 411946 mov dword ptr [edx + 0xc], ecx */ ST32((uint32_t)(edx + 0xcu), ecx);
  /* 411949 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 41194d mov esi, dword ptr [ecx] */ esi = LD32((uint32_t)(ecx));
  /* 41194f lea edx, [eax + 0x30] */ edx = (uint32_t)(eax + 0x30u);
  /* 411952 mov dword ptr [edx], esi */ ST32((uint32_t)(edx), esi);
  /* 411954 mov esi, dword ptr [ecx + 4] */ esi = LD32((uint32_t)(ecx + 0x4u));
  /* 411957 mov dword ptr [edx + 4], esi */ ST32((uint32_t)(edx + 0x4u), esi);
  /* 41195a mov esi, dword ptr [ecx + 8] */ esi = LD32((uint32_t)(ecx + 0x8u));
  /* 41195d mov dword ptr [edx + 8], esi */ ST32((uint32_t)(edx + 0x8u), esi);
  /* 411960 mov ecx, dword ptr [ecx + 0xc] */ ecx = LD32((uint32_t)(ecx + 0xcu));
  /* 411963 mov dword ptr [edx + 0xc], ecx */ ST32((uint32_t)(edx + 0xcu), ecx);
  /* 411966 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 411967 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x4118f0u); RC_RETCHK(ebp, 0x4118f0u); RC_RETCHK(esi, 0x4118f0u); RC_RETCHK(edi, 0x4118f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void __attribute__((hot)) f_411970(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(336);
  /* 411970 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 411971 mov esi, ecx */ esi = ecx;
  /* 411973 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 411977 mov esi, dword ptr [esi] */ esi = LD32((uint32_t)(esi));
  /* 411979 mov eax, 1 */ eax = 0x1u;
  /* 41197e shl eax, cl */ { uint32_t a = eax, n = (ecx & 0xffu) & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 411980 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 411982 mov esi, dword ptr [esi + 4] */ esi = LD32((uint32_t)(esi + 0x4u));
  /* 411985 cdq  */ edx = (int32_t)eax < 0 ? 0xffffffffu : 0;
  /* 411986 and ecx, eax */ { uint32_t a = ecx, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 411988 and esi, edx */ { uint32_t a = esi, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 41198a cmp ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 41198c jne 0x41199b */ if (!zf) { goto L_41199b; }
  /* 41198e cmp esi, edx */ { uint32_t a = esi, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 411990 jne 0x41199b */ if (!zf) { goto L_41199b; }
  /* 411992 mov eax, 1 */ eax = 0x1u;
  /* 411997 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 411998 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x411970u); RC_RETCHK(ebp, 0x411970u); RC_RETCHK(esi, 0x411970u); RC_RETCHK(edi, 0x411970u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_41199b:
  /* 41199b xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 41199d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 41199e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x411970u); RC_RETCHK(ebp, 0x411970u); RC_RETCHK(esi, 0x411970u); RC_RETCHK(edi, 0x411970u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void __attribute__((hot)) f_4119b0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(337);
  /* 4119b0 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4119b3 mov eax, ecx */ eax = ecx;
  /* 4119b5 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 4119b9 fld dword ptr [ecx] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 4119bb fadd dword ptr [eax] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(eax));
  /* 4119bd fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
  /* 4119c0 mov edx, dword ptr [esp] */ edx = LD32((uint32_t)(esp));
  /* 4119c3 fld dword ptr [ecx + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 4119c6 fadd dword ptr [eax + 4] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 4119c9 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s0); ;
  /* 4119cd fld dword ptr [ecx + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 4119d0 fadd dword ptr [eax + 8] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 4119d3 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 4119d7 fld dword ptr [ecx + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0xcu)));
  /* 4119da mov ecx, eax */ ecx = eax;
  /* 4119dc fadd dword ptr [eax + 0xc] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(eax + 0xcu));
  /* 4119df mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 4119e1 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 4119e5 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 4119e8 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 4119ec fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 4119f0 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 4119f3 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 4119f7 mov dword ptr [ecx + 0xc], edx */ ST32((uint32_t)(ecx + 0xcu), edx);
  /* 4119fa add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4119fd ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x4119b0u); RC_RETCHK(ebp, 0x4119b0u); RC_RETCHK(esi, 0x4119b0u); RC_RETCHK(edi, 0x4119b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_411a00(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(338);
  /* 411a00 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 411a03 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 411a07 fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 411a09 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 411a0d fld st(0) */ s1 = (s0);
  /* 411a0f fmul dword ptr [eax] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax));
  /* 411a11 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s1); ;
  /* 411a14 mov edx, dword ptr [esp] */ edx = LD32((uint32_t)(esp));
  /* 411a17 fld st(0) */ s1 = (s0);
  /* 411a19 fmul dword ptr [eax + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 411a1c fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s1); ;
  /* 411a20 fld st(0) */ s1 = (s0);
  /* 411a22 fmul dword ptr [eax + 8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 411a25 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s1); ;
  /* 411a29 fmul dword ptr [eax + 0xc] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax + 0xcu));
  /* 411a2c mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 411a30 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 411a32 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 411a36 mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 411a39 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 411a3d mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 411a41 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 411a44 mov dword ptr [ecx + 0xc], eax */ ST32((uint32_t)(ecx + 0xcu), eax);
  /* 411a47 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 411a4a ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x411a00u); RC_RETCHK(ebx, 0x411a00u); RC_RETCHK(ebp, 0x411a00u); RC_RETCHK(esi, 0x411a00u); RC_RETCHK(edi, 0x411a00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_411a1d(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 1 leaves 0 */ s0 = ST(0); FPOP(); 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(339);
  /* 411a1d pop esp */ { uint32_t v = LD32(esp); esp += 4; esp = v; }
  /* 411a1e and al, 4 */ { uint32_t a = (eax & 0xffu), b = 0x4u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 411a20 fld st(0) */ s1 = (s0);
  /* 411a22 fmul dword ptr [eax + 8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 411a25 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s1); ;
  /* 411a29 fmul dword ptr [eax + 0xc] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax + 0xcu));
  /* 411a2c mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 411a30 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 411a32 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 411a36 mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 411a39 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 411a3d mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 411a41 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 411a44 mov dword ptr [ecx + 0xc], eax */ ST32((uint32_t)(ecx + 0xcu), eax);
  /* 411a47 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 411a4a ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x411a1du); RC_RETCHK(ebx, 0x411a1du); RC_RETCHK(ebp, 0x411a1du); RC_RETCHK(esi, 0x411a1du); RC_RETCHK(edi, 0x411a1du); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void __attribute__((hot)) fo_411a50(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(340);
  /* 411a50 sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 411a53 mov eax, dword ptr [esp + 0x28] */ eax = LD32((uint32_t)(esp + 0x28u));
  /* 411a57 fld dword ptr [eax + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 411a5a mov edx, dword ptr [esp + 0x24] */ edx = LD32((uint32_t)(esp + 0x24u));
  /* 411a5e fmul dword ptr [edx] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(edx));
  /* 411a60 fld dword ptr [edx + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(edx + 0x4u)));
  /* 411a63 fmul dword ptr [eax + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 411a66 fld dword ptr [edx + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(edx + 0x8u)));
  /* 411a69 fmul dword ptr [eax + 4] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 411a6c fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s2); ;
  /* 411a70 fld dword ptr [edx + 0xc] */ s2 = ((rc_ff)LDF32((uint32_t)(edx + 0xcu)));
  /* 411a73 fmul dword ptr [eax + 4] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 411a76 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s2); ;
  /* 411a7a fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 411a7c fadd dword ptr [ecx] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(ecx));
  /* 411a7e fstp dword ptr [esp] */ STF32((uint32_t)(esp), s1); ;
  /* 411a81 mov eax, dword ptr [esp] */ eax = LD32((uint32_t)(esp));
  /* 411a84 fadd dword ptr [ecx + 4] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 411a87 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s0); ;
  /* 411a8b mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 411a8f fld dword ptr [esp + 0x18] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 411a93 fadd dword ptr [ecx + 8] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(ecx + 0x8u));
  /* 411a96 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 411a9a fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 411a9e fadd dword ptr [ecx + 0xc] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(ecx + 0xcu));
  /* 411aa1 mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 411aa3 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 411aa7 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 411aaa fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 411aae mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 411ab2 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 411ab5 mov dword ptr [ecx + 0xc], edx */ ST32((uint32_t)(ecx + 0xcu), edx);
  /* 411ab8 add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 411abb ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x411a50u); RC_RETCHK(ebx, 0x411a50u); RC_RETCHK(ebp, 0x411a50u); RC_RETCHK(esi, 0x411a50u); RC_RETCHK(edi, 0x411a50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void __attribute__((hot)) fo_411ac0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(341);
  /* 411ac0 sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 411ac3 mov eax, dword ptr [esp + 0x28] */ eax = LD32((uint32_t)(esp + 0x28u));
  /* 411ac7 fld dword ptr [eax + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 411aca mov edx, dword ptr [esp + 0x24] */ edx = LD32((uint32_t)(esp + 0x24u));
  /* 411ace fmul dword ptr [edx] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(edx));
  /* 411ad0 fld dword ptr [edx + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(edx + 0x4u)));
  /* 411ad3 fmul dword ptr [eax + 8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 411ad6 fld dword ptr [edx + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(edx + 0x8u)));
  /* 411ad9 fmul dword ptr [eax + 8] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 411adc fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s2); ;
  /* 411ae0 fld dword ptr [edx + 0xc] */ s2 = ((rc_ff)LDF32((uint32_t)(edx + 0xcu)));
  /* 411ae3 fmul dword ptr [eax + 8] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 411ae6 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s2); ;
  /* 411aea fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 411aec fadd dword ptr [ecx] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(ecx));
  /* 411aee fstp dword ptr [esp] */ STF32((uint32_t)(esp), s1); ;
  /* 411af1 mov eax, dword ptr [esp] */ eax = LD32((uint32_t)(esp));
  /* 411af4 fadd dword ptr [ecx + 4] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 411af7 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s0); ;
  /* 411afb mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 411aff fld dword ptr [esp + 0x18] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 411b03 fadd dword ptr [ecx + 8] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(ecx + 0x8u));
  /* 411b06 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 411b0a fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 411b0e fadd dword ptr [ecx + 0xc] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(ecx + 0xcu));
  /* 411b11 mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 411b13 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 411b17 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 411b1a fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 411b1e mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 411b22 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 411b25 mov dword ptr [ecx + 0xc], edx */ ST32((uint32_t)(ecx + 0xcu), edx);
  /* 411b28 add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 411b2b ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x411ac0u); RC_RETCHK(ebx, 0x411ac0u); RC_RETCHK(ebp, 0x411ac0u); RC_RETCHK(esi, 0x411ac0u); RC_RETCHK(edi, 0x411ac0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_411b30(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(342);
  /* 411b30 sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 411b33 mov eax, dword ptr [esp + 0x28] */ eax = LD32((uint32_t)(esp + 0x28u));
  /* 411b37 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 411b39 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 411b3c mov dword ptr [esp], ecx */ ST32((uint32_t)(esp), ecx);
  /* 411b3f mov ecx, dword ptr [eax + 8] */ ecx = LD32((uint32_t)(eax + 0x8u));
  /* 411b42 mov dword ptr [esp + 4], edx */ ST32((uint32_t)(esp + 0x4u), edx);
  /* 411b46 mov edx, dword ptr [eax + 0xc] */ edx = LD32((uint32_t)(eax + 0xcu));
  /* 411b49 mov eax, dword ptr [esp] */ eax = LD32((uint32_t)(esp));
  /* 411b4c mov dword ptr [esp + 8], ecx */ ST32((uint32_t)(esp + 0x8u), ecx);
  /* 411b50 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 411b54 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 411b58 fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 411b5c fmul dword ptr [esp + 0x2c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x2cu));
  /* 411b60 mov dword ptr [esp + 0x14], ecx */ ST32((uint32_t)(esp + 0x14u), ecx);
  /* 411b64 mov dword ptr [esp + 0xc], edx */ ST32((uint32_t)(esp + 0xcu), edx);
  /* 411b68 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 411b6c mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 411b70 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
  /* 411b73 fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 411b77 mov dword ptr [esp + 0x18], edx */ ST32((uint32_t)(esp + 0x18u), edx);
  /* 411b7b fmul dword ptr [esp + 0x2c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x2cu));
  /* 411b7f mov edx, dword ptr [esp] */ edx = LD32((uint32_t)(esp));
  /* 411b82 mov dword ptr [esp + 0x1c], eax */ ST32((uint32_t)(esp + 0x1cu), eax);
  /* 411b86 mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
  /* 411b8a fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s0); ;
  /* 411b8e mov ecx, eax */ ecx = eax;
  /* 411b90 fld dword ptr [esp + 0x18] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 411b94 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 411b96 fmul dword ptr [esp + 0x2c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x2cu));
  /* 411b9a mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 411b9e mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 411ba1 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 411ba5 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 411ba9 fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 411bad mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 411bb0 fmul dword ptr [esp + 0x2c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x2cu));
  /* 411bb4 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 411bb8 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 411bbc mov dword ptr [ecx + 0xc], edx */ ST32((uint32_t)(ecx + 0xcu), edx);
  /* 411bbf add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 411bc2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x411b30u); RC_RETCHK(ebp, 0x411b30u); RC_RETCHK(esi, 0x411b30u); RC_RETCHK(edi, 0x411b30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_411bd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(343);
  /* 411bd0 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 411bd3 mov eax, dword ptr [ecx + 0xc] */ eax = LD32((uint32_t)(ecx + 0xcu));
  /* 411bd6 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 411bd8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 411bd9 mov esi, dword ptr [ecx + 4] */ esi = LD32((uint32_t)(ecx + 0x4u));
  /* 411bdc push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 411bdd mov edi, dword ptr [ecx + 8] */ edi = LD32((uint32_t)(ecx + 0x8u));
  /* 411be0 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 411be4 mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 411be8 mov ecx, eax */ ecx = eax;
  /* 411bea mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 411bec mov dword ptr [ecx + 4], esi */ ST32((uint32_t)(ecx + 0x4u), esi);
  /* 411bef mov dword ptr [ecx + 8], edi */ ST32((uint32_t)(ecx + 0x8u), edi);
  /* 411bf2 mov dword ptr [esp + 0x14], 0x3f800000 */ ST32((uint32_t)(esp + 0x14u), 0x3f800000u);
  /* 411bfa mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 411bfe pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 411bff mov dword ptr [ecx + 0xc], edx */ ST32((uint32_t)(ecx + 0xcu), edx);
  /* 411c02 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 411c03 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 411c06 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x411bd0u); RC_RETCHK(ebp, 0x411bd0u); RC_RETCHK(esi, 0x411bd0u); RC_RETCHK(edi, 0x411bd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_411c10(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(344);
  /* 411c10 sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 411c13 mov eax, dword ptr [esp + 0x28] */ eax = LD32((uint32_t)(esp + 0x28u));
  /* 411c17 mov ecx, eax */ ecx = eax;
  /* 411c19 shr ecx, 0x10 */ { uint32_t a = ecx, n = 0x10u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 411c1c and ecx, 0xff */ { uint32_t a = ecx, b = 0xffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 411c22 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 411c24 mov dword ptr [esp + 0x28], ecx */ ST32((uint32_t)(esp + 0x28u), ecx);
  /* 411c28 fild dword ptr [esp + 0x28] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x28u)));
  /* 411c2c jge 0x411c34 */ if ((sf==of)) { goto L_411c34; }
  /* 411c2e fadd dword ptr [0x86f860] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(0x86f860u));
L_411c34:
  /* 411c34 mov edx, eax */ edx = eax;
  /* 411c36 shr edx, 8 */ { uint32_t a = edx, n = 0x8u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 411c39 and edx, 0xff */ { uint32_t a = edx, b = 0xffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 411c3f test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 411c41 mov dword ptr [esp + 0x28], edx */ ST32((uint32_t)(esp + 0x28u), edx);
  /* 411c45 fild dword ptr [esp + 0x28] */ s1 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x28u)));
  /* 411c49 jge 0x411c51 */ if ((sf==of)) { goto L_411c51; }
  /* 411c4b fadd dword ptr [0x86f860] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(0x86f860u));
L_411c51:
  /* 411c51 mov ecx, eax */ ecx = eax;
  /* 411c53 and ecx, 0xff */ { uint32_t a = ecx, b = 0xffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 411c59 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 411c5b mov dword ptr [esp + 0x28], ecx */ ST32((uint32_t)(esp + 0x28u), ecx);
  /* 411c5f fild dword ptr [esp + 0x28] */ s2 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x28u)));
  /* 411c63 jge 0x411c6b */ if ((sf==of)) { goto L_411c6b; }
  /* 411c65 fadd dword ptr [0x86f860] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(0x86f860u));
L_411c6b:
  /* 411c6b shr eax, 0x18 */ { uint32_t a = eax, n = 0x18u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 411c6e fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s2); ;
  /* 411c72 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 411c74 mov dword ptr [esp + 0x28], eax */ ST32((uint32_t)(esp + 0x28u), eax);
  /* 411c78 fild dword ptr [esp + 0x28] */ s2 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x28u)));
  /* 411c7c jge 0x411c84 */ if ((sf==of)) { goto L_411c84; }
  /* 411c7e fadd dword ptr [0x86f860] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(0x86f860u));
L_411c84:
  /* 411c84 mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
  /* 411c88 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s2); ;
  /* 411c8c fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 411c8e mov edx, eax */ edx = eax;
  /* 411c90 fmul dword ptr [0x871938] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x871938u));
  /* 411c96 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s1); ;
  /* 411c99 mov ecx, dword ptr [esp] */ ecx = LD32((uint32_t)(esp));
  /* 411c9c mov dword ptr [edx], ecx */ ST32((uint32_t)(edx), ecx);
  /* 411c9e fmul dword ptr [0x871938] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871938u));
  /* 411ca4 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s0); ;
  /* 411ca8 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 411cac fld dword ptr [esp + 0x18] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 411cb0 mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 411cb3 fmul dword ptr [0x871938] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871938u));
  /* 411cb9 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 411cbd mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 411cc1 fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 411cc5 mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 411cc8 fmul dword ptr [0x871938] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871938u));
  /* 411cce fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 411cd2 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 411cd6 mov dword ptr [edx + 0xc], ecx */ ST32((uint32_t)(edx + 0xcu), ecx);
  /* 411cd9 add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 411cdc ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x411c10u); RC_RETCHK(ebp, 0x411c10u); RC_RETCHK(esi, 0x411c10u); RC_RETCHK(edi, 0x411c10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_411ce0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(345);
  /* 411ce0 test byte ptr [esp + 4], 1 */ { uint32_t A = (uint32_t)(esp + 0x4u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 411ce5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 411ce6 mov esi, ecx */ esi = ecx;
  /* 411ce8 mov dword ptr [esi], 0x871524 */ ST32((uint32_t)(esi), 0x871524u);
  /* 411cee je 0x411cf9 */ if (zf) { goto L_411cf9; }
  /* 411cf0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 411cf1 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x411cf6u); f_82207c(c); RC_CHECKRET(0x411cf6u, 0x82207cu, 0x411cf6u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 411cf6 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_411cf9:
  /* 411cf9 mov eax, esi */ eax = esi;
  /* 411cfb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 411cfc ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x411ce0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_411d00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(346);
  /* 411d00 test byte ptr [esp + 4], 1 */ { uint32_t A = (uint32_t)(esp + 0x4u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 411d05 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 411d06 mov esi, ecx */ esi = ecx;
  /* 411d08 mov dword ptr [esi], 0x871560 */ ST32((uint32_t)(esi), 0x871560u);
  /* 411d0e je 0x411d19 */ if (zf) { goto L_411d19; }
  /* 411d10 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 411d11 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x411d16u); f_82207c(c); RC_CHECKRET(0x411d16u, 0x82207cu, 0x411d16u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 411d16 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_411d19:
  /* 411d19 mov eax, esi */ eax = esi;
  /* 411d1b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 411d1c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x411d00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_411d20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(347);
  /* 411d20 test byte ptr [esp + 4], 1 */ { uint32_t A = (uint32_t)(esp + 0x4u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 411d25 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 411d26 mov esi, ecx */ esi = ecx;
  /* 411d28 mov dword ptr [esi], 0x870a9c */ ST32((uint32_t)(esi), 0x870a9cu);
  /* 411d2e je 0x411d39 */ if (zf) { goto L_411d39; }
  /* 411d30 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 411d31 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x411d36u); f_82207c(c); RC_CHECKRET(0x411d36u, 0x82207cu, 0x411d36u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 411d36 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_411d39:
  /* 411d39 mov eax, esi */ eax = esi;
  /* 411d3b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 411d3c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x411d20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_411d40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(348);
  /* 411d40 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 411d41 mov esi, ecx */ esi = ecx;
  /* 411d43 mov eax, dword ptr [esi + 0x20] */ eax = LD32((uint32_t)(esi + 0x20u));
  /* 411d46 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 411d48 mov dword ptr [esi], 0x870ad4 */ ST32((uint32_t)(esi), 0x870ad4u);
  /* 411d4e je 0x411d59 */ if (zf) { goto L_411d59; }
  /* 411d50 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 411d51 call 0x773380 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23586)) { c->esp -= 4; ST32(c->esp, 0x411d56u); f_773380(c); RC_CHECKRET(0x411d56u, 0x773380u, 0x411d56u); } else rc_native(c, 0x773380u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 411d56 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_411d59:
  /* 411d59 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 411d5e je 0x411d69 */ if (zf) { goto L_411d69; }
  /* 411d60 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 411d61 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x411d66u); f_82207c(c); RC_CHECKRET(0x411d66u, 0x82207cu, 0x411d66u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_411d66;
L_411d69:
  /* 411d69 mov eax, esi */ eax = esi;
  /* 411d6b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 411d6c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x411d40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_411d66:
  /* 411d66 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_411d69;
}

void f_411d70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(349);
  /* 411d70 test byte ptr [esp + 4], 1 */ { uint32_t A = (uint32_t)(esp + 0x4u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 411d75 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 411d76 mov esi, ecx */ esi = ecx;
  /* 411d78 mov dword ptr [esi], 0x87159c */ ST32((uint32_t)(esi), 0x87159cu);
  /* 411d7e je 0x411d89 */ if (zf) { goto L_411d89; }
  /* 411d80 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 411d81 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x411d86u); f_82207c(c); RC_CHECKRET(0x411d86u, 0x82207cu, 0x411d86u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 411d86 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_411d89:
  /* 411d89 mov eax, esi */ eax = esi;
  /* 411d8b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 411d8c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x411d70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_411d90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(350);
  /* 411d90 test byte ptr [esp + 4], 1 */ { uint32_t A = (uint32_t)(esp + 0x4u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 411d95 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 411d96 mov esi, ecx */ esi = ecx;
  /* 411d98 mov dword ptr [esi], 0x8715c8 */ ST32((uint32_t)(esi), 0x8715c8u);
  /* 411d9e je 0x411da9 */ if (zf) { goto L_411da9; }
  /* 411da0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 411da1 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x411da6u); f_82207c(c); RC_CHECKRET(0x411da6u, 0x82207cu, 0x411da6u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 411da6 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_411da9:
  /* 411da9 mov eax, esi */ eax = esi;
  /* 411dab pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 411dac ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x411d90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_411db0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(351);
  /* 411db0 mov dword ptr [ecx], 0x87159c */ ST32((uint32_t)(ecx), 0x87159cu);
  /* 411db6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x411db0u); RC_RETCHK(ecx, 0x411db0u); RC_RETCHK(edx, 0x411db0u); RC_RETCHK(ebx, 0x411db0u); RC_RETCHK(ebp, 0x411db0u); RC_RETCHK(esi, 0x411db0u); RC_RETCHK(edi, 0x411db0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_411dc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(352);
  /* 411dc0 mov dword ptr [ecx], 0x8715c8 */ ST32((uint32_t)(ecx), 0x8715c8u);
  /* 411dc6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x411dc0u); RC_RETCHK(ecx, 0x411dc0u); RC_RETCHK(edx, 0x411dc0u); RC_RETCHK(ebx, 0x411dc0u); RC_RETCHK(ebp, 0x411dc0u); RC_RETCHK(esi, 0x411dc0u); RC_RETCHK(edi, 0x411dc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_411dd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(353);
  /* 411dd0 test byte ptr [esp + 4], 1 */ { uint32_t A = (uint32_t)(esp + 0x4u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 411dd5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 411dd6 mov esi, ecx */ esi = ecx;
  /* 411dd8 mov dword ptr [esi], 0x8715f4 */ ST32((uint32_t)(esi), 0x8715f4u);
  /* 411dde je 0x411de9 */ if (zf) { goto L_411de9; }
  /* 411de0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 411de1 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x411de6u); f_82207c(c); RC_CHECKRET(0x411de6u, 0x82207cu, 0x411de6u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 411de6 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_411de9:
  /* 411de9 mov eax, esi */ eax = esi;
  /* 411deb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 411dec ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x411dd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_411df0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(354);
  /* 411df0 test byte ptr [esp + 4], 1 */ { uint32_t A = (uint32_t)(esp + 0x4u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 411df5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 411df6 mov esi, ecx */ esi = ecx;
  /* 411df8 mov dword ptr [esi], 0x871620 */ ST32((uint32_t)(esi), 0x871620u);
  /* 411dfe je 0x411e09 */ if (zf) { goto L_411e09; }
  /* 411e00 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 411e01 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x411e06u); f_82207c(c); RC_CHECKRET(0x411e06u, 0x82207cu, 0x411e06u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 411e06 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_411e09:
  /* 411e09 mov eax, esi */ eax = esi;
  /* 411e0b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 411e0c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x411df0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_411e10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(355);
  /* 411e10 test byte ptr [esp + 4], 1 */ { uint32_t A = (uint32_t)(esp + 0x4u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 411e15 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 411e16 mov esi, ecx */ esi = ecx;
  /* 411e18 mov dword ptr [esi], 0x87164c */ ST32((uint32_t)(esi), 0x87164cu);
  /* 411e1e je 0x411e29 */ if (zf) { goto L_411e29; }
  /* 411e20 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 411e21 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x411e26u); f_82207c(c); RC_CHECKRET(0x411e26u, 0x82207cu, 0x411e26u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 411e26 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_411e29:
  /* 411e29 mov eax, esi */ eax = esi;
  /* 411e2b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 411e2c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x411e10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_411e30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(356);
  /* 411e30 test byte ptr [esp + 4], 1 */ { uint32_t A = (uint32_t)(esp + 0x4u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 411e35 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 411e36 mov esi, ecx */ esi = ecx;
  /* 411e38 mov dword ptr [esi], 0x871678 */ ST32((uint32_t)(esi), 0x871678u);
  /* 411e3e je 0x411e49 */ if (zf) { goto L_411e49; }
  /* 411e40 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 411e41 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x411e46u); f_82207c(c); RC_CHECKRET(0x411e46u, 0x82207cu, 0x411e46u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 411e46 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_411e49:
  /* 411e49 mov eax, esi */ eax = esi;
  /* 411e4b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 411e4c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x411e30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_411e50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(357);
  /* 411e50 test byte ptr [esp + 4], 1 */ { uint32_t A = (uint32_t)(esp + 0x4u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 411e55 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 411e56 mov esi, ecx */ esi = ecx;
  /* 411e58 mov dword ptr [esi], 0x8716a4 */ ST32((uint32_t)(esi), 0x8716a4u);
  /* 411e5e je 0x411e69 */ if (zf) { goto L_411e69; }
  /* 411e60 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 411e61 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x411e66u); f_82207c(c); RC_CHECKRET(0x411e66u, 0x82207cu, 0x411e66u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 411e66 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_411e69:
  /* 411e69 mov eax, esi */ eax = esi;
  /* 411e6b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 411e6c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x411e50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_411e70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(358);
  /* 411e70 test byte ptr [esp + 4], 1 */ { uint32_t A = (uint32_t)(esp + 0x4u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 411e75 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 411e76 mov esi, ecx */ esi = ecx;
  /* 411e78 mov dword ptr [esi], 0x8716d0 */ ST32((uint32_t)(esi), 0x8716d0u);
  /* 411e7e je 0x411e89 */ if (zf) { goto L_411e89; }
  /* 411e80 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 411e81 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x411e86u); f_82207c(c); RC_CHECKRET(0x411e86u, 0x82207cu, 0x411e86u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 411e86 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_411e89:
  /* 411e89 mov eax, esi */ eax = esi;
  /* 411e8b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 411e8c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x411e70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_411e90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(359);
  /* 411e90 test byte ptr [esp + 4], 1 */ { uint32_t A = (uint32_t)(esp + 0x4u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 411e95 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 411e96 mov esi, ecx */ esi = ecx;
  /* 411e98 mov dword ptr [esi], 0x8716fc */ ST32((uint32_t)(esi), 0x8716fcu);
  /* 411e9e je 0x411ea9 */ if (zf) { goto L_411ea9; }
  /* 411ea0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 411ea1 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x411ea6u); f_82207c(c); RC_CHECKRET(0x411ea6u, 0x82207cu, 0x411ea6u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 411ea6 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_411ea9:
  /* 411ea9 mov eax, esi */ eax = esi;
  /* 411eab pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 411eac ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x411e90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_411eb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(360);
  /* 411eb0 test byte ptr [esp + 4], 1 */ { uint32_t A = (uint32_t)(esp + 0x4u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 411eb5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 411eb6 mov esi, ecx */ esi = ecx;
  /* 411eb8 mov dword ptr [esi], 0x871728 */ ST32((uint32_t)(esi), 0x871728u);
  /* 411ebe je 0x411ec9 */ if (zf) { goto L_411ec9; }
  /* 411ec0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 411ec1 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x411ec6u); f_82207c(c); RC_CHECKRET(0x411ec6u, 0x82207cu, 0x411ec6u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 411ec6 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_411ec9:
  /* 411ec9 mov eax, esi */ eax = esi;
  /* 411ecb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 411ecc ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x411eb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_411ed0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(361);
  /* 411ed0 test byte ptr [esp + 4], 1 */ { uint32_t A = (uint32_t)(esp + 0x4u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 411ed5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 411ed6 mov esi, ecx */ esi = ecx;
  /* 411ed8 mov dword ptr [esi], 0x871754 */ ST32((uint32_t)(esi), 0x871754u);
  /* 411ede je 0x411ee9 */ if (zf) { goto L_411ee9; }
  /* 411ee0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 411ee1 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x411ee6u); f_82207c(c); RC_CHECKRET(0x411ee6u, 0x82207cu, 0x411ee6u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 411ee6 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_411ee9:
  /* 411ee9 mov eax, esi */ eax = esi;
  /* 411eeb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 411eec ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x411ed0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_411ef0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(362);
  /* 411ef0 test byte ptr [esp + 4], 1 */ { uint32_t A = (uint32_t)(esp + 0x4u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 411ef5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 411ef6 mov esi, ecx */ esi = ecx;
  /* 411ef8 mov dword ptr [esi], 0x871784 */ ST32((uint32_t)(esi), 0x871784u);
  /* 411efe je 0x411f09 */ if (zf) { goto L_411f09; }
  /* 411f00 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 411f01 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x411f06u); f_82207c(c); RC_CHECKRET(0x411f06u, 0x82207cu, 0x411f06u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 411f06 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_411f09:
  /* 411f09 mov eax, esi */ eax = esi;
  /* 411f0b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 411f0c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x411ef0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_411f10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(363);
  /* 411f10 test byte ptr [esp + 4], 1 */ { uint32_t A = (uint32_t)(esp + 0x4u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 411f15 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 411f16 mov esi, ecx */ esi = ecx;
  /* 411f18 mov dword ptr [esi], 0x8717b0 */ ST32((uint32_t)(esi), 0x8717b0u);
  /* 411f1e je 0x411f29 */ if (zf) { goto L_411f29; }
  /* 411f20 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 411f21 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x411f26u); f_82207c(c); RC_CHECKRET(0x411f26u, 0x82207cu, 0x411f26u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 411f26 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_411f29:
  /* 411f29 mov eax, esi */ eax = esi;
  /* 411f2b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 411f2c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x411f10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_411f30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(364);
  /* 411f30 mov eax, dword ptr [0x971f0c] */ eax = LD32((uint32_t)(c->tls[0] + 0x0u));
  /* 411f35 add eax, 0xf */ { uint32_t a = eax, b = 0xfu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 411f38 and eax, 0xfffffff0 */ { uint32_t a = eax, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 411f3b lea ecx, [eax + 0x18] */ ecx = (uint32_t)(eax + 0x18u);
  /* 411f3e mov dword ptr [0x971f0c], ecx */ ST32((uint32_t)(c->tls[0] + 0x0u), ecx);
  /* 411f44 je 0x411f63 */ if (zf) { goto L_411f63; }
  /* 411f46 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 411f4a mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 411f4e mov dword ptr [eax + 0xc], edx */ ST32((uint32_t)(eax + 0xcu), edx);
  /* 411f51 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 411f55 mov dword ptr [eax + 0x10], ecx */ ST32((uint32_t)(eax + 0x10u), ecx);
  /* 411f58 mov dword ptr [eax], 0x87193c */ ST32((uint32_t)(eax), 0x87193cu);
  /* 411f5e mov dword ptr [eax + 0x14], edx */ ST32((uint32_t)(eax + 0x14u), edx);
  /* 411f61 jmp 0x411f65 */ goto L_411f65;
L_411f63:
  /* 411f63 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  goto L_411f65;
L_411f65:
  /* 411f65 mov dword ptr [eax + 8], 1 */ ST32((uint32_t)(eax + 0x8u), 0x1u);
  /* 411f6c mov ecx, dword ptr [0x971f00] */ ecx = LD32((uint32_t)(c->tls[4] + 0x0u));
  /* 411f72 mov edx, dword ptr [ecx + 0x340] */ edx = LD32((uint32_t)(ecx + 0x340u));
  /* 411f78 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 411f7b mov ecx, dword ptr [0x971f00] */ ecx = LD32((uint32_t)(c->tls[4] + 0x0u));
  /* 411f81 mov dword ptr [ecx + 0x340], eax */ ST32((uint32_t)(ecx + 0x340u), eax);
  /* 411f87 mov eax, dword ptr [0x971f00] */ eax = LD32((uint32_t)(c->tls[4] + 0x0u));
  /* 411f8c inc dword ptr [eax + 0x348] */ { uint32_t A = (uint32_t)(eax + 0x348u); uint32_t a = LD32(A), r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 411f92 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x411f30u); RC_RETCHK(ebp, 0x411f30u); RC_RETCHK(esi, 0x411f30u); RC_RETCHK(edi, 0x411f30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_411fa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(365);
  /* 411fa0 test byte ptr [esp + 4], 1 */ { uint32_t A = (uint32_t)(esp + 0x4u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 411fa5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 411fa6 mov esi, ecx */ esi = ecx;
  /* 411fa8 mov dword ptr [esi], 0x87193c */ ST32((uint32_t)(esi), 0x87193cu);
  /* 411fae je 0x411fb9 */ if (zf) { goto L_411fb9; }
  /* 411fb0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 411fb1 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x411fb6u); f_82207c(c); RC_CHECKRET(0x411fb6u, 0x82207cu, 0x411fb6u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 411fb6 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_411fb9:
  /* 411fb9 mov eax, esi */ eax = esi;
  /* 411fbb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 411fbc ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x411fa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_411fc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(366);
  /* 411fc0 mov eax, dword ptr [0x971f0c] */ eax = LD32((uint32_t)(c->tls[0] + 0x0u));
  /* 411fc5 add eax, 0xf */ { uint32_t a = eax, b = 0xfu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 411fc8 and eax, 0xfffffff0 */ { uint32_t a = eax, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 411fcb lea ecx, [eax + 0x18] */ ecx = (uint32_t)(eax + 0x18u);
  /* 411fce mov dword ptr [0x971f0c], ecx */ ST32((uint32_t)(c->tls[0] + 0x0u), ecx);
  /* 411fd4 je 0x411ffe */ if (zf) { goto L_411ffe; }
  /* 411fd6 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 411fda test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 411fdc je 0x411fe3 */ if (zf) { goto L_411fe3; }
  /* 411fde add ecx, -4 */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 411fe1 jmp 0x411fe5 */ goto L_411fe5;
L_411fe3:
  /* 411fe3 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  goto L_411fe5;
L_411fe5:
  /* 411fe5 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 411fe9 mov dword ptr [eax + 0xc], edx */ ST32((uint32_t)(eax + 0xcu), edx);
  /* 411fec mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 411ff0 mov dword ptr [eax + 0x10], edx */ ST32((uint32_t)(eax + 0x10u), edx);
  /* 411ff3 mov dword ptr [eax], 0x871948 */ ST32((uint32_t)(eax), 0x871948u);
  /* 411ff9 mov dword ptr [eax + 0x14], ecx */ ST32((uint32_t)(eax + 0x14u), ecx);
  /* 411ffc jmp 0x412000 */ goto L_412000;
L_411ffe:
  /* 411ffe xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  goto L_412000;
L_412000:
  /* 412000 mov dword ptr [eax + 8], 0 */ ST32((uint32_t)(eax + 0x8u), 0x0u);
  /* 412007 mov ecx, dword ptr [0x971f00] */ ecx = LD32((uint32_t)(c->tls[4] + 0x0u));
  /* 41200d mov edx, dword ptr [ecx + 0x340] */ edx = LD32((uint32_t)(ecx + 0x340u));
  /* 412013 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 412016 mov ecx, dword ptr [0x971f00] */ ecx = LD32((uint32_t)(c->tls[4] + 0x0u));
  /* 41201c mov dword ptr [ecx + 0x340], eax */ ST32((uint32_t)(ecx + 0x340u), eax);
  /* 412022 mov eax, dword ptr [0x971f00] */ eax = LD32((uint32_t)(c->tls[4] + 0x0u));
  /* 412027 inc dword ptr [eax + 0x348] */ { uint32_t A = (uint32_t)(eax + 0x348u); uint32_t a = LD32(A), r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 41202d ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x411fc0u); RC_RETCHK(ebp, 0x411fc0u); RC_RETCHK(esi, 0x411fc0u); RC_RETCHK(edi, 0x411fc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_412030(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(367);
  /* 412030 test byte ptr [esp + 4], 1 */ { uint32_t A = (uint32_t)(esp + 0x4u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 412035 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 412036 mov esi, ecx */ esi = ecx;
  /* 412038 mov dword ptr [esi], 0x871948 */ ST32((uint32_t)(esi), 0x871948u);
  /* 41203e je 0x412049 */ if (zf) { goto L_412049; }
  /* 412040 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 412041 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x412046u); f_82207c(c); RC_CHECKRET(0x412046u, 0x82207cu, 0x412046u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 412046 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_412049:
  /* 412049 mov eax, esi */ eax = esi;
  /* 41204b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 41204c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x412030u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_412050(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(368);
  /* 412050 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 412051 mov esi, ecx */ esi = ecx;
  /* 412053 mov eax, dword ptr [esi + 0x20] */ eax = LD32((uint32_t)(esi + 0x20u));
  /* 412056 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 412058 mov dword ptr [esi], 0x870d7c */ ST32((uint32_t)(esi), 0x870d7cu);
  /* 41205e je 0x412069 */ if (zf) { goto L_412069; }
  /* 412060 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 412061 call 0x773380 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23586)) { c->esp -= 4; ST32(c->esp, 0x412066u); f_773380(c); RC_CHECKRET(0x412066u, 0x773380u, 0x412066u); } else rc_native(c, 0x773380u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 412066 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_412069:
  /* 412069 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 41206e je 0x412079 */ if (zf) { goto L_412079; }
  /* 412070 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 412071 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x412076u); f_82207c(c); RC_CHECKRET(0x412076u, 0x82207cu, 0x412076u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_412076;
L_412079:
  /* 412079 mov eax, esi */ eax = esi;
  /* 41207b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 41207c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x412050u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_412076:
  /* 412076 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_412079;
}

void f_412080(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(369);
  /* 412080 mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 412083 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 412087 add edx, eax */ { uint32_t a = edx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 412089 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 41208c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x412080u); RC_RETCHK(ebx, 0x412080u); RC_RETCHK(ebp, 0x412080u); RC_RETCHK(esi, 0x412080u); RC_RETCHK(edi, 0x412080u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void __attribute__((hot)) f_412090(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(370);
  /* 412090 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 412094 mov eax, dword ptr [ecx + 0x88] */ eax = LD32((uint32_t)(ecx + 0x88u));
  /* 41209a cmp eax, dword ptr [0x9562ec] */ { uint32_t a = eax, b = LD32((uint32_t)(0x9562ecu)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4120a0 jne 0x412100 */ if (!zf) { goto L_412100; }
  /* 4120a2 mov eax, dword ptr [0x971f0c] */ eax = LD32((uint32_t)(c->tls[0] + 0x0u));
  /* 4120a7 add eax, 0xf */ { uint32_t a = eax, b = 0xfu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4120aa and eax, 0xfffffff0 */ { uint32_t a = eax, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4120ad lea edx, [eax + 0x18] */ edx = (uint32_t)(eax + 0x18u);
  /* 4120b0 mov dword ptr [0x971f0c], edx */ ST32((uint32_t)(c->tls[0] + 0x0u), edx);
  /* 4120b6 je 0x4120d1 */ if (zf) { goto L_4120d1; }
  /* 4120b8 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 4120bc mov dword ptr [eax + 0xc], ecx */ ST32((uint32_t)(eax + 0xcu), ecx);
  /* 4120bf mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 4120c3 mov dword ptr [eax + 0x10], ecx */ ST32((uint32_t)(eax + 0x10u), ecx);
  /* 4120c6 mov dword ptr [eax], 0x871954 */ ST32((uint32_t)(eax), 0x871954u);
  /* 4120cc mov dword ptr [eax + 0x14], edx */ ST32((uint32_t)(eax + 0x14u), edx);
  /* 4120cf jmp 0x4120d3 */ goto L_4120d3;
L_4120d1:
  /* 4120d1 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  goto L_4120d3;
L_4120d3:
  /* 4120d3 mov dword ptr [eax + 8], 0xff500000 */ ST32((uint32_t)(eax + 0x8u), 0xff500000u);
  /* 4120da mov ecx, dword ptr [0x971f00] */ ecx = LD32((uint32_t)(c->tls[4] + 0x0u));
  /* 4120e0 mov edx, dword ptr [ecx + 0x340] */ edx = LD32((uint32_t)(ecx + 0x340u));
  /* 4120e6 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 4120e9 mov ecx, dword ptr [0x971f00] */ ecx = LD32((uint32_t)(c->tls[4] + 0x0u));
  /* 4120ef mov dword ptr [ecx + 0x340], eax */ ST32((uint32_t)(ecx + 0x340u), eax);
  /* 4120f5 mov eax, dword ptr [0x971f00] */ eax = LD32((uint32_t)(c->tls[4] + 0x0u));
  /* 4120fa inc dword ptr [eax + 0x348] */ { uint32_t A = (uint32_t)(eax + 0x348u); uint32_t a = LD32(A), r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
L_412100:
  /* 412100 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x412090u); RC_RETCHK(ebp, 0x412090u); RC_RETCHK(esi, 0x412090u); RC_RETCHK(edi, 0x412090u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_412110(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(371);
  /* 412110 test byte ptr [esp + 4], 1 */ { uint32_t A = (uint32_t)(esp + 0x4u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 412115 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 412116 mov esi, ecx */ esi = ecx;
  /* 412118 mov dword ptr [esi], 0x871954 */ ST32((uint32_t)(esi), 0x871954u);
  /* 41211e je 0x412129 */ if (zf) { goto L_412129; }
  /* 412120 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 412121 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x412126u); f_82207c(c); RC_CHECKRET(0x412126u, 0x82207cu, 0x412126u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 412126 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_412129:
  /* 412129 mov eax, esi */ eax = esi;
  /* 41212b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 41212c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x412110u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_412130(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(372);
  /* 412130 mov eax, dword ptr [0x971f0c] */ eax = LD32((uint32_t)(c->tls[0] + 0x0u));
  /* 412135 add eax, 0xf */ { uint32_t a = eax, b = 0xfu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 412138 and eax, 0xfffffff0 */ { uint32_t a = eax, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 41213b lea ecx, [eax + 0x18] */ ecx = (uint32_t)(eax + 0x18u);
  /* 41213e mov dword ptr [0x971f0c], ecx */ ST32((uint32_t)(c->tls[0] + 0x0u), ecx);
  /* 412144 je 0x412163 */ if (zf) { goto L_412163; }
  /* 412146 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 41214a mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 41214e mov dword ptr [eax + 0xc], edx */ ST32((uint32_t)(eax + 0xcu), edx);
  /* 412151 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 412155 mov dword ptr [eax + 0x10], ecx */ ST32((uint32_t)(eax + 0x10u), ecx);
  /* 412158 mov dword ptr [eax], 0x87196c */ ST32((uint32_t)(eax), 0x87196cu);
  /* 41215e mov dword ptr [eax + 0x14], edx */ ST32((uint32_t)(eax + 0x14u), edx);
  /* 412161 jmp 0x412165 */ goto L_412165;
L_412163:
  /* 412163 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  goto L_412165;
L_412165:
  /* 412165 mov dword ptr [eax + 8], 0 */ ST32((uint32_t)(eax + 0x8u), 0x0u);
  /* 41216c mov ecx, dword ptr [0x971f00] */ ecx = LD32((uint32_t)(c->tls[4] + 0x0u));
  /* 412172 mov edx, dword ptr [ecx + 0x340] */ edx = LD32((uint32_t)(ecx + 0x340u));
  /* 412178 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 41217b mov ecx, dword ptr [0x971f00] */ ecx = LD32((uint32_t)(c->tls[4] + 0x0u));
  /* 412181 mov dword ptr [ecx + 0x340], eax */ ST32((uint32_t)(ecx + 0x340u), eax);
  /* 412187 mov eax, dword ptr [0x971f00] */ eax = LD32((uint32_t)(c->tls[4] + 0x0u));
  /* 41218c inc dword ptr [eax + 0x348] */ { uint32_t A = (uint32_t)(eax + 0x348u); uint32_t a = LD32(A), r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 412192 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x412130u); RC_RETCHK(ebp, 0x412130u); RC_RETCHK(esi, 0x412130u); RC_RETCHK(edi, 0x412130u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_4121a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(373);
  /* 4121a0 test byte ptr [esp + 4], 1 */ { uint32_t A = (uint32_t)(esp + 0x4u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4121a5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4121a6 mov esi, ecx */ esi = ecx;
  /* 4121a8 mov dword ptr [esi], 0x87196c */ ST32((uint32_t)(esi), 0x87196cu);
  /* 4121ae je 0x4121b9 */ if (zf) { goto L_4121b9; }
  /* 4121b0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4121b1 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x4121b6u); f_82207c(c); RC_CHECKRET(0x4121b6u, 0x82207cu, 0x4121b6u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 4121b6 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_4121b9:
  /* 4121b9 mov eax, esi */ eax = esi;
  /* 4121bb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4121bc ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x4121a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4121c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(374);
  /* 4121c0 mov eax, ecx */ eax = ecx;
  /* 4121c2 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 4121c6 mov dword ptr [eax], 0x870e98 */ ST32((uint32_t)(eax), 0x870e98u);
  /* 4121cc mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 4121cf mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 4121d2 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 4121d5 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 4121d8 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x4121c0u); RC_RETCHK(ebp, 0x4121c0u); RC_RETCHK(esi, 0x4121c0u); RC_RETCHK(edi, 0x4121c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_4121e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(375);
  /* 4121e0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 4121e4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4121e5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4121e6 mov esi, ecx */ esi = ecx;
  /* 4121e8 call 0x410870 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(278)) { c->esp -= 4; ST32(c->esp, 0x4121edu); fi_410870(c); RC_CHECKRET(0x4121edu, 0x410870u, 0x4121edu); } else rc_native(c, 0x410870u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4121ed mov dword ptr [esi], 0x87188c */ ST32((uint32_t)(esi), 0x87188cu);
  /* 4121f3 mov eax, esi */ eax = esi;
  /* 4121f5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4121f6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x4121e0u); RC_RETCHK(ebp, 0x4121e0u); RC_RETCHK(esi, 0x4121e0u); RC_RETCHK(edi, 0x4121e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_412200(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(376);
  /* 412200 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 412204 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 412205 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 412206 mov esi, ecx */ esi = ecx;
  /* 412208 call 0x410890 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(279)) { c->esp -= 4; ST32(c->esp, 0x41220du); fi_410890(c); RC_CHECKRET(0x41220du, 0x410890u, 0x41220du); } else rc_native(c, 0x410890u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 41220d mov dword ptr [esi], 0x8718c4 */ ST32((uint32_t)(esi), 0x8718c4u);
  /* 412213 mov eax, esi */ eax = esi;
  /* 412215 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 412216 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x412200u); RC_RETCHK(ebp, 0x412200u); RC_RETCHK(esi, 0x412200u); RC_RETCHK(edi, 0x412200u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_412220(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(377);
  /* 412220 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 412224 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 412225 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 412226 mov esi, ecx */ esi = ecx;
  /* 412228 call 0x4108b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(280)) { c->esp -= 4; ST32(c->esp, 0x41222du); fi_4108b0(c); RC_CHECKRET(0x41222du, 0x4108b0u, 0x41222du); } else rc_native(c, 0x4108b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 41222d mov dword ptr [esi], 0x8718e0 */ ST32((uint32_t)(esi), 0x8718e0u);
  /* 412233 mov eax, esi */ eax = esi;
  /* 412235 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 412236 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x412220u); RC_RETCHK(ebp, 0x412220u); RC_RETCHK(esi, 0x412220u); RC_RETCHK(edi, 0x412220u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_412240(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(378);
  /* 412240 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 412244 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 412245 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 412246 mov esi, ecx */ esi = ecx;
  /* 412248 call 0x4108d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(281)) { c->esp -= 4; ST32(c->esp, 0x41224du); fi_4108d0(c); RC_CHECKRET(0x41224du, 0x4108d0u, 0x41224du); } else rc_native(c, 0x4108d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 41224d mov dword ptr [esi], 0x8718fc */ ST32((uint32_t)(esi), 0x8718fcu);
  /* 412253 mov eax, esi */ eax = esi;
  /* 412255 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 412256 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x412240u); RC_RETCHK(ebp, 0x412240u); RC_RETCHK(esi, 0x412240u); RC_RETCHK(edi, 0x412240u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_412260(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(379);
  /* 412260 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 412264 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 412265 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 412266 mov esi, ecx */ esi = ecx;
  /* 412268 call 0x4108f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(282)) { c->esp -= 4; ST32(c->esp, 0x41226du); fi_4108f0(c); RC_CHECKRET(0x41226du, 0x4108f0u, 0x41226du); } else rc_native(c, 0x4108f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 41226d mov dword ptr [esi], 0x871918 */ ST32((uint32_t)(esi), 0x871918u);
  /* 412273 mov eax, esi */ eax = esi;
  /* 412275 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 412276 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x412260u); RC_RETCHK(ebp, 0x412260u); RC_RETCHK(esi, 0x412260u); RC_RETCHK(edi, 0x412260u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_412280(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(380);
  /* 412280 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 412281 mov esi, ecx */ esi = ecx;
  /* 412283 mov eax, dword ptr [esi + 0x20] */ eax = LD32((uint32_t)(esi + 0x20u));
  /* 412286 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 412288 mov dword ptr [esi], 0x870f10 */ ST32((uint32_t)(esi), 0x870f10u);
  /* 41228e je 0x412299 */ if (zf) { goto L_412299; }
  /* 412290 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 412291 call 0x773380 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23586)) { c->esp -= 4; ST32(c->esp, 0x412296u); f_773380(c); RC_CHECKRET(0x412296u, 0x773380u, 0x412296u); } else rc_native(c, 0x773380u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 412296 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_412299:
  /* 412299 mov eax, dword ptr [esi + 0x28] */ eax = LD32((uint32_t)(esi + 0x28u));
  /* 41229c test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 41229e je 0x4122a9 */ if (zf) { goto L_4122a9; }
  /* 4122a0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4122a1 call 0x773380 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23586)) { c->esp -= 4; ST32(c->esp, 0x4122a6u); f_773380(c); RC_CHECKRET(0x4122a6u, 0x773380u, 0x4122a6u); } else rc_native(c, 0x773380u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4122a6 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_4122a9:
  /* 4122a9 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4122ae je 0x4122b9 */ if (zf) { goto L_4122b9; }
  /* 4122b0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4122b1 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x4122b6u); f_82207c(c); RC_CHECKRET(0x4122b6u, 0x82207cu, 0x4122b6u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_4122b6;
L_4122b9:
  /* 4122b9 mov eax, esi */ eax = esi;
  /* 4122bb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4122bc ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x412280u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_4122b6:
  /* 4122b6 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_4122b9;
}

void f_4122c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(381);
  /* 4122c0 test byte ptr [esp + 4], 1 */ { uint32_t A = (uint32_t)(esp + 0x4u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4122c5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4122c6 mov esi, ecx */ esi = ecx;
  /* 4122c8 mov dword ptr [esi], 0x871834 */ ST32((uint32_t)(esi), 0x871834u);
  /* 4122ce je 0x4122d9 */ if (zf) { goto L_4122d9; }
  /* 4122d0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4122d1 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x4122d6u); f_82207c(c); RC_CHECKRET(0x4122d6u, 0x82207cu, 0x4122d6u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 4122d6 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_4122d9:
  /* 4122d9 mov eax, esi */ eax = esi;
  /* 4122db pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4122dc ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x4122c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4122e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(382);
  /* 4122e0 test byte ptr [esp + 4], 1 */ { uint32_t A = (uint32_t)(esp + 0x4u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4122e5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4122e6 mov esi, ecx */ esi = ecx;
  /* 4122e8 mov dword ptr [esi], 0x871860 */ ST32((uint32_t)(esi), 0x871860u);
  /* 4122ee je 0x4122f9 */ if (zf) { goto L_4122f9; }
  /* 4122f0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4122f1 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x4122f6u); f_82207c(c); RC_CHECKRET(0x4122f6u, 0x82207cu, 0x4122f6u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 4122f6 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_4122f9:
  /* 4122f9 mov eax, esi */ eax = esi;
  /* 4122fb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4122fc ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x4122e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_412300(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(383);
  /* 412300 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 412301 mov esi, ecx */ esi = ecx;
  /* 412303 mov eax, dword ptr [esi + 0x20] */ eax = LD32((uint32_t)(esi + 0x20u));
  /* 412306 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 412308 mov dword ptr [esi], 0x871520 */ ST32((uint32_t)(esi), 0x871520u);
  /* 41230e je 0x412319 */ if (zf) { goto L_412319; }
  /* 412310 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 412311 call 0x773380 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23586)) { c->esp -= 4; ST32(c->esp, 0x412316u); f_773380(c); RC_CHECKRET(0x412316u, 0x773380u, 0x412316u); } else rc_native(c, 0x773380u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 412316 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_412319:
  /* 412319 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 41231e je 0x412329 */ if (zf) { goto L_412329; }
  /* 412320 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 412321 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x412326u); f_82207c(c); RC_CHECKRET(0x412326u, 0x82207cu, 0x412326u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_412326;
L_412329:
  /* 412329 mov eax, esi */ eax = esi;
  /* 41232b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 41232c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x412300u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_412326:
  /* 412326 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_412329;
}

void __attribute__((hot)) f_412330(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(384);
  /* 412330 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 412334 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 412335 mov esi, dword ptr [ecx] */ esi = LD32((uint32_t)(ecx));
  /* 412337 mov edx, eax */ edx = eax;
  /* 412339 mov dword ptr [edx], esi */ ST32((uint32_t)(edx), esi);
  /* 41233b mov esi, dword ptr [ecx + 4] */ esi = LD32((uint32_t)(ecx + 0x4u));
  /* 41233e mov dword ptr [edx + 4], esi */ ST32((uint32_t)(edx + 0x4u), esi);
  /* 412341 mov esi, dword ptr [ecx + 8] */ esi = LD32((uint32_t)(ecx + 0x8u));
  /* 412344 mov dword ptr [edx + 8], esi */ ST32((uint32_t)(edx + 0x8u), esi);
  /* 412347 mov ecx, dword ptr [ecx + 0xc] */ ecx = LD32((uint32_t)(ecx + 0xcu));
  /* 41234a mov dword ptr [edx + 0xc], ecx */ ST32((uint32_t)(edx + 0xcu), ecx);
  /* 41234d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 41234e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x412330u); RC_RETCHK(ebp, 0x412330u); RC_RETCHK(esi, 0x412330u); RC_RETCHK(edi, 0x412330u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_412360(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(385);
  /* 412360 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 412364 add ecx, 0x10 */ { uint32_t a = ecx, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 412367 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 412368 mov esi, dword ptr [ecx] */ esi = LD32((uint32_t)(ecx));
  /* 41236a mov edx, eax */ edx = eax;
  /* 41236c mov dword ptr [edx], esi */ ST32((uint32_t)(edx), esi);
  /* 41236e mov esi, dword ptr [ecx + 4] */ esi = LD32((uint32_t)(ecx + 0x4u));
  /* 412371 mov dword ptr [edx + 4], esi */ ST32((uint32_t)(edx + 0x4u), esi);
  /* 412374 mov esi, dword ptr [ecx + 8] */ esi = LD32((uint32_t)(ecx + 0x8u));
  /* 412377 mov dword ptr [edx + 8], esi */ ST32((uint32_t)(edx + 0x8u), esi);
  /* 41237a mov ecx, dword ptr [ecx + 0xc] */ ecx = LD32((uint32_t)(ecx + 0xcu));
  /* 41237d mov dword ptr [edx + 0xc], ecx */ ST32((uint32_t)(edx + 0xcu), ecx);
  /* 412380 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 412381 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x412360u); RC_RETCHK(ebp, 0x412360u); RC_RETCHK(esi, 0x412360u); RC_RETCHK(edi, 0x412360u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void __attribute__((hot)) f_412390(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(386);
  /* 412390 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 412394 add ecx, 0x20 */ { uint32_t a = ecx, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 412397 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 412398 mov esi, dword ptr [ecx] */ esi = LD32((uint32_t)(ecx));
  /* 41239a mov edx, eax */ edx = eax;
  /* 41239c mov dword ptr [edx], esi */ ST32((uint32_t)(edx), esi);
  /* 41239e mov esi, dword ptr [ecx + 4] */ esi = LD32((uint32_t)(ecx + 0x4u));
  /* 4123a1 mov dword ptr [edx + 4], esi */ ST32((uint32_t)(edx + 0x4u), esi);
  /* 4123a4 mov esi, dword ptr [ecx + 8] */ esi = LD32((uint32_t)(ecx + 0x8u));
  /* 4123a7 mov dword ptr [edx + 8], esi */ ST32((uint32_t)(edx + 0x8u), esi);
  /* 4123aa mov ecx, dword ptr [ecx + 0xc] */ ecx = LD32((uint32_t)(ecx + 0xcu));
  /* 4123ad mov dword ptr [edx + 0xc], ecx */ ST32((uint32_t)(edx + 0xcu), ecx);
  /* 4123b0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4123b1 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x412390u); RC_RETCHK(ebp, 0x412390u); RC_RETCHK(esi, 0x412390u); RC_RETCHK(edi, 0x412390u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_4123c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(387);
  /* 4123c0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4123c1 push 0xc */ { uint32_t v = 0xcu; esp -= 4; ST32(esp, v); }
  /* 4123c3 mov esi, ecx */ esi = ecx;
  /* 4123c5 call 0x822046 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26255)) { c->esp -= 4; ST32(c->esp, 0x4123cau); f_822046(c); RC_CHECKRET(0x4123cau, 0x822046u, 0x4123cau); } else rc_native(c, 0x822046u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 4123ca add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4123cd test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4123cf je 0x4123db */ if (zf) { goto L_4123db; }
  /* 4123d1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4123d2 mov ecx, eax */ ecx = eax;
  /* 4123d4 call 0x4121e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(375)) { c->esp -= 4; ST32(c->esp, 0x4123d9u); f_4121e0(c); RC_CHECKRET(0x4123d9u, 0x4121e0u, 0x4123d9u); } else rc_native(c, 0x4121e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4123d9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4123da ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x4123c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_4123db:
  /* 4123db xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4123dd pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4123de ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x4123c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4123e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(388);
  /* 4123e0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4123e1 push 0xc */ { uint32_t v = 0xcu; esp -= 4; ST32(esp, v); }
  /* 4123e3 mov esi, ecx */ esi = ecx;
  /* 4123e5 call 0x822046 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26255)) { c->esp -= 4; ST32(c->esp, 0x4123eau); f_822046(c); RC_CHECKRET(0x4123eau, 0x822046u, 0x4123eau); } else rc_native(c, 0x822046u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 4123ea add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4123ed test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4123ef je 0x4123fb */ if (zf) { goto L_4123fb; }
  /* 4123f1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4123f2 mov ecx, eax */ ecx = eax;
  /* 4123f4 call 0x412200 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(376)) { c->esp -= 4; ST32(c->esp, 0x4123f9u); f_412200(c); RC_CHECKRET(0x4123f9u, 0x412200u, 0x4123f9u); } else rc_native(c, 0x412200u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4123f9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4123fa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x4123e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_4123fb:
  /* 4123fb xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4123fd pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4123fe ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x4123e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_412400(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(389);
  /* 412400 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 412401 push 0xc */ { uint32_t v = 0xcu; esp -= 4; ST32(esp, v); }
  /* 412403 mov esi, ecx */ esi = ecx;
  /* 412405 call 0x822046 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26255)) { c->esp -= 4; ST32(c->esp, 0x41240au); f_822046(c); RC_CHECKRET(0x41240au, 0x822046u, 0x41240au); } else rc_native(c, 0x822046u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 41240a add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 41240d test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 41240f je 0x41241b */ if (zf) { goto L_41241b; }
  /* 412411 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 412412 mov ecx, eax */ ecx = eax;
  /* 412414 call 0x412220 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(377)) { c->esp -= 4; ST32(c->esp, 0x412419u); f_412220(c); RC_CHECKRET(0x412419u, 0x412220u, 0x412419u); } else rc_native(c, 0x412220u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 412419 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 41241a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x412400u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_41241b:
  /* 41241b xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 41241d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 41241e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x412400u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_412420(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(390);
  /* 412420 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 412421 push 0xc */ { uint32_t v = 0xcu; esp -= 4; ST32(esp, v); }
  /* 412423 mov esi, ecx */ esi = ecx;
  /* 412425 call 0x822046 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26255)) { c->esp -= 4; ST32(c->esp, 0x41242au); f_822046(c); RC_CHECKRET(0x41242au, 0x822046u, 0x41242au); } else rc_native(c, 0x822046u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 41242a add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 41242d test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 41242f je 0x41243b */ if (zf) { goto L_41243b; }
  /* 412431 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 412432 mov ecx, eax */ ecx = eax;
  /* 412434 call 0x412240 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(378)) { c->esp -= 4; ST32(c->esp, 0x412439u); f_412240(c); RC_CHECKRET(0x412439u, 0x412240u, 0x412439u); } else rc_native(c, 0x412240u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 412439 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 41243a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x412420u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_41243b:
  /* 41243b xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 41243d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 41243e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x412420u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_412440(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(391);
  /* 412440 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 412441 push 0xc */ { uint32_t v = 0xcu; esp -= 4; ST32(esp, v); }
  /* 412443 mov esi, ecx */ esi = ecx;
  /* 412445 call 0x822046 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26255)) { c->esp -= 4; ST32(c->esp, 0x41244au); f_822046(c); RC_CHECKRET(0x41244au, 0x822046u, 0x41244au); } else rc_native(c, 0x822046u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 41244a add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 41244d test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 41244f je 0x41245b */ if (zf) { goto L_41245b; }
  /* 412451 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 412452 mov ecx, eax */ ecx = eax;
  /* 412454 call 0x412260 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(379)) { c->esp -= 4; ST32(c->esp, 0x412459u); f_412260(c); RC_CHECKRET(0x412459u, 0x412260u, 0x412459u); } else rc_native(c, 0x412260u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 412459 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 41245a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x412440u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_41245b:
  /* 41245b xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 41245d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 41245e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x412440u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_412460(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(392);
  /* 412460 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 412461 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 412462 mov esi, ecx */ esi = ecx;
  /* 412464 mov dword ptr [esp + 4], 0 */ ST32((uint32_t)(esp + 0x4u), 0x0u);
  /* 41246c mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 41246f test dword ptr [eax + 0x24], 0x40000 */ { uint32_t A = (uint32_t)(eax + 0x24u); uint32_t a = LD32(A), b = 0x40000u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 412476 jne 0x412496 */ if (!zf) { goto L_412496; }
  /* 412478 mov eax, dword ptr [eax + 0x44] */ eax = LD32((uint32_t)(eax + 0x44u));
  /* 41247b mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 41247d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 41247f lea edx, [esp + 8] */ edx = (uint32_t)(esp + 0x8u);
  /* 412483 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 412484 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 412486 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 412488 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 412489 call dword ptr [ecx + 0x2c] */ { uint32_t t = LD32((uint32_t)(ecx + 0x2cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x41248cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 41248c mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 41248f mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 412493 mov dword ptr [eax + 0x3c], ecx */ ST32((uint32_t)(eax + 0x3cu), ecx);
L_412496:
  /* 412496 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 41249a mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 41249e mov dword ptr [eax + 4], esi */ ST32((uint32_t)(eax + 0x4u), esi);
  /* 4124a1 mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 4124a4 mov dword ptr [eax], 0x87188c */ ST32((uint32_t)(eax), 0x87188cu);
  /* 4124aa pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4124ab pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 4124ac ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x412460u); RC_RETCHK(ebp, 0x412460u); RC_RETCHK(esi, 0x412460u); RC_RETCHK(edi, 0x412460u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_4124b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(393);
  /* 4124b0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4124b1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4124b2 mov esi, ecx */ esi = ecx;
  /* 4124b4 mov dword ptr [esp + 4], 0 */ ST32((uint32_t)(esp + 0x4u), 0x0u);
  /* 4124bc mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 4124bf test dword ptr [eax + 0x24], 0x40000 */ { uint32_t A = (uint32_t)(eax + 0x24u); uint32_t a = LD32(A), b = 0x40000u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4124c6 jne 0x4124e6 */ if (!zf) { goto L_4124e6; }
  /* 4124c8 mov eax, dword ptr [eax + 0x44] */ eax = LD32((uint32_t)(eax + 0x44u));
  /* 4124cb mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 4124cd push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4124cf lea edx, [esp + 8] */ edx = (uint32_t)(esp + 0x8u);
  /* 4124d3 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 4124d4 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4124d6 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4124d8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4124d9 call dword ptr [ecx + 0x2c] */ { uint32_t t = LD32((uint32_t)(ecx + 0x2cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4124dcu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4124dc mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 4124df mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 4124e3 mov dword ptr [eax + 0x3c], ecx */ ST32((uint32_t)(eax + 0x3cu), ecx);
L_4124e6:
  /* 4124e6 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 4124ea mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 4124ee mov dword ptr [eax + 4], esi */ ST32((uint32_t)(eax + 0x4u), esi);
  /* 4124f1 mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 4124f4 mov dword ptr [eax], 0x8718c4 */ ST32((uint32_t)(eax), 0x8718c4u);
  /* 4124fa pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4124fb pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 4124fc ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x4124b0u); RC_RETCHK(ebp, 0x4124b0u); RC_RETCHK(esi, 0x4124b0u); RC_RETCHK(edi, 0x4124b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_412500(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(394);
  /* 412500 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 412501 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 412502 mov esi, ecx */ esi = ecx;
  /* 412504 mov dword ptr [esp + 4], 0 */ ST32((uint32_t)(esp + 0x4u), 0x0u);
  /* 41250c mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 41250f test dword ptr [eax + 0x24], 0x40000 */ { uint32_t A = (uint32_t)(eax + 0x24u); uint32_t a = LD32(A), b = 0x40000u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 412516 jne 0x412536 */ if (!zf) { goto L_412536; }
  /* 412518 mov eax, dword ptr [eax + 0x44] */ eax = LD32((uint32_t)(eax + 0x44u));
  /* 41251b mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 41251d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 41251f lea edx, [esp + 8] */ edx = (uint32_t)(esp + 0x8u);
  /* 412523 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 412524 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 412526 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 412528 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 412529 call dword ptr [ecx + 0x2c] */ { uint32_t t = LD32((uint32_t)(ecx + 0x2cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x41252cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 41252c mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 41252f mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 412533 mov dword ptr [eax + 0x3c], ecx */ ST32((uint32_t)(eax + 0x3cu), ecx);
L_412536:
  /* 412536 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 41253a mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 41253e mov dword ptr [eax + 4], esi */ ST32((uint32_t)(eax + 0x4u), esi);
  /* 412541 mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 412544 mov dword ptr [eax], 0x8718e0 */ ST32((uint32_t)(eax), 0x8718e0u);
  /* 41254a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 41254b pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 41254c ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x412500u); RC_RETCHK(ebp, 0x412500u); RC_RETCHK(esi, 0x412500u); RC_RETCHK(edi, 0x412500u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_412550(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(395);
  /* 412550 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 412551 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 412552 mov esi, ecx */ esi = ecx;
  /* 412554 mov dword ptr [esp + 4], 0 */ ST32((uint32_t)(esp + 0x4u), 0x0u);
  /* 41255c mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 41255f test dword ptr [eax + 0x24], 0x40000 */ { uint32_t A = (uint32_t)(eax + 0x24u); uint32_t a = LD32(A), b = 0x40000u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 412566 jne 0x412586 */ if (!zf) { goto L_412586; }
  /* 412568 mov eax, dword ptr [eax + 0x44] */ eax = LD32((uint32_t)(eax + 0x44u));
  /* 41256b mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 41256d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 41256f lea edx, [esp + 8] */ edx = (uint32_t)(esp + 0x8u);
  /* 412573 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 412574 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 412576 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 412578 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 412579 call dword ptr [ecx + 0x2c] */ { uint32_t t = LD32((uint32_t)(ecx + 0x2cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x41257cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 41257c mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 41257f mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 412583 mov dword ptr [eax + 0x3c], ecx */ ST32((uint32_t)(eax + 0x3cu), ecx);
L_412586:
  /* 412586 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 41258a mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 41258e mov dword ptr [eax + 4], esi */ ST32((uint32_t)(eax + 0x4u), esi);
  /* 412591 mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 412594 mov dword ptr [eax], 0x8718fc */ ST32((uint32_t)(eax), 0x8718fcu);
  /* 41259a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 41259b pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 41259c ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x412550u); RC_RETCHK(ebp, 0x412550u); RC_RETCHK(esi, 0x412550u); RC_RETCHK(edi, 0x412550u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void __attribute__((hot)) f_4125a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(396);
  /* 4125a0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4125a1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4125a2 mov esi, ecx */ esi = ecx;
  /* 4125a4 mov dword ptr [esp + 4], 0 */ ST32((uint32_t)(esp + 0x4u), 0x0u);
  /* 4125ac mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 4125af test dword ptr [eax + 0x24], 0x40000 */ { uint32_t A = (uint32_t)(eax + 0x24u); uint32_t a = LD32(A), b = 0x40000u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4125b6 jne 0x4125d6 */ if (!zf) { goto L_4125d6; }
  /* 4125b8 mov eax, dword ptr [eax + 0x44] */ eax = LD32((uint32_t)(eax + 0x44u));
  /* 4125bb mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 4125bd push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4125bf lea edx, [esp + 8] */ edx = (uint32_t)(esp + 0x8u);
  /* 4125c3 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 4125c4 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4125c6 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 4125c8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4125c9 call dword ptr [ecx + 0x2c] */ { uint32_t t = LD32((uint32_t)(ecx + 0x2cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x4125ccu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 4125cc mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 4125cf mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 4125d3 mov dword ptr [eax + 0x3c], ecx */ ST32((uint32_t)(eax + 0x3cu), ecx);
L_4125d6:
  /* 4125d6 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 4125da mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 4125de mov dword ptr [eax + 4], esi */ ST32((uint32_t)(eax + 0x4u), esi);
  /* 4125e1 mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 4125e4 mov dword ptr [eax], 0x871918 */ ST32((uint32_t)(eax), 0x871918u);
  /* 4125ea pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4125eb pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 4125ec ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x4125a0u); RC_RETCHK(ebp, 0x4125a0u); RC_RETCHK(esi, 0x4125a0u); RC_RETCHK(edi, 0x4125a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void __attribute__((hot)) f_4125f0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(397);
  /* 4125f0 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 4125f4 fld dword ptr [ecx + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 4125f7 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4125fa fld dword ptr [ecx + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 4125fd fld dword ptr [ecx] */ s2 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 4125ff fld st(0) */ s3 = (s2);
  /* 412601 fmul st(1) */ s3 = s3 * s2;
  /* 412603 fld st(2) */ s4 = (s1);
  /* 412605 fmul st(3) */ s4 = s4 * s1;
  /* 412607 faddp st(1) */ s3 = s3 + s4; ;
  /* 412609 fld st(3) */ s4 = (s0);
  /* 41260b fmul st(4) */ s4 = s4 * s0;
  /* 41260d faddp st(1) */ s3 = s3 + s4; ;
  /* 41260f fstp st(3) */ s0 = s3; ;
  /* 412611 fstp st(0) */ s2 = s2; ;
  /* 412613 fstp st(0) */ s1 = s1; ;
  /* 412615 fld dword ptr [0x871780] */ s1 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 41261b fld st(1) */ s2 = (s0);
  /* 41261d fucompp  */ FCMP(s2, s1); ; ;
  /* 41261f fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 412621 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 412624 jnp 0x41263a */ if (!pf) { goto L_41263a; }
  /* 412626 fabs  */ s0 = fabs((double)(s0));
  /* 412628 lea eax, [esp + 0x18] */ eax = (uint32_t)(esp + 0x18u);
  /* 41262c fsqrt  */ s0 = rc_fsqrt(s0);
  /* 41262e fdivr dword ptr [0x86f840] */ s0 = (rc_ff)LDF32((uint32_t)(0x86f840u)) / s0;
  /* 412634 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 412638 jmp 0x412641 */ goto L_412641;
L_41263a:
  /* 41263a fstp st(0) */ s0 = s0; ;
  /* 41263c mov eax, 0x86f5c0 */ eax = 0x86f5c0u;
L_412641:
  /* 412641 mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 412643 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 412647 fld dword ptr [esp + 0x18] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 41264b fmul dword ptr [ecx] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(ecx));
  /* 41264d mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 412651 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
  /* 412654 mov edx, dword ptr [esp] */ edx = LD32((uint32_t)(esp));
  /* 412657 fld dword ptr [esp + 0x18] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 41265b fmul dword ptr [ecx + 4] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 41265e fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s0); ;
  /* 412662 fld dword ptr [esp + 0x18] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 412666 fmul dword ptr [ecx + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(ecx + 0x8u));
  /* 412669 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 41266d fld dword ptr [esp + 0x18] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 412671 fmul dword ptr [ecx + 0xc] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(ecx + 0xcu));
  /* 412674 mov ecx, eax */ ecx = eax;
  /* 412676 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 412678 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 41267c mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 41267f fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 412683 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 412687 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 41268a mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 41268e mov dword ptr [ecx + 0xc], edx */ ST32((uint32_t)(ecx + 0xcu), edx);
  /* 412691 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 412694 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4125f0u); RC_RETCHK(ebp, 0x4125f0u); RC_RETCHK(esi, 0x4125f0u); RC_RETCHK(edi, 0x4125f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_4126a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(398);
  /* 4126a0 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4126a3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4126a4 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4126a5 mov edi, dword ptr [esp + 0x1c] */ edi = LD32((uint32_t)(esp + 0x1cu));
  /* 4126a9 mov eax, ecx */ eax = ecx;
  /* 4126ab mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 4126ad mov edx, dword ptr [edi + 4] */ edx = LD32((uint32_t)(edi + 0x4u));
  /* 4126b0 mov esi, dword ptr [edi + 8] */ esi = LD32((uint32_t)(edi + 0x8u));
  /* 4126b3 mov edi, dword ptr [edi + 0xc] */ edi = LD32((uint32_t)(edi + 0xcu));
  /* 4126b6 mov dword ptr [esp + 0x14], edi */ ST32((uint32_t)(esp + 0x14u), edi);
  /* 4126ba mov edi, eax */ edi = eax;
  /* 4126bc mov dword ptr [edi], ecx */ ST32((uint32_t)(edi), ecx);
  /* 4126be mov dword ptr [edi + 4], edx */ ST32((uint32_t)(edi + 0x4u), edx);
  /* 4126c1 mov dword ptr [edi + 8], esi */ ST32((uint32_t)(edi + 0x8u), esi);
  /* 4126c4 mov dword ptr [esp + 0x14], 0x3f800000 */ ST32((uint32_t)(esp + 0x14u), 0x3f800000u);
  /* 4126cc mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 4126d0 mov dword ptr [edi + 0xc], ecx */ ST32((uint32_t)(edi + 0xcu), ecx);
  /* 4126d3 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4126d4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4126d5 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4126d8 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x4126a0u); RC_RETCHK(ebp, 0x4126a0u); RC_RETCHK(esi, 0x4126a0u); RC_RETCHK(edi, 0x4126a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) fo_4126e0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(399);
  /* 4126e0 sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4126e3 mov eax, dword ptr [esp + 0x2c] */ eax = LD32((uint32_t)(esp + 0x2cu));
  /* 4126e7 fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 4126e9 mov eax, dword ptr [esp + 0x28] */ eax = LD32((uint32_t)(esp + 0x28u));
  /* 4126ed fld st(0) */ s1 = (s0);
  /* 4126ef fmul dword ptr [eax] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax));
  /* 4126f1 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s1); ;
  /* 4126f5 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 4126f9 mov dword ptr [esp], ecx */ ST32((uint32_t)(esp), ecx);
  /* 4126fc fld st(0) */ s1 = (s0);
  /* 4126fe fmul dword ptr [eax + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 412701 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s1); ;
  /* 412705 mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 412709 mov dword ptr [esp + 4], edx */ ST32((uint32_t)(esp + 0x4u), edx);
  /* 41270d mov edx, dword ptr [esp + 0x34] */ edx = LD32((uint32_t)(esp + 0x34u));
  /* 412711 fld st(0) */ s1 = (s0);
  /* 412713 fmul dword ptr [eax + 8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 412716 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 412717 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s1); ;
  /* 41271b fmul dword ptr [eax + 0xc] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax + 0xcu));
  /* 41271e mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 412722 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 412726 mov eax, dword ptr [esp + 0x34] */ eax = LD32((uint32_t)(esp + 0x34u));
  /* 41272a fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s0); ;
  /* 41272e mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 412732 mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 412736 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 412737 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 41273b call 0x411a50 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(340)) { c->esp -= 4; ST32(c->esp, 0x412740u); f_411a50(c); RC_CHECKRET(0x412740u, 0x411a50u, 0x412740u); } else rc_native(c, 0x411a50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x41273bu); }
  /* 412740 mov eax, dword ptr [esp + 0x3c] */ eax = LD32((uint32_t)(esp + 0x3cu));
  /* 412744 fld dword ptr [eax + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 412747 mov ecx, dword ptr [esp + 0x38] */ ecx = LD32((uint32_t)(esp + 0x38u));
  /* 41274b fmul dword ptr [ecx] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(ecx));
  /* 41274d fld dword ptr [ecx + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 412750 fmul dword ptr [eax + 8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 412753 fld dword ptr [ecx + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 412756 fmul dword ptr [eax + 8] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 412759 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s2); ;
  /* 41275d fld dword ptr [ecx + 0xc] */ s2 = ((rc_ff)LDF32((uint32_t)(ecx + 0xcu)));
  /* 412760 fmul dword ptr [eax + 8] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 412763 mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
  /* 412767 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s2); ;
  /* 41276b fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 41276d fadd dword ptr [esp] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esp));
  /* 412770 fstp dword ptr [eax] */ STF32((uint32_t)(eax), s1); ;
  /* 412772 fld dword ptr [esp + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 412776 fadd st(1) */ s1 = s1 + s0;
  /* 412778 fstp dword ptr [eax + 4] */ STF32((uint32_t)(eax + 0x4u), s1); ;
  /* 41277b fstp st(0) */ s0 = s0; ;
  /* 41277d fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 412781 fadd dword ptr [esp + 0x18] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 412785 fstp dword ptr [eax + 8] */ STF32((uint32_t)(eax + 0x8u), s0); ;
  /* 412788 fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 41278c fadd dword ptr [esp + 0x1c] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 412790 fstp dword ptr [eax + 0xc] */ STF32((uint32_t)(eax + 0xcu), s0); ;
  /* 412793 add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 412796 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4126e0u); RC_RETCHK(ebp, 0x4126e0u); RC_RETCHK(esi, 0x4126e0u); RC_RETCHK(edi, 0x4126e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void __attribute__((hot)) f_4127a0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(400);
  /* 4127a0 sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4127a3 mov eax, dword ptr [esp + 0x2c] */ eax = LD32((uint32_t)(esp + 0x2cu));
  /* 4127a7 fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 4127a9 mov eax, dword ptr [esp + 0x28] */ eax = LD32((uint32_t)(esp + 0x28u));
  /* 4127ad fld st(0) */ s1 = (s0);
  /* 4127af fmul dword ptr [eax] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax));
  /* 4127b1 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s1); ;
  /* 4127b5 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 4127b9 mov dword ptr [esp], ecx */ ST32((uint32_t)(esp), ecx);
  /* 4127bc fld st(0) */ s1 = (s0);
  /* 4127be fmul dword ptr [eax + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 4127c1 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s1); ;
  /* 4127c5 mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 4127c9 mov dword ptr [esp + 4], edx */ ST32((uint32_t)(esp + 0x4u), edx);
  /* 4127cd mov edx, dword ptr [esp + 0x34] */ edx = LD32((uint32_t)(esp + 0x34u));
  /* 4127d1 fld st(0) */ s1 = (s0);
  /* 4127d3 fmul dword ptr [eax + 8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 4127d6 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 4127d7 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s1); ;
  /* 4127db fmul dword ptr [eax + 0xc] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax + 0xcu));
  /* 4127de mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 4127e2 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 4127e6 mov eax, dword ptr [esp + 0x34] */ eax = LD32((uint32_t)(esp + 0x34u));
  /* 4127ea fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s0); ;
  /* 4127ee mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 4127f2 mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 4127f6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4127f7 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 4127fb call 0x411a50 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(340)) { c->esp -= 4; ST32(c->esp, 0x412800u); f_411a50(c); RC_CHECKRET(0x412800u, 0x411a50u, 0x412800u); } else rc_native(c, 0x411a50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x4127fbu); }
  /* 412800 mov ecx, dword ptr [esp + 0x3c] */ ecx = LD32((uint32_t)(esp + 0x3cu));
  /* 412804 mov edx, dword ptr [esp + 0x38] */ edx = LD32((uint32_t)(esp + 0x38u));
  /* 412808 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 412809 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 41280a lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 41280e call 0x411ac0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(341)) { c->esp -= 4; ST32(c->esp, 0x412813u); f_411ac0(c); RC_CHECKRET(0x412813u, 0x411ac0u, 0x412813u); } else rc_native(c, 0x411ac0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x41280eu); }
  /* 412813 mov eax, dword ptr [esp + 0x44] */ eax = LD32((uint32_t)(esp + 0x44u));
  /* 412817 fld dword ptr [eax + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0xcu)));
  /* 41281a mov ecx, dword ptr [esp + 0x40] */ ecx = LD32((uint32_t)(esp + 0x40u));
  /* 41281e fmul dword ptr [ecx] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(ecx));
  /* 412820 fld dword ptr [ecx + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 412823 fmul dword ptr [eax + 0xc] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax + 0xcu));
  /* 412826 fld dword ptr [ecx + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 412829 fmul dword ptr [eax + 0xc] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(eax + 0xcu));
  /* 41282c fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s2); ;
  /* 412830 fld dword ptr [ecx + 0xc] */ s2 = ((rc_ff)LDF32((uint32_t)(ecx + 0xcu)));
  /* 412833 fmul dword ptr [eax + 0xc] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(eax + 0xcu));
  /* 412836 mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
  /* 41283a fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s2); ;
  /* 41283e fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 412840 fadd dword ptr [esp] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esp));
  /* 412843 fstp dword ptr [eax] */ STF32((uint32_t)(eax), s1); ;
  /* 412845 fld dword ptr [esp + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 412849 fadd st(1) */ s1 = s1 + s0;
  /* 41284b fstp dword ptr [eax + 4] */ STF32((uint32_t)(eax + 0x4u), s1); ;
  /* 41284e fstp st(0) */ s0 = s0; ;
  /* 412850 fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 412854 fadd dword ptr [esp + 0x18] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 412858 fstp dword ptr [eax + 8] */ STF32((uint32_t)(eax + 0x8u), s0); ;
  /* 41285b fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 41285f fadd dword ptr [esp + 0x1c] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 412863 fstp dword ptr [eax + 0xc] */ STF32((uint32_t)(eax + 0xcu), s0); ;
  /* 412866 add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 412869 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_412870(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(401);
  /* 412870 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 412873 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 412877 fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 412879 mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 41287d fmul dword ptr [ecx] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(ecx));
  /* 41287f fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
  /* 412882 mov edx, dword ptr [esp] */ edx = LD32((uint32_t)(esp));
  /* 412885 fld dword ptr [eax + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 412888 fmul dword ptr [ecx + 4] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 41288b fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s0); ;
  /* 41288f fld dword ptr [eax + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 412892 fmul dword ptr [ecx + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(ecx + 0x8u));
  /* 412895 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 412899 fld dword ptr [eax + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0xcu)));
  /* 41289c mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 4128a0 fmul dword ptr [ecx + 0xc] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(ecx + 0xcu));
  /* 4128a3 mov ecx, eax */ ecx = eax;
  /* 4128a5 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 4128a7 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 4128ab mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 4128ae fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 4128b2 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 4128b6 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 4128b9 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 4128bd mov dword ptr [ecx + 0xc], edx */ ST32((uint32_t)(ecx + 0xcu), edx);
  /* 4128c0 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4128c3 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x412870u); RC_RETCHK(ebp, 0x412870u); RC_RETCHK(esi, 0x412870u); RC_RETCHK(edi, 0x412870u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_4128d0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(402);
  /* 4128d0 sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4128d3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4128d4 mov esi, dword ptr [esp + 0x30] */ esi = LD32((uint32_t)(esp + 0x30u));
  /* 4128d8 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 4128da mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 4128dd mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 4128e0 mov esi, dword ptr [esi + 0xc] */ esi = LD32((uint32_t)(esi + 0xcu));
  /* 4128e3 mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 4128e7 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 4128eb mov dword ptr [esp + 0x20], esi */ ST32((uint32_t)(esp + 0x20u), esi);
  /* 4128ef mov dword ptr [esp + 0x20], 0x3f800000 */ ST32((uint32_t)(esp + 0x20u), 0x3f800000u);
  /* 4128f7 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 4128fb mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 4128ff mov eax, dword ptr [esp + 0x2c] */ eax = LD32((uint32_t)(esp + 0x2cu));
  /* 412903 fmul dword ptr [eax] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax));
  /* 412905 mov dword ptr [esp + 8], ecx */ ST32((uint32_t)(esp + 0x8u), ecx);
  /* 412909 mov dword ptr [esp + 0xc], edx */ ST32((uint32_t)(esp + 0xcu), edx);
  /* 41290d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 41290e fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 412912 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 412916 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 41291a fmul dword ptr [eax + 4] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 41291d fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 412921 fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 412925 fmul dword ptr [eax + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 412928 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 41292c fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 412930 fmul dword ptr [eax + 0xc] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax + 0xcu));
  /* 412933 mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
  /* 412937 mov ecx, eax */ ecx = eax;
  /* 412939 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 41293b mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 41293f fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s0); ;
  /* 412943 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 412946 mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 41294a mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 41294d mov edx, dword ptr [esp + 0x1c] */ edx = LD32((uint32_t)(esp + 0x1cu));
  /* 412951 mov dword ptr [ecx + 0xc], edx */ ST32((uint32_t)(ecx + 0xcu), edx);
  /* 412954 add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 412957 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4128d0u); RC_RETCHK(ebp, 0x4128d0u); RC_RETCHK(esi, 0x4128d0u); RC_RETCHK(edi, 0x4128d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_412960(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(403);
  /* 412960 sub esp, 0x80 */ { uint32_t a = esp, b = 0x80u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 412966 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 412967 lea eax, [esp + 0x44] */ eax = (uint32_t)(esp + 0x44u);
  /* 41296b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 41296c lea ecx, [esp + 0x58] */ ecx = (uint32_t)(esp + 0x58u);
  /* 412970 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 412971 mov ecx, dword ptr [esp + 0x94] */ ecx = LD32((uint32_t)(esp + 0x94u));
  /* 412978 lea edx, [esp + 0x6c] */ edx = (uint32_t)(esp + 0x6cu);
  /* 41297c push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 41297d lea eax, [esp + 0x80] */ eax = (uint32_t)(esp + 0x80u);
  /* 412984 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 412985 call 0x4134b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(410)) { c->esp -= 4; ST32(c->esp, 0x41298au); f_4134b0(c); RC_CHECKRET(0x41298au, 0x4134b0u, 0x41298au); } else rc_native(c, 0x4134b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 41298a lea ecx, [esp + 0x44] */ ecx = (uint32_t)(esp + 0x44u);
  /* 41298e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 41298f lea edx, [esp + 0x58] */ edx = (uint32_t)(esp + 0x58u);
  /* 412993 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 412994 lea eax, [esp + 0x6c] */ eax = (uint32_t)(esp + 0x6cu);
  /* 412998 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 412999 lea ecx, [esp + 0x80] */ ecx = (uint32_t)(esp + 0x80u);
  /* 4129a0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4129a1 lea edx, [esp + 0x14] */ edx = (uint32_t)(esp + 0x14u);
  /* 4129a5 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 4129a6 lea eax, [esp + 0x28] */ eax = (uint32_t)(esp + 0x28u);
  /* 4129aa push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4129ab lea ecx, [esp + 0x3c] */ ecx = (uint32_t)(esp + 0x3cu);
  /* 4129af push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4129b0 lea edx, [esp + 0x50] */ edx = (uint32_t)(esp + 0x50u);
  /* 4129b4 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 4129b5 call 0x4013c0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21)) { c->esp -= 4; ST32(c->esp, 0x4129bau); f_4013c0(c); RC_CHECKRET(0x4129bau, 0x4013c0u, 0x4129bau); } else rc_native(c, 0x4013c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 4129ba mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 4129be mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
  /* 4129c2 mov edx, dword ptr [esp + 0x2c] */ edx = LD32((uint32_t)(esp + 0x2cu));
  /* 4129c6 mov esi, dword ptr [esp + 0xa8] */ esi = LD32((uint32_t)(esp + 0xa8u));
  /* 4129cd mov dword ptr [esp + 0x68], ecx */ ST32((uint32_t)(esp + 0x68u), ecx);
  /* 4129d1 mov ecx, dword ptr [esp + 0x34] */ ecx = LD32((uint32_t)(esp + 0x34u));
  /* 4129d5 mov dword ptr [esp + 0x64], eax */ ST32((uint32_t)(esp + 0x64u), eax);
  /* 4129d9 mov eax, dword ptr [esp + 0x30] */ eax = LD32((uint32_t)(esp + 0x30u));
  /* 4129dd mov dword ptr [esp + 0x6c], edx */ ST32((uint32_t)(esp + 0x6cu), edx);
  /* 4129e1 mov edx, dword ptr [esp + 0x38] */ edx = LD32((uint32_t)(esp + 0x38u));
  /* 4129e5 mov dword ptr [esp + 0x24], ecx */ ST32((uint32_t)(esp + 0x24u), ecx);
  /* 4129e9 mov ecx, dword ptr [esp + 0x40] */ ecx = LD32((uint32_t)(esp + 0x40u));
  /* 4129ed mov dword ptr [esp + 0x70], eax */ ST32((uint32_t)(esp + 0x70u), eax);
  /* 4129f1 mov eax, dword ptr [esp + 0x3c] */ eax = LD32((uint32_t)(esp + 0x3cu));
  /* 4129f5 mov dword ptr [esp + 0x28], edx */ ST32((uint32_t)(esp + 0x28u), edx);
  /* 4129f9 mov edx, dword ptr [esp + 0x44] */ edx = LD32((uint32_t)(esp + 0x44u));
  /* 4129fd mov dword ptr [esp + 0x30], ecx */ ST32((uint32_t)(esp + 0x30u), ecx);
  /* 412a01 mov ecx, dword ptr [esp + 0x4c] */ ecx = LD32((uint32_t)(esp + 0x4cu));
  /* 412a05 mov dword ptr [esp + 0x2c], eax */ ST32((uint32_t)(esp + 0x2cu), eax);
  /* 412a09 mov eax, dword ptr [esp + 0x48] */ eax = LD32((uint32_t)(esp + 0x48u));
  /* 412a0d mov dword ptr [esp + 0x34], edx */ ST32((uint32_t)(esp + 0x34u), edx);
  /* 412a11 mov edx, dword ptr [esp + 0x50] */ edx = LD32((uint32_t)(esp + 0x50u));
  /* 412a15 mov dword ptr [esp + 0x3c], ecx */ ST32((uint32_t)(esp + 0x3cu), ecx);
  /* 412a19 mov ecx, dword ptr [esp + 0x58] */ ecx = LD32((uint32_t)(esp + 0x58u));
  /* 412a1d mov dword ptr [esp + 0x38], eax */ ST32((uint32_t)(esp + 0x38u), eax);
  /* 412a21 mov eax, dword ptr [esp + 0x54] */ eax = LD32((uint32_t)(esp + 0x54u));
  /* 412a25 add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 412a28 mov dword ptr [esp + 0x20], edx */ ST32((uint32_t)(esp + 0x20u), edx);
  /* 412a2c mov edx, dword ptr [esp + 0x3c] */ edx = LD32((uint32_t)(esp + 0x3cu));
  /* 412a30 mov dword ptr [esp + 0x28], ecx */ ST32((uint32_t)(esp + 0x28u), ecx);
  /* 412a34 mov dword ptr [esp + 0x24], eax */ ST32((uint32_t)(esp + 0x24u), eax);
  /* 412a38 mov eax, dword ptr [esp + 0x40] */ eax = LD32((uint32_t)(esp + 0x40u));
  /* 412a3c lea ecx, [esp + 0x44] */ ecx = (uint32_t)(esp + 0x44u);
  /* 412a40 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 412a41 mov dword ptr [esp + 0x30], edx */ ST32((uint32_t)(esp + 0x30u), edx);
  /* 412a45 lea edx, [esp + 8] */ edx = (uint32_t)(esp + 0x8u);
  /* 412a49 mov dword ptr [esp + 0x34], eax */ ST32((uint32_t)(esp + 0x34u), eax);
  /* 412a4d push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 412a4e lea eax, [esp + 0x1c] */ eax = (uint32_t)(esp + 0x1cu);
  /* 412a52 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 412a53 lea ecx, [esp + 0x30] */ ecx = (uint32_t)(esp + 0x30u);
  /* 412a57 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 412a58 mov ecx, esi */ ecx = esi;
  /* 412a5a call 0x4118f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(335)) { c->esp -= 4; ST32(c->esp, 0x412a5fu); f_4118f0(c); RC_CHECKRET(0x412a5fu, 0x4118f0u, 0x412a5fu); } else rc_native(c, 0x4118f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 412a5f mov eax, esi */ eax = esi;
  /* 412a61 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 412a62 add esp, 0x80 */ { uint32_t a = esp, b = 0x80u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 412a68 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x412960u); RC_RETCHK(ebp, 0x412960u); RC_RETCHK(esi, 0x412960u); RC_RETCHK(edi, 0x412960u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_412a70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(404);
  /* 412a70 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 412a74 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 412a78 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 412a7c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 412a7e mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 412a81 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x412a70u); RC_RETCHK(ebp, 0x412a70u); RC_RETCHK(esi, 0x412a70u); RC_RETCHK(edi, 0x412a70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_412a90(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(405);
  /* 412a90 mov al, byte ptr [esp + 8] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x8u))) & 0xffu) << 0);
  /* 412a94 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 412a97 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 412a99 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 412a9a push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 412a9b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 412a9c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 412a9d jne 0x412aad */ if (!zf) { goto L_412aad; }
  /* 412a9f mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 412aa3 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 412aa5 jne 0x412d09 */ if (!zf) { goto L_412d09; }
  /* 412aab jmp 0x412ab5 */ goto L_412ab5;
L_412aad:
  /* 412aad mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 412ab1 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 412ab3 jne 0x412b2b */ if (!zf) { goto L_412b2b; }
L_412ab5:
  /* 412ab5 fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 412abb fld dword ptr [esp + 0x38] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 412abf fucompp  */ FCMP(s1, s0); ; ;
  /* 412ac1 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 412ac3 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 412ac6 jnp 0x412d09 */ if (!pf) { goto L_412d09; }
  /* 412acc mov edi, dword ptr [esp + 0x2c] */ edi = LD32((uint32_t)(esp + 0x2cu));
  /* 412ad0 mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 412ad3 mov esi, dword ptr [esp + 0x30] */ esi = LD32((uint32_t)(esp + 0x30u));
  /* 412ad7 cmp esi, dword ptr [eax + 0x38] */ { uint32_t a = esi, b = LD32((uint32_t)(eax + 0x38u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 412ada jae 0x412d09 */ if (!cf) { goto L_412d09; }
L_412ae0:
  /* 412ae0 mov ecx, dword ptr [edi + 4] */ ecx = LD32((uint32_t)(edi + 0x4u));
  /* 412ae3 fld dword ptr [esp + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 412ae7 mov ebx, dword ptr [ecx + 0x3c] */ ebx = LD32((uint32_t)(ecx + 0x3cu));
  /* 412aea mov eax, dword ptr [ecx + 0x4c] */ eax = LD32((uint32_t)(ecx + 0x4cu));
  /* 412aed mov edx, esi */ edx = esi;
  /* 412aef imul edx, edx, 0x3c */ { int64_t p = (int64_t)(int32_t)edx * (int32_t)0x3cu; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 412af2 add eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 412af4 add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 412af6 mov ebx, ecx */ ebx = ecx;
  /* 412af8 mov ecx, dword ptr [ebx + 0x4c] */ ecx = LD32((uint32_t)(ebx + 0x4cu));
  /* 412afb fmul dword ptr [eax + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 412afe mov ebp, dword ptr [ebx + 0x3c] */ ebp = LD32((uint32_t)(ebx + 0x3cu));
  /* 412b01 fld dword ptr [esp + 0x38] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 412b05 add ecx, ebp */ { uint32_t a = ecx, b = ebp, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 412b07 fmul dword ptr [eax + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 412b0a add ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 412b0c fld dword ptr [esp + 0x38] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 412b10 inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 412b11 fmul dword ptr [eax] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(eax));
  /* 412b13 fstp dword ptr [ecx] */ STF32((uint32_t)(ecx), s2); ;
  /* 412b15 fstp dword ptr [ecx + 4] */ STF32((uint32_t)(ecx + 0x4u), s1); ;
  /* 412b18 fstp dword ptr [ecx + 8] */ STF32((uint32_t)(ecx + 0x8u), s0); ;
  /* 412b1b mov ecx, dword ptr [edi + 4] */ ecx = LD32((uint32_t)(edi + 0x4u));
  /* 412b1e cmp esi, dword ptr [ecx + 0x38] */ { uint32_t a = esi, b = LD32((uint32_t)(ecx + 0x38u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 412b21 jb 0x412ae0 */ if (cf) { BARRIER; goto L_412ae0; }
  /* 412b23 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 412b24 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 412b25 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 412b26 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 412b27 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 412b2a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x412a90u); RC_RETCHK(ebp, 0x412a90u); RC_RETCHK(esi, 0x412a90u); RC_RETCHK(edi, 0x412a90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_412b2b:
  /* 412b2b mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 412b2e mov edx, dword ptr [esp + 0x2c] */ edx = LD32((uint32_t)(esp + 0x2cu));
  /* 412b32 mov ecx, dword ptr [esp + 0x30] */ ecx = LD32((uint32_t)(esp + 0x30u));
L_412b36:
  /* 412b36 movzx esi, word ptr [eax] */ esi = (LD16((uint32_t)(eax)) & 0xffffffffu);
  /* 412b39 movzx edi, word ptr [eax + 2] */ edi = (LD16((uint32_t)(eax + 0x2u)) & 0xffffffffu);
  /* 412b3d add eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 412b40 mov dword ptr [esp + 0x18], edi */ ST32((uint32_t)(esp + 0x18u), edi);
  /* 412b44 add eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 412b47 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 412b49 cmp esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 412b4c mov dword ptr [esp + 0x10], esi */ ST32((uint32_t)(esp + 0x10u), esi);
  /* 412b50 jl 0x412c9a */ if ((sf!=of)) { goto L_412c9a; }
  /* 412b56 add esi, -4 */ { uint32_t a = esi, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 412b59 shr esi, 2 */ { uint32_t a = esi, n = 0x2u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; } }
  /* 412b5c inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 412b5d mov dword ptr [esp + 0x24], esi */ ST32((uint32_t)(esp + 0x24u), esi);
  /* 412b61 shl esi, 2 */ { uint32_t a = esi, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; } }
  /* 412b64 mov dword ptr [esp + 0x14], esi */ ST32((uint32_t)(esp + 0x14u), esi);
  /* 412b68 jmp 0x412b70 */ goto L_412b70;
L_412b70:
  /* 412b70 mov edi, dword ptr [edx + 4] */ edi = LD32((uint32_t)(edx + 0x4u));
  /* 412b73 fld dword ptr [esp + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 412b77 fmul dword ptr [eax + 4] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 412b7a mov ebp, dword ptr [edi + 0x3c] */ ebp = LD32((uint32_t)(edi + 0x3cu));
  /* 412b7d mov esi, dword ptr [edi + 0x4c] */ esi = LD32((uint32_t)(edi + 0x4cu));
  /* 412b80 add esi, ebp */ { uint32_t a = esi, b = ebp, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 412b82 mov ebx, ecx */ ebx = ecx;
  /* 412b84 imul ebx, ebx, 0x3c */ { int64_t p = (int64_t)(int32_t)ebx * (int32_t)0x3cu; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 412b87 fadd dword ptr [esi + ebx + 4] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + ebx + 0x4u));
  /* 412b8b fld dword ptr [esp + 0x38] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 412b8f fmul dword ptr [eax + 8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 412b92 fadd dword ptr [esi + ebx + 8] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esi + ebx + 0x8u));
  /* 412b96 fld dword ptr [esp + 0x38] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 412b9a fmul dword ptr [eax] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(eax));
  /* 412b9c add esi, ebx */ { uint32_t a = esi, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 412b9e mov ebp, edi */ ebp = edi;
  /* 412ba0 mov edi, dword ptr [ebp + 0x4c] */ edi = LD32((uint32_t)(ebp + 0x4cu));
  /* 412ba3 fadd dword ptr [esi] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(esi));
  /* 412ba5 add edi, dword ptr [ebp + 0x3c] */ { uint32_t a = edi, b = LD32((uint32_t)(ebp + 0x3cu)), r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 412ba8 fstp dword ptr [edi + ebx] */ STF32((uint32_t)(edi + ebx), s2); ;
  /* 412bab add edi, ebx */ { uint32_t a = edi, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 412bad fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 412baf fstp dword ptr [edi + 4] */ STF32((uint32_t)(edi + 0x4u), s1); ;
  /* 412bb2 inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 412bb3 mov ebx, ecx */ ebx = ecx;
  /* 412bb5 fstp dword ptr [edi + 8] */ STF32((uint32_t)(edi + 0x8u), s0); ;
  /* 412bb8 mov edi, dword ptr [edx + 4] */ edi = LD32((uint32_t)(edx + 0x4u));
  /* 412bbb imul ebx, ebx, 0x3c */ { int64_t p = (int64_t)(int32_t)ebx * (int32_t)0x3cu; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 412bbe fld dword ptr [esp + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 412bc2 fmul dword ptr [eax + 0x10] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax + 0x10u));
  /* 412bc5 mov ebp, dword ptr [edi + 0x3c] */ ebp = LD32((uint32_t)(edi + 0x3cu));
  /* 412bc8 mov esi, dword ptr [edi + 0x4c] */ esi = LD32((uint32_t)(edi + 0x4cu));
  /* 412bcb add esi, ebp */ { uint32_t a = esi, b = ebp, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 412bcd add esi, ebx */ { uint32_t a = esi, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 412bcf mov ebp, edi */ ebp = edi;
  /* 412bd1 mov edi, dword ptr [ebp + 0x4c] */ edi = LD32((uint32_t)(ebp + 0x4cu));
  /* 412bd4 fadd dword ptr [esi + 4] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 412bd7 add edi, dword ptr [ebp + 0x3c] */ { uint32_t a = edi, b = LD32((uint32_t)(ebp + 0x3cu)), r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 412bda fld dword ptr [esp + 0x38] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 412bde fmul dword ptr [eax + 0x14] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax + 0x14u));
  /* 412be1 add edi, ebx */ { uint32_t a = edi, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 412be3 fadd dword ptr [esi + 8] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 412be6 inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 412be7 fld dword ptr [esp + 0x38] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 412beb mov ebx, ecx */ ebx = ecx;
  /* 412bed fmul dword ptr [eax + 0xc] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(eax + 0xcu));
  /* 412bf0 imul ebx, ebx, 0x3c */ { int64_t p = (int64_t)(int32_t)ebx * (int32_t)0x3cu; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 412bf3 fadd dword ptr [esi] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(esi));
  /* 412bf5 fstp dword ptr [edi] */ STF32((uint32_t)(edi), s2); ;
  /* 412bf7 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 412bf9 fstp dword ptr [edi + 4] */ STF32((uint32_t)(edi + 0x4u), s1); ;
  /* 412bfc fstp dword ptr [edi + 8] */ STF32((uint32_t)(edi + 0x8u), s0); ;
  /* 412bff mov edi, dword ptr [edx + 4] */ edi = LD32((uint32_t)(edx + 0x4u));
  /* 412c02 mov ebp, dword ptr [edi + 0x3c] */ ebp = LD32((uint32_t)(edi + 0x3cu));
  /* 412c05 fld dword ptr [esp + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 412c09 fmul dword ptr [eax + 0x1c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax + 0x1cu));
  /* 412c0c mov esi, dword ptr [edi + 0x4c] */ esi = LD32((uint32_t)(edi + 0x4cu));
  /* 412c0f add esi, ebp */ { uint32_t a = esi, b = ebp, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 412c11 add esi, ebx */ { uint32_t a = esi, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 412c13 fadd dword ptr [esi + 4] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 412c16 mov ebp, edi */ ebp = edi;
  /* 412c18 fld dword ptr [esp + 0x38] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 412c1c mov edi, dword ptr [ebp + 0x4c] */ edi = LD32((uint32_t)(ebp + 0x4cu));
  /* 412c1f fmul dword ptr [eax + 0x20] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax + 0x20u));
  /* 412c22 add edi, dword ptr [ebp + 0x3c] */ { uint32_t a = edi, b = LD32((uint32_t)(ebp + 0x3cu)), r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 412c25 add edi, ebx */ { uint32_t a = edi, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 412c27 fadd dword ptr [esi + 8] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 412c2a inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 412c2b fld dword ptr [esp + 0x38] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 412c2f mov ebx, ecx */ ebx = ecx;
  /* 412c31 fmul dword ptr [eax + 0x18] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(eax + 0x18u));
  /* 412c34 imul ebx, ebx, 0x3c */ { int64_t p = (int64_t)(int32_t)ebx * (int32_t)0x3cu; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 412c37 fadd dword ptr [esi] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(esi));
  /* 412c39 fstp dword ptr [edi] */ STF32((uint32_t)(edi), s2); ;
  /* 412c3b fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 412c3d fstp dword ptr [edi + 4] */ STF32((uint32_t)(edi + 0x4u), s1); ;
  /* 412c40 fstp dword ptr [edi + 8] */ STF32((uint32_t)(edi + 0x8u), s0); ;
  /* 412c43 mov edi, dword ptr [edx + 4] */ edi = LD32((uint32_t)(edx + 0x4u));
  /* 412c46 mov esi, dword ptr [edi + 0x4c] */ esi = LD32((uint32_t)(edi + 0x4cu));
  /* 412c49 add esi, dword ptr [edi + 0x3c] */ { uint32_t a = esi, b = LD32((uint32_t)(edi + 0x3cu)), r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 412c4c fld dword ptr [esp + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 412c50 add esi, ebx */ { uint32_t a = esi, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 412c52 fmul dword ptr [eax + 0x28] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax + 0x28u));
  /* 412c55 mov ebp, edi */ ebp = edi;
  /* 412c57 mov edi, dword ptr [ebp + 0x4c] */ edi = LD32((uint32_t)(ebp + 0x4cu));
  /* 412c5a add edi, dword ptr [ebp + 0x3c] */ { uint32_t a = edi, b = LD32((uint32_t)(ebp + 0x3cu)), r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 412c5d fadd dword ptr [esi + 4] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 412c60 add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 412c63 fld dword ptr [esp + 0x38] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 412c67 add edi, ebx */ { uint32_t a = edi, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 412c69 fmul dword ptr [eax - 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax + 0xfffffffcu));
  /* 412c6c inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 412c6d fadd dword ptr [esi + 8] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 412c70 fld dword ptr [esp + 0x38] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 412c74 fmul dword ptr [eax - 0xc] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(eax + 0xfffffff4u));
  /* 412c77 fadd dword ptr [esi] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(esi));
  /* 412c79 mov esi, dword ptr [esp + 0x24] */ esi = LD32((uint32_t)(esp + 0x24u));
  /* 412c7d dec esi */ { uint32_t a = esi, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 412c7e mov dword ptr [esp + 0x24], esi */ ST32((uint32_t)(esp + 0x24u), esi);
  /* 412c82 fstp dword ptr [edi] */ STF32((uint32_t)(edi), s2); ;
  /* 412c84 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 412c86 fstp dword ptr [edi + 4] */ STF32((uint32_t)(edi + 0x4u), s1); ;
  /* 412c89 fstp dword ptr [edi + 8] */ STF32((uint32_t)(edi + 0x8u), s0); ;
  /* 412c8c jne 0x412b70 */ if (!zf) { BARRIER; goto L_412b70; }
  /* 412c92 mov esi, dword ptr [esp + 0x10] */ esi = LD32((uint32_t)(esp + 0x10u));
  /* 412c96 mov edi, dword ptr [esp + 0x14] */ edi = LD32((uint32_t)(esp + 0x14u));
L_412c9a:
  /* 412c9a cmp edi, esi */ { uint32_t a = edi, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 412c9c jae 0x412cf6 */ if (!cf) { goto L_412cf6; }
  /* 412c9e sub esi, edi */ { uint32_t a = esi, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 412ca0 mov dword ptr [esp + 0x24], esi */ ST32((uint32_t)(esp + 0x24u), esi);
L_412ca4:
  /* 412ca4 mov edi, dword ptr [edx + 4] */ edi = LD32((uint32_t)(edx + 0x4u));
  /* 412ca7 fld dword ptr [esp + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 412cab fmul dword ptr [eax + 4] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 412cae mov ebp, dword ptr [edi + 0x3c] */ ebp = LD32((uint32_t)(edi + 0x3cu));
  /* 412cb1 mov esi, dword ptr [edi + 0x4c] */ esi = LD32((uint32_t)(edi + 0x4cu));
  /* 412cb4 mov ebx, ecx */ ebx = ecx;
  /* 412cb6 imul ebx, ebx, 0x3c */ { int64_t p = (int64_t)(int32_t)ebx * (int32_t)0x3cu; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 412cb9 add esi, ebp */ { uint32_t a = esi, b = ebp, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 412cbb add esi, ebx */ { uint32_t a = esi, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 412cbd mov ebp, edi */ ebp = edi;
  /* 412cbf mov edi, dword ptr [ebp + 0x4c] */ edi = LD32((uint32_t)(ebp + 0x4cu));
  /* 412cc2 fadd dword ptr [esi + 4] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 412cc5 add edi, dword ptr [ebp + 0x3c] */ { uint32_t a = edi, b = LD32((uint32_t)(ebp + 0x3cu)), r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 412cc8 fld dword ptr [esp + 0x38] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 412ccc add eax, 0xc */ { uint32_t a = eax, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 412ccf fmul dword ptr [eax - 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax + 0xfffffffcu));
  /* 412cd2 add edi, ebx */ { uint32_t a = edi, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 412cd4 inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 412cd5 fadd dword ptr [esi + 8] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 412cd8 fld dword ptr [esp + 0x38] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 412cdc fmul dword ptr [eax - 0xc] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(eax + 0xfffffff4u));
  /* 412cdf fadd dword ptr [esi] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(esi));
  /* 412ce1 mov esi, dword ptr [esp + 0x24] */ esi = LD32((uint32_t)(esp + 0x24u));
  /* 412ce5 dec esi */ { uint32_t a = esi, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 412ce6 mov dword ptr [esp + 0x24], esi */ ST32((uint32_t)(esp + 0x24u), esi);
  /* 412cea fstp dword ptr [edi] */ STF32((uint32_t)(edi), s2); ;
  /* 412cec fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 412cee fstp dword ptr [edi + 4] */ STF32((uint32_t)(edi + 0x4u), s1); ;
  /* 412cf1 fstp dword ptr [edi + 8] */ STF32((uint32_t)(edi + 0x8u), s0); ;
  /* 412cf4 jne 0x412ca4 */ if (!zf) { BARRIER; goto L_412ca4; }
L_412cf6:
  /* 412cf6 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 412cf8 je 0x412cfb */ if (zf) { goto L_412cfb; }
  /* 412cfa inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_412cfb:
  /* 412cfb mov esi, dword ptr [esp + 0x18] */ esi = LD32((uint32_t)(esp + 0x18u));
  /* 412cff add ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 412d01 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 412d03 jne 0x412b36 */ if (!zf) { BARRIER; goto L_412b36; }
L_412d09:
  /* 412d09 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 412d0a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 412d0b pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 412d0c pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 412d0d add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 412d10 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x412a90u); RC_RETCHK(ebp, 0x412a90u); RC_RETCHK(esi, 0x412a90u); RC_RETCHK(edi, 0x412a90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_412d20(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(406);
  /* 412d20 mov al, byte ptr [esp + 8] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x8u))) & 0xffu) << 0);
  /* 412d24 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 412d27 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 412d29 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 412d2a push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 412d2b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 412d2c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 412d2d jne 0x412d3d */ if (!zf) { goto L_412d3d; }
  /* 412d2f mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 412d33 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 412d35 jne 0x412fa7 */ if (!zf) { goto L_412fa7; }
  /* 412d3b jmp 0x412d45 */ goto L_412d45;
L_412d3d:
  /* 412d3d mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 412d41 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 412d43 jne 0x412dbd */ if (!zf) { goto L_412dbd; }
L_412d45:
  /* 412d45 fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 412d4b fld dword ptr [esp + 0x38] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 412d4f fucompp  */ FCMP(s1, s0); ; ;
  /* 412d51 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 412d53 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 412d56 jnp 0x412fa7 */ if (!pf) { goto L_412fa7; }
  /* 412d5c mov edi, dword ptr [esp + 0x2c] */ edi = LD32((uint32_t)(esp + 0x2cu));
  /* 412d60 mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 412d63 mov esi, dword ptr [esp + 0x30] */ esi = LD32((uint32_t)(esp + 0x30u));
  /* 412d67 cmp esi, dword ptr [eax + 0x38] */ { uint32_t a = esi, b = LD32((uint32_t)(eax + 0x38u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 412d6a jae 0x412fa7 */ if (!cf) { goto L_412fa7; }
L_412d70:
  /* 412d70 mov ecx, dword ptr [edi + 4] */ ecx = LD32((uint32_t)(edi + 0x4u));
  /* 412d73 fld dword ptr [esp + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 412d77 mov ebx, dword ptr [ecx + 0x3c] */ ebx = LD32((uint32_t)(ecx + 0x3cu));
  /* 412d7a mov eax, dword ptr [ecx + 0x4c] */ eax = LD32((uint32_t)(ecx + 0x4cu));
  /* 412d7d add eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 412d7f lea edx, [esi + esi*2] */ edx = (uint32_t)(esi + esi*2);
  /* 412d82 shl edx, 3 */ { uint32_t a = edx, n = 0x3u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 412d85 fmul dword ptr [eax + edx + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax + edx + 0x8u));
  /* 412d89 add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 412d8b fld dword ptr [esp + 0x38] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 412d8f mov ebx, ecx */ ebx = ecx;
  /* 412d91 fmul dword ptr [eax + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 412d94 mov ecx, dword ptr [ebx + 0x4c] */ ecx = LD32((uint32_t)(ebx + 0x4cu));
  /* 412d97 mov ebp, dword ptr [ebx + 0x3c] */ ebp = LD32((uint32_t)(ebx + 0x3cu));
  /* 412d9a fld dword ptr [esp + 0x38] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 412d9e fmul dword ptr [eax] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(eax));
  /* 412da0 add ecx, ebp */ { uint32_t a = ecx, b = ebp, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 412da2 add ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 412da4 inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 412da5 fstp dword ptr [ecx] */ STF32((uint32_t)(ecx), s2); ;
  /* 412da7 fstp dword ptr [ecx + 4] */ STF32((uint32_t)(ecx + 0x4u), s1); ;
  /* 412daa fstp dword ptr [ecx + 8] */ STF32((uint32_t)(ecx + 0x8u), s0); ;
  /* 412dad mov ecx, dword ptr [edi + 4] */ ecx = LD32((uint32_t)(edi + 0x4u));
  /* 412db0 cmp esi, dword ptr [ecx + 0x38] */ { uint32_t a = esi, b = LD32((uint32_t)(ecx + 0x38u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 412db3 jb 0x412d70 */ if (cf) { BARRIER; goto L_412d70; }
  /* 412db5 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 412db6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 412db7 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 412db8 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 412db9 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 412dbc ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x412d20u); RC_RETCHK(ebp, 0x412d20u); RC_RETCHK(esi, 0x412d20u); RC_RETCHK(edi, 0x412d20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_412dbd:
  /* 412dbd mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 412dc0 mov edx, dword ptr [esp + 0x2c] */ edx = LD32((uint32_t)(esp + 0x2cu));
  /* 412dc4 mov ecx, dword ptr [esp + 0x30] */ ecx = LD32((uint32_t)(esp + 0x30u));
  /* 412dc8 jmp 0x412dd0 */ goto L_412dd0;
L_412dd0:
  /* 412dd0 movzx esi, word ptr [eax] */ esi = (LD16((uint32_t)(eax)) & 0xffffffffu);
  /* 412dd3 movzx edi, word ptr [eax + 2] */ edi = (LD16((uint32_t)(eax + 0x2u)) & 0xffffffffu);
  /* 412dd7 add eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 412dda mov dword ptr [esp + 0x18], edi */ ST32((uint32_t)(esp + 0x18u), edi);
  /* 412dde add eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 412de1 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 412de3 cmp esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 412de6 mov dword ptr [esp + 0x10], esi */ ST32((uint32_t)(esp + 0x10u), esi);
  /* 412dea jl 0x412f2e */ if ((sf!=of)) { goto L_412f2e; }
  /* 412df0 add esi, -4 */ { uint32_t a = esi, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 412df3 shr esi, 2 */ { uint32_t a = esi, n = 0x2u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; } }
  /* 412df6 inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 412df7 mov dword ptr [esp + 0x24], esi */ ST32((uint32_t)(esp + 0x24u), esi);
  /* 412dfb shl esi, 2 */ { uint32_t a = esi, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; } }
  /* 412dfe mov dword ptr [esp + 0x14], esi */ ST32((uint32_t)(esp + 0x14u), esi);
L_412e02:
  /* 412e02 mov edi, dword ptr [edx + 4] */ edi = LD32((uint32_t)(edx + 0x4u));
  /* 412e05 fld dword ptr [esp + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 412e09 fmul dword ptr [eax + 4] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 412e0c mov ebp, dword ptr [edi + 0x3c] */ ebp = LD32((uint32_t)(edi + 0x3cu));
  /* 412e0f mov esi, dword ptr [edi + 0x4c] */ esi = LD32((uint32_t)(edi + 0x4cu));
  /* 412e12 add esi, ebp */ { uint32_t a = esi, b = ebp, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 412e14 lea ebx, [ecx + ecx*2] */ ebx = (uint32_t)(ecx + ecx*2);
  /* 412e17 shl ebx, 3 */ { uint32_t a = ebx, n = 0x3u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; } }
  /* 412e1a fadd dword ptr [esi + ebx + 4] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + ebx + 0x4u));
  /* 412e1e add esi, ebx */ { uint32_t a = esi, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 412e20 fld dword ptr [esp + 0x38] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 412e24 mov ebp, edi */ ebp = edi;
  /* 412e26 fmul dword ptr [eax + 8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 412e29 mov edi, dword ptr [ebp + 0x4c] */ edi = LD32((uint32_t)(ebp + 0x4cu));
  /* 412e2c add edi, dword ptr [ebp + 0x3c] */ { uint32_t a = edi, b = LD32((uint32_t)(ebp + 0x3cu)), r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 412e2f fadd dword ptr [esi + 8] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 412e32 add edi, ebx */ { uint32_t a = edi, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 412e34 fld dword ptr [esp + 0x38] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 412e38 inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 412e39 fmul dword ptr [eax] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(eax));
  /* 412e3b lea ebx, [ecx + ecx*2] */ ebx = (uint32_t)(ecx + ecx*2);
  /* 412e3e shl ebx, 3 */ { uint32_t a = ebx, n = 0x3u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; } }
  /* 412e41 fadd dword ptr [esi] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(esi));
  /* 412e43 fstp dword ptr [edi] */ STF32((uint32_t)(edi), s2); ;
  /* 412e45 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 412e47 fstp dword ptr [edi + 4] */ STF32((uint32_t)(edi + 0x4u), s1); ;
  /* 412e4a fstp dword ptr [edi + 8] */ STF32((uint32_t)(edi + 0x8u), s0); ;
  /* 412e4d mov edi, dword ptr [edx + 4] */ edi = LD32((uint32_t)(edx + 0x4u));
  /* 412e50 mov ebp, dword ptr [edi + 0x3c] */ ebp = LD32((uint32_t)(edi + 0x3cu));
  /* 412e53 fld dword ptr [esp + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 412e57 fmul dword ptr [eax + 0x10] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax + 0x10u));
  /* 412e5a mov esi, dword ptr [edi + 0x4c] */ esi = LD32((uint32_t)(edi + 0x4cu));
  /* 412e5d add esi, ebp */ { uint32_t a = esi, b = ebp, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 412e5f add esi, ebx */ { uint32_t a = esi, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 412e61 fadd dword ptr [esi + 4] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 412e64 mov ebp, edi */ ebp = edi;
  /* 412e66 fld dword ptr [esp + 0x38] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 412e6a mov edi, dword ptr [ebp + 0x4c] */ edi = LD32((uint32_t)(ebp + 0x4cu));
  /* 412e6d fmul dword ptr [eax + 0x14] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax + 0x14u));
  /* 412e70 add edi, dword ptr [ebp + 0x3c] */ { uint32_t a = edi, b = LD32((uint32_t)(ebp + 0x3cu)), r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 412e73 add edi, ebx */ { uint32_t a = edi, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 412e75 fadd dword ptr [esi + 8] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 412e78 inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 412e79 fld dword ptr [esp + 0x38] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 412e7d lea ebx, [ecx + ecx*2] */ ebx = (uint32_t)(ecx + ecx*2);
  /* 412e80 fmul dword ptr [eax + 0xc] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(eax + 0xcu));
  /* 412e83 shl ebx, 3 */ { uint32_t a = ebx, n = 0x3u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; } }
  /* 412e86 fadd dword ptr [esi] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(esi));
  /* 412e88 fstp dword ptr [edi] */ STF32((uint32_t)(edi), s2); ;
  /* 412e8a fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 412e8c fstp dword ptr [edi + 4] */ STF32((uint32_t)(edi + 0x4u), s1); ;
  /* 412e8f fstp dword ptr [edi + 8] */ STF32((uint32_t)(edi + 0x8u), s0); ;
  /* 412e92 mov edi, dword ptr [edx + 4] */ edi = LD32((uint32_t)(edx + 0x4u));
  /* 412e95 mov ebp, dword ptr [edi + 0x3c] */ ebp = LD32((uint32_t)(edi + 0x3cu));
  /* 412e98 fld dword ptr [esp + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 412e9c fmul dword ptr [eax + 0x1c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax + 0x1cu));
  /* 412e9f mov esi, dword ptr [edi + 0x4c] */ esi = LD32((uint32_t)(edi + 0x4cu));
  /* 412ea2 add esi, ebp */ { uint32_t a = esi, b = ebp, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 412ea4 add esi, ebx */ { uint32_t a = esi, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 412ea6 fadd dword ptr [esi + 4] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 412ea9 mov ebp, edi */ ebp = edi;
  /* 412eab fld dword ptr [esp + 0x38] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 412eaf mov edi, dword ptr [ebp + 0x4c] */ edi = LD32((uint32_t)(ebp + 0x4cu));
  /* 412eb2 fmul dword ptr [eax + 0x20] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax + 0x20u));
  /* 412eb5 add edi, dword ptr [ebp + 0x3c] */ { uint32_t a = edi, b = LD32((uint32_t)(ebp + 0x3cu)), r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 412eb8 add edi, ebx */ { uint32_t a = edi, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 412eba fadd dword ptr [esi + 8] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 412ebd inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 412ebe fld dword ptr [esp + 0x38] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 412ec2 lea ebx, [ecx + ecx*2] */ ebx = (uint32_t)(ecx + ecx*2);
  /* 412ec5 fmul dword ptr [eax + 0x18] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(eax + 0x18u));
  /* 412ec8 shl ebx, 3 */ { uint32_t a = ebx, n = 0x3u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; } }
  /* 412ecb fadd dword ptr [esi] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(esi));
  /* 412ecd fstp dword ptr [edi] */ STF32((uint32_t)(edi), s2); ;
  /* 412ecf fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 412ed1 fstp dword ptr [edi + 4] */ STF32((uint32_t)(edi + 0x4u), s1); ;
  /* 412ed4 fstp dword ptr [edi + 8] */ STF32((uint32_t)(edi + 0x8u), s0); ;
  /* 412ed7 mov edi, dword ptr [edx + 4] */ edi = LD32((uint32_t)(edx + 0x4u));
  /* 412eda mov esi, dword ptr [edi + 0x4c] */ esi = LD32((uint32_t)(edi + 0x4cu));
  /* 412edd add esi, dword ptr [edi + 0x3c] */ { uint32_t a = esi, b = LD32((uint32_t)(edi + 0x3cu)), r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 412ee0 fld dword ptr [esp + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 412ee4 add esi, ebx */ { uint32_t a = esi, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 412ee6 fmul dword ptr [eax + 0x28] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax + 0x28u));
  /* 412ee9 mov ebp, edi */ ebp = edi;
  /* 412eeb mov edi, dword ptr [ebp + 0x4c] */ edi = LD32((uint32_t)(ebp + 0x4cu));
  /* 412eee add edi, dword ptr [ebp + 0x3c] */ { uint32_t a = edi, b = LD32((uint32_t)(ebp + 0x3cu)), r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 412ef1 fadd dword ptr [esi + 4] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 412ef4 add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 412ef7 fld dword ptr [esp + 0x38] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 412efb add edi, ebx */ { uint32_t a = edi, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 412efd fmul dword ptr [eax - 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax + 0xfffffffcu));
  /* 412f00 inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 412f01 fadd dword ptr [esi + 8] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 412f04 fld dword ptr [esp + 0x38] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 412f08 fmul dword ptr [eax - 0xc] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(eax + 0xfffffff4u));
  /* 412f0b fadd dword ptr [esi] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(esi));
  /* 412f0d mov esi, dword ptr [esp + 0x24] */ esi = LD32((uint32_t)(esp + 0x24u));
  /* 412f11 dec esi */ { uint32_t a = esi, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 412f12 mov dword ptr [esp + 0x24], esi */ ST32((uint32_t)(esp + 0x24u), esi);
  /* 412f16 fstp dword ptr [edi] */ STF32((uint32_t)(edi), s2); ;
  /* 412f18 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 412f1a fstp dword ptr [edi + 4] */ STF32((uint32_t)(edi + 0x4u), s1); ;
  /* 412f1d fstp dword ptr [edi + 8] */ STF32((uint32_t)(edi + 0x8u), s0); ;
  /* 412f20 jne 0x412e02 */ if (!zf) { BARRIER; goto L_412e02; }
  /* 412f26 mov esi, dword ptr [esp + 0x10] */ esi = LD32((uint32_t)(esp + 0x10u));
  /* 412f2a mov edi, dword ptr [esp + 0x14] */ edi = LD32((uint32_t)(esp + 0x14u));
L_412f2e:
  /* 412f2e cmp edi, esi */ { uint32_t a = edi, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 412f30 jae 0x412f94 */ if (!cf) { goto L_412f94; }
  /* 412f32 sub esi, edi */ { uint32_t a = esi, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 412f34 mov dword ptr [esp + 0x24], esi */ ST32((uint32_t)(esp + 0x24u), esi);
  /* 412f38 jmp 0x412f40 */ goto L_412f40;
L_412f40:
  /* 412f40 mov edi, dword ptr [edx + 4] */ edi = LD32((uint32_t)(edx + 0x4u));
  /* 412f43 fld dword ptr [esp + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 412f47 fmul dword ptr [eax + 4] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 412f4a mov ebp, dword ptr [edi + 0x3c] */ ebp = LD32((uint32_t)(edi + 0x3cu));
  /* 412f4d mov esi, dword ptr [edi + 0x4c] */ esi = LD32((uint32_t)(edi + 0x4cu));
  /* 412f50 add esi, ebp */ { uint32_t a = esi, b = ebp, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 412f52 lea ebx, [ecx + ecx*2] */ ebx = (uint32_t)(ecx + ecx*2);
  /* 412f55 shl ebx, 3 */ { uint32_t a = ebx, n = 0x3u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; } }
  /* 412f58 fadd dword ptr [esi + ebx + 4] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + ebx + 0x4u));
  /* 412f5c add esi, ebx */ { uint32_t a = esi, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 412f5e fld dword ptr [esp + 0x38] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 412f62 mov ebp, edi */ ebp = edi;
  /* 412f64 fmul dword ptr [eax + 8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 412f67 mov edi, dword ptr [ebp + 0x4c] */ edi = LD32((uint32_t)(ebp + 0x4cu));
  /* 412f6a add edi, dword ptr [ebp + 0x3c] */ { uint32_t a = edi, b = LD32((uint32_t)(ebp + 0x3cu)), r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 412f6d add eax, 0xc */ { uint32_t a = eax, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 412f70 fadd dword ptr [esi + 8] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 412f73 add edi, ebx */ { uint32_t a = edi, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 412f75 fld dword ptr [esp + 0x38] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 412f79 inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 412f7a fmul dword ptr [eax - 0xc] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(eax + 0xfffffff4u));
  /* 412f7d fadd dword ptr [esi] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(esi));
  /* 412f7f mov esi, dword ptr [esp + 0x24] */ esi = LD32((uint32_t)(esp + 0x24u));
  /* 412f83 dec esi */ { uint32_t a = esi, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 412f84 mov dword ptr [esp + 0x24], esi */ ST32((uint32_t)(esp + 0x24u), esi);
  /* 412f88 fstp dword ptr [edi] */ STF32((uint32_t)(edi), s2); ;
  /* 412f8a fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 412f8c fstp dword ptr [edi + 4] */ STF32((uint32_t)(edi + 0x4u), s1); ;
  /* 412f8f fstp dword ptr [edi + 8] */ STF32((uint32_t)(edi + 0x8u), s0); ;
  /* 412f92 jne 0x412f40 */ if (!zf) { BARRIER; goto L_412f40; }
L_412f94:
  /* 412f94 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 412f96 je 0x412f99 */ if (zf) { goto L_412f99; }
  /* 412f98 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_412f99:
  /* 412f99 mov esi, dword ptr [esp + 0x18] */ esi = LD32((uint32_t)(esp + 0x18u));
  /* 412f9d add ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 412f9f test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 412fa1 jne 0x412dd0 */ if (!zf) { BARRIER; goto L_412dd0; }
L_412fa7:
  /* 412fa7 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 412fa8 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 412fa9 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 412faa pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 412fab add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 412fae ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x412d20u); RC_RETCHK(ebp, 0x412d20u); RC_RETCHK(esi, 0x412d20u); RC_RETCHK(edi, 0x412d20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_412fb0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(407);
  /* 412fb0 mov al, byte ptr [esp + 8] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x8u))) & 0xffu) << 0);
  /* 412fb4 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 412fb7 test al, 0x40 */ { uint32_t a = (eax & 0xffu), b = 0x40u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 412fb9 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 412fba push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 412fbb push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 412fbc push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 412fbd jne 0x412fcd */ if (!zf) { goto L_412fcd; }
  /* 412fbf mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 412fc3 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 412fc5 jne 0x4131db */ if (!zf) { goto L_4131db; }
  /* 412fcb jmp 0x412fd5 */ goto L_412fd5;
L_412fcd:
  /* 412fcd mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 412fd1 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 412fd3 jne 0x413043 */ if (!zf) { goto L_413043; }
L_412fd5:
  /* 412fd5 fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 412fdb fld dword ptr [esp + 0x38] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 412fdf fucompp  */ FCMP(s1, s0); ; ;
  /* 412fe1 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 412fe3 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 412fe6 jnp 0x4131db */ if (!pf) { goto L_4131db; }
  /* 412fec mov edi, dword ptr [esp + 0x2c] */ edi = LD32((uint32_t)(esp + 0x2cu));
  /* 412ff0 mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 412ff3 mov esi, dword ptr [esp + 0x30] */ esi = LD32((uint32_t)(esp + 0x30u));
  /* 412ff7 cmp esi, dword ptr [eax + 0x38] */ { uint32_t a = esi, b = LD32((uint32_t)(eax + 0x38u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 412ffa jae 0x4131db */ if (!cf) { goto L_4131db; }
L_413000:
  /* 413000 mov ecx, dword ptr [edi + 4] */ ecx = LD32((uint32_t)(edi + 0x4u));
  /* 413003 fld dword ptr [esp + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 413007 mov ebx, dword ptr [ecx + 0x3c] */ ebx = LD32((uint32_t)(ecx + 0x3cu));
  /* 41300a mov eax, dword ptr [ecx + 0x4c] */ eax = LD32((uint32_t)(ecx + 0x4cu));
  /* 41300d add eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 41300f lea edx, [esi + esi*2] */ edx = (uint32_t)(esi + esi*2);
  /* 413012 shl edx, 3 */ { uint32_t a = edx, n = 0x3u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 413015 fmul dword ptr [eax + edx + 0x10] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax + edx + 0x10u));
  /* 413019 add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 41301b fld dword ptr [esp + 0x38] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 41301f mov ebx, ecx */ ebx = ecx;
  /* 413021 mov ecx, dword ptr [ebx + 0x4c] */ ecx = LD32((uint32_t)(ebx + 0x4cu));
  /* 413024 fmul dword ptr [eax + 0xc] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax + 0xcu));
  /* 413027 add ecx, dword ptr [ebx + 0x3c] */ { uint32_t a = ecx, b = LD32((uint32_t)(ebx + 0x3cu)), r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 41302a add ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 41302c fstp dword ptr [ecx + 0xc] */ STF32((uint32_t)(ecx + 0xcu), s1); ;
  /* 41302f inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 413030 fstp dword ptr [ecx + 0x10] */ STF32((uint32_t)(ecx + 0x10u), s0); ;
  /* 413033 mov ecx, dword ptr [edi + 4] */ ecx = LD32((uint32_t)(edi + 0x4u));
  /* 413036 cmp esi, dword ptr [ecx + 0x38] */ { uint32_t a = esi, b = LD32((uint32_t)(ecx + 0x38u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 413039 jb 0x413000 */ if (cf) { BARRIER; goto L_413000; }
  /* 41303b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 41303c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 41303d pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 41303e pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 41303f add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 413042 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x412fb0u); RC_RETCHK(ebp, 0x412fb0u); RC_RETCHK(esi, 0x412fb0u); RC_RETCHK(edi, 0x412fb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_413043:
  /* 413043 mov ecx, dword ptr [eax + 0x20] */ ecx = LD32((uint32_t)(eax + 0x20u));
  /* 413046 mov edx, dword ptr [esp + 0x2c] */ edx = LD32((uint32_t)(esp + 0x2cu));
  /* 41304a mov eax, dword ptr [esp + 0x30] */ eax = LD32((uint32_t)(esp + 0x30u));
  /* 41304e mov edi, edi */ edi = edi;
L_413050:
  /* 413050 movzx esi, word ptr [ecx] */ esi = (LD16((uint32_t)(ecx)) & 0xffffffffu);
  /* 413053 movzx edi, word ptr [ecx + 2] */ edi = (LD16((uint32_t)(ecx + 0x2u)) & 0xffffffffu);
  /* 413057 add ecx, 2 */ { uint32_t a = ecx, b = 0x2u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 41305a mov dword ptr [esp + 0x18], edi */ ST32((uint32_t)(esp + 0x18u), edi);
  /* 41305e add ecx, 2 */ { uint32_t a = ecx, b = 0x2u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 413061 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 413063 cmp esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 413066 mov dword ptr [esp + 0x10], esi */ ST32((uint32_t)(esp + 0x10u), esi);
  /* 41306a jl 0x413177 */ if ((sf!=of)) { goto L_413177; }
  /* 413070 add esi, -4 */ { uint32_t a = esi, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 413073 shr esi, 2 */ { uint32_t a = esi, n = 0x2u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; } }
  /* 413076 inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 413077 mov dword ptr [esp + 0x24], esi */ ST32((uint32_t)(esp + 0x24u), esi);
  /* 41307b shl esi, 2 */ { uint32_t a = esi, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; } }
  /* 41307e mov dword ptr [esp + 0x14], esi */ ST32((uint32_t)(esp + 0x14u), esi);
L_413082:
  /* 413082 mov edi, dword ptr [edx + 4] */ edi = LD32((uint32_t)(edx + 0x4u));
  /* 413085 fld dword ptr [esp + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 413089 fmul dword ptr [ecx + 4] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 41308c mov ebp, dword ptr [edi + 0x3c] */ ebp = LD32((uint32_t)(edi + 0x3cu));
  /* 41308f mov esi, dword ptr [edi + 0x4c] */ esi = LD32((uint32_t)(edi + 0x4cu));
  /* 413092 add esi, ebp */ { uint32_t a = esi, b = ebp, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 413094 mov ebp, edi */ ebp = edi;
  /* 413096 mov edi, dword ptr [ebp + 0x4c] */ edi = LD32((uint32_t)(ebp + 0x4cu));
  /* 413099 add edi, dword ptr [ebp + 0x3c] */ { uint32_t a = edi, b = LD32((uint32_t)(ebp + 0x3cu)), r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 41309c lea ebx, [eax + eax*2] */ ebx = (uint32_t)(eax + eax*2);
  /* 41309f shl ebx, 3 */ { uint32_t a = ebx, n = 0x3u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; } }
  /* 4130a2 fadd dword ptr [esi + ebx + 0x10] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + ebx + 0x10u));
  /* 4130a6 add esi, ebx */ { uint32_t a = esi, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4130a8 fld dword ptr [esp + 0x38] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 4130ac add edi, ebx */ { uint32_t a = edi, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4130ae fmul dword ptr [ecx] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(ecx));
  /* 4130b0 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4130b1 lea ebx, [eax + eax*2] */ ebx = (uint32_t)(eax + eax*2);
  /* 4130b4 shl ebx, 3 */ { uint32_t a = ebx, n = 0x3u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; } }
  /* 4130b7 fadd dword ptr [esi + 0xc] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esi + 0xcu));
  /* 4130ba fstp dword ptr [edi + 0xc] */ STF32((uint32_t)(edi + 0xcu), s1); ;
  /* 4130bd fstp dword ptr [edi + 0x10] */ STF32((uint32_t)(edi + 0x10u), s0); ;
  /* 4130c0 mov edi, dword ptr [edx + 4] */ edi = LD32((uint32_t)(edx + 0x4u));
  /* 4130c3 mov ebp, dword ptr [edi + 0x3c] */ ebp = LD32((uint32_t)(edi + 0x3cu));
  /* 4130c6 fld dword ptr [esp + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 4130ca fmul dword ptr [ecx + 0x10] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(ecx + 0x10u));
  /* 4130cd mov esi, dword ptr [edi + 0x4c] */ esi = LD32((uint32_t)(edi + 0x4cu));
  /* 4130d0 add esi, ebp */ { uint32_t a = esi, b = ebp, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4130d2 add esi, ebx */ { uint32_t a = esi, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4130d4 fadd dword ptr [esi + 0x10] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x10u));
  /* 4130d7 mov ebp, edi */ ebp = edi;
  /* 4130d9 mov edi, dword ptr [ebp + 0x4c] */ edi = LD32((uint32_t)(ebp + 0x4cu));
  /* 4130dc fld dword ptr [esp + 0x38] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 4130e0 add edi, dword ptr [ebp + 0x3c] */ { uint32_t a = edi, b = LD32((uint32_t)(ebp + 0x3cu)), r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4130e3 fmul dword ptr [ecx + 0xc] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(ecx + 0xcu));
  /* 4130e6 add edi, ebx */ { uint32_t a = edi, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4130e8 fadd dword ptr [esi + 0xc] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esi + 0xcu));
  /* 4130eb inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4130ec lea ebx, [eax + eax*2] */ ebx = (uint32_t)(eax + eax*2);
  /* 4130ef shl ebx, 3 */ { uint32_t a = ebx, n = 0x3u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; } }
  /* 4130f2 fstp dword ptr [edi + 0xc] */ STF32((uint32_t)(edi + 0xcu), s1); ;
  /* 4130f5 fstp dword ptr [edi + 0x10] */ STF32((uint32_t)(edi + 0x10u), s0); ;
  /* 4130f8 mov edi, dword ptr [edx + 4] */ edi = LD32((uint32_t)(edx + 0x4u));
  /* 4130fb mov ebp, dword ptr [edi + 0x3c] */ ebp = LD32((uint32_t)(edi + 0x3cu));
  /* 4130fe fld dword ptr [esp + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 413102 fmul dword ptr [ecx + 0x1c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(ecx + 0x1cu));
  /* 413105 mov esi, dword ptr [edi + 0x4c] */ esi = LD32((uint32_t)(edi + 0x4cu));
  /* 413108 add esi, ebp */ { uint32_t a = esi, b = ebp, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 41310a add esi, ebx */ { uint32_t a = esi, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 41310c fadd dword ptr [esi + 0x10] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x10u));
  /* 41310f mov ebp, edi */ ebp = edi;
  /* 413111 mov edi, dword ptr [ebp + 0x4c] */ edi = LD32((uint32_t)(ebp + 0x4cu));
  /* 413114 fld dword ptr [esp + 0x38] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 413118 fmul dword ptr [ecx + 0x18] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(ecx + 0x18u));
  /* 41311b add edi, dword ptr [ebp + 0x3c] */ { uint32_t a = edi, b = LD32((uint32_t)(ebp + 0x3cu)), r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 41311e add edi, ebx */ { uint32_t a = edi, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 413120 fadd dword ptr [esi + 0xc] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esi + 0xcu));
  /* 413123 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 413124 lea ebx, [eax + eax*2] */ ebx = (uint32_t)(eax + eax*2);
  /* 413127 shl ebx, 3 */ { uint32_t a = ebx, n = 0x3u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; } }
  /* 41312a fstp dword ptr [edi + 0xc] */ STF32((uint32_t)(edi + 0xcu), s1); ;
  /* 41312d fstp dword ptr [edi + 0x10] */ STF32((uint32_t)(edi + 0x10u), s0); ;
  /* 413130 mov edi, dword ptr [edx + 4] */ edi = LD32((uint32_t)(edx + 0x4u));
  /* 413133 mov ebp, dword ptr [edi + 0x3c] */ ebp = LD32((uint32_t)(edi + 0x3cu));
  /* 413136 fld dword ptr [esp + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 41313a mov esi, dword ptr [edi + 0x4c] */ esi = LD32((uint32_t)(edi + 0x4cu));
  /* 41313d fmul dword ptr [ecx + 0x28] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(ecx + 0x28u));
  /* 413140 add esi, ebp */ { uint32_t a = esi, b = ebp, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 413142 add esi, ebx */ { uint32_t a = esi, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 413144 fadd dword ptr [esi + 0x10] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x10u));
  /* 413147 mov ebp, edi */ ebp = edi;
  /* 413149 fld dword ptr [esp + 0x38] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 41314d mov edi, dword ptr [ebp + 0x4c] */ edi = LD32((uint32_t)(ebp + 0x4cu));
  /* 413150 fmul dword ptr [ecx + 0x24] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(ecx + 0x24u));
  /* 413153 add edi, dword ptr [ebp + 0x3c] */ { uint32_t a = edi, b = LD32((uint32_t)(ebp + 0x3cu)), r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 413156 add edi, ebx */ { uint32_t a = edi, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 413158 fadd dword ptr [esi + 0xc] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esi + 0xcu));
  /* 41315b inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 41315c add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 41315f fstp dword ptr [edi + 0xc] */ STF32((uint32_t)(edi + 0xcu), s1); ;
  /* 413162 fstp dword ptr [edi + 0x10] */ STF32((uint32_t)(edi + 0x10u), s0); ;
  /* 413165 dec dword ptr [esp + 0x24] */ { uint32_t A = (uint32_t)(esp + 0x24u); uint32_t a = LD32(A), r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 413169 jne 0x413082 */ if (!zf) { BARRIER; goto L_413082; }
  /* 41316f mov esi, dword ptr [esp + 0x10] */ esi = LD32((uint32_t)(esp + 0x10u));
  /* 413173 mov edi, dword ptr [esp + 0x14] */ edi = LD32((uint32_t)(esp + 0x14u));
L_413177:
  /* 413177 cmp edi, esi */ { uint32_t a = edi, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 413179 jae 0x4131c7 */ if (!cf) { goto L_4131c7; }
  /* 41317b sub esi, edi */ { uint32_t a = esi, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 41317d mov dword ptr [esp + 0x24], esi */ ST32((uint32_t)(esp + 0x24u), esi);
L_413181:
  /* 413181 mov edi, dword ptr [edx + 4] */ edi = LD32((uint32_t)(edx + 0x4u));
  /* 413184 fld dword ptr [esp + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 413188 mov ebp, dword ptr [edi + 0x3c] */ ebp = LD32((uint32_t)(edi + 0x3cu));
  /* 41318b fmul dword ptr [ecx + 4] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 41318e mov esi, dword ptr [edi + 0x4c] */ esi = LD32((uint32_t)(edi + 0x4cu));
  /* 413191 add esi, ebp */ { uint32_t a = esi, b = ebp, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 413193 lea ebx, [eax + eax*2] */ ebx = (uint32_t)(eax + eax*2);
  /* 413196 shl ebx, 3 */ { uint32_t a = ebx, n = 0x3u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; } }
  /* 413199 fadd dword ptr [esi + ebx + 0x10] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + ebx + 0x10u));
  /* 41319d add esi, ebx */ { uint32_t a = esi, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 41319f fld dword ptr [esp + 0x38] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 4131a3 mov ebp, edi */ ebp = edi;
  /* 4131a5 fmul dword ptr [ecx] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(ecx));
  /* 4131a7 mov edi, dword ptr [ebp + 0x4c] */ edi = LD32((uint32_t)(ebp + 0x4cu));
  /* 4131aa add edi, dword ptr [ebp + 0x3c] */ { uint32_t a = edi, b = LD32((uint32_t)(ebp + 0x3cu)), r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4131ad add ecx, 0xc */ { uint32_t a = ecx, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4131b0 fadd dword ptr [esi + 0xc] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esi + 0xcu));
  /* 4131b3 mov esi, dword ptr [esp + 0x24] */ esi = LD32((uint32_t)(esp + 0x24u));
  /* 4131b7 add edi, ebx */ { uint32_t a = edi, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4131b9 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4131ba fstp dword ptr [edi + 0xc] */ STF32((uint32_t)(edi + 0xcu), s1); ;
  /* 4131bd dec esi */ { uint32_t a = esi, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4131be mov dword ptr [esp + 0x24], esi */ ST32((uint32_t)(esp + 0x24u), esi);
  /* 4131c2 fstp dword ptr [edi + 0x10] */ STF32((uint32_t)(edi + 0x10u), s0); ;
  /* 4131c5 jne 0x413181 */ if (!zf) { BARRIER; goto L_413181; }
L_4131c7:
  /* 4131c7 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4131ca je 0x4131cd */ if (zf) { goto L_4131cd; }
  /* 4131cc inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
L_4131cd:
  /* 4131cd mov esi, dword ptr [esp + 0x18] */ esi = LD32((uint32_t)(esp + 0x18u));
  /* 4131d1 add eax, esi */ { uint32_t a = eax, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4131d3 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4131d5 jne 0x413050 */ if (!zf) { BARRIER; goto L_413050; }
L_4131db:
  /* 4131db pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4131dc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4131dd pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 4131de pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4131df add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4131e2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x412fb0u); RC_RETCHK(ebp, 0x412fb0u); RC_RETCHK(esi, 0x412fb0u); RC_RETCHK(edi, 0x412fb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_4131f0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(408);
  /* 4131f0 mov al, byte ptr [esp + 8] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x8u))) & 0xffu) << 0);
  /* 4131f4 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4131f7 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 4131f9 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4131fa push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4131fb push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4131fc push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4131fd jne 0x41320d */ if (!zf) { goto L_41320d; }
  /* 4131ff mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 413203 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 413205 jne 0x41346a */ if (!zf) { goto L_41346a; }
  /* 41320b jmp 0x413215 */ goto L_413215;
L_41320d:
  /* 41320d mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 413211 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 413213 jne 0x41328c */ if (!zf) { goto L_41328c; }
L_413215:
  /* 413215 fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 41321b fld dword ptr [esp + 0x38] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 41321f fucompp  */ FCMP(s1, s0); ; ;
  /* 413221 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 413223 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 413226 jnp 0x41346a */ if (!pf) { goto L_41346a; }
  /* 41322c mov edi, dword ptr [esp + 0x2c] */ edi = LD32((uint32_t)(esp + 0x2cu));
  /* 413230 mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 413233 mov esi, dword ptr [esp + 0x30] */ esi = LD32((uint32_t)(esp + 0x30u));
  /* 413237 cmp esi, dword ptr [eax + 0x38] */ { uint32_t a = esi, b = LD32((uint32_t)(eax + 0x38u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 41323a jae 0x41346a */ if (!cf) { goto L_41346a; }
L_413240:
  /* 413240 mov ecx, dword ptr [edi + 4] */ ecx = LD32((uint32_t)(edi + 0x4u));
  /* 413243 fld dword ptr [esp + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 413247 mov ebx, dword ptr [ecx + 0x3c] */ ebx = LD32((uint32_t)(ecx + 0x3cu));
  /* 41324a mov eax, dword ptr [ecx + 0x4c] */ eax = LD32((uint32_t)(ecx + 0x4cu));
  /* 41324d add eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 41324f mov edx, esi */ edx = esi;
  /* 413251 shl edx, 5 */ { uint32_t a = edx, n = 0x5u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 413254 fmul dword ptr [eax + edx + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax + edx + 0x8u));
  /* 413258 add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 41325a fld dword ptr [esp + 0x38] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 41325e mov ebx, ecx */ ebx = ecx;
  /* 413260 fmul dword ptr [eax + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 413263 mov ecx, dword ptr [ebx + 0x4c] */ ecx = LD32((uint32_t)(ebx + 0x4cu));
  /* 413266 mov ebp, dword ptr [ebx + 0x3c] */ ebp = LD32((uint32_t)(ebx + 0x3cu));
  /* 413269 fld dword ptr [esp + 0x38] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 41326d fmul dword ptr [eax] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(eax));
  /* 41326f add ecx, ebp */ { uint32_t a = ecx, b = ebp, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 413271 add ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 413273 inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 413274 fstp dword ptr [ecx] */ STF32((uint32_t)(ecx), s2); ;
  /* 413276 fstp dword ptr [ecx + 4] */ STF32((uint32_t)(ecx + 0x4u), s1); ;
  /* 413279 fstp dword ptr [ecx + 8] */ STF32((uint32_t)(ecx + 0x8u), s0); ;
  /* 41327c mov ecx, dword ptr [edi + 4] */ ecx = LD32((uint32_t)(edi + 0x4u));
  /* 41327f cmp esi, dword ptr [ecx + 0x38] */ { uint32_t a = esi, b = LD32((uint32_t)(ecx + 0x38u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 413282 jb 0x413240 */ if (cf) { BARRIER; goto L_413240; }
  /* 413284 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 413285 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 413286 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 413287 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 413288 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 41328b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4131f0u); RC_RETCHK(ebp, 0x4131f0u); RC_RETCHK(esi, 0x4131f0u); RC_RETCHK(edi, 0x4131f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_41328c:
  /* 41328c mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 41328f mov edx, dword ptr [esp + 0x2c] */ edx = LD32((uint32_t)(esp + 0x2cu));
  /* 413293 mov ecx, dword ptr [esp + 0x30] */ ecx = LD32((uint32_t)(esp + 0x30u));
  /* 413297 jmp 0x4132a0 */ goto L_4132a0;
L_4132a0:
  /* 4132a0 movzx esi, word ptr [eax] */ esi = (LD16((uint32_t)(eax)) & 0xffffffffu);
  /* 4132a3 movzx edi, word ptr [eax + 2] */ edi = (LD16((uint32_t)(eax + 0x2u)) & 0xffffffffu);
  /* 4132a7 add eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4132aa mov dword ptr [esp + 0x18], edi */ ST32((uint32_t)(esp + 0x18u), edi);
  /* 4132ae add eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4132b1 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4132b3 cmp esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4132b6 mov dword ptr [esp + 0x10], esi */ ST32((uint32_t)(esp + 0x10u), esi);
  /* 4132ba jl 0x4133fa */ if ((sf!=of)) { goto L_4133fa; }
  /* 4132c0 add esi, -4 */ { uint32_t a = esi, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4132c3 shr esi, 2 */ { uint32_t a = esi, n = 0x2u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; } }
  /* 4132c6 inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4132c7 mov dword ptr [esp + 0x24], esi */ ST32((uint32_t)(esp + 0x24u), esi);
  /* 4132cb shl esi, 2 */ { uint32_t a = esi, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; } }
  /* 4132ce mov dword ptr [esp + 0x14], esi */ ST32((uint32_t)(esp + 0x14u), esi);
L_4132d2:
  /* 4132d2 mov edi, dword ptr [edx + 4] */ edi = LD32((uint32_t)(edx + 0x4u));
  /* 4132d5 fld dword ptr [esp + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 4132d9 fmul dword ptr [eax + 4] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 4132dc mov ebp, dword ptr [edi + 0x3c] */ ebp = LD32((uint32_t)(edi + 0x3cu));
  /* 4132df mov esi, dword ptr [edi + 0x4c] */ esi = LD32((uint32_t)(edi + 0x4cu));
  /* 4132e2 add esi, ebp */ { uint32_t a = esi, b = ebp, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4132e4 mov ebx, ecx */ ebx = ecx;
  /* 4132e6 shl ebx, 5 */ { uint32_t a = ebx, n = 0x5u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; } }
  /* 4132e9 fadd dword ptr [esi + ebx + 4] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + ebx + 0x4u));
  /* 4132ed add esi, ebx */ { uint32_t a = esi, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4132ef fld dword ptr [esp + 0x38] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 4132f3 mov ebp, edi */ ebp = edi;
  /* 4132f5 fmul dword ptr [eax + 8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 4132f8 mov edi, dword ptr [ebp + 0x4c] */ edi = LD32((uint32_t)(ebp + 0x4cu));
  /* 4132fb add edi, dword ptr [ebp + 0x3c] */ { uint32_t a = edi, b = LD32((uint32_t)(ebp + 0x3cu)), r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4132fe fadd dword ptr [esi + 8] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 413301 add edi, ebx */ { uint32_t a = edi, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 413303 fld dword ptr [esp + 0x38] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 413307 inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 413308 fmul dword ptr [eax] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(eax));
  /* 41330a mov ebx, ecx */ ebx = ecx;
  /* 41330c shl ebx, 5 */ { uint32_t a = ebx, n = 0x5u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; } }
  /* 41330f fadd dword ptr [esi] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(esi));
  /* 413311 fstp dword ptr [edi] */ STF32((uint32_t)(edi), s2); ;
  /* 413313 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 413315 fstp dword ptr [edi + 4] */ STF32((uint32_t)(edi + 0x4u), s1); ;
  /* 413318 fstp dword ptr [edi + 8] */ STF32((uint32_t)(edi + 0x8u), s0); ;
  /* 41331b mov edi, dword ptr [edx + 4] */ edi = LD32((uint32_t)(edx + 0x4u));
  /* 41331e mov ebp, dword ptr [edi + 0x3c] */ ebp = LD32((uint32_t)(edi + 0x3cu));
  /* 413321 fld dword ptr [esp + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 413325 fmul dword ptr [eax + 0x10] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax + 0x10u));
  /* 413328 mov esi, dword ptr [edi + 0x4c] */ esi = LD32((uint32_t)(edi + 0x4cu));
  /* 41332b add esi, ebp */ { uint32_t a = esi, b = ebp, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 41332d add esi, ebx */ { uint32_t a = esi, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 41332f fadd dword ptr [esi + 4] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 413332 mov ebp, edi */ ebp = edi;
  /* 413334 fld dword ptr [esp + 0x38] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 413338 mov edi, dword ptr [ebp + 0x4c] */ edi = LD32((uint32_t)(ebp + 0x4cu));
  /* 41333b fmul dword ptr [eax + 0x14] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax + 0x14u));
  /* 41333e add edi, dword ptr [ebp + 0x3c] */ { uint32_t a = edi, b = LD32((uint32_t)(ebp + 0x3cu)), r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 413341 add edi, ebx */ { uint32_t a = edi, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 413343 fadd dword ptr [esi + 8] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 413346 inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 413347 fld dword ptr [esp + 0x38] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 41334b mov ebx, ecx */ ebx = ecx;
  /* 41334d fmul dword ptr [eax + 0xc] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(eax + 0xcu));
  /* 413350 shl ebx, 5 */ { uint32_t a = ebx, n = 0x5u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; } }
  /* 413353 fadd dword ptr [esi] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(esi));
  /* 413355 fstp dword ptr [edi] */ STF32((uint32_t)(edi), s2); ;
  /* 413357 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 413359 fstp dword ptr [edi + 4] */ STF32((uint32_t)(edi + 0x4u), s1); ;
  /* 41335c fstp dword ptr [edi + 8] */ STF32((uint32_t)(edi + 0x8u), s0); ;
  /* 41335f mov edi, dword ptr [edx + 4] */ edi = LD32((uint32_t)(edx + 0x4u));
  /* 413362 mov ebp, dword ptr [edi + 0x3c] */ ebp = LD32((uint32_t)(edi + 0x3cu));
  /* 413365 fld dword ptr [esp + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 413369 fmul dword ptr [eax + 0x1c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax + 0x1cu));
  /* 41336c mov esi, dword ptr [edi + 0x4c] */ esi = LD32((uint32_t)(edi + 0x4cu));
  /* 41336f add esi, ebp */ { uint32_t a = esi, b = ebp, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 413371 add esi, ebx */ { uint32_t a = esi, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 413373 fadd dword ptr [esi + 4] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 413376 mov ebp, edi */ ebp = edi;
  /* 413378 fld dword ptr [esp + 0x38] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 41337c mov edi, dword ptr [ebp + 0x4c] */ edi = LD32((uint32_t)(ebp + 0x4cu));
  /* 41337f fmul dword ptr [eax + 0x20] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax + 0x20u));
  /* 413382 add edi, dword ptr [ebp + 0x3c] */ { uint32_t a = edi, b = LD32((uint32_t)(ebp + 0x3cu)), r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 413385 add edi, ebx */ { uint32_t a = edi, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 413387 fadd dword ptr [esi + 8] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 41338a inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 41338b fld dword ptr [esp + 0x38] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 41338f mov ebx, ecx */ ebx = ecx;
  /* 413391 fmul dword ptr [eax + 0x18] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(eax + 0x18u));
  /* 413394 shl ebx, 5 */ { uint32_t a = ebx, n = 0x5u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; } }
  /* 413397 fadd dword ptr [esi] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(esi));
  /* 413399 fstp dword ptr [edi] */ STF32((uint32_t)(edi), s2); ;
  /* 41339b fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 41339d fstp dword ptr [edi + 4] */ STF32((uint32_t)(edi + 0x4u), s1); ;
  /* 4133a0 fstp dword ptr [edi + 8] */ STF32((uint32_t)(edi + 0x8u), s0); ;
  /* 4133a3 mov edi, dword ptr [edx + 4] */ edi = LD32((uint32_t)(edx + 0x4u));
  /* 4133a6 mov esi, dword ptr [edi + 0x4c] */ esi = LD32((uint32_t)(edi + 0x4cu));
  /* 4133a9 add esi, dword ptr [edi + 0x3c] */ { uint32_t a = esi, b = LD32((uint32_t)(edi + 0x3cu)), r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4133ac fld dword ptr [esp + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 4133b0 add esi, ebx */ { uint32_t a = esi, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4133b2 fmul dword ptr [eax + 0x28] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax + 0x28u));
  /* 4133b5 mov ebp, edi */ ebp = edi;
  /* 4133b7 mov edi, dword ptr [ebp + 0x4c] */ edi = LD32((uint32_t)(ebp + 0x4cu));
  /* 4133ba add edi, dword ptr [ebp + 0x3c] */ { uint32_t a = edi, b = LD32((uint32_t)(ebp + 0x3cu)), r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4133bd fadd dword ptr [esi + 4] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 4133c0 add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4133c3 fld dword ptr [esp + 0x38] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 4133c7 add edi, ebx */ { uint32_t a = edi, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4133c9 fmul dword ptr [eax - 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax + 0xfffffffcu));
  /* 4133cc inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4133cd fadd dword ptr [esi + 8] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 4133d0 fld dword ptr [esp + 0x38] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 4133d4 fmul dword ptr [eax - 0xc] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(eax + 0xfffffff4u));
  /* 4133d7 fadd dword ptr [esi] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(esi));
  /* 4133d9 mov esi, dword ptr [esp + 0x24] */ esi = LD32((uint32_t)(esp + 0x24u));
  /* 4133dd dec esi */ { uint32_t a = esi, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 4133de mov dword ptr [esp + 0x24], esi */ ST32((uint32_t)(esp + 0x24u), esi);
  /* 4133e2 fstp dword ptr [edi] */ STF32((uint32_t)(edi), s2); ;
  /* 4133e4 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 4133e6 fstp dword ptr [edi + 4] */ STF32((uint32_t)(edi + 0x4u), s1); ;
  /* 4133e9 fstp dword ptr [edi + 8] */ STF32((uint32_t)(edi + 0x8u), s0); ;
  /* 4133ec jne 0x4132d2 */ if (!zf) { BARRIER; goto L_4132d2; }
  /* 4133f2 mov esi, dword ptr [esp + 0x10] */ esi = LD32((uint32_t)(esp + 0x10u));
  /* 4133f6 mov edi, dword ptr [esp + 0x14] */ edi = LD32((uint32_t)(esp + 0x14u));
L_4133fa:
  /* 4133fa cmp edi, esi */ { uint32_t a = edi, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4133fc jae 0x413457 */ if (!cf) { goto L_413457; }
  /* 4133fe sub esi, edi */ { uint32_t a = esi, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 413400 mov dword ptr [esp + 0x24], esi */ ST32((uint32_t)(esp + 0x24u), esi);
L_413404:
  /* 413404 mov edi, dword ptr [edx + 4] */ edi = LD32((uint32_t)(edx + 0x4u));
  /* 413407 fld dword ptr [esp + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 41340b fmul dword ptr [eax + 4] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 41340e mov ebp, dword ptr [edi + 0x3c] */ ebp = LD32((uint32_t)(edi + 0x3cu));
  /* 413411 mov esi, dword ptr [edi + 0x4c] */ esi = LD32((uint32_t)(edi + 0x4cu));
  /* 413414 add esi, ebp */ { uint32_t a = esi, b = ebp, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 413416 mov ebx, ecx */ ebx = ecx;
  /* 413418 shl ebx, 5 */ { uint32_t a = ebx, n = 0x5u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; } }
  /* 41341b fadd dword ptr [esi + ebx + 4] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + ebx + 0x4u));
  /* 41341f add esi, ebx */ { uint32_t a = esi, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 413421 fld dword ptr [esp + 0x38] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 413425 mov ebp, edi */ ebp = edi;
  /* 413427 fmul dword ptr [eax + 8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 41342a mov edi, dword ptr [ebp + 0x4c] */ edi = LD32((uint32_t)(ebp + 0x4cu));
  /* 41342d add edi, dword ptr [ebp + 0x3c] */ { uint32_t a = edi, b = LD32((uint32_t)(ebp + 0x3cu)), r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 413430 add eax, 0xc */ { uint32_t a = eax, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 413433 fadd dword ptr [esi + 8] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 413436 add edi, ebx */ { uint32_t a = edi, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 413438 fld dword ptr [esp + 0x38] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 41343c inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 41343d fmul dword ptr [eax - 0xc] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(eax + 0xfffffff4u));
  /* 413440 fadd dword ptr [esi] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(esi));
  /* 413442 mov esi, dword ptr [esp + 0x24] */ esi = LD32((uint32_t)(esp + 0x24u));
  /* 413446 dec esi */ { uint32_t a = esi, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 413447 mov dword ptr [esp + 0x24], esi */ ST32((uint32_t)(esp + 0x24u), esi);
  /* 41344b fstp dword ptr [edi] */ STF32((uint32_t)(edi), s2); ;
  /* 41344d fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 41344f fstp dword ptr [edi + 4] */ STF32((uint32_t)(edi + 0x4u), s1); ;
  /* 413452 fstp dword ptr [edi + 8] */ STF32((uint32_t)(edi + 0x8u), s0); ;
  /* 413455 jne 0x413404 */ if (!zf) { BARRIER; goto L_413404; }
L_413457:
  /* 413457 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 413459 je 0x41345c */ if (zf) { goto L_41345c; }
  /* 41345b inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_41345c:
  /* 41345c mov esi, dword ptr [esp + 0x18] */ esi = LD32((uint32_t)(esp + 0x18u));
  /* 413460 add ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 413462 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 413464 jne 0x4132a0 */ if (!zf) { BARRIER; goto L_4132a0; }
L_41346a:
  /* 41346a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 41346b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 41346c pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 41346d pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 41346e add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 413471 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4131f0u); RC_RETCHK(ebp, 0x4131f0u); RC_RETCHK(esi, 0x4131f0u); RC_RETCHK(edi, 0x4131f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_413480(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(409);
  /* 413480 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 413484 fld dword ptr [eax + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 413487 fld dword ptr [eax + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 41348a fld dword ptr [eax] */ s2 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 41348c mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 413490 fld st(0) */ s3 = (s2);
  /* 413492 fmul st(1) */ s3 = s3 * s2;
  /* 413494 fld st(2) */ s4 = (s1);
  /* 413496 fmul st(3) */ s4 = s4 * s1;
  /* 413498 faddp st(1) */ s3 = s3 + s4; ;
  /* 41349a fld st(3) */ s4 = (s0);
  /* 41349c fmul st(4) */ s4 = s4 * s0;
  /* 41349e faddp st(1) */ s3 = s3 + s4; ;
  /* 4134a0 fsqrt  */ s3 = rc_fsqrt(s3);
  /* 4134a2 fstp st(3) */ s0 = s3; ;
  /* 4134a4 fstp st(0) */ s2 = s2; ;
  /* 4134a6 fstp st(0) */ s1 = s1; ;
  /* 4134a8 fstp dword ptr [eax] */ STF32((uint32_t)(eax), s0); ;
  /* 4134aa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x413480u); RC_RETCHK(edx, 0x413480u); RC_RETCHK(ebx, 0x413480u); RC_RETCHK(ebp, 0x413480u); RC_RETCHK(esi, 0x413480u); RC_RETCHK(edi, 0x413480u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_4134b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(410);
  /* 4134b0 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 4134b4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4134b5 mov eax, ecx */ eax = ecx;
  /* 4134b7 mov esi, dword ptr [eax] */ esi = LD32((uint32_t)(eax));
  /* 4134b9 mov dword ptr [edx], esi */ ST32((uint32_t)(edx), esi);
  /* 4134bb mov esi, dword ptr [eax + 4] */ esi = LD32((uint32_t)(eax + 0x4u));
  /* 4134be mov dword ptr [edx + 4], esi */ ST32((uint32_t)(edx + 0x4u), esi);
  /* 4134c1 mov esi, dword ptr [eax + 8] */ esi = LD32((uint32_t)(eax + 0x8u));
  /* 4134c4 mov dword ptr [edx + 8], esi */ ST32((uint32_t)(edx + 0x8u), esi);
  /* 4134c7 mov eax, dword ptr [eax + 0xc] */ eax = LD32((uint32_t)(eax + 0xcu));
  /* 4134ca mov dword ptr [edx + 0xc], eax */ ST32((uint32_t)(edx + 0xcu), eax);
  /* 4134cd mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 4134d1 lea edx, [ecx + 0x10] */ edx = (uint32_t)(ecx + 0x10u);
  /* 4134d4 mov esi, dword ptr [edx] */ esi = LD32((uint32_t)(edx));
  /* 4134d6 mov dword ptr [eax], esi */ ST32((uint32_t)(eax), esi);
  /* 4134d8 mov esi, dword ptr [edx + 4] */ esi = LD32((uint32_t)(edx + 0x4u));
  /* 4134db mov dword ptr [eax + 4], esi */ ST32((uint32_t)(eax + 0x4u), esi);
  /* 4134de mov esi, dword ptr [edx + 8] */ esi = LD32((uint32_t)(edx + 0x8u));
  /* 4134e1 mov dword ptr [eax + 8], esi */ ST32((uint32_t)(eax + 0x8u), esi);
  /* 4134e4 mov edx, dword ptr [edx + 0xc] */ edx = LD32((uint32_t)(edx + 0xcu));
  /* 4134e7 mov dword ptr [eax + 0xc], edx */ ST32((uint32_t)(eax + 0xcu), edx);
  /* 4134ea mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 4134ee lea eax, [ecx + 0x20] */ eax = (uint32_t)(ecx + 0x20u);
  /* 4134f1 mov esi, dword ptr [eax] */ esi = LD32((uint32_t)(eax));
  /* 4134f3 mov dword ptr [edx], esi */ ST32((uint32_t)(edx), esi);
  /* 4134f5 mov esi, dword ptr [eax + 4] */ esi = LD32((uint32_t)(eax + 0x4u));
  /* 4134f8 mov dword ptr [edx + 4], esi */ ST32((uint32_t)(edx + 0x4u), esi);
  /* 4134fb mov esi, dword ptr [eax + 8] */ esi = LD32((uint32_t)(eax + 0x8u));
  /* 4134fe mov dword ptr [edx + 8], esi */ ST32((uint32_t)(edx + 0x8u), esi);
  /* 413501 mov eax, dword ptr [eax + 0xc] */ eax = LD32((uint32_t)(eax + 0xcu));
  /* 413504 mov dword ptr [edx + 0xc], eax */ ST32((uint32_t)(edx + 0xcu), eax);
  /* 413507 mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 41350b add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 41350e mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 413510 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 413512 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 413515 mov dword ptr [edx + 4], eax */ ST32((uint32_t)(edx + 0x4u), eax);
  /* 413518 mov eax, dword ptr [ecx + 8] */ eax = LD32((uint32_t)(ecx + 0x8u));
  /* 41351b mov dword ptr [edx + 8], eax */ ST32((uint32_t)(edx + 0x8u), eax);
  /* 41351e mov ecx, dword ptr [ecx + 0xc] */ ecx = LD32((uint32_t)(ecx + 0xcu));
  /* 413521 mov dword ptr [edx + 0xc], ecx */ ST32((uint32_t)(edx + 0xcu), ecx);
  /* 413524 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 413525 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x4134b0u); RC_RETCHK(ebp, 0x4134b0u); RC_RETCHK(esi, 0x4134b0u); RC_RETCHK(edi, 0x4134b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void __attribute__((hot)) fo_413530(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(411);
  /* 413530 sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 413533 mov eax, dword ptr [esp + 0x28] */ eax = LD32((uint32_t)(esp + 0x28u));
  /* 413537 fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 413539 mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
  /* 41353d fld st(0) */ s1 = (s0);
  /* 41353f fmul dword ptr [eax] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax));
  /* 413541 fld st(1) */ s2 = (s0);
  /* 413543 fmul dword ptr [eax + 4] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 413546 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s2); ;
  /* 41354a fld st(1) */ s2 = (s0);
  /* 41354c fmul dword ptr [eax + 8] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 41354f fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s2); ;
  /* 413553 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 413555 fmul dword ptr [eax + 0xc] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax + 0xcu));
  /* 413558 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s1); ;
  /* 41355c fadd dword ptr [ecx] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(ecx));
  /* 41355e fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
  /* 413561 mov edx, dword ptr [esp] */ edx = LD32((uint32_t)(esp));
  /* 413564 fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 413568 fadd dword ptr [ecx + 4] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 41356b fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s0); ;
  /* 41356f mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 413573 fld dword ptr [esp + 0x18] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 413577 fadd dword ptr [ecx + 8] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(ecx + 0x8u));
  /* 41357a fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 41357e fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 413582 fadd dword ptr [ecx + 0xc] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(ecx + 0xcu));
  /* 413585 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 413587 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 41358b mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 41358e fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 413592 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 413596 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 413599 mov dword ptr [ecx + 0xc], eax */ ST32((uint32_t)(ecx + 0xcu), eax);
  /* 41359c add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 41359f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x413530u); RC_RETCHK(ebx, 0x413530u); RC_RETCHK(ebp, 0x413530u); RC_RETCHK(esi, 0x413530u); RC_RETCHK(edi, 0x413530u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void __attribute__((hot)) f_4135b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(412);
  /* 4135b0 sub esp, 0x50 */ { uint32_t a = esp, b = 0x50u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4135b3 mov eax, dword ptr [esp + 0x58] */ eax = LD32((uint32_t)(esp + 0x58u));
  /* 4135b7 mov ecx, eax */ ecx = eax;
  /* 4135b9 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4135bb mov dword ptr [esp], edx */ ST32((uint32_t)(esp), edx);
  /* 4135be mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 4135c1 mov dword ptr [esp + 4], edx */ ST32((uint32_t)(esp + 0x4u), edx);
  /* 4135c5 mov edx, dword ptr [ecx + 8] */ edx = LD32((uint32_t)(ecx + 0x8u));
  /* 4135c8 mov ecx, dword ptr [ecx + 0xc] */ ecx = LD32((uint32_t)(ecx + 0xcu));
  /* 4135cb mov dword ptr [esp + 8], edx */ ST32((uint32_t)(esp + 0x8u), edx);
  /* 4135cf mov dword ptr [esp + 0xc], ecx */ ST32((uint32_t)(esp + 0xcu), ecx);
  /* 4135d3 lea edx, [eax + 0x10] */ edx = (uint32_t)(eax + 0x10u);
  /* 4135d6 mov ecx, dword ptr [edx] */ ecx = LD32((uint32_t)(edx));
  /* 4135d8 mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 4135dc mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 4135df mov dword ptr [esp + 0x14], ecx */ ST32((uint32_t)(esp + 0x14u), ecx);
  /* 4135e3 mov ecx, dword ptr [edx + 8] */ ecx = LD32((uint32_t)(edx + 0x8u));
  /* 4135e6 mov edx, dword ptr [edx + 0xc] */ edx = LD32((uint32_t)(edx + 0xcu));
  /* 4135e9 mov dword ptr [esp + 0x18], ecx */ ST32((uint32_t)(esp + 0x18u), ecx);
  /* 4135ed mov dword ptr [esp + 0x1c], edx */ ST32((uint32_t)(esp + 0x1cu), edx);
  /* 4135f1 add eax, 0x20 */ { uint32_t a = eax, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4135f4 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 4135f6 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 4135f9 mov dword ptr [esp + 0x20], ecx */ ST32((uint32_t)(esp + 0x20u), ecx);
  /* 4135fd mov ecx, dword ptr [eax + 8] */ ecx = LD32((uint32_t)(eax + 0x8u));
  /* 413600 mov dword ptr [esp + 0x24], edx */ ST32((uint32_t)(esp + 0x24u), edx);
  /* 413604 mov edx, dword ptr [eax + 0xc] */ edx = LD32((uint32_t)(eax + 0xcu));
  /* 413607 mov eax, dword ptr [esp] */ eax = LD32((uint32_t)(esp));
  /* 41360a mov dword ptr [esp + 0x28], ecx */ ST32((uint32_t)(esp + 0x28u), ecx);
  /* 41360e mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 413612 mov dword ptr [esp + 0x2c], edx */ ST32((uint32_t)(esp + 0x2cu), edx);
  /* 413616 mov edx, dword ptr [esp + 0x20] */ edx = LD32((uint32_t)(esp + 0x20u));
  /* 41361a mov dword ptr [esp + 0x34], ecx */ ST32((uint32_t)(esp + 0x34u), ecx);
  /* 41361e mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 413622 mov dword ptr [esp + 0x38], edx */ ST32((uint32_t)(esp + 0x38u), edx);
  /* 413626 mov edx, dword ptr [esp + 0x24] */ edx = LD32((uint32_t)(esp + 0x24u));
  /* 41362a mov dword ptr [esp + 0x44], ecx */ ST32((uint32_t)(esp + 0x44u), ecx);
  /* 41362e mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 413632 mov dword ptr [esp + 0x48], edx */ ST32((uint32_t)(esp + 0x48u), edx);
  /* 413636 mov edx, dword ptr [esp + 0x28] */ edx = LD32((uint32_t)(esp + 0x28u));
  /* 41363a mov dword ptr [esp + 0x30], eax */ ST32((uint32_t)(esp + 0x30u), eax);
  /* 41363e mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 413642 mov dword ptr [esp + 4], ecx */ ST32((uint32_t)(esp + 0x4u), ecx);
  /* 413646 mov dword ptr [esp + 0x40], eax */ ST32((uint32_t)(esp + 0x40u), eax);
  /* 41364a mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 41364e mov dword ptr [esp + 8], edx */ ST32((uint32_t)(esp + 0x8u), edx);
  /* 413652 mov edx, dword ptr [esp + 0x30] */ edx = LD32((uint32_t)(esp + 0x30u));
  /* 413656 mov dword ptr [esp], eax */ ST32((uint32_t)(esp), eax);
  /* 413659 mov eax, dword ptr [esp + 0x54] */ eax = LD32((uint32_t)(esp + 0x54u));
  /* 41365d mov ecx, eax */ ecx = eax;
  /* 41365f mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 413661 mov edx, dword ptr [esp + 0x34] */ edx = LD32((uint32_t)(esp + 0x34u));
  /* 413665 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 413668 mov edx, dword ptr [esp + 0x38] */ edx = LD32((uint32_t)(esp + 0x38u));
  /* 41366c mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 41366f mov edx, dword ptr [esp + 0x3c] */ edx = LD32((uint32_t)(esp + 0x3cu));
  /* 413673 mov dword ptr [ecx + 0xc], edx */ ST32((uint32_t)(ecx + 0xcu), edx);
  /* 413676 mov edx, dword ptr [esp + 0x40] */ edx = LD32((uint32_t)(esp + 0x40u));
  /* 41367a lea ecx, [eax + 0x10] */ ecx = (uint32_t)(eax + 0x10u);
  /* 41367d mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 41367f mov edx, dword ptr [esp + 0x44] */ edx = LD32((uint32_t)(esp + 0x44u));
  /* 413683 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 413686 mov edx, dword ptr [esp + 0x48] */ edx = LD32((uint32_t)(esp + 0x48u));
  /* 41368a mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 41368d mov edx, dword ptr [esp + 0x4c] */ edx = LD32((uint32_t)(esp + 0x4cu));
  /* 413691 mov dword ptr [ecx + 0xc], edx */ ST32((uint32_t)(ecx + 0xcu), edx);
  /* 413694 mov edx, dword ptr [esp] */ edx = LD32((uint32_t)(esp));
  /* 413697 lea ecx, [eax + 0x20] */ ecx = (uint32_t)(eax + 0x20u);
  /* 41369a mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 41369c mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 4136a0 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 4136a3 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 4136a7 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 4136aa mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 4136ae mov dword ptr [ecx + 0xc], edx */ ST32((uint32_t)(ecx + 0xcu), edx);
  /* 4136b1 add esp, 0x50 */ { uint32_t a = esp, b = 0x50u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4136b4 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4135b0u); RC_RETCHK(ebp, 0x4135b0u); RC_RETCHK(esi, 0x4135b0u); RC_RETCHK(edi, 0x4135b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void __attribute__((hot)) f_4136c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(413);
  /* 4136c0 sub esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4136c3 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4136c4 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 4136c5 mov eax, ecx */ eax = ecx;
  /* 4136c7 mov ecx, dword ptr [esp + 0x3c] */ ecx = LD32((uint32_t)(esp + 0x3cu));
  /* 4136cb push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4136cc mov ebx, ecx */ ebx = ecx;
  /* 4136ce mov edx, dword ptr [ebx] */ edx = LD32((uint32_t)(ebx));
  /* 4136d0 mov esi, dword ptr [ebx + 4] */ esi = LD32((uint32_t)(ebx + 0x4u));
  /* 4136d3 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4136d4 mov edi, dword ptr [ebx + 8] */ edi = LD32((uint32_t)(ebx + 0x8u));
  /* 4136d7 mov ebx, dword ptr [ebx + 0xc] */ ebx = LD32((uint32_t)(ebx + 0xcu));
  /* 4136da mov dword ptr [esp + 0x3c], ebx */ ST32((uint32_t)(esp + 0x3cu), ebx);
  /* 4136de lea ebx, [ecx + 0x10] */ ebx = (uint32_t)(ecx + 0x10u);
  /* 4136e1 mov ebp, ebx */ ebp = ebx;
  /* 4136e3 mov ebx, dword ptr [ebp] */ ebx = LD32((uint32_t)(ebp));
  /* 4136e6 mov dword ptr [esp + 0x10], ebx */ ST32((uint32_t)(esp + 0x10u), ebx);
  /* 4136ea mov ebx, dword ptr [ebp + 4] */ ebx = LD32((uint32_t)(ebp + 0x4u));
  /* 4136ed mov dword ptr [esp + 0x14], ebx */ ST32((uint32_t)(esp + 0x14u), ebx);
  /* 4136f1 mov ebx, dword ptr [ebp + 8] */ ebx = LD32((uint32_t)(ebp + 0x8u));
  /* 4136f4 mov ebp, dword ptr [ebp + 0xc] */ ebp = LD32((uint32_t)(ebp + 0xcu));
  /* 4136f7 mov dword ptr [esp + 0x1c], ebp */ ST32((uint32_t)(esp + 0x1cu), ebp);
  /* 4136fb add ecx, 0x20 */ { uint32_t a = ecx, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 4136fe mov ebp, ecx */ ebp = ecx;
  /* 413700 mov ecx, dword ptr [ebp] */ ecx = LD32((uint32_t)(ebp));
  /* 413703 mov dword ptr [esp + 0x20], ecx */ ST32((uint32_t)(esp + 0x20u), ecx);
  /* 413707 mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 41370a mov dword ptr [esp + 0x24], ecx */ ST32((uint32_t)(esp + 0x24u), ecx);
  /* 41370e mov ecx, dword ptr [ebp + 8] */ ecx = LD32((uint32_t)(ebp + 0x8u));
  /* 413711 mov ebp, dword ptr [ebp + 0xc] */ ebp = LD32((uint32_t)(ebp + 0xcu));
  /* 413714 mov dword ptr [esp + 0x2c], ebp */ ST32((uint32_t)(esp + 0x2cu), ebp);
  /* 413718 mov ebp, eax */ ebp = eax;
  /* 41371a mov dword ptr [ebp], edx */ ST32((uint32_t)(ebp), edx);
  /* 41371d mov edx, dword ptr [esp + 0x3c] */ edx = LD32((uint32_t)(esp + 0x3cu));
  /* 413721 mov dword ptr [ebp + 4], esi */ ST32((uint32_t)(ebp + 0x4u), esi);
  /* 413724 mov esi, dword ptr [esp + 0x10] */ esi = LD32((uint32_t)(esp + 0x10u));
  /* 413728 mov dword ptr [ebp + 8], edi */ ST32((uint32_t)(ebp + 0x8u), edi);
  /* 41372b mov dword ptr [ebp + 0xc], edx */ ST32((uint32_t)(ebp + 0xcu), edx);
  /* 41372e lea edx, [eax + 0x10] */ edx = (uint32_t)(eax + 0x10u);
  /* 413731 mov dword ptr [edx], esi */ ST32((uint32_t)(edx), esi);
  /* 413733 mov esi, dword ptr [esp + 0x14] */ esi = LD32((uint32_t)(esp + 0x14u));
  /* 413737 mov dword ptr [edx + 4], esi */ ST32((uint32_t)(edx + 0x4u), esi);
  /* 41373a mov esi, dword ptr [esp + 0x1c] */ esi = LD32((uint32_t)(esp + 0x1cu));
  /* 41373e mov dword ptr [edx + 8], ebx */ ST32((uint32_t)(edx + 0x8u), ebx);
  /* 413741 mov dword ptr [edx + 0xc], esi */ ST32((uint32_t)(edx + 0xcu), esi);
  /* 413744 mov esi, dword ptr [esp + 0x20] */ esi = LD32((uint32_t)(esp + 0x20u));
  /* 413748 lea edx, [eax + 0x20] */ edx = (uint32_t)(eax + 0x20u);
  /* 41374b mov dword ptr [edx], esi */ ST32((uint32_t)(edx), esi);
  /* 41374d mov esi, dword ptr [esp + 0x24] */ esi = LD32((uint32_t)(esp + 0x24u));
  /* 413751 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 413752 mov dword ptr [edx + 4], esi */ ST32((uint32_t)(edx + 0x4u), esi);
  /* 413755 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 413756 mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 413759 mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 41375d pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 41375e mov dword ptr [edx + 0xc], ecx */ ST32((uint32_t)(edx + 0xcu), ecx);
  /* 413761 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 413762 add esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 413765 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x4136c0u); RC_RETCHK(ebp, 0x4136c0u); RC_RETCHK(esi, 0x4136c0u); RC_RETCHK(edi, 0x4136c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_413770(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(414);
  /* 413770 sub esp, 0x60 */ { uint32_t a = esp, b = 0x60u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 413773 lea eax, [esp + 0x50] */ eax = (uint32_t)(esp + 0x50u);
  /* 413777 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 413778 lea ecx, [esp + 0x44] */ ecx = (uint32_t)(esp + 0x44u);
  /* 41377c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 41377d mov ecx, dword ptr [esp + 0x70] */ ecx = LD32((uint32_t)(esp + 0x70u));
  /* 413781 lea edx, [esp + 0x38] */ edx = (uint32_t)(esp + 0x38u);
  /* 413785 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 413786 lea eax, [esp + 0x2c] */ eax = (uint32_t)(esp + 0x2cu);
  /* 41378a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 41378b call 0x4134b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(410)) { c->esp -= 4; ST32(c->esp, 0x413790u); f_4134b0(c); RC_CHECKRET(0x413790u, 0x4134b0u, 0x413790u); } else rc_native(c, 0x4134b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 413790 mov eax, dword ptr [esp + 0x40] */ eax = LD32((uint32_t)(esp + 0x40u));
  /* 413794 mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 413798 mov edx, dword ptr [esp + 0x30] */ edx = LD32((uint32_t)(esp + 0x30u));
  /* 41379c mov dword ptr [esp], ecx */ ST32((uint32_t)(esp), ecx);
  /* 41379f mov ecx, dword ptr [esp + 0x50] */ ecx = LD32((uint32_t)(esp + 0x50u));
  /* 4137a3 mov dword ptr [esp + 4], edx */ ST32((uint32_t)(esp + 0x4u), edx);
  /* 4137a7 mov edx, dword ptr [esp + 0x24] */ edx = LD32((uint32_t)(esp + 0x24u));
  /* 4137ab mov dword ptr [esp + 0xc], ecx */ ST32((uint32_t)(esp + 0xcu), ecx);
  /* 4137af mov ecx, dword ptr [esp + 0x44] */ ecx = LD32((uint32_t)(esp + 0x44u));
  /* 4137b3 mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 4137b7 mov edx, dword ptr [esp + 0x54] */ edx = LD32((uint32_t)(esp + 0x54u));
  /* 4137bb mov dword ptr [esp + 0x18], ecx */ ST32((uint32_t)(esp + 0x18u), ecx);
  /* 4137bf mov ecx, dword ptr [esp + 0x38] */ ecx = LD32((uint32_t)(esp + 0x38u));
  /* 4137c3 mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 4137c7 mov eax, dword ptr [esp + 0x34] */ eax = LD32((uint32_t)(esp + 0x34u));
  /* 4137cb mov dword ptr [esp + 0x1c], edx */ ST32((uint32_t)(esp + 0x1cu), edx);
  /* 4137cf mov edx, dword ptr [esp + 0x48] */ edx = LD32((uint32_t)(esp + 0x48u));
  /* 4137d3 mov dword ptr [esp + 0x24], ecx */ ST32((uint32_t)(esp + 0x24u), ecx);
  /* 4137d7 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 4137db mov eax, dword ptr [esp + 0x28] */ eax = LD32((uint32_t)(esp + 0x28u));
  /* 4137df mov dword ptr [esp + 0x28], edx */ ST32((uint32_t)(esp + 0x28u), edx);
  /* 4137e3 mov edx, dword ptr [esp] */ edx = LD32((uint32_t)(esp));
  /* 4137e6 mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
  /* 4137ea mov eax, dword ptr [esp + 0x58] */ eax = LD32((uint32_t)(esp + 0x58u));
  /* 4137ee mov dword ptr [esp + 0x2c], eax */ ST32((uint32_t)(esp + 0x2cu), eax);
  /* 4137f2 mov eax, dword ptr [esp + 0x64] */ eax = LD32((uint32_t)(esp + 0x64u));
  /* 4137f6 mov ecx, eax */ ecx = eax;
  /* 4137f8 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 4137fa mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 4137fe mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 413801 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 413805 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 413808 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 41380c mov dword ptr [ecx + 0xc], edx */ ST32((uint32_t)(ecx + 0xcu), edx);
  /* 41380f mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 413813 lea ecx, [eax + 0x10] */ ecx = (uint32_t)(eax + 0x10u);
  /* 413816 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 413818 mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 41381c mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 41381f mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 413823 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 413826 mov edx, dword ptr [esp + 0x1c] */ edx = LD32((uint32_t)(esp + 0x1cu));
  /* 41382a mov dword ptr [ecx + 0xc], edx */ ST32((uint32_t)(ecx + 0xcu), edx);
  /* 41382d mov edx, dword ptr [esp + 0x20] */ edx = LD32((uint32_t)(esp + 0x20u));
  /* 413831 lea ecx, [eax + 0x20] */ ecx = (uint32_t)(eax + 0x20u);
  /* 413834 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 413836 mov edx, dword ptr [esp + 0x24] */ edx = LD32((uint32_t)(esp + 0x24u));
  /* 41383a mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 41383d mov edx, dword ptr [esp + 0x28] */ edx = LD32((uint32_t)(esp + 0x28u));
  /* 413841 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 413844 mov edx, dword ptr [esp + 0x2c] */ edx = LD32((uint32_t)(esp + 0x2cu));
  /* 413848 mov dword ptr [ecx + 0xc], edx */ ST32((uint32_t)(ecx + 0xcu), edx);
  /* 41384b add esp, 0x60 */ { uint32_t a = esp, b = 0x60u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 41384e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x413770u); RC_RETCHK(ebp, 0x413770u); RC_RETCHK(esi, 0x413770u); RC_RETCHK(edi, 0x413770u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void __attribute__((hot)) f_413850(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(415);
  /* 413850 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 413853 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 413854 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 413855 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 413856 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 413857 mov eax, dword ptr [0x91e000] */ eax = LD32((uint32_t)(0x91e000u));
  /* 41385c mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 413860 shl eax, 4 */ { uint32_t a = eax, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 413863 mov edx, dword ptr [eax + ecx + 0x1c] */ edx = LD32((uint32_t)(eax + ecx + 0x1cu));
  /* 413867 lea eax, [eax + ecx + 0x1c] */ eax = (uint32_t)(eax + ecx + 0x1cu);
  /* 41386b mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 41386e mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 413872 mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 413875 mov eax, dword ptr [eax + 0xc] */ eax = LD32((uint32_t)(eax + 0xcu));
  /* 413878 mov dword ptr [esp + 0x14], ecx */ ST32((uint32_t)(esp + 0x14u), ecx);
  /* 41387c mov esi, dword ptr [esp + 0x2c] */ esi = LD32((uint32_t)(esp + 0x2cu));
  /* 413880 mov dword ptr [esp + 0x18], edx */ ST32((uint32_t)(esp + 0x18u), edx);
  /* 413884 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 413888 mov dword ptr [esp + 0x1c], eax */ ST32((uint32_t)(esp + 0x1cu), eax);
  /* 41388c mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 413890 mov ecx, esi */ ecx = esi;
  /* 413892 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 413894 mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 413898 mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 41389b mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 41389f mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 4138a2 mov dword ptr [ecx + 0xc], eax */ ST32((uint32_t)(ecx + 0xcu), eax);
  /* 4138a5 mov ecx, dword ptr [0x971e94] */ ecx = LD32((uint32_t)(0x971e94u));
  /* 4138ab mov eax, 1 */ eax = 0x1u;
  /* 4138b0 mov edi, dword ptr [esp + 0x28] */ edi = LD32((uint32_t)(esp + 0x28u));
  /* 4138b4 mov ebx, dword ptr [edi] */ ebx = LD32((uint32_t)(edi));
  /* 4138b6 mov edi, dword ptr [ebx] */ edi = LD32((uint32_t)(ebx));
  /* 4138b8 mov ebp, dword ptr [ebx + 4] */ ebp = LD32((uint32_t)(ebx + 0x4u));
  /* 4138bb shl eax, cl */ { uint32_t a = eax, n = (ecx & 0xffu) & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 4138bd cdq  */ edx = (int32_t)eax < 0 ? 0xffffffffu : 0;
  /* 4138be and edi, eax */ { uint32_t a = edi, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 4138c0 and ebp, edx */ { uint32_t a = ebp, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 4138c2 cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4138c4 jne 0x41390f */ if (!zf) { goto L_41390f; }
  /* 4138c6 cmp ebp, edx */ { uint32_t a = ebp, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4138c8 jne 0x41390f */ if (!zf) { goto L_41390f; }
  /* 4138ca mov ebx, dword ptr [ebx + ecx*4 + 8] */ ebx = LD32((uint32_t)(ebx + ecx*4 + 0x8u));
  /* 4138ce fld dword ptr [esi] */ s0 = ((rc_ff)LDF32((uint32_t)(esi)));
  /* 4138d0 fmul dword ptr [ebx] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(ebx));
  /* 4138d2 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 4138d6 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 4138da fld dword ptr [ebx + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(ebx + 0x4u)));
  /* 4138dd fmul dword ptr [esi + 4] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 4138e0 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 4138e4 mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 4138e8 fld dword ptr [ebx + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(ebx + 0x8u)));
  /* 4138eb fmul dword ptr [esi + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 4138ee fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 4138f2 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 4138f6 fld dword ptr [ebx + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(ebx + 0xcu)));
  /* 4138f9 fmul dword ptr [esi + 0xc] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esi + 0xcu));
  /* 4138fc mov dword ptr [esi], ecx */ ST32((uint32_t)(esi), ecx);
  /* 4138fe mov dword ptr [esi + 4], edx */ ST32((uint32_t)(esi + 0x4u), edx);
  /* 413901 mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 413904 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s0); ;
  /* 413908 mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 41390c mov dword ptr [esi + 0xc], ecx */ ST32((uint32_t)(esi + 0xcu), ecx);
L_41390f:
  /* 41390f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 413910 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 413911 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 413912 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 413913 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 413916 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x413850u); RC_RETCHK(ebp, 0x413850u); RC_RETCHK(esi, 0x413850u); RC_RETCHK(edi, 0x413850u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_413920(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(416);
  /* 413920 sub esp, 0x50 */ { uint32_t a = esp, b = 0x50u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 413923 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 413924 lea eax, [esp + 0x14] */ eax = (uint32_t)(esp + 0x14u);
  /* 413928 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 413929 lea ecx, [esp + 0x28] */ ecx = (uint32_t)(esp + 0x28u);
  /* 41392d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 41392e mov ecx, dword ptr [esp + 0x68] */ ecx = LD32((uint32_t)(esp + 0x68u));
  /* 413932 lea edx, [esp + 0x3c] */ edx = (uint32_t)(esp + 0x3cu);
  /* 413936 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 413937 lea eax, [esp + 0x50] */ eax = (uint32_t)(esp + 0x50u);
  /* 41393b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 41393c call 0x4134b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(410)) { c->esp -= 4; ST32(c->esp, 0x413941u); f_4134b0(c); RC_CHECKRET(0x413941u, 0x4134b0u, 0x413941u); } else rc_native(c, 0x4134b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 413941 mov esi, dword ptr [esp + 0x5c] */ esi = LD32((uint32_t)(esp + 0x5cu));
  /* 413945 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 413946 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 41394a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 41394b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 41394c lea edx, [esp + 0x30] */ edx = (uint32_t)(esp + 0x30u);
  /* 413950 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 413951 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 413952 lea eax, [esp + 0x48] */ eax = (uint32_t)(esp + 0x48u);
  /* 413956 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 413957 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 413958 lea ecx, [esp + 0x60] */ ecx = (uint32_t)(esp + 0x60u);
  /* 41395c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 41395d lea edx, [esp + 0x24] */ edx = (uint32_t)(esp + 0x24u);
  /* 413961 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 413962 call 0x4127a0 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx)); if (RC_ON(400)) { c->esp -= 4; ST32(c->esp, 0x413967u); f_4127a0(c); RC_CHECKRET(0x413967u, 0x4127a0u, 0x413967u); } else rc_native(c, 0x4127a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 413967 mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 41396a mov edx, dword ptr [esp + 0x28] */ edx = LD32((uint32_t)(esp + 0x28u));
  /* 41396e mov dword ptr [esp + 0x34], eax */ ST32((uint32_t)(esp + 0x34u), eax);
  /* 413972 mov eax, dword ptr [esp + 0x7c] */ eax = LD32((uint32_t)(esp + 0x7cu));
  /* 413976 mov ecx, eax */ ecx = eax;
  /* 413978 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 41397a mov edx, dword ptr [esp + 0x2c] */ edx = LD32((uint32_t)(esp + 0x2cu));
  /* 41397e mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 413981 mov edx, dword ptr [esp + 0x30] */ edx = LD32((uint32_t)(esp + 0x30u));
  /* 413985 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 413988 mov edx, dword ptr [esp + 0x34] */ edx = LD32((uint32_t)(esp + 0x34u));
  /* 41398c add esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 41398f mov dword ptr [ecx + 0xc], edx */ ST32((uint32_t)(ecx + 0xcu), edx);
  /* 413992 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 413993 add esp, 0x50 */ { uint32_t a = esp, b = 0x50u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 413996 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x413920u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) fo_4139a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(417);
  /* 4139a0 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4139a3 mov eax, dword ptr [esp + 0x4c] */ eax = LD32((uint32_t)(esp + 0x4cu));
  /* 4139a7 mov ecx, eax */ ecx = eax;
  /* 4139a9 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 4139ab mov dword ptr [esp + 0x20], edx */ ST32((uint32_t)(esp + 0x20u), edx);
  /* 4139af mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 4139b2 mov dword ptr [esp + 0x24], edx */ ST32((uint32_t)(esp + 0x24u), edx);
  /* 4139b6 mov edx, dword ptr [ecx + 8] */ edx = LD32((uint32_t)(ecx + 0x8u));
  /* 4139b9 mov ecx, dword ptr [ecx + 0xc] */ ecx = LD32((uint32_t)(ecx + 0xcu));
  /* 4139bc mov dword ptr [esp + 0x28], edx */ ST32((uint32_t)(esp + 0x28u), edx);
  /* 4139c0 lea edx, [eax + 0x10] */ edx = (uint32_t)(eax + 0x10u);
  /* 4139c3 mov dword ptr [esp + 0x2c], ecx */ ST32((uint32_t)(esp + 0x2cu), ecx);
  /* 4139c7 mov ecx, dword ptr [edx] */ ecx = LD32((uint32_t)(edx));
  /* 4139c9 mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 4139cd mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 4139d0 mov dword ptr [esp + 0x14], ecx */ ST32((uint32_t)(esp + 0x14u), ecx);
  /* 4139d4 mov ecx, dword ptr [edx + 8] */ ecx = LD32((uint32_t)(edx + 0x8u));
  /* 4139d7 mov edx, dword ptr [edx + 0xc] */ edx = LD32((uint32_t)(edx + 0xcu));
  /* 4139da add eax, 0x20 */ { uint32_t a = eax, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4139dd mov dword ptr [esp + 0x18], ecx */ ST32((uint32_t)(esp + 0x18u), ecx);
  /* 4139e1 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 4139e3 mov dword ptr [esp + 0x1c], edx */ ST32((uint32_t)(esp + 0x1cu), edx);
  /* 4139e7 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 4139ea mov dword ptr [esp], ecx */ ST32((uint32_t)(esp), ecx);
  /* 4139ed mov ecx, dword ptr [eax + 8] */ ecx = LD32((uint32_t)(eax + 0x8u));
  /* 4139f0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4139f1 mov dword ptr [esp + 8], edx */ ST32((uint32_t)(esp + 0x8u), edx);
  /* 4139f5 mov edx, dword ptr [eax + 0xc] */ edx = LD32((uint32_t)(eax + 0xcu));
  /* 4139f8 mov eax, dword ptr [esp + 0x4c] */ eax = LD32((uint32_t)(esp + 0x4cu));
  /* 4139fc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4139fd mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 413a01 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 413a05 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 413a06 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 413a07 mov dword ptr [esp + 0x1c], edx */ ST32((uint32_t)(esp + 0x1cu), edx);
  /* 413a0b lea edx, [esp + 0x20] */ edx = (uint32_t)(esp + 0x20u);
  /* 413a0f push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 413a10 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 413a11 lea eax, [esp + 0x38] */ eax = (uint32_t)(esp + 0x38u);
  /* 413a15 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 413a16 lea ecx, [esp + 0x4c] */ ecx = (uint32_t)(esp + 0x4cu);
  /* 413a1a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 413a1b call 0x4126e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(399)) { c->esp -= 4; ST32(c->esp, 0x413a20u); f_4126e0(c); RC_CHECKRET(0x413a20u, 0x4126e0u, 0x413a20u); } else rc_native(c, 0x4126e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 413a20 mov esi, dword ptr [eax] */ esi = LD32((uint32_t)(eax));
  /* 413a22 mov ecx, dword ptr [esp + 0x64] */ ecx = LD32((uint32_t)(esp + 0x64u));
  /* 413a26 mov edx, ecx */ edx = ecx;
  /* 413a28 mov dword ptr [edx], esi */ ST32((uint32_t)(edx), esi);
  /* 413a2a mov esi, dword ptr [eax + 4] */ esi = LD32((uint32_t)(eax + 0x4u));
  /* 413a2d mov dword ptr [edx + 4], esi */ ST32((uint32_t)(edx + 0x4u), esi);
  /* 413a30 mov esi, dword ptr [eax + 8] */ esi = LD32((uint32_t)(eax + 0x8u));
  /* 413a33 mov dword ptr [edx + 8], esi */ ST32((uint32_t)(edx + 0x8u), esi);
  /* 413a36 mov eax, dword ptr [eax + 0xc] */ eax = LD32((uint32_t)(eax + 0xcu));
  /* 413a39 add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 413a3c mov dword ptr [edx + 0xc], eax */ ST32((uint32_t)(edx + 0xcu), eax);
  /* 413a3f mov eax, ecx */ eax = ecx;
  /* 413a41 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 413a42 add esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 413a45 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x4139a0u); RC_RETCHK(ebp, 0x4139a0u); RC_RETCHK(esi, 0x4139a0u); RC_RETCHK(edi, 0x4139a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void __attribute__((hot)) f_413a50(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(418);
  /* 413a50 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 413a53 fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 413a57 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 413a58 fmul dword ptr [0x871978] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871978u));
  /* 413a5e fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s0); ;
  /* 413a62 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 413a66 fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 413a6a mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 413a6e fmul dword ptr [0x871978] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871978u));
  /* 413a74 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 413a78 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 413a7c fld dword ptr [esp + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 413a80 mov dword ptr [esp + 0x1c], ecx */ ST32((uint32_t)(esp + 0x1cu), ecx);
  /* 413a84 fmul dword ptr [0x871978] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871978u));
  /* 413a8a fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 413a8e mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 413a92 fld dword ptr [esp + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 413a96 mov dword ptr [esp + 0x20], edx */ ST32((uint32_t)(esp + 0x20u), edx);
  /* 413a9a fmul dword ptr [0x871978] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871978u));
  /* 413aa0 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 413aa4 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 413aa8 mov dword ptr [esp + 0x24], eax */ ST32((uint32_t)(esp + 0x24u), eax);
  /* 413aac fld dword ptr [esp + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 413ab0 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x413ab5u); f_822160(c); RC_CHECKRET(0x413ab5u, 0x822160u, 0x413ab5u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x413ab0u); }
  /* 413ab5 fld dword ptr [esp + 0x18] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 413ab9 mov esi, eax */ esi = eax;
  /* 413abb shl esi, 8 */ { uint32_t a = esi, n = 0x8u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; } }
  /* 413abe call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x413ac3u); f_822160(c); RC_CHECKRET(0x413ac3u, 0x822160u, 0x413ac3u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x413abeu); }
  /* 413ac3 fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 413ac7 or esi, eax */ { uint32_t a = esi, b = eax, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 413ac9 shl esi, 8 */ { uint32_t a = esi, n = 0x8u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; } }
  /* 413acc call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x413ad1u); f_822160(c); RC_CHECKRET(0x413ad1u, 0x822160u, 0x413ad1u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x413accu); }
  /* 413ad1 fld dword ptr [esp + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 413ad5 or esi, eax */ { uint32_t a = esi, b = eax, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 413ad7 shl esi, 8 */ { uint32_t a = esi, n = 0x8u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; } }
  /* 413ada call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x413adfu); f_822160(c); RC_CHECKRET(0x413adfu, 0x822160u, 0x413adfu); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x413adau); }
  /* 413adf or eax, esi */ { uint32_t a = eax, b = esi, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 413ae1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 413ae2 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 413ae5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x413a50u); RC_RETCHK(ebp, 0x413a50u); RC_RETCHK(esi, 0x413a50u); RC_RETCHK(edi, 0x413a50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void __attribute__((hot)) f_413af0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(419);
  /* 413af0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 413af1 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 413af2 mov ebx, dword ptr [ecx + 0xc] */ ebx = LD32((uint32_t)(ecx + 0xcu));
  /* 413af5 mov ecx, dword ptr [0x971ee8] */ ecx = LD32((uint32_t)(0x971ee8u));
  /* 413afb push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 413afc mov eax, 1 */ eax = 0x1u;
  /* 413b01 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 413b02 mov edi, dword ptr [ebx + 0x8c] */ edi = LD32((uint32_t)(ebx + 0x8cu));
  /* 413b08 mov esi, dword ptr [edi] */ esi = LD32((uint32_t)(edi));
  /* 413b0a mov edi, dword ptr [edi + 4] */ edi = LD32((uint32_t)(edi + 0x4u));
  /* 413b0d shl eax, cl */ { uint32_t a = eax, n = (ecx & 0xffu) & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 413b0f cdq  */ edx = (int32_t)eax < 0 ? 0xffffffffu : 0;
  /* 413b10 and esi, eax */ { uint32_t a = esi, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 413b12 and edi, edx */ { uint32_t a = edi, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 413b14 cmp esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 413b16 jne 0x413b47 */ if (!zf) { goto L_413b47; }
  /* 413b18 cmp edi, edx */ { uint32_t a = edi, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 413b1a jne 0x413b47 */ if (!zf) { goto L_413b47; }
  /* 413b1c mov edi, dword ptr [ebx + 0x8c] */ edi = LD32((uint32_t)(ebx + 0x8cu));
  /* 413b22 mov esi, dword ptr [edi] */ esi = LD32((uint32_t)(edi));
  /* 413b24 mov ebx, dword ptr [edi + 4] */ ebx = LD32((uint32_t)(edi + 0x4u));
  /* 413b27 and esi, eax */ { uint32_t a = esi, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 413b29 and ebx, edx */ { uint32_t a = ebx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 413b2b cmp esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 413b2d jne 0x413b37 */ if (!zf) { goto L_413b37; }
  /* 413b2f cmp ebx, edx */ { uint32_t a = ebx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 413b31 lea eax, [edi + ecx*4 + 8] */ eax = (uint32_t)(edi + ecx*4 + 0x8u);
  /* 413b35 je 0x413b3b */ if (zf) { goto L_413b3b; }
L_413b37:
  /* 413b37 lea eax, [esp + 0xc] */ eax = (uint32_t)(esp + 0xcu);
L_413b3b:
  /* 413b3b mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 413b3d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 413b3e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 413b3f mov dword ptr [0x97383c], eax */ ST32((uint32_t)(0x97383cu), eax);
  /* 413b44 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 413b45 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 413b46 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x413af0u); RC_RETCHK(ebp, 0x413af0u); RC_RETCHK(esi, 0x413af0u); RC_RETCHK(edi, 0x413af0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
L_413b47:
  /* 413b47 mov ecx, dword ptr [0x971f00] */ ecx = LD32((uint32_t)(c->tls[4] + 0x0u));
  /* 413b4d mov edx, dword ptr [ecx + 0x400] */ edx = LD32((uint32_t)(ecx + 0x400u));
  /* 413b53 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 413b54 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 413b55 mov dword ptr [0x97383c], edx */ ST32((uint32_t)(0x97383cu), edx);
  /* 413b5b pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 413b5c pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 413b5d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x413af0u); RC_RETCHK(ebp, 0x413af0u); RC_RETCHK(esi, 0x413af0u); RC_RETCHK(edi, 0x413af0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_413b60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(420);
  /* 413b60 mov eax, ecx */ eax = ecx;
  /* 413b62 mov dword ptr [eax], 0x86f858 */ ST32((uint32_t)(eax), 0x86f858u);
  /* 413b68 mov ecx, dword ptr [0x970d4c] */ ecx = LD32((uint32_t)(0x970d4cu));
  /* 413b6e mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 413b71 mov dword ptr [0x970d4c], eax */ ST32((uint32_t)(0x970d4cu), eax);
  /* 413b76 mov dword ptr [eax], 0x87197c */ ST32((uint32_t)(eax), 0x87197cu);
  /* 413b7c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x413b60u); RC_RETCHK(ebx, 0x413b60u); RC_RETCHK(ebp, 0x413b60u); RC_RETCHK(esi, 0x413b60u); RC_RETCHK(edi, 0x413b60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_413b80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(421);
  /* 413b80 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 413b81 mov esi, ecx */ esi = ecx;
  /* 413b83 call 0x411db0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(351)) { c->esp -= 4; ST32(c->esp, 0x413b88u); fi_411db0(c); RC_CHECKRET(0x413b88u, 0x411db0u, 0x413b88u); } else rc_native(c, 0x411db0u); SYNC_IN_SEL(esp = c->esp);
  /* 413b88 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 413b8d je 0x413b98 */ if (zf) { goto L_413b98; }
  /* 413b8f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 413b90 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x413b95u); f_82207c(c); RC_CHECKRET(0x413b95u, 0x82207cu, 0x413b95u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_413b95;
L_413b98:
  /* 413b98 mov eax, esi */ eax = esi;
  /* 413b9a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 413b9b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x413b80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_413b95:
  /* 413b95 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_413b98;
}

void f_413ba0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(422);
  /* 413ba0 mov eax, ecx */ eax = ecx;
  /* 413ba2 mov dword ptr [eax], 0x86f858 */ ST32((uint32_t)(eax), 0x86f858u);
  /* 413ba8 mov ecx, dword ptr [0x970d4c] */ ecx = LD32((uint32_t)(0x970d4cu));
  /* 413bae mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 413bb1 mov dword ptr [0x970d4c], eax */ ST32((uint32_t)(0x970d4cu), eax);
  /* 413bb6 mov dword ptr [eax], 0x8719a8 */ ST32((uint32_t)(eax), 0x8719a8u);
  /* 413bbc ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x413ba0u); RC_RETCHK(ebx, 0x413ba0u); RC_RETCHK(ebp, 0x413ba0u); RC_RETCHK(esi, 0x413ba0u); RC_RETCHK(edi, 0x413ba0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_413bc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(423);
  /* 413bc0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 413bc1 mov esi, ecx */ esi = ecx;
  /* 413bc3 call 0x411dc0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(352)) { c->esp -= 4; ST32(c->esp, 0x413bc8u); fi_411dc0(c); RC_CHECKRET(0x413bc8u, 0x411dc0u, 0x413bc8u); } else rc_native(c, 0x411dc0u); SYNC_IN_SEL(esp = c->esp);
  /* 413bc8 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 413bcd je 0x413bd8 */ if (zf) { goto L_413bd8; }
  /* 413bcf push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 413bd0 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x413bd5u); f_82207c(c); RC_CHECKRET(0x413bd5u, 0x82207cu, 0x413bd5u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_413bd5;
L_413bd8:
  /* 413bd8 mov eax, esi */ eax = esi;
  /* 413bda pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 413bdb ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x413bc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_413bd5:
  /* 413bd5 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_413bd8;
}

void f_413be0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(424);
  /* 413be0 mov eax, ecx */ eax = ecx;
  /* 413be2 mov dword ptr [eax], 0x86f858 */ ST32((uint32_t)(eax), 0x86f858u);
  /* 413be8 mov ecx, dword ptr [0x970d4c] */ ecx = LD32((uint32_t)(0x970d4cu));
  /* 413bee mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 413bf1 mov dword ptr [0x970d4c], eax */ ST32((uint32_t)(0x970d4cu), eax);
  /* 413bf6 mov dword ptr [eax], 0x8719d4 */ ST32((uint32_t)(eax), 0x8719d4u);
  /* 413bfc ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x413be0u); RC_RETCHK(ebx, 0x413be0u); RC_RETCHK(ebp, 0x413be0u); RC_RETCHK(esi, 0x413be0u); RC_RETCHK(edi, 0x413be0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_413c00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(425);
  /* 413c00 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 413c01 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 413c05 push 0x871a00 */ { uint32_t v = 0x871a00u; esp -= 4; ST32(esp, v); }
  /* 413c0a mov ecx, esi */ ecx = esi;
  /* 413c0c call 0x4018d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(46)) { c->esp -= 4; ST32(c->esp, 0x413c11u); f_4018d0(c); RC_CHECKRET(0x413c11u, 0x4018d0u, 0x413c11u); } else rc_native(c, 0x4018d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 413c11 mov eax, esi */ eax = esi;
  /* 413c13 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 413c14 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x413c00u); RC_RETCHK(ebp, 0x413c00u); RC_RETCHK(esi, 0x413c00u); RC_RETCHK(edi, 0x413c00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_413c20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(426);
  /* 413c20 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 413c21 mov esi, ecx */ esi = ecx;
  /* 413c23 call 0x410320 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(250)) { c->esp -= 4; ST32(c->esp, 0x413c28u); fi_410320(c); RC_CHECKRET(0x413c28u, 0x410320u, 0x413c28u); } else rc_native(c, 0x410320u); SYNC_IN_SEL(esp = c->esp);
  /* 413c28 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 413c2d je 0x413c38 */ if (zf) { goto L_413c38; }
  /* 413c2f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 413c30 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x413c35u); f_82207c(c); RC_CHECKRET(0x413c35u, 0x82207cu, 0x413c35u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_413c35;
L_413c38:
  /* 413c38 mov eax, esi */ eax = esi;
  /* 413c3a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 413c3b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x413c20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_413c35:
  /* 413c35 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_413c38;
}

void f_413c40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(427);
  /* 413c40 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 413c44 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 413c45 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 413c46 mov esi, ecx */ esi = ecx;
  /* 413c48 call 0x4121c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(374)) { c->esp -= 4; ST32(c->esp, 0x413c4du); fi_4121c0(c); RC_CHECKRET(0x413c4du, 0x4121c0u, 0x413c4du); } else rc_native(c, 0x4121c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 413c4d mov dword ptr [esi], 0x8718a8 */ ST32((uint32_t)(esi), 0x8718a8u);
  /* 413c53 mov eax, esi */ eax = esi;
  /* 413c55 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 413c56 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x413c40u); RC_RETCHK(ebp, 0x413c40u); RC_RETCHK(esi, 0x413c40u); RC_RETCHK(edi, 0x413c40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void __attribute__((hot)) f_413c60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(428);
  /* 413c60 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 413c61 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 413c62 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 413c66 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 413c68 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 413c69 mov dword ptr [esp + 0xc], 0 */ ST32((uint32_t)(esp + 0xcu), 0x0u);
  /* 413c71 call 0x412460 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(392)) { c->esp -= 4; ST32(c->esp, 0x413c76u); f_412460(c); RC_CHECKRET(0x413c76u, 0x412460u, 0x413c76u); } else rc_native(c, 0x412460u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 413c76 mov eax, esi */ eax = esi;
  /* 413c78 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 413c79 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 413c7a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x413c60u); RC_RETCHK(ebp, 0x413c60u); RC_RETCHK(esi, 0x413c60u); RC_RETCHK(edi, 0x413c60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_413c80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(429);
  /* 413c80 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 413c81 push 0xc */ { uint32_t v = 0xcu; esp -= 4; ST32(esp, v); }
  /* 413c83 mov esi, ecx */ esi = ecx;
  /* 413c85 call 0x822046 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26255)) { c->esp -= 4; ST32(c->esp, 0x413c8au); f_822046(c); RC_CHECKRET(0x413c8au, 0x822046u, 0x413c8au); } else rc_native(c, 0x822046u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 413c8a add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 413c8d test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 413c8f je 0x413c9b */ if (zf) { goto L_413c9b; }
  /* 413c91 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 413c92 mov ecx, eax */ ecx = eax;
  /* 413c94 call 0x413c40 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(427)) { c->esp -= 4; ST32(c->esp, 0x413c99u); f_413c40(c); RC_CHECKRET(0x413c99u, 0x413c40u, 0x413c99u); } else rc_native(c, 0x413c40u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 413c99 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 413c9a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x413c80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_413c9b:
  /* 413c9b xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 413c9d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 413c9e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x413c80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_413ca0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(430);
  /* 413ca0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 413ca1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 413ca2 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 413ca6 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 413ca8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 413ca9 mov dword ptr [esp + 0xc], 0 */ ST32((uint32_t)(esp + 0xcu), 0x0u);
  /* 413cb1 call 0x4124b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(393)) { c->esp -= 4; ST32(c->esp, 0x413cb6u); f_4124b0(c); RC_CHECKRET(0x413cb6u, 0x4124b0u, 0x413cb6u); } else rc_native(c, 0x4124b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 413cb6 mov eax, esi */ eax = esi;
  /* 413cb8 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 413cb9 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 413cba ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x413ca0u); RC_RETCHK(ebp, 0x413ca0u); RC_RETCHK(esi, 0x413ca0u); RC_RETCHK(edi, 0x413ca0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_413cc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(431);
  /* 413cc0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 413cc1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 413cc2 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 413cc6 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 413cc8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 413cc9 mov dword ptr [esp + 0xc], 0 */ ST32((uint32_t)(esp + 0xcu), 0x0u);
  /* 413cd1 call 0x412500 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(394)) { c->esp -= 4; ST32(c->esp, 0x413cd6u); f_412500(c); RC_CHECKRET(0x413cd6u, 0x412500u, 0x413cd6u); } else rc_native(c, 0x412500u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 413cd6 mov eax, esi */ eax = esi;
  /* 413cd8 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 413cd9 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 413cda ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x413cc0u); RC_RETCHK(ebp, 0x413cc0u); RC_RETCHK(esi, 0x413cc0u); RC_RETCHK(edi, 0x413cc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_413ce0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(432);
  /* 413ce0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 413ce1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 413ce2 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 413ce6 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 413ce8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 413ce9 mov dword ptr [esp + 0xc], 0 */ ST32((uint32_t)(esp + 0xcu), 0x0u);
  /* 413cf1 call 0x412550 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(395)) { c->esp -= 4; ST32(c->esp, 0x413cf6u); f_412550(c); RC_CHECKRET(0x413cf6u, 0x412550u, 0x413cf6u); } else rc_native(c, 0x412550u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 413cf6 mov eax, esi */ eax = esi;
  /* 413cf8 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 413cf9 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 413cfa ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x413ce0u); RC_RETCHK(ebp, 0x413ce0u); RC_RETCHK(esi, 0x413ce0u); RC_RETCHK(edi, 0x413ce0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_413d00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(433);
  /* 413d00 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 413d01 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 413d02 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 413d06 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 413d08 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 413d09 mov dword ptr [esp + 0xc], 0 */ ST32((uint32_t)(esp + 0xcu), 0x0u);
  /* 413d11 call 0x4125a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(396)) { c->esp -= 4; ST32(c->esp, 0x413d16u); f_4125a0(c); RC_CHECKRET(0x413d16u, 0x4125a0u, 0x413d16u); } else rc_native(c, 0x4125a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 413d16 mov eax, esi */ eax = esi;
  /* 413d18 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 413d19 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 413d1a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x413d00u); RC_RETCHK(ebp, 0x413d00u); RC_RETCHK(esi, 0x413d00u); RC_RETCHK(edi, 0x413d00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void __attribute__((hot)) f_413d20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(434);
  /* 413d20 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 413d21 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 413d22 mov esi, ecx */ esi = ecx;
  /* 413d24 mov dword ptr [esp + 4], 0 */ ST32((uint32_t)(esp + 0x4u), 0x0u);
  /* 413d2c mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 413d2f test dword ptr [eax + 0x24], 0x40000 */ { uint32_t A = (uint32_t)(eax + 0x24u); uint32_t a = LD32(A), b = 0x40000u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 413d36 jne 0x413d56 */ if (!zf) { goto L_413d56; }
  /* 413d38 mov eax, dword ptr [eax + 0x44] */ eax = LD32((uint32_t)(eax + 0x44u));
  /* 413d3b mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 413d3d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 413d3f lea edx, [esp + 8] */ edx = (uint32_t)(esp + 0x8u);
  /* 413d43 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 413d44 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 413d46 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 413d48 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 413d49 call dword ptr [ecx + 0x2c] */ { uint32_t t = LD32((uint32_t)(ecx + 0x2cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x413d4cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 413d4c mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 413d4f mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 413d53 mov dword ptr [eax + 0x3c], ecx */ ST32((uint32_t)(eax + 0x3cu), ecx);
L_413d56:
  /* 413d56 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 413d5a mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 413d5e mov dword ptr [eax + 4], esi */ ST32((uint32_t)(eax + 0x4u), esi);
  /* 413d61 mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 413d64 mov dword ptr [eax], 0x8718a8 */ ST32((uint32_t)(eax), 0x8718a8u);
  /* 413d6a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 413d6b pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 413d6c ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x413d20u); RC_RETCHK(ebp, 0x413d20u); RC_RETCHK(esi, 0x413d20u); RC_RETCHK(edi, 0x413d20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void __attribute__((hot)) f_413d70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(435);
  /* 413d70 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 413d76 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 413d7a push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 413d7c push 0x824402 */ { uint32_t v = 0x824402u; esp -= 4; ST32(esp, v); }
  /* 413d81 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 413d82 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 413d89 mov eax, dword ptr [ecx + 8] */ eax = LD32((uint32_t)(ecx + 0x8u));
  /* 413d8c sub esp, 0x44 */ { uint32_t a = esp, b = 0x44u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 413d8f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 413d90 mov esi, 0x3fffffff */ esi = 0x3fffffffu;
  /* 413d95 sub esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 413d97 cmp esi, edx */ { uint32_t a = esi, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 413d99 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 413d9a jae 0x413df4 */ if (!cf) { goto L_413df4; }
  /* 413d9c push 0x871a20 */ { uint32_t v = 0x871a20u; esp -= 4; ST32(esp, v); }
  /* 413da1 lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 413da5 call dword ptr [0x86f1e4] */ { uint32_t t = LD32((uint32_t)(0x86f1e4u)); SYNC_OUT; rc_call(c, t, 0x413dabu); SYNC_IN; }
  /* 413dab lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 413daf mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 413db7 call dword ptr [0x86f2cc] */ { uint32_t t = LD32((uint32_t)(0x86f2ccu)); SYNC_OUT; rc_call(c, t, 0x413dbdu); SYNC_IN; }
  /* 413dbd lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 413dc0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 413dc1 lea ecx, [esp + 0x2c] */ ecx = (uint32_t)(esp + 0x2cu);
  /* 413dc5 mov byte ptr [esp + 0x50], 1 */ ST8((uint32_t)(esp + 0x50u), 0x1u);
  /* 413dca mov dword ptr [esp + 0x20], 0x86f844 */ ST32((uint32_t)(esp + 0x20u), 0x86f844u);
  /* 413dd2 call dword ptr [0x86f1ec] */ { uint32_t t = LD32((uint32_t)(0x86f1ecu)); SYNC_OUT; rc_call(c, t, 0x413dd8u); SYNC_IN; }
  /* 413dd8 push 0x8ebc98 */ { uint32_t v = 0x8ebc98u; esp -= 4; ST32(esp, v); }
  /* 413ddd lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 413de1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 413de2 mov byte ptr [esp + 0x54], 0 */ ST8((uint32_t)(esp + 0x54u), 0x0u);
  /* 413de7 mov dword ptr [esp + 0x24], 0x86f84c */ ST32((uint32_t)(esp + 0x24u), 0x86f84cu);
  /* 413def call 0x8221d6 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26270)) { c->esp -= 4; ST32(c->esp, 0x413df4u); f_8221d6(c); RC_CHECKRET(0x413df4u, 0x8221d6u, 0x413df4u); } else rc_native(c, 0x8221d6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_413df4:
  /* 413df4 add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 413df6 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 413df9 mov ecx, dword ptr [esp + 0x44] */ ecx = LD32((uint32_t)(esp + 0x44u));
  /* 413dfd mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 413e04 add esp, 0x50 */ { uint32_t a = esp, b = 0x50u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 413e07 ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_413e10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(436);
  /* 413e10 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 413e12 push 0x824419 */ { uint32_t v = 0x824419u; esp -= 4; ST32(esp, v); }
  /* 413e17 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 413e1d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 413e1e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 413e25 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 413e26 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 413e27 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 413e28 mov edi, dword ptr [esp + 0x1c] */ edi = LD32((uint32_t)(esp + 0x1cu));
  /* 413e2c mov esi, ecx */ esi = ecx;
  /* 413e2e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 413e2f mov dword ptr [esp + 0xc], esi */ ST32((uint32_t)(esp + 0xcu), esi);
  /* 413e33 call dword ptr [0x86f2f4] */ { uint32_t t = LD32((uint32_t)(0x86f2f4u)); SYNC_OUT; rc_call(c, t, 0x413e39u); SYNC_IN; }
  /* 413e39 add edi, 0xc */ { uint32_t a = edi, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 413e3c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 413e3d lea ecx, [esi + 0xc] */ ecx = (uint32_t)(esi + 0xcu);
  /* 413e40 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 413e48 mov dword ptr [esi], 0x86f844 */ ST32((uint32_t)(esi), 0x86f844u);
  /* 413e4e call dword ptr [0x86f1ec] */ { uint32_t t = LD32((uint32_t)(0x86f1ecu)); SYNC_OUT; rc_call(c, t, 0x413e54u); SYNC_IN; }
  /* 413e54 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 413e58 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 413e59 mov eax, esi */ eax = esi;
  /* 413e5b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 413e5c mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 413e63 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 413e66 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x413e10u); RC_RETCHK(edi, 0x413e10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_413e70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(437);
  /* 413e70 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 413e74 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 413e75 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 413e76 mov esi, ecx */ esi = ecx;
  /* 413e78 call 0x413e10 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(436)) { c->esp -= 4; ST32(c->esp, 0x413e7du); f_413e10(c); RC_CHECKRET(0x413e7du, 0x413e10u, 0x413e7du); } else rc_native(c, 0x413e10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 413e7d mov dword ptr [esi], 0x86f84c */ ST32((uint32_t)(esi), 0x86f84cu);
  /* 413e83 mov eax, esi */ eax = esi;
  /* 413e85 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 413e86 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x413e70u); RC_RETCHK(edi, 0x413e70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) fo_413e90(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(438);
  /* 413e90 sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 413e93 mov eax, dword ptr [esp + 0x40] */ eax = LD32((uint32_t)(esp + 0x40u));
  /* 413e97 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 413e99 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 413e9c mov dword ptr [esp], ecx */ ST32((uint32_t)(esp), ecx);
  /* 413e9f mov ecx, dword ptr [eax + 8] */ ecx = LD32((uint32_t)(eax + 0x8u));
  /* 413ea2 mov dword ptr [esp + 4], edx */ ST32((uint32_t)(esp + 0x4u), edx);
  /* 413ea6 mov edx, dword ptr [eax + 0xc] */ edx = LD32((uint32_t)(eax + 0xcu));
  /* 413ea9 mov eax, dword ptr [esp + 0x2c] */ eax = LD32((uint32_t)(esp + 0x2cu));
  /* 413ead mov dword ptr [esp + 8], ecx */ ST32((uint32_t)(esp + 0x8u), ecx);
  /* 413eb1 mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 413eb5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 413eb6 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 413eb7 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 413ebb mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 413ebf call 0x413530 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(411)) { c->esp -= 4; ST32(c->esp, 0x413ec4u); f_413530(c); RC_CHECKRET(0x413ec4u, 0x413530u, 0x413ec4u); } else rc_native(c, 0x413530u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x413ebfu); }
  /* 413ec4 mov edx, dword ptr [esp + 0x34] */ edx = LD32((uint32_t)(esp + 0x34u));
  /* 413ec8 mov eax, dword ptr [esp + 0x30] */ eax = LD32((uint32_t)(esp + 0x30u));
  /* 413ecc push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 413ecd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 413ece lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 413ed2 call 0x411a50 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(340)) { c->esp -= 4; ST32(c->esp, 0x413ed7u); f_411a50(c); RC_CHECKRET(0x413ed7u, 0x411a50u, 0x413ed7u); } else rc_native(c, 0x411a50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x413ed2u); }
  /* 413ed7 mov ecx, dword ptr [esp + 0x38] */ ecx = LD32((uint32_t)(esp + 0x38u));
  /* 413edb mov eax, dword ptr [esp + 0x3c] */ eax = LD32((uint32_t)(esp + 0x3cu));
  /* 413edf fld dword ptr [ecx] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 413ee1 fmul dword ptr [eax + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 413ee4 fld dword ptr [ecx + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 413ee7 fmul dword ptr [eax + 8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 413eea fld dword ptr [ecx + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 413eed fmul dword ptr [eax + 8] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 413ef0 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s2); ;
  /* 413ef4 fld dword ptr [ecx + 0xc] */ s2 = ((rc_ff)LDF32((uint32_t)(ecx + 0xcu)));
  /* 413ef7 fmul dword ptr [eax + 8] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 413efa mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
  /* 413efe fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s2); ;
  /* 413f02 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 413f04 fadd dword ptr [esp] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esp));
  /* 413f07 fstp dword ptr [eax] */ STF32((uint32_t)(eax), s1); ;
  /* 413f09 fld dword ptr [esp + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 413f0d fadd st(1) */ s1 = s1 + s0;
  /* 413f0f fstp dword ptr [eax + 4] */ STF32((uint32_t)(eax + 0x4u), s1); ;
  /* 413f12 fstp st(0) */ s0 = s0; ;
  /* 413f14 fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 413f18 fadd dword ptr [esp + 0x18] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 413f1c fstp dword ptr [eax + 8] */ STF32((uint32_t)(eax + 0x8u), s0); ;
  /* 413f1f fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 413f23 fadd dword ptr [esp + 0x1c] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 413f27 fstp dword ptr [eax + 0xc] */ STF32((uint32_t)(eax + 0xcu), s0); ;
  /* 413f2a add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 413f2d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x413e90u); RC_RETCHK(ebp, 0x413e90u); RC_RETCHK(esi, 0x413e90u); RC_RETCHK(edi, 0x413e90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void __attribute__((hot)) f_413f30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(439);
  /* 413f30 sub esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 413f33 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 413f34 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 413f35 mov ebp, dword ptr [esp + 0x3c] */ ebp = LD32((uint32_t)(esp + 0x3cu));
  /* 413f39 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 413f3a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 413f3b mov ebx, ecx */ ebx = ecx;
  /* 413f3d mov ecx, 0xc */ ecx = 0xcu;
  /* 413f42 mov esi, ebp */ esi = ebp;
  /* 413f44 lea edi, [esp + 0x10] */ edi = (uint32_t)(esp + 0x10u);
  /* 413f48 lea eax, [esp + 0x10] */ eax = (uint32_t)(esp + 0x10u);
  /* 413f4c rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 413f4e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 413f4f mov ecx, ebx */ ecx = ebx;
  /* 413f51 call 0x4136c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(413)) { c->esp -= 4; ST32(c->esp, 0x413f56u); f_4136c0(c); RC_CHECKRET(0x413f56u, 0x4136c0u, 0x413f56u); } else rc_native(c, 0x4136c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 413f56 add ebp, 0x30 */ { uint32_t a = ebp, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 413f59 mov edx, dword ptr [ebp] */ edx = LD32((uint32_t)(ebp));
  /* 413f5c lea ecx, [ebx + 0x30] */ ecx = (uint32_t)(ebx + 0x30u);
  /* 413f5f mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 413f61 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 413f64 mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 413f67 mov edx, dword ptr [ebp + 8] */ edx = LD32((uint32_t)(ebp + 0x8u));
  /* 413f6a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 413f6b mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 413f6e mov eax, dword ptr [ebp + 0xc] */ eax = LD32((uint32_t)(ebp + 0xcu));
  /* 413f71 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 413f72 mov dword ptr [ecx + 0xc], eax */ ST32((uint32_t)(ecx + 0xcu), eax);
  /* 413f75 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 413f76 mov eax, ebx */ eax = ebx;
  /* 413f78 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 413f79 add esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 413f7c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x413f30u); RC_RETCHK(ebp, 0x413f30u); RC_RETCHK(esi, 0x413f30u); RC_RETCHK(edi, 0x413f30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

