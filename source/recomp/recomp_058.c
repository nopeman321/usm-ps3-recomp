#include "recomp.h"
#include "leaves.h"

void f_5ee440(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12760);
  /* 5ee440 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5ee441 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 5ee442 mov ebp, dword ptr [esp + 0xc] */ ebp = LD32((uint32_t)(esp + 0xcu));
  /* 5ee446 mov edx, dword ptr [ebp] */ edx = LD32((uint32_t)(ebp));
  /* 5ee449 movzx ecx, byte ptr [ebp + 4] */ ecx = (LD8((uint32_t)(ebp + 0x4u)) & 0xffffffffu);
  /* 5ee44d mov eax, edx */ eax = edx;
  /* 5ee44f and eax, 3 */ { uint32_t a = eax, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5ee452 lea eax, [ecx + eax*8] */ eax = (uint32_t)(ecx + eax*8);
  /* 5ee455 and edx, 0xfffffffc */ { uint32_t a = edx, b = 0xfffffffcu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5ee458 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5ee459 mov esi, dword ptr [edx] */ esi = LD32((uint32_t)(edx));
  /* 5ee45b mov ecx, eax */ ecx = eax;
  /* 5ee45d shr esi, cl */ { uint32_t a = esi, n = (ecx & 0xffu) & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; } }
  /* 5ee45f add edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5ee462 mov ecx, 0x20 */ ecx = 0x20u;
  /* 5ee467 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5ee468 mov edi, dword ptr [edx] */ edi = LD32((uint32_t)(edx));
  /* 5ee46a sub ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5ee46c add edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5ee46f cmp ecx, 6 */ { uint32_t a = ecx, b = 0x6u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5ee472 mov eax, 1 */ eax = 0x1u;
  /* 5ee477 jb 0x5ee481 */ if (cf) { goto L_5ee481; }
  /* 5ee479 and esi, 0x3f */ { uint32_t a = esi, b = 0x3fu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 5ee47c sub ecx, 6 */ { uint32_t a = ecx, b = 0x6u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5ee47f jmp 0x5ee490 */ goto L_5ee490;
L_5ee481:
  /* 5ee481 shl edi, cl */ { uint32_t a = edi, n = (ecx & 0xffu) & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; } }
  /* 5ee483 add edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5ee486 or edi, esi */ { uint32_t a = edi, b = esi, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 5ee488 and edi, 0x3f */ { uint32_t a = edi, b = 0x3fu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 5ee48b mov esi, edi */ esi = edi;
  /* 5ee48d add ecx, 0x1a */ { uint32_t a = ecx, b = 0x1au, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  goto L_5ee490;
L_5ee490:
  /* 5ee490 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5ee492 jne 0x5ee4a1 */ if (!zf) { goto L_5ee4a1; }
  /* 5ee494 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 5ee498 mov dword ptr [eax], esi */ ST32((uint32_t)(eax), esi);
  /* 5ee49a mov eax, 6 */ eax = 0x6u;
  /* 5ee49f jmp 0x5ee4aa */ goto L_5ee4aa;
L_5ee4a1:
  /* 5ee4a1 mov edi, dword ptr [esp + 0x18] */ edi = LD32((uint32_t)(esp + 0x18u));
  /* 5ee4a5 add esi, -0x20 */ { uint32_t a = esi, b = 0xffffffe0u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 5ee4a8 mov dword ptr [edi], esi */ ST32((uint32_t)(edi), esi);
  goto L_5ee4aa;
L_5ee4aa:
  /* 5ee4aa mov bl, cl */ ebx = (ebx & 0xffffff00u) | (((uint32_t)((ecx & 0xffu)) & 0xffu) << 0);
  /* 5ee4ac mov esi, 0x20 */ esi = 0x20u;
  /* 5ee4b1 sub esi, ecx */ { uint32_t a = esi, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 5ee4b3 neg bl */ { uint32_t a = (ebx & 0xffu), r; r = (0 - a) & 0xffu; cf = a != 0; of = a == 0x80u; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ebx = (ebx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 5ee4b5 shr esi, 3 */ { uint32_t a = esi, n = 0x3u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; } }
  /* 5ee4b8 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5ee4b9 and bl, 7 */ { uint32_t a = (ebx & 0xffu), b = 0x7u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ebx = (ebx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 5ee4bc lea ecx, [esi + edx - 8] */ ecx = (uint32_t)(esi + edx + 0xfffffff8u);
  /* 5ee4c0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5ee4c1 mov byte ptr [ebp + 4], bl */ ST8((uint32_t)(ebp + 0x4u), (ebx & 0xffu));
  /* 5ee4c4 mov dword ptr [ebp], ecx */ ST32((uint32_t)(ebp), ecx);
  /* 5ee4c7 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5ee4c8 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5ee4c9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5ee440u); RC_RETCHK(ebp, 0x5ee440u); RC_RETCHK(esi, 0x5ee440u); RC_RETCHK(edi, 0x5ee440u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5ee4d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12761);
  /* 5ee4d0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5ee4d1 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 5ee4d2 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5ee4d3 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5ee4d4 mov edi, dword ptr [esp + 0x14] */ edi = LD32((uint32_t)(esp + 0x14u));
  /* 5ee4d8 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 5ee4da movzx ecx, byte ptr [edi + 4] */ ecx = (LD8((uint32_t)(edi + 0x4u)) & 0xffffffffu);
  /* 5ee4de mov eax, edx */ eax = edx;
  /* 5ee4e0 and eax, 3 */ { uint32_t a = eax, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5ee4e3 and edx, 0xfffffffc */ { uint32_t a = edx, b = 0xfffffffcu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5ee4e6 mov esi, dword ptr [edx] */ esi = LD32((uint32_t)(edx));
  /* 5ee4e8 mov ebx, dword ptr [edx + 4] */ ebx = LD32((uint32_t)(edx + 0x4u));
  /* 5ee4eb lea eax, [ecx + eax*8] */ eax = (uint32_t)(ecx + eax*8);
  /* 5ee4ee mov ecx, eax */ ecx = eax;
  /* 5ee4f0 shr esi, cl */ { uint32_t a = esi, n = (ecx & 0xffu) & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; } }
  /* 5ee4f2 add edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5ee4f5 mov ecx, 0x20 */ ecx = 0x20u;
  /* 5ee4fa sub ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5ee4fc add edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5ee4ff cmp ecx, 8 */ { uint32_t a = ecx, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5ee502 mov ebp, 1 */ ebp = 0x1u;
  /* 5ee507 jb 0x5ee513 */ if (cf) { goto L_5ee513; }
  /* 5ee509 and esi, 0xff */ { uint32_t a = esi, b = 0xffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 5ee50f mov ebx, esi */ ebx = esi;
  /* 5ee511 jmp 0x5ee51d */ goto L_5ee51d;
L_5ee513:
  /* 5ee513 shl ebx, cl */ { uint32_t a = ebx, n = (ecx & 0xffu) & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; } }
  /* 5ee515 or ebx, esi */ { uint32_t a = ebx, b = esi, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 5ee517 and ebx, 0xff */ { uint32_t a = ebx, b = 0xffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
L_5ee51d:
  /* 5ee51d test bl, 1 */ { uint32_t a = (ebx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5ee520 jne 0x5ee548 */ if (!zf) { goto L_5ee548; }
  /* 5ee522 cmp ecx, 2 */ { uint32_t a = ecx, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5ee525 jb 0x5ee52c */ if (cf) { goto L_5ee52c; }
  /* 5ee527 sub ecx, 2 */ { uint32_t a = ecx, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5ee52a jmp 0x5ee532 */ goto L_5ee532;
L_5ee52c:
  /* 5ee52c add edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5ee52f add ecx, 0x1e */ { uint32_t a = ecx, b = 0x1eu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
L_5ee532:
  /* 5ee532 test bl, 2 */ { uint32_t a = (ebx & 0xffu), b = 0x2u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5ee535 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 5ee539 mov dword ptr [eax], 0 */ ST32((uint32_t)(eax), 0x0u);
  /* 5ee53f jne 0x5ee591 */ if (!zf) { goto L_5ee591; }
  /* 5ee541 mov ebp, 8 */ ebp = 0x8u;
  /* 5ee546 jmp 0x5ee591 */ goto L_5ee591;
L_5ee548:
  /* 5ee548 test bl, 2 */ { uint32_t a = (ebx & 0xffu), b = 0x2u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5ee54b jne 0x5ee56b */ if (!zf) { goto L_5ee56b; }
  /* 5ee54d mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 5ee551 sar ebx, 1 */ { uint32_t a = ebx, n = 0x1u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; } }
  /* 5ee553 and ebx, 2 */ { uint32_t a = ebx, b = 0x2u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 5ee556 dec ebx */ { uint32_t a = ebx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 5ee557 cmp ecx, 3 */ { uint32_t a = ecx, b = 0x3u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5ee55a mov dword ptr [eax], ebx */ ST32((uint32_t)(eax), ebx);
  /* 5ee55c jb 0x5ee563 */ if (cf) { goto L_5ee563; }
  /* 5ee55e sub ecx, 3 */ { uint32_t a = ecx, b = 0x3u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5ee561 jmp 0x5ee591 */ goto L_5ee591;
L_5ee563:
  /* 5ee563 add edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5ee566 add ecx, 0x1d */ { uint32_t a = ecx, b = 0x1du, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5ee569 jmp 0x5ee591 */ goto L_5ee591;
L_5ee56b:
  /* 5ee56b sar ebx, 2 */ { uint32_t a = ebx, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; } }
  /* 5ee56e test bl, 0x20 */ { uint32_t a = (ebx & 0xffu), b = 0x20u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5ee571 je 0x5ee578 */ if (zf) { goto L_5ee578; }
  /* 5ee573 add ebx, -0x1e */ { uint32_t a = ebx, b = 0xffffffe2u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 5ee576 jmp 0x5ee57b */ goto L_5ee57b;
L_5ee578:
  /* 5ee578 add ebx, -0x21 */ { uint32_t a = ebx, b = 0xffffffdfu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
L_5ee57b:
  /* 5ee57b cmp ecx, 8 */ { uint32_t a = ecx, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5ee57e mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 5ee582 mov dword ptr [eax], ebx */ ST32((uint32_t)(eax), ebx);
  /* 5ee584 jb 0x5ee58b */ if (cf) { goto L_5ee58b; }
  /* 5ee586 sub ecx, 8 */ { uint32_t a = ecx, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5ee589 jmp 0x5ee591 */ goto L_5ee591;
L_5ee58b:
  /* 5ee58b add edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5ee58e add ecx, 0x18 */ { uint32_t a = ecx, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
L_5ee591:
  /* 5ee591 mov al, cl */ eax = (eax & 0xffffff00u) | (((uint32_t)((ecx & 0xffu)) & 0xffu) << 0);
  /* 5ee593 neg al */ { uint32_t a = (eax & 0xffu), r; r = (0 - a) & 0xffu; cf = a != 0; of = a == 0x80u; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 5ee595 and al, 7 */ { uint32_t a = (eax & 0xffu), b = 0x7u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 5ee597 mov byte ptr [edi + 4], al */ ST8((uint32_t)(edi + 0x4u), (eax & 0xffu));
  /* 5ee59a mov eax, 0x20 */ eax = 0x20u;
  /* 5ee59f sub eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5ee5a1 shr eax, 3 */ { uint32_t a = eax, n = 0x3u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 5ee5a4 lea ecx, [eax + edx - 8] */ ecx = (uint32_t)(eax + edx + 0xfffffff8u);
  /* 5ee5a8 mov dword ptr [edi], ecx */ ST32((uint32_t)(edi), ecx);
  /* 5ee5aa pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5ee5ab pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5ee5ac mov eax, ebp */ eax = ebp;
  /* 5ee5ae pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5ee5af pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5ee5b0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5ee4d0u); RC_RETCHK(ebp, 0x5ee4d0u); RC_RETCHK(esi, 0x5ee4d0u); RC_RETCHK(edi, 0x5ee4d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5ee5c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12762);
  /* 5ee5c0 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 5ee5c1 mov ebp, dword ptr [esp + 8] */ ebp = LD32((uint32_t)(esp + 0x8u));
  /* 5ee5c5 mov edx, dword ptr [ebp] */ edx = LD32((uint32_t)(ebp));
  /* 5ee5c8 movzx ecx, byte ptr [ebp + 4] */ ecx = (LD8((uint32_t)(ebp + 0x4u)) & 0xffffffffu);
  /* 5ee5cc mov eax, edx */ eax = edx;
  /* 5ee5ce and eax, 3 */ { uint32_t a = eax, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5ee5d1 and edx, 0xfffffffc */ { uint32_t a = edx, b = 0xfffffffcu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5ee5d4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5ee5d5 mov esi, dword ptr [edx] */ esi = LD32((uint32_t)(edx));
  /* 5ee5d7 lea ecx, [ecx + eax*8] */ ecx = (uint32_t)(ecx + eax*8);
  /* 5ee5da add edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5ee5dd mov eax, 0x20 */ eax = 0x20u;
  /* 5ee5e2 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5ee5e3 mov edi, dword ptr [edx] */ edi = LD32((uint32_t)(edx));
  /* 5ee5e5 sub eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5ee5e7 shr esi, cl */ { uint32_t a = esi, n = (ecx & 0xffu) & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; } }
  /* 5ee5e9 add edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5ee5ec cmp eax, 8 */ { uint32_t a = eax, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5ee5ef jb 0x5ee5fb */ if (cf) { goto L_5ee5fb; }
  /* 5ee5f1 and esi, 0xff */ { uint32_t a = esi, b = 0xffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 5ee5f7 mov ecx, esi */ ecx = esi;
  /* 5ee5f9 jmp 0x5ee609 */ goto L_5ee609;
L_5ee5fb:
  /* 5ee5fb mov ecx, eax */ ecx = eax;
  /* 5ee5fd shl edi, cl */ { uint32_t a = edi, n = (ecx & 0xffu) & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; } }
  /* 5ee5ff or edi, esi */ { uint32_t a = edi, b = esi, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 5ee601 and edi, 0xff */ { uint32_t a = edi, b = 0xffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 5ee607 mov ecx, edi */ ecx = edi;
L_5ee609:
  /* 5ee609 mov esi, ecx */ esi = ecx;
  /* 5ee60b and esi, 7 */ { uint32_t a = esi, b = 0x7u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 5ee60e cmp esi, 3 */ { uint32_t a = esi, b = 0x3u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5ee611 jl 0x5ee62e */ if ((sf!=of)) { goto L_5ee62e; }
  /* 5ee613 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 5ee617 add esi, -5 */ { uint32_t a = esi, b = 0xfffffffbu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 5ee61a cmp eax, 3 */ { uint32_t a = eax, b = 0x3u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5ee61d mov dword ptr [ecx], esi */ ST32((uint32_t)(ecx), esi);
  /* 5ee61f jb 0x5ee626 */ if (cf) { goto L_5ee626; }
  /* 5ee621 sub eax, 3 */ { uint32_t a = eax, b = 0x3u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5ee624 jmp 0x5ee68b */ goto L_5ee68b;
L_5ee626:
  /* 5ee626 add edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5ee629 add eax, 0x1d */ { uint32_t a = eax, b = 0x1du, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5ee62c jmp 0x5ee68b */ goto L_5ee68b;
L_5ee62e:
  /* 5ee62e test cl, 2 */ { uint32_t a = (ecx & 0xffu), b = 0x2u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5ee631 je 0x5ee658 */ if (zf) { goto L_5ee658; }
  /* 5ee633 mov esi, dword ptr [esp + 0x14] */ esi = LD32((uint32_t)(esp + 0x14u));
  /* 5ee637 and cl, 8 */ { uint32_t a = (ecx & 0xffu), b = 0x8u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ecx = (ecx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 5ee63a neg cl */ { uint32_t a = (ecx & 0xffu), r; r = (0 - a) & 0xffu; cf = a != 0; of = a == 0x80u; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ecx = (ecx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 5ee63c sbb ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = (a - b - cf) & 0xffffffffu; cf = (uint64_t)a < (uint64_t)b + cf; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5ee63e and ecx, 6 */ { uint32_t a = ecx, b = 0x6u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5ee641 add ecx, -3 */ { uint32_t a = ecx, b = 0xfffffffdu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5ee644 cmp eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5ee647 mov dword ptr [esi], ecx */ ST32((uint32_t)(esi), ecx);
  /* 5ee649 jb 0x5ee650 */ if (cf) { goto L_5ee650; }
  /* 5ee64b sub eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5ee64e jmp 0x5ee68b */ goto L_5ee68b;
L_5ee650:
  /* 5ee650 add edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5ee653 add eax, 0x1c */ { uint32_t a = eax, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5ee656 jmp 0x5ee68b */ goto L_5ee68b;
L_5ee658:
  /* 5ee658 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5ee65b je 0x5ee66b */ if (zf) { goto L_5ee66b; }
  /* 5ee65d mov esi, dword ptr [esp + 0x14] */ esi = LD32((uint32_t)(esp + 0x14u));
  /* 5ee661 sar ecx, 3 */ { uint32_t a = ecx, n = 0x3u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 5ee664 add ecx, 4 */ { uint32_t a = ecx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5ee667 mov dword ptr [esi], ecx */ ST32((uint32_t)(esi), ecx);
  /* 5ee669 jmp 0x5ee67b */ goto L_5ee67b;
L_5ee66b:
  /* 5ee66b sar ecx, 3 */ { uint32_t a = ecx, n = 0x3u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 5ee66e mov esi, 0xfffffffc */ esi = 0xfffffffcu;
  /* 5ee673 sub esi, ecx */ { uint32_t a = esi, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 5ee675 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 5ee679 mov dword ptr [ecx], esi */ ST32((uint32_t)(ecx), esi);
L_5ee67b:
  /* 5ee67b cmp eax, 8 */ { uint32_t a = eax, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5ee67e jb 0x5ee685 */ if (cf) { goto L_5ee685; }
  /* 5ee680 sub eax, 8 */ { uint32_t a = eax, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5ee683 jmp 0x5ee68b */ goto L_5ee68b;
L_5ee685:
  /* 5ee685 add edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5ee688 add eax, 0x18 */ { uint32_t a = eax, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_5ee68b:
  /* 5ee68b mov cl, al */ ecx = (ecx & 0xffffff00u) | (((uint32_t)((eax & 0xffu)) & 0xffu) << 0);
  /* 5ee68d neg cl */ { uint32_t a = (ecx & 0xffu), r; r = (0 - a) & 0xffu; cf = a != 0; of = a == 0x80u; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ecx = (ecx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 5ee68f and cl, 7 */ { uint32_t a = (ecx & 0xffu), b = 0x7u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ecx = (ecx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 5ee692 mov byte ptr [ebp + 4], cl */ ST8((uint32_t)(ebp + 0x4u), (ecx & 0xffu));
  /* 5ee695 mov ecx, 0x20 */ ecx = 0x20u;
  /* 5ee69a sub ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5ee69c shr ecx, 3 */ { uint32_t a = ecx, n = 0x3u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 5ee69f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5ee6a0 lea edx, [ecx + edx - 8] */ edx = (uint32_t)(ecx + edx + 0xfffffff8u);
  /* 5ee6a4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5ee6a5 mov dword ptr [ebp], edx */ ST32((uint32_t)(ebp), edx);
  /* 5ee6a8 mov eax, 1 */ eax = 0x1u;
  /* 5ee6ad pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5ee6ae ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5ee5c0u); RC_RETCHK(ebp, 0x5ee5c0u); RC_RETCHK(esi, 0x5ee5c0u); RC_RETCHK(edi, 0x5ee5c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5ee6b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12763);
  /* 5ee6b0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5ee6b1 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 5ee6b2 mov ebp, dword ptr [esp + 0xc] */ ebp = LD32((uint32_t)(esp + 0xcu));
  /* 5ee6b6 mov edx, dword ptr [ebp] */ edx = LD32((uint32_t)(ebp));
  /* 5ee6b9 movzx ecx, byte ptr [ebp + 4] */ ecx = (LD8((uint32_t)(ebp + 0x4u)) & 0xffffffffu);
  /* 5ee6bd mov eax, edx */ eax = edx;
  /* 5ee6bf and eax, 3 */ { uint32_t a = eax, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5ee6c2 lea eax, [ecx + eax*8] */ eax = (uint32_t)(ecx + eax*8);
  /* 5ee6c5 and edx, 0xfffffffc */ { uint32_t a = edx, b = 0xfffffffcu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5ee6c8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5ee6c9 mov esi, dword ptr [edx] */ esi = LD32((uint32_t)(edx));
  /* 5ee6cb mov ecx, eax */ ecx = eax;
  /* 5ee6cd shr esi, cl */ { uint32_t a = esi, n = (ecx & 0xffu) & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; } }
  /* 5ee6cf add edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5ee6d2 mov ecx, 0x20 */ ecx = 0x20u;
  /* 5ee6d7 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5ee6d8 mov edi, dword ptr [edx] */ edi = LD32((uint32_t)(edx));
  /* 5ee6da sub ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5ee6dc add edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5ee6df cmp ecx, 7 */ { uint32_t a = ecx, b = 0x7u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5ee6e2 mov eax, 1 */ eax = 0x1u;
  /* 5ee6e7 jb 0x5ee6f1 */ if (cf) { goto L_5ee6f1; }
  /* 5ee6e9 and esi, 0x7f */ { uint32_t a = esi, b = 0x7fu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 5ee6ec sub ecx, 7 */ { uint32_t a = ecx, b = 0x7u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5ee6ef jmp 0x5ee700 */ goto L_5ee700;
L_5ee6f1:
  /* 5ee6f1 shl edi, cl */ { uint32_t a = edi, n = (ecx & 0xffu) & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; } }
  /* 5ee6f3 add edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5ee6f6 or edi, esi */ { uint32_t a = edi, b = esi, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 5ee6f8 and edi, 0x7f */ { uint32_t a = edi, b = 0x7fu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 5ee6fb mov esi, edi */ esi = edi;
  /* 5ee6fd add ecx, 0x19 */ { uint32_t a = ecx, b = 0x19u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  goto L_5ee700;
L_5ee700:
  /* 5ee700 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5ee702 jne 0x5ee711 */ if (!zf) { goto L_5ee711; }
  /* 5ee704 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 5ee708 mov dword ptr [eax], esi */ ST32((uint32_t)(eax), esi);
  /* 5ee70a mov eax, 7 */ eax = 0x7u;
  /* 5ee70f jmp 0x5ee71a */ goto L_5ee71a;
L_5ee711:
  /* 5ee711 mov edi, dword ptr [esp + 0x18] */ edi = LD32((uint32_t)(esp + 0x18u));
  /* 5ee715 add esi, -0x40 */ { uint32_t a = esi, b = 0xffffffc0u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 5ee718 mov dword ptr [edi], esi */ ST32((uint32_t)(edi), esi);
  goto L_5ee71a;
L_5ee71a:
  /* 5ee71a mov bl, cl */ ebx = (ebx & 0xffffff00u) | (((uint32_t)((ecx & 0xffu)) & 0xffu) << 0);
  /* 5ee71c mov esi, 0x20 */ esi = 0x20u;
  /* 5ee721 sub esi, ecx */ { uint32_t a = esi, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 5ee723 neg bl */ { uint32_t a = (ebx & 0xffu), r; r = (0 - a) & 0xffu; cf = a != 0; of = a == 0x80u; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ebx = (ebx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 5ee725 shr esi, 3 */ { uint32_t a = esi, n = 0x3u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; } }
  /* 5ee728 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5ee729 and bl, 7 */ { uint32_t a = (ebx & 0xffu), b = 0x7u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ebx = (ebx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 5ee72c lea ecx, [esi + edx - 8] */ ecx = (uint32_t)(esi + edx + 0xfffffff8u);
  /* 5ee730 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5ee731 mov byte ptr [ebp + 4], bl */ ST8((uint32_t)(ebp + 0x4u), (ebx & 0xffu));
  /* 5ee734 mov dword ptr [ebp], ecx */ ST32((uint32_t)(ebp), ecx);
  /* 5ee737 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5ee738 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5ee739 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5ee6b0u); RC_RETCHK(ebp, 0x5ee6b0u); RC_RETCHK(esi, 0x5ee6b0u); RC_RETCHK(edi, 0x5ee6b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5ee740(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12764);
  /* 5ee740 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5ee741 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 5ee742 mov ebp, dword ptr [esp + 0xc] */ ebp = LD32((uint32_t)(esp + 0xcu));
  /* 5ee746 mov edx, dword ptr [ebp] */ edx = LD32((uint32_t)(ebp));
  /* 5ee749 movzx ecx, byte ptr [ebp + 4] */ ecx = (LD8((uint32_t)(ebp + 0x4u)) & 0xffffffffu);
  /* 5ee74d mov eax, edx */ eax = edx;
  /* 5ee74f and eax, 3 */ { uint32_t a = eax, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5ee752 lea eax, [ecx + eax*8] */ eax = (uint32_t)(ecx + eax*8);
  /* 5ee755 and edx, 0xfffffffc */ { uint32_t a = edx, b = 0xfffffffcu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5ee758 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5ee759 mov esi, dword ptr [edx] */ esi = LD32((uint32_t)(edx));
  /* 5ee75b mov ecx, eax */ ecx = eax;
  /* 5ee75d shr esi, cl */ { uint32_t a = esi, n = (ecx & 0xffu) & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; } }
  /* 5ee75f add edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5ee762 mov ecx, 0x20 */ ecx = 0x20u;
  /* 5ee767 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5ee768 mov edi, dword ptr [edx] */ edi = LD32((uint32_t)(edx));
  /* 5ee76a sub ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5ee76c add edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5ee76f cmp ecx, 8 */ { uint32_t a = ecx, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5ee772 mov eax, 1 */ eax = 0x1u;
  /* 5ee777 jb 0x5ee784 */ if (cf) { goto L_5ee784; }
  /* 5ee779 and esi, 0xff */ { uint32_t a = esi, b = 0xffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 5ee77f sub ecx, 8 */ { uint32_t a = ecx, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5ee782 jmp 0x5ee796 */ goto L_5ee796;
L_5ee784:
  /* 5ee784 shl edi, cl */ { uint32_t a = edi, n = (ecx & 0xffu) & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; } }
  /* 5ee786 add edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5ee789 or edi, esi */ { uint32_t a = edi, b = esi, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 5ee78b and edi, 0xff */ { uint32_t a = edi, b = 0xffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 5ee791 mov esi, edi */ esi = edi;
  /* 5ee793 add ecx, 0x18 */ { uint32_t a = ecx, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  goto L_5ee796;
L_5ee796:
  /* 5ee796 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5ee798 jne 0x5ee7a7 */ if (!zf) { goto L_5ee7a7; }
  /* 5ee79a mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 5ee79e mov dword ptr [eax], esi */ ST32((uint32_t)(eax), esi);
  /* 5ee7a0 mov eax, 8 */ eax = 0x8u;
  /* 5ee7a5 jmp 0x5ee7b0 */ goto L_5ee7b0;
L_5ee7a7:
  /* 5ee7a7 mov edi, dword ptr [esp + 0x18] */ edi = LD32((uint32_t)(esp + 0x18u));
  /* 5ee7ab add esi, -0x80 */ { uint32_t a = esi, b = 0xffffff80u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 5ee7ae mov dword ptr [edi], esi */ ST32((uint32_t)(edi), esi);
  goto L_5ee7b0;
L_5ee7b0:
  /* 5ee7b0 mov bl, cl */ ebx = (ebx & 0xffffff00u) | (((uint32_t)((ecx & 0xffu)) & 0xffu) << 0);
  /* 5ee7b2 mov esi, 0x20 */ esi = 0x20u;
  /* 5ee7b7 sub esi, ecx */ { uint32_t a = esi, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 5ee7b9 neg bl */ { uint32_t a = (ebx & 0xffu), r; r = (0 - a) & 0xffu; cf = a != 0; of = a == 0x80u; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ebx = (ebx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 5ee7bb shr esi, 3 */ { uint32_t a = esi, n = 0x3u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; } }
  /* 5ee7be pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5ee7bf and bl, 7 */ { uint32_t a = (ebx & 0xffu), b = 0x7u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ebx = (ebx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 5ee7c2 lea ecx, [esi + edx - 8] */ ecx = (uint32_t)(esi + edx + 0xfffffff8u);
  /* 5ee7c6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5ee7c7 mov byte ptr [ebp + 4], bl */ ST8((uint32_t)(ebp + 0x4u), (ebx & 0xffu));
  /* 5ee7ca mov dword ptr [ebp], ecx */ ST32((uint32_t)(ebp), ecx);
  /* 5ee7cd pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5ee7ce pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5ee7cf ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5ee740u); RC_RETCHK(ebp, 0x5ee740u); RC_RETCHK(esi, 0x5ee740u); RC_RETCHK(edi, 0x5ee740u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5ee7d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12765);
  /* 5ee7d0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5ee7d1 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 5ee7d2 mov ebp, dword ptr [esp + 0xc] */ ebp = LD32((uint32_t)(esp + 0xcu));
  /* 5ee7d6 mov edx, dword ptr [ebp] */ edx = LD32((uint32_t)(ebp));
  /* 5ee7d9 movzx ecx, byte ptr [ebp + 4] */ ecx = (LD8((uint32_t)(ebp + 0x4u)) & 0xffffffffu);
  /* 5ee7dd mov eax, edx */ eax = edx;
  /* 5ee7df and eax, 3 */ { uint32_t a = eax, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5ee7e2 lea eax, [ecx + eax*8] */ eax = (uint32_t)(ecx + eax*8);
  /* 5ee7e5 and edx, 0xfffffffc */ { uint32_t a = edx, b = 0xfffffffcu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5ee7e8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5ee7e9 mov esi, dword ptr [edx] */ esi = LD32((uint32_t)(edx));
  /* 5ee7eb mov ecx, eax */ ecx = eax;
  /* 5ee7ed shr esi, cl */ { uint32_t a = esi, n = (ecx & 0xffu) & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; } }
  /* 5ee7ef add edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5ee7f2 mov ecx, 0x20 */ ecx = 0x20u;
  /* 5ee7f7 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5ee7f8 mov edi, dword ptr [edx] */ edi = LD32((uint32_t)(edx));
  /* 5ee7fa sub ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5ee7fc add edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5ee7ff cmp ecx, 9 */ { uint32_t a = ecx, b = 0x9u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5ee802 mov eax, 1 */ eax = 0x1u;
  /* 5ee807 jb 0x5ee814 */ if (cf) { goto L_5ee814; }
  /* 5ee809 and esi, 0x1ff */ { uint32_t a = esi, b = 0x1ffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 5ee80f sub ecx, 9 */ { uint32_t a = ecx, b = 0x9u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5ee812 jmp 0x5ee826 */ goto L_5ee826;
L_5ee814:
  /* 5ee814 shl edi, cl */ { uint32_t a = edi, n = (ecx & 0xffu) & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; } }
  /* 5ee816 add edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5ee819 or edi, esi */ { uint32_t a = edi, b = esi, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 5ee81b and edi, 0x1ff */ { uint32_t a = edi, b = 0x1ffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 5ee821 mov esi, edi */ esi = edi;
  /* 5ee823 add ecx, 0x17 */ { uint32_t a = ecx, b = 0x17u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  goto L_5ee826;
L_5ee826:
  /* 5ee826 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5ee828 jne 0x5ee837 */ if (!zf) { goto L_5ee837; }
  /* 5ee82a mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 5ee82e mov dword ptr [eax], esi */ ST32((uint32_t)(eax), esi);
  /* 5ee830 mov eax, 8 */ eax = 0x8u;
  /* 5ee835 jmp 0x5ee843 */ goto L_5ee843;
L_5ee837:
  /* 5ee837 mov edi, dword ptr [esp + 0x18] */ edi = LD32((uint32_t)(esp + 0x18u));
  /* 5ee83b add esi, 0xffffff00 */ { uint32_t a = esi, b = 0xffffff00u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 5ee841 mov dword ptr [edi], esi */ ST32((uint32_t)(edi), esi);
  goto L_5ee843;
L_5ee843:
  /* 5ee843 mov bl, cl */ ebx = (ebx & 0xffffff00u) | (((uint32_t)((ecx & 0xffu)) & 0xffu) << 0);
  /* 5ee845 mov esi, 0x20 */ esi = 0x20u;
  /* 5ee84a sub esi, ecx */ { uint32_t a = esi, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 5ee84c neg bl */ { uint32_t a = (ebx & 0xffu), r; r = (0 - a) & 0xffu; cf = a != 0; of = a == 0x80u; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ebx = (ebx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 5ee84e shr esi, 3 */ { uint32_t a = esi, n = 0x3u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; } }
  /* 5ee851 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5ee852 and bl, 7 */ { uint32_t a = (ebx & 0xffu), b = 0x7u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ebx = (ebx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 5ee855 lea ecx, [esi + edx - 8] */ ecx = (uint32_t)(esi + edx + 0xfffffff8u);
  /* 5ee859 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5ee85a mov byte ptr [ebp + 4], bl */ ST8((uint32_t)(ebp + 0x4u), (ebx & 0xffu));
  /* 5ee85d mov dword ptr [ebp], ecx */ ST32((uint32_t)(ebp), ecx);
  /* 5ee860 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5ee861 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5ee862 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5ee7d0u); RC_RETCHK(ebp, 0x5ee7d0u); RC_RETCHK(esi, 0x5ee7d0u); RC_RETCHK(edi, 0x5ee7d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5ee870(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12766);
  /* 5ee870 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5ee871 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 5ee872 mov ebp, dword ptr [esp + 0xc] */ ebp = LD32((uint32_t)(esp + 0xcu));
  /* 5ee876 mov edx, dword ptr [ebp] */ edx = LD32((uint32_t)(ebp));
  /* 5ee879 movzx ecx, byte ptr [ebp + 4] */ ecx = (LD8((uint32_t)(ebp + 0x4u)) & 0xffffffffu);
  /* 5ee87d mov eax, edx */ eax = edx;
  /* 5ee87f and eax, 3 */ { uint32_t a = eax, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5ee882 lea eax, [ecx + eax*8] */ eax = (uint32_t)(ecx + eax*8);
  /* 5ee885 and edx, 0xfffffffc */ { uint32_t a = edx, b = 0xfffffffcu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5ee888 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5ee889 mov esi, dword ptr [edx] */ esi = LD32((uint32_t)(edx));
  /* 5ee88b mov ecx, eax */ ecx = eax;
  /* 5ee88d shr esi, cl */ { uint32_t a = esi, n = (ecx & 0xffu) & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; } }
  /* 5ee88f add edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5ee892 mov ecx, 0x20 */ ecx = 0x20u;
  /* 5ee897 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5ee898 mov edi, dword ptr [edx] */ edi = LD32((uint32_t)(edx));
  /* 5ee89a sub ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5ee89c add edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5ee89f cmp ecx, 0xa */ { uint32_t a = ecx, b = 0xau, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5ee8a2 mov eax, 1 */ eax = 0x1u;
  /* 5ee8a7 jb 0x5ee8b4 */ if (cf) { goto L_5ee8b4; }
  /* 5ee8a9 and esi, 0x3ff */ { uint32_t a = esi, b = 0x3ffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 5ee8af sub ecx, 0xa */ { uint32_t a = ecx, b = 0xau, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5ee8b2 jmp 0x5ee8c6 */ goto L_5ee8c6;
L_5ee8b4:
  /* 5ee8b4 shl edi, cl */ { uint32_t a = edi, n = (ecx & 0xffu) & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; } }
  /* 5ee8b6 add edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5ee8b9 or edi, esi */ { uint32_t a = edi, b = esi, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 5ee8bb and edi, 0x3ff */ { uint32_t a = edi, b = 0x3ffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 5ee8c1 mov esi, edi */ esi = edi;
  /* 5ee8c3 add ecx, 0x16 */ { uint32_t a = ecx, b = 0x16u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  goto L_5ee8c6;
L_5ee8c6:
  /* 5ee8c6 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5ee8c8 jne 0x5ee8d7 */ if (!zf) { goto L_5ee8d7; }
  /* 5ee8ca mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 5ee8ce mov dword ptr [eax], esi */ ST32((uint32_t)(eax), esi);
  /* 5ee8d0 mov eax, 8 */ eax = 0x8u;
  /* 5ee8d5 jmp 0x5ee8e3 */ goto L_5ee8e3;
L_5ee8d7:
  /* 5ee8d7 mov edi, dword ptr [esp + 0x18] */ edi = LD32((uint32_t)(esp + 0x18u));
  /* 5ee8db add esi, 0xfffffe00 */ { uint32_t a = esi, b = 0xfffffe00u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 5ee8e1 mov dword ptr [edi], esi */ ST32((uint32_t)(edi), esi);
  goto L_5ee8e3;
L_5ee8e3:
  /* 5ee8e3 mov bl, cl */ ebx = (ebx & 0xffffff00u) | (((uint32_t)((ecx & 0xffu)) & 0xffu) << 0);
  /* 5ee8e5 mov esi, 0x20 */ esi = 0x20u;
  /* 5ee8ea sub esi, ecx */ { uint32_t a = esi, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 5ee8ec neg bl */ { uint32_t a = (ebx & 0xffu), r; r = (0 - a) & 0xffu; cf = a != 0; of = a == 0x80u; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ebx = (ebx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 5ee8ee shr esi, 3 */ { uint32_t a = esi, n = 0x3u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; } }
  /* 5ee8f1 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5ee8f2 and bl, 7 */ { uint32_t a = (ebx & 0xffu), b = 0x7u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ebx = (ebx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 5ee8f5 lea ecx, [esi + edx - 8] */ ecx = (uint32_t)(esi + edx + 0xfffffff8u);
  /* 5ee8f9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5ee8fa mov byte ptr [ebp + 4], bl */ ST8((uint32_t)(ebp + 0x4u), (ebx & 0xffu));
  /* 5ee8fd mov dword ptr [ebp], ecx */ ST32((uint32_t)(ebp), ecx);
  /* 5ee900 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5ee901 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5ee902 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5ee870u); RC_RETCHK(ebp, 0x5ee870u); RC_RETCHK(esi, 0x5ee870u); RC_RETCHK(edi, 0x5ee870u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5ee910(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12767);
  /* 5ee910 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5ee911 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 5ee912 mov ebp, dword ptr [esp + 0xc] */ ebp = LD32((uint32_t)(esp + 0xcu));
  /* 5ee916 mov edx, dword ptr [ebp] */ edx = LD32((uint32_t)(ebp));
  /* 5ee919 movzx ecx, byte ptr [ebp + 4] */ ecx = (LD8((uint32_t)(ebp + 0x4u)) & 0xffffffffu);
  /* 5ee91d mov eax, edx */ eax = edx;
  /* 5ee91f and eax, 3 */ { uint32_t a = eax, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5ee922 lea eax, [ecx + eax*8] */ eax = (uint32_t)(ecx + eax*8);
  /* 5ee925 and edx, 0xfffffffc */ { uint32_t a = edx, b = 0xfffffffcu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5ee928 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5ee929 mov esi, dword ptr [edx] */ esi = LD32((uint32_t)(edx));
  /* 5ee92b mov ecx, eax */ ecx = eax;
  /* 5ee92d shr esi, cl */ { uint32_t a = esi, n = (ecx & 0xffu) & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; } }
  /* 5ee92f add edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5ee932 mov ecx, 0x20 */ ecx = 0x20u;
  /* 5ee937 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5ee938 mov edi, dword ptr [edx] */ edi = LD32((uint32_t)(edx));
  /* 5ee93a sub ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5ee93c add edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5ee93f cmp ecx, 0xb */ { uint32_t a = ecx, b = 0xbu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5ee942 mov eax, 1 */ eax = 0x1u;
  /* 5ee947 jb 0x5ee954 */ if (cf) { goto L_5ee954; }
  /* 5ee949 and esi, 0x7ff */ { uint32_t a = esi, b = 0x7ffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 5ee94f sub ecx, 0xb */ { uint32_t a = ecx, b = 0xbu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5ee952 jmp 0x5ee966 */ goto L_5ee966;
L_5ee954:
  /* 5ee954 shl edi, cl */ { uint32_t a = edi, n = (ecx & 0xffu) & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; } }
  /* 5ee956 add edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5ee959 or edi, esi */ { uint32_t a = edi, b = esi, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 5ee95b and edi, 0x7ff */ { uint32_t a = edi, b = 0x7ffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 5ee961 mov esi, edi */ esi = edi;
  /* 5ee963 add ecx, 0x15 */ { uint32_t a = ecx, b = 0x15u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  goto L_5ee966;
L_5ee966:
  /* 5ee966 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5ee968 jne 0x5ee977 */ if (!zf) { goto L_5ee977; }
  /* 5ee96a mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 5ee96e mov dword ptr [eax], esi */ ST32((uint32_t)(eax), esi);
  /* 5ee970 mov eax, 8 */ eax = 0x8u;
  /* 5ee975 jmp 0x5ee983 */ goto L_5ee983;
L_5ee977:
  /* 5ee977 mov edi, dword ptr [esp + 0x18] */ edi = LD32((uint32_t)(esp + 0x18u));
  /* 5ee97b add esi, 0xfffffc00 */ { uint32_t a = esi, b = 0xfffffc00u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 5ee981 mov dword ptr [edi], esi */ ST32((uint32_t)(edi), esi);
  goto L_5ee983;
L_5ee983:
  /* 5ee983 mov bl, cl */ ebx = (ebx & 0xffffff00u) | (((uint32_t)((ecx & 0xffu)) & 0xffu) << 0);
  /* 5ee985 mov esi, 0x20 */ esi = 0x20u;
  /* 5ee98a sub esi, ecx */ { uint32_t a = esi, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 5ee98c neg bl */ { uint32_t a = (ebx & 0xffu), r; r = (0 - a) & 0xffu; cf = a != 0; of = a == 0x80u; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ebx = (ebx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 5ee98e shr esi, 3 */ { uint32_t a = esi, n = 0x3u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; } }
  /* 5ee991 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5ee992 and bl, 7 */ { uint32_t a = (ebx & 0xffu), b = 0x7u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ebx = (ebx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 5ee995 lea ecx, [esi + edx - 8] */ ecx = (uint32_t)(esi + edx + 0xfffffff8u);
  /* 5ee999 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5ee99a mov byte ptr [ebp + 4], bl */ ST8((uint32_t)(ebp + 0x4u), (ebx & 0xffu));
  /* 5ee99d mov dword ptr [ebp], ecx */ ST32((uint32_t)(ebp), ecx);
  /* 5ee9a0 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5ee9a1 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5ee9a2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5ee910u); RC_RETCHK(ebp, 0x5ee910u); RC_RETCHK(esi, 0x5ee910u); RC_RETCHK(edi, 0x5ee910u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5ee9b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12768);
  /* 5ee9b0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5ee9b1 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 5ee9b2 mov ebp, dword ptr [esp + 0xc] */ ebp = LD32((uint32_t)(esp + 0xcu));
  /* 5ee9b6 mov edx, dword ptr [ebp] */ edx = LD32((uint32_t)(ebp));
  /* 5ee9b9 movzx ecx, byte ptr [ebp + 4] */ ecx = (LD8((uint32_t)(ebp + 0x4u)) & 0xffffffffu);
  /* 5ee9bd mov eax, edx */ eax = edx;
  /* 5ee9bf and eax, 3 */ { uint32_t a = eax, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5ee9c2 lea eax, [ecx + eax*8] */ eax = (uint32_t)(ecx + eax*8);
  /* 5ee9c5 and edx, 0xfffffffc */ { uint32_t a = edx, b = 0xfffffffcu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5ee9c8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5ee9c9 mov esi, dword ptr [edx] */ esi = LD32((uint32_t)(edx));
  /* 5ee9cb mov ecx, eax */ ecx = eax;
  /* 5ee9cd shr esi, cl */ { uint32_t a = esi, n = (ecx & 0xffu) & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; } }
  /* 5ee9cf add edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5ee9d2 mov ecx, 0x20 */ ecx = 0x20u;
  /* 5ee9d7 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5ee9d8 mov edi, dword ptr [edx] */ edi = LD32((uint32_t)(edx));
  /* 5ee9da sub ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5ee9dc add edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5ee9df cmp ecx, 0x10 */ { uint32_t a = ecx, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5ee9e2 mov eax, 1 */ eax = 0x1u;
  /* 5ee9e7 jb 0x5ee9f4 */ if (cf) { goto L_5ee9f4; }
  /* 5ee9e9 and esi, 0xffff */ { uint32_t a = esi, b = 0xffffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 5ee9ef sub ecx, 0x10 */ { uint32_t a = ecx, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5ee9f2 jmp 0x5eea06 */ goto L_5eea06;
L_5ee9f4:
  /* 5ee9f4 shl edi, cl */ { uint32_t a = edi, n = (ecx & 0xffu) & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; } }
  /* 5ee9f6 add edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5ee9f9 or edi, esi */ { uint32_t a = edi, b = esi, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 5ee9fb and edi, 0xffff */ { uint32_t a = edi, b = 0xffffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 5eea01 mov esi, edi */ esi = edi;
  /* 5eea03 add ecx, 0x10 */ { uint32_t a = ecx, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  goto L_5eea06;
L_5eea06:
  /* 5eea06 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5eea08 jne 0x5eea17 */ if (!zf) { goto L_5eea17; }
  /* 5eea0a mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 5eea0e mov dword ptr [eax], esi */ ST32((uint32_t)(eax), esi);
  /* 5eea10 mov eax, 8 */ eax = 0x8u;
  /* 5eea15 jmp 0x5eea23 */ goto L_5eea23;
L_5eea17:
  /* 5eea17 mov edi, dword ptr [esp + 0x18] */ edi = LD32((uint32_t)(esp + 0x18u));
  /* 5eea1b add esi, 0xffff8000 */ { uint32_t a = esi, b = 0xffff8000u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 5eea21 mov dword ptr [edi], esi */ ST32((uint32_t)(edi), esi);
  goto L_5eea23;
L_5eea23:
  /* 5eea23 mov bl, cl */ ebx = (ebx & 0xffffff00u) | (((uint32_t)((ecx & 0xffu)) & 0xffu) << 0);
  /* 5eea25 mov esi, 0x20 */ esi = 0x20u;
  /* 5eea2a sub esi, ecx */ { uint32_t a = esi, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 5eea2c neg bl */ { uint32_t a = (ebx & 0xffu), r; r = (0 - a) & 0xffu; cf = a != 0; of = a == 0x80u; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ebx = (ebx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 5eea2e shr esi, 3 */ { uint32_t a = esi, n = 0x3u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; } }
  /* 5eea31 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5eea32 and bl, 7 */ { uint32_t a = (ebx & 0xffu), b = 0x7u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ebx = (ebx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 5eea35 lea ecx, [esi + edx - 8] */ ecx = (uint32_t)(esi + edx + 0xfffffff8u);
  /* 5eea39 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5eea3a mov byte ptr [ebp + 4], bl */ ST8((uint32_t)(ebp + 0x4u), (ebx & 0xffu));
  /* 5eea3d mov dword ptr [ebp], ecx */ ST32((uint32_t)(ebp), ecx);
  /* 5eea40 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5eea41 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5eea42 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5ee9b0u); RC_RETCHK(ebp, 0x5ee9b0u); RC_RETCHK(esi, 0x5ee9b0u); RC_RETCHK(edi, 0x5ee9b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5eea50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12769);
  /* 5eea50 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5eea51 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 5eea52 mov ebp, dword ptr [esp + 0xc] */ ebp = LD32((uint32_t)(esp + 0xcu));
  /* 5eea56 mov edx, dword ptr [ebp] */ edx = LD32((uint32_t)(ebp));
  /* 5eea59 movzx ecx, byte ptr [ebp + 4] */ ecx = (LD8((uint32_t)(ebp + 0x4u)) & 0xffffffffu);
  /* 5eea5d mov eax, edx */ eax = edx;
  /* 5eea5f and eax, 3 */ { uint32_t a = eax, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5eea62 lea eax, [ecx + eax*8] */ eax = (uint32_t)(ecx + eax*8);
  /* 5eea65 and edx, 0xfffffffc */ { uint32_t a = edx, b = 0xfffffffcu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5eea68 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5eea69 mov esi, dword ptr [edx] */ esi = LD32((uint32_t)(edx));
  /* 5eea6b mov ecx, eax */ ecx = eax;
  /* 5eea6d shr esi, cl */ { uint32_t a = esi, n = (ecx & 0xffu) & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; } }
  /* 5eea6f add edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5eea72 mov ecx, 0x20 */ ecx = 0x20u;
  /* 5eea77 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5eea78 mov edi, dword ptr [edx] */ edi = LD32((uint32_t)(edx));
  /* 5eea7a sub ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5eea7c add edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5eea7f cmp ecx, 0x18 */ { uint32_t a = ecx, b = 0x18u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5eea82 mov eax, 1 */ eax = 0x1u;
  /* 5eea87 jb 0x5eea94 */ if (cf) { goto L_5eea94; }
  /* 5eea89 and esi, 0xffffff */ { uint32_t a = esi, b = 0xffffffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 5eea8f sub ecx, 0x18 */ { uint32_t a = ecx, b = 0x18u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5eea92 jmp 0x5eeaa6 */ goto L_5eeaa6;
L_5eea94:
  /* 5eea94 shl edi, cl */ { uint32_t a = edi, n = (ecx & 0xffu) & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; } }
  /* 5eea96 add edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5eea99 or edi, esi */ { uint32_t a = edi, b = esi, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 5eea9b and edi, 0xffffff */ { uint32_t a = edi, b = 0xffffffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 5eeaa1 mov esi, edi */ esi = edi;
  /* 5eeaa3 add ecx, 8 */ { uint32_t a = ecx, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  goto L_5eeaa6;
L_5eeaa6:
  /* 5eeaa6 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5eeaa8 jne 0x5eeab7 */ if (!zf) { goto L_5eeab7; }
  /* 5eeaaa mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 5eeaae mov dword ptr [eax], esi */ ST32((uint32_t)(eax), esi);
  /* 5eeab0 mov eax, 8 */ eax = 0x8u;
  /* 5eeab5 jmp 0x5eeac3 */ goto L_5eeac3;
L_5eeab7:
  /* 5eeab7 mov edi, dword ptr [esp + 0x18] */ edi = LD32((uint32_t)(esp + 0x18u));
  /* 5eeabb add esi, 0xff800000 */ { uint32_t a = esi, b = 0xff800000u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 5eeac1 mov dword ptr [edi], esi */ ST32((uint32_t)(edi), esi);
  goto L_5eeac3;
L_5eeac3:
  /* 5eeac3 mov bl, cl */ ebx = (ebx & 0xffffff00u) | (((uint32_t)((ecx & 0xffu)) & 0xffu) << 0);
  /* 5eeac5 mov esi, 0x20 */ esi = 0x20u;
  /* 5eeaca sub esi, ecx */ { uint32_t a = esi, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 5eeacc neg bl */ { uint32_t a = (ebx & 0xffu), r; r = (0 - a) & 0xffu; cf = a != 0; of = a == 0x80u; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ebx = (ebx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 5eeace shr esi, 3 */ { uint32_t a = esi, n = 0x3u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; } }
  /* 5eead1 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5eead2 and bl, 7 */ { uint32_t a = (ebx & 0xffu), b = 0x7u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ebx = (ebx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 5eead5 lea ecx, [esi + edx - 8] */ ecx = (uint32_t)(esi + edx + 0xfffffff8u);
  /* 5eead9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5eeada mov byte ptr [ebp + 4], bl */ ST8((uint32_t)(ebp + 0x4u), (ebx & 0xffu));
  /* 5eeadd mov dword ptr [ebp], ecx */ ST32((uint32_t)(ebp), ecx);
  /* 5eeae0 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5eeae1 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5eeae2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5eea50u); RC_RETCHK(ebp, 0x5eea50u); RC_RETCHK(esi, 0x5eea50u); RC_RETCHK(edi, 0x5eea50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5eeaf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12770);
  /* 5eeaf0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5eeaf1 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 5eeaf2 mov ebp, dword ptr [esp + 0xc] */ ebp = LD32((uint32_t)(esp + 0xcu));
  /* 5eeaf6 mov edx, dword ptr [ebp] */ edx = LD32((uint32_t)(ebp));
  /* 5eeaf9 movzx ecx, byte ptr [ebp + 4] */ ecx = (LD8((uint32_t)(ebp + 0x4u)) & 0xffffffffu);
  /* 5eeafd mov eax, edx */ eax = edx;
  /* 5eeaff and eax, 3 */ { uint32_t a = eax, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5eeb02 lea eax, [ecx + eax*8] */ eax = (uint32_t)(ecx + eax*8);
  /* 5eeb05 and edx, 0xfffffffc */ { uint32_t a = edx, b = 0xfffffffcu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5eeb08 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5eeb09 mov esi, dword ptr [edx] */ esi = LD32((uint32_t)(edx));
  /* 5eeb0b mov ecx, eax */ ecx = eax;
  /* 5eeb0d shr esi, cl */ { uint32_t a = esi, n = (ecx & 0xffu) & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; } }
  /* 5eeb0f add edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5eeb12 mov ecx, 0x20 */ ecx = 0x20u;
  /* 5eeb17 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5eeb18 mov edi, dword ptr [edx] */ edi = LD32((uint32_t)(edx));
  /* 5eeb1a sub ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5eeb1c add edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5eeb1f cmp ecx, 0x20 */ { uint32_t a = ecx, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5eeb22 mov eax, 1 */ eax = 0x1u;
  /* 5eeb27 jne 0x5eeb2d */ if (!zf) { goto L_5eeb2d; }
  /* 5eeb29 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5eeb2b jmp 0x5eeb36 */ goto L_5eeb36;
L_5eeb2d:
  /* 5eeb2d shl edi, cl */ { uint32_t a = edi, n = (ecx & 0xffu) & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; } }
  /* 5eeb2f or edi, esi */ { uint32_t a = edi, b = esi, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 5eeb31 mov esi, edi */ esi = edi;
  /* 5eeb33 add edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  goto L_5eeb36;
L_5eeb36:
  /* 5eeb36 cmp esi, 0x80000000 */ { uint32_t a = esi, b = 0x80000000u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5eeb3c jne 0x5eeb4f */ if (!zf) { goto L_5eeb4f; }
  /* 5eeb3e mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 5eeb42 mov dword ptr [eax], 0 */ ST32((uint32_t)(eax), 0x0u);
  /* 5eeb48 mov eax, 8 */ eax = 0x8u;
  /* 5eeb4d jmp 0x5eeb55 */ goto L_5eeb55;
L_5eeb4f:
  /* 5eeb4f mov edi, dword ptr [esp + 0x18] */ edi = LD32((uint32_t)(esp + 0x18u));
  /* 5eeb53 mov dword ptr [edi], esi */ ST32((uint32_t)(edi), esi);
  goto L_5eeb55;
L_5eeb55:
  /* 5eeb55 mov bl, cl */ ebx = (ebx & 0xffffff00u) | (((uint32_t)((ecx & 0xffu)) & 0xffu) << 0);
  /* 5eeb57 mov esi, 0x20 */ esi = 0x20u;
  /* 5eeb5c sub esi, ecx */ { uint32_t a = esi, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 5eeb5e neg bl */ { uint32_t a = (ebx & 0xffu), r; r = (0 - a) & 0xffu; cf = a != 0; of = a == 0x80u; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ebx = (ebx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 5eeb60 shr esi, 3 */ { uint32_t a = esi, n = 0x3u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; } }
  /* 5eeb63 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5eeb64 and bl, 7 */ { uint32_t a = (ebx & 0xffu), b = 0x7u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ebx = (ebx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 5eeb67 lea ecx, [esi + edx - 8] */ ecx = (uint32_t)(esi + edx + 0xfffffff8u);
  /* 5eeb6b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5eeb6c mov byte ptr [ebp + 4], bl */ ST8((uint32_t)(ebp + 0x4u), (ebx & 0xffu));
  /* 5eeb6f mov dword ptr [ebp], ecx */ ST32((uint32_t)(ebp), ecx);
  /* 5eeb72 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5eeb73 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5eeb74 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5eeaf0u); RC_RETCHK(ebp, 0x5eeaf0u); RC_RETCHK(esi, 0x5eeaf0u); RC_RETCHK(edi, 0x5eeaf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5eeb80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12771);
  /* 5eeb80 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 5eeb84 mov dword ptr [eax], 0 */ ST32((uint32_t)(eax), 0x0u);
  /* 5eeb8a xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5eeb8c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x5eeb80u); RC_RETCHK(edx, 0x5eeb80u); RC_RETCHK(ebx, 0x5eeb80u); RC_RETCHK(ebp, 0x5eeb80u); RC_RETCHK(esi, 0x5eeb80u); RC_RETCHK(edi, 0x5eeb80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5eeb90(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12772);
  /* 5eeb90 sub esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5eeb93 fld dword ptr [esp + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 5eeb97 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 5eeb9b fmul dword ptr [esp + 0x20] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 5eeb9f mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 5eeba3 fld dword ptr [esp + 0x24] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 5eeba7 mov dword ptr [esp + 0x14], ecx */ ST32((uint32_t)(esp + 0x14u), ecx);
  /* 5eebab fmul dword ptr [esp + 0x24] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x24u));
  /* 5eebaf mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 5eebb3 mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 5eebb7 fsubp st(1) */ s0 = s0 - s1; ;
  /* 5eebb9 fld dword ptr [0x870d44] */ s1 = ((rc_ff)LDF32((uint32_t)(0x870d44u)));
  /* 5eebbf mov edx, eax */ edx = eax;
  /* 5eebc1 fdiv dword ptr [esp + 0x20] */ s1 = s1 / (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 5eebc5 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s1); ;
  /* 5eebc8 fld dword ptr [0x870d44] */ s1 = ((rc_ff)LDF32((uint32_t)(0x870d44u)));
  /* 5eebce fdiv dword ptr [esp + 0x24] */ s1 = s1 / (rc_ff)LDF32((uint32_t)(esp + 0x24u));
  /* 5eebd2 mov ecx, dword ptr [esp] */ ecx = LD32((uint32_t)(esp));
  /* 5eebd5 mov dword ptr [edx], ecx */ ST32((uint32_t)(edx), ecx);
  /* 5eebd7 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s1); ;
  /* 5eebdb fld dword ptr [esp] */ s1 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 5eebde fmul st(1) */ s1 = s1 * s0;
  /* 5eebe0 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s1); ;
  /* 5eebe4 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 5eebe8 fld dword ptr [esp + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 5eebec mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 5eebef mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 5eebf3 fmul st(1) */ s1 = s1 * s0;
  /* 5eebf5 mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 5eebf8 fchs  */ s1 = -s1;
  /* 5eebfa fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s1); ;
  /* 5eebfe mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 5eec02 mov dword ptr [edx + 0xc], ecx */ ST32((uint32_t)(edx + 0xcu), ecx);
  /* 5eec05 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 5eec09 fstp st(0) */ s0 = s0; ;
  /* 5eec0b mov dword ptr [edx + 0x10], ecx */ ST32((uint32_t)(edx + 0x10u), ecx);
  /* 5eec0e mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 5eec12 mov dword ptr [edx + 0x14], ecx */ ST32((uint32_t)(edx + 0x14u), ecx);
  /* 5eec15 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5eec18 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5eeb90u); RC_RETCHK(ebp, 0x5eeb90u); RC_RETCHK(esi, 0x5eeb90u); RC_RETCHK(edi, 0x5eeb90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void __attribute__((hot)) f_5eec20(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12773);
  /* 5eec20 sub esp, 0x48 */ { uint32_t a = esp, b = 0x48u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5eec23 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5eec24 mov ebx, dword ptr [esp + 0x64] */ ebx = LD32((uint32_t)(esp + 0x64u));
  /* 5eec28 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5eec29 mov esi, dword ptr [esp + 0x64] */ esi = LD32((uint32_t)(esp + 0x64u));
  /* 5eec2d mov eax, dword ptr [esi + 0x30] */ eax = LD32((uint32_t)(esi + 0x30u));
  /* 5eec30 mov ecx, dword ptr [esi + 0x34] */ ecx = LD32((uint32_t)(esi + 0x34u));
  /* 5eec33 mov edx, dword ptr [esi + 0x38] */ edx = LD32((uint32_t)(esi + 0x38u));
  /* 5eec36 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5eec37 mov edi, dword ptr [esp + 0x60] */ edi = LD32((uint32_t)(esp + 0x60u));
  /* 5eec3b mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 5eec3f mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 5eec43 mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 5eec47 lea eax, [esp + 0x38] */ eax = (uint32_t)(esp + 0x38u);
  /* 5eec4b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5eec4c lea ecx, [esp + 0x34] */ ecx = (uint32_t)(esp + 0x34u);
  /* 5eec50 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5eec51 lea edx, [esp + 0x3c] */ edx = (uint32_t)(esp + 0x3cu);
  /* 5eec55 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5eec56 lea eax, [esp + 0x38] */ eax = (uint32_t)(esp + 0x38u);
  /* 5eec5a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5eec5b mov eax, dword ptr [ebx + 0xc] */ eax = LD32((uint32_t)(ebx + 0xcu));
  /* 5eec5e lea ecx, [esp + 0x58] */ ecx = (uint32_t)(esp + 0x58u);
  /* 5eec62 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5eec63 mov ecx, dword ptr [ebx + 4] */ ecx = LD32((uint32_t)(ebx + 0x4u));
  /* 5eec66 lea edx, [esp + 0x50] */ edx = (uint32_t)(esp + 0x50u);
  /* 5eec6a push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5eec6b mov edx, dword ptr [ebx + 8] */ edx = LD32((uint32_t)(ebx + 0x8u));
  /* 5eec6e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5eec6f mov eax, dword ptr [ebx] */ eax = LD32((uint32_t)(ebx));
  /* 5eec71 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5eec72 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5eec73 mov edx, dword ptr [esp + 0x88] */ edx = LD32((uint32_t)(esp + 0x88u));
  /* 5eec7a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5eec7b lea ecx, [esp + 0x34] */ ecx = (uint32_t)(esp + 0x34u);
  /* 5eec7f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5eec80 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5eec81 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5eec82 call 0x797070 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->esi = esi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(24306)) { c->esp -= 4; ST32(c->esp, 0x5eec87u); f_797070(c); RC_CHECKRET(0x5eec87u, 0x797070u, 0x5eec87u); } else rc_native(c, 0x797070u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi); RC_CHECKFPU(fd0 + 0, 0x5eec82u); }
  /* 5eec87 mov ecx, dword ptr [esp + 0x7c] */ ecx = LD32((uint32_t)(esp + 0x7cu));
  /* 5eec8b add esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5eec8e mov eax, esp */ eax = esp;
  /* 5eec90 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 5eec92 mov edx, dword ptr [esp + 0x58] */ edx = LD32((uint32_t)(esp + 0x58u));
  /* 5eec96 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 5eec99 mov ecx, dword ptr [esp + 0x5c] */ ecx = LD32((uint32_t)(esp + 0x5cu));
  /* 5eec9d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5eec9e lea edx, [esp + 0x1c] */ edx = (uint32_t)(esp + 0x1cu);
  /* 5eeca2 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5eeca3 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5eeca4 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 5eeca7 call dword ptr [esp + 0x88] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(esp + 0x88u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5eecaeu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x5eeca7u); }
  /* 5eecae mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 5eecb0 mov esi, dword ptr [esp + 0x74] */ esi = LD32((uint32_t)(esp + 0x74u));
  /* 5eecb4 mov edi, dword ptr [esp + 0x70] */ edi = LD32((uint32_t)(esp + 0x70u));
  /* 5eecb8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5eecb9 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5eecba push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 5eecbf mov dword ptr [esp + 0x40], ecx */ ST32((uint32_t)(esp + 0x40u), ecx);
  /* 5eecc3 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 5eecc6 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5eecc8 mov dword ptr [esp + 0x48], edx */ ST32((uint32_t)(esp + 0x48u), edx);
  /* 5eeccc mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 5eeccf lea ecx, [esp + 0x44] */ ecx = (uint32_t)(esp + 0x44u);
  /* 5eecd3 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5eecd4 mov ecx, dword ptr [esp + 0x64] */ ecx = LD32((uint32_t)(esp + 0x64u));
  /* 5eecd8 mov dword ptr [esp + 0x50], eax */ ST32((uint32_t)(esp + 0x50u), eax);
  /* 5eecdc lea edx, [esp + 0x74] */ edx = (uint32_t)(esp + 0x74u);
  /* 5eece0 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5eece1 mov edx, dword ptr [esp + 0x60] */ edx = LD32((uint32_t)(esp + 0x60u));
  /* 5eece5 lea eax, [esp + 0x6c] */ eax = (uint32_t)(esp + 0x6cu);
  /* 5eece9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5eecea mov eax, dword ptr [esp + 0x68] */ eax = LD32((uint32_t)(esp + 0x68u));
  /* 5eecee push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5eecef mov ecx, dword ptr [esp + 0x64] */ ecx = LD32((uint32_t)(esp + 0x64u));
  /* 5eecf3 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5eecf4 mov edx, dword ptr [ebx + 0x10] */ edx = LD32((uint32_t)(ebx + 0x10u));
  /* 5eecf7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5eecf8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5eecf9 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5eecfa call 0x797210 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(24307)) { c->esp -= 4; ST32(c->esp, 0x5eecffu); f_797210(c); RC_CHECKRET(0x5eecffu, 0x797210u, 0x5eecffu); } else rc_native(c, 0x797210u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x5eecfau); }
  /* 5eecff add esp, 0x48 */ { uint32_t a = esp, b = 0x48u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5eed02 fld dword ptr [edi] */ s0 = ((rc_ff)LDF32((uint32_t)(edi)));
  /* 5eed04 mov eax, edi */ eax = edi;
  /* 5eed06 fchs  */ s0 = -s0;
  /* 5eed08 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s0); ;
  /* 5eed0c mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 5eed10 fld dword ptr [edi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0x4u)));
  /* 5eed13 fchs  */ s0 = -s0;
  /* 5eed15 fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s0); ;
  /* 5eed19 mov edx, dword ptr [esp + 0x20] */ edx = LD32((uint32_t)(esp + 0x20u));
  /* 5eed1d fld dword ptr [edi + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0x8u)));
  /* 5eed20 fchs  */ s0 = -s0;
  /* 5eed22 fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s0); ;
  /* 5eed26 fld dword ptr [edi + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0xcu)));
  /* 5eed29 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 5eed2b fchs  */ s0 = -s0;
  /* 5eed2d mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 5eed31 fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s0); ;
  /* 5eed35 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 5eed38 mov edx, dword ptr [esp + 0x28] */ edx = LD32((uint32_t)(esp + 0x28u));
  /* 5eed3c mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 5eed3f mov dword ptr [eax + 0xc], edx */ ST32((uint32_t)(eax + 0xcu), edx);
  /* 5eed42 fld dword ptr [edi + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0x20u)));
  /* 5eed45 fchs  */ s0 = -s0;
  /* 5eed47 lea ecx, [edi + 0x10] */ ecx = (uint32_t)(edi + 0x10u);
  /* 5eed4a fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 5eed4e mov eax, ecx */ eax = ecx;
  /* 5eed50 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 5eed52 fld dword ptr [edi + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0x24u)));
  /* 5eed55 fchs  */ s0 = -s0;
  /* 5eed57 mov dword ptr [esp + 0x1c], edx */ ST32((uint32_t)(esp + 0x1cu), edx);
  /* 5eed5b mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 5eed5e fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 5eed62 fld dword ptr [edi + 0x28] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0x28u)));
  /* 5eed65 mov dword ptr [esp + 0x20], edx */ ST32((uint32_t)(esp + 0x20u), edx);
  /* 5eed69 mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 5eed6c fchs  */ s0 = -s0;
  /* 5eed6e mov eax, dword ptr [eax + 0xc] */ eax = LD32((uint32_t)(eax + 0xcu));
  /* 5eed71 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 5eed75 fld dword ptr [edi + 0x2c] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0x2cu)));
  /* 5eed78 mov dword ptr [esp + 0x28], eax */ ST32((uint32_t)(esp + 0x28u), eax);
  /* 5eed7c lea eax, [edi + 0x20] */ eax = (uint32_t)(edi + 0x20u);
  /* 5eed7f fchs  */ s0 = -s0;
  /* 5eed81 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 5eed85 mov dword ptr [esp + 0x24], edx */ ST32((uint32_t)(esp + 0x24u), edx);
  /* 5eed89 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 5eed8d fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 5eed91 fchs  */ s0 = -s0;
  /* 5eed93 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 5eed95 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 5eed99 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 5eed9d fld dword ptr [esp + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 5eeda1 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 5eeda4 mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 5eeda8 fchs  */ s0 = -s0;
  /* 5eedaa fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 5eedae mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 5eedb1 fld dword ptr [esp + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 5eedb5 mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 5eedb9 fchs  */ s0 = -s0;
  /* 5eedbb mov dword ptr [ecx + 0xc], edx */ ST32((uint32_t)(ecx + 0xcu), edx);
  /* 5eedbe mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 5eedc2 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 5eedc6 fld dword ptr [esp + 0x28] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 5eedca mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 5eedce fchs  */ s0 = -s0;
  /* 5eedd0 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 5eedd2 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 5eedd6 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 5eedda mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 5eeddd mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 5eede1 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 5eede4 mov dword ptr [eax + 0xc], edx */ ST32((uint32_t)(eax + 0xcu), edx);
  /* 5eede7 fld dword ptr [esi] */ s0 = ((rc_ff)LDF32((uint32_t)(esi)));
  /* 5eede9 fchs  */ s0 = -s0;
  /* 5eedeb fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 5eedef fld dword ptr [esi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 5eedf2 fchs  */ s0 = -s0;
  /* 5eedf4 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 5eedf8 fld dword ptr [esi + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x8u)));
  /* 5eedfb fchs  */ s0 = -s0;
  /* 5eedfd fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 5eee01 fld dword ptr [esi + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0xcu)));
  /* 5eee04 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 5eee08 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 5eee0c fchs  */ s0 = -s0;
  /* 5eee0e fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 5eee12 mov eax, esi */ eax = esi;
  /* 5eee14 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 5eee16 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 5eee1a mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 5eee1d mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 5eee21 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 5eee24 mov dword ptr [eax + 0xc], edx */ ST32((uint32_t)(eax + 0xcu), edx);
  /* 5eee27 fld dword ptr [esi + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x20u)));
  /* 5eee2a lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 5eee2d fchs  */ s0 = -s0;
  /* 5eee2f fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 5eee33 mov eax, ecx */ eax = ecx;
  /* 5eee35 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 5eee37 fld dword ptr [esi + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x24u)));
  /* 5eee3a mov dword ptr [esp + 0x1c], edx */ ST32((uint32_t)(esp + 0x1cu), edx);
  /* 5eee3e fchs  */ s0 = -s0;
  /* 5eee40 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 5eee43 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 5eee47 fld dword ptr [esi + 0x28] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x28u)));
  /* 5eee4a mov dword ptr [esp + 0x20], edx */ ST32((uint32_t)(esp + 0x20u), edx);
  /* 5eee4e mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 5eee51 fchs  */ s0 = -s0;
  /* 5eee53 mov eax, dword ptr [eax + 0xc] */ eax = LD32((uint32_t)(eax + 0xcu));
  /* 5eee56 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 5eee5a fld dword ptr [esi + 0x2c] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x2cu)));
  /* 5eee5d mov dword ptr [esp + 0x28], eax */ ST32((uint32_t)(esp + 0x28u), eax);
  /* 5eee61 lea eax, [esi + 0x20] */ eax = (uint32_t)(esi + 0x20u);
  /* 5eee64 fchs  */ s0 = -s0;
  /* 5eee66 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 5eee6a mov dword ptr [esp + 0x24], edx */ ST32((uint32_t)(esp + 0x24u), edx);
  /* 5eee6e fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 5eee72 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 5eee76 fchs  */ s0 = -s0;
  /* 5eee78 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 5eee7a mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 5eee7e fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 5eee82 fld dword ptr [esp + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 5eee86 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 5eee89 mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 5eee8d fchs  */ s0 = -s0;
  /* 5eee8f fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 5eee93 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 5eee96 fld dword ptr [esp + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 5eee9a mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 5eee9e fchs  */ s0 = -s0;
  /* 5eeea0 mov dword ptr [ecx + 0xc], edx */ ST32((uint32_t)(ecx + 0xcu), edx);
  /* 5eeea3 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 5eeea7 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 5eeeab fld dword ptr [esp + 0x28] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 5eeeaf mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 5eeeb3 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 5eeeb5 fchs  */ s0 = -s0;
  /* 5eeeb7 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 5eeebb fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 5eeebf mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 5eeec2 mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 5eeec6 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5eeec7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5eeec8 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 5eeecb mov dword ptr [eax + 0xc], edx */ ST32((uint32_t)(eax + 0xcu), edx);
  /* 5eeece pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5eeecf add esp, 0x48 */ { uint32_t a = esp, b = 0x48u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5eeed2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5eec20u); RC_RETCHK(ebp, 0x5eec20u); RC_RETCHK(esi, 0x5eec20u); RC_RETCHK(edi, 0x5eec20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_5eeee0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12774);
  /* 5eeee0 sub esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5eeee3 mov eax, dword ptr [esp + 0x38] */ eax = LD32((uint32_t)(esp + 0x38u));
  /* 5eeee7 fld dword ptr [eax + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x10u)));
  /* 5eeeea mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 5eeeed fld dword ptr [eax + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x14u)));
  /* 5eeef0 mov ecx, dword ptr [eax + 0x28] */ ecx = LD32((uint32_t)(eax + 0x28u));
  /* 5eeef3 fld dword ptr [eax + 0x18] */ s2 = ((rc_ff)LDF32((uint32_t)(eax + 0x18u)));
  /* 5eeef6 mov dword ptr [esp + 0x20], edx */ ST32((uint32_t)(esp + 0x20u), edx);
  /* 5eeefa fld dword ptr [esp + 0x44] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x44u)));
  /* 5eeefe mov dword ptr [esp + 0x14], ecx */ ST32((uint32_t)(esp + 0x14u), ecx);
  /* 5eef02 fmul st(1) */ s3 = s3 * s2;
  /* 5eef04 mov dword ptr [esp + 0x2c], ecx */ ST32((uint32_t)(esp + 0x2cu), ecx);
  /* 5eef08 fld dword ptr [esp + 0x48] */ s4 = ((rc_ff)LDF32((uint32_t)(esp + 0x48u)));
  /* 5eef0c fmul st(3) */ s4 = s4 * s1;
  /* 5eef0e fsubp st(1) */ s3 = s3 - s4; ;
  /* 5eef10 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s3); ;
  /* 5eef13 fld dword ptr [esp + 0x48] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x48u)));
  /* 5eef17 fmul st(3) */ s3 = s3 * s0;
  /* 5eef19 fld st(1) */ s4 = (s2);
  /* 5eef1b fmul dword ptr [esp + 0x40] */ s4 = s4 * (rc_ff)LDF32((uint32_t)(esp + 0x40u));
  /* 5eef1f fsubp st(1) */ s3 = s3 - s4; ;
  /* 5eef21 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s3); ;
  /* 5eef25 fld st(1) */ s3 = (s1);
  /* 5eef27 fmul dword ptr [esp + 0x40] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(esp + 0x40u));
  /* 5eef2b fld dword ptr [esp + 0x44] */ s4 = ((rc_ff)LDF32((uint32_t)(esp + 0x44u)));
  /* 5eef2f fmul st(4) */ s4 = s4 * s0;
  /* 5eef31 fsubp st(1) */ s3 = s3 - s4; ;
  /* 5eef33 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s3); ;
  /* 5eef37 fld dword ptr [esp + 0x48] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x48u)));
  /* 5eef3b fmul st(1) */ s3 = s3 * s2;
  /* 5eef3d fld dword ptr [esp + 0x44] */ s4 = ((rc_ff)LDF32((uint32_t)(esp + 0x44u)));
  /* 5eef41 fmul st(3) */ s4 = s4 * s1;
  /* 5eef43 faddp st(1) */ s3 = s3 + s4; ;
  /* 5eef45 fld dword ptr [esp + 0x40] */ s4 = ((rc_ff)LDF32((uint32_t)(esp + 0x40u)));
  /* 5eef49 fmul st(4) */ s4 = s4 * s0;
  /* 5eef4b faddp st(1) */ s3 = s3 + s4; ;
  /* 5eef4d fstp dword ptr [esp + 0x38] */ STF32((uint32_t)(esp + 0x38u), s3); ;
  /* 5eef51 fstp st(0) */ s2 = s2; ;
  /* 5eef53 fstp st(0) */ s1 = s1; ;
  /* 5eef55 fstp st(0) */ s0 = s0; ;
  /* 5eef57 fld dword ptr [eax + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x20u)));
  /* 5eef5a fld dword ptr [eax + 0x24] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x24u)));
  /* 5eef5d fld dword ptr [eax] */ s2 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 5eef5f fld dword ptr [eax + 4] */ s3 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 5eef62 fxch st(1) */ { f80 t = s3; s3 = s2; s2 = t; }
  /* 5eef64 fchs  */ s3 = -s3;
  /* 5eef66 fstp dword ptr [esp + 0x40] */ STF32((uint32_t)(esp + 0x40u), s3); ;
  /* 5eef6a fchs  */ s2 = -s2;
  /* 5eef6c fld dword ptr [esp + 0x20] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 5eef70 fchs  */ s3 = -s3;
  /* 5eef72 fstp dword ptr [esp + 0x48] */ STF32((uint32_t)(esp + 0x48u), s3); ;
  /* 5eef76 fld dword ptr [esp + 0x40] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x40u)));
  /* 5eef7a fadd st(3) */ s3 = s3 + s0;
  /* 5eef7c fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s3); ;
  /* 5eef80 fadd st(1) */ s2 = s2 + s1;
  /* 5eef82 fstp st(2) */ s0 = s2; ;
  /* 5eef84 fstp st(0) */ s1 = s1; ;
  /* 5eef86 fld dword ptr [esp + 0x48] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x48u)));
  /* 5eef8a mov dword ptr [esp + 0x48], edx */ ST32((uint32_t)(esp + 0x48u), edx);
  /* 5eef8e fadd dword ptr [esp + 0x14] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 5eef92 fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s1); ;
  /* 5eef96 fld dword ptr [eax + 0x20] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x20u)));
  /* 5eef99 fld dword ptr [eax + 0x24] */ s2 = ((rc_ff)LDF32((uint32_t)(eax + 0x24u)));
  /* 5eef9c fld dword ptr [eax] */ s3 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 5eef9e fld dword ptr [eax + 4] */ s4 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 5eefa1 fxch st(1) */ { f80 t = s4; s4 = s3; s3 = t; }
  /* 5eefa3 fchs  */ s4 = -s4;
  /* 5eefa5 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s4); ;
  /* 5eefa9 fchs  */ s3 = -s3;
  /* 5eefab fld dword ptr [esp + 0x48] */ s4 = ((rc_ff)LDF32((uint32_t)(esp + 0x48u)));
  /* 5eefaf fchs  */ s4 = -s4;
  /* 5eefb1 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s4); ;
  /* 5eefb5 fld dword ptr [esp + 0xc] */ s4 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 5eefb9 fsub st(3) */ s4 = s4 - s1;
  /* 5eefbb fstp dword ptr [esp + 0x40] */ STF32((uint32_t)(esp + 0x40u), s4); ;
  /* 5eefbf fsub st(1) */ s3 = s3 - s2;
  /* 5eefc1 fstp dword ptr [esp + 0x44] */ STF32((uint32_t)(esp + 0x44u), s3); ;
  /* 5eefc5 fstp st(0) */ s2 = s2; ;
  /* 5eefc7 fstp st(0) */ s1 = s1; ;
  /* 5eefc9 fld dword ptr [esp + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 5eefcd fsub dword ptr [esp + 0x2c] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x2cu));
  /* 5eefd1 fstp dword ptr [esp + 0x48] */ STF32((uint32_t)(esp + 0x48u), s1); ;
  /* 5eefd5 fld dword ptr [esp + 0x38] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 5eefd9 fcomp dword ptr [0x871780] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 5eefdf fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 5eefe1 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5eefe4 jne 0x5ef057 */ if (!zf) { goto L_5ef057; }
  /* 5eefe6 fld dword ptr [0x86f840] */ s1 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 5eefec fsub dword ptr [esp + 0x38] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x38u));
  /* 5eeff0 fld dword ptr [esp] */ s2 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 5eeff3 fmul st(1) */ s2 = s2 * s1;
  /* 5eeff5 fld dword ptr [esp + 4] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 5eeff9 fmul st(2) */ s3 = s3 * s1;
  /* 5eeffb fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s3); ;
  /* 5eefff fld dword ptr [esp + 8] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 5ef003 fmul st(2) */ s3 = s3 * s1;
  /* 5ef005 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s3); ;
  /* 5ef009 fld dword ptr [esp + 0x18] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 5ef00d fmul dword ptr [esp + 0x38] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(esp + 0x38u));
  /* 5ef011 fxch st(3) */ { f80 t = s3; s3 = s0; s0 = t; }
  /* 5ef013 fmul dword ptr [esp + 0x38] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(esp + 0x38u));
  /* 5ef017 fstp dword ptr [esp + 0x44] */ STF32((uint32_t)(esp + 0x44u), s3); ;
  /* 5ef01b fld dword ptr [esp + 0x20] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 5ef01f fmul dword ptr [esp + 0x38] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(esp + 0x38u));
  /* 5ef023 fstp dword ptr [esp + 0x48] */ STF32((uint32_t)(esp + 0x48u), s3); ;
  /* 5ef027 fxch st(2) */ { f80 t = s2; s2 = s0; s0 = t; }
  /* 5ef029 fadd st(2) */ s2 = s2 + s0;
  /* 5ef02b fstp dword ptr [esp] */ STF32((uint32_t)(esp), s2); ;
  /* 5ef02e mov eax, dword ptr [esp] */ eax = LD32((uint32_t)(esp));
  /* 5ef031 fstp st(1) */ s0 = s1; ;
  /* 5ef033 fstp st(0) */ s0 = s0; ;
  /* 5ef035 fld dword ptr [esp + 0x44] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x44u)));
  /* 5ef039 fadd dword ptr [esp + 0x10] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 5ef03d fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s0); ;
  /* 5ef041 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 5ef045 fld dword ptr [esp + 0x48] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x48u)));
  /* 5ef049 fadd dword ptr [esp + 0x14] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 5ef04d fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 5ef051 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 5ef055 jmp 0x5ef0d2 */ goto L_5ef0d2;
L_5ef057:
  /* 5ef057 fstp st(0) */ s0 = s0; ;
  /* 5ef059 fld dword ptr [esp + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 5ef05d fadd dword ptr [0x86f840] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(0x86f840u));
  /* 5ef063 fld dword ptr [esp] */ s1 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 5ef066 fmul st(1) */ s1 = s1 * s0;
  /* 5ef068 fld dword ptr [esp + 4] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 5ef06c fmul st(2) */ s2 = s2 * s0;
  /* 5ef06e fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s2); ;
  /* 5ef072 fld dword ptr [esp + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 5ef076 fmul st(2) */ s2 = s2 * s0;
  /* 5ef078 fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s2); ;
  /* 5ef07c fld dword ptr [esp + 0x38] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 5ef080 fchs  */ s2 = -s2;
  /* 5ef082 fld dword ptr [esp + 0x40] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x40u)));
  /* 5ef086 fmul st(1) */ s3 = s3 * s2;
  /* 5ef088 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s3); ;
  /* 5ef08b fld dword ptr [esp + 0x44] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x44u)));
  /* 5ef08f fmul st(1) */ s3 = s3 * s2;
  /* 5ef091 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s3); ;
  /* 5ef095 fld dword ptr [esp + 0x48] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x48u)));
  /* 5ef099 fmul st(1) */ s3 = s3 * s2;
  /* 5ef09b fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s3); ;
  /* 5ef09f fstp st(0) */ s2 = s2; ;
  /* 5ef0a1 fld dword ptr [esp] */ s2 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 5ef0a4 fadd st(1) */ s2 = s2 + s1;
  /* 5ef0a6 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s2); ;
  /* 5ef0aa mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 5ef0ae fstp st(0) */ s1 = s1; ;
  /* 5ef0b0 fstp st(0) */ s0 = s0; ;
  /* 5ef0b2 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 5ef0b6 fadd dword ptr [esp + 0x1c] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 5ef0ba fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 5ef0be mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 5ef0c2 fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 5ef0c6 fadd dword ptr [esp + 0x20] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 5ef0ca fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 5ef0ce mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
L_5ef0d2:
  /* 5ef0d2 mov dword ptr [esp + 0x40], eax */ ST32((uint32_t)(esp + 0x40u), eax);
  /* 5ef0d6 fld dword ptr [esp + 0x40] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x40u)));
  /* 5ef0da mov eax, dword ptr [esp + 0x34] */ eax = LD32((uint32_t)(esp + 0x34u));
  /* 5ef0de fstp dword ptr [eax] */ STF32((uint32_t)(eax), s0); ;
  /* 5ef0e0 mov dword ptr [esp + 0x44], ecx */ ST32((uint32_t)(esp + 0x44u), ecx);
  /* 5ef0e4 mov dword ptr [esp + 0x48], edx */ ST32((uint32_t)(esp + 0x48u), edx);
  /* 5ef0e8 mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 5ef0eb mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 5ef0ee add esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5ef0f1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5eeee0u); RC_RETCHK(ebp, 0x5eeee0u); RC_RETCHK(esi, 0x5eeee0u); RC_RETCHK(edi, 0x5eeee0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void __attribute__((hot)) f_5ef100(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12775);
  /* 5ef100 sub esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5ef103 mov eax, dword ptr [esp + 0x38] */ eax = LD32((uint32_t)(esp + 0x38u));
  /* 5ef107 fld dword ptr [eax + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x10u)));
  /* 5ef10a mov ecx, dword ptr [eax + 0x18] */ ecx = LD32((uint32_t)(eax + 0x18u));
  /* 5ef10d fld dword ptr [eax + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x14u)));
  /* 5ef110 mov dword ptr [esp + 0x20], ecx */ ST32((uint32_t)(esp + 0x20u), ecx);
  /* 5ef114 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 5ef116 mov ecx, dword ptr [eax + 8] */ ecx = LD32((uint32_t)(eax + 0x8u));
  /* 5ef119 fchs  */ s1 = -s1;
  /* 5ef11b mov edx, dword ptr [eax + 0x28] */ edx = LD32((uint32_t)(eax + 0x28u));
  /* 5ef11e fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s1); ;
  /* 5ef122 mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 5ef126 mov dword ptr [esp + 0x2c], edx */ ST32((uint32_t)(esp + 0x2cu), edx);
  /* 5ef12a fchs  */ s0 = -s0;
  /* 5ef12c fld dword ptr [esp + 0x20] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 5ef130 mov dword ptr [esp + 0x20], ecx */ ST32((uint32_t)(esp + 0x20u), ecx);
  /* 5ef134 fchs  */ s1 = -s1;
  /* 5ef136 fld dword ptr [esp + 0x48] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x48u)));
  /* 5ef13a fmul st(2) */ s2 = s2 * s0;
  /* 5ef13c fld dword ptr [esp + 0x44] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x44u)));
  /* 5ef140 fmul st(2) */ s3 = s3 * s1;
  /* 5ef142 fsubp st(1) */ s2 = s2 - s3; ;
  /* 5ef144 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s2); ;
  /* 5ef147 fld dword ptr [esp + 0x40] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x40u)));
  /* 5ef14b fmul st(1) */ s2 = s2 * s1;
  /* 5ef14d fld dword ptr [esp + 0x48] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x48u)));
  /* 5ef151 fmul dword ptr [esp + 0xc] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 5ef155 fsubp st(1) */ s2 = s2 - s3; ;
  /* 5ef157 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s2); ;
  /* 5ef15b fld dword ptr [esp + 0x44] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x44u)));
  /* 5ef15f fmul dword ptr [esp + 0xc] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 5ef163 fld st(2) */ s3 = (s0);
  /* 5ef165 fmul dword ptr [esp + 0x40] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(esp + 0x40u));
  /* 5ef169 fsubp st(1) */ s2 = s2 - s3; ;
  /* 5ef16b fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s2); ;
  /* 5ef16f fld dword ptr [esp + 0x48] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x48u)));
  /* 5ef173 fmul st(1) */ s2 = s2 * s1;
  /* 5ef175 fld dword ptr [esp + 0x44] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x44u)));
  /* 5ef179 fmul st(3) */ s3 = s3 * s0;
  /* 5ef17b faddp st(1) */ s2 = s2 + s3; ;
  /* 5ef17d fld dword ptr [esp + 0x40] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x40u)));
  /* 5ef181 fmul dword ptr [esp + 0xc] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 5ef185 faddp st(1) */ s2 = s2 + s3; ;
  /* 5ef187 fstp dword ptr [esp + 0x38] */ STF32((uint32_t)(esp + 0x38u), s2); ;
  /* 5ef18b fstp st(0) */ s1 = s1; ;
  /* 5ef18d fstp st(0) */ s0 = s0; ;
  /* 5ef18f fld dword ptr [eax + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x20u)));
  /* 5ef192 fld dword ptr [eax + 0x24] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x24u)));
  /* 5ef195 fld dword ptr [eax] */ s2 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 5ef197 fld dword ptr [eax + 4] */ s3 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 5ef19a fxch st(1) */ { f80 t = s3; s3 = s2; s2 = t; }
  /* 5ef19c fchs  */ s3 = -s3;
  /* 5ef19e fstp dword ptr [esp + 0x40] */ STF32((uint32_t)(esp + 0x40u), s3); ;
  /* 5ef1a2 fchs  */ s2 = -s2;
  /* 5ef1a4 fld dword ptr [esp + 0x20] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 5ef1a8 fchs  */ s3 = -s3;
  /* 5ef1aa fstp dword ptr [esp + 0x48] */ STF32((uint32_t)(esp + 0x48u), s3); ;
  /* 5ef1ae fld dword ptr [esp + 0x40] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x40u)));
  /* 5ef1b2 fadd st(3) */ s3 = s3 + s0;
  /* 5ef1b4 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s3); ;
  /* 5ef1b8 fadd st(1) */ s2 = s2 + s1;
  /* 5ef1ba fstp st(2) */ s0 = s2; ;
  /* 5ef1bc fstp st(0) */ s1 = s1; ;
  /* 5ef1be fld dword ptr [esp + 0x48] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x48u)));
  /* 5ef1c2 fadd dword ptr [esp + 0x14] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 5ef1c6 fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s1); ;
  /* 5ef1ca fld dword ptr [eax + 0x20] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x20u)));
  /* 5ef1cd fld dword ptr [eax + 0x24] */ s2 = ((rc_ff)LDF32((uint32_t)(eax + 0x24u)));
  /* 5ef1d0 fld dword ptr [eax] */ s3 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 5ef1d2 fld dword ptr [eax + 4] */ s4 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 5ef1d5 mov eax, ecx */ eax = ecx;
  /* 5ef1d7 fxch st(1) */ { f80 t = s4; s4 = s3; s3 = t; }
  /* 5ef1d9 mov dword ptr [esp + 0x48], eax */ ST32((uint32_t)(esp + 0x48u), eax);
  /* 5ef1dd fchs  */ s4 = -s4;
  /* 5ef1df fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s4); ;
  /* 5ef1e3 fchs  */ s3 = -s3;
  /* 5ef1e5 fld dword ptr [esp + 0x48] */ s4 = ((rc_ff)LDF32((uint32_t)(esp + 0x48u)));
  /* 5ef1e9 fchs  */ s4 = -s4;
  /* 5ef1eb fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s4); ;
  /* 5ef1ef fld dword ptr [esp + 0xc] */ s4 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 5ef1f3 fsub st(3) */ s4 = s4 - s1;
  /* 5ef1f5 fstp dword ptr [esp + 0x40] */ STF32((uint32_t)(esp + 0x40u), s4); ;
  /* 5ef1f9 fsub st(1) */ s3 = s3 - s2;
  /* 5ef1fb fstp dword ptr [esp + 0x44] */ STF32((uint32_t)(esp + 0x44u), s3); ;
  /* 5ef1ff fstp st(0) */ s2 = s2; ;
  /* 5ef201 fstp st(0) */ s1 = s1; ;
  /* 5ef203 fld dword ptr [esp + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 5ef207 fsub dword ptr [esp + 0x2c] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x2cu));
  /* 5ef20b fstp dword ptr [esp + 0x48] */ STF32((uint32_t)(esp + 0x48u), s1); ;
  /* 5ef20f fld dword ptr [esp + 0x38] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 5ef213 fcomp dword ptr [0x871780] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 5ef219 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 5ef21b test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5ef21e jne 0x5ef291 */ if (!zf) { goto L_5ef291; }
  /* 5ef220 fld dword ptr [0x86f840] */ s1 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 5ef226 fsub dword ptr [esp + 0x38] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x38u));
  /* 5ef22a fld dword ptr [esp] */ s2 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 5ef22d fmul st(1) */ s2 = s2 * s1;
  /* 5ef22f fld dword ptr [esp + 4] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 5ef233 fmul st(2) */ s3 = s3 * s1;
  /* 5ef235 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s3); ;
  /* 5ef239 fld dword ptr [esp + 8] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 5ef23d fmul st(2) */ s3 = s3 * s1;
  /* 5ef23f fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s3); ;
  /* 5ef243 fld dword ptr [esp + 0x18] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 5ef247 fmul dword ptr [esp + 0x38] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(esp + 0x38u));
  /* 5ef24b fxch st(3) */ { f80 t = s3; s3 = s0; s0 = t; }
  /* 5ef24d fmul dword ptr [esp + 0x38] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(esp + 0x38u));
  /* 5ef251 fstp dword ptr [esp + 0x44] */ STF32((uint32_t)(esp + 0x44u), s3); ;
  /* 5ef255 fld dword ptr [esp + 0x20] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 5ef259 fmul dword ptr [esp + 0x38] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(esp + 0x38u));
  /* 5ef25d fstp dword ptr [esp + 0x48] */ STF32((uint32_t)(esp + 0x48u), s3); ;
  /* 5ef261 fxch st(2) */ { f80 t = s2; s2 = s0; s0 = t; }
  /* 5ef263 fadd st(2) */ s2 = s2 + s0;
  /* 5ef265 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s2); ;
  /* 5ef268 mov ecx, dword ptr [esp] */ ecx = LD32((uint32_t)(esp));
  /* 5ef26b fstp st(1) */ s0 = s1; ;
  /* 5ef26d fstp st(0) */ s0 = s0; ;
  /* 5ef26f fld dword ptr [esp + 0x44] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x44u)));
  /* 5ef273 fadd dword ptr [esp + 0x10] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 5ef277 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s0); ;
  /* 5ef27b mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 5ef27f fld dword ptr [esp + 0x48] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x48u)));
  /* 5ef283 fadd dword ptr [esp + 0x14] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 5ef287 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 5ef28b mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 5ef28f jmp 0x5ef30c */ goto L_5ef30c;
L_5ef291:
  /* 5ef291 fstp st(0) */ s0 = s0; ;
  /* 5ef293 fld dword ptr [esp + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 5ef297 fadd dword ptr [0x86f840] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(0x86f840u));
  /* 5ef29d fld dword ptr [esp] */ s1 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 5ef2a0 fmul st(1) */ s1 = s1 * s0;
  /* 5ef2a2 fld dword ptr [esp + 4] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 5ef2a6 fmul st(2) */ s2 = s2 * s0;
  /* 5ef2a8 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s2); ;
  /* 5ef2ac fld dword ptr [esp + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 5ef2b0 fmul st(2) */ s2 = s2 * s0;
  /* 5ef2b2 fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s2); ;
  /* 5ef2b6 fld dword ptr [esp + 0x38] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 5ef2ba fchs  */ s2 = -s2;
  /* 5ef2bc fld dword ptr [esp + 0x40] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x40u)));
  /* 5ef2c0 fmul st(1) */ s3 = s3 * s2;
  /* 5ef2c2 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s3); ;
  /* 5ef2c5 fld dword ptr [esp + 0x44] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x44u)));
  /* 5ef2c9 fmul st(1) */ s3 = s3 * s2;
  /* 5ef2cb fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s3); ;
  /* 5ef2cf fld dword ptr [esp + 0x48] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x48u)));
  /* 5ef2d3 fmul st(1) */ s3 = s3 * s2;
  /* 5ef2d5 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s3); ;
  /* 5ef2d9 fstp st(0) */ s2 = s2; ;
  /* 5ef2db fld dword ptr [esp] */ s2 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 5ef2de fadd st(1) */ s2 = s2 + s1;
  /* 5ef2e0 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s2); ;
  /* 5ef2e4 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 5ef2e8 fstp st(0) */ s1 = s1; ;
  /* 5ef2ea fstp st(0) */ s0 = s0; ;
  /* 5ef2ec fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 5ef2f0 fadd dword ptr [esp + 0x1c] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 5ef2f4 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 5ef2f8 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 5ef2fc fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 5ef300 fadd dword ptr [esp + 0x20] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 5ef304 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 5ef308 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
L_5ef30c:
  /* 5ef30c mov dword ptr [esp + 0x40], ecx */ ST32((uint32_t)(esp + 0x40u), ecx);
  /* 5ef310 fld dword ptr [esp + 0x40] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x40u)));
  /* 5ef314 mov dword ptr [esp + 0x48], eax */ ST32((uint32_t)(esp + 0x48u), eax);
  /* 5ef318 mov eax, dword ptr [esp + 0x34] */ eax = LD32((uint32_t)(esp + 0x34u));
  /* 5ef31c mov ecx, edx */ ecx = edx;
  /* 5ef31e fstp dword ptr [eax] */ STF32((uint32_t)(eax), s0); ;
  /* 5ef320 mov dword ptr [esp + 0x44], edx */ ST32((uint32_t)(esp + 0x44u), edx);
  /* 5ef324 mov edx, dword ptr [esp + 0x48] */ edx = LD32((uint32_t)(esp + 0x48u));
  /* 5ef328 mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 5ef32b mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 5ef32e add esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5ef331 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5ef100u); RC_RETCHK(ebp, 0x5ef100u); RC_RETCHK(esi, 0x5ef100u); RC_RETCHK(edi, 0x5ef100u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void __attribute__((hot)) f_5ef340(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12776);
  /* 5ef340 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 5ef344 fld dword ptr [eax + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x10u)));
  /* 5ef347 fld dword ptr [eax + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x14u)));
  /* 5ef34a fld dword ptr [eax + 0x18] */ s2 = ((rc_ff)LDF32((uint32_t)(eax + 0x18u)));
  /* 5ef34d mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 5ef351 fld dword ptr [esp + 0x14] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 5ef355 fmul st(1) */ s3 = s3 * s2;
  /* 5ef357 fld dword ptr [esp + 0x18] */ s4 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 5ef35b fmul st(3) */ s4 = s4 * s1;
  /* 5ef35d fsubp st(1) */ s3 = s3 - s4; ;
  /* 5ef35f fstp dword ptr [eax] */ STF32((uint32_t)(eax), s3); ;
  /* 5ef361 fld dword ptr [esp + 0x18] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 5ef365 fmul st(3) */ s3 = s3 * s0;
  /* 5ef367 fxch st(1) */ { f80 t = s3; s3 = s2; s2 = t; }
  /* 5ef369 fmul dword ptr [esp + 0x10] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 5ef36d fsubp st(1) */ s2 = s2 - s3; ;
  /* 5ef36f fstp dword ptr [eax + 4] */ STF32((uint32_t)(eax + 0x4u), s2); ;
  /* 5ef372 fld dword ptr [esp + 0x10] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 5ef376 fmul st(1) */ s2 = s2 * s1;
  /* 5ef378 fld dword ptr [esp + 0x14] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 5ef37c fmul st(3) */ s3 = s3 * s0;
  /* 5ef37e fsubp st(1) */ s2 = s2 - s3; ;
  /* 5ef380 fstp dword ptr [eax + 8] */ STF32((uint32_t)(eax + 0x8u), s2); ;
  /* 5ef383 fstp st(0) */ s1 = s1; ;
  /* 5ef385 fstp st(0) */ s0 = s0; ;
  /* 5ef387 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x5ef340u); RC_RETCHK(edx, 0x5ef340u); RC_RETCHK(ebx, 0x5ef340u); RC_RETCHK(ebp, 0x5ef340u); RC_RETCHK(esi, 0x5ef340u); RC_RETCHK(edi, 0x5ef340u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5ef390(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12777);
  /* 5ef390 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x5ef390u); RC_RETCHK(ecx, 0x5ef390u); RC_RETCHK(edx, 0x5ef390u); RC_RETCHK(ebx, 0x5ef390u); RC_RETCHK(ebp, 0x5ef390u); RC_RETCHK(esi, 0x5ef390u); RC_RETCHK(edi, 0x5ef390u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5ef3a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12778);
  /* 5ef3a0 mov eax, dword ptr [ecx + 0x64] */ eax = LD32((uint32_t)(ecx + 0x64u));
  /* 5ef3a3 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5ef3a5 je 0x5ef3b9 */ if (zf) { goto L_5ef3b9; }
  /* 5ef3a7 lea eax, [ecx + 0x70] */ eax = (uint32_t)(ecx + 0x70u);
  /* 5ef3aa mov dword ptr [ecx + 0x68], eax */ ST32((uint32_t)(ecx + 0x68u), eax);
  /* 5ef3ad mov eax, dword ptr [ecx + 0x6c] */ eax = LD32((uint32_t)(ecx + 0x6cu));
  /* 5ef3b0 lea edx, [ecx + 0x70] */ edx = (uint32_t)(ecx + 0x70u);
  /* 5ef3b3 add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5ef3b5 mov dword ptr [ecx + 0x6c], eax */ ST32((uint32_t)(ecx + 0x6cu), eax);
  /* 5ef3b8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x5ef3a0u); RC_RETCHK(ebx, 0x5ef3a0u); RC_RETCHK(ebp, 0x5ef3a0u); RC_RETCHK(esi, 0x5ef3a0u); RC_RETCHK(edi, 0x5ef3a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
L_5ef3b9:
  /* 5ef3b9 mov eax, dword ptr [ecx + 0x6c] */ eax = LD32((uint32_t)(ecx + 0x6cu));
  /* 5ef3bc lea edx, [ecx + 0x70] */ edx = (uint32_t)(ecx + 0x70u);
  /* 5ef3bf add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5ef3c1 mov dword ptr [ecx + 0x68], 0 */ ST32((uint32_t)(ecx + 0x68u), 0x0u);
  /* 5ef3c8 mov dword ptr [ecx + 0x6c], eax */ ST32((uint32_t)(ecx + 0x6cu), eax);
  /* 5ef3cb ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x5ef3a0u); RC_RETCHK(ebx, 0x5ef3a0u); RC_RETCHK(ebp, 0x5ef3a0u); RC_RETCHK(esi, 0x5ef3a0u); RC_RETCHK(edi, 0x5ef3a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_5ef3d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12779);
  /* 5ef3d0 mov edx, dword ptr [ecx + 0x6c] */ edx = LD32((uint32_t)(ecx + 0x6cu));
  /* 5ef3d3 mov eax, 0xffffff90 */ eax = 0xffffff90u;
  /* 5ef3d8 sub eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5ef3da add edx, eax */ { uint32_t a = edx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5ef3dc mov dword ptr [ecx + 0x6c], edx */ ST32((uint32_t)(ecx + 0x6cu), edx);
  /* 5ef3df mov dword ptr [ecx + 0x68], 0 */ ST32((uint32_t)(ecx + 0x68u), 0x0u);
  /* 5ef3e6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x5ef3d0u); RC_RETCHK(ebx, 0x5ef3d0u); RC_RETCHK(ebp, 0x5ef3d0u); RC_RETCHK(esi, 0x5ef3d0u); RC_RETCHK(edi, 0x5ef3d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_5ef3f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12780);
  /* 5ef3f0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5ef3f1 mov esi, dword ptr [esp + 0x14] */ esi = LD32((uint32_t)(esp + 0x14u));
  /* 5ef3f5 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5ef3f6 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 5ef3fa mov ecx, 0x30 */ ecx = 0x30u;
  /* 5ef3ff rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 5ef401 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5ef402 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5ef403 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x5ef3f0u); RC_RETCHK(edx, 0x5ef3f0u); RC_RETCHK(ebx, 0x5ef3f0u); RC_RETCHK(ebp, 0x5ef3f0u); RC_RETCHK(esi, 0x5ef3f0u); RC_RETCHK(edi, 0x5ef3f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_5ef410(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12781);
  /* 5ef410 mov edx, dword ptr [ecx + 0x48] */ edx = LD32((uint32_t)(ecx + 0x48u));
  /* 5ef413 lea eax, [ecx + 0x50] */ eax = (uint32_t)(ecx + 0x50u);
  /* 5ef416 add edx, eax */ { uint32_t a = edx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5ef418 mov dword ptr [ecx + 0x48], edx */ ST32((uint32_t)(ecx + 0x48u), edx);
  /* 5ef41b lea edx, [ecx + 0x50] */ edx = (uint32_t)(ecx + 0x50u);
  /* 5ef41e mov dword ptr [ecx + 0x4c], edx */ ST32((uint32_t)(ecx + 0x4cu), edx);
  /* 5ef421 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x5ef410u); RC_RETCHK(ebx, 0x5ef410u); RC_RETCHK(ebp, 0x5ef410u); RC_RETCHK(esi, 0x5ef410u); RC_RETCHK(edi, 0x5ef410u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_5ef430(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12782);
  /* 5ef430 mov edx, dword ptr [ecx + 0x48] */ edx = LD32((uint32_t)(ecx + 0x48u));
  /* 5ef433 mov eax, 0xffffffb0 */ eax = 0xffffffb0u;
  /* 5ef438 sub eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5ef43a add edx, eax */ { uint32_t a = edx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5ef43c mov dword ptr [ecx + 0x48], edx */ ST32((uint32_t)(ecx + 0x48u), edx);
  /* 5ef43f mov dword ptr [ecx + 0x4c], 0 */ ST32((uint32_t)(ecx + 0x4cu), 0x0u);
  /* 5ef446 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x5ef430u); RC_RETCHK(ebx, 0x5ef430u); RC_RETCHK(ebp, 0x5ef430u); RC_RETCHK(esi, 0x5ef430u); RC_RETCHK(edi, 0x5ef430u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_5ef450(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12783);
  /* 5ef450 mov dword ptr [ecx], 0x8919e8 */ ST32((uint32_t)(ecx), 0x8919e8u);
  /* 5ef456 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x5ef450u); RC_RETCHK(ecx, 0x5ef450u); RC_RETCHK(edx, 0x5ef450u); RC_RETCHK(ebx, 0x5ef450u); RC_RETCHK(ebp, 0x5ef450u); RC_RETCHK(esi, 0x5ef450u); RC_RETCHK(edi, 0x5ef450u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5ef460(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12784);
  /* 5ef460 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 5ef464 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x5ef460u); RC_RETCHK(edx, 0x5ef460u); RC_RETCHK(ebx, 0x5ef460u); RC_RETCHK(ebp, 0x5ef460u); RC_RETCHK(esi, 0x5ef460u); RC_RETCHK(edi, 0x5ef460u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5ef470(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12785);
  /* 5ef470 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5ef472 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x5ef470u); RC_RETCHK(edx, 0x5ef470u); RC_RETCHK(ebx, 0x5ef470u); RC_RETCHK(ebp, 0x5ef470u); RC_RETCHK(esi, 0x5ef470u); RC_RETCHK(edi, 0x5ef470u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5ef480(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12786);
  /* 5ef480 mov edx, dword ptr [0x977180] */ edx = LD32((uint32_t)(0x977180u));
  /* 5ef486 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 5ef48a mov ecx, eax */ ecx = eax;
  /* 5ef48c mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 5ef48e mov edx, dword ptr [0x977184] */ edx = LD32((uint32_t)(0x977184u));
  /* 5ef494 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 5ef497 mov edx, dword ptr [0x977188] */ edx = LD32((uint32_t)(0x977188u));
  /* 5ef49d mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 5ef4a0 mov edx, dword ptr [0x97718c] */ edx = LD32((uint32_t)(0x97718cu));
  /* 5ef4a6 mov dword ptr [ecx + 0xc], edx */ ST32((uint32_t)(ecx + 0xcu), edx);
  /* 5ef4a9 mov ecx, dword ptr [0x977190] */ ecx = LD32((uint32_t)(0x977190u));
  /* 5ef4af mov dword ptr [eax + 0x10], ecx */ ST32((uint32_t)(eax + 0x10u), ecx);
  /* 5ef4b2 mov edx, dword ptr [0x977194] */ edx = LD32((uint32_t)(0x977194u));
  /* 5ef4b8 mov dword ptr [eax + 0x14], edx */ ST32((uint32_t)(eax + 0x14u), edx);
  /* 5ef4bb mov ecx, dword ptr [0x977198] */ ecx = LD32((uint32_t)(0x977198u));
  /* 5ef4c1 mov dword ptr [eax + 0x18], ecx */ ST32((uint32_t)(eax + 0x18u), ecx);
  /* 5ef4c4 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x5ef480u); RC_RETCHK(ebp, 0x5ef480u); RC_RETCHK(esi, 0x5ef480u); RC_RETCHK(edi, 0x5ef480u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_5ef4d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12787);
  /* 5ef4d0 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 5ef4d2 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ecx, 0x5ef4d0u); RC_RETCHK(edx, 0x5ef4d0u); RC_RETCHK(ebx, 0x5ef4d0u); RC_RETCHK(ebp, 0x5ef4d0u); RC_RETCHK(esi, 0x5ef4d0u); RC_RETCHK(edi, 0x5ef4d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5ef4e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12788);
  /* 5ef4e0 mov ecx, edx */ ecx = edx;
  /* 5ef4e2 and ecx, 0x1f */ { uint32_t a = ecx, b = 0x1fu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5ef4e5 mov eax, 1 */ eax = 0x1u;
  /* 5ef4ea shl eax, cl */ { uint32_t a = eax, n = (ecx & 0xffu) & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 5ef4ec mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 5ef4f0 shr edx, 5 */ { uint32_t a = edx, n = 0x5u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 5ef4f3 and eax, dword ptr [ecx + edx*4] */ { uint32_t a = eax, b = LD32((uint32_t)(ecx + edx*4)), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5ef4f6 neg eax */ { uint32_t a = eax, r; r = (0 - a) & 0xffffffffu; cf = a != 0; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5ef4f8 sbb eax, eax */ { uint32_t a = eax, b = eax, r; r = (a - b - cf) & 0xffffffffu; cf = (uint64_t)a < (uint64_t)b + cf; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5ef4fa neg eax */ { uint32_t a = eax, r; r = (0 - a) & 0xffffffffu; cf = a != 0; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5ef4fc ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5ef4e0u); RC_RETCHK(ebp, 0x5ef4e0u); RC_RETCHK(esi, 0x5ef4e0u); RC_RETCHK(edi, 0x5ef4e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_5ef500(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12789);
  /* 5ef500 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5ef501 mov ebx, dword ptr [ecx + 4] */ ebx = LD32((uint32_t)(ecx + 0x4u));
  /* 5ef504 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5ef505 mov esi, dword ptr [ecx + 8] */ esi = LD32((uint32_t)(ecx + 0x8u));
  /* 5ef508 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5ef50a xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5ef50c add esi, ebx */ { uint32_t a = esi, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 5ef50e je 0x5ef52e */ if (zf) { goto L_5ef52e; }
L_5ef510:
  /* 5ef510 mov ecx, edx */ ecx = edx;
  /* 5ef512 and ecx, 0x1f */ { uint32_t a = ecx, b = 0x1fu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5ef515 mov ebx, 1 */ ebx = 0x1u;
  /* 5ef51a shl ebx, cl */ { uint32_t a = ebx, n = (ecx & 0xffu) & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; } }
  /* 5ef51c mov ecx, edx */ ecx = edx;
  /* 5ef51e shr ecx, 5 */ { uint32_t a = ecx, n = 0x5u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 5ef521 test dword ptr [edi + ecx*4], ebx */ { uint32_t A = (uint32_t)(edi + ecx*4); uint32_t a = LD32(A), b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5ef524 je 0x5ef529 */ if (zf) { goto L_5ef529; }
  /* 5ef526 add eax, 3 */ { uint32_t a = eax, b = 0x3u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_5ef529:
  /* 5ef529 inc edx */ { uint32_t a = edx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5ef52a cmp edx, esi */ { uint32_t a = edx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5ef52c jb 0x5ef510 */ if (cf) { BARRIER; goto L_5ef510; }
L_5ef52e:
  /* 5ef52e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5ef52f pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5ef530 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5ef500u); RC_RETCHK(ebp, 0x5ef500u); RC_RETCHK(esi, 0x5ef500u); RC_RETCHK(edi, 0x5ef500u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi); return;
}

void f_5ef540(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12790);
  /* 5ef540 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 5ef544 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5ef545 mov esi, dword ptr [ecx + 8] */ esi = LD32((uint32_t)(ecx + 0x8u));
  /* 5ef548 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5ef549 mov edi, dword ptr [ecx + 4] */ edi = LD32((uint32_t)(ecx + 0x4u));
  /* 5ef54c xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5ef54e xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5ef550 add esi, edi */ { uint32_t a = esi, b = edi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 5ef552 je 0x5ef57f */ if (zf) { goto L_5ef57f; }
  /* 5ef554 mov edi, dword ptr [esp + 0x1c] */ edi = LD32((uint32_t)(esp + 0x1cu));
  /* 5ef558 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5ef559 lea esp, [esp] */ esp = (uint32_t)(esp);
L_5ef560:
  /* 5ef560 mov ecx, edx */ ecx = edx;
  /* 5ef562 and ecx, 0x1f */ { uint32_t a = ecx, b = 0x1fu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5ef565 mov ebx, 1 */ ebx = 0x1u;
  /* 5ef56a shl ebx, cl */ { uint32_t a = ebx, n = (ecx & 0xffu) & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; } }
  /* 5ef56c mov ecx, edx */ ecx = edx;
  /* 5ef56e shr ecx, 5 */ { uint32_t a = ecx, n = 0x5u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 5ef571 test dword ptr [edi + ecx*4], ebx */ { uint32_t A = (uint32_t)(edi + ecx*4); uint32_t a = LD32(A), b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5ef574 je 0x5ef579 */ if (zf) { goto L_5ef579; }
  /* 5ef576 add eax, 3 */ { uint32_t a = eax, b = 0x3u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_5ef579:
  /* 5ef579 inc edx */ { uint32_t a = edx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5ef57a cmp edx, esi */ { uint32_t a = edx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5ef57c jb 0x5ef560 */ if (cf) { BARRIER; goto L_5ef560; }
  /* 5ef57e pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_5ef57f:
  /* 5ef57f shl eax, 4 */ { uint32_t a = eax, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 5ef582 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5ef583 add eax, 0x3c */ { uint32_t a = eax, b = 0x3cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5ef586 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5ef587 ret 0x1c */ c->target = LD32(esp); esp += 32; RC_RETCHK(ebp, 0x5ef540u); RC_RETCHK(esi, 0x5ef540u); RC_RETCHK(edi, 0x5ef540u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_5ef590(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12791);
  /* 5ef590 mov eax, 4 */ eax = 0x4u;
  /* 5ef595 ret 0x1c */ c->target = LD32(esp); esp += 32; RC_RETCHK(ecx, 0x5ef590u); RC_RETCHK(edx, 0x5ef590u); RC_RETCHK(ebx, 0x5ef590u); RC_RETCHK(ebp, 0x5ef590u); RC_RETCHK(esi, 0x5ef590u); RC_RETCHK(edi, 0x5ef590u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5ef5a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12792);
  /* 5ef5a0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5ef5a1 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 5ef5a5 mov eax, dword ptr [esi + 0x18] */ eax = LD32((uint32_t)(esi + 0x18u));
  /* 5ef5a8 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5ef5a9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5ef5aa call 0x74a600 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx)); if (RC_ON(22423)) { c->esp -= 4; ST32(c->esp, 0x5ef5afu); f_74a600(c); RC_CHECKRET(0x5ef5afu, 0x74a600u, 0x5ef5afu); } else rc_native(c, 0x74a600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 5ef5af mov eax, dword ptr [esi + 0x2c] */ eax = LD32((uint32_t)(esi + 0x2cu));
  /* 5ef5b2 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 5ef5b4 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5ef5b7 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5ef5b9 mov dword ptr [esi + 0x10], edi */ ST32((uint32_t)(esi + 0x10u), edi);
  /* 5ef5bc mov dword ptr [esi + 0x14], edi */ ST32((uint32_t)(esi + 0x14u), edi);
  /* 5ef5bf mov dword ptr [esi + 0x18], edi */ ST32((uint32_t)(esi + 0x18u), edi);
  /* 5ef5c2 je 0x5ef5e5 */ if (zf) { goto L_5ef5e5; }
  /* 5ef5c4 mov ecx, dword ptr [esi + 0x38] */ ecx = LD32((uint32_t)(esi + 0x38u));
  /* 5ef5c7 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5ef5c8 call 0x74a600 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx)); if (RC_ON(22423)) { c->esp -= 4; ST32(c->esp, 0x5ef5cdu); f_74a600(c); RC_CHECKRET(0x5ef5cdu, 0x74a600u, 0x5ef5cdu); } else rc_native(c, 0x74a600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 5ef5cd mov edx, dword ptr [esi + 0x30] */ edx = LD32((uint32_t)(esi + 0x30u));
  /* 5ef5d0 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5ef5d1 call 0x74a600 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx)); if (RC_ON(22423)) { c->esp -= 4; ST32(c->esp, 0x5ef5d6u); f_74a600(c); RC_CHECKRET(0x5ef5d6u, 0x74a600u, 0x5ef5d6u); } else rc_native(c, 0x74a600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 5ef5d6 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5ef5d9 mov dword ptr [esi + 0x38], edi */ ST32((uint32_t)(esi + 0x38u), edi);
  /* 5ef5dc mov dword ptr [esi + 0x30], edi */ ST32((uint32_t)(esi + 0x30u), edi);
  /* 5ef5df mov dword ptr [esi + 0x34], edi */ ST32((uint32_t)(esi + 0x34u), edi);
  /* 5ef5e2 mov dword ptr [esi + 0x2c], edi */ ST32((uint32_t)(esi + 0x2cu), edi);
L_5ef5e5:
  /* 5ef5e5 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5ef5e6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5ef5e7 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(esi, 0x5ef5a0u); RC_RETCHK(edi, 0x5ef5a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5ef5f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12793);
  /* 5ef5f0 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 5ef5f2 call dword ptr [eax + 4] */ { uint32_t t = LD32((uint32_t)(eax + 0x4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5ef5f5u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 5ef5f5 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 5ef5f9 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5ef5fb cmp edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5ef5fd sete cl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 5ef600 mov al, cl */ eax = (eax & 0xffffff00u) | (((uint32_t)((ecx & 0xffu)) & 0xffu) << 0);
  /* 5ef602 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x5ef5f0u); RC_RETCHK(ebp, 0x5ef5f0u); RC_RETCHK(esi, 0x5ef5f0u); RC_RETCHK(edi, 0x5ef5f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_5ef610(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12794);
  /* 5ef610 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5ef613 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 5ef617 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5ef618 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 5ef619 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5ef61a mov esi, dword ptr [esp + 0x18] */ esi = LD32((uint32_t)(esp + 0x18u));
  /* 5ef61e lea ecx, [eax + 0x10] */ ecx = (uint32_t)(eax + 0x10u);
  /* 5ef621 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5ef622 mov edi, dword ptr [eax] */ edi = LD32((uint32_t)(eax));
  /* 5ef624 mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
  /* 5ef628 mov eax, dword ptr [eax + 0x34] */ eax = LD32((uint32_t)(eax + 0x34u));
  /* 5ef62b mov ebp, dword ptr [eax + 0x10] */ ebp = LD32((uint32_t)(eax + 0x10u));
  /* 5ef62e mov eax, dword ptr [eax + 0x14] */ eax = LD32((uint32_t)(eax + 0x14u));
  /* 5ef631 shl edi, 4 */ { uint32_t a = edi, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; } }
  /* 5ef634 add edi, ecx */ { uint32_t a = edi, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 5ef636 mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 5ef63a mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 5ef63c mov edx, ecx */ edx = ecx;
  /* 5ef63e shl edx, 4 */ { uint32_t a = edx, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 5ef641 lea ebx, [esi + 0x10] */ ebx = (uint32_t)(esi + 0x10u);
  /* 5ef644 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 5ef648 add edx, ebx */ { uint32_t a = edx, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5ef64a xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5ef64c test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5ef64e mov dword ptr [esp + 0x1c], ebp */ ST32((uint32_t)(esp + 0x1cu), ebp);
  /* 5ef652 jbe 0x5ef6ad */ if ((cf|zf)) { goto L_5ef6ad; }
  /* 5ef654 mov ebp, ebx */ ebp = ebx;
  /* 5ef656 mov dword ptr [esp + 0x20], ebp */ ST32((uint32_t)(esp + 0x20u), ebp);
  /* 5ef65a lea ebx, [ebx] */ ebx = (uint32_t)(ebx);
L_5ef660:
  /* 5ef660 mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 5ef664 mov ecx, dword ptr [ecx + 0x38] */ ecx = LD32((uint32_t)(ecx + 0x38u));
  /* 5ef667 lea ebx, [ecx + eax*8] */ ebx = (uint32_t)(ecx + eax*8);
  /* 5ef66a mov ecx, dword ptr [ebx] */ ecx = LD32((uint32_t)(ebx));
  /* 5ef66c cmp ecx, -1 */ { uint32_t a = ecx, b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5ef66f je 0x5ef69b */ if (zf) { goto L_5ef69b; }
  /* 5ef671 shl ecx, 4 */ { uint32_t a = ecx, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 5ef674 cmp dword ptr [ebx + 4], 0 */ { uint32_t A = (uint32_t)(ebx + 0x4u); uint32_t a = LD32(A), b = 0x0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5ef678 mov ebx, dword ptr [esp + 0x10] */ ebx = LD32((uint32_t)(esp + 0x10u));
  /* 5ef67c jne 0x5ef682 */ if (!zf) { goto L_5ef682; }
  /* 5ef67e mov ebx, dword ptr [esp + 0x1c] */ ebx = LD32((uint32_t)(esp + 0x1cu));
L_5ef682:
  /* 5ef682 add ecx, ebx */ { uint32_t a = ecx, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5ef684 mov ebx, dword ptr [ecx] */ ebx = LD32((uint32_t)(ecx));
  /* 5ef686 mov dword ptr [ebp], ebx */ ST32((uint32_t)(ebp), ebx);
  /* 5ef689 mov ebx, dword ptr [ecx + 4] */ ebx = LD32((uint32_t)(ecx + 0x4u));
  /* 5ef68c mov dword ptr [ebp + 4], ebx */ ST32((uint32_t)(ebp + 0x4u), ebx);
  /* 5ef68f mov ebx, dword ptr [ecx + 8] */ ebx = LD32((uint32_t)(ecx + 0x8u));
  /* 5ef692 mov dword ptr [ebp + 8], ebx */ ST32((uint32_t)(ebp + 0x8u), ebx);
  /* 5ef695 mov ecx, dword ptr [ecx + 0xc] */ ecx = LD32((uint32_t)(ecx + 0xcu));
  /* 5ef698 mov dword ptr [ebp + 0xc], ecx */ ST32((uint32_t)(ebp + 0xcu), ecx);
L_5ef69b:
  /* 5ef69b mov ebp, dword ptr [esp + 0x20] */ ebp = LD32((uint32_t)(esp + 0x20u));
  /* 5ef69f mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 5ef6a1 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5ef6a2 add ebp, 0x10 */ { uint32_t a = ebp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 5ef6a5 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5ef6a7 mov dword ptr [esp + 0x20], ebp */ ST32((uint32_t)(esp + 0x20u), ebp);
  /* 5ef6ab jb 0x5ef660 */ if (cf) { BARRIER; goto L_5ef660; }
L_5ef6ad:
  /* 5ef6ad cmp eax, dword ptr [esi + 4] */ { uint32_t a = eax, b = LD32((uint32_t)(esi + 0x4u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5ef6b0 jae 0x5ef6fd */ if (!cf) { goto L_5ef6fd; }
L_5ef6b2:
  /* 5ef6b2 mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 5ef6b6 mov ecx, dword ptr [ecx + 0x38] */ ecx = LD32((uint32_t)(ecx + 0x38u));
  /* 5ef6b9 lea ebx, [ecx + eax*8] */ ebx = (uint32_t)(ecx + eax*8);
  /* 5ef6bc mov ecx, dword ptr [ebx] */ ecx = LD32((uint32_t)(ebx));
  /* 5ef6be cmp ecx, -1 */ { uint32_t a = ecx, b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5ef6c1 je 0x5ef6f5 */ if (zf) { goto L_5ef6f5; }
  /* 5ef6c3 mov ebp, dword ptr [ebx + 4] */ ebp = LD32((uint32_t)(ebx + 0x4u));
  /* 5ef6c6 test ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5ef6c8 mov ebp, dword ptr [esi] */ ebp = LD32((uint32_t)(esi));
  /* 5ef6ca lea ecx, [ecx + ecx*2] */ ecx = (uint32_t)(ecx + ecx*2);
  /* 5ef6cd je 0x5ef6d4 */ if (zf) { goto L_5ef6d4; }
  /* 5ef6cf lea ebx, [edi + ecx*4] */ ebx = (uint32_t)(edi + ecx*4);
  /* 5ef6d2 jmp 0x5ef6db */ goto L_5ef6db;
L_5ef6d4:
  /* 5ef6d4 mov ebx, dword ptr [esp + 0x14] */ ebx = LD32((uint32_t)(esp + 0x14u));
  /* 5ef6d8 lea ebx, [ebx + ecx*4] */ ebx = (uint32_t)(ebx + ecx*4);
L_5ef6db:
  /* 5ef6db mov ecx, eax */ ecx = eax;
  /* 5ef6dd sub ecx, ebp */ { uint32_t a = ecx, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5ef6df mov ebp, dword ptr [ebx] */ ebp = LD32((uint32_t)(ebx));
  /* 5ef6e1 lea ecx, [ecx + ecx*2] */ ecx = (uint32_t)(ecx + ecx*2);
  /* 5ef6e4 lea ecx, [edx + ecx*4] */ ecx = (uint32_t)(edx + ecx*4);
  /* 5ef6e7 mov dword ptr [ecx], ebp */ ST32((uint32_t)(ecx), ebp);
  /* 5ef6e9 mov ebp, dword ptr [ebx + 4] */ ebp = LD32((uint32_t)(ebx + 0x4u));
  /* 5ef6ec mov dword ptr [ecx + 4], ebp */ ST32((uint32_t)(ecx + 0x4u), ebp);
  /* 5ef6ef mov ebx, dword ptr [ebx + 8] */ ebx = LD32((uint32_t)(ebx + 0x8u));
  /* 5ef6f2 mov dword ptr [ecx + 8], ebx */ ST32((uint32_t)(ecx + 0x8u), ebx);
L_5ef6f5:
  /* 5ef6f5 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 5ef6f8 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5ef6f9 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5ef6fb jb 0x5ef6b2 */ if (cf) { BARRIER; goto L_5ef6b2; }
L_5ef6fd:
  /* 5ef6fd pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5ef6fe pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5ef6ff pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5ef700 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5ef701 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5ef704 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x5ef610u); RC_RETCHK(ebp, 0x5ef610u); RC_RETCHK(esi, 0x5ef610u); RC_RETCHK(edi, 0x5ef610u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5ef710(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12795);
  /* 5ef710 mov edx, dword ptr [esp + 0x2c] */ edx = LD32((uint32_t)(esp + 0x2cu));
  /* 5ef714 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5ef715 mov edx, dword ptr [esp + 0x2c] */ edx = LD32((uint32_t)(esp + 0x2cu));
  /* 5ef719 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5ef71a mov edx, dword ptr [esp + 0x2c] */ edx = LD32((uint32_t)(esp + 0x2cu));
  /* 5ef71e mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 5ef720 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5ef721 mov edx, dword ptr [esp + 0x24] */ edx = LD32((uint32_t)(esp + 0x24u));
  /* 5ef725 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5ef726 mov edx, dword ptr [esp + 0x24] */ edx = LD32((uint32_t)(esp + 0x24u));
  /* 5ef72a push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5ef72b mov edx, dword ptr [esp + 0x24] */ edx = LD32((uint32_t)(esp + 0x24u));
  /* 5ef72f push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5ef730 mov edx, dword ptr [esp + 0x24] */ edx = LD32((uint32_t)(esp + 0x24u));
  /* 5ef734 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5ef735 mov edx, dword ptr [esp + 0x24] */ edx = LD32((uint32_t)(esp + 0x24u));
  /* 5ef739 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5ef73a mov edx, dword ptr [esp + 0x24] */ edx = LD32((uint32_t)(esp + 0x24u));
  /* 5ef73e push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5ef73f call dword ptr [eax + 0x30] */ { uint32_t t = LD32((uint32_t)(eax + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5ef742u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 5ef742 ret 0x2c */ c->target = LD32(esp); esp += 48; RC_RETCHK(ebx, 0x5ef710u); RC_RETCHK(ebp, 0x5ef710u); RC_RETCHK(esi, 0x5ef710u); RC_RETCHK(edi, 0x5ef710u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_5ef750(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12796);
  /* 5ef750 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 5ef754 add dword ptr [eax + 0x18], eax */ { uint32_t A = (uint32_t)(eax + 0x18u); uint32_t a = LD32(A), b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 5ef757 add dword ptr [eax + 0x1c], eax */ { uint32_t A = (uint32_t)(eax + 0x1cu); uint32_t a = LD32(A), b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 5ef75a mov ecx, dword ptr [eax + 0x14] */ ecx = LD32((uint32_t)(eax + 0x14u));
  /* 5ef75d test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5ef75f je 0x5ef765 */ if (zf) { goto L_5ef765; }
  /* 5ef761 add ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5ef763 jmp 0x5ef767 */ goto L_5ef767;
L_5ef765:
  /* 5ef765 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  goto L_5ef767;
L_5ef767:
  /* 5ef767 mov dword ptr [eax + 0x14], ecx */ ST32((uint32_t)(eax + 0x14u), ecx);
  /* 5ef76a mov ecx, dword ptr [eax + 0x10] */ ecx = LD32((uint32_t)(eax + 0x10u));
  /* 5ef76d test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5ef76f je 0x5ef779 */ if (zf) { goto L_5ef779; }
  /* 5ef771 add ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5ef773 mov dword ptr [eax + 0x10], ecx */ ST32((uint32_t)(eax + 0x10u), ecx);
  /* 5ef776 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(edx, 0x5ef750u); RC_RETCHK(ebx, 0x5ef750u); RC_RETCHK(ebp, 0x5ef750u); RC_RETCHK(esi, 0x5ef750u); RC_RETCHK(edi, 0x5ef750u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
L_5ef779:
  /* 5ef779 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5ef77b mov dword ptr [eax + 0x10], ecx */ ST32((uint32_t)(eax + 0x10u), ecx);
  /* 5ef77e ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(edx, 0x5ef750u); RC_RETCHK(ebx, 0x5ef750u); RC_RETCHK(ebp, 0x5ef750u); RC_RETCHK(esi, 0x5ef750u); RC_RETCHK(edi, 0x5ef750u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_5ef790(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12797);
  /* 5ef790 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 5ef794 sub dword ptr [eax + 0x18], eax */ { uint32_t A = (uint32_t)(eax + 0x18u); uint32_t a = LD32(A), b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 5ef797 sub dword ptr [eax + 0x1c], eax */ { uint32_t A = (uint32_t)(eax + 0x1cu); uint32_t a = LD32(A), b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 5ef79a mov ecx, dword ptr [eax + 0x14] */ ecx = LD32((uint32_t)(eax + 0x14u));
  /* 5ef79d test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5ef79f je 0x5ef7a5 */ if (zf) { goto L_5ef7a5; }
  /* 5ef7a1 sub ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5ef7a3 jmp 0x5ef7a7 */ goto L_5ef7a7;
L_5ef7a5:
  /* 5ef7a5 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  goto L_5ef7a7;
L_5ef7a7:
  /* 5ef7a7 mov dword ptr [eax + 0x14], ecx */ ST32((uint32_t)(eax + 0x14u), ecx);
  /* 5ef7aa mov ecx, dword ptr [eax + 0x10] */ ecx = LD32((uint32_t)(eax + 0x10u));
  /* 5ef7ad test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5ef7af je 0x5ef7b9 */ if (zf) { goto L_5ef7b9; }
  /* 5ef7b1 sub ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5ef7b3 mov dword ptr [eax + 0x10], ecx */ ST32((uint32_t)(eax + 0x10u), ecx);
  /* 5ef7b6 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(edx, 0x5ef790u); RC_RETCHK(ebx, 0x5ef790u); RC_RETCHK(ebp, 0x5ef790u); RC_RETCHK(esi, 0x5ef790u); RC_RETCHK(edi, 0x5ef790u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
L_5ef7b9:
  /* 5ef7b9 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5ef7bb mov dword ptr [eax + 0x10], ecx */ ST32((uint32_t)(eax + 0x10u), ecx);
  /* 5ef7be ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(edx, 0x5ef790u); RC_RETCHK(ebx, 0x5ef790u); RC_RETCHK(ebp, 0x5ef790u); RC_RETCHK(esi, 0x5ef790u); RC_RETCHK(edi, 0x5ef790u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_5ef7d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12798);
  /* 5ef7d0 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(eax, 0x5ef7d0u); RC_RETCHK(ecx, 0x5ef7d0u); RC_RETCHK(edx, 0x5ef7d0u); RC_RETCHK(ebx, 0x5ef7d0u); RC_RETCHK(ebp, 0x5ef7d0u); RC_RETCHK(esi, 0x5ef7d0u); RC_RETCHK(edi, 0x5ef7d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5ef7e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12799);
  /* 5ef7e0 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(eax, 0x5ef7e0u); RC_RETCHK(ecx, 0x5ef7e0u); RC_RETCHK(edx, 0x5ef7e0u); RC_RETCHK(ebx, 0x5ef7e0u); RC_RETCHK(ebp, 0x5ef7e0u); RC_RETCHK(esi, 0x5ef7e0u); RC_RETCHK(edi, 0x5ef7e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_5ef7f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12800);
  /* 5ef7f0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5ef7f1 mov esi, dword ptr [esp + 0x10] */ esi = LD32((uint32_t)(esp + 0x10u));
  /* 5ef7f5 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 5ef7f7 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 5ef7fa sub eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5ef7fc inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5ef7fd shl ecx, 4 */ { uint32_t a = ecx, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 5ef800 lea eax, [eax + eax*2] */ eax = (uint32_t)(eax + eax*2);
  /* 5ef803 lea ecx, [ecx + eax*4] */ ecx = (uint32_t)(ecx + eax*4);
  /* 5ef806 mov edx, ecx */ edx = ecx;
  /* 5ef808 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5ef809 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 5ef80d shr ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 5ef810 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 5ef812 mov ecx, edx */ ecx = edx;
  /* 5ef814 and ecx, 3 */ { uint32_t a = ecx, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5ef817 rep movsb byte ptr es:[edi], byte ptr [esi] */ while (ecx) { ST8(edi, LD8(esi)); esi += 1; edi += 1; ecx--; }
  /* 5ef819 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5ef81a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5ef81b ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x5ef7f0u); RC_RETCHK(ebp, 0x5ef7f0u); RC_RETCHK(esi, 0x5ef7f0u); RC_RETCHK(edi, 0x5ef7f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_5ef820(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12801);
  /* 5ef820 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5ef821 mov esi, dword ptr [esp + 0x10] */ esi = LD32((uint32_t)(esp + 0x10u));
  /* 5ef825 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 5ef827 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 5ef82a sub eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5ef82c inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5ef82d shl ecx, 4 */ { uint32_t a = ecx, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 5ef830 lea eax, [eax + eax*2] */ eax = (uint32_t)(eax + eax*2);
  /* 5ef833 lea ecx, [ecx + eax*4] */ ecx = (uint32_t)(ecx + eax*4);
  /* 5ef836 mov edx, ecx */ edx = ecx;
  /* 5ef838 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5ef839 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 5ef83d shr ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 5ef840 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 5ef842 mov ecx, edx */ ecx = edx;
  /* 5ef844 and ecx, 3 */ { uint32_t a = ecx, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5ef847 rep movsb byte ptr es:[edi], byte ptr [esi] */ while (ecx) { ST8(edi, LD8(esi)); esi += 1; edi += 1; ecx--; }
  /* 5ef849 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5ef84a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5ef84b ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x5ef820u); RC_RETCHK(ebp, 0x5ef820u); RC_RETCHK(esi, 0x5ef820u); RC_RETCHK(edi, 0x5ef820u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_5ef850(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12802);
  /* 5ef850 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x5ef850u); RC_RETCHK(ecx, 0x5ef850u); RC_RETCHK(edx, 0x5ef850u); RC_RETCHK(ebx, 0x5ef850u); RC_RETCHK(ebp, 0x5ef850u); RC_RETCHK(esi, 0x5ef850u); RC_RETCHK(edi, 0x5ef850u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5ef860(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12803);
  /* 5ef860 mov dword ptr [ecx], 0x8919e8 */ ST32((uint32_t)(ecx), 0x8919e8u);
  /* 5ef866 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x5ef860u); RC_RETCHK(ecx, 0x5ef860u); RC_RETCHK(edx, 0x5ef860u); RC_RETCHK(ebx, 0x5ef860u); RC_RETCHK(ebp, 0x5ef860u); RC_RETCHK(esi, 0x5ef860u); RC_RETCHK(edi, 0x5ef860u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5ef870(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12804);
  /* 5ef870 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 5ef874 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x5ef870u); RC_RETCHK(edx, 0x5ef870u); RC_RETCHK(ebx, 0x5ef870u); RC_RETCHK(ebp, 0x5ef870u); RC_RETCHK(esi, 0x5ef870u); RC_RETCHK(edi, 0x5ef870u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5ef880(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12805);
  /* 5ef880 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 5ef884 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x5ef880u); RC_RETCHK(edx, 0x5ef880u); RC_RETCHK(ebx, 0x5ef880u); RC_RETCHK(ebp, 0x5ef880u); RC_RETCHK(esi, 0x5ef880u); RC_RETCHK(edi, 0x5ef880u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5ef890(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12806);
  /* 5ef890 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 5ef894 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 5ef898 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5ef899 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5ef89a mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 5ef89e call 0x794cf0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(24295)) { c->esp -= 4; ST32(c->esp, 0x5ef8a3u); f_794cf0(c); RC_CHECKRET(0x5ef8a3u, 0x794cf0u, 0x5ef8a3u); } else rc_native(c, 0x794cf0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5ef8a3 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x5ef890u); RC_RETCHK(ebp, 0x5ef890u); RC_RETCHK(esi, 0x5ef890u); RC_RETCHK(edi, 0x5ef890u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5ef8b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12807);
  /* 5ef8b0 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 5ef8b2 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ecx, 0x5ef8b0u); RC_RETCHK(edx, 0x5ef8b0u); RC_RETCHK(ebx, 0x5ef8b0u); RC_RETCHK(ebp, 0x5ef8b0u); RC_RETCHK(esi, 0x5ef8b0u); RC_RETCHK(edi, 0x5ef8b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5ef8c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12808);
  /* 5ef8c0 mov eax, 0x2c */ eax = 0x2cu;
  /* 5ef8c5 ret 0x1c */ c->target = LD32(esp); esp += 32; RC_RETCHK(ecx, 0x5ef8c0u); RC_RETCHK(edx, 0x5ef8c0u); RC_RETCHK(ebx, 0x5ef8c0u); RC_RETCHK(ebp, 0x5ef8c0u); RC_RETCHK(esi, 0x5ef8c0u); RC_RETCHK(edi, 0x5ef8c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5ef8d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12809);
  /* 5ef8d0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 5ef8d2 push 0x834a73 */ { uint32_t v = 0x834a73u; esp -= 4; ST32(esp, v); }
  /* 5ef8d7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 5ef8dd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5ef8de mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 5ef8e5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5ef8e6 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 5ef8ea mov dword ptr [esp], ecx */ ST32((uint32_t)(esp), ecx);
  /* 5ef8ed test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5ef8ef mov dword ptr [esp + 0xc], 0 */ ST32((uint32_t)(esp + 0xcu), 0x0u);
  /* 5ef8f7 je 0x5ef908 */ if (zf) { goto L_5ef908; }
  /* 5ef8f9 mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 5ef8fd mov edx, dword ptr [esp + 0x28] */ edx = LD32((uint32_t)(esp + 0x28u));
  /* 5ef901 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5ef902 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5ef903 call 0x7942e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(24291)) { c->esp -= 4; ST32(c->esp, 0x5ef908u); f_7942e0(c); RC_CHECKRET(0x5ef908u, 0x7942e0u, 0x5ef908u); } else rc_native(c, 0x7942e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
L_5ef908:
  /* 5ef908 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 5ef90c mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 5ef913 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5ef916 ret 0x20 */ c->target = LD32(esp); esp += 36; RC_RETCHK(ebx, 0x5ef8d0u); RC_RETCHK(ebp, 0x5ef8d0u); RC_RETCHK(esi, 0x5ef8d0u); RC_RETCHK(edi, 0x5ef8d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5ef920(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12810);
  /* 5ef920 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 5ef924 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 5ef926 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5ef928 call dword ptr [eax] */ { uint32_t t = LD32((uint32_t)(eax)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5ef92au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 5ef92a ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x5ef920u); RC_RETCHK(ebp, 0x5ef920u); RC_RETCHK(esi, 0x5ef920u); RC_RETCHK(edi, 0x5ef920u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_5ef930(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12811);
  /* 5ef930 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 5ef932 call dword ptr [eax + 4] */ { uint32_t t = LD32((uint32_t)(eax + 0x4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5ef935u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 5ef935 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 5ef939 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5ef93b cmp edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5ef93d sete cl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 5ef940 mov al, cl */ eax = (eax & 0xffffff00u) | (((uint32_t)((ecx & 0xffu)) & 0xffu) << 0);
  /* 5ef942 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x5ef930u); RC_RETCHK(ebp, 0x5ef930u); RC_RETCHK(esi, 0x5ef930u); RC_RETCHK(edi, 0x5ef930u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_5ef950(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12812);
  /* 5ef950 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 5ef952 push 0x834a85 */ { uint32_t v = 0x834a85u; esp -= 4; ST32(esp, v); }
  /* 5ef957 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 5ef95d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5ef95e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 5ef965 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5ef968 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5ef969 mov esi, dword ptr [esp + 0x20] */ esi = LD32((uint32_t)(esp + 0x20u));
  /* 5ef96d push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 5ef96f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5ef970 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 5ef974 call 0x7941f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(24290)) { c->esp -= 4; ST32(c->esp, 0x5ef979u); f_7941f0(c); RC_CHECKRET(0x5ef979u, 0x7941f0u, 0x5ef979u); } else rc_native(c, 0x7941f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5ef979 mov ecx, dword ptr [esp + 0x2c] */ ecx = LD32((uint32_t)(esp + 0x2cu));
  /* 5ef97d mov edx, dword ptr [esp + 0x28] */ edx = LD32((uint32_t)(esp + 0x28u));
  /* 5ef981 lea eax, [esp + 4] */ eax = (uint32_t)(esp + 0x4u);
  /* 5ef985 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5ef986 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5ef987 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5ef988 mov ecx, dword ptr [esp + 0x4c] */ ecx = LD32((uint32_t)(esp + 0x4cu));
  /* 5ef98c push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5ef98d mov dword ptr [esp + 0x28], 0 */ ST32((uint32_t)(esp + 0x28u), 0x0u);
  /* 5ef995 call 0x7946a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(24292)) { c->esp -= 4; ST32(c->esp, 0x5ef99au); f_7946a0(c); RC_CHECKRET(0x5ef99au, 0x7946a0u, 0x5ef99au); } else rc_native(c, 0x7946a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5ef99a lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 5ef99e mov dword ptr [esp + 0x18], 0xffffffff */ ST32((uint32_t)(esp + 0x18u), 0xffffffffu);
  /* 5ef9a6 call 0x7933a0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(24272)) { c->esp -= 4; ST32(c->esp, 0x5ef9abu); f_7933a0(c); RC_CHECKRET(0x5ef9abu, 0x7933a0u, 0x5ef9abu); } else rc_native(c, 0x7933a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi);
  /* 5ef9ab mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 5ef9af pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5ef9b0 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 5ef9b7 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5ef9ba ret 0x24 */ c->target = LD32(esp); esp += 40; RC_RETCHK(ebp, 0x5ef950u); RC_RETCHK(esi, 0x5ef950u); RC_RETCHK(edi, 0x5ef950u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5ef9c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12813);
  /* 5ef9c0 mov edx, dword ptr [esp + 0x2c] */ edx = LD32((uint32_t)(esp + 0x2cu));
  /* 5ef9c4 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5ef9c5 mov edx, dword ptr [esp + 0x2c] */ edx = LD32((uint32_t)(esp + 0x2cu));
  /* 5ef9c9 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5ef9ca mov edx, dword ptr [esp + 0x2c] */ edx = LD32((uint32_t)(esp + 0x2cu));
  /* 5ef9ce mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 5ef9d0 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5ef9d1 mov edx, dword ptr [esp + 0x24] */ edx = LD32((uint32_t)(esp + 0x24u));
  /* 5ef9d5 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5ef9d6 mov edx, dword ptr [esp + 0x24] */ edx = LD32((uint32_t)(esp + 0x24u));
  /* 5ef9da push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5ef9db mov edx, dword ptr [esp + 0x24] */ edx = LD32((uint32_t)(esp + 0x24u));
  /* 5ef9df push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5ef9e0 mov edx, dword ptr [esp + 0x24] */ edx = LD32((uint32_t)(esp + 0x24u));
  /* 5ef9e4 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5ef9e5 mov edx, dword ptr [esp + 0x24] */ edx = LD32((uint32_t)(esp + 0x24u));
  /* 5ef9e9 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5ef9ea mov edx, dword ptr [esp + 0x24] */ edx = LD32((uint32_t)(esp + 0x24u));
  /* 5ef9ee push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5ef9ef call dword ptr [eax + 0x30] */ { uint32_t t = LD32((uint32_t)(eax + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5ef9f2u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 5ef9f2 ret 0x2c */ c->target = LD32(esp); esp += 48; RC_RETCHK(ebx, 0x5ef9c0u); RC_RETCHK(ebp, 0x5ef9c0u); RC_RETCHK(esi, 0x5ef9c0u); RC_RETCHK(edi, 0x5ef9c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_5efa00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12814);
  /* 5efa00 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 5efa04 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 5efa08 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 5efa0c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5efa0d mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 5efa11 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5efa12 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5efa13 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5efa14 call 0x794030 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(edi)); if (RC_ON(24287)) { c->esp -= 4; ST32(c->esp, 0x5efa19u); f_794030(c); RC_CHECKRET(0x5efa19u, 0x794030u, 0x5efa19u); } else rc_native(c, 0x794030u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, esi = c->esi);
  /* 5efa19 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5efa1c ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(ebx, 0x5efa00u); RC_RETCHK(edi, 0x5efa00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5efa20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12815);
  /* 5efa20 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5efa21 mov ebx, dword ptr [esp + 0xc] */ ebx = LD32((uint32_t)(esp + 0xcu));
  /* 5efa25 test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5efa27 je 0x5efa47 */ if (zf) { goto L_5efa47; }
  /* 5efa29 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5efa2a mov esi, dword ptr [esp + 0x14] */ esi = LD32((uint32_t)(esp + 0x14u));
  /* 5efa2e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5efa2f mov edi, dword ptr [esi + 4] */ edi = LD32((uint32_t)(esi + 0x4u));
  /* 5efa32 mov ecx, esi */ ecx = esi;
  /* 5efa34 sub edi, esi */ { uint32_t a = edi, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 5efa36 call 0x7933a0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(24272)) { c->esp -= 4; ST32(c->esp, 0x5efa3bu); f_7933a0(c); RC_CHECKRET(0x5efa3bu, 0x7933a0u, 0x5efa3bu); } else rc_native(c, 0x7933a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi);
  /* 5efa3b mov dword ptr [esi + 4], edi */ ST32((uint32_t)(esi + 0x4u), edi);
  /* 5efa3e mov eax, dword ptr [ebx] */ eax = LD32((uint32_t)(ebx));
  /* 5efa40 mov ecx, ebx */ ecx = ebx;
  /* 5efa42 call dword ptr [eax + 0xc] */ { uint32_t t = LD32((uint32_t)(eax + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5efa45u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 5efa45 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5efa46 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_5efa47:
  /* 5efa47 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5efa48 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x5efa20u); RC_RETCHK(ebp, 0x5efa20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5efa50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12816);
  /* 5efa50 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 5efa54 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5efa55 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 5efa59 mov dword ptr [esi + 0x30], eax */ ST32((uint32_t)(esi + 0x30u), eax);
  /* 5efa5c add eax, 0x28 */ { uint32_t a = eax, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5efa5f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5efa60 mov ecx, 0x9770e8 */ ecx = 0x9770e8u;
  /* 5efa65 call 0x74a310 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22414)) { c->esp -= 4; ST32(c->esp, 0x5efa6au); f_74a310(c); RC_CHECKRET(0x5efa6au, 0x74a310u, 0x5efa6au); } else rc_native(c, 0x74a310u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5efa6a mov eax, dword ptr [eax + 0x20] */ eax = LD32((uint32_t)(eax + 0x20u));
  /* 5efa6d mov eax, dword ptr [eax + 0x28] */ eax = LD32((uint32_t)(eax + 0x28u));
  /* 5efa70 mov ecx, esi */ ecx = esi;
  /* 5efa72 mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 5efa74 call dword ptr [eax + 0xc] */ { uint32_t t = LD32((uint32_t)(eax + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5efa77u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 5efa77 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 5efa79 mov ecx, esi */ ecx = esi;
  /* 5efa7b mov dword ptr [esi + 0x3c], 0 */ ST32((uint32_t)(esi + 0x3cu), 0x0u);
  /* 5efa82 call dword ptr [edx + 4] */ { uint32_t t = LD32((uint32_t)(edx + 0x4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5efa85u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 5efa85 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5efa86 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x5efa50u); RC_RETCHK(ebp, 0x5efa50u); RC_RETCHK(esi, 0x5efa50u); RC_RETCHK(edi, 0x5efa50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5efa90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12817);
  /* 5efa90 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 5efa94 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 5efa96 call dword ptr [eax + 8] */ { uint32_t t = LD32((uint32_t)(eax + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5efa99u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 5efa99 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x5efa90u); RC_RETCHK(ebp, 0x5efa90u); RC_RETCHK(esi, 0x5efa90u); RC_RETCHK(edi, 0x5efa90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_5efaa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12818);
  /* 5efaa0 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 5efaa4 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 5efaa8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5efaa9 call 0x7934a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(24275)) { c->esp -= 4; ST32(c->esp, 0x5efaaeu); f_7934a0(c); RC_CHECKRET(0x5efaaeu, 0x7934a0u, 0x5efaaeu); } else rc_native(c, 0x7934a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5efaae ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x5efaa0u); RC_RETCHK(ebp, 0x5efaa0u); RC_RETCHK(esi, 0x5efaa0u); RC_RETCHK(edi, 0x5efaa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_5efac0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12819);
  /* 5efac0 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 5efac4 call 0x7933a0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(24272)) { c->esp -= 4; ST32(c->esp, 0x5efac9u); f_7933a0(c); RC_CHECKRET(0x5efac9u, 0x7933a0u, 0x5efac9u); } else rc_native(c, 0x7933a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi);
  /* 5efac9 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x5efac0u); RC_RETCHK(edi, 0x5efac0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5efad0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12820);
  /* 5efad0 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 5efad3 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5efad5 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 5efad8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x5efad0u); RC_RETCHK(edx, 0x5efad0u); RC_RETCHK(ebx, 0x5efad0u); RC_RETCHK(ebp, 0x5efad0u); RC_RETCHK(esi, 0x5efad0u); RC_RETCHK(edi, 0x5efad0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5efae0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12821);
  /* 5efae0 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 5efae3 mov eax, dword ptr [eax + 4] */ eax = LD32((uint32_t)(eax + 0x4u));
  /* 5efae6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x5efae0u); RC_RETCHK(edx, 0x5efae0u); RC_RETCHK(ebx, 0x5efae0u); RC_RETCHK(ebp, 0x5efae0u); RC_RETCHK(esi, 0x5efae0u); RC_RETCHK(edi, 0x5efae0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5efaf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12822);
  /* 5efaf0 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 5efaf3 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 5efaf6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x5efaf0u); RC_RETCHK(edx, 0x5efaf0u); RC_RETCHK(ebx, 0x5efaf0u); RC_RETCHK(ebp, 0x5efaf0u); RC_RETCHK(esi, 0x5efaf0u); RC_RETCHK(edi, 0x5efaf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5efb00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12823);
  /* 5efb00 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 5efb03 movzx eax, byte ptr [eax + 3] */ eax = (LD8((uint32_t)(eax + 0x3u)) & 0xffffffffu);
  /* 5efb07 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x5efb00u); RC_RETCHK(edx, 0x5efb00u); RC_RETCHK(ebx, 0x5efb00u); RC_RETCHK(ebp, 0x5efb00u); RC_RETCHK(esi, 0x5efb00u); RC_RETCHK(edi, 0x5efb00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5efb10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12824);
  /* 5efb10 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 5efb13 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 5efb17 mov eax, dword ptr [eax + ecx*4 + 0xc] */ eax = LD32((uint32_t)(eax + ecx*4 + 0xcu));
  /* 5efb1b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x5efb10u); RC_RETCHK(ebx, 0x5efb10u); RC_RETCHK(ebp, 0x5efb10u); RC_RETCHK(esi, 0x5efb10u); RC_RETCHK(edi, 0x5efb10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_5efb20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12825);
  /* 5efb20 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 5efb23 mov ax, word ptr [eax] */ eax = (eax & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(eax))) & 0xffffu) << 0);
  /* 5efb26 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x5efb20u); RC_RETCHK(edx, 0x5efb20u); RC_RETCHK(ebx, 0x5efb20u); RC_RETCHK(ebp, 0x5efb20u); RC_RETCHK(esi, 0x5efb20u); RC_RETCHK(edi, 0x5efb20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5efb30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12826);
  /* 5efb30 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 5efb33 movzx eax, byte ptr [eax + 3] */ eax = (LD8((uint32_t)(eax + 0x3u)) & 0xffffffffu);
  /* 5efb37 lea eax, [eax*4 + 0xc] */ eax = (uint32_t)(eax*4 + 0xcu);
  /* 5efb3e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x5efb30u); RC_RETCHK(edx, 0x5efb30u); RC_RETCHK(ebx, 0x5efb30u); RC_RETCHK(ebp, 0x5efb30u); RC_RETCHK(esi, 0x5efb30u); RC_RETCHK(edi, 0x5efb30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5efb40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12827);
  /* 5efb40 mov eax, ecx */ eax = ecx;
  /* 5efb42 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 5efb46 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5efb47 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 5efb49 mov esi, dword ptr [ecx + 0x20] */ esi = LD32((uint32_t)(ecx + 0x20u));
  /* 5efb4c xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5efb4e cmp esi, edx */ { uint32_t a = esi, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5efb50 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5efb51 mov byte ptr [eax + 8], dl */ ST8((uint32_t)(eax + 0x8u), (edx & 0xffu));
  /* 5efb54 je 0x5efb5f */ if (zf) { goto L_5efb5f; }
  /* 5efb56 add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5efb59 mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 5efb5c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x5efb40u); RC_RETCHK(ebp, 0x5efb40u); RC_RETCHK(edi, 0x5efb40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_5efb5f:
  /* 5efb5f mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 5efb62 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x5efb40u); RC_RETCHK(ebp, 0x5efb40u); RC_RETCHK(edi, 0x5efb40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_5efb70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12828);
  /* 5efb70 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 5efb73 movzx eax, byte ptr [eax + 2] */ eax = (LD8((uint32_t)(eax + 0x2u)) & 0xffffffffu);
  /* 5efb77 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x5efb70u); RC_RETCHK(edx, 0x5efb70u); RC_RETCHK(ebx, 0x5efb70u); RC_RETCHK(ebp, 0x5efb70u); RC_RETCHK(esi, 0x5efb70u); RC_RETCHK(edi, 0x5efb70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5efb80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12829);
  /* 5efb80 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5efb82 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x5efb80u); RC_RETCHK(edx, 0x5efb80u); RC_RETCHK(ebx, 0x5efb80u); RC_RETCHK(ebp, 0x5efb80u); RC_RETCHK(esi, 0x5efb80u); RC_RETCHK(edi, 0x5efb80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5efb90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12830);
  /* 5efb90 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 5efb94 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 5efb98 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5efb99 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5efb9a mov edx, ecx */ edx = ecx;
  /* 5efb9c mov edi, dword ptr [edx] */ edi = LD32((uint32_t)(edx));
  /* 5efb9e mov esi, eax */ esi = eax;
  /* 5efba0 mov dword ptr [esi], edi */ ST32((uint32_t)(esi), edi);
  /* 5efba2 mov edi, dword ptr [edx + 4] */ edi = LD32((uint32_t)(edx + 0x4u));
  /* 5efba5 mov dword ptr [esi + 4], edi */ ST32((uint32_t)(esi + 0x4u), edi);
  /* 5efba8 mov edi, dword ptr [edx + 8] */ edi = LD32((uint32_t)(edx + 0x8u));
  /* 5efbab mov dword ptr [esi + 8], edi */ ST32((uint32_t)(esi + 0x8u), edi);
  /* 5efbae mov edx, dword ptr [edx + 0xc] */ edx = LD32((uint32_t)(edx + 0xcu));
  /* 5efbb1 mov dword ptr [esi + 0xc], edx */ ST32((uint32_t)(esi + 0xcu), edx);
  /* 5efbb4 mov edx, dword ptr [ecx + 0x10] */ edx = LD32((uint32_t)(ecx + 0x10u));
  /* 5efbb7 mov dword ptr [eax + 0x10], edx */ ST32((uint32_t)(eax + 0x10u), edx);
  /* 5efbba mov edx, dword ptr [ecx + 0x14] */ edx = LD32((uint32_t)(ecx + 0x14u));
  /* 5efbbd mov dword ptr [eax + 0x14], edx */ ST32((uint32_t)(eax + 0x14u), edx);
  /* 5efbc0 mov ecx, dword ptr [ecx + 0x18] */ ecx = LD32((uint32_t)(ecx + 0x18u));
  /* 5efbc3 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5efbc4 mov dword ptr [eax + 0x18], ecx */ ST32((uint32_t)(eax + 0x18u), ecx);
  /* 5efbc7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5efbc8 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x5efb90u); RC_RETCHK(ebp, 0x5efb90u); RC_RETCHK(esi, 0x5efb90u); RC_RETCHK(edi, 0x5efb90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_5efbd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12831);
  /* 5efbd0 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(eax, 0x5efbd0u); RC_RETCHK(ecx, 0x5efbd0u); RC_RETCHK(edx, 0x5efbd0u); RC_RETCHK(ebx, 0x5efbd0u); RC_RETCHK(ebp, 0x5efbd0u); RC_RETCHK(esi, 0x5efbd0u); RC_RETCHK(edi, 0x5efbd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5efbe0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12832);
  /* 5efbe0 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x5efbe0u); RC_RETCHK(ecx, 0x5efbe0u); RC_RETCHK(edx, 0x5efbe0u); RC_RETCHK(ebx, 0x5efbe0u); RC_RETCHK(ebp, 0x5efbe0u); RC_RETCHK(esi, 0x5efbe0u); RC_RETCHK(edi, 0x5efbe0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5efbf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12833);
  /* 5efbf0 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x5efbf0u); RC_RETCHK(ecx, 0x5efbf0u); RC_RETCHK(edx, 0x5efbf0u); RC_RETCHK(ebx, 0x5efbf0u); RC_RETCHK(ebp, 0x5efbf0u); RC_RETCHK(esi, 0x5efbf0u); RC_RETCHK(edi, 0x5efbf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5efc00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12834);
  /* 5efc00 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5efc01 mov esi, dword ptr [esp + 0x10] */ esi = LD32((uint32_t)(esp + 0x10u));
  /* 5efc05 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5efc06 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 5efc0a mov ecx, 0xc */ ecx = 0xcu;
  /* 5efc0f rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 5efc11 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5efc12 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5efc13 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x5efc00u); RC_RETCHK(edx, 0x5efc00u); RC_RETCHK(ebx, 0x5efc00u); RC_RETCHK(ebp, 0x5efc00u); RC_RETCHK(esi, 0x5efc00u); RC_RETCHK(edi, 0x5efc00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_5efc20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12835);
  /* 5efc20 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5efc21 mov esi, dword ptr [esp + 0x10] */ esi = LD32((uint32_t)(esp + 0x10u));
  /* 5efc25 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5efc26 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 5efc2a mov ecx, 0xc */ ecx = 0xcu;
  /* 5efc2f rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 5efc31 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5efc32 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5efc33 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x5efc20u); RC_RETCHK(edx, 0x5efc20u); RC_RETCHK(ebx, 0x5efc20u); RC_RETCHK(ebp, 0x5efc20u); RC_RETCHK(esi, 0x5efc20u); RC_RETCHK(edi, 0x5efc20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_5efc40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12836);
  /* 5efc40 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x5efc40u); RC_RETCHK(ecx, 0x5efc40u); RC_RETCHK(edx, 0x5efc40u); RC_RETCHK(ebx, 0x5efc40u); RC_RETCHK(ebp, 0x5efc40u); RC_RETCHK(esi, 0x5efc40u); RC_RETCHK(edi, 0x5efc40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5efc50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12837);
  /* 5efc50 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x5efc50u); RC_RETCHK(ecx, 0x5efc50u); RC_RETCHK(edx, 0x5efc50u); RC_RETCHK(ebx, 0x5efc50u); RC_RETCHK(ebp, 0x5efc50u); RC_RETCHK(esi, 0x5efc50u); RC_RETCHK(edi, 0x5efc50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5efc60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12838);
  /* 5efc60 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 5efc62 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x5efc60u); RC_RETCHK(edx, 0x5efc60u); RC_RETCHK(ebx, 0x5efc60u); RC_RETCHK(ebp, 0x5efc60u); RC_RETCHK(esi, 0x5efc60u); RC_RETCHK(edi, 0x5efc60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5efc70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12839);
  /* 5efc70 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5efc72 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x5efc70u); RC_RETCHK(edx, 0x5efc70u); RC_RETCHK(ebx, 0x5efc70u); RC_RETCHK(ebp, 0x5efc70u); RC_RETCHK(esi, 0x5efc70u); RC_RETCHK(edi, 0x5efc70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5efc80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12840);
  /* 5efc80 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 5efc84 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ecx, 0x5efc80u); RC_RETCHK(edx, 0x5efc80u); RC_RETCHK(ebx, 0x5efc80u); RC_RETCHK(ebp, 0x5efc80u); RC_RETCHK(esi, 0x5efc80u); RC_RETCHK(edi, 0x5efc80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5efc90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12841);
  /* 5efc90 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x5efc90u); RC_RETCHK(ecx, 0x5efc90u); RC_RETCHK(edx, 0x5efc90u); RC_RETCHK(ebx, 0x5efc90u); RC_RETCHK(ebp, 0x5efc90u); RC_RETCHK(esi, 0x5efc90u); RC_RETCHK(edi, 0x5efc90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5efca0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12842);
  /* 5efca0 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x5efca0u); RC_RETCHK(ecx, 0x5efca0u); RC_RETCHK(edx, 0x5efca0u); RC_RETCHK(ebx, 0x5efca0u); RC_RETCHK(ebp, 0x5efca0u); RC_RETCHK(esi, 0x5efca0u); RC_RETCHK(edi, 0x5efca0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5efcb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12843);
  /* 5efcb0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5efcb1 mov esi, dword ptr [esp + 0x10] */ esi = LD32((uint32_t)(esp + 0x10u));
  /* 5efcb5 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5efcb6 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 5efcba mov ecx, 0x1c */ ecx = 0x1cu;
  /* 5efcbf rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 5efcc1 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5efcc2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5efcc3 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x5efcb0u); RC_RETCHK(edx, 0x5efcb0u); RC_RETCHK(ebx, 0x5efcb0u); RC_RETCHK(ebp, 0x5efcb0u); RC_RETCHK(esi, 0x5efcb0u); RC_RETCHK(edi, 0x5efcb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_5efcd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12844);
  /* 5efcd0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5efcd1 mov esi, dword ptr [esp + 0x10] */ esi = LD32((uint32_t)(esp + 0x10u));
  /* 5efcd5 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5efcd6 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 5efcda mov ecx, 0x1c */ ecx = 0x1cu;
  /* 5efcdf rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 5efce1 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5efce2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5efce3 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x5efcd0u); RC_RETCHK(edx, 0x5efcd0u); RC_RETCHK(ebx, 0x5efcd0u); RC_RETCHK(ebp, 0x5efcd0u); RC_RETCHK(esi, 0x5efcd0u); RC_RETCHK(edi, 0x5efcd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_5efcf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12845);
  /* 5efcf0 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x5efcf0u); RC_RETCHK(ecx, 0x5efcf0u); RC_RETCHK(edx, 0x5efcf0u); RC_RETCHK(ebx, 0x5efcf0u); RC_RETCHK(ebp, 0x5efcf0u); RC_RETCHK(esi, 0x5efcf0u); RC_RETCHK(edi, 0x5efcf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5efd00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12846);
  /* 5efd00 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x5efd00u); RC_RETCHK(ecx, 0x5efd00u); RC_RETCHK(edx, 0x5efd00u); RC_RETCHK(ebx, 0x5efd00u); RC_RETCHK(ebp, 0x5efd00u); RC_RETCHK(esi, 0x5efd00u); RC_RETCHK(edi, 0x5efd00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5efd10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12847);
  /* 5efd10 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 5efd12 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x5efd10u); RC_RETCHK(edx, 0x5efd10u); RC_RETCHK(ebx, 0x5efd10u); RC_RETCHK(ebp, 0x5efd10u); RC_RETCHK(esi, 0x5efd10u); RC_RETCHK(edi, 0x5efd10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5efd20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12848);
  /* 5efd20 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5efd22 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x5efd20u); RC_RETCHK(edx, 0x5efd20u); RC_RETCHK(ebx, 0x5efd20u); RC_RETCHK(ebp, 0x5efd20u); RC_RETCHK(esi, 0x5efd20u); RC_RETCHK(edi, 0x5efd20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5efd30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12849);
  /* 5efd30 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 5efd34 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ecx, 0x5efd30u); RC_RETCHK(edx, 0x5efd30u); RC_RETCHK(ebx, 0x5efd30u); RC_RETCHK(ebp, 0x5efd30u); RC_RETCHK(esi, 0x5efd30u); RC_RETCHK(edi, 0x5efd30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5efd40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12850);
  /* 5efd40 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x5efd40u); RC_RETCHK(ecx, 0x5efd40u); RC_RETCHK(edx, 0x5efd40u); RC_RETCHK(ebx, 0x5efd40u); RC_RETCHK(ebp, 0x5efd40u); RC_RETCHK(esi, 0x5efd40u); RC_RETCHK(edi, 0x5efd40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5efd50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12851);
  /* 5efd50 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x5efd50u); RC_RETCHK(ecx, 0x5efd50u); RC_RETCHK(edx, 0x5efd50u); RC_RETCHK(ebx, 0x5efd50u); RC_RETCHK(ebp, 0x5efd50u); RC_RETCHK(esi, 0x5efd50u); RC_RETCHK(edi, 0x5efd50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5efd60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12852);
  /* 5efd60 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5efd61 mov esi, dword ptr [esp + 0x10] */ esi = LD32((uint32_t)(esp + 0x10u));
  /* 5efd65 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5efd66 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 5efd6a mov ecx, 0x20 */ ecx = 0x20u;
  /* 5efd6f rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 5efd71 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5efd72 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5efd73 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x5efd60u); RC_RETCHK(edx, 0x5efd60u); RC_RETCHK(ebx, 0x5efd60u); RC_RETCHK(ebp, 0x5efd60u); RC_RETCHK(esi, 0x5efd60u); RC_RETCHK(edi, 0x5efd60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_5efd80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12853);
  /* 5efd80 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5efd81 mov esi, dword ptr [esp + 0x10] */ esi = LD32((uint32_t)(esp + 0x10u));
  /* 5efd85 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5efd86 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 5efd8a mov ecx, 0x20 */ ecx = 0x20u;
  /* 5efd8f rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 5efd91 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5efd92 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5efd93 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x5efd80u); RC_RETCHK(edx, 0x5efd80u); RC_RETCHK(ebx, 0x5efd80u); RC_RETCHK(ebp, 0x5efd80u); RC_RETCHK(esi, 0x5efd80u); RC_RETCHK(edi, 0x5efd80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_5efda0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12854);
  /* 5efda0 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x5efda0u); RC_RETCHK(ecx, 0x5efda0u); RC_RETCHK(edx, 0x5efda0u); RC_RETCHK(ebx, 0x5efda0u); RC_RETCHK(ebp, 0x5efda0u); RC_RETCHK(esi, 0x5efda0u); RC_RETCHK(edi, 0x5efda0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5efdb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12855);
  /* 5efdb0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x5efdb0u); RC_RETCHK(ecx, 0x5efdb0u); RC_RETCHK(edx, 0x5efdb0u); RC_RETCHK(ebx, 0x5efdb0u); RC_RETCHK(ebp, 0x5efdb0u); RC_RETCHK(esi, 0x5efdb0u); RC_RETCHK(edi, 0x5efdb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5efdc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12856);
  /* 5efdc0 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 5efdc2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x5efdc0u); RC_RETCHK(edx, 0x5efdc0u); RC_RETCHK(ebx, 0x5efdc0u); RC_RETCHK(ebp, 0x5efdc0u); RC_RETCHK(esi, 0x5efdc0u); RC_RETCHK(edi, 0x5efdc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5efdd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12857);
  /* 5efdd0 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5efdd2 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x5efdd0u); RC_RETCHK(edx, 0x5efdd0u); RC_RETCHK(ebx, 0x5efdd0u); RC_RETCHK(ebp, 0x5efdd0u); RC_RETCHK(esi, 0x5efdd0u); RC_RETCHK(edi, 0x5efdd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5efde0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12858);
  /* 5efde0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 5efde4 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ecx, 0x5efde0u); RC_RETCHK(edx, 0x5efde0u); RC_RETCHK(ebx, 0x5efde0u); RC_RETCHK(ebp, 0x5efde0u); RC_RETCHK(esi, 0x5efde0u); RC_RETCHK(edi, 0x5efde0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5efdf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12859);
  /* 5efdf0 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x5efdf0u); RC_RETCHK(ecx, 0x5efdf0u); RC_RETCHK(edx, 0x5efdf0u); RC_RETCHK(ebx, 0x5efdf0u); RC_RETCHK(ebp, 0x5efdf0u); RC_RETCHK(esi, 0x5efdf0u); RC_RETCHK(edi, 0x5efdf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5efe00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12860);
  /* 5efe00 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x5efe00u); RC_RETCHK(ecx, 0x5efe00u); RC_RETCHK(edx, 0x5efe00u); RC_RETCHK(ebx, 0x5efe00u); RC_RETCHK(ebp, 0x5efe00u); RC_RETCHK(esi, 0x5efe00u); RC_RETCHK(edi, 0x5efe00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5efe10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12861);
  /* 5efe10 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5efe11 mov esi, dword ptr [esp + 0x10] */ esi = LD32((uint32_t)(esp + 0x10u));
  /* 5efe15 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5efe16 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 5efe1a mov ecx, 0x18 */ ecx = 0x18u;
  /* 5efe1f rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 5efe21 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5efe22 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5efe23 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x5efe10u); RC_RETCHK(edx, 0x5efe10u); RC_RETCHK(ebx, 0x5efe10u); RC_RETCHK(ebp, 0x5efe10u); RC_RETCHK(esi, 0x5efe10u); RC_RETCHK(edi, 0x5efe10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_5efe30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12862);
  /* 5efe30 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5efe31 mov esi, dword ptr [esp + 0x10] */ esi = LD32((uint32_t)(esp + 0x10u));
  /* 5efe35 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5efe36 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 5efe3a mov ecx, 0x18 */ ecx = 0x18u;
  /* 5efe3f rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 5efe41 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5efe42 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5efe43 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x5efe30u); RC_RETCHK(edx, 0x5efe30u); RC_RETCHK(ebx, 0x5efe30u); RC_RETCHK(ebp, 0x5efe30u); RC_RETCHK(esi, 0x5efe30u); RC_RETCHK(edi, 0x5efe30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_5efe50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12863);
  /* 5efe50 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x5efe50u); RC_RETCHK(ecx, 0x5efe50u); RC_RETCHK(edx, 0x5efe50u); RC_RETCHK(ebx, 0x5efe50u); RC_RETCHK(ebp, 0x5efe50u); RC_RETCHK(esi, 0x5efe50u); RC_RETCHK(edi, 0x5efe50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5efe60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12864);
  /* 5efe60 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x5efe60u); RC_RETCHK(ecx, 0x5efe60u); RC_RETCHK(edx, 0x5efe60u); RC_RETCHK(ebx, 0x5efe60u); RC_RETCHK(ebp, 0x5efe60u); RC_RETCHK(esi, 0x5efe60u); RC_RETCHK(edi, 0x5efe60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5efe70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12865);
  /* 5efe70 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 5efe72 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x5efe70u); RC_RETCHK(edx, 0x5efe70u); RC_RETCHK(ebx, 0x5efe70u); RC_RETCHK(ebp, 0x5efe70u); RC_RETCHK(esi, 0x5efe70u); RC_RETCHK(edi, 0x5efe70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5efe80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12866);
  /* 5efe80 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5efe82 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x5efe80u); RC_RETCHK(edx, 0x5efe80u); RC_RETCHK(ebx, 0x5efe80u); RC_RETCHK(ebp, 0x5efe80u); RC_RETCHK(esi, 0x5efe80u); RC_RETCHK(edi, 0x5efe80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5efe90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12867);
  /* 5efe90 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 5efe94 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ecx, 0x5efe90u); RC_RETCHK(edx, 0x5efe90u); RC_RETCHK(ebx, 0x5efe90u); RC_RETCHK(ebp, 0x5efe90u); RC_RETCHK(esi, 0x5efe90u); RC_RETCHK(edi, 0x5efe90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5efea0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12868);
  /* 5efea0 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x5efea0u); RC_RETCHK(ecx, 0x5efea0u); RC_RETCHK(edx, 0x5efea0u); RC_RETCHK(ebx, 0x5efea0u); RC_RETCHK(ebp, 0x5efea0u); RC_RETCHK(esi, 0x5efea0u); RC_RETCHK(edi, 0x5efea0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5efeb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12869);
  /* 5efeb0 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x5efeb0u); RC_RETCHK(ecx, 0x5efeb0u); RC_RETCHK(edx, 0x5efeb0u); RC_RETCHK(ebx, 0x5efeb0u); RC_RETCHK(ebp, 0x5efeb0u); RC_RETCHK(esi, 0x5efeb0u); RC_RETCHK(edi, 0x5efeb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5efec0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12870);
  /* 5efec0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5efec1 mov esi, dword ptr [esp + 0x10] */ esi = LD32((uint32_t)(esp + 0x10u));
  /* 5efec5 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5efec6 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 5efeca mov ecx, 0x20 */ ecx = 0x20u;
  /* 5efecf rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 5efed1 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5efed2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5efed3 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x5efec0u); RC_RETCHK(edx, 0x5efec0u); RC_RETCHK(ebx, 0x5efec0u); RC_RETCHK(ebp, 0x5efec0u); RC_RETCHK(esi, 0x5efec0u); RC_RETCHK(edi, 0x5efec0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_5efee0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12871);
  /* 5efee0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5efee1 mov esi, dword ptr [esp + 0x10] */ esi = LD32((uint32_t)(esp + 0x10u));
  /* 5efee5 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5efee6 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 5efeea mov ecx, 0x20 */ ecx = 0x20u;
  /* 5efeef rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 5efef1 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5efef2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5efef3 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x5efee0u); RC_RETCHK(edx, 0x5efee0u); RC_RETCHK(ebx, 0x5efee0u); RC_RETCHK(ebp, 0x5efee0u); RC_RETCHK(esi, 0x5efee0u); RC_RETCHK(edi, 0x5efee0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_5eff00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12872);
  /* 5eff00 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x5eff00u); RC_RETCHK(ecx, 0x5eff00u); RC_RETCHK(edx, 0x5eff00u); RC_RETCHK(ebx, 0x5eff00u); RC_RETCHK(ebp, 0x5eff00u); RC_RETCHK(esi, 0x5eff00u); RC_RETCHK(edi, 0x5eff00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5eff10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12873);
  /* 5eff10 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x5eff10u); RC_RETCHK(ecx, 0x5eff10u); RC_RETCHK(edx, 0x5eff10u); RC_RETCHK(ebx, 0x5eff10u); RC_RETCHK(ebp, 0x5eff10u); RC_RETCHK(esi, 0x5eff10u); RC_RETCHK(edi, 0x5eff10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5eff20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12874);
  /* 5eff20 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 5eff22 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x5eff20u); RC_RETCHK(edx, 0x5eff20u); RC_RETCHK(ebx, 0x5eff20u); RC_RETCHK(ebp, 0x5eff20u); RC_RETCHK(esi, 0x5eff20u); RC_RETCHK(edi, 0x5eff20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5eff30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12875);
  /* 5eff30 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5eff32 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x5eff30u); RC_RETCHK(edx, 0x5eff30u); RC_RETCHK(ebx, 0x5eff30u); RC_RETCHK(ebp, 0x5eff30u); RC_RETCHK(esi, 0x5eff30u); RC_RETCHK(edi, 0x5eff30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5eff40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12876);
  /* 5eff40 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 5eff44 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ecx, 0x5eff40u); RC_RETCHK(edx, 0x5eff40u); RC_RETCHK(ebx, 0x5eff40u); RC_RETCHK(ebp, 0x5eff40u); RC_RETCHK(esi, 0x5eff40u); RC_RETCHK(edi, 0x5eff40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5eff50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12877);
  /* 5eff50 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x5eff50u); RC_RETCHK(ecx, 0x5eff50u); RC_RETCHK(edx, 0x5eff50u); RC_RETCHK(ebx, 0x5eff50u); RC_RETCHK(ebp, 0x5eff50u); RC_RETCHK(esi, 0x5eff50u); RC_RETCHK(edi, 0x5eff50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5eff60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12878);
  /* 5eff60 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x5eff60u); RC_RETCHK(ecx, 0x5eff60u); RC_RETCHK(edx, 0x5eff60u); RC_RETCHK(ebx, 0x5eff60u); RC_RETCHK(ebp, 0x5eff60u); RC_RETCHK(esi, 0x5eff60u); RC_RETCHK(edi, 0x5eff60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5eff70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12879);
  /* 5eff70 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5eff71 mov esi, dword ptr [esp + 0x10] */ esi = LD32((uint32_t)(esp + 0x10u));
  /* 5eff75 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5eff76 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 5eff7a mov ecx, 0x18 */ ecx = 0x18u;
  /* 5eff7f rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 5eff81 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5eff82 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5eff83 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x5eff70u); RC_RETCHK(edx, 0x5eff70u); RC_RETCHK(ebx, 0x5eff70u); RC_RETCHK(ebp, 0x5eff70u); RC_RETCHK(esi, 0x5eff70u); RC_RETCHK(edi, 0x5eff70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_5eff90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12880);
  /* 5eff90 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5eff91 mov esi, dword ptr [esp + 0x10] */ esi = LD32((uint32_t)(esp + 0x10u));
  /* 5eff95 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5eff96 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 5eff9a mov ecx, 0x18 */ ecx = 0x18u;
  /* 5eff9f rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 5effa1 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5effa2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5effa3 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x5eff90u); RC_RETCHK(edx, 0x5eff90u); RC_RETCHK(ebx, 0x5eff90u); RC_RETCHK(ebp, 0x5eff90u); RC_RETCHK(esi, 0x5eff90u); RC_RETCHK(edi, 0x5eff90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_5effb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12881);
  /* 5effb0 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x5effb0u); RC_RETCHK(ecx, 0x5effb0u); RC_RETCHK(edx, 0x5effb0u); RC_RETCHK(ebx, 0x5effb0u); RC_RETCHK(ebp, 0x5effb0u); RC_RETCHK(esi, 0x5effb0u); RC_RETCHK(edi, 0x5effb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5effc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12882);
  /* 5effc0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x5effc0u); RC_RETCHK(ecx, 0x5effc0u); RC_RETCHK(edx, 0x5effc0u); RC_RETCHK(ebx, 0x5effc0u); RC_RETCHK(ebp, 0x5effc0u); RC_RETCHK(esi, 0x5effc0u); RC_RETCHK(edi, 0x5effc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5effd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12883);
  /* 5effd0 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 5effd2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x5effd0u); RC_RETCHK(edx, 0x5effd0u); RC_RETCHK(ebx, 0x5effd0u); RC_RETCHK(ebp, 0x5effd0u); RC_RETCHK(esi, 0x5effd0u); RC_RETCHK(edi, 0x5effd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5effe0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12884);
  /* 5effe0 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5effe2 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x5effe0u); RC_RETCHK(edx, 0x5effe0u); RC_RETCHK(ebx, 0x5effe0u); RC_RETCHK(ebp, 0x5effe0u); RC_RETCHK(esi, 0x5effe0u); RC_RETCHK(edi, 0x5effe0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5efff0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12885);
  /* 5efff0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5efff1 mov ebx, dword ptr [esp + 0x18] */ ebx = LD32((uint32_t)(esp + 0x18u));
  /* 5efff5 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 5efff6 mov ebp, dword ptr [esp + 0xc] */ ebp = LD32((uint32_t)(esp + 0xcu));
  /* 5efffa push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5efffb push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5efffc mov edi, dword ptr [esp + 0x20] */ edi = LD32((uint32_t)(esp + 0x20u));
  /* 5f0000 mov esi, ebx */ esi = ebx;
  /* 5f0002 sub esi, edi */ { uint32_t a = esi, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 5f0004 lea eax, [edi + 4] */ eax = (uint32_t)(edi + 0x4u);
  /* 5f0007 mov edi, ebp */ edi = ebp;
  /* 5f0009 sub edi, dword ptr [esp + 0x20] */ { uint32_t a = edi, b = LD32((uint32_t)(esp + 0x20u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 5f000d lea edx, [ebx + 0x10] */ edx = (uint32_t)(ebx + 0x10u);
  /* 5f0010 lea ecx, [ebp + 8] */ ecx = (uint32_t)(ebp + 0x8u);
  /* 5f0013 sub ebx, ebp */ { uint32_t a = ebx, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 5f0015 mov ebp, 3 */ ebp = 0x3u;
  /* 5f001a lea ebx, [ebx] */ ebx = (uint32_t)(ebx);
L_5f0020:
  /* 5f0020 fld dword ptr [edx - 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(edx + 0xfffffff0u)));
  /* 5f0023 add eax, 0x14 */ { uint32_t a = eax, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5f0026 fsub dword ptr [eax - 0x18] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0xffffffe8u));
  /* 5f0029 add ecx, 0x14 */ { uint32_t a = ecx, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5f002c add edx, 0x14 */ { uint32_t a = edx, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5f002f dec ebp */ { uint32_t a = ebp, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 5f0030 fmul dword ptr [esp + 0x1c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 5f0034 fadd dword ptr [eax - 0x18] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(eax + 0xffffffe8u));
  /* 5f0037 fstp dword ptr [ecx - 0x1c] */ STF32((uint32_t)(ecx + 0xffffffe4u), s0); ;
  /* 5f003a fld dword ptr [esi + eax - 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + eax + 0xffffffecu)));
  /* 5f003e fsub dword ptr [eax - 0x14] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0xffffffecu));
  /* 5f0041 fmul dword ptr [esp + 0x1c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 5f0045 fadd dword ptr [eax - 0x14] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(eax + 0xffffffecu));
  /* 5f0048 fstp dword ptr [edi + eax - 0x14] */ STF32((uint32_t)(edi + eax + 0xffffffecu), s0); ;
  /* 5f004c fld dword ptr [ebx + ecx - 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(ebx + ecx + 0xffffffecu)));
  /* 5f0050 fsub dword ptr [eax - 0x10] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0xfffffff0u));
  /* 5f0053 fmul dword ptr [esp + 0x1c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 5f0057 fadd dword ptr [eax - 0x10] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(eax + 0xfffffff0u));
  /* 5f005a fstp dword ptr [ecx - 0x14] */ STF32((uint32_t)(ecx + 0xffffffecu), s0); ;
  /* 5f005d fld dword ptr [edx - 0x18] */ s0 = ((rc_ff)LDF32((uint32_t)(edx + 0xffffffe8u)));
  /* 5f0060 fsub dword ptr [eax - 0xc] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0xfffffff4u));
  /* 5f0063 fmul dword ptr [esp + 0x1c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 5f0067 fadd dword ptr [eax - 0xc] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(eax + 0xfffffff4u));
  /* 5f006a fstp dword ptr [ecx - 0x10] */ STF32((uint32_t)(ecx + 0xfffffff0u), s0); ;
  /* 5f006d fld dword ptr [edx - 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(edx + 0xffffffecu)));
  /* 5f0070 fsub dword ptr [eax - 8] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0xfffffff8u));
  /* 5f0073 fmul dword ptr [esp + 0x1c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 5f0077 fadd dword ptr [eax - 8] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(eax + 0xfffffff8u));
  /* 5f007a fstp dword ptr [ecx - 0xc] */ STF32((uint32_t)(ecx + 0xfffffff4u), s0); ;
  /* 5f007d jne 0x5f0020 */ if (!zf) { BARRIER; goto L_5f0020; }
  /* 5f007f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5f0080 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5f0081 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5f0082 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5f0083 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(ebx, 0x5efff0u); RC_RETCHK(ebp, 0x5efff0u); RC_RETCHK(esi, 0x5efff0u); RC_RETCHK(edi, 0x5efff0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5f0090(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12886);
  /* 5f0090 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5f0091 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5f0092 mov ebx, dword ptr [esp + 0x18] */ ebx = LD32((uint32_t)(esp + 0x18u));
  /* 5f0096 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 5f0097 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5f0098 mov esi, dword ptr [esp + 0x24] */ esi = LD32((uint32_t)(esp + 0x24u));
  /* 5f009c mov ebp, esi */ ebp = esi;
  /* 5f009e sub ebp, ebx */ { uint32_t a = ebp, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 5f00a0 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5f00a1 mov edi, dword ptr [esp + 0x18] */ edi = LD32((uint32_t)(esp + 0x18u));
  /* 5f00a5 mov dword ptr [esp + 0x18], ebp */ ST32((uint32_t)(esp + 0x18u), ebp);
  /* 5f00a9 lea eax, [esi + 0x10] */ eax = (uint32_t)(esi + 0x10u);
  /* 5f00ac mov ebp, edi */ ebp = edi;
  /* 5f00ae sub ebp, ebx */ { uint32_t a = ebp, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 5f00b0 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 5f00b4 sub esi, edi */ { uint32_t a = esi, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 5f00b6 lea edx, [edi + 8] */ edx = (uint32_t)(edi + 0x8u);
  /* 5f00b9 mov edi, dword ptr [esp + 0x10] */ edi = LD32((uint32_t)(esp + 0x10u));
  /* 5f00bd lea eax, [ebx + 4] */ eax = (uint32_t)(ebx + 0x4u);
  /* 5f00c0 mov ebx, dword ptr [esp + 0x2c] */ ebx = LD32((uint32_t)(esp + 0x2cu));
  /* 5f00c4 mov ecx, 1 */ ecx = 0x1u;
  /* 5f00c9 mov dword ptr [esp + 0x24], esi */ ST32((uint32_t)(esp + 0x24u), esi);
  /* 5f00cd mov dword ptr [esp + 0x28], 3 */ ST32((uint32_t)(esp + 0x28u), 0x3u);
L_5f00d5:
  /* 5f00d5 test ebx, ecx */ { uint32_t a = ebx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f00d7 je 0x5f00e9 */ if (zf) { goto L_5f00e9; }
  /* 5f00d9 fld dword ptr [edi - 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0xfffffff0u)));
  /* 5f00dc fsub dword ptr [eax - 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0xfffffffcu));
  /* 5f00df fmul dword ptr [esp + 0x20] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 5f00e3 fadd dword ptr [eax - 4] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(eax + 0xfffffffcu));
  /* 5f00e6 fstp dword ptr [edx - 8] */ STF32((uint32_t)(edx + 0xfffffff8u), s0); ;
L_5f00e9:
  /* 5f00e9 shl ecx, 1 */ { uint32_t a = ecx, n = 0x1u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 5f00eb test ebx, ecx */ { uint32_t a = ebx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f00ed je 0x5f0101 */ if (zf) { goto L_5f0101; }
  /* 5f00ef mov esi, dword ptr [esp + 0x18] */ esi = LD32((uint32_t)(esp + 0x18u));
  /* 5f00f3 fld dword ptr [esi + eax] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + eax)));
  /* 5f00f6 fsub dword ptr [eax] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax));
  /* 5f00f8 fmul dword ptr [esp + 0x20] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 5f00fc fadd dword ptr [eax] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(eax));
  /* 5f00fe fstp dword ptr [eax + ebp] */ STF32((uint32_t)(eax + ebp), s0); ;
L_5f0101:
  /* 5f0101 shl ecx, 1 */ { uint32_t a = ecx, n = 0x1u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 5f0103 test ebx, ecx */ { uint32_t a = ebx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f0105 je 0x5f011a */ if (zf) { goto L_5f011a; }
  /* 5f0107 mov esi, dword ptr [esp + 0x24] */ esi = LD32((uint32_t)(esp + 0x24u));
  /* 5f010b fld dword ptr [esi + edx] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + edx)));
  /* 5f010e fsub dword ptr [eax + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 5f0111 fmul dword ptr [esp + 0x20] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 5f0115 fadd dword ptr [eax + 4] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 5f0118 fstp dword ptr [edx] */ STF32((uint32_t)(edx), s0); ;
L_5f011a:
  /* 5f011a shl ecx, 1 */ { uint32_t a = ecx, n = 0x1u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 5f011c test ebx, ecx */ { uint32_t a = ebx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f011e je 0x5f0130 */ if (zf) { goto L_5f0130; }
  /* 5f0120 fld dword ptr [edi - 4] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0xfffffffcu)));
  /* 5f0123 fsub dword ptr [eax + 8] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 5f0126 fmul dword ptr [esp + 0x20] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 5f012a fadd dword ptr [eax + 8] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 5f012d fstp dword ptr [edx + 4] */ STF32((uint32_t)(edx + 0x4u), s0); ;
L_5f0130:
  /* 5f0130 shl ecx, 1 */ { uint32_t a = ecx, n = 0x1u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 5f0132 test ebx, ecx */ { uint32_t a = ebx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f0134 je 0x5f0145 */ if (zf) { goto L_5f0145; }
  /* 5f0136 fld dword ptr [edi] */ s0 = ((rc_ff)LDF32((uint32_t)(edi)));
  /* 5f0138 fsub dword ptr [eax + 0xc] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0xcu));
  /* 5f013b fmul dword ptr [esp + 0x20] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 5f013f fadd dword ptr [eax + 0xc] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(eax + 0xcu));
  /* 5f0142 fstp dword ptr [edx + 8] */ STF32((uint32_t)(edx + 0x8u), s0); ;
L_5f0145:
  /* 5f0145 mov esi, dword ptr [esp + 0x28] */ esi = LD32((uint32_t)(esp + 0x28u));
  /* 5f0149 shl ecx, 1 */ { uint32_t a = ecx, n = 0x1u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 5f014b add eax, 0x14 */ { uint32_t a = eax, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5f014e add edx, 0x14 */ { uint32_t a = edx, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5f0151 add edi, 0x14 */ { uint32_t a = edi, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 5f0154 dec esi */ { uint32_t a = esi, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 5f0155 mov dword ptr [esp + 0x28], esi */ ST32((uint32_t)(esp + 0x28u), esi);
  /* 5f0159 jne 0x5f00d5 */ if (!zf) { BARRIER; goto L_5f00d5; }
  /* 5f015f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5f0160 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5f0161 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5f0162 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5f0163 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 5f0164 ret 0x18 */ c->target = LD32(esp); esp += 28; RC_RETCHK(ebx, 0x5f0090u); RC_RETCHK(ebp, 0x5f0090u); RC_RETCHK(esi, 0x5f0090u); RC_RETCHK(edi, 0x5f0090u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5f00df(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 1 leaves 0 */ s0 = ST(0); FPOP(); 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12887);
  goto L_5f00df;
L_5f00d5:
  /* 5f00d5 test ebx, ecx */ { uint32_t a = ebx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f00d7 je 0x5f00e9 */ if (zf) { goto L_5f00e9; }
  /* 5f00d9 fld dword ptr [edi - 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0xfffffff0u)));
  /* 5f00dc fsub dword ptr [eax - 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0xfffffffcu));
  goto L_5f00df;
L_5f00df:
  /* 5f00df fmul dword ptr [esp + 0x20] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 5f00e3 fadd dword ptr [eax - 4] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(eax + 0xfffffffcu));
  /* 5f00e6 fstp dword ptr [edx - 8] */ STF32((uint32_t)(edx + 0xfffffff8u), s0); ;
L_5f00e9:
  /* 5f00e9 shl ecx, 1 */ { uint32_t a = ecx, n = 0x1u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 5f00eb test ebx, ecx */ { uint32_t a = ebx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f00ed je 0x5f0101 */ if (zf) { goto L_5f0101; }
  /* 5f00ef mov esi, dword ptr [esp + 0x18] */ esi = LD32((uint32_t)(esp + 0x18u));
  /* 5f00f3 fld dword ptr [esi + eax] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + eax)));
  /* 5f00f6 fsub dword ptr [eax] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax));
  /* 5f00f8 fmul dword ptr [esp + 0x20] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 5f00fc fadd dword ptr [eax] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(eax));
  /* 5f00fe fstp dword ptr [eax + ebp] */ STF32((uint32_t)(eax + ebp), s0); ;
L_5f0101:
  /* 5f0101 shl ecx, 1 */ { uint32_t a = ecx, n = 0x1u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 5f0103 test ebx, ecx */ { uint32_t a = ebx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f0105 je 0x5f011a */ if (zf) { goto L_5f011a; }
  /* 5f0107 mov esi, dword ptr [esp + 0x24] */ esi = LD32((uint32_t)(esp + 0x24u));
  /* 5f010b fld dword ptr [esi + edx] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + edx)));
  /* 5f010e fsub dword ptr [eax + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 5f0111 fmul dword ptr [esp + 0x20] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 5f0115 fadd dword ptr [eax + 4] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 5f0118 fstp dword ptr [edx] */ STF32((uint32_t)(edx), s0); ;
L_5f011a:
  /* 5f011a shl ecx, 1 */ { uint32_t a = ecx, n = 0x1u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 5f011c test ebx, ecx */ { uint32_t a = ebx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f011e je 0x5f0130 */ if (zf) { goto L_5f0130; }
  /* 5f0120 fld dword ptr [edi - 4] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0xfffffffcu)));
  /* 5f0123 fsub dword ptr [eax + 8] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 5f0126 fmul dword ptr [esp + 0x20] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 5f012a fadd dword ptr [eax + 8] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 5f012d fstp dword ptr [edx + 4] */ STF32((uint32_t)(edx + 0x4u), s0); ;
L_5f0130:
  /* 5f0130 shl ecx, 1 */ { uint32_t a = ecx, n = 0x1u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 5f0132 test ebx, ecx */ { uint32_t a = ebx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f0134 je 0x5f0145 */ if (zf) { goto L_5f0145; }
  /* 5f0136 fld dword ptr [edi] */ s0 = ((rc_ff)LDF32((uint32_t)(edi)));
  /* 5f0138 fsub dword ptr [eax + 0xc] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0xcu));
  /* 5f013b fmul dword ptr [esp + 0x20] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 5f013f fadd dword ptr [eax + 0xc] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(eax + 0xcu));
  /* 5f0142 fstp dword ptr [edx + 8] */ STF32((uint32_t)(edx + 0x8u), s0); ;
L_5f0145:
  /* 5f0145 mov esi, dword ptr [esp + 0x28] */ esi = LD32((uint32_t)(esp + 0x28u));
  /* 5f0149 shl ecx, 1 */ { uint32_t a = ecx, n = 0x1u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 5f014b add eax, 0x14 */ { uint32_t a = eax, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5f014e add edx, 0x14 */ { uint32_t a = edx, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5f0151 add edi, 0x14 */ { uint32_t a = edi, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 5f0154 dec esi */ { uint32_t a = esi, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 5f0155 mov dword ptr [esp + 0x28], esi */ ST32((uint32_t)(esp + 0x28u), esi);
  /* 5f0159 jne 0x5f00d5 */ if (!zf) { BARRIER; goto L_5f00d5; }
  /* 5f015f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5f0160 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5f0161 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5f0162 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5f0163 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 5f0164 ret 0x18 */ c->target = LD32(esp); esp += 28; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5f0170(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12888);
  /* 5f0170 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 5f0174 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ecx, 0x5f0170u); RC_RETCHK(edx, 0x5f0170u); RC_RETCHK(ebx, 0x5f0170u); RC_RETCHK(ebp, 0x5f0170u); RC_RETCHK(esi, 0x5f0170u); RC_RETCHK(edi, 0x5f0170u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5f0180(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12889);
  /* 5f0180 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(eax, 0x5f0180u); RC_RETCHK(ecx, 0x5f0180u); RC_RETCHK(edx, 0x5f0180u); RC_RETCHK(ebx, 0x5f0180u); RC_RETCHK(ebp, 0x5f0180u); RC_RETCHK(esi, 0x5f0180u); RC_RETCHK(edi, 0x5f0180u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5f0190(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12890);
  /* 5f0190 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x5f0190u); RC_RETCHK(ecx, 0x5f0190u); RC_RETCHK(edx, 0x5f0190u); RC_RETCHK(ebx, 0x5f0190u); RC_RETCHK(ebp, 0x5f0190u); RC_RETCHK(esi, 0x5f0190u); RC_RETCHK(edi, 0x5f0190u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5f01a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12891);
  /* 5f01a0 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x5f01a0u); RC_RETCHK(ecx, 0x5f01a0u); RC_RETCHK(edx, 0x5f01a0u); RC_RETCHK(ebx, 0x5f01a0u); RC_RETCHK(ebp, 0x5f01a0u); RC_RETCHK(esi, 0x5f01a0u); RC_RETCHK(edi, 0x5f01a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5f01b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12892);
  /* 5f01b0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5f01b1 mov esi, dword ptr [esp + 0x10] */ esi = LD32((uint32_t)(esp + 0x10u));
  /* 5f01b5 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5f01b6 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 5f01ba mov ecx, 0xf */ ecx = 0xfu;
  /* 5f01bf rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 5f01c1 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5f01c2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5f01c3 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x5f01b0u); RC_RETCHK(edx, 0x5f01b0u); RC_RETCHK(ebx, 0x5f01b0u); RC_RETCHK(ebp, 0x5f01b0u); RC_RETCHK(esi, 0x5f01b0u); RC_RETCHK(edi, 0x5f01b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_5f01d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12893);
  /* 5f01d0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5f01d1 mov esi, dword ptr [esp + 0x10] */ esi = LD32((uint32_t)(esp + 0x10u));
  /* 5f01d5 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5f01d6 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 5f01da mov ecx, 0xf */ ecx = 0xfu;
  /* 5f01df rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 5f01e1 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5f01e2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5f01e3 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x5f01d0u); RC_RETCHK(edx, 0x5f01d0u); RC_RETCHK(ebx, 0x5f01d0u); RC_RETCHK(ebp, 0x5f01d0u); RC_RETCHK(esi, 0x5f01d0u); RC_RETCHK(edi, 0x5f01d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_5f01f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12894);
  /* 5f01f0 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x5f01f0u); RC_RETCHK(ecx, 0x5f01f0u); RC_RETCHK(edx, 0x5f01f0u); RC_RETCHK(ebx, 0x5f01f0u); RC_RETCHK(ebp, 0x5f01f0u); RC_RETCHK(esi, 0x5f01f0u); RC_RETCHK(edi, 0x5f01f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5f0200(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12895);
  /* 5f0200 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x5f0200u); RC_RETCHK(ecx, 0x5f0200u); RC_RETCHK(edx, 0x5f0200u); RC_RETCHK(ebx, 0x5f0200u); RC_RETCHK(ebp, 0x5f0200u); RC_RETCHK(esi, 0x5f0200u); RC_RETCHK(edi, 0x5f0200u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5f0210(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12896);
  /* 5f0210 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 5f0212 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x5f0210u); RC_RETCHK(edx, 0x5f0210u); RC_RETCHK(ebx, 0x5f0210u); RC_RETCHK(ebp, 0x5f0210u); RC_RETCHK(esi, 0x5f0210u); RC_RETCHK(edi, 0x5f0210u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5f0220(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12897);
  /* 5f0220 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 5f0224 cmp eax, dword ptr [0x96a7b8] */ { uint32_t a = eax, b = LD32((uint32_t)(0x96a7b8u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f022a jne 0x5f022f */ if (!zf) { goto L_5f022f; }
  /* 5f022c xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5f022e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5f0220u); RC_RETCHK(ebp, 0x5f0220u); RC_RETCHK(esi, 0x5f0220u); RC_RETCHK(edi, 0x5f0220u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_5f022f:
  /* 5f022f cmp eax, dword ptr [0x96aa14] */ { uint32_t a = eax, b = LD32((uint32_t)(0x96aa14u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f0235 jne 0x5f023d */ if (!zf) { goto L_5f023d; }
  /* 5f0237 mov eax, 3 */ eax = 0x3u;
  /* 5f023c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5f0220u); RC_RETCHK(ebp, 0x5f0220u); RC_RETCHK(esi, 0x5f0220u); RC_RETCHK(edi, 0x5f0220u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_5f023d:
  /* 5f023d cmp eax, dword ptr [0x96ae68] */ { uint32_t a = eax, b = LD32((uint32_t)(0x96ae68u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f0243 jne 0x5f024b */ if (!zf) { goto L_5f024b; }
  /* 5f0245 mov eax, 6 */ eax = 0x6u;
  /* 5f024a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5f0220u); RC_RETCHK(ebp, 0x5f0220u); RC_RETCHK(esi, 0x5f0220u); RC_RETCHK(edi, 0x5f0220u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_5f024b:
  /* 5f024b cmp eax, dword ptr [0x96a9e0] */ { uint32_t a = eax, b = LD32((uint32_t)(0x96a9e0u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f0251 jne 0x5f0259 */ if (!zf) { goto L_5f0259; }
  /* 5f0253 mov eax, 9 */ eax = 0x9u;
  /* 5f0258 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5f0220u); RC_RETCHK(ebp, 0x5f0220u); RC_RETCHK(esi, 0x5f0220u); RC_RETCHK(edi, 0x5f0220u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_5f0259:
  /* 5f0259 mov edx, dword ptr [0x96a784] */ edx = LD32((uint32_t)(0x96a784u));
  /* 5f025f xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5f0261 cmp eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f0263 setne cl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 5f0266 dec ecx */ { uint32_t a = ecx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5f0267 and ecx, 0xd */ { uint32_t a = ecx, b = 0xdu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5f026a dec ecx */ { uint32_t a = ecx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5f026b mov eax, ecx */ eax = ecx;
  /* 5f026d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5f0220u); RC_RETCHK(ebp, 0x5f0220u); RC_RETCHK(esi, 0x5f0220u); RC_RETCHK(edi, 0x5f0220u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void __attribute__((hot)) f_5f0270(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12898);
  /* 5f0270 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 5f0274 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5f0275 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f0276 mov esi, ecx */ esi = ecx;
  /* 5f0278 call 0x5f0220 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(12897)) { c->esp -= 4; ST32(c->esp, 0x5f027du); f_5f0220(c); RC_CHECKRET(0x5f027du, 0x5f0220u, 0x5f027du); } else rc_native(c, 0x5f0220u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x5f0278u); }
  /* 5f027d add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f0280 cmp eax, -1 */ { uint32_t a = eax, b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f0283 jne 0x5f028f */ if (!zf) { goto L_5f028f; }
  /* 5f0285 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 5f028b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5f028c ret 4 */ FPUSH(s0); c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x5f0270u); RC_RETCHK(ebp, 0x5f0270u); RC_RETCHK(esi, 0x5f0270u); RC_RETCHK(edi, 0x5f0270u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_5f028f:
  /* 5f028f fld dword ptr [esi + eax*4] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + eax*4)));
  /* 5f0292 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5f0293 ret 4 */ FPUSH(s0); c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x5f0270u); RC_RETCHK(ebp, 0x5f0270u); RC_RETCHK(esi, 0x5f0270u); RC_RETCHK(edi, 0x5f0270u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_5f02a0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12899);
  /* 5f02a0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 5f02a4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5f02a5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f02a6 mov esi, ecx */ esi = ecx;
  /* 5f02a8 call 0x5f0220 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(12897)) { c->esp -= 4; ST32(c->esp, 0x5f02adu); f_5f0220(c); RC_CHECKRET(0x5f02adu, 0x5f0220u, 0x5f02adu); } else rc_native(c, 0x5f0220u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x5f02a8u); }
  /* 5f02ad add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f02b0 cmp eax, -1 */ { uint32_t a = eax, b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f02b3 jne 0x5f02bf */ if (!zf) { goto L_5f02bf; }
  /* 5f02b5 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 5f02bb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5f02bc ret 4 */ FPUSH(s0); c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x5f02a0u); RC_RETCHK(ebp, 0x5f02a0u); RC_RETCHK(esi, 0x5f02a0u); RC_RETCHK(edi, 0x5f02a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_5f02bf:
  /* 5f02bf fld dword ptr [esi + eax*4 + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + eax*4 + 0x4u)));
  /* 5f02c3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5f02c4 ret 4 */ FPUSH(s0); c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x5f02a0u); RC_RETCHK(ebp, 0x5f02a0u); RC_RETCHK(esi, 0x5f02a0u); RC_RETCHK(edi, 0x5f02a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_5f02d0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12900);
  /* 5f02d0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 5f02d4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5f02d5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f02d6 mov esi, ecx */ esi = ecx;
  /* 5f02d8 call 0x5f0220 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(12897)) { c->esp -= 4; ST32(c->esp, 0x5f02ddu); f_5f0220(c); RC_CHECKRET(0x5f02ddu, 0x5f0220u, 0x5f02ddu); } else rc_native(c, 0x5f0220u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x5f02d8u); }
  /* 5f02dd add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f02e0 cmp eax, -1 */ { uint32_t a = eax, b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f02e3 jne 0x5f02ef */ if (!zf) { goto L_5f02ef; }
  /* 5f02e5 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 5f02eb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5f02ec ret 4 */ FPUSH(s0); c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x5f02d0u); RC_RETCHK(ebp, 0x5f02d0u); RC_RETCHK(esi, 0x5f02d0u); RC_RETCHK(edi, 0x5f02d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_5f02ef:
  /* 5f02ef fld dword ptr [esi + eax*4 + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + eax*4 + 0x8u)));
  /* 5f02f3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5f02f4 ret 4 */ FPUSH(s0); c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x5f02d0u); RC_RETCHK(ebp, 0x5f02d0u); RC_RETCHK(esi, 0x5f02d0u); RC_RETCHK(edi, 0x5f02d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_5f0300(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12901);
  /* 5f0300 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5f0302 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x5f0300u); RC_RETCHK(edx, 0x5f0300u); RC_RETCHK(ebx, 0x5f0300u); RC_RETCHK(ebp, 0x5f0300u); RC_RETCHK(esi, 0x5f0300u); RC_RETCHK(edi, 0x5f0300u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5f0310(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12902);
  /* 5f0310 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 5f0314 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ecx, 0x5f0310u); RC_RETCHK(edx, 0x5f0310u); RC_RETCHK(ebx, 0x5f0310u); RC_RETCHK(ebp, 0x5f0310u); RC_RETCHK(esi, 0x5f0310u); RC_RETCHK(edi, 0x5f0310u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5f0320(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12903);
  /* 5f0320 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x5f0320u); RC_RETCHK(ecx, 0x5f0320u); RC_RETCHK(edx, 0x5f0320u); RC_RETCHK(ebx, 0x5f0320u); RC_RETCHK(ebp, 0x5f0320u); RC_RETCHK(esi, 0x5f0320u); RC_RETCHK(edi, 0x5f0320u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5f0330(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12904);
  /* 5f0330 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x5f0330u); RC_RETCHK(ecx, 0x5f0330u); RC_RETCHK(edx, 0x5f0330u); RC_RETCHK(ebx, 0x5f0330u); RC_RETCHK(ebp, 0x5f0330u); RC_RETCHK(esi, 0x5f0330u); RC_RETCHK(edi, 0x5f0330u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5f0340(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12905);
  /* 5f0340 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5f0341 mov esi, dword ptr [esp + 0x10] */ esi = LD32((uint32_t)(esp + 0x10u));
  /* 5f0345 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5f0346 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 5f034a mov ecx, 0x30 */ ecx = 0x30u;
  /* 5f034f rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 5f0351 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5f0352 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5f0353 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x5f0340u); RC_RETCHK(edx, 0x5f0340u); RC_RETCHK(ebx, 0x5f0340u); RC_RETCHK(ebp, 0x5f0340u); RC_RETCHK(esi, 0x5f0340u); RC_RETCHK(edi, 0x5f0340u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_5f0360(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12906);
  /* 5f0360 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5f0361 mov esi, dword ptr [esp + 0x10] */ esi = LD32((uint32_t)(esp + 0x10u));
  /* 5f0365 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5f0366 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 5f036a mov ecx, 0x30 */ ecx = 0x30u;
  /* 5f036f rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 5f0371 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5f0372 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5f0373 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x5f0360u); RC_RETCHK(edx, 0x5f0360u); RC_RETCHK(ebx, 0x5f0360u); RC_RETCHK(ebp, 0x5f0360u); RC_RETCHK(esi, 0x5f0360u); RC_RETCHK(edi, 0x5f0360u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_5f0380(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12907);
  /* 5f0380 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x5f0380u); RC_RETCHK(ecx, 0x5f0380u); RC_RETCHK(edx, 0x5f0380u); RC_RETCHK(ebx, 0x5f0380u); RC_RETCHK(ebp, 0x5f0380u); RC_RETCHK(esi, 0x5f0380u); RC_RETCHK(edi, 0x5f0380u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5f0390(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12908);
  /* 5f0390 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x5f0390u); RC_RETCHK(ecx, 0x5f0390u); RC_RETCHK(edx, 0x5f0390u); RC_RETCHK(ebx, 0x5f0390u); RC_RETCHK(ebp, 0x5f0390u); RC_RETCHK(esi, 0x5f0390u); RC_RETCHK(edi, 0x5f0390u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5f03a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12909);
  /* 5f03a0 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 5f03a2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x5f03a0u); RC_RETCHK(edx, 0x5f03a0u); RC_RETCHK(ebx, 0x5f03a0u); RC_RETCHK(ebp, 0x5f03a0u); RC_RETCHK(esi, 0x5f03a0u); RC_RETCHK(edi, 0x5f03a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5f03b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12910);
  /* 5f03b0 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5f03b2 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x5f03b0u); RC_RETCHK(edx, 0x5f03b0u); RC_RETCHK(ebx, 0x5f03b0u); RC_RETCHK(ebp, 0x5f03b0u); RC_RETCHK(esi, 0x5f03b0u); RC_RETCHK(edi, 0x5f03b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5f03c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12911);
  /* 5f03c0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 5f03c4 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ecx, 0x5f03c0u); RC_RETCHK(edx, 0x5f03c0u); RC_RETCHK(ebx, 0x5f03c0u); RC_RETCHK(ebp, 0x5f03c0u); RC_RETCHK(esi, 0x5f03c0u); RC_RETCHK(edi, 0x5f03c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5f03d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12912);
  /* 5f03d0 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x5f03d0u); RC_RETCHK(ecx, 0x5f03d0u); RC_RETCHK(edx, 0x5f03d0u); RC_RETCHK(ebx, 0x5f03d0u); RC_RETCHK(ebp, 0x5f03d0u); RC_RETCHK(esi, 0x5f03d0u); RC_RETCHK(edi, 0x5f03d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5f03e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12913);
  /* 5f03e0 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x5f03e0u); RC_RETCHK(ecx, 0x5f03e0u); RC_RETCHK(edx, 0x5f03e0u); RC_RETCHK(ebx, 0x5f03e0u); RC_RETCHK(ebp, 0x5f03e0u); RC_RETCHK(esi, 0x5f03e0u); RC_RETCHK(edi, 0x5f03e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5f03f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12914);
  /* 5f03f0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5f03f1 mov esi, dword ptr [esp + 0x10] */ esi = LD32((uint32_t)(esp + 0x10u));
  /* 5f03f5 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5f03f6 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 5f03fa mov ecx, 0x1c */ ecx = 0x1cu;
  /* 5f03ff rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 5f0401 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5f0402 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5f0403 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x5f03f0u); RC_RETCHK(edx, 0x5f03f0u); RC_RETCHK(ebx, 0x5f03f0u); RC_RETCHK(ebp, 0x5f03f0u); RC_RETCHK(esi, 0x5f03f0u); RC_RETCHK(edi, 0x5f03f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_5f0410(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12915);
  /* 5f0410 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5f0411 mov esi, dword ptr [esp + 0x10] */ esi = LD32((uint32_t)(esp + 0x10u));
  /* 5f0415 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5f0416 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 5f041a mov ecx, 0x1c */ ecx = 0x1cu;
  /* 5f041f rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 5f0421 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5f0422 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5f0423 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x5f0410u); RC_RETCHK(edx, 0x5f0410u); RC_RETCHK(ebx, 0x5f0410u); RC_RETCHK(ebp, 0x5f0410u); RC_RETCHK(esi, 0x5f0410u); RC_RETCHK(edi, 0x5f0410u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_5f0430(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12916);
  /* 5f0430 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x5f0430u); RC_RETCHK(ecx, 0x5f0430u); RC_RETCHK(edx, 0x5f0430u); RC_RETCHK(ebx, 0x5f0430u); RC_RETCHK(ebp, 0x5f0430u); RC_RETCHK(esi, 0x5f0430u); RC_RETCHK(edi, 0x5f0430u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5f0440(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12917);
  /* 5f0440 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x5f0440u); RC_RETCHK(ecx, 0x5f0440u); RC_RETCHK(edx, 0x5f0440u); RC_RETCHK(ebx, 0x5f0440u); RC_RETCHK(ebp, 0x5f0440u); RC_RETCHK(esi, 0x5f0440u); RC_RETCHK(edi, 0x5f0440u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5f0450(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12918);
  /* 5f0450 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 5f0452 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x5f0450u); RC_RETCHK(edx, 0x5f0450u); RC_RETCHK(ebx, 0x5f0450u); RC_RETCHK(ebp, 0x5f0450u); RC_RETCHK(esi, 0x5f0450u); RC_RETCHK(edi, 0x5f0450u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5f0460(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12919);
  /* 5f0460 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5f0462 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x5f0460u); RC_RETCHK(edx, 0x5f0460u); RC_RETCHK(ebx, 0x5f0460u); RC_RETCHK(ebp, 0x5f0460u); RC_RETCHK(esi, 0x5f0460u); RC_RETCHK(edi, 0x5f0460u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5f0470(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12920);
  /* 5f0470 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 5f0474 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ecx, 0x5f0470u); RC_RETCHK(edx, 0x5f0470u); RC_RETCHK(ebx, 0x5f0470u); RC_RETCHK(ebp, 0x5f0470u); RC_RETCHK(esi, 0x5f0470u); RC_RETCHK(edi, 0x5f0470u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5f0480(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12921);
  /* 5f0480 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x5f0480u); RC_RETCHK(ecx, 0x5f0480u); RC_RETCHK(edx, 0x5f0480u); RC_RETCHK(ebx, 0x5f0480u); RC_RETCHK(ebp, 0x5f0480u); RC_RETCHK(esi, 0x5f0480u); RC_RETCHK(edi, 0x5f0480u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5f0490(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12922);
  /* 5f0490 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x5f0490u); RC_RETCHK(ecx, 0x5f0490u); RC_RETCHK(edx, 0x5f0490u); RC_RETCHK(ebx, 0x5f0490u); RC_RETCHK(ebp, 0x5f0490u); RC_RETCHK(esi, 0x5f0490u); RC_RETCHK(edi, 0x5f0490u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5f04a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12923);
  /* 5f04a0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5f04a1 mov esi, dword ptr [esp + 0x10] */ esi = LD32((uint32_t)(esp + 0x10u));
  /* 5f04a5 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5f04a6 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 5f04aa mov ecx, 0x2c */ ecx = 0x2cu;
  /* 5f04af rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 5f04b1 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5f04b2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5f04b3 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x5f04a0u); RC_RETCHK(edx, 0x5f04a0u); RC_RETCHK(ebx, 0x5f04a0u); RC_RETCHK(ebp, 0x5f04a0u); RC_RETCHK(esi, 0x5f04a0u); RC_RETCHK(edi, 0x5f04a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_5f04c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12924);
  /* 5f04c0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5f04c1 mov esi, dword ptr [esp + 0x10] */ esi = LD32((uint32_t)(esp + 0x10u));
  /* 5f04c5 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5f04c6 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 5f04ca mov ecx, 0x2c */ ecx = 0x2cu;
  /* 5f04cf rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 5f04d1 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5f04d2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5f04d3 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x5f04c0u); RC_RETCHK(edx, 0x5f04c0u); RC_RETCHK(ebx, 0x5f04c0u); RC_RETCHK(ebp, 0x5f04c0u); RC_RETCHK(esi, 0x5f04c0u); RC_RETCHK(edi, 0x5f04c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_5f04e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12925);
  /* 5f04e0 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x5f04e0u); RC_RETCHK(ecx, 0x5f04e0u); RC_RETCHK(edx, 0x5f04e0u); RC_RETCHK(ebx, 0x5f04e0u); RC_RETCHK(ebp, 0x5f04e0u); RC_RETCHK(esi, 0x5f04e0u); RC_RETCHK(edi, 0x5f04e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5f04f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12926);
  /* 5f04f0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x5f04f0u); RC_RETCHK(ecx, 0x5f04f0u); RC_RETCHK(edx, 0x5f04f0u); RC_RETCHK(ebx, 0x5f04f0u); RC_RETCHK(ebp, 0x5f04f0u); RC_RETCHK(esi, 0x5f04f0u); RC_RETCHK(edi, 0x5f04f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5f0500(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12927);
  /* 5f0500 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 5f0502 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x5f0500u); RC_RETCHK(edx, 0x5f0500u); RC_RETCHK(ebx, 0x5f0500u); RC_RETCHK(ebp, 0x5f0500u); RC_RETCHK(esi, 0x5f0500u); RC_RETCHK(edi, 0x5f0500u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5f0510(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12928);
  /* 5f0510 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5f0512 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x5f0510u); RC_RETCHK(edx, 0x5f0510u); RC_RETCHK(ebx, 0x5f0510u); RC_RETCHK(ebp, 0x5f0510u); RC_RETCHK(esi, 0x5f0510u); RC_RETCHK(edi, 0x5f0510u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5f0520(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12929);
  /* 5f0520 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 5f0524 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ecx, 0x5f0520u); RC_RETCHK(edx, 0x5f0520u); RC_RETCHK(ebx, 0x5f0520u); RC_RETCHK(ebp, 0x5f0520u); RC_RETCHK(esi, 0x5f0520u); RC_RETCHK(edi, 0x5f0520u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5f0530(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12930);
  /* 5f0530 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x5f0530u); RC_RETCHK(ecx, 0x5f0530u); RC_RETCHK(edx, 0x5f0530u); RC_RETCHK(ebx, 0x5f0530u); RC_RETCHK(ebp, 0x5f0530u); RC_RETCHK(esi, 0x5f0530u); RC_RETCHK(edi, 0x5f0530u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5f0540(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12931);
  /* 5f0540 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x5f0540u); RC_RETCHK(ecx, 0x5f0540u); RC_RETCHK(edx, 0x5f0540u); RC_RETCHK(ebx, 0x5f0540u); RC_RETCHK(ebp, 0x5f0540u); RC_RETCHK(esi, 0x5f0540u); RC_RETCHK(edi, 0x5f0540u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5f0550(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12932);
  /* 5f0550 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5f0551 mov esi, dword ptr [esp + 0x10] */ esi = LD32((uint32_t)(esp + 0x10u));
  /* 5f0555 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5f0556 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 5f055a mov ecx, 0x78 */ ecx = 0x78u;
  /* 5f055f rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 5f0561 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5f0562 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5f0563 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x5f0550u); RC_RETCHK(edx, 0x5f0550u); RC_RETCHK(ebx, 0x5f0550u); RC_RETCHK(ebp, 0x5f0550u); RC_RETCHK(esi, 0x5f0550u); RC_RETCHK(edi, 0x5f0550u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_5f0570(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12933);
  /* 5f0570 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5f0571 mov esi, dword ptr [esp + 0x10] */ esi = LD32((uint32_t)(esp + 0x10u));
  /* 5f0575 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5f0576 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 5f057a mov ecx, 0x78 */ ecx = 0x78u;
  /* 5f057f rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 5f0581 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5f0582 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5f0583 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x5f0570u); RC_RETCHK(edx, 0x5f0570u); RC_RETCHK(ebx, 0x5f0570u); RC_RETCHK(ebp, 0x5f0570u); RC_RETCHK(esi, 0x5f0570u); RC_RETCHK(edi, 0x5f0570u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_5f0590(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12934);
  /* 5f0590 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x5f0590u); RC_RETCHK(ecx, 0x5f0590u); RC_RETCHK(edx, 0x5f0590u); RC_RETCHK(ebx, 0x5f0590u); RC_RETCHK(ebp, 0x5f0590u); RC_RETCHK(esi, 0x5f0590u); RC_RETCHK(edi, 0x5f0590u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5f05a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12935);
  /* 5f05a0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x5f05a0u); RC_RETCHK(ecx, 0x5f05a0u); RC_RETCHK(edx, 0x5f05a0u); RC_RETCHK(ebx, 0x5f05a0u); RC_RETCHK(ebp, 0x5f05a0u); RC_RETCHK(esi, 0x5f05a0u); RC_RETCHK(edi, 0x5f05a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5f05b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12936);
  /* 5f05b0 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 5f05b2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x5f05b0u); RC_RETCHK(edx, 0x5f05b0u); RC_RETCHK(ebx, 0x5f05b0u); RC_RETCHK(ebp, 0x5f05b0u); RC_RETCHK(esi, 0x5f05b0u); RC_RETCHK(edi, 0x5f05b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5f05c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12937);
  /* 5f05c0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 5f05c4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5f05c5 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5f05c6 push 0x891f84 */ { uint32_t v = 0x891f84u; esp -= 4; ST32(esp, v); }
  /* 5f05cb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f05cc mov edi, ecx */ edi = ecx;
  /* 5f05ce call dword ptr [0x86f350] */ { uint32_t t = LD32((uint32_t)(0x86f350u)); SYNC_OUT; rc_call(c, t, 0x5f05d4u); SYNC_IN; }
  /* 5f05d4 mov esi, eax */ esi = eax;
  /* 5f05d6 push 0x88c118 */ { uint32_t v = 0x88c118u; esp -= 4; ST32(esp, v); }
  /* 5f05db push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5f05dc call dword ptr [0x86f28c] */ { uint32_t t = LD32((uint32_t)(0x86f28cu)); SYNC_OUT; rc_call(c, t, 0x5f05e2u); SYNC_IN; }
  /* 5f05e2 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f05e5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5f05e6 mov ecx, edi */ ecx = edi;
  /* 5f05e8 call 0x5ec280 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(12692)) { c->esp -= 4; ST32(c->esp, 0x5f05edu); f_5ec280(c); RC_CHECKRET(0x5f05edu, 0x5ec280u, 0x5f05edu); } else rc_native(c, 0x5ec280u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 5f05ed push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5f05ee call dword ptr [0x86f340] */ { uint32_t t = LD32((uint32_t)(0x86f340u)); SYNC_OUT; rc_call(c, t, 0x5f05f4u); SYNC_IN; }
  /* 5f05f4 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f05f7 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5f05f8 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5f05f9 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x5f05c0u); RC_RETCHK(edi, 0x5f05c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5f0600(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12938);
  /* 5f0600 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f0603 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5f0604 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 5f0605 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5f0606 mov esi, ecx */ esi = ecx;
  /* 5f0608 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 5f060a test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f060c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5f060d je 0x5f061e */ if (zf) { goto L_5f061e; }
  /* 5f060f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f0610 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x5f0615u); f_82207c(c); RC_CHECKRET(0x5f0615u, 0x82207cu, 0x5f0615u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_5f0615;
L_5f061e:
  /* 5f061e mov ebx, dword ptr [esp + 0x1c] */ ebx = LD32((uint32_t)(esp + 0x1cu));
  /* 5f0622 mov ebp, dword ptr [0x86f344] */ ebp = LD32((uint32_t)(0x86f344u));
  /* 5f0628 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5f0629 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 5f062b lea eax, [esp + 0x1b] */ eax = (uint32_t)(esp + 0x1bu);
  /* 5f062f push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 5f0631 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f0632 call ebp */ { uint32_t t = ebp; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5f0634u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 5f0634 mov al, byte ptr [esp + 0x23] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x23u))) & 0xffu) << 0);
  /* 5f0638 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f063b cmp al, 0xff */ { uint32_t a = (eax & 0xffu), b = 0xffu, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5f063d jne 0x5f0654 */ if (!zf) { goto L_5f0654; }
  /* 5f063f push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5f0640 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 5f0642 lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 5f0646 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 5f0648 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5f0649 call ebp */ { uint32_t t = ebp; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5f064bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 5f064b mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
  /* 5f064f add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f0652 jmp 0x5f065b */ goto L_5f065b;
L_5f0654:
  /* 5f0654 movzx eax, al */ eax = ((eax & 0xffu) & 0xffffffffu);
  /* 5f0657 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
L_5f065b:
  /* 5f065b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f065c mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 5f065f mov dword ptr [esi + 8], 0 */ ST32((uint32_t)(esi + 0x8u), 0x0u);
  /* 5f0666 call 0x82206b */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26256)) { c->esp -= 4; ST32(c->esp, 0x5f066bu); f_82206b(c); RC_CHECKRET(0x5f066bu, 0x82206bu, 0x5f066bu); } else rc_native(c, 0x82206bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 5f066b mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 5f066e mov edx, ecx */ edx = ecx;
  /* 5f0670 mov edi, eax */ edi = eax;
  /* 5f0672 shr ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 5f0675 mov dword ptr [esi], edi */ ST32((uint32_t)(esi), edi);
  /* 5f0677 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5f0679 rep stosd dword ptr es:[edi], eax */ while (ecx) { ST32(edi, eax); edi += 4; ecx--; }
  /* 5f067b mov ecx, edx */ ecx = edx;
  /* 5f067d and ecx, 3 */ { uint32_t a = ecx, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5f0680 rep stosb byte ptr es:[edi], al */ while (ecx) { ST8(edi, (eax & 0xffu)); edi += 1; ecx--; }
  /* 5f0682 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 5f0686 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 5f0688 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5f0689 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f068a lea ecx, [eax*8] */ ecx = (uint32_t)(eax*8);
  /* 5f0691 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 5f0693 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5f0694 mov dword ptr [esi + 8], ecx */ ST32((uint32_t)(esi + 0x8u), ecx);
  /* 5f0697 call ebp */ { uint32_t t = ebp; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5f0699u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 5f0699 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f069c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5f069d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5f069e pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5f069f pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5f06a0 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f06a3 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x5f0600u); RC_RETCHK(ebp, 0x5f0600u); RC_RETCHK(esi, 0x5f0600u); RC_RETCHK(edi, 0x5f0600u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_5f0615:
  /* 5f0615 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f0618 mov dword ptr [esi], 0 */ ST32((uint32_t)(esi), 0x0u);
  goto L_5f061e;
}

void __attribute__((hot)) f_5f06b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12939);
  /* 5f06b0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5f06b1 fld dword ptr [esp + 0x18] */ FPUSH((f80)LDF32((uint32_t)(esp + 0x18u)));
  /* 5f06b5 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 5f06b6 mov ebp, ecx */ ebp = ecx;
  /* 5f06b8 fmul dword ptr [ebp + 0x38] */ ST(0) = ST(0) * (f80)LDF32((uint32_t)(ebp + 0x38u));
  /* 5f06bb push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5f06bc mov edi, dword ptr [esp + 0x10] */ edi = LD32((uint32_t)(esp + 0x10u));
  /* 5f06c0 fld st(0) */ FPUSH(ST(0));
  /* 5f06c2 fstp dword ptr [edi] */ STF32((uint32_t)(edi), ST(0)); FPOP();
  /* 5f06c4 mov al, byte ptr [ebp + 0x34] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ebp + 0x34u))) & 0xffu) << 0);
  /* 5f06c7 and al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 5f06c9 mov byte ptr [esp + 0x10], al */ ST8((uint32_t)(esp + 0x10u), (eax & 0xffu));
  /* 5f06cd je 0x5f06d9 */ if (zf) { goto L_5f06d9; }
  /* 5f06cf mov eax, dword ptr [ebp + 0x50] */ eax = LD32((uint32_t)(ebp + 0x50u));
  /* 5f06d2 fild dword ptr [ebp + 0x50] */ FPUSH((f80)(int32_t)LD32((uint32_t)(ebp + 0x50u)));
  /* 5f06d5 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f06d7 jmp 0x5f06e7 */ goto L_5f06e7;
L_5f06d9:
  /* 5f06d9 mov ecx, dword ptr [ebp + 0x50] */ ecx = LD32((uint32_t)(ebp + 0x50u));
  /* 5f06dc dec ecx */ { uint32_t a = ecx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5f06dd mov dword ptr [esp + 8], ecx */ ST32((uint32_t)(esp + 0x8u), ecx);
  /* 5f06e1 fild dword ptr [esp + 8] */ FPUSH((f80)(int32_t)LD32((uint32_t)(esp + 0x8u)));
  /* 5f06e5 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
L_5f06e7:
  /* 5f06e7 jge 0x5f06ef */ if ((sf==of)) { goto L_5f06ef; }
  /* 5f06e9 fadd dword ptr [0x86f860] */ ST(0) = ST(0) + (f80)LDF32((uint32_t)(0x86f860u));
L_5f06ef:
  /* 5f06ef fdiv dword ptr [ebp + 0x38] */ ST(0) = ST(0) / (f80)LDF32((uint32_t)(ebp + 0x38u));
  /* 5f06f2 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), ST(0)); FPOP();
  /* 5f06f6 fld dword ptr [0x86f840] */ FPUSH((f80)LDF32((uint32_t)(0x86f840u)));
  /* 5f06fc fld dword ptr [esp + 0x20] */ FPUSH((f80)LDF32((uint32_t)(esp + 0x20u)));
  /* 5f0700 fucompp  */ FCMP(ST(0), ST(1)); FPOP(); FPOP();
  /* 5f0702 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSW()) & 0xffffu) << 0);
  /* 5f0704 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5f0707 jp 0x5f0747 */ if (pf) { goto L_5f0747; }
  /* 5f0709 fld dword ptr [0x871780] */ FPUSH((f80)LDF32((uint32_t)(0x871780u)));
  /* 5f070f fld dword ptr [ebp + 0x38] */ FPUSH((f80)LDF32((uint32_t)(ebp + 0x38u)));
  /* 5f0712 fucompp  */ FCMP(ST(0), ST(1)); FPOP(); FPOP();
  /* 5f0714 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSW()) & 0xffffu) << 0);
  /* 5f0716 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5f0719 jp 0x5f0747 */ if (pf) { goto L_5f0747; }
  /* 5f071b mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 5f071f fstp st(0) */ ST(0) = ST(0); FPOP();
  /* 5f0721 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 5f0725 mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 5f0729 mov dword ptr [edx], 0 */ ST32((uint32_t)(edx), 0x0u);
  /* 5f072f mov dword ptr [eax], 0 */ ST32((uint32_t)(eax), 0x0u);
  /* 5f0735 mov dword ptr [ecx], 0 */ ST32((uint32_t)(ecx), 0x0u);
  /* 5f073b mov dword ptr [edi], 0 */ ST32((uint32_t)(edi), 0x0u);
  /* 5f0741 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5f0742 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5f0743 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 5f0744 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(ebp, 0x5f06b0u); RC_RETCHK(edi, 0x5f06b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_5f0747:
  /* 5f0747 fmul dword ptr [esp + 8] */ ST(0) = ST(0) * (f80)LDF32((uint32_t)(esp + 0x8u));
  /* 5f074b push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5f074c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5f074d sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f0750 fstp qword ptr [esp] */ STF64((uint32_t)(esp), ST(0)); FPOP();
  /* 5f0753 call dword ptr [0x86f320] */ { uint32_t t = LD32((uint32_t)(0x86f320u)); SYNC_OUT; rc_call(c, t, 0x5f0759u); SYNC_IN; }
  /* 5f0759 call 0x822160 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x5f075eu); f_822160(c); RC_CHECKRET(0x5f075eu, 0x822160u, 0x5f075eu); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5f075e fld dword ptr [esp + 0x18] */ FPUSH((f80)LDF32((uint32_t)(esp + 0x18u)));
  /* 5f0762 mov esi, dword ptr [esp + 0x24] */ esi = LD32((uint32_t)(esp + 0x24u));
  /* 5f0766 mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 5f0768 fmul dword ptr [edi] */ ST(0) = ST(0) * (f80)LDF32((uint32_t)(edi));
  /* 5f076a fld st(0) */ FPUSH(ST(0));
  /* 5f076c call 0x822160 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x5f0771u); f_822160(c); RC_CHECKRET(0x5f0771u, 0x822160u, 0x5f0771u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5f0771 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f0773 mov dword ptr [esp + 0x24], eax */ ST32((uint32_t)(esp + 0x24u), eax);
  /* 5f0777 fild dword ptr [esp + 0x24] */ FPUSH((f80)(int32_t)LD32((uint32_t)(esp + 0x24u)));
  /* 5f077b jge 0x5f0783 */ if ((sf==of)) { goto L_5f0783; }
  /* 5f077d fadd dword ptr [0x86f860] */ ST(0) = ST(0) + (f80)LDF32((uint32_t)(0x86f860u));
L_5f0783:
  /* 5f0783 mov ebx, dword ptr [esp + 0x2c] */ ebx = LD32((uint32_t)(esp + 0x2cu));
  /* 5f0787 fsubr st(1) */ ST(0) = ST(1) - ST(0);
  /* 5f0789 fstp dword ptr [ebx] */ STF32((uint32_t)(ebx), ST(0)); FPOP();
  /* 5f078b fstp st(0) */ ST(0) = ST(0); FPOP();
  /* 5f078d fld dword ptr [esp + 0x18] */ FPUSH((f80)LDF32((uint32_t)(esp + 0x18u)));
  /* 5f0791 fmul dword ptr [edi] */ ST(0) = ST(0) * (f80)LDF32((uint32_t)(edi));
  /* 5f0793 fstp qword ptr [esp] */ STF64((uint32_t)(esp), ST(0)); FPOP();
  /* 5f0796 call dword ptr [0x86f320] */ { uint32_t t = LD32((uint32_t)(0x86f320u)); SYNC_OUT; rc_call(c, t, 0x5f079cu); SYNC_IN; }
  /* 5f079c fld dword ptr [esp + 0x18] */ FPUSH((f80)LDF32((uint32_t)(esp + 0x18u)));
  /* 5f07a0 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f07a3 fmul dword ptr [edi] */ ST(0) = ST(0) * (f80)LDF32((uint32_t)(edi));
  /* 5f07a5 call 0x822160 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x5f07aau); f_822160(c); RC_CHECKRET(0x5f07aau, 0x822160u, 0x5f07aau); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5f07aa mov edi, eax */ edi = eax;
  /* 5f07ac call 0x822160 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x5f07b1u); f_822160(c); RC_CHECKRET(0x5f07b1u, 0x822160u, 0x5f07b1u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5f07b1 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f07b3 jne 0x5f07bd */ if (!zf) { goto L_5f07bd; }
  /* 5f07b5 inc dword ptr [esi] */ { uint32_t A = (uint32_t)(esi); uint32_t a = LD32(A), r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 5f07b7 mov dword ptr [ebx], 0 */ ST32((uint32_t)(ebx), 0x0u);
L_5f07bd:
  /* 5f07bd fld dword ptr [esp + 0x28] */ FPUSH((f80)LDF32((uint32_t)(esp + 0x28u)));
  /* 5f07c1 fcomp dword ptr [0x86f840] */ FCMP(ST(0), (f80)LDF32((uint32_t)(0x86f840u))); FPOP();
  /* 5f07c7 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSW()) & 0xffffu) << 0);
  /* 5f07c9 mov al, byte ptr [esp + 0x18] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x18u))) & 0xffu) << 0);
  /* 5f07cd test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5f07d0 jne 0x5f07ff */ if (!zf) { goto L_5f07ff; }
  /* 5f07d2 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5f07d4 jne 0x5f0803 */ if (!zf) { goto L_5f0803; }
  /* 5f07d6 mov dword ptr [ebx], 0x3f800000 */ ST32((uint32_t)(ebx), 0x3f800000u);
L_5f07dc:
  /* 5f07dc mov eax, dword ptr [ebp + 0x50] */ eax = LD32((uint32_t)(ebp + 0x50u));
  /* 5f07df mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 5f07e1 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5f07e2 cmp ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f07e4 jae 0x5f07e8 */ if (!cf) { goto L_5f07e8; }
  /* 5f07e6 mov eax, ecx */ eax = ecx;
L_5f07e8:
  /* 5f07e8 mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
L_5f07ea:
  /* 5f07ea mov esi, dword ptr [esi] */ esi = LD32((uint32_t)(esi));
  /* 5f07ec test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f07ee jbe 0x5f080e */ if ((cf|zf)) { goto L_5f080e; }
  /* 5f07f0 mov edx, dword ptr [esp + 0x20] */ edx = LD32((uint32_t)(esp + 0x20u));
  /* 5f07f4 dec esi */ { uint32_t a = esi, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 5f07f5 mov dword ptr [edx], esi */ ST32((uint32_t)(edx), esi);
  /* 5f07f7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5f07f8 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5f07f9 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5f07fa pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5f07fb pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 5f07fc ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(ebp, 0x5f06b0u); RC_RETCHK(edi, 0x5f06b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_5f07ff:
  /* 5f07ff test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5f0801 je 0x5f07dc */ if (zf) { BARRIER; goto L_5f07dc; }
L_5f0803:
  /* 5f0803 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 5f0805 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5f0807 div dword ptr [ebp + 0x50] */ { uint64_t n = ((uint64_t)edx << 32) | eax; uint32_t d = LD32((uint32_t)(ebp + 0x50u)); eax = (uint32_t)(n / d); edx = (uint32_t)(n % d); }
  /* 5f080a mov dword ptr [esi], edx */ ST32((uint32_t)(esi), edx);
  /* 5f080c jmp 0x5f07ea */ BARRIER; goto L_5f07ea;
L_5f080e:
  /* 5f080e mov al, byte ptr [esp + 0x18] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x18u))) & 0xffu) << 0);
  /* 5f0812 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5f0814 je 0x5f0828 */ if (zf) { goto L_5f0828; }
  /* 5f0816 mov eax, dword ptr [ebp + 0x50] */ eax = LD32((uint32_t)(ebp + 0x50u));
  /* 5f0819 mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 5f081d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5f081e pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5f081f dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5f0820 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5f0821 mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 5f0823 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5f0824 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 5f0825 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(ebp, 0x5f06b0u); RC_RETCHK(edi, 0x5f06b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_5f0828:
  /* 5f0828 mov edx, dword ptr [esp + 0x20] */ edx = LD32((uint32_t)(esp + 0x20u));
  /* 5f082c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5f082d pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5f082e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5f082f mov dword ptr [edx], 0 */ ST32((uint32_t)(edx), 0x0u);
  /* 5f0835 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5f0836 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 5f0837 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(ebp, 0x5f06b0u); RC_RETCHK(edi, 0x5f06b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_5f0840(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12940);
  /* 5f0840 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5f0841 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5f0842 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5f0843 mov edi, ecx */ edi = ecx;
  /* 5f0845 mov ecx, dword ptr [edi + 0x30] */ ecx = LD32((uint32_t)(edi + 0x30u));
  /* 5f0848 mov eax, dword ptr [ecx + 0x64] */ eax = LD32((uint32_t)(ecx + 0x64u));
  /* 5f084b xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 5f084d test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f084f jbe 0x5f0871 */ if ((cf|zf)) { goto L_5f0871; }
  /* 5f0851 mov ecx, dword ptr [ecx + 0x70] */ ecx = LD32((uint32_t)(ecx + 0x70u));
  /* 5f0854 mov ebx, dword ptr [esp + 0x10] */ ebx = LD32((uint32_t)(esp + 0x10u));
L_5f0858:
  /* 5f0858 cmp dword ptr [ecx], ebx */ { uint32_t A = (uint32_t)(ecx); uint32_t a = LD32(A), b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f085a je 0x5f086c */ if (zf) { goto L_5f086c; }
  /* 5f085c inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 5f085d add ecx, 0xc */ { uint32_t a = ecx, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5f0860 cmp esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f0862 jb 0x5f0858 */ if (cf) { BARRIER; goto L_5f0858; }
  /* 5f0864 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5f0865 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5f0866 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5f0868 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5f0869 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x5f0840u); RC_RETCHK(ebp, 0x5f0840u); RC_RETCHK(esi, 0x5f0840u); RC_RETCHK(edi, 0x5f0840u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
L_5f086c:
  /* 5f086c cmp esi, -1 */ { uint32_t a = esi, b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f086f jne 0x5f0879 */ if (!zf) { goto L_5f0879; }
L_5f0871:
  /* 5f0871 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5f0872 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5f0873 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5f0875 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5f0876 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x5f0840u); RC_RETCHK(ebp, 0x5f0840u); RC_RETCHK(esi, 0x5f0840u); RC_RETCHK(edi, 0x5f0840u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
L_5f0879:
  /* 5f0879 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5f087a mov ecx, edi */ ecx = edi;
  /* 5f087c call 0x731db0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->esi = esi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(21699)) { c->esp -= 4; ST32(c->esp, 0x5f0881u); f_731db0(c); RC_CHECKRET(0x5f0881u, 0x731db0u, 0x5f0881u); } else rc_native(c, 0x731db0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 5f0881 mov edx, dword ptr [edi + 0x30] */ edx = LD32((uint32_t)(edi + 0x30u));
  /* 5f0884 mov edx, dword ptr [edx + 0x70] */ edx = LD32((uint32_t)(edx + 0x70u));
  /* 5f0887 lea ecx, [esi + esi*2] */ ecx = (uint32_t)(esi + esi*2);
  /* 5f088a mov ecx, dword ptr [edx + ecx*4 + 4] */ ecx = LD32((uint32_t)(edx + ecx*4 + 0x4u));
  /* 5f088e mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 5f0890 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f0891 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5f0892 call dword ptr [edx + 0xc] */ { uint32_t t = LD32((uint32_t)(edx + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5f0895u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 5f0895 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5f0896 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5f0897 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5f0898 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x5f0840u); RC_RETCHK(ebp, 0x5f0840u); RC_RETCHK(esi, 0x5f0840u); RC_RETCHK(edi, 0x5f0840u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_5f08a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12941);
  /* 5f08a0 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f08a3 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5f08a4 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 5f08a5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5f08a6 mov esi, ecx */ esi = ecx;
  /* 5f08a8 mov eax, dword ptr [esi + 0x18] */ eax = LD32((uint32_t)(esi + 0x18u));
  /* 5f08ab shl eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 5f08ae push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5f08af xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 5f08b1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f08b2 mov dword ptr [esp + 0x20], esi */ ST32((uint32_t)(esp + 0x20u), esi);
  /* 5f08b6 mov dword ptr [esp + 0x1c], ebx */ ST32((uint32_t)(esp + 0x1cu), ebx);
  /* 5f08ba mov dword ptr [esp + 0x2c], 1 */ ST32((uint32_t)(esp + 0x2cu), 0x1u);
  /* 5f08c2 call 0x82206b */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26256)) { c->esp -= 4; ST32(c->esp, 0x5f08c7u); f_82206b(c); RC_CHECKRET(0x5f08c7u, 0x82206bu, 0x5f08c7u); } else rc_native(c, 0x82206bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 5f08c7 mov ebp, dword ptr [esi + 0xc] */ ebp = LD32((uint32_t)(esi + 0xcu));
  /* 5f08ca mov edi, dword ptr [esi + 0x10] */ edi = LD32((uint32_t)(esi + 0x10u));
  /* 5f08cd mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 5f08d1 mov eax, dword ptr [esi + 0x18] */ eax = LD32((uint32_t)(esi + 0x18u));
  /* 5f08d4 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f08d7 cmp eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f08d9 mov dword ptr [esp + 0x10], ebx */ ST32((uint32_t)(esp + 0x10u), ebx);
  /* 5f08dd jbe 0x5f0c15 */ if ((cf|zf)) { goto L_5f0c15; }
  /* 5f08e3 mov dword ptr [esp + 0x24], ebx */ ST32((uint32_t)(esp + 0x24u), ebx);
  /* 5f08e7 jmp 0x5f08f0 */ goto L_5f08f0;
L_5f08f0:
  /* 5f08f0 mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 5f08f4 mov esi, dword ptr [esi + 0x14] */ esi = LD32((uint32_t)(esi + 0x14u));
  /* 5f08f7 mov eax, dword ptr [esi + ecx] */ eax = LD32((uint32_t)(esi + ecx));
  /* 5f08fa mov edx, dword ptr [ebp + 0x70] */ edx = LD32((uint32_t)(ebp + 0x70u));
  /* 5f08fd add esi, ecx */ { uint32_t a = esi, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 5f08ff lea ecx, [eax + eax*2] */ ecx = (uint32_t)(eax + eax*2);
  /* 5f0902 mov al, byte ptr [esi + 0x11] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x11u))) & 0xffu) << 0);
  /* 5f0905 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5f0907 mov ebx, dword ptr [edx + ecx*4 + 4] */ ebx = LD32((uint32_t)(edx + ecx*4 + 0x4u));
  /* 5f090b mov dword ptr [esp + 0x20], ebx */ ST32((uint32_t)(esp + 0x20u), ebx);
  /* 5f090f je 0x5f0bdf */ if (zf) { goto L_5f0bdf; }
  /* 5f0915 mov eax, dword ptr [ebx] */ eax = LD32((uint32_t)(ebx));
  /* 5f0917 mov ecx, ebx */ ecx = ebx;
  /* 5f0919 call dword ptr [eax + 0x54] */ { uint32_t t = LD32((uint32_t)(eax + 0x54u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5f091cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 5f091c test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f091e je 0x5f092b */ if (zf) { goto L_5f092b; }
  /* 5f0920 mov al, byte ptr [esi + 0x10] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x10u))) & 0xffu) << 0);
  /* 5f0923 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5f0925 je 0x5f0a49 */ if (zf) { goto L_5f0a49; }
L_5f092b:
  /* 5f092b mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 5f092e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f092f mov ecx, edi */ ecx = edi;
  /* 5f0931 call 0x731e00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->esi = esi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(21701)) { c->esp -= 4; ST32(c->esp, 0x5f0936u); f_731e00(c); RC_CHECKRET(0x5f0936u, 0x731e00u, 0x5f0936u); } else rc_native(c, 0x731e00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 5f0936 mov dword ptr [esp + 0x34], eax */ ST32((uint32_t)(esp + 0x34u), eax);
  /* 5f093a mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 5f093d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f093e mov ecx, edi */ ecx = edi;
  /* 5f0940 call 0x731db0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->esi = esi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(21699)) { c->esp -= 4; ST32(c->esp, 0x5f0945u); f_731db0(c); RC_CHECKRET(0x5f0945u, 0x731db0u, 0x5f0945u); } else rc_native(c, 0x731db0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 5f0945 mov dword ptr [esp + 0x30], eax */ ST32((uint32_t)(esp + 0x30u), eax);
  /* 5f0949 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 5f094b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f094c mov ecx, ebp */ ecx = ebp;
  /* 5f094e call 0x734770 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21850)) { c->esp -= 4; ST32(c->esp, 0x5f0953u); f_734770(c); RC_CHECKRET(0x5f0953u, 0x734770u, 0x5f0953u); } else rc_native(c, 0x734770u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 5f0953 mov ecx, dword ptr [edi + 0x30] */ ecx = LD32((uint32_t)(edi + 0x30u));
  /* 5f0956 mov dword ptr [esp + 0x2c], eax */ ST32((uint32_t)(esp + 0x2cu), eax);
  /* 5f095a mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 5f095d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f095e call 0x731fc0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21709)) { c->esp -= 4; ST32(c->esp, 0x5f0963u); f_731fc0(c); RC_CHECKRET(0x5f0963u, 0x731fc0u, 0x5f0963u); } else rc_native(c, 0x731fc0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5f0963 mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
  /* 5f0967 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 5f0969 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f096a mov ecx, ebp */ ecx = ebp;
  /* 5f096c call 0x731fc0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21709)) { c->esp -= 4; ST32(c->esp, 0x5f0971u); f_731fc0(c); RC_CHECKRET(0x5f0971u, 0x731fc0u, 0x5f0971u); } else rc_native(c, 0x731fc0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5f0971 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 5f0973 mov edx, dword ptr [ebp + 0x70] */ edx = LD32((uint32_t)(ebp + 0x70u));
  /* 5f0976 lea ecx, [ecx + ecx*2] */ ecx = (uint32_t)(ecx + ecx*2);
  /* 5f0979 mov ecx, dword ptr [edx + ecx*4] */ ecx = LD32((uint32_t)(edx + ecx*4));
  /* 5f097c mov dword ptr [esp + 0x38], ecx */ ST32((uint32_t)(esp + 0x38u), ecx);
  /* 5f0980 mov cl, byte ptr [esi + 0x10] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x10u))) & 0xffu) << 0);
  /* 5f0983 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5f0985 mov edx, dword ptr [ebx] */ edx = LD32((uint32_t)(ebx));
  /* 5f0987 sete cl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 5f098a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5f098b mov ecx, dword ptr [esp + 0x38] */ ecx = LD32((uint32_t)(esp + 0x38u));
  /* 5f098f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5f0990 mov ecx, dword ptr [esp + 0x38] */ ecx = LD32((uint32_t)(esp + 0x38u));
  /* 5f0994 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5f0995 mov ecx, dword ptr [esp + 0x38] */ ecx = LD32((uint32_t)(esp + 0x38u));
  /* 5f0999 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5f099a mov ecx, dword ptr [esp + 0x30] */ ecx = LD32((uint32_t)(esp + 0x30u));
  /* 5f099e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5f099f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f09a0 mov eax, dword ptr [esp + 0x50] */ eax = LD32((uint32_t)(esp + 0x50u));
  /* 5f09a4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f09a5 mov ecx, ebx */ ecx = ebx;
  /* 5f09a7 call dword ptr [edx + 0x1c] */ { uint32_t t = LD32((uint32_t)(edx + 0x1cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5f09aau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 5f09aa mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
  /* 5f09ae mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 5f09b1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f09b2 mov ecx, edi */ ecx = edi;
  /* 5f09b4 call 0x731e00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->esi = esi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(21701)) { c->esp -= 4; ST32(c->esp, 0x5f09b9u); f_731e00(c); RC_CHECKRET(0x5f09b9u, 0x731e00u, 0x5f09b9u); } else rc_native(c, 0x731e00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 5f09b9 mov dword ptr [esp + 0x38], eax */ ST32((uint32_t)(esp + 0x38u), eax);
  /* 5f09bd mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 5f09c0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f09c1 mov ecx, edi */ ecx = edi;
  /* 5f09c3 call 0x731db0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->esi = esi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(21699)) { c->esp -= 4; ST32(c->esp, 0x5f09c8u); f_731db0(c); RC_CHECKRET(0x5f09c8u, 0x731db0u, 0x5f09c8u); } else rc_native(c, 0x731db0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 5f09c8 mov dword ptr [esp + 0x34], eax */ ST32((uint32_t)(esp + 0x34u), eax);
  /* 5f09cc mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 5f09ce push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f09cf mov ecx, ebp */ ecx = ebp;
  /* 5f09d1 call 0x734770 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21850)) { c->esp -= 4; ST32(c->esp, 0x5f09d6u); f_734770(c); RC_CHECKRET(0x5f09d6u, 0x734770u, 0x5f09d6u); } else rc_native(c, 0x734770u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 5f09d6 mov ecx, dword ptr [edi + 0x30] */ ecx = LD32((uint32_t)(edi + 0x30u));
  /* 5f09d9 mov dword ptr [esp + 0x30], eax */ ST32((uint32_t)(esp + 0x30u), eax);
  /* 5f09dd mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 5f09e0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f09e1 call 0x731fc0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21709)) { c->esp -= 4; ST32(c->esp, 0x5f09e6u); f_731fc0(c); RC_CHECKRET(0x5f09e6u, 0x731fc0u, 0x5f09e6u); } else rc_native(c, 0x731fc0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5f09e6 mov dword ptr [esp + 0x2c], eax */ ST32((uint32_t)(esp + 0x2cu), eax);
  /* 5f09ea mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 5f09ec push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f09ed mov ecx, ebp */ ecx = ebp;
  /* 5f09ef call 0x731fc0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21709)) { c->esp -= 4; ST32(c->esp, 0x5f09f4u); f_731fc0(c); RC_CHECKRET(0x5f09f4u, 0x731fc0u, 0x5f09f4u); } else rc_native(c, 0x731fc0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5f09f4 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 5f09f6 mov edx, dword ptr [ebp + 0x70] */ edx = LD32((uint32_t)(ebp + 0x70u));
  /* 5f09f9 cmp byte ptr [esi + 0x10], 0 */ { uint32_t A = (uint32_t)(esi + 0x10u); uint32_t a = LD8(A), b = 0x0u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5f09fd lea ecx, [ecx + ecx*2] */ ecx = (uint32_t)(ecx + ecx*2);
  /* 5f0a00 mov ecx, dword ptr [edx + ecx*4] */ ecx = LD32((uint32_t)(edx + ecx*4));
  /* 5f0a03 mov edx, dword ptr [ebx] */ edx = LD32((uint32_t)(ebx));
  /* 5f0a05 mov dword ptr [esp + 0x3c], edx */ ST32((uint32_t)(esp + 0x3cu), edx);
  /* 5f0a09 sete dl */ edx = (edx & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 5f0a0c push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5f0a0d mov edx, dword ptr [esp + 0x3c] */ edx = LD32((uint32_t)(esp + 0x3cu));
  /* 5f0a11 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5f0a12 mov edx, dword ptr [esp + 0x3c] */ edx = LD32((uint32_t)(esp + 0x3cu));
  /* 5f0a16 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5f0a17 mov edx, dword ptr [esp + 0x3c] */ edx = LD32((uint32_t)(esp + 0x3cu));
  /* 5f0a1b push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5f0a1c mov edx, dword ptr [esp + 0x3c] */ edx = LD32((uint32_t)(esp + 0x3cu));
  /* 5f0a20 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5f0a21 mov edx, dword ptr [esp + 0x50] */ edx = LD32((uint32_t)(esp + 0x50u));
  /* 5f0a25 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f0a26 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5f0a27 mov ecx, ebx */ ecx = ebx;
  /* 5f0a29 call dword ptr [edx + 0x20] */ { uint32_t t = LD32((uint32_t)(edx + 0x20u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5f0a2cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 5f0a2c mov edx, dword ptr [esp + 0x20] */ edx = LD32((uint32_t)(esp + 0x20u));
  /* 5f0a30 jmp 0x5f0ba7 */ goto L_5f0ba7;
L_5f0a35:
  /* 5f0a35 mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 5f0a39 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 5f0a3d mov dword ptr [edx + eax*4], 0xffffffff */ ST32((uint32_t)(edx + eax*4), 0xffffffffu);
  /* 5f0a44 jmp 0x5f0bee */ goto L_5f0bee;
L_5f0a49:
  /* 5f0a49 mov al, byte ptr [esi + 0x11] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x11u))) & 0xffu) << 0);
  /* 5f0a4c test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5f0a4e je 0x5f0bdf */ if (zf) { goto L_5f0bdf; }
  /* 5f0a54 mov eax, dword ptr [edi + 0x30] */ eax = LD32((uint32_t)(edi + 0x30u));
  /* 5f0a57 mov ebx, dword ptr [esi + 8] */ ebx = LD32((uint32_t)(esi + 0x8u));
  /* 5f0a5a mov edx, dword ptr [eax + 0x70] */ edx = LD32((uint32_t)(eax + 0x70u));
  /* 5f0a5d lea ecx, [ebx + ebx*2] */ ecx = (uint32_t)(ebx + ebx*2);
  /* 5f0a60 mov dword ptr [esp + 0x2c], eax */ ST32((uint32_t)(esp + 0x2cu), eax);
  /* 5f0a64 mov eax, dword ptr [edx + ecx*4 + 4] */ eax = LD32((uint32_t)(edx + ecx*4 + 0x4u));
  /* 5f0a68 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5f0a69 mov ecx, edi */ ecx = edi;
  /* 5f0a6b mov dword ptr [esp + 0x34], eax */ ST32((uint32_t)(esp + 0x34u), eax);
  /* 5f0a6f call 0x731db0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->esi = esi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(21699)) { c->esp -= 4; ST32(c->esp, 0x5f0a74u); f_731db0(c); RC_CHECKRET(0x5f0a74u, 0x731db0u, 0x5f0a74u); } else rc_native(c, 0x731db0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 5f0a74 mov dword ptr [esp + 0x3c], eax */ ST32((uint32_t)(esp + 0x3cu), eax);
  /* 5f0a78 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 5f0a7a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f0a7b mov ecx, ebp */ ecx = ebp;
  /* 5f0a7d call 0x734770 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21850)) { c->esp -= 4; ST32(c->esp, 0x5f0a82u); f_734770(c); RC_CHECKRET(0x5f0a82u, 0x734770u, 0x5f0a82u); } else rc_native(c, 0x734770u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 5f0a82 mov ecx, dword ptr [edi + 0x30] */ ecx = LD32((uint32_t)(edi + 0x30u));
  /* 5f0a85 mov dword ptr [esp + 0x38], eax */ ST32((uint32_t)(esp + 0x38u), eax);
  /* 5f0a89 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 5f0a8c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f0a8d call 0x731fc0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21709)) { c->esp -= 4; ST32(c->esp, 0x5f0a92u); f_731fc0(c); RC_CHECKRET(0x5f0a92u, 0x731fc0u, 0x5f0a92u); } else rc_native(c, 0x731fc0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5f0a92 mov dword ptr [esp + 0x34], eax */ ST32((uint32_t)(esp + 0x34u), eax);
  /* 5f0a96 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 5f0a98 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f0a99 mov ecx, ebp */ ecx = ebp;
  /* 5f0a9b call 0x731fc0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21709)) { c->esp -= 4; ST32(c->esp, 0x5f0aa0u); f_731fc0(c); RC_CHECKRET(0x5f0aa0u, 0x731fc0u, 0x5f0aa0u); } else rc_native(c, 0x731fc0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5f0aa0 mov edx, dword ptr [esp + 0x2c] */ edx = LD32((uint32_t)(esp + 0x2cu));
  /* 5f0aa4 mov dword ptr [esp + 0x40], eax */ ST32((uint32_t)(esp + 0x40u), eax);
  /* 5f0aa8 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 5f0aab lea ecx, [eax + eax*2] */ ecx = (uint32_t)(eax + eax*2);
  /* 5f0aae mov eax, dword ptr [edx + 0x70] */ eax = LD32((uint32_t)(edx + 0x70u));
  /* 5f0ab1 mov ecx, dword ptr [eax + ecx*4] */ ecx = LD32((uint32_t)(eax + ecx*4));
  /* 5f0ab4 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 5f0ab6 lea edx, [eax + eax*2] */ edx = (uint32_t)(eax + eax*2);
  /* 5f0ab9 mov eax, dword ptr [ebp + 0x70] */ eax = LD32((uint32_t)(ebp + 0x70u));
  /* 5f0abc mov dword ptr [esp + 0x44], ecx */ ST32((uint32_t)(esp + 0x44u), ecx);
  /* 5f0ac0 mov ecx, dword ptr [eax + edx*4] */ ecx = LD32((uint32_t)(eax + edx*4));
  /* 5f0ac3 mov edx, dword ptr [esp + 0x20] */ edx = LD32((uint32_t)(esp + 0x20u));
  /* 5f0ac7 mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 5f0ac9 mov dword ptr [esp + 0x48], ecx */ ST32((uint32_t)(esp + 0x48u), ecx);
  /* 5f0acd push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5f0ace mov ecx, edi */ ecx = edi;
  /* 5f0ad0 mov dword ptr [esp + 0x50], eax */ ST32((uint32_t)(esp + 0x50u), eax);
  /* 5f0ad4 call 0x731e00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->esi = esi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(21701)) { c->esp -= 4; ST32(c->esp, 0x5f0ad9u); f_731e00(c); RC_CHECKRET(0x5f0ad9u, 0x731e00u, 0x5f0ad9u); } else rc_native(c, 0x731e00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 5f0ad9 mov ecx, dword ptr [esp + 0x38] */ ecx = LD32((uint32_t)(esp + 0x38u));
  /* 5f0add mov edx, dword ptr [esp + 0x34] */ edx = LD32((uint32_t)(esp + 0x34u));
  /* 5f0ae1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f0ae2 mov eax, dword ptr [esp + 0x40] */ eax = LD32((uint32_t)(esp + 0x40u));
  /* 5f0ae6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f0ae7 mov eax, dword ptr [esp + 0x48] */ eax = LD32((uint32_t)(esp + 0x48u));
  /* 5f0aeb push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5f0aec mov ecx, dword ptr [esp + 0x3c] */ ecx = LD32((uint32_t)(esp + 0x3cu));
  /* 5f0af0 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5f0af1 mov edx, dword ptr [esp + 0x54] */ edx = LD32((uint32_t)(esp + 0x54u));
  /* 5f0af5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f0af6 mov eax, dword ptr [esp + 0x5c] */ eax = LD32((uint32_t)(esp + 0x5cu));
  /* 5f0afa push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5f0afb mov ecx, dword ptr [esp + 0x38] */ ecx = LD32((uint32_t)(esp + 0x38u));
  /* 5f0aff push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5f0b00 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f0b01 mov eax, dword ptr [esp + 0x6c] */ eax = LD32((uint32_t)(esp + 0x6cu));
  /* 5f0b05 call dword ptr [eax + 0x5c] */ { uint32_t t = LD32((uint32_t)(eax + 0x5cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5f0b08u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 5f0b08 mov ebx, dword ptr [esi + 8] */ ebx = LD32((uint32_t)(esi + 0x8u));
  /* 5f0b0b push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5f0b0c mov ecx, edi */ ecx = edi;
  /* 5f0b0e mov dword ptr [esp + 0x38], eax */ ST32((uint32_t)(esp + 0x38u), eax);
  /* 5f0b12 call 0x731db0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->esi = esi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(21699)) { c->esp -= 4; ST32(c->esp, 0x5f0b17u); f_731db0(c); RC_CHECKRET(0x5f0b17u, 0x731db0u, 0x5f0b17u); } else rc_native(c, 0x731db0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 5f0b17 mov dword ptr [esp + 0x4c], eax */ ST32((uint32_t)(esp + 0x4cu), eax);
  /* 5f0b1b mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 5f0b1d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f0b1e mov ecx, ebp */ ecx = ebp;
  /* 5f0b20 call 0x734770 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21850)) { c->esp -= 4; ST32(c->esp, 0x5f0b25u); f_734770(c); RC_CHECKRET(0x5f0b25u, 0x734770u, 0x5f0b25u); } else rc_native(c, 0x734770u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 5f0b25 mov ecx, dword ptr [edi + 0x30] */ ecx = LD32((uint32_t)(edi + 0x30u));
  /* 5f0b28 mov dword ptr [esp + 0x48], eax */ ST32((uint32_t)(esp + 0x48u), eax);
  /* 5f0b2c mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 5f0b2f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f0b30 call 0x731fc0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21709)) { c->esp -= 4; ST32(c->esp, 0x5f0b35u); f_731fc0(c); RC_CHECKRET(0x5f0b35u, 0x731fc0u, 0x5f0b35u); } else rc_native(c, 0x731fc0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5f0b35 mov dword ptr [esp + 0x44], eax */ ST32((uint32_t)(esp + 0x44u), eax);
  /* 5f0b39 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 5f0b3b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f0b3c mov ecx, ebp */ ecx = ebp;
  /* 5f0b3e call 0x731fc0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21709)) { c->esp -= 4; ST32(c->esp, 0x5f0b43u); f_731fc0(c); RC_CHECKRET(0x5f0b43u, 0x731fc0u, 0x5f0b43u); } else rc_native(c, 0x731fc0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5f0b43 mov edx, dword ptr [esp + 0x2c] */ edx = LD32((uint32_t)(esp + 0x2cu));
  /* 5f0b47 mov dword ptr [esp + 0x40], eax */ ST32((uint32_t)(esp + 0x40u), eax);
  /* 5f0b4b mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 5f0b4e mov esi, dword ptr [esi] */ esi = LD32((uint32_t)(esi));
  /* 5f0b50 lea ecx, [eax + eax*2] */ ecx = (uint32_t)(eax + eax*2);
  /* 5f0b53 mov eax, dword ptr [edx + 0x70] */ eax = LD32((uint32_t)(edx + 0x70u));
  /* 5f0b56 mov ecx, dword ptr [eax + ecx*4] */ ecx = LD32((uint32_t)(eax + ecx*4));
  /* 5f0b59 mov eax, dword ptr [ebp + 0x70] */ eax = LD32((uint32_t)(ebp + 0x70u));
  /* 5f0b5c mov dword ptr [esp + 0x3c], ecx */ ST32((uint32_t)(esp + 0x3cu), ecx);
  /* 5f0b60 mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 5f0b64 lea edx, [esi + esi*2] */ edx = (uint32_t)(esi + esi*2);
  /* 5f0b67 mov esi, dword ptr [eax + edx*4] */ esi = LD32((uint32_t)(eax + edx*4));
  /* 5f0b6a mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 5f0b6c push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5f0b6d mov ecx, edi */ ecx = edi;
  /* 5f0b6f mov dword ptr [esp + 0x3c], eax */ ST32((uint32_t)(esp + 0x3cu), eax);
  /* 5f0b73 call 0x731e00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->esi = esi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(21701)) { c->esp -= 4; ST32(c->esp, 0x5f0b78u); f_731e00(c); RC_CHECKRET(0x5f0b78u, 0x731e00u, 0x5f0b78u); } else rc_native(c, 0x731e00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 5f0b78 mov edx, dword ptr [esp + 0x4c] */ edx = LD32((uint32_t)(esp + 0x4cu));
  /* 5f0b7c mov ecx, dword ptr [esp + 0x44] */ ecx = LD32((uint32_t)(esp + 0x44u));
  /* 5f0b80 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f0b81 mov eax, dword ptr [esp + 0x4c] */ eax = LD32((uint32_t)(esp + 0x4cu));
  /* 5f0b85 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5f0b86 mov edx, dword ptr [esp + 0x48] */ edx = LD32((uint32_t)(esp + 0x48u));
  /* 5f0b8a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f0b8b mov eax, dword ptr [esp + 0x3c] */ eax = LD32((uint32_t)(esp + 0x3cu));
  /* 5f0b8f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5f0b90 mov ecx, dword ptr [esp + 0x4c] */ ecx = LD32((uint32_t)(esp + 0x4cu));
  /* 5f0b94 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5f0b95 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f0b96 mov eax, dword ptr [esp + 0x50] */ eax = LD32((uint32_t)(esp + 0x50u));
  /* 5f0b9a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5f0b9b mov ecx, dword ptr [esp + 0x3c] */ ecx = LD32((uint32_t)(esp + 0x3cu));
  /* 5f0b9f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5f0ba0 call dword ptr [eax + 0x60] */ { uint32_t t = LD32((uint32_t)(eax + 0x60u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5f0ba3u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 5f0ba3 mov edx, dword ptr [esp + 0x34] */ edx = LD32((uint32_t)(esp + 0x34u));
L_5f0ba7:
  /* 5f0ba7 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 5f0bab test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f0bad jne 0x5f0bbb */ if (!zf) { goto L_5f0bbb; }
  /* 5f0baf test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f0bb1 je 0x5f0a35 */ if (zf) { BARRIER; goto L_5f0a35; }
  /* 5f0bb7 mov dword ptr [esp + 0x28], eax */ ST32((uint32_t)(esp + 0x28u), eax);
L_5f0bbb:
  /* 5f0bbb test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f0bbd je 0x5f0a35 */ if (zf) { BARRIER; goto L_5f0a35; }
  /* 5f0bc3 mov esi, dword ptr [esp + 0x10] */ esi = LD32((uint32_t)(esp + 0x10u));
  /* 5f0bc7 lea ecx, [eax + ecx - 1] */ ecx = (uint32_t)(eax + ecx + 0xffffffffu);
  /* 5f0bcb dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5f0bcc not eax */ { uint32_t a = eax, r; r = ~a & 0xffffffffu; eax = r; }
  /* 5f0bce and eax, ecx */ { uint32_t a = eax, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5f0bd0 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 5f0bd4 mov dword ptr [ecx + esi*4], eax */ ST32((uint32_t)(ecx + esi*4), eax);
  /* 5f0bd7 add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5f0bd9 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 5f0bdd jmp 0x5f0bee */ goto L_5f0bee;
L_5f0bdf:
  /* 5f0bdf mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 5f0be3 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 5f0be7 mov dword ptr [ecx + edx*4], 0xffffffff */ ST32((uint32_t)(ecx + edx*4), 0xffffffffu);
L_5f0bee:
  /* 5f0bee mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 5f0bf2 mov esi, dword ptr [esp + 0x24] */ esi = LD32((uint32_t)(esp + 0x24u));
  /* 5f0bf6 mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 5f0bfa mov edx, dword ptr [ecx + 0x18] */ edx = LD32((uint32_t)(ecx + 0x18u));
  /* 5f0bfd add esi, 0x14 */ { uint32_t a = esi, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 5f0c00 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5f0c01 cmp eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f0c03 mov dword ptr [esp + 0x24], esi */ ST32((uint32_t)(esp + 0x24u), esi);
  /* 5f0c07 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 5f0c0b mov esi, ecx */ esi = ecx;
  /* 5f0c0d jb 0x5f08f0 */ if (cf) { BARRIER; goto L_5f08f0; }
  /* 5f0c13 xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
L_5f0c15:
  /* 5f0c15 mov edx, dword ptr [esp + 0x28] */ edx = LD32((uint32_t)(esp + 0x28u));
  /* 5f0c19 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 5f0c1d push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5f0c1e push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5f0c1f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f0c20 call 0x74a5c0 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx)); if (RC_ON(22422)) { c->esp -= 4; ST32(c->esp, 0x5f0c25u); f_74a5c0(c); RC_CHECKRET(0x5f0c25u, 0x74a5c0u, 0x5f0c25u); } else rc_native(c, 0x74a5c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 5f0c25 mov edx, eax */ edx = eax;
  /* 5f0c27 mov eax, dword ptr [esi + 0x18] */ eax = LD32((uint32_t)(esi + 0x18u));
  /* 5f0c2a xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5f0c2c add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f0c2f cmp eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f0c31 mov dword ptr [esp + 0x4c], edx */ ST32((uint32_t)(esp + 0x4cu), edx);
  /* 5f0c35 mov dword ptr [esi + 0x1c], edx */ ST32((uint32_t)(esi + 0x1cu), edx);
  /* 5f0c38 mov dword ptr [esp + 0x30], ecx */ ST32((uint32_t)(esp + 0x30u), ecx);
  /* 5f0c3c jbe 0x5f0dec */ if ((cf|zf)) { goto L_5f0dec; }
  /* 5f0c42 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5f0c44 mov dword ptr [esp + 0x2c], eax */ ST32((uint32_t)(esp + 0x2cu), eax);
  /* 5f0c48 jmp 0x5f0c50 */ goto L_5f0c50;
L_5f0c4a:
  /* 5f0c4a mov edx, dword ptr [esp + 0x4c] */ edx = LD32((uint32_t)(esp + 0x4cu));
  /* 5f0c4e mov edi, edi */ edi = edi;
L_5f0c50:
  /* 5f0c50 mov ebx, dword ptr [esp + 0x14] */ ebx = LD32((uint32_t)(esp + 0x14u));
  /* 5f0c54 mov ecx, dword ptr [ebx + ecx*4] */ ecx = LD32((uint32_t)(ebx + ecx*4));
  /* 5f0c57 cmp ecx, -1 */ { uint32_t a = ecx, b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f0c5a jne 0x5f0c6c */ if (!zf) { goto L_5f0c6c; }
  /* 5f0c5c mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 5f0c5f mov dword ptr [eax + ecx + 0xc], 0 */ ST32((uint32_t)(eax + ecx + 0xcu), 0x0u);
  /* 5f0c67 jmp 0x5f0dcd */ goto L_5f0dcd;
L_5f0c6c:
  /* 5f0c6c mov esi, dword ptr [esi + 0x14] */ esi = LD32((uint32_t)(esi + 0x14u));
  /* 5f0c6f mov ebx, dword ptr [ebp + 0x70] */ ebx = LD32((uint32_t)(ebp + 0x70u));
  /* 5f0c72 add esi, eax */ { uint32_t a = esi, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 5f0c74 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 5f0c76 lea eax, [eax + eax*2] */ eax = (uint32_t)(eax + eax*2);
  /* 5f0c79 mov ebx, dword ptr [ebx + eax*4 + 4] */ ebx = LD32((uint32_t)(ebx + eax*4 + 0x4u));
  /* 5f0c7d add ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5f0c7f mov dword ptr [esi + 0xc], ecx */ ST32((uint32_t)(esi + 0xcu), ecx);
  /* 5f0c82 mov al, byte ptr [esi + 0x10] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x10u))) & 0xffu) << 0);
  /* 5f0c85 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5f0c87 mov dword ptr [esp + 0x34], ebx */ ST32((uint32_t)(esp + 0x34u), ebx);
  /* 5f0c8b je 0x5f0d11 */ if (zf) { goto L_5f0d11; }
  /* 5f0c91 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 5f0c94 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f0c95 mov ecx, edi */ ecx = edi;
  /* 5f0c97 call 0x731e00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->esi = esi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(21701)) { c->esp -= 4; ST32(c->esp, 0x5f0c9cu); f_731e00(c); RC_CHECKRET(0x5f0c9cu, 0x731e00u, 0x5f0c9cu); } else rc_native(c, 0x731e00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 5f0c9c mov dword ptr [esp + 0x48], eax */ ST32((uint32_t)(esp + 0x48u), eax);
  /* 5f0ca0 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 5f0ca3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f0ca4 mov ecx, edi */ ecx = edi;
  /* 5f0ca6 call 0x731db0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->esi = esi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(21699)) { c->esp -= 4; ST32(c->esp, 0x5f0cabu); f_731db0(c); RC_CHECKRET(0x5f0cabu, 0x731db0u, 0x5f0cabu); } else rc_native(c, 0x731db0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 5f0cab mov dword ptr [esp + 0x44], eax */ ST32((uint32_t)(esp + 0x44u), eax);
  /* 5f0caf mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 5f0cb1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f0cb2 mov ecx, ebp */ ecx = ebp;
  /* 5f0cb4 call 0x734770 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21850)) { c->esp -= 4; ST32(c->esp, 0x5f0cb9u); f_734770(c); RC_CHECKRET(0x5f0cb9u, 0x734770u, 0x5f0cb9u); } else rc_native(c, 0x734770u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 5f0cb9 mov ecx, dword ptr [edi + 0x30] */ ecx = LD32((uint32_t)(edi + 0x30u));
  /* 5f0cbc mov dword ptr [esp + 0x40], eax */ ST32((uint32_t)(esp + 0x40u), eax);
  /* 5f0cc0 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 5f0cc3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f0cc4 call 0x731fc0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21709)) { c->esp -= 4; ST32(c->esp, 0x5f0cc9u); f_731fc0(c); RC_CHECKRET(0x5f0cc9u, 0x731fc0u, 0x5f0cc9u); } else rc_native(c, 0x731fc0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5f0cc9 mov dword ptr [esp + 0x3c], eax */ ST32((uint32_t)(esp + 0x3cu), eax);
  /* 5f0ccd mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 5f0ccf push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f0cd0 mov ecx, ebp */ ecx = ebp;
  /* 5f0cd2 call 0x731fc0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21709)) { c->esp -= 4; ST32(c->esp, 0x5f0cd7u); f_731fc0(c); RC_CHECKRET(0x5f0cd7u, 0x731fc0u, 0x5f0cd7u); } else rc_native(c, 0x731fc0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5f0cd7 mov cl, byte ptr [esi + 0x10] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x10u))) & 0xffu) << 0);
  /* 5f0cda test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5f0cdc sete cl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 5f0cdf mov edx, dword ptr [ebx] */ edx = LD32((uint32_t)(ebx));
  /* 5f0ce1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5f0ce2 mov ecx, dword ptr [esp + 0x4c] */ ecx = LD32((uint32_t)(esp + 0x4cu));
  /* 5f0ce6 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5f0ce7 mov ecx, dword ptr [esp + 0x4c] */ ecx = LD32((uint32_t)(esp + 0x4cu));
  /* 5f0ceb push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5f0cec mov ecx, dword ptr [esp + 0x4c] */ ecx = LD32((uint32_t)(esp + 0x4cu));
  /* 5f0cf0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5f0cf1 mov ecx, dword ptr [esp + 0x4c] */ ecx = LD32((uint32_t)(esp + 0x4cu));
  /* 5f0cf5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5f0cf6 mov ecx, dword ptr [ebp + 0x70] */ ecx = LD32((uint32_t)(ebp + 0x70u));
  /* 5f0cf9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f0cfa mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 5f0cfc lea eax, [eax + eax*2] */ eax = (uint32_t)(eax + eax*2);
  /* 5f0cff mov eax, dword ptr [ecx + eax*4] */ eax = LD32((uint32_t)(ecx + eax*4));
  /* 5f0d02 mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 5f0d05 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f0d06 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5f0d07 mov ecx, ebx */ ecx = ebx;
  /* 5f0d09 call dword ptr [edx + 0x24] */ { uint32_t t = LD32((uint32_t)(edx + 0x24u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5f0d0cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 5f0d0c jmp 0x5f0dc9 */ goto L_5f0dc9;
L_5f0d11:
  /* 5f0d11 mov eax, dword ptr [edi + 0x30] */ eax = LD32((uint32_t)(edi + 0x30u));
  /* 5f0d14 mov ebx, dword ptr [esi + 8] */ ebx = LD32((uint32_t)(esi + 0x8u));
  /* 5f0d17 mov dword ptr [esp + 0x48], eax */ ST32((uint32_t)(esp + 0x48u), eax);
  /* 5f0d1b mov eax, dword ptr [eax + 0x70] */ eax = LD32((uint32_t)(eax + 0x70u));
  /* 5f0d1e lea edx, [ebx + ebx*2] */ edx = (uint32_t)(ebx + ebx*2);
  /* 5f0d21 mov ecx, dword ptr [eax + edx*4 + 4] */ ecx = LD32((uint32_t)(eax + edx*4 + 0x4u));
  /* 5f0d25 mov dword ptr [esp + 0x28], ecx */ ST32((uint32_t)(esp + 0x28u), ecx);
  /* 5f0d29 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5f0d2a mov ecx, edi */ ecx = edi;
  /* 5f0d2c call 0x731db0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->esi = esi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(21699)) { c->esp -= 4; ST32(c->esp, 0x5f0d31u); f_731db0(c); RC_CHECKRET(0x5f0d31u, 0x731db0u, 0x5f0d31u); } else rc_native(c, 0x731db0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 5f0d31 mov dword ptr [esp + 0x44], eax */ ST32((uint32_t)(esp + 0x44u), eax);
  /* 5f0d35 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 5f0d37 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f0d38 mov ecx, ebp */ ecx = ebp;
  /* 5f0d3a call 0x734770 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21850)) { c->esp -= 4; ST32(c->esp, 0x5f0d3fu); f_734770(c); RC_CHECKRET(0x5f0d3fu, 0x734770u, 0x5f0d3fu); } else rc_native(c, 0x734770u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 5f0d3f mov ecx, dword ptr [edi + 0x30] */ ecx = LD32((uint32_t)(edi + 0x30u));
  /* 5f0d42 mov dword ptr [esp + 0x40], eax */ ST32((uint32_t)(esp + 0x40u), eax);
  /* 5f0d46 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 5f0d49 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f0d4a call 0x731fc0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21709)) { c->esp -= 4; ST32(c->esp, 0x5f0d4fu); f_731fc0(c); RC_CHECKRET(0x5f0d4fu, 0x731fc0u, 0x5f0d4fu); } else rc_native(c, 0x731fc0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5f0d4f mov dword ptr [esp + 0x3c], eax */ ST32((uint32_t)(esp + 0x3cu), eax);
  /* 5f0d53 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 5f0d55 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f0d56 mov ecx, ebp */ ecx = ebp;
  /* 5f0d58 call 0x731fc0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21709)) { c->esp -= 4; ST32(c->esp, 0x5f0d5du); f_731fc0(c); RC_CHECKRET(0x5f0d5du, 0x731fc0u, 0x5f0d5du); } else rc_native(c, 0x731fc0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5f0d5d mov dword ptr [esp + 0x38], eax */ ST32((uint32_t)(esp + 0x38u), eax);
  /* 5f0d61 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 5f0d64 lea edx, [eax + eax*2] */ edx = (uint32_t)(eax + eax*2);
  /* 5f0d67 mov eax, dword ptr [esp + 0x48] */ eax = LD32((uint32_t)(esp + 0x48u));
  /* 5f0d6b mov ecx, dword ptr [eax + 0x70] */ ecx = LD32((uint32_t)(eax + 0x70u));
  /* 5f0d6e mov edx, dword ptr [ecx + edx*4] */ edx = LD32((uint32_t)(ecx + edx*4));
  /* 5f0d71 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 5f0d73 mov ecx, dword ptr [ebp + 0x70] */ ecx = LD32((uint32_t)(ebp + 0x70u));
  /* 5f0d76 lea eax, [eax + eax*2] */ eax = (uint32_t)(eax + eax*2);
  /* 5f0d79 mov dword ptr [esp + 0x48], edx */ ST32((uint32_t)(esp + 0x48u), edx);
  /* 5f0d7d mov edx, dword ptr [ecx + eax*4] */ edx = LD32((uint32_t)(ecx + eax*4));
  /* 5f0d80 mov eax, dword ptr [esp + 0x34] */ eax = LD32((uint32_t)(esp + 0x34u));
  /* 5f0d84 mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 5f0d86 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5f0d87 mov ecx, edi */ ecx = edi;
  /* 5f0d89 mov dword ptr [esp + 0x28], edx */ ST32((uint32_t)(esp + 0x28u), edx);
  /* 5f0d8d mov dword ptr [esp + 0x24], eax */ ST32((uint32_t)(esp + 0x24u), eax);
  /* 5f0d91 call 0x731e00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->esi = esi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(21701)) { c->esp -= 4; ST32(c->esp, 0x5f0d96u); f_731e00(c); RC_CHECKRET(0x5f0d96u, 0x731e00u, 0x5f0d96u); } else rc_native(c, 0x731e00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 5f0d96 mov ecx, dword ptr [esp + 0x44] */ ecx = LD32((uint32_t)(esp + 0x44u));
  /* 5f0d9a mov edx, dword ptr [esp + 0x40] */ edx = LD32((uint32_t)(esp + 0x40u));
  /* 5f0d9e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f0d9f mov eax, dword ptr [esp + 0x40] */ eax = LD32((uint32_t)(esp + 0x40u));
  /* 5f0da3 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5f0da4 mov ecx, dword ptr [esp + 0x40] */ ecx = LD32((uint32_t)(esp + 0x40u));
  /* 5f0da8 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5f0da9 mov edx, dword ptr [esp + 0x34] */ edx = LD32((uint32_t)(esp + 0x34u));
  /* 5f0dad push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f0dae mov eax, dword ptr [esp + 0x58] */ eax = LD32((uint32_t)(esp + 0x58u));
  /* 5f0db2 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5f0db3 mov ecx, dword ptr [esp + 0x38] */ ecx = LD32((uint32_t)(esp + 0x38u));
  /* 5f0db7 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5f0db8 mov edx, dword ptr [esi + 0xc] */ edx = LD32((uint32_t)(esi + 0xcu));
  /* 5f0dbb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f0dbc mov eax, dword ptr [esp + 0x3c] */ eax = LD32((uint32_t)(esp + 0x3cu));
  /* 5f0dc0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5f0dc1 mov ecx, dword ptr [esp + 0x54] */ ecx = LD32((uint32_t)(esp + 0x54u));
  /* 5f0dc5 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5f0dc6 call dword ptr [eax + 0x64] */ { uint32_t t = LD32((uint32_t)(eax + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5f0dc9u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_5f0dc9:
  /* 5f0dc9 mov esi, dword ptr [esp + 0x1c] */ esi = LD32((uint32_t)(esp + 0x1cu));
L_5f0dcd:
  /* 5f0dcd mov ecx, dword ptr [esp + 0x30] */ ecx = LD32((uint32_t)(esp + 0x30u));
  /* 5f0dd1 mov eax, dword ptr [esp + 0x2c] */ eax = LD32((uint32_t)(esp + 0x2cu));
  /* 5f0dd5 mov edx, dword ptr [esi + 0x18] */ edx = LD32((uint32_t)(esi + 0x18u));
  /* 5f0dd8 inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5f0dd9 add eax, 0x14 */ { uint32_t a = eax, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5f0ddc cmp ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f0dde mov dword ptr [esp + 0x30], ecx */ ST32((uint32_t)(esp + 0x30u), ecx);
  /* 5f0de2 mov dword ptr [esp + 0x2c], eax */ ST32((uint32_t)(esp + 0x2cu), eax);
  /* 5f0de6 jb 0x5f0c4a */ if (cf) { BARRIER; goto L_5f0c4a; }
L_5f0dec:
  /* 5f0dec mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 5f0df0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f0df1 call 0x82209a */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26263)) { c->esp -= 4; ST32(c->esp, 0x5f0df6u); f_82209a(c); RC_CHECKRET(0x5f0df6u, 0x82209au, 0x5f0df6u); } else rc_native(c, 0x82209au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 5f0df6 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f0df9 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5f0dfa pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5f0dfb pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5f0dfc pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5f0dfd add esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f0e00 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5f08a0u); RC_RETCHK(ebp, 0x5f08a0u); RC_RETCHK(esi, 0x5f08a0u); RC_RETCHK(edi, 0x5f08a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5f0e10(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12942);
  /* 5f0e10 sub esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f0e13 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5f0e14 mov edi, ecx */ edi = ecx;
  /* 5f0e16 mov eax, dword ptr [edi + 0x10] */ eax = LD32((uint32_t)(edi + 0x10u));
  /* 5f0e19 test byte ptr [eax + 0x34], 1 */ { uint32_t A = (uint32_t)(eax + 0x34u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5f0e1d jne 0x5f0e97 */ if (!zf) { goto L_5f0e97; }
  /* 5f0e1f fld dword ptr [esp + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 5f0e23 fcomp dword ptr [0x86f840] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x86f840u))); ;
  /* 5f0e29 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5f0e2b test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5f0e2e jp 0x5f0e51 */ if (pf) { goto L_5f0e51; }
  /* 5f0e30 fld dword ptr [esp + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 5f0e34 fld dword ptr [0x871780] */ s1 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 5f0e3a fcomp dword ptr [esp + 0x24] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(esp + 0x24u))); ;
  /* 5f0e3e fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 5f0e40 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5f0e43 jne 0x5f0e57 */ if (!zf) { goto L_5f0e57; }
  /* 5f0e45 fstp st(0) */ s0 = s0; ;
  /* 5f0e47 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 5f0e4f jmp 0x5f0e5b */ goto L_5f0e5b;
L_5f0e51:
  /* 5f0e51 fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
L_5f0e57:
  /* 5f0e57 fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s0); ;
L_5f0e5b:
  /* 5f0e5b fld dword ptr [esp + 0x28] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 5f0e5f fcomp dword ptr [0x86f840] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x86f840u))); ;
  /* 5f0e65 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5f0e67 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5f0e6a jp 0x5f0e8d */ if (pf) { goto L_5f0e8d; }
  /* 5f0e6c fld dword ptr [esp + 0x28] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 5f0e70 fld dword ptr [0x871780] */ s1 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 5f0e76 fcomp dword ptr [esp + 0x28] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(esp + 0x28u))); ;
  /* 5f0e7a fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 5f0e7c test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5f0e7f jne 0x5f0e93 */ if (!zf) { goto L_5f0e93; }
  /* 5f0e81 fstp st(0) */ s0 = s0; ;
  /* 5f0e83 mov dword ptr [esp + 0x28], 0 */ ST32((uint32_t)(esp + 0x28u), 0x0u);
  /* 5f0e8b jmp 0x5f0e97 */ goto L_5f0e97;
L_5f0e8d:
  /* 5f0e8d fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
L_5f0e93:
  /* 5f0e93 fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s0); ;
L_5f0e97:
  /* 5f0e97 mov ecx, dword ptr [esp + 0x30] */ ecx = LD32((uint32_t)(esp + 0x30u));
  /* 5f0e9b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5f0e9c mov ecx, dword ptr [esp + 0x30] */ ecx = LD32((uint32_t)(esp + 0x30u));
  /* 5f0ea0 call 0x731e40 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21702)) { c->esp -= 4; ST32(c->esp, 0x5f0ea5u); f_731e40(c); RC_CHECKRET(0x5f0ea5u, 0x731e40u, 0x5f0ea5u); } else rc_native(c, 0x731e40u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x5f0ea0u); }
  /* 5f0ea5 mov ecx, dword ptr [edi + 0x18] */ ecx = LD32((uint32_t)(edi + 0x18u));
  /* 5f0ea8 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5f0eaa cmp ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f0eac mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 5f0eb0 jbe 0x5f1058 */ if ((cf|zf)) { goto L_5f1058; }
  /* 5f0eb6 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5f0eb7 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 5f0eb8 mov dword ptr [esp + 0x38], eax */ ST32((uint32_t)(esp + 0x38u), eax);
  /* 5f0ebc push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5f0ebd lea ecx, [ecx] */ ecx = (uint32_t)(ecx);
L_5f0ec0:
  /* 5f0ec0 mov esi, dword ptr [edi + 0x14] */ esi = LD32((uint32_t)(edi + 0x14u));
  /* 5f0ec3 mov edx, dword ptr [esp + 0x3c] */ edx = LD32((uint32_t)(esp + 0x3cu));
  /* 5f0ec7 mov eax, dword ptr [esi + edx + 8] */ eax = LD32((uint32_t)(esi + edx + 0x8u));
  /* 5f0ecb add esi, edx */ { uint32_t a = esi, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 5f0ecd cmp eax, -1 */ { uint32_t a = eax, b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f0ed0 je 0x5f1036 */ if (zf) { goto L_5f1036; }
  /* 5f0ed6 mov cl, byte ptr [esi + 0x11] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x11u))) & 0xffu) << 0);
  /* 5f0ed9 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5f0edb je 0x5f1036 */ if (zf) { goto L_5f1036; }
  /* 5f0ee1 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 5f0ee3 lea edx, [ecx + ecx*2] */ edx = (uint32_t)(ecx + ecx*2);
  /* 5f0ee6 mov ecx, dword ptr [edi + 0xc] */ ecx = LD32((uint32_t)(edi + 0xcu));
  /* 5f0ee9 mov ecx, dword ptr [ecx + 0x70] */ ecx = LD32((uint32_t)(ecx + 0x70u));
  /* 5f0eec mov ebp, dword ptr [ecx + edx*4 + 4] */ ebp = LD32((uint32_t)(ecx + edx*4 + 0x4u));
  /* 5f0ef0 mov cl, byte ptr [esi + 0x10] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x10u))) & 0xffu) << 0);
  /* 5f0ef3 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5f0ef5 mov ecx, dword ptr [edi + 0x10] */ ecx = LD32((uint32_t)(edi + 0x10u));
  /* 5f0ef8 je 0x5f0f6f */ if (zf) { goto L_5f0f6f; }
  /* 5f0efa push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f0efb call 0x731e00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->esi = esi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(21701)) { c->esp -= 4; ST32(c->esp, 0x5f0f00u); f_731e00(c); RC_CHECKRET(0x5f0f00u, 0x731e00u, 0x5f0f00u); } else rc_native(c, 0x731e00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi); RC_CHECKFPU(fd0 + 0, 0x5f0efbu); }
  /* 5f0f00 mov ecx, dword ptr [edi + 0x10] */ ecx = LD32((uint32_t)(edi + 0x10u));
  /* 5f0f03 mov ebx, eax */ ebx = eax;
  /* 5f0f05 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 5f0f08 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f0f09 call 0x731db0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->esi = esi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(21699)) { c->esp -= 4; ST32(c->esp, 0x5f0f0eu); f_731db0(c); RC_CHECKRET(0x5f0f0eu, 0x731db0u, 0x5f0f0eu); } else rc_native(c, 0x731db0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi); RC_CHECKFPU(fd0 + 0, 0x5f0f09u); }
  /* 5f0f0e mov ecx, dword ptr [edi + 0xc] */ ecx = LD32((uint32_t)(edi + 0xcu));
  /* 5f0f11 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 5f0f15 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 5f0f17 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f0f18 call 0x731fc0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21709)) { c->esp -= 4; ST32(c->esp, 0x5f0f1du); f_731fc0(c); RC_CHECKRET(0x5f0f1du, 0x731fc0u, 0x5f0f1du); } else rc_native(c, 0x731fc0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x5f0f18u); }
  /* 5f0f1d mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 5f0f1f mov esi, dword ptr [esi + 0xc] */ esi = LD32((uint32_t)(esi + 0xcu));
  /* 5f0f22 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5f0f23 mov esi, dword ptr [esp + 0x18] */ esi = LD32((uint32_t)(esp + 0x18u));
  /* 5f0f27 mov dword ptr [esp + 0x1c], eax */ ST32((uint32_t)(esp + 0x1cu), eax);
  /* 5f0f2b mov eax, dword ptr [edi + 0xc] */ eax = LD32((uint32_t)(edi + 0xcu));
  /* 5f0f2e mov eax, dword ptr [eax + 0x70] */ eax = LD32((uint32_t)(eax + 0x70u));
  /* 5f0f31 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5f0f32 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5f0f33 mov esi, dword ptr [esp + 0x24] */ esi = LD32((uint32_t)(esp + 0x24u));
  /* 5f0f37 lea edx, [ecx + ecx*2] */ edx = (uint32_t)(ecx + ecx*2);
  /* 5f0f3a mov eax, dword ptr [eax + edx*4] */ eax = LD32((uint32_t)(eax + edx*4));
  /* 5f0f3d mov edx, dword ptr [ebp] */ edx = LD32((uint32_t)(ebp));
  /* 5f0f40 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5f0f41 mov dword ptr [esp + 0x28], edx */ ST32((uint32_t)(esp + 0x28u), edx);
  /* 5f0f45 mov edx, dword ptr [edi + 0x10] */ edx = LD32((uint32_t)(edi + 0x10u));
  /* 5f0f48 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5f0f49 mov edx, dword ptr [esp + 0x48] */ edx = LD32((uint32_t)(esp + 0x48u));
  /* 5f0f4d push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5f0f4e mov edx, dword ptr [esp + 0x48] */ edx = LD32((uint32_t)(esp + 0x48u));
  /* 5f0f52 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5f0f53 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f0f54 mov eax, dword ptr [esp + 0x58] */ eax = LD32((uint32_t)(esp + 0x58u));
  /* 5f0f58 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 5f0f5a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5f0f5b mov ecx, eax */ ecx = eax;
  /* 5f0f5d call dword ptr [edx + 4] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5f0f60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x5f0f5du); }
  /* 5f0f60 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f0f61 mov eax, dword ptr [esp + 0x3c] */ eax = LD32((uint32_t)(esp + 0x3cu));
  /* 5f0f65 mov ecx, ebp */ ecx = ebp;
  /* 5f0f67 call dword ptr [eax + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5f0f6au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x5f0f67u); }
  /* 5f0f6a jmp 0x5f1036 */ goto L_5f1036;
L_5f0f6f:
  /* 5f0f6f mov ebx, dword ptr [ecx + 0x30] */ ebx = LD32((uint32_t)(ecx + 0x30u));
  /* 5f0f72 lea edx, [eax + eax*2] */ edx = (uint32_t)(eax + eax*2);
  /* 5f0f75 mov eax, dword ptr [ebx + 0x70] */ eax = LD32((uint32_t)(ebx + 0x70u));
  /* 5f0f78 mov ecx, dword ptr [eax + edx*4 + 4] */ ecx = LD32((uint32_t)(eax + edx*4 + 0x4u));
  /* 5f0f7c lea eax, [eax + edx*4] */ eax = (uint32_t)(eax + edx*4);
  /* 5f0f7f mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 5f0f81 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 5f0f83 mov dword ptr [esp + 0x24], edx */ ST32((uint32_t)(esp + 0x24u), edx);
  /* 5f0f87 call dword ptr [eax + 4] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5f0f8au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x5f0f87u); }
  /* 5f0f8a mov ecx, dword ptr [edi + 0x10] */ ecx = LD32((uint32_t)(edi + 0x10u));
  /* 5f0f8d mov dword ptr [esp + 0x28], eax */ ST32((uint32_t)(esp + 0x28u), eax);
  /* 5f0f91 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 5f0f94 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f0f95 call 0x731e00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->esi = esi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(21701)) { c->esp -= 4; ST32(c->esp, 0x5f0f9au); f_731e00(c); RC_CHECKRET(0x5f0f9au, 0x731e00u, 0x5f0f9au); } else rc_native(c, 0x731e00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi); RC_CHECKFPU(fd0 + 0, 0x5f0f95u); }
  /* 5f0f9a mov ecx, dword ptr [edi + 0x10] */ ecx = LD32((uint32_t)(edi + 0x10u));
  /* 5f0f9d mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 5f0fa1 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 5f0fa4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f0fa5 call 0x731db0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->esi = esi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(21699)) { c->esp -= 4; ST32(c->esp, 0x5f0faau); f_731db0(c); RC_CHECKRET(0x5f0faau, 0x731db0u, 0x5f0faau); } else rc_native(c, 0x731db0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi); RC_CHECKFPU(fd0 + 0, 0x5f0fa5u); }
  /* 5f0faa mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 5f0fae mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 5f0fb1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f0fb2 mov ecx, ebx */ ecx = ebx;
  /* 5f0fb4 call 0x734770 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21850)) { c->esp -= 4; ST32(c->esp, 0x5f0fb9u); f_734770(c); RC_CHECKRET(0x5f0fb9u, 0x734770u, 0x5f0fb9u); } else rc_native(c, 0x734770u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx); RC_CHECKFPU(fd0 + 0, 0x5f0fb4u); }
  /* 5f0fb9 mov dword ptr [esp + 0x1c], eax */ ST32((uint32_t)(esp + 0x1cu), eax);
  /* 5f0fbd mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 5f0fc0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f0fc1 mov ecx, ebx */ ecx = ebx;
  /* 5f0fc3 call 0x731fc0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21709)) { c->esp -= 4; ST32(c->esp, 0x5f0fc8u); f_731fc0(c); RC_CHECKRET(0x5f0fc8u, 0x731fc0u, 0x5f0fc8u); } else rc_native(c, 0x731fc0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x5f0fc3u); }
  /* 5f0fc8 mov ecx, dword ptr [edi + 0xc] */ ecx = LD32((uint32_t)(edi + 0xcu));
  /* 5f0fcb mov ebx, eax */ ebx = eax;
  /* 5f0fcd mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 5f0fcf push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f0fd0 call 0x731fc0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21709)) { c->esp -= 4; ST32(c->esp, 0x5f0fd5u); f_731fc0(c); RC_CHECKRET(0x5f0fd5u, 0x731fc0u, 0x5f0fd5u); } else rc_native(c, 0x731fc0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x5f0fd0u); }
  /* 5f0fd5 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 5f0fd7 mov esi, dword ptr [esi + 0xc] */ esi = LD32((uint32_t)(esi + 0xcu));
  /* 5f0fda push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5f0fdb mov esi, dword ptr [esp + 0x1c] */ esi = LD32((uint32_t)(esp + 0x1cu));
  /* 5f0fdf push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5f0fe0 mov esi, dword ptr [esp + 0x1c] */ esi = LD32((uint32_t)(esp + 0x1cu));
  /* 5f0fe4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5f0fe5 mov esi, dword ptr [esp + 0x28] */ esi = LD32((uint32_t)(esp + 0x28u));
  /* 5f0fe9 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5f0fea mov esi, dword ptr [esp + 0x38] */ esi = LD32((uint32_t)(esp + 0x38u));
  /* 5f0fee push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5f0fef mov dword ptr [esp + 0x34], eax */ ST32((uint32_t)(esp + 0x34u), eax);
  /* 5f0ff3 mov eax, dword ptr [edi + 0xc] */ eax = LD32((uint32_t)(edi + 0xcu));
  /* 5f0ff6 mov eax, dword ptr [eax + 0x70] */ eax = LD32((uint32_t)(eax + 0x70u));
  /* 5f0ff9 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5f0ffa mov esi, dword ptr [esp + 0x3c] */ esi = LD32((uint32_t)(esp + 0x3cu));
  /* 5f0ffe push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5f0fff mov esi, dword ptr [esp + 0x3c] */ esi = LD32((uint32_t)(esp + 0x3cu));
  /* 5f1003 lea edx, [ecx + ecx*2] */ edx = (uint32_t)(ecx + ecx*2);
  /* 5f1006 mov eax, dword ptr [eax + edx*4] */ eax = LD32((uint32_t)(eax + edx*4));
  /* 5f1009 mov edx, dword ptr [ebp] */ edx = LD32((uint32_t)(ebp));
  /* 5f100c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5f100d mov dword ptr [esp + 0x40], edx */ ST32((uint32_t)(esp + 0x40u), edx);
  /* 5f1011 mov edx, dword ptr [edi + 0x10] */ edx = LD32((uint32_t)(edi + 0x10u));
  /* 5f1014 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5f1015 mov edx, dword ptr [esp + 0x58] */ edx = LD32((uint32_t)(esp + 0x58u));
  /* 5f1019 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5f101a mov edx, dword ptr [esp + 0x58] */ edx = LD32((uint32_t)(esp + 0x58u));
  /* 5f101e push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5f101f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f1020 mov eax, dword ptr [esp + 0x68] */ eax = LD32((uint32_t)(esp + 0x68u));
  /* 5f1024 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 5f1026 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5f1027 mov ecx, eax */ ecx = eax;
  /* 5f1029 call dword ptr [edx + 4] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5f102cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x5f1029u); }
  /* 5f102c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f102d mov eax, dword ptr [esp + 0x54] */ eax = LD32((uint32_t)(esp + 0x54u));
  /* 5f1031 mov ecx, ebp */ ecx = ebp;
  /* 5f1033 call dword ptr [eax + 0x6c] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x6cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5f1036u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x5f1033u); }
L_5f1036:
  /* 5f1036 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 5f103a mov edx, dword ptr [esp + 0x3c] */ edx = LD32((uint32_t)(esp + 0x3cu));
  /* 5f103e mov ecx, dword ptr [edi + 0x18] */ ecx = LD32((uint32_t)(edi + 0x18u));
  /* 5f1041 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5f1042 add edx, 0x14 */ { uint32_t a = edx, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5f1045 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f1047 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 5f104b mov dword ptr [esp + 0x3c], edx */ ST32((uint32_t)(esp + 0x3cu), edx);
  /* 5f104f jb 0x5f0ec0 */ if (cf) { BARRIER; goto L_5f0ec0; }
  /* 5f1055 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5f1056 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5f1057 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_5f1058:
  /* 5f1058 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5f1059 add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f105c ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(edi, 0x5f0e10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_5f1060(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12943);
  /* 5f1060 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 5f1062 push 0x834a97 */ { uint32_t v = 0x834a97u; esp -= 4; ST32(esp, v); }
  /* 5f1067 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 5f106d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f106e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 5f1075 sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f1078 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5f1079 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 5f107a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5f107b mov edi, ecx */ edi = ecx;
  /* 5f107d mov dword ptr [esp + 0x28], edi */ ST32((uint32_t)(esp + 0x28u), edi);
  /* 5f1081 mov dword ptr [edi], 0x891ff4 */ ST32((uint32_t)(edi), 0x891ff4u);
  /* 5f1087 mov eax, dword ptr [edi + 0x10] */ eax = LD32((uint32_t)(edi + 0x10u));
  /* 5f108a mov ebx, dword ptr [edi + 0xc] */ ebx = LD32((uint32_t)(edi + 0xcu));
  /* 5f108d xor ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 5f108f mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 5f1093 cmp dword ptr [edi + 0x18], ebp */ { uint32_t A = (uint32_t)(edi + 0x18u); uint32_t a = LD32(A), b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f1096 mov dword ptr [esp + 0x34], ebp */ ST32((uint32_t)(esp + 0x34u), ebp);
  /* 5f109a mov dword ptr [esp + 0x18], ebp */ ST32((uint32_t)(esp + 0x18u), ebp);
  /* 5f109e jbe 0x5f11ce */ if ((cf|zf)) { goto L_5f11ce; }
  /* 5f10a4 mov dword ptr [esp + 0xc], ebp */ ST32((uint32_t)(esp + 0xcu), ebp);
  /* 5f10a8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5f10a9 lea esp, [esp] */ esp = (uint32_t)(esp);
L_5f10b0:
  /* 5f10b0 mov esi, dword ptr [edi + 0x14] */ esi = LD32((uint32_t)(edi + 0x14u));
  /* 5f10b3 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 5f10b7 mov eax, dword ptr [esi + edx + 8] */ eax = LD32((uint32_t)(esi + edx + 0x8u));
  /* 5f10bb add esi, edx */ { uint32_t a = esi, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 5f10bd cmp eax, -1 */ { uint32_t a = eax, b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f10c0 mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
  /* 5f10c4 je 0x5f11ae */ if (zf) { goto L_5f11ae; }
  /* 5f10ca mov al, byte ptr [esi + 0x11] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x11u))) & 0xffu) << 0);
  /* 5f10cd test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5f10cf je 0x5f11ae */ if (zf) { goto L_5f11ae; }
  /* 5f10d5 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 5f10d7 mov ecx, dword ptr [ebx + 0x70] */ ecx = LD32((uint32_t)(ebx + 0x70u));
  /* 5f10da lea ebp, [eax + eax*2] */ ebp = (uint32_t)(eax + eax*2);
  /* 5f10dd shl ebp, 2 */ { uint32_t a = ebp, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; } }
  /* 5f10e0 mov edx, dword ptr [ecx + ebp + 4] */ edx = LD32((uint32_t)(ecx + ebp + 0x4u));
  /* 5f10e4 mov cl, byte ptr [esi + 0x10] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x10u))) & 0xffu) << 0);
  /* 5f10e7 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5f10e9 mov dword ptr [esp + 0x24], ebp */ ST32((uint32_t)(esp + 0x24u), ebp);
  /* 5f10ed mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 5f10f1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f10f2 je 0x5f1135 */ if (zf) { goto L_5f1135; }
  /* 5f10f4 mov ecx, ebx */ ecx = ebx;
  /* 5f10f6 call 0x731fc0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21709)) { c->esp -= 4; ST32(c->esp, 0x5f10fbu); f_731fc0(c); RC_CHECKRET(0x5f10fbu, 0x731fc0u, 0x5f10fbu); } else rc_native(c, 0x731fc0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5f10fb mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 5f10ff mov dword ptr [esp + 0x24], eax */ ST32((uint32_t)(esp + 0x24u), eax);
  /* 5f1103 mov eax, dword ptr [ebx + 0x70] */ eax = LD32((uint32_t)(ebx + 0x70u));
  /* 5f1106 mov ecx, dword ptr [eax + ebp] */ ecx = LD32((uint32_t)(eax + ebp));
  /* 5f1109 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 5f110d mov ebp, dword ptr [edx] */ ebp = LD32((uint32_t)(edx));
  /* 5f110f mov dword ptr [esp + 0x28], ecx */ ST32((uint32_t)(esp + 0x28u), ecx);
  /* 5f1113 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 5f1117 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f1118 call 0x731db0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->esi = esi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(21699)) { c->esp -= 4; ST32(c->esp, 0x5f111du); f_731db0(c); RC_CHECKRET(0x5f111du, 0x731db0u, 0x5f111du); } else rc_native(c, 0x731db0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 5f111d mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 5f1121 mov edx, dword ptr [esp + 0x28] */ edx = LD32((uint32_t)(esp + 0x28u));
  /* 5f1125 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f1126 mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 5f1129 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5f112a mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 5f112e push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5f112f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f1130 call dword ptr [ebp + 0x28] */ { uint32_t t = LD32((uint32_t)(ebp + 0x28u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5f1133u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 5f1133 jmp 0x5f11ac */ goto L_5f11ac;
L_5f1135:
  /* 5f1135 mov edi, dword ptr [edi + 0x10] */ edi = LD32((uint32_t)(edi + 0x10u));
  /* 5f1138 mov ecx, dword ptr [edi + 0x30] */ ecx = LD32((uint32_t)(edi + 0x30u));
  /* 5f113b mov edi, dword ptr [esi + 8] */ edi = LD32((uint32_t)(esi + 0x8u));
  /* 5f113e mov dword ptr [esp + 0x2c], ecx */ ST32((uint32_t)(esp + 0x2cu), ecx);
  /* 5f1142 mov ecx, dword ptr [ecx + 0x70] */ ecx = LD32((uint32_t)(ecx + 0x70u));
  /* 5f1145 lea edx, [edi + edi*2] */ edx = (uint32_t)(edi + edi*2);
  /* 5f1148 mov ebp, dword ptr [ecx + edx*4 + 4] */ ebp = LD32((uint32_t)(ecx + edx*4 + 0x4u));
  /* 5f114c mov ecx, ebx */ ecx = ebx;
  /* 5f114e call 0x731fc0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21709)) { c->esp -= 4; ST32(c->esp, 0x5f1153u); f_731fc0(c); RC_CHECKRET(0x5f1153u, 0x731fc0u, 0x5f1153u); } else rc_native(c, 0x731fc0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5f1153 mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
  /* 5f1157 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 5f115a lea edx, [eax + eax*2] */ edx = (uint32_t)(eax + eax*2);
  /* 5f115d mov eax, dword ptr [esp + 0x28] */ eax = LD32((uint32_t)(esp + 0x28u));
  /* 5f1161 mov ecx, dword ptr [eax + 0x70] */ ecx = LD32((uint32_t)(eax + 0x70u));
  /* 5f1164 mov edx, dword ptr [ecx + edx*4] */ edx = LD32((uint32_t)(ecx + edx*4));
  /* 5f1167 mov eax, dword ptr [ebx + 0x70] */ eax = LD32((uint32_t)(ebx + 0x70u));
  /* 5f116a mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 5f116e mov dword ptr [esp + 0x28], edx */ ST32((uint32_t)(esp + 0x28u), edx);
  /* 5f1172 mov edx, dword ptr [ecx + eax] */ edx = LD32((uint32_t)(ecx + eax));
  /* 5f1175 mov eax, dword ptr [ebp] */ eax = LD32((uint32_t)(ebp));
  /* 5f1178 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 5f117c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5f117d mov dword ptr [esp + 0x28], edx */ ST32((uint32_t)(esp + 0x28u), edx);
  /* 5f1181 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 5f1185 call 0x731db0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->esi = esi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(21699)) { c->esp -= 4; ST32(c->esp, 0x5f118au); f_731db0(c); RC_CHECKRET(0x5f118au, 0x731db0u, 0x5f118au); } else rc_native(c, 0x731db0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 5f118a mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 5f118e mov edx, dword ptr [esp + 0x24] */ edx = LD32((uint32_t)(esp + 0x24u));
  /* 5f1192 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f1193 mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
  /* 5f1197 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f1198 mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 5f119b push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 5f119c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5f119d push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5f119e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f119f mov eax, dword ptr [esp + 0x2c] */ eax = LD32((uint32_t)(esp + 0x2cu));
  /* 5f11a3 mov ecx, ebp */ ecx = ebp;
  /* 5f11a5 call dword ptr [eax + 0x68] */ { uint32_t t = LD32((uint32_t)(eax + 0x68u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5f11a8u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 5f11a8 mov edi, dword ptr [esp + 0x2c] */ edi = LD32((uint32_t)(esp + 0x2cu));
L_5f11ac:
  /* 5f11ac xor ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
L_5f11ae:
  /* 5f11ae mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 5f11b2 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 5f11b6 mov ecx, dword ptr [edi + 0x18] */ ecx = LD32((uint32_t)(edi + 0x18u));
  /* 5f11b9 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5f11ba add edx, 0x14 */ { uint32_t a = edx, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5f11bd cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f11bf mov dword ptr [esp + 0x1c], eax */ ST32((uint32_t)(esp + 0x1cu), eax);
  /* 5f11c3 mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 5f11c7 jb 0x5f10b0 */ if (cf) { BARRIER; goto L_5f10b0; }
  /* 5f11cd pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_5f11ce:
  /* 5f11ce mov ecx, dword ptr [edi + 0x14] */ ecx = LD32((uint32_t)(edi + 0x14u));
  /* 5f11d1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5f11d2 call 0x74a600 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx)); if (RC_ON(22423)) { c->esp -= 4; ST32(c->esp, 0x5f11d7u); f_74a600(c); RC_CHECKRET(0x5f11d7u, 0x74a600u, 0x5f11d7u); } else rc_native(c, 0x74a600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 5f11d7 mov edx, dword ptr [edi + 0x1c] */ edx = LD32((uint32_t)(edi + 0x1cu));
  /* 5f11da push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5f11db mov dword ptr [edi + 0x14], ebp */ ST32((uint32_t)(edi + 0x14u), ebp);
  /* 5f11de call 0x74a600 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx)); if (RC_ON(22423)) { c->esp -= 4; ST32(c->esp, 0x5f11e3u); f_74a600(c); RC_CHECKRET(0x5f11e3u, 0x74a600u, 0x5f11e3u); } else rc_native(c, 0x74a600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 5f11e3 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f11e6 mov ecx, edi */ ecx = edi;
  /* 5f11e8 mov dword ptr [edi + 0x1c], ebp */ ST32((uint32_t)(edi + 0x1cu), ebp);
  /* 5f11eb mov dword ptr [edi + 0x18], ebp */ ST32((uint32_t)(edi + 0x18u), ebp);
  /* 5f11ee mov dword ptr [esp + 0x34], 0xffffffff */ ST32((uint32_t)(esp + 0x34u), 0xffffffffu);
  /* 5f11f6 call 0x733d30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(21832)) { c->esp -= 4; ST32(c->esp, 0x5f11fbu); f_733d30(c); RC_CHECKRET(0x5f11fbu, 0x733d30u, 0x5f11fbu); } else rc_native(c, 0x733d30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 5f11fb mov ecx, dword ptr [esp + 0x2c] */ ecx = LD32((uint32_t)(esp + 0x2cu));
  /* 5f11ff pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5f1200 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5f1201 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5f1202 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 5f1209 add esp, 0x2c */ { uint32_t a = esp, b = 0x2cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f120c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5f1060u); RC_RETCHK(ebp, 0x5f1060u); RC_RETCHK(edi, 0x5f1060u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_5f1210(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12944);
  /* 5f1210 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f1213 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5f1214 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5f1215 mov esi, ecx */ esi = ecx;
  /* 5f1217 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 5f121a mov ebx, dword ptr [eax + 0x64] */ ebx = LD32((uint32_t)(eax + 0x64u));
  /* 5f121d push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5f121e xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 5f1220 cmp ebx, edi */ { uint32_t a = ebx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f1222 mov dword ptr [esp + 0x10], ebx */ ST32((uint32_t)(esp + 0x10u), ebx);
  /* 5f1226 jbe 0x5f1283 */ if ((cf|zf)) { goto L_5f1283; }
  /* 5f1228 mov dword ptr [esp + 0xc], edi */ ST32((uint32_t)(esp + 0xcu), edi);
  /* 5f122c push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 5f122d lea ecx, [ecx] */ ecx = (uint32_t)(ecx);
L_5f1230:
  /* 5f1230 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 5f1233 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5f1234 call 0x731f20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21707)) { c->esp -= 4; ST32(c->esp, 0x5f1239u); f_731f20(c); RC_CHECKRET(0x5f1239u, 0x731f20u, 0x5f1239u); } else rc_native(c, 0x731f20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 5f1239 cmp eax, -1 */ { uint32_t a = eax, b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f123c je 0x5f1272 */ if (zf) { goto L_5f1272; }
  /* 5f123e mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 5f1240 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5f1241 mov ecx, esi */ ecx = esi;
  /* 5f1243 call dword ptr [edx + 4] */ { uint32_t t = LD32((uint32_t)(edx + 0x4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5f1246u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 5f1246 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 5f1249 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5f124a mov ebx, eax */ ebx = eax;
  /* 5f124c call 0x734750 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21849)) { c->esp -= 4; ST32(c->esp, 0x5f1251u); f_734750(c); RC_CHECKRET(0x5f1251u, 0x734750u, 0x5f1251u); } else rc_native(c, 0x734750u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 5f1251 add eax, dword ptr [esp + 0x1c] */ { uint32_t a = eax, b = LD32((uint32_t)(esp + 0x1cu)), r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5f1255 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 5f1258 mov edx, dword ptr [ecx + 0x70] */ edx = LD32((uint32_t)(ecx + 0x70u));
  /* 5f125b mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 5f125f add edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5f1261 mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 5f1264 mov edx, dword ptr [edx] */ edx = LD32((uint32_t)(edx));
  /* 5f1266 mov ebp, dword ptr [ecx] */ ebp = LD32((uint32_t)(ecx));
  /* 5f1268 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f1269 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5f126a push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5f126b call dword ptr [ebp + 0x4c] */ { uint32_t t = LD32((uint32_t)(ebp + 0x4cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5f126eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 5f126e mov ebx, dword ptr [esp + 0x14] */ ebx = LD32((uint32_t)(esp + 0x14u));
L_5f1272:
  /* 5f1272 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 5f1276 inc edi */ { uint32_t a = edi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 5f1277 add ecx, 0xc */ { uint32_t a = ecx, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5f127a cmp edi, ebx */ { uint32_t a = edi, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f127c mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 5f1280 jb 0x5f1230 */ if (cf) { BARRIER; goto L_5f1230; }
  /* 5f1282 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
L_5f1283:
  /* 5f1283 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5f1284 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5f1285 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5f1286 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f1289 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x5f1210u); RC_RETCHK(esi, 0x5f1210u); RC_RETCHK(edi, 0x5f1210u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_5f1290(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12945);
  /* 5f1290 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f1293 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 5f1294 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5f1295 mov esi, ecx */ esi = ecx;
  /* 5f1297 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 5f129a mov ebp, dword ptr [eax + 0x78] */ ebp = LD32((uint32_t)(eax + 0x78u));
  /* 5f129d push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5f129e xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 5f12a0 cmp ebp, edi */ { uint32_t a = ebp, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f12a2 mov dword ptr [esp + 0x14], ebp */ ST32((uint32_t)(esp + 0x14u), ebp);
  /* 5f12a6 je 0x5f1325 */ if (zf) { goto L_5f1325; }
  /* 5f12a8 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 5f12aa push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5f12ab call dword ptr [edx + 0x10] */ { uint32_t t = LD32((uint32_t)(edx + 0x10u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5f12aeu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 5f12ae mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 5f12b0 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 5f12b1 mov ecx, esi */ ecx = esi;
  /* 5f12b3 call dword ptr [eax + 0x18] */ { uint32_t t = LD32((uint32_t)(eax + 0x18u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5f12b6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 5f12b6 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 5f12b9 mov ebx, dword ptr [ecx + 0x64] */ ebx = LD32((uint32_t)(ecx + 0x64u));
  /* 5f12bc cmp ebx, edi */ { uint32_t a = ebx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f12be mov dword ptr [esp + 0x14], ebx */ ST32((uint32_t)(esp + 0x14u), ebx);
  /* 5f12c2 jbe 0x5f1324 */ if ((cf|zf)) { goto L_5f1324; }
  /* 5f12c4 mov dword ptr [esp + 0x10], edi */ ST32((uint32_t)(esp + 0x10u), edi);
  /* 5f12c8 jmp 0x5f12d0 */ goto L_5f12d0;
L_5f12d0:
  /* 5f12d0 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 5f12d3 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5f12d4 call 0x731f20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21707)) { c->esp -= 4; ST32(c->esp, 0x5f12d9u); f_731f20(c); RC_CHECKRET(0x5f12d9u, 0x731f20u, 0x5f12d9u); } else rc_native(c, 0x731f20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 5f12d9 cmp eax, -1 */ { uint32_t a = eax, b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f12dc je 0x5f1314 */ if (zf) { goto L_5f1314; }
  /* 5f12de mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 5f12e0 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5f12e1 mov ecx, esi */ ecx = esi;
  /* 5f12e3 call dword ptr [edx + 4] */ { uint32_t t = LD32((uint32_t)(edx + 0x4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5f12e6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 5f12e6 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 5f12e9 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5f12ea mov ebx, eax */ ebx = eax;
  /* 5f12ec call 0x734750 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21849)) { c->esp -= 4; ST32(c->esp, 0x5f12f1u); f_734750(c); RC_CHECKRET(0x5f12f1u, 0x734750u, 0x5f12f1u); } else rc_native(c, 0x734750u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 5f12f1 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 5f12f4 mov edx, dword ptr [ecx + 0x70] */ edx = LD32((uint32_t)(ecx + 0x70u));
  /* 5f12f7 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 5f12fb add edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5f12fd mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 5f1300 mov edx, dword ptr [edx] */ edx = LD32((uint32_t)(edx));
  /* 5f1302 add eax, ebp */ { uint32_t a = eax, b = ebp, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5f1304 mov ebp, dword ptr [ecx] */ ebp = LD32((uint32_t)(ecx));
  /* 5f1306 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f1307 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5f1308 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5f1309 call dword ptr [ebp + 0x74] */ { uint32_t t = LD32((uint32_t)(ebp + 0x74u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5f130cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 5f130c mov ebx, dword ptr [esp + 0x14] */ ebx = LD32((uint32_t)(esp + 0x14u));
  /* 5f1310 mov ebp, dword ptr [esp + 0x18] */ ebp = LD32((uint32_t)(esp + 0x18u));
L_5f1314:
  /* 5f1314 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 5f1318 inc edi */ { uint32_t a = edi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 5f1319 add ecx, 0xc */ { uint32_t a = ecx, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5f131c cmp edi, ebx */ { uint32_t a = edi, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f131e mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 5f1322 jb 0x5f12d0 */ if (cf) { BARRIER; goto L_5f12d0; }
L_5f1324:
  /* 5f1324 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_5f1325:
  /* 5f1325 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5f1326 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5f1327 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5f1328 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f132b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebp, 0x5f1290u); RC_RETCHK(esi, 0x5f1290u); RC_RETCHK(edi, 0x5f1290u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_5f1330(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12946);
  /* 5f1330 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5f1331 mov esi, dword ptr [ecx + 4] */ esi = LD32((uint32_t)(ecx + 0x4u));
  /* 5f1334 mov edx, dword ptr [esi + 0x64] */ edx = LD32((uint32_t)(esi + 0x64u));
  /* 5f1337 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5f1339 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f133b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5f133c jbe 0x5f135d */ if ((cf|zf)) { goto L_5f135d; }
  /* 5f133e mov esi, dword ptr [esi + 0x70] */ esi = LD32((uint32_t)(esi + 0x70u));
  /* 5f1341 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
L_5f1345:
  /* 5f1345 cmp dword ptr [esi], edi */ { uint32_t A = (uint32_t)(esi); uint32_t a = LD32(A), b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f1347 je 0x5f1358 */ if (zf) { goto L_5f1358; }
  /* 5f1349 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5f134a add esi, 0xc */ { uint32_t a = esi, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 5f134d cmp eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f134f jb 0x5f1345 */ if (cf) { BARRIER; goto L_5f1345; }
  /* 5f1351 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5f1352 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5f1353 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5f1355 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x5f1330u); RC_RETCHK(edi, 0x5f1330u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_5f1358:
  /* 5f1358 cmp eax, -1 */ { uint32_t a = eax, b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f135b jne 0x5f1364 */ if (!zf) { goto L_5f1364; }
L_5f135d:
  /* 5f135d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5f135e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5f135f xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5f1361 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x5f1330u); RC_RETCHK(edi, 0x5f1330u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_5f1364:
  /* 5f1364 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 5f1366 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5f1367 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5f1368 mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 5f136c jmp dword ptr [edx + 4] */ { uint32_t t = LD32((uint32_t)(edx + 0x4u)); SYNC_OUT; rc_jmp(c, t, 0x5f136cu); return; }
}

void __attribute__((hot)) f_5f1370(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12947);
  /* 5f1370 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5f1371 mov esi, dword ptr [ecx + 4] */ esi = LD32((uint32_t)(ecx + 0x4u));
  /* 5f1374 mov edx, dword ptr [esi + 0x64] */ edx = LD32((uint32_t)(esi + 0x64u));
  /* 5f1377 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5f1379 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f137b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5f137c jbe 0x5f139d */ if ((cf|zf)) { goto L_5f139d; }
  /* 5f137e mov esi, dword ptr [esi + 0x70] */ esi = LD32((uint32_t)(esi + 0x70u));
  /* 5f1381 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
L_5f1385:
  /* 5f1385 cmp dword ptr [esi], edi */ { uint32_t A = (uint32_t)(esi); uint32_t a = LD32(A), b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f1387 je 0x5f1398 */ if (zf) { goto L_5f1398; }
  /* 5f1389 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5f138a add esi, 0xc */ { uint32_t a = esi, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 5f138d cmp eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f138f jb 0x5f1385 */ if (cf) { BARRIER; goto L_5f1385; }
  /* 5f1391 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5f1392 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5f1393 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5f1395 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x5f1370u); RC_RETCHK(edi, 0x5f1370u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_5f1398:
  /* 5f1398 cmp eax, -1 */ { uint32_t a = eax, b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f139b jne 0x5f13a4 */ if (!zf) { goto L_5f13a4; }
L_5f139d:
  /* 5f139d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5f139e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5f139f xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5f13a1 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x5f1370u); RC_RETCHK(edi, 0x5f1370u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_5f13a4:
  /* 5f13a4 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 5f13a6 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5f13a7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5f13a8 mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 5f13ac jmp dword ptr [edx] */ { uint32_t t = LD32((uint32_t)(edx)); SYNC_OUT; rc_jmp(c, t, 0x5f13acu); return; }
}

void __attribute__((hot)) f_5f13b0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12948);
  /* 5f13b0 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f13b3 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 5f13b4 mov ebp, ecx */ ebp = ecx;
  /* 5f13b6 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 5f13b9 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5f13ba xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 5f13bc cmp eax, esi */ { uint32_t a = eax, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f13be jne 0x5f13c6 */ if (!zf) { goto L_5f13c6; }
  /* 5f13c0 mov eax, dword ptr [ebp] */ eax = LD32((uint32_t)(ebp));
  /* 5f13c3 call dword ptr [eax + 0x20] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x20u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5f13c6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x5f13c3u); }
L_5f13c6:
  /* 5f13c6 fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 5f13cc fld dword ptr [esp + 0x1c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 5f13d0 fucompp  */ FCMP(s1, s0); ; ;
  /* 5f13d2 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5f13d4 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5f13d7 jp 0x5f13ed */ if (pf) { goto L_5f13ed; }
  /* 5f13d9 mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 5f13dd push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5f13de mov ecx, ebp */ ecx = ebp;
  /* 5f13e0 call 0x731e40 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21702)) { c->esp -= 4; ST32(c->esp, 0x5f13e5u); f_731e40(c); RC_CHECKRET(0x5f13e5u, 0x731e40u, 0x5f13e5u); } else rc_native(c, 0x731e40u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x5f13e0u); }
  /* 5f13e5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5f13e6 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5f13e7 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f13ea ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebp, 0x5f13b0u); RC_RETCHK(esi, 0x5f13b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_5f13ed:
  /* 5f13ed fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 5f13f3 fld dword ptr [esp + 0x1c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 5f13f7 fucompp  */ FCMP(s1, s0); ; ;
  /* 5f13f9 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5f13fb test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5f13fe jp 0x5f1414 */ if (pf) { goto L_5f1414; }
  /* 5f1400 mov edx, dword ptr [esp + 0x20] */ edx = LD32((uint32_t)(esp + 0x20u));
  /* 5f1404 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5f1405 mov ecx, ebp */ ecx = ebp;
  /* 5f1407 call 0x731e40 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21702)) { c->esp -= 4; ST32(c->esp, 0x5f140cu); f_731e40(c); RC_CHECKRET(0x5f140cu, 0x731e40u, 0x5f140cu); } else rc_native(c, 0x731e40u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x5f1407u); }
  /* 5f140c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5f140d pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5f140e add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f1411 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebp, 0x5f13b0u); RC_RETCHK(esi, 0x5f13b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_5f1414:
  /* 5f1414 mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
  /* 5f1418 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5f1419 mov ebx, dword ptr [eax + 4] */ ebx = LD32((uint32_t)(eax + 0x4u));
  /* 5f141c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5f141d mov edi, dword ptr [ebx + 0x64] */ edi = LD32((uint32_t)(ebx + 0x64u));
  /* 5f1420 cmp edi, esi */ { uint32_t a = edi, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f1422 mov dword ptr [esp + 0x14], ebx */ ST32((uint32_t)(esp + 0x14u), ebx);
  /* 5f1426 mov dword ptr [esp + 0x1c], edi */ ST32((uint32_t)(esp + 0x1cu), edi);
  /* 5f142a jbe 0x5f149b */ if ((cf|zf)) { goto L_5f149b; }
  /* 5f142c mov dword ptr [esp + 0x10], esi */ ST32((uint32_t)(esp + 0x10u), esi);
L_5f1430:
  /* 5f1430 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5f1431 mov ecx, ebx */ ecx = ebx;
  /* 5f1433 call 0x731f20 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21707)) { c->esp -= 4; ST32(c->esp, 0x5f1438u); f_731f20(c); RC_CHECKRET(0x5f1438u, 0x731f20u, 0x5f1438u); } else rc_native(c, 0x731f20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx); RC_CHECKFPU(fd0 + 0, 0x5f1433u); }
  /* 5f1438 cmp eax, -1 */ { uint32_t a = eax, b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f143b je 0x5f148b */ if (zf) { goto L_5f148b; }
  /* 5f143d mov edx, dword ptr [ebp] */ edx = LD32((uint32_t)(ebp));
  /* 5f1440 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5f1441 mov ecx, ebp */ ecx = ebp;
  /* 5f1443 call dword ptr [edx + 4] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5f1446u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x5f1443u); }
  /* 5f1446 mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 5f144a mov edi, eax */ edi = eax;
  /* 5f144c mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 5f144e push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5f144f call dword ptr [eax] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5f1451u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x5f144fu); }
  /* 5f1451 mov ecx, dword ptr [esp + 0x2c] */ ecx = LD32((uint32_t)(esp + 0x2cu));
  /* 5f1455 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 5f1457 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5f1458 mov ebx, eax */ ebx = eax;
  /* 5f145a call dword ptr [edx] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5f145cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x5f145au); }
  /* 5f145c mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 5f1460 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 5f1464 push dword ptr [esp + 0x18] */ { uint32_t v = LD32((uint32_t)(esp + 0x18u)); esp -= 4; ST32(esp, v); }
  /* 5f1468 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 5f146c mov ecx, dword ptr [eax + 0x70] */ ecx = LD32((uint32_t)(eax + 0x70u));
  /* 5f146f push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5f1470 mov ebx, dword ptr [esp + 0x2c] */ ebx = LD32((uint32_t)(esp + 0x2cu));
  /* 5f1474 add edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5f1476 mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 5f1479 mov edx, dword ptr [edx] */ edx = LD32((uint32_t)(edx));
  /* 5f147b mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 5f147d push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5f147e push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5f147f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5f1480 call dword ptr [eax + 0x38] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5f1483u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x5f1480u); }
  /* 5f1483 mov ebx, dword ptr [esp + 0x14] */ ebx = LD32((uint32_t)(esp + 0x14u));
  /* 5f1487 mov edi, dword ptr [esp + 0x1c] */ edi = LD32((uint32_t)(esp + 0x1cu));
L_5f148b:
  /* 5f148b mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 5f148f inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 5f1490 add ecx, 0xc */ { uint32_t a = ecx, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5f1493 cmp esi, edi */ { uint32_t a = esi, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f1495 mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 5f1499 jb 0x5f1430 */ if (cf) { BARRIER; goto L_5f1430; }
L_5f149b:
  /* 5f149b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5f149c pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5f149d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5f149e pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5f149f add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f14a2 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebp, 0x5f13b0u); RC_RETCHK(esi, 0x5f13b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5f14b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12949);
  /* 5f14b0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5f14b1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5f14b2 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5f14b3 mov edi, ecx */ edi = ecx;
  /* 5f14b5 mov ecx, dword ptr [edi + 0x64] */ ecx = LD32((uint32_t)(edi + 0x64u));
  /* 5f14b8 xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 5f14ba test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f14bc jbe 0x5f14de */ if ((cf|zf)) { goto L_5f14de; }
  /* 5f14be mov eax, dword ptr [edi + 0x70] */ eax = LD32((uint32_t)(edi + 0x70u));
  /* 5f14c1 mov ebx, dword ptr [esp + 0x10] */ ebx = LD32((uint32_t)(esp + 0x10u));
L_5f14c5:
  /* 5f14c5 cmp dword ptr [eax], ebx */ { uint32_t A = (uint32_t)(eax); uint32_t a = LD32(A), b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f14c7 je 0x5f14d9 */ if (zf) { goto L_5f14d9; }
  /* 5f14c9 inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 5f14ca add eax, 0xc */ { uint32_t a = eax, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5f14cd cmp esi, ecx */ { uint32_t a = esi, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f14cf jb 0x5f14c5 */ if (cf) { BARRIER; goto L_5f14c5; }
  /* 5f14d1 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5f14d2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5f14d3 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5f14d5 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5f14d6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x5f14b0u); RC_RETCHK(ebp, 0x5f14b0u); RC_RETCHK(esi, 0x5f14b0u); RC_RETCHK(edi, 0x5f14b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
L_5f14d9:
  /* 5f14d9 cmp esi, -1 */ { uint32_t a = esi, b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f14dc jne 0x5f14e6 */ if (!zf) { goto L_5f14e6; }
L_5f14de:
  /* 5f14de pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5f14df pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5f14e0 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5f14e2 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5f14e3 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x5f14b0u); RC_RETCHK(ebp, 0x5f14b0u); RC_RETCHK(esi, 0x5f14b0u); RC_RETCHK(edi, 0x5f14b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
L_5f14e6:
  /* 5f14e6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5f14e7 mov ecx, edi */ ecx = edi;
  /* 5f14e9 call 0x731fc0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21709)) { c->esp -= 4; ST32(c->esp, 0x5f14eeu); f_731fc0(c); RC_CHECKRET(0x5f14eeu, 0x731fc0u, 0x5f14eeu); } else rc_native(c, 0x731fc0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5f14ee mov edx, dword ptr [edi + 0x70] */ edx = LD32((uint32_t)(edi + 0x70u));
  /* 5f14f1 lea ecx, [esi + esi*2] */ ecx = (uint32_t)(esi + esi*2);
  /* 5f14f4 mov ecx, dword ptr [edx + ecx*4 + 4] */ ecx = LD32((uint32_t)(edx + ecx*4 + 0x4u));
  /* 5f14f8 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 5f14fa push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f14fb push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5f14fc call dword ptr [edx + 8] */ { uint32_t t = LD32((uint32_t)(edx + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5f14ffu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 5f14ff pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5f1500 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5f1501 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5f1502 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x5f14b0u); RC_RETCHK(ebp, 0x5f14b0u); RC_RETCHK(esi, 0x5f14b0u); RC_RETCHK(edi, 0x5f14b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_5f1510(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12950);
  /* 5f1510 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5f1511 mov esi, ecx */ esi = ecx;
  /* 5f1513 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5f1514 mov edi, dword ptr [esi + 0x80] */ edi = LD32((uint32_t)(esi + 0x80u));
  /* 5f151a test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f151c je 0x5f152e */ if (zf) { goto L_5f152e; }
  /* 5f151e mov ecx, edi */ ecx = edi;
  /* 5f1520 call 0x5ec3e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(12697)) { c->esp -= 4; ST32(c->esp, 0x5f1525u); f_5ec3e0(c); RC_CHECKRET(0x5f1525u, 0x5ec3e0u, 0x5f1525u); } else rc_native(c, 0x5ec3e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 5f1525 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5f1526 call 0x74a600 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx)); if (RC_ON(22423)) { c->esp -= 4; ST32(c->esp, 0x5f152bu); f_74a600(c); RC_CHECKRET(0x5f152bu, 0x74a600u, 0x5f152bu); } else rc_native(c, 0x74a600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 5f152b add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_5f152e:
  /* 5f152e mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 5f1530 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5f1531 mov ecx, esi */ ecx = esi;
  /* 5f1533 mov dword ptr [esi + 0x80], 0 */ ST32((uint32_t)(esi + 0x80u), 0x0u);
  /* 5f153d call dword ptr [eax + 0x44] */ { uint32_t t = LD32((uint32_t)(eax + 0x44u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5f1540u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 5f1540 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5f1541 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5f1542 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x5f1510u); RC_RETCHK(edi, 0x5f1510u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5f1550(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12951);
  /* 5f1550 mov eax, ecx */ eax = ecx;
  /* 5f1552 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5f1554 mov dword ptr [eax], 0x891a68 */ ST32((uint32_t)(eax), 0x891a68u);
  /* 5f155a mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 5f155d mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 5f1560 mov dword ptr [eax + 0xc], ecx */ ST32((uint32_t)(eax + 0xcu), ecx);
  /* 5f1563 mov dword ptr [eax + 0x10], ecx */ ST32((uint32_t)(eax + 0x10u), ecx);
  /* 5f1566 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x5f1550u); RC_RETCHK(ebx, 0x5f1550u); RC_RETCHK(ebp, 0x5f1550u); RC_RETCHK(esi, 0x5f1550u); RC_RETCHK(edi, 0x5f1550u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_5f1570(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12952);
  /* 5f1570 mov eax, dword ptr [0x96a55c] */ eax = LD32((uint32_t)(0x96a55cu));
  /* 5f1575 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f1577 jne 0x5f15b7 */ if (!zf) { goto L_5f15b7; }
  /* 5f1579 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5f157a push 0xc8 */ { uint32_t v = 0xc8u; esp -= 4; ST32(esp, v); }
  /* 5f157f call 0x82206b */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26256)) { c->esp -= 4; ST32(c->esp, 0x5f1584u); f_82206b(c); RC_CHECKRET(0x5f1584u, 0x82206bu, 0x5f1584u); } else rc_native(c, 0x82206bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 5f1584 mov edi, eax */ edi = eax;
  /* 5f1586 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5f1588 mov dword ptr [0x96a55c], edi */ ST32((uint32_t)(0x96a55cu), edi);
  /* 5f158e mov ecx, 0x32 */ ecx = 0x32u;
  /* 5f1593 rep stosd dword ptr es:[edi], eax */ while (ecx) { ST32(edi, eax); edi += 4; ecx--; }
  /* 5f1595 mov eax, dword ptr [0x96a558] */ eax = LD32((uint32_t)(0x96a558u));
  /* 5f159a mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 5f159e mov edx, dword ptr [0x96a55c] */ edx = LD32((uint32_t)(0x96a55cu));
  /* 5f15a4 mov dword ptr [edx + eax*4], ecx */ ST32((uint32_t)(edx + eax*4), ecx);
  /* 5f15a7 mov eax, dword ptr [0x96a558] */ eax = LD32((uint32_t)(0x96a558u));
  /* 5f15ac add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f15af inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5f15b0 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5f15b1 mov dword ptr [0x96a558], eax */ ST32((uint32_t)(0x96a558u), eax);
  /* 5f15b6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x5f1570u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_5f15b7:
  /* 5f15b7 mov ecx, dword ptr [0x96a558] */ ecx = LD32((uint32_t)(0x96a558u));
  /* 5f15bd mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 5f15c1 mov dword ptr [eax + ecx*4], edx */ ST32((uint32_t)(eax + ecx*4), edx);
  /* 5f15c4 inc dword ptr [0x96a558] */ { uint32_t A = (uint32_t)(0x96a558u); uint32_t a = LD32(A), r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 5f15ca ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x5f1570u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_5f15d0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12953);
  /* 5f15d0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5f15d1 mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 5f15d5 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f15d7 jbe 0x5f16af */ if ((cf|zf)) { goto L_5f16af; }
  /* 5f15dd mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 5f15e1 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 5f15e5 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 5f15e9 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5f15ea push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 5f15eb mov ebp, dword ptr [esp + 0x18] */ ebp = LD32((uint32_t)(esp + 0x18u));
  /* 5f15ef push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5f15f0 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5f15f1 xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 5f15f3 lea edi, [ecx + eax] */ edi = (uint32_t)(ecx + eax);
  /* 5f15f6 shl eax, 4 */ { uint32_t a = eax, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 5f15f9 lea esi, [eax + edx + 0xc] */ esi = (uint32_t)(eax + edx + 0xcu);
  /* 5f15fd lea ecx, [ecx] */ ecx = (uint32_t)(ecx);
L_5f1600:
  /* 5f1600 mov al, byte ptr [edi] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edi))) & 0xffu) << 0);
  /* 5f1602 mov edx, dword ptr [esp + 0x24] */ edx = LD32((uint32_t)(esp + 0x24u));
  /* 5f1606 mov cl, al */ ecx = (ecx & 0xffffff00u) | (((uint32_t)((eax & 0xffu)) & 0xffu) << 0);
  /* 5f1608 shr cl, 6 */ { uint32_t a = (ecx & 0xffu), n = 0x6u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ecx = (ecx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); } }
  /* 5f160b and al, 0x3f */ { uint32_t a = (eax & 0xffu), b = 0x3fu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 5f160d test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f160f jne 0x5f164a */ if (!zf) { goto L_5f164a; }
  /* 5f1611 mov al, byte ptr [esp + 0x34] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x34u))) & 0xffu) << 0);
  /* 5f1615 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5f1617 mov eax, dword ptr [0x93724c] */ eax = LD32((uint32_t)(0x93724cu));
  /* 5f161c jne 0x5f1623 */ if (!zf) { goto L_5f1623; }
  /* 5f161e mov eax, dword ptr [0x93723c] */ eax = LD32((uint32_t)(0x93723cu));
L_5f1623:
  /* 5f1623 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f1624 mov ecx, ebp */ ecx = ebp;
  /* 5f1626 call 0x5f9a90 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13049)) { c->esp -= 4; ST32(c->esp, 0x5f162bu); f_5f9a90(c); RC_CHECKRET(0x5f162bu, 0x5f9a90u, 0x5f162bu); } else rc_native(c, 0x5f9a90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x5f1626u); }
  /* 5f162b mov dword ptr [esp + 0x28], eax */ ST32((uint32_t)(esp + 0x28u), eax);
  /* 5f162f fild dword ptr [esp + 0x28] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x28u)));
  /* 5f1633 mov dword ptr [esi], 0 */ ST32((uint32_t)(esi), 0x0u);
  /* 5f1639 fld dword ptr [esp + 0x30] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x30u)));
  /* 5f163d fmul dword ptr [0x87e6f0] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x87e6f0u));
  /* 5f1643 fmulp st(1) */ s0 = s0 * s1; ;
  /* 5f1645 fstp dword ptr [esi - 0xc] */ STF32((uint32_t)(esi + 0xfffffff4u), s0); ;
  /* 5f1648 jmp 0x5f169a */ goto L_5f169a;
L_5f164a:
  /* 5f164a cmp edx, 1 */ { uint32_t a = edx, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f164d jne 0x5f1686 */ if (!zf) { goto L_5f1686; }
  /* 5f164f mov al, byte ptr [esp + 0x34] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x34u))) & 0xffu) << 0);
  /* 5f1653 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5f1655 je 0x5f1663 */ if (zf) { goto L_5f1663; }
  /* 5f1657 movzx eax, cl */ eax = ((ecx & 0xffu) & 0xffffffffu);
  /* 5f165a mov eax, dword ptr [eax*4 + 0x937240] */ eax = LD32((uint32_t)(eax*4 + 0x937240u));
  /* 5f1661 jmp 0x5f166d */ goto L_5f166d;
L_5f1663:
  /* 5f1663 movzx ecx, cl */ ecx = ((ecx & 0xffu) & 0xffffffffu);
  /* 5f1666 mov eax, dword ptr [ecx*4 + 0x937230] */ eax = LD32((uint32_t)(ecx*4 + 0x937230u));
L_5f166d:
  /* 5f166d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f166e mov ecx, ebp */ ecx = ebp;
  /* 5f1670 call 0x5f9a90 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13049)) { c->esp -= 4; ST32(c->esp, 0x5f1675u); f_5f9a90(c); RC_CHECKRET(0x5f1675u, 0x5f9a90u, 0x5f1675u); } else rc_native(c, 0x5f9a90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x5f1670u); }
  /* 5f1675 mov dword ptr [esp + 0x28], eax */ ST32((uint32_t)(esp + 0x28u), eax);
  /* 5f1679 fild dword ptr [esp + 0x28] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x28u)));
  /* 5f167d fmul dword ptr [esp + 0x30] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x30u));
  /* 5f1681 fstp dword ptr [esi - 8] */ STF32((uint32_t)(esi + 0xfffffff8u), s0); ;
  /* 5f1684 jmp 0x5f169a */ goto L_5f169a;
L_5f1686:
  /* 5f1686 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5f1688 je 0x5f1693 */ if (zf) { goto L_5f1693; }
  /* 5f168a mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 5f168c test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f168e je 0x5f16b1 */ if (zf) { goto L_5f16b1; }
  /* 5f1690 dec ecx */ { uint32_t a = ecx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5f1691 mov dword ptr [esi], ecx */ ST32((uint32_t)(esi), ecx);
L_5f1693:
  /* 5f1693 mov dword ptr [esi - 4], 0 */ ST32((uint32_t)(esi + 0xfffffffcu), 0x0u);
L_5f169a:
  /* 5f169a mov eax, dword ptr [esp + 0x2c] */ eax = LD32((uint32_t)(esp + 0x2cu));
  /* 5f169e inc edi */ { uint32_t a = edi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 5f169f add esi, 0x10 */ { uint32_t a = esi, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 5f16a2 inc ebx */ { uint32_t a = ebx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 5f16a3 cmp ebx, eax */ { uint32_t a = ebx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f16a5 jb 0x5f1600 */ if (cf) { BARRIER; goto L_5f1600; }
  /* 5f16ab pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5f16ac pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5f16ad pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5f16ae pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_5f16af:
  /* 5f16af pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 5f16b0 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_5f16b1:
  /* 5f16b1 movzx edx, al */ edx = ((eax & 0xffu) & 0xffffffffu);
  /* 5f16b4 lea eax, [esp + 0x10] */ eax = (uint32_t)(esp + 0x10u);
  /* 5f16b8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f16b9 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 5f16ba call dword ptr [edx*4 + 0x937250] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx*4 + 0x937250u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5f16c1u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x5f16bau); }
  /* 5f16c1 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f16c4 fild dword ptr [esp + 0x10] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x10u)));
  /* 5f16c8 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5f16c9 mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 5f16cb fmul dword ptr [esp + 0x30] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x30u));
  /* 5f16cf fstp dword ptr [esi - 4] */ STF32((uint32_t)(esi + 0xfffffffcu), s0); ;
  /* 5f16d2 jmp 0x5f169a */ BARRIER; goto L_5f169a;
}

void __attribute__((hot)) f_5f16e0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12954);
  /* 5f16e0 sub esp, 0x48 */ { uint32_t a = esp, b = 0x48u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f16e3 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5f16e4 mov ebx, dword ptr [esp + 0x64] */ ebx = LD32((uint32_t)(esp + 0x64u));
  /* 5f16e8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5f16e9 mov esi, dword ptr [esp + 0x64] */ esi = LD32((uint32_t)(esp + 0x64u));
  /* 5f16ed mov eax, dword ptr [esi + 0x30] */ eax = LD32((uint32_t)(esi + 0x30u));
  /* 5f16f0 mov ecx, dword ptr [esi + 0x34] */ ecx = LD32((uint32_t)(esi + 0x34u));
  /* 5f16f3 mov edx, dword ptr [esi + 0x38] */ edx = LD32((uint32_t)(esi + 0x38u));
  /* 5f16f6 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5f16f7 mov edi, dword ptr [esp + 0x60] */ edi = LD32((uint32_t)(esp + 0x60u));
  /* 5f16fb mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 5f16ff mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 5f1703 mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 5f1707 lea eax, [esp + 0x38] */ eax = (uint32_t)(esp + 0x38u);
  /* 5f170b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f170c lea ecx, [esp + 0x34] */ ecx = (uint32_t)(esp + 0x34u);
  /* 5f1710 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5f1711 lea edx, [esp + 0x3c] */ edx = (uint32_t)(esp + 0x3cu);
  /* 5f1715 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5f1716 lea eax, [esp + 0x38] */ eax = (uint32_t)(esp + 0x38u);
  /* 5f171a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f171b mov eax, dword ptr [ebx + 0xc] */ eax = LD32((uint32_t)(ebx + 0xcu));
  /* 5f171e lea ecx, [esp + 0x58] */ ecx = (uint32_t)(esp + 0x58u);
  /* 5f1722 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5f1723 mov ecx, dword ptr [ebx + 4] */ ecx = LD32((uint32_t)(ebx + 0x4u));
  /* 5f1726 lea edx, [esp + 0x50] */ edx = (uint32_t)(esp + 0x50u);
  /* 5f172a push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5f172b mov edx, dword ptr [ebx + 8] */ edx = LD32((uint32_t)(ebx + 0x8u));
  /* 5f172e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f172f mov eax, dword ptr [ebx] */ eax = LD32((uint32_t)(ebx));
  /* 5f1731 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5f1732 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5f1733 mov edx, dword ptr [esp + 0x88] */ edx = LD32((uint32_t)(esp + 0x88u));
  /* 5f173a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f173b lea ecx, [esp + 0x34] */ ecx = (uint32_t)(esp + 0x34u);
  /* 5f173f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5f1740 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5f1741 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5f1742 call 0x797070 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->esi = esi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(24306)) { c->esp -= 4; ST32(c->esp, 0x5f1747u); f_797070(c); RC_CHECKRET(0x5f1747u, 0x797070u, 0x5f1747u); } else rc_native(c, 0x797070u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi); RC_CHECKFPU(fd0 + 0, 0x5f1742u); }
  /* 5f1747 mov ecx, dword ptr [esp + 0x7c] */ ecx = LD32((uint32_t)(esp + 0x7cu));
  /* 5f174b add esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f174e mov eax, esp */ eax = esp;
  /* 5f1750 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 5f1752 mov edx, dword ptr [esp + 0x58] */ edx = LD32((uint32_t)(esp + 0x58u));
  /* 5f1756 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 5f1759 mov ecx, dword ptr [esp + 0x5c] */ ecx = LD32((uint32_t)(esp + 0x5cu));
  /* 5f175d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5f175e lea edx, [esp + 0x1c] */ edx = (uint32_t)(esp + 0x1cu);
  /* 5f1762 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5f1763 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5f1764 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 5f1767 call dword ptr [esp + 0x88] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(esp + 0x88u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5f176eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x5f1767u); }
  /* 5f176e fld dword ptr [esp + 0x8c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8cu)));
  /* 5f1775 fcos  */ s0 = rc_fcos(s0);
  /* 5f1777 mov esi, dword ptr [esp + 0x74] */ esi = LD32((uint32_t)(esp + 0x74u));
  /* 5f177b mov edi, dword ptr [esp + 0x70] */ edi = LD32((uint32_t)(esp + 0x70u));
  /* 5f177f add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f1782 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5f1783 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5f1784 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f1787 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 5f1789 mov dword ptr [esp + 0x2c], ecx */ ST32((uint32_t)(esp + 0x2cu), ecx);
  /* 5f178d mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 5f1790 mov dword ptr [esp + 0x30], edx */ ST32((uint32_t)(esp + 0x30u), edx);
  /* 5f1794 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 5f1797 lea ecx, [esp + 0x2c] */ ecx = (uint32_t)(esp + 0x2cu);
  /* 5f179b lea edx, [esp + 0x58] */ edx = (uint32_t)(esp + 0x58u);
  /* 5f179f mov dword ptr [esp + 0x34], eax */ ST32((uint32_t)(esp + 0x34u), eax);
  /* 5f17a3 lea eax, [esp + 0x4c] */ eax = (uint32_t)(esp + 0x4cu);
  /* 5f17a7 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s0); ;
  /* 5f17ab fld dword ptr [esp + 0x84] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x84u)));
  /* 5f17b2 fsin  */ s0 = rc_fsin(s0);
  /* 5f17b4 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
  /* 5f17b7 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5f17b8 mov ecx, dword ptr [esp + 0x4c] */ ecx = LD32((uint32_t)(esp + 0x4cu));
  /* 5f17bc push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5f17bd mov edx, dword ptr [esp + 0x48] */ edx = LD32((uint32_t)(esp + 0x48u));
  /* 5f17c1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f17c2 mov eax, dword ptr [esp + 0x50] */ eax = LD32((uint32_t)(esp + 0x50u));
  /* 5f17c6 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5f17c7 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5f17c8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f17c9 mov ecx, dword ptr [esp + 0x54] */ ecx = LD32((uint32_t)(esp + 0x54u));
  /* 5f17cd mov edx, dword ptr [ebx + 0x10] */ edx = LD32((uint32_t)(ebx + 0x10u));
  /* 5f17d0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5f17d1 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5f17d2 call 0x797210 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(24307)) { c->esp -= 4; ST32(c->esp, 0x5f17d7u); f_797210(c); RC_CHECKRET(0x5f17d7u, 0x797210u, 0x5f17d7u); } else rc_native(c, 0x797210u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x5f17d2u); }
  /* 5f17d7 fld dword ptr [edi] */ s0 = ((rc_ff)LDF32((uint32_t)(edi)));
  /* 5f17d9 fchs  */ s0 = -s0;
  /* 5f17db mov eax, edi */ eax = edi;
  /* 5f17dd fstp dword ptr [esp + 0x4c] */ STF32((uint32_t)(esp + 0x4cu), s0); ;
  /* 5f17e1 mov ecx, dword ptr [esp + 0x4c] */ ecx = LD32((uint32_t)(esp + 0x4cu));
  /* 5f17e5 fld dword ptr [edi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0x4u)));
  /* 5f17e8 add esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f17eb fchs  */ s0 = -s0;
  /* 5f17ed fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s0); ;
  /* 5f17f1 mov edx, dword ptr [esp + 0x20] */ edx = LD32((uint32_t)(esp + 0x20u));
  /* 5f17f5 fld dword ptr [edi + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0x8u)));
  /* 5f17f8 fchs  */ s0 = -s0;
  /* 5f17fa fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s0); ;
  /* 5f17fe fld dword ptr [edi + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0xcu)));
  /* 5f1801 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 5f1803 mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 5f1807 fchs  */ s0 = -s0;
  /* 5f1809 fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s0); ;
  /* 5f180d mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 5f1810 mov edx, dword ptr [esp + 0x28] */ edx = LD32((uint32_t)(esp + 0x28u));
  /* 5f1814 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 5f1817 mov dword ptr [eax + 0xc], edx */ ST32((uint32_t)(eax + 0xcu), edx);
  /* 5f181a fld dword ptr [edi + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0x20u)));
  /* 5f181d lea ecx, [edi + 0x10] */ ecx = (uint32_t)(edi + 0x10u);
  /* 5f1820 fchs  */ s0 = -s0;
  /* 5f1822 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 5f1826 mov eax, ecx */ eax = ecx;
  /* 5f1828 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 5f182a fld dword ptr [edi + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0x24u)));
  /* 5f182d mov dword ptr [esp + 0x1c], edx */ ST32((uint32_t)(esp + 0x1cu), edx);
  /* 5f1831 fchs  */ s0 = -s0;
  /* 5f1833 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 5f1836 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 5f183a fld dword ptr [edi + 0x28] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0x28u)));
  /* 5f183d mov dword ptr [esp + 0x20], edx */ ST32((uint32_t)(esp + 0x20u), edx);
  /* 5f1841 mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 5f1844 fchs  */ s0 = -s0;
  /* 5f1846 mov eax, dword ptr [eax + 0xc] */ eax = LD32((uint32_t)(eax + 0xcu));
  /* 5f1849 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 5f184d fld dword ptr [edi + 0x2c] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0x2cu)));
  /* 5f1850 mov dword ptr [esp + 0x28], eax */ ST32((uint32_t)(esp + 0x28u), eax);
  /* 5f1854 lea eax, [edi + 0x20] */ eax = (uint32_t)(edi + 0x20u);
  /* 5f1857 fchs  */ s0 = -s0;
  /* 5f1859 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 5f185d mov dword ptr [esp + 0x24], edx */ ST32((uint32_t)(esp + 0x24u), edx);
  /* 5f1861 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 5f1865 fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 5f1869 fchs  */ s0 = -s0;
  /* 5f186b mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 5f186d mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 5f1871 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 5f1875 fld dword ptr [esp + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 5f1879 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 5f187c mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 5f1880 fchs  */ s0 = -s0;
  /* 5f1882 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 5f1886 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 5f1889 fld dword ptr [esp + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 5f188d mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 5f1891 fchs  */ s0 = -s0;
  /* 5f1893 mov dword ptr [ecx + 0xc], edx */ ST32((uint32_t)(ecx + 0xcu), edx);
  /* 5f1896 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 5f189a fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 5f189e fld dword ptr [esp + 0x28] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 5f18a2 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 5f18a6 fchs  */ s0 = -s0;
  /* 5f18a8 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 5f18aa mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 5f18ae fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 5f18b2 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 5f18b5 mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 5f18b9 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 5f18bc mov dword ptr [eax + 0xc], edx */ ST32((uint32_t)(eax + 0xcu), edx);
  /* 5f18bf fld dword ptr [esi] */ s0 = ((rc_ff)LDF32((uint32_t)(esi)));
  /* 5f18c1 fchs  */ s0 = -s0;
  /* 5f18c3 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 5f18c7 fld dword ptr [esi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 5f18ca mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 5f18ce fchs  */ s0 = -s0;
  /* 5f18d0 mov eax, esi */ eax = esi;
  /* 5f18d2 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 5f18d6 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 5f18da fld dword ptr [esi + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x8u)));
  /* 5f18dd pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5f18de fchs  */ s0 = -s0;
  /* 5f18e0 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 5f18e4 fld dword ptr [esi + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0xcu)));
  /* 5f18e7 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 5f18e9 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 5f18ed fchs  */ s0 = -s0;
  /* 5f18ef fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 5f18f3 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 5f18f6 mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 5f18fa mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 5f18fd mov dword ptr [eax + 0xc], edx */ ST32((uint32_t)(eax + 0xcu), edx);
  /* 5f1900 fld dword ptr [esi + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x20u)));
  /* 5f1903 lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 5f1906 fchs  */ s0 = -s0;
  /* 5f1908 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 5f190c mov eax, ecx */ eax = ecx;
  /* 5f190e mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 5f1910 fld dword ptr [esi + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x24u)));
  /* 5f1913 mov dword ptr [esp + 0x18], edx */ ST32((uint32_t)(esp + 0x18u), edx);
  /* 5f1917 fchs  */ s0 = -s0;
  /* 5f1919 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 5f191c fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 5f1920 fld dword ptr [esi + 0x28] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x28u)));
  /* 5f1923 mov dword ptr [esp + 0x1c], edx */ ST32((uint32_t)(esp + 0x1cu), edx);
  /* 5f1927 mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 5f192a fchs  */ s0 = -s0;
  /* 5f192c mov eax, dword ptr [eax + 0xc] */ eax = LD32((uint32_t)(eax + 0xcu));
  /* 5f192f fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 5f1933 fld dword ptr [esi + 0x2c] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x2cu)));
  /* 5f1936 mov dword ptr [esp + 0x24], eax */ ST32((uint32_t)(esp + 0x24u), eax);
  /* 5f193a lea eax, [esi + 0x20] */ eax = (uint32_t)(esi + 0x20u);
  /* 5f193d fchs  */ s0 = -s0;
  /* 5f193f fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 5f1943 mov dword ptr [esp + 0x20], edx */ ST32((uint32_t)(esp + 0x20u), edx);
  /* 5f1947 fld dword ptr [esp + 0x18] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 5f194b mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 5f194f fchs  */ s0 = -s0;
  /* 5f1951 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 5f1953 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 5f1957 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 5f195b fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 5f195f mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 5f1962 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 5f1966 fchs  */ s0 = -s0;
  /* 5f1968 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 5f196c mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 5f196f fld dword ptr [esp + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 5f1973 mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 5f1977 fchs  */ s0 = -s0;
  /* 5f1979 mov dword ptr [ecx + 0xc], edx */ ST32((uint32_t)(ecx + 0xcu), edx);
  /* 5f197c mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 5f1980 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 5f1984 fld dword ptr [esp + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 5f1988 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 5f198c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 5f198e fchs  */ s0 = -s0;
  /* 5f1990 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 5f1994 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 5f1998 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 5f199b mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 5f199f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5f19a0 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 5f19a3 mov dword ptr [eax + 0xc], edx */ ST32((uint32_t)(eax + 0xcu), edx);
  /* 5f19a6 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5f19a7 add esp, 0x48 */ { uint32_t a = esp, b = 0x48u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f19aa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5f16e0u); RC_RETCHK(ebp, 0x5f16e0u); RC_RETCHK(esi, 0x5f16e0u); RC_RETCHK(edi, 0x5f16e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5f19b0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12955);
  /* 5f19b0 sub esp, 0xe0 */ { uint32_t a = esp, b = 0xe0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f19b6 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5f19b7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5f19b8 mov esi, dword ptr [esp + 0x100] */ esi = LD32((uint32_t)(esp + 0x100u));
  /* 5f19bf push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5f19c0 mov edi, dword ptr [esp + 0x100] */ edi = LD32((uint32_t)(esp + 0x100u));
  /* 5f19c7 mov eax, dword ptr [edi + 0x30] */ eax = LD32((uint32_t)(edi + 0x30u));
  /* 5f19ca mov ecx, dword ptr [edi + 0x34] */ ecx = LD32((uint32_t)(edi + 0x34u));
  /* 5f19cd mov edx, dword ptr [edi + 0x38] */ edx = LD32((uint32_t)(edi + 0x38u));
  /* 5f19d0 mov ebx, dword ptr [esp + 0xf0] */ ebx = LD32((uint32_t)(esp + 0xf0u));
  /* 5f19d7 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 5f19db mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 5f19df mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 5f19e3 lea eax, [esp + 0x40] */ eax = (uint32_t)(esp + 0x40u);
  /* 5f19e7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f19e8 lea ecx, [esp + 0x3c] */ ecx = (uint32_t)(esp + 0x3cu);
  /* 5f19ec push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5f19ed lea edx, [esp + 0x44] */ edx = (uint32_t)(esp + 0x44u);
  /* 5f19f1 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5f19f2 lea eax, [esp + 0x40] */ eax = (uint32_t)(esp + 0x40u);
  /* 5f19f6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f19f7 mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 5f19fa lea ecx, [esp + 0x60] */ ecx = (uint32_t)(esp + 0x60u);
  /* 5f19fe push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5f19ff mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 5f1a02 lea edx, [esp + 0x58] */ edx = (uint32_t)(esp + 0x58u);
  /* 5f1a06 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5f1a07 mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 5f1a0a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f1a0b mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 5f1a0d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5f1a0e push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5f1a0f mov edx, dword ptr [esp + 0x118] */ edx = LD32((uint32_t)(esp + 0x118u));
  /* 5f1a16 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f1a17 lea ecx, [esp + 0x34] */ ecx = (uint32_t)(esp + 0x34u);
  /* 5f1a1b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5f1a1c push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5f1a1d push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5f1a1e call 0x797070 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->esi = esi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(24306)) { c->esp -= 4; ST32(c->esp, 0x5f1a23u); f_797070(c); RC_CHECKRET(0x5f1a23u, 0x797070u, 0x5f1a23u); } else rc_native(c, 0x797070u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi); RC_CHECKFPU(fd0 + 0, 0x5f1a1eu); }
  /* 5f1a23 mov ecx, dword ptr [esp + 0x84] */ ecx = LD32((uint32_t)(esp + 0x84u));
  /* 5f1a2a add esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f1a2d mov eax, esp */ eax = esp;
  /* 5f1a2f mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 5f1a31 mov edx, dword ptr [esp + 0x60] */ edx = LD32((uint32_t)(esp + 0x60u));
  /* 5f1a35 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 5f1a38 mov ecx, dword ptr [esp + 0x64] */ ecx = LD32((uint32_t)(esp + 0x64u));
  /* 5f1a3c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5f1a3d lea edx, [esp + 0x6c] */ edx = (uint32_t)(esp + 0x6cu);
  /* 5f1a41 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5f1a42 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5f1a43 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 5f1a46 call dword ptr [esp + 0x120] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(esp + 0x120u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5f1a4du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x5f1a46u); }
  /* 5f1a4d mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 5f1a4f mov dword ptr [esp + 0x30], ecx */ ST32((uint32_t)(esp + 0x30u), ecx);
  /* 5f1a53 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 5f1a56 mov dword ptr [esp + 0x34], edx */ ST32((uint32_t)(esp + 0x34u), edx);
  /* 5f1a5a mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 5f1a5d lea ecx, [esp + 0x84] */ ecx = (uint32_t)(esp + 0x84u);
  /* 5f1a64 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5f1a65 lea edx, [esp + 0xc8] */ edx = (uint32_t)(esp + 0xc8u);
  /* 5f1a6c push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5f1a6d push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 5f1a72 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5f1a74 mov dword ptr [esp + 0x48], eax */ ST32((uint32_t)(esp + 0x48u), eax);
  /* 5f1a78 lea eax, [esp + 0x40] */ eax = (uint32_t)(esp + 0x40u);
  /* 5f1a7c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f1a7d mov eax, dword ptr [esp + 0x6c] */ eax = LD32((uint32_t)(esp + 0x6cu));
  /* 5f1a81 lea ecx, [esp + 0x7c] */ ecx = (uint32_t)(esp + 0x7cu);
  /* 5f1a85 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5f1a86 mov ecx, dword ptr [esp + 0x68] */ ecx = LD32((uint32_t)(esp + 0x68u));
  /* 5f1a8a lea edx, [esp + 0x74] */ edx = (uint32_t)(esp + 0x74u);
  /* 5f1a8e push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5f1a8f mov edx, dword ptr [esp + 0x70] */ edx = LD32((uint32_t)(esp + 0x70u));
  /* 5f1a93 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f1a94 mov eax, dword ptr [esp + 0x6c] */ eax = LD32((uint32_t)(esp + 0x6cu));
  /* 5f1a98 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5f1a99 mov ecx, dword ptr [esi + 0x10] */ ecx = LD32((uint32_t)(esi + 0x10u));
  /* 5f1a9c push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5f1a9d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f1a9e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5f1a9f call 0x797210 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(24307)) { c->esp -= 4; ST32(c->esp, 0x5f1aa4u); f_797210(c); RC_CHECKRET(0x5f1aa4u, 0x797210u, 0x5f1aa4u); } else rc_native(c, 0x797210u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x5f1a9fu); }
  /* 5f1aa4 add esp, 0x48 */ { uint32_t a = esp, b = 0x48u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f1aa7 fld dword ptr [esp + 0x6c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x6cu)));
  /* 5f1aab fchs  */ s0 = -s0;
  /* 5f1aad fstp dword ptr [esp + 0x5c] */ STF32((uint32_t)(esp + 0x5cu), s0); ;
  /* 5f1ab1 mov edx, dword ptr [esp + 0x5c] */ edx = LD32((uint32_t)(esp + 0x5cu));
  /* 5f1ab5 fld dword ptr [esp + 0x70] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x70u)));
  /* 5f1ab9 mov dword ptr [esp + 0x6c], edx */ ST32((uint32_t)(esp + 0x6cu), edx);
  /* 5f1abd fchs  */ s0 = -s0;
  /* 5f1abf fstp dword ptr [esp + 0x60] */ STF32((uint32_t)(esp + 0x60u), s0); ;
  /* 5f1ac3 mov eax, dword ptr [esp + 0x60] */ eax = LD32((uint32_t)(esp + 0x60u));
  /* 5f1ac7 fld dword ptr [esp + 0x74] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x74u)));
  /* 5f1acb mov dword ptr [esp + 0x70], eax */ ST32((uint32_t)(esp + 0x70u), eax);
  /* 5f1acf fchs  */ s0 = -s0;
  /* 5f1ad1 fstp dword ptr [esp + 0x64] */ STF32((uint32_t)(esp + 0x64u), s0); ;
  /* 5f1ad5 mov ecx, dword ptr [esp + 0x64] */ ecx = LD32((uint32_t)(esp + 0x64u));
  /* 5f1ad9 fld dword ptr [esp + 0x78] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x78u)));
  /* 5f1add mov dword ptr [esp + 0x74], ecx */ ST32((uint32_t)(esp + 0x74u), ecx);
  /* 5f1ae1 fchs  */ s0 = -s0;
  /* 5f1ae3 fstp dword ptr [esp + 0x68] */ STF32((uint32_t)(esp + 0x68u), s0); ;
  /* 5f1ae7 mov edx, dword ptr [esp + 0x68] */ edx = LD32((uint32_t)(esp + 0x68u));
  /* 5f1aeb fld dword ptr [esp + 0x34] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x34u)));
  /* 5f1aef mov dword ptr [esp + 0x78], edx */ ST32((uint32_t)(esp + 0x78u), edx);
  /* 5f1af3 fcomp dword ptr [esp + 0x38] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x38u))); ;
  /* 5f1af7 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5f1af9 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5f1afc jne 0x5f1b76 */ if (!zf) { goto L_5f1b76; }
  /* 5f1afe fld dword ptr [esi + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x10u)));
  /* 5f1b01 fld dword ptr [esp + 0x50] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x50u)));
  /* 5f1b05 fmul st(1) */ s1 = s1 * s0;
  /* 5f1b07 fld dword ptr [esp + 0x54] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x54u)));
  /* 5f1b0b fmul st(2) */ s2 = s2 * s0;
  /* 5f1b0d fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s2); ;
  /* 5f1b11 fld dword ptr [esp + 0x58] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x58u)));
  /* 5f1b15 fmul st(2) */ s2 = s2 * s0;
  /* 5f1b17 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s2); ;
  /* 5f1b1b fmul dword ptr [esp + 0x34] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x34u));
  /* 5f1b1f fstp st(1) */ s0 = s1; ;
  /* 5f1b21 fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 5f1b25 fmul dword ptr [esp + 0x34] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x34u));
  /* 5f1b29 fld dword ptr [esp + 0x14] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 5f1b2d fmul dword ptr [esp + 0x34] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp + 0x34u));
  /* 5f1b31 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s2); ;
  /* 5f1b35 fld dword ptr [esp + 0x44] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x44u)));
  /* 5f1b39 fadd st(2) */ s2 = s2 + s0;
  /* 5f1b3b fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s2); ;
  /* 5f1b3f mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 5f1b43 fld dword ptr [esp + 0x48] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x48u)));
  /* 5f1b47 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 5f1b4b fadd st(1) */ s2 = s2 + s1;
  /* 5f1b4d fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s2); ;
  /* 5f1b51 mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 5f1b55 mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 5f1b59 fstp st(0) */ s1 = s1; ;
  /* 5f1b5b fstp st(0) */ s0 = s0; ;
  /* 5f1b5d fld dword ptr [esp + 0x4c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4cu)));
  /* 5f1b61 fadd dword ptr [esp + 0x14] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 5f1b65 fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s0); ;
  /* 5f1b69 mov edx, dword ptr [esp + 0x20] */ edx = LD32((uint32_t)(esp + 0x20u));
  /* 5f1b6d mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 5f1b71 jmp 0x5f1bf6 */ goto L_5f1bf6;
L_5f1b76:
  /* 5f1b76 fld dword ptr [esi + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x14u)));
  /* 5f1b79 mov eax, dword ptr [edi + 0x34] */ eax = LD32((uint32_t)(edi + 0x34u));
  /* 5f1b7c fld dword ptr [esp + 0x50] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x50u)));
  /* 5f1b80 mov ecx, dword ptr [edi + 0x38] */ ecx = LD32((uint32_t)(edi + 0x38u));
  /* 5f1b83 fmul st(1) */ s1 = s1 * s0;
  /* 5f1b85 fld dword ptr [esp + 0x54] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x54u)));
  /* 5f1b89 fmul st(2) */ s2 = s2 * s0;
  /* 5f1b8b fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s2); ;
  /* 5f1b8f fld dword ptr [esp + 0x58] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x58u)));
  /* 5f1b93 fmul st(2) */ s2 = s2 * s0;
  /* 5f1b95 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s2); ;
  /* 5f1b99 fmul dword ptr [esp + 0x38] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x38u));
  /* 5f1b9d fstp st(1) */ s0 = s1; ;
  /* 5f1b9f fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 5f1ba3 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 5f1ba7 fmul dword ptr [esp + 0x38] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x38u));
  /* 5f1bab fld dword ptr [esp + 0x14] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 5f1baf mov dword ptr [esp + 0x14], ecx */ ST32((uint32_t)(esp + 0x14u), ecx);
  /* 5f1bb3 fmul dword ptr [esp + 0x38] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp + 0x38u));
  /* 5f1bb7 fstp dword ptr [esp + 0x2c] */ STF32((uint32_t)(esp + 0x2cu), s2); ;
  /* 5f1bbb fld dword ptr [edi + 0x30] */ s2 = ((rc_ff)LDF32((uint32_t)(edi + 0x30u)));
  /* 5f1bbe fsub st(2) */ s2 = s2 - s0;
  /* 5f1bc0 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s2); ;
  /* 5f1bc4 mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 5f1bc8 fld dword ptr [esp + 0x10] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 5f1bcc mov dword ptr [esp + 0xc], edx */ ST32((uint32_t)(esp + 0xcu), edx);
  /* 5f1bd0 fsub st(1) */ s2 = s2 - s1;
  /* 5f1bd2 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s2); ;
  /* 5f1bd6 mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 5f1bda mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 5f1bde fstp st(0) */ s1 = s1; ;
  /* 5f1be0 fstp st(0) */ s0 = s0; ;
  /* 5f1be2 fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 5f1be6 fsub dword ptr [esp + 0x2c] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x2cu));
  /* 5f1bea fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s0); ;
  /* 5f1bee mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 5f1bf2 mov dword ptr [esp + 0x14], ecx */ ST32((uint32_t)(esp + 0x14u), ecx);
  goto L_5f1bf6;
L_5f1bf6:
  /* 5f1bf6 fld dword ptr [esp + 0x9c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x9cu)));
  /* 5f1bfd mov ecx, dword ptr [esp + 0xfc] */ ecx = LD32((uint32_t)(esp + 0xfcu));
  /* 5f1c04 fsub dword ptr [esp + 0xc] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 5f1c08 mov edx, dword ptr [ecx + 0x38] */ edx = LD32((uint32_t)(ecx + 0x38u));
  /* 5f1c0b mov dword ptr [esp + 0x64], edx */ ST32((uint32_t)(esp + 0x64u), edx);
  /* 5f1c0f fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s0); ;
  /* 5f1c13 fld dword ptr [esp + 0xa0] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xa0u)));
  /* 5f1c1a fsub dword ptr [esp + 0x10] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 5f1c1e fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s0); ;
  /* 5f1c22 fld dword ptr [esp + 0xa4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xa4u)));
  /* 5f1c29 fsub dword ptr [esp + 0x14] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 5f1c2d fstp dword ptr [esp + 0x2c] */ STF32((uint32_t)(esp + 0x2cu), s0); ;
  /* 5f1c31 fld dword ptr [ecx + 0x30] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x30u)));
  /* 5f1c34 fld dword ptr [ecx + 0x34] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x34u)));
  /* 5f1c37 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 5f1c39 fsub dword ptr [esp + 0xc] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 5f1c3d fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s1); ;
  /* 5f1c41 fsub dword ptr [esp + 0x10] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 5f1c45 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s0); ;
  /* 5f1c49 fld dword ptr [esp + 0x64] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x64u)));
  /* 5f1c4d fsub dword ptr [esp + 0x14] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 5f1c51 fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s0); ;
  /* 5f1c55 fld dword ptr [esp + 0x2c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x2cu)));
  /* 5f1c59 fmul dword ptr [esp + 0x2c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x2cu));
  /* 5f1c5d fld dword ptr [esp + 0x28] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 5f1c61 fmul dword ptr [esp + 0x28] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x28u));
  /* 5f1c65 faddp st(1) */ s0 = s0 + s1; ;
  /* 5f1c67 fld dword ptr [esp + 0x24] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 5f1c6b fmul dword ptr [esp + 0x24] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x24u));
  /* 5f1c6f faddp st(1) */ s0 = s0 + s1; ;
  /* 5f1c71 fcomp dword ptr [0x89200c] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x89200cu))); ;
  /* 5f1c77 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5f1c79 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5f1c7c jnp 0x5f1cbb */ if (!pf) { goto L_5f1cbb; }
  /* 5f1c7e fld dword ptr [esp + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 5f1c82 fmul dword ptr [esp + 0x20] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 5f1c86 fld dword ptr [esp + 0x1c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 5f1c8a fmul dword ptr [esp + 0x1c] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 5f1c8e faddp st(1) */ s0 = s0 + s1; ;
  /* 5f1c90 fld dword ptr [esp + 0x18] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 5f1c94 fmul dword ptr [esp + 0x18] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 5f1c98 faddp st(1) */ s0 = s0 + s1; ;
  /* 5f1c9a fcomp dword ptr [0x89200c] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x89200cu))); ;
  /* 5f1ca0 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5f1ca2 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5f1ca5 jnp 0x5f1cbb */ if (!pf) { goto L_5f1cbb; }
  /* 5f1ca7 lea ecx, [esp + 0x24] */ ecx = (uint32_t)(esp + 0x24u);
  /* 5f1cab call 0x5ebc30 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(12677)) { c->esp -= 4; ST32(c->esp, 0x5f1cb0u); f_5ebc30(c); RC_CHECKRET(0x5f1cb0u, 0x5ebc30u, 0x5f1cb0u); } else rc_native(c, 0x5ebc30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x5f1cabu); }
  /* 5f1cb0 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 5f1cb4 call 0x5ebc30 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(12677)) { c->esp -= 4; ST32(c->esp, 0x5f1cb9u); f_5ebc30(c); RC_CHECKRET(0x5f1cb9u, 0x5ebc30u, 0x5f1cb9u); } else rc_native(c, 0x5ebc30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x5f1cb4u); }
  /* 5f1cb9 jmp 0x5f1d0f */ goto L_5f1d0f;
L_5f1cbb:
  /* 5f1cbb mov eax, dword ptr [esp + 0x6c] */ eax = LD32((uint32_t)(esp + 0x6cu));
  /* 5f1cbf mov edx, dword ptr [esp + 0x70] */ edx = LD32((uint32_t)(esp + 0x70u));
  /* 5f1cc3 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 5f1cc7 mov eax, dword ptr [esp + 0x74] */ eax = LD32((uint32_t)(esp + 0x74u));
  /* 5f1ccb mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 5f1ccf mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 5f1cd3 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 5f1cd7 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 5f1cdb mov dword ptr [esp + 0x24], edx */ ST32((uint32_t)(esp + 0x24u), edx);
  /* 5f1cdf mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 5f1ce3 mov dword ptr [esp + 0x28], eax */ ST32((uint32_t)(esp + 0x28u), eax);
  /* 5f1ce7 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 5f1ce9 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 5f1ced mov eax, dword ptr [ecx + 8] */ eax = LD32((uint32_t)(ecx + 0x8u));
  /* 5f1cf0 mov dword ptr [esp + 0x2c], edx */ ST32((uint32_t)(esp + 0x2cu), edx);
  /* 5f1cf4 mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 5f1cf7 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 5f1cfb mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 5f1cff mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 5f1d03 mov dword ptr [esp + 0x18], ecx */ ST32((uint32_t)(esp + 0x18u), ecx);
  /* 5f1d07 mov dword ptr [esp + 0x1c], edx */ ST32((uint32_t)(esp + 0x1cu), edx);
  /* 5f1d0b mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
  goto L_5f1d0f;
L_5f1d0f:
  /* 5f1d0f fld dword ptr [esp + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 5f1d13 fmul dword ptr [esp + 0x2c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x2cu));
  /* 5f1d17 fld dword ptr [esp + 0x1c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 5f1d1b fmul dword ptr [esp + 0x28] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x28u));
  /* 5f1d1f faddp st(1) */ s0 = s0 + s1; ;
  /* 5f1d21 fld dword ptr [esp + 0x18] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 5f1d25 fmul dword ptr [esp + 0x24] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x24u));
  /* 5f1d29 faddp st(1) */ s0 = s0 + s1; ;
  /* 5f1d2b fstp dword ptr [esp + 0x30] */ STF32((uint32_t)(esp + 0x30u), s0); ;
  /* 5f1d2f fld dword ptr [0x871934] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871934u)));
  /* 5f1d35 fcomp dword ptr [esp + 0x30] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x30u))); ;
  /* 5f1d39 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5f1d3b test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5f1d3e jne 0x5f1dba */ if (!zf) { goto L_5f1dba; }
  /* 5f1d40 fld dword ptr [0x871934] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871934u)));
L_5f1d46:
  /* 5f1d46 fstp dword ptr [esp + 0x30] */ STF32((uint32_t)(esp + 0x30u), s0); ;
L_5f1d4a:
  /* 5f1d4a fld dword ptr [esp + 0x30] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x30u)));
  /* 5f1d4e call 0x822320 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26282)) { c->esp -= 4; ST32(c->esp, 0x5f1d53u); f_822320(c); RC_CHECKRET(0x5f1d53u, 0x822320u, 0x5f1d53u); } else rc_native(c, 0x822320u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x5f1d4eu); s0 = ST(0); FPOP(); }
  /* 5f1d53 fld dword ptr [esp + 0x20] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 5f1d57 fmul dword ptr [esp + 0x28] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x28u));
  /* 5f1d5b fld dword ptr [esp + 0x1c] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 5f1d5f fmul dword ptr [esp + 0x2c] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp + 0x2cu));
  /* 5f1d63 fsubp st(1) */ s1 = s1 - s2; ;
  /* 5f1d65 fld dword ptr [esp + 0x2c] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x2cu)));
  /* 5f1d69 fmul dword ptr [esp + 0x18] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 5f1d6d fld dword ptr [esp + 0x20] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 5f1d71 fmul dword ptr [esp + 0x24] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(esp + 0x24u));
  /* 5f1d75 fsubp st(1) */ s2 = s2 - s3; ;
  /* 5f1d77 fld dword ptr [esp + 0x1c] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 5f1d7b fmul dword ptr [esp + 0x24] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(esp + 0x24u));
  /* 5f1d7f fld dword ptr [esp + 0x28] */ s4 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 5f1d83 fmul dword ptr [esp + 0x18] */ s4 = s4 * (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 5f1d87 fsubp st(1) */ s3 = s3 - s4; ;
  /* 5f1d89 fld dword ptr [esp + 0x58] */ s4 = ((rc_ff)LDF32((uint32_t)(esp + 0x58u)));
  /* 5f1d8d fmul st(1) */ s4 = s4 * s3;
  /* 5f1d8f fxch st(2) */ { f80 t = s4; s4 = s2; s2 = t; }
  /* 5f1d91 fmul dword ptr [esp + 0x54] */ s4 = s4 * (rc_ff)LDF32((uint32_t)(esp + 0x54u));
  /* 5f1d95 faddp st(2) */ s2 = s2 + s4; ;
  /* 5f1d97 fxch st(2) */ { f80 t = s3; s3 = s1; s1 = t; }
  /* 5f1d99 fmul dword ptr [esp + 0x50] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(esp + 0x50u));
  /* 5f1d9d faddp st(1) */ s2 = s2 + s3; ;
  /* 5f1d9f fcomp dword ptr [0x871780] */ FCMP(s2, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 5f1da5 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 5f1da7 fstp st(0) */ s1 = s1; ;
  /* 5f1da9 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5f1dac jp 0x5f1db0 */ if (pf) { goto L_5f1db0; }
  /* 5f1dae fchs  */ s0 = -s0;
L_5f1db0:
  /* 5f1db0 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5f1db1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5f1db2 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5f1db3 add esp, 0xe0 */ { uint32_t a = esp, b = 0xe0u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f1db9 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5f19b0u); RC_RETCHK(esi, 0x5f19b0u); RC_RETCHK(edi, 0x5f19b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_5f1dba:
  /* 5f1dba fld dword ptr [esp + 0x30] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x30u)));
  /* 5f1dbe fld dword ptr [0x86f840] */ s1 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 5f1dc4 fcomp dword ptr [esp + 0x30] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(esp + 0x30u))); ;
  /* 5f1dc8 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 5f1dca test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5f1dcd jp 0x5f1d46 */ if (pf) { BARRIER; goto L_5f1d46; }
  /* 5f1dd3 fstp st(0) */ s0 = s0; ;
  /* 5f1dd5 mov dword ptr [esp + 0x30], 0x3f800000 */ ST32((uint32_t)(esp + 0x30u), 0x3f800000u);
  /* 5f1ddd jmp 0x5f1d4a */ BARRIER; goto L_5f1d4a;
}

void __attribute__((hot)) f_5f1df0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12956);
  /* 5f1df0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5f1df1 fld dword ptr [esp + 0x18] */ FPUSH((f80)LDF32((uint32_t)(esp + 0x18u)));
  /* 5f1df5 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 5f1df6 mov ebp, ecx */ ebp = ecx;
  /* 5f1df8 fmul dword ptr [ebp + 0x38] */ ST(0) = ST(0) * (f80)LDF32((uint32_t)(ebp + 0x38u));
  /* 5f1dfb push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5f1dfc push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5f1dfd mov edi, dword ptr [esp + 0x14] */ edi = LD32((uint32_t)(esp + 0x14u));
  /* 5f1e01 fld st(0) */ FPUSH(ST(0));
  /* 5f1e03 fstp dword ptr [edi] */ STF32((uint32_t)(edi), ST(0)); FPOP();
  /* 5f1e05 mov al, byte ptr [ebp + 0x34] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ebp + 0x34u))) & 0xffu) << 0);
  /* 5f1e08 and al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 5f1e0a mov byte ptr [esp + 0x14], al */ ST8((uint32_t)(esp + 0x14u), (eax & 0xffu));
  /* 5f1e0e je 0x5f1e1a */ if (zf) { goto L_5f1e1a; }
  /* 5f1e10 mov eax, dword ptr [ebp + 0x60] */ eax = LD32((uint32_t)(ebp + 0x60u));
  /* 5f1e13 fild dword ptr [ebp + 0x60] */ FPUSH((f80)(int32_t)LD32((uint32_t)(ebp + 0x60u)));
  /* 5f1e16 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f1e18 jmp 0x5f1e28 */ goto L_5f1e28;
L_5f1e1a:
  /* 5f1e1a mov ecx, dword ptr [ebp + 0x60] */ ecx = LD32((uint32_t)(ebp + 0x60u));
  /* 5f1e1d dec ecx */ { uint32_t a = ecx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5f1e1e mov dword ptr [esp + 0xc], ecx */ ST32((uint32_t)(esp + 0xcu), ecx);
  /* 5f1e22 fild dword ptr [esp + 0xc] */ FPUSH((f80)(int32_t)LD32((uint32_t)(esp + 0xcu)));
  /* 5f1e26 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
L_5f1e28:
  /* 5f1e28 jge 0x5f1e30 */ if ((sf==of)) { goto L_5f1e30; }
  /* 5f1e2a fadd dword ptr [0x86f860] */ ST(0) = ST(0) + (f80)LDF32((uint32_t)(0x86f860u));
L_5f1e30:
  /* 5f1e30 fdiv dword ptr [ebp + 0x38] */ ST(0) = ST(0) / (f80)LDF32((uint32_t)(ebp + 0x38u));
  /* 5f1e33 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5f1e34 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f1e37 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), ST(0)); FPOP();
  /* 5f1e3b fmul dword ptr [esp + 0x18] */ ST(0) = ST(0) * (f80)LDF32((uint32_t)(esp + 0x18u));
  /* 5f1e3f fstp qword ptr [esp] */ STF64((uint32_t)(esp), ST(0)); FPOP();
  /* 5f1e42 call dword ptr [0x86f320] */ { uint32_t t = LD32((uint32_t)(0x86f320u)); SYNC_OUT; rc_call(c, t, 0x5f1e48u); SYNC_IN; }
  /* 5f1e48 call 0x822160 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x5f1e4du); f_822160(c); RC_CHECKRET(0x5f1e4du, 0x822160u, 0x5f1e4du); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5f1e4d fld dword ptr [esp + 0x18] */ FPUSH((f80)LDF32((uint32_t)(esp + 0x18u)));
  /* 5f1e51 mov esi, dword ptr [esp + 0x24] */ esi = LD32((uint32_t)(esp + 0x24u));
  /* 5f1e55 mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 5f1e57 fmul dword ptr [edi] */ ST(0) = ST(0) * (f80)LDF32((uint32_t)(edi));
  /* 5f1e59 fld st(0) */ FPUSH(ST(0));
  /* 5f1e5b call 0x822160 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x5f1e60u); f_822160(c); RC_CHECKRET(0x5f1e60u, 0x822160u, 0x5f1e60u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5f1e60 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f1e62 mov dword ptr [esp + 0x24], eax */ ST32((uint32_t)(esp + 0x24u), eax);
  /* 5f1e66 fild dword ptr [esp + 0x24] */ FPUSH((f80)(int32_t)LD32((uint32_t)(esp + 0x24u)));
  /* 5f1e6a jge 0x5f1e72 */ if ((sf==of)) { goto L_5f1e72; }
  /* 5f1e6c fadd dword ptr [0x86f860] */ ST(0) = ST(0) + (f80)LDF32((uint32_t)(0x86f860u));
L_5f1e72:
  /* 5f1e72 mov ebx, dword ptr [esp + 0x2c] */ ebx = LD32((uint32_t)(esp + 0x2cu));
  /* 5f1e76 fsubr st(1) */ ST(0) = ST(1) - ST(0);
  /* 5f1e78 fstp dword ptr [ebx] */ STF32((uint32_t)(ebx), ST(0)); FPOP();
  /* 5f1e7a fstp st(0) */ ST(0) = ST(0); FPOP();
  /* 5f1e7c fld dword ptr [esp + 0x18] */ FPUSH((f80)LDF32((uint32_t)(esp + 0x18u)));
  /* 5f1e80 fmul dword ptr [edi] */ ST(0) = ST(0) * (f80)LDF32((uint32_t)(edi));
  /* 5f1e82 fstp qword ptr [esp] */ STF64((uint32_t)(esp), ST(0)); FPOP();
  /* 5f1e85 call dword ptr [0x86f320] */ { uint32_t t = LD32((uint32_t)(0x86f320u)); SYNC_OUT; rc_call(c, t, 0x5f1e8bu); SYNC_IN; }
  /* 5f1e8b add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f1e8e call 0x822160 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x5f1e93u); f_822160(c); RC_CHECKRET(0x5f1e93u, 0x822160u, 0x5f1e93u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5f1e93 fld dword ptr [esp + 0x10] */ FPUSH((f80)LDF32((uint32_t)(esp + 0x10u)));
  /* 5f1e97 fmul dword ptr [edi] */ ST(0) = ST(0) * (f80)LDF32((uint32_t)(edi));
  /* 5f1e99 mov dword ptr [esp + 0x1c], eax */ ST32((uint32_t)(esp + 0x1cu), eax);
  /* 5f1e9d call 0x822160 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x5f1ea2u); f_822160(c); RC_CHECKRET(0x5f1ea2u, 0x822160u, 0x5f1ea2u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5f1ea2 mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 5f1ea6 cmp ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f1ea8 jne 0x5f1eb2 */ if (!zf) { goto L_5f1eb2; }
  /* 5f1eaa inc dword ptr [esi] */ { uint32_t A = (uint32_t)(esi); uint32_t a = LD32(A), r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 5f1eac mov dword ptr [ebx], 0 */ ST32((uint32_t)(ebx), 0x0u);
L_5f1eb2:
  /* 5f1eb2 fld dword ptr [esp + 0x28] */ FPUSH((f80)LDF32((uint32_t)(esp + 0x28u)));
  /* 5f1eb6 fcomp dword ptr [0x86f840] */ FCMP(ST(0), (f80)LDF32((uint32_t)(0x86f840u))); FPOP();
  /* 5f1ebc fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSW()) & 0xffffu) << 0);
  /* 5f1ebe mov al, byte ptr [esp + 0x18] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x18u))) & 0xffu) << 0);
  /* 5f1ec2 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5f1ec5 jne 0x5f1ef4 */ if (!zf) { goto L_5f1ef4; }
  /* 5f1ec7 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5f1ec9 jne 0x5f1ef8 */ if (!zf) { goto L_5f1ef8; }
  /* 5f1ecb mov dword ptr [ebx], 0x3f800000 */ ST32((uint32_t)(ebx), 0x3f800000u);
L_5f1ed1:
  /* 5f1ed1 mov eax, dword ptr [ebp + 0x60] */ eax = LD32((uint32_t)(ebp + 0x60u));
  /* 5f1ed4 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 5f1ed6 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5f1ed7 cmp ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f1ed9 jae 0x5f1edd */ if (!cf) { goto L_5f1edd; }
  /* 5f1edb mov eax, ecx */ eax = ecx;
L_5f1edd:
  /* 5f1edd mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
L_5f1edf:
  /* 5f1edf mov esi, dword ptr [esi] */ esi = LD32((uint32_t)(esi));
  /* 5f1ee1 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f1ee3 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5f1ee4 jbe 0x5f1f03 */ if ((cf|zf)) { goto L_5f1f03; }
  /* 5f1ee6 mov edx, dword ptr [esp + 0x1c] */ edx = LD32((uint32_t)(esp + 0x1cu));
  /* 5f1eea dec esi */ { uint32_t a = esi, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 5f1eeb pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5f1eec mov dword ptr [edx], esi */ ST32((uint32_t)(edx), esi);
  /* 5f1eee pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5f1eef pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5f1ef0 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 5f1ef1 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(ebp, 0x5f1df0u); RC_RETCHK(esi, 0x5f1df0u); RC_RETCHK(edi, 0x5f1df0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_5f1ef4:
  /* 5f1ef4 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5f1ef6 je 0x5f1ed1 */ if (zf) { BARRIER; goto L_5f1ed1; }
L_5f1ef8:
  /* 5f1ef8 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 5f1efa xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5f1efc div dword ptr [ebp + 0x60] */ { uint64_t n = ((uint64_t)edx << 32) | eax; uint32_t d = LD32((uint32_t)(ebp + 0x60u)); eax = (uint32_t)(n / d); edx = (uint32_t)(n % d); }
  /* 5f1eff mov dword ptr [esi], edx */ ST32((uint32_t)(esi), edx);
  /* 5f1f01 jmp 0x5f1edf */ BARRIER; goto L_5f1edf;
L_5f1f03:
  /* 5f1f03 mov al, byte ptr [esp + 0x14] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x14u))) & 0xffu) << 0);
  /* 5f1f07 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5f1f09 je 0x5f1f1c */ if (zf) { goto L_5f1f1c; }
  /* 5f1f0b mov eax, dword ptr [ebp + 0x60] */ eax = LD32((uint32_t)(ebp + 0x60u));
  /* 5f1f0e mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 5f1f12 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5f1f13 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5f1f14 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5f1f15 mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 5f1f17 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5f1f18 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 5f1f19 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(ebp, 0x5f1df0u); RC_RETCHK(esi, 0x5f1df0u); RC_RETCHK(edi, 0x5f1df0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_5f1f1c:
  /* 5f1f1c mov edx, dword ptr [esp + 0x1c] */ edx = LD32((uint32_t)(esp + 0x1cu));
  /* 5f1f20 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5f1f21 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5f1f22 mov dword ptr [edx], 0 */ ST32((uint32_t)(edx), 0x0u);
  /* 5f1f28 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5f1f29 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 5f1f2a ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(ebp, 0x5f1df0u); RC_RETCHK(esi, 0x5f1df0u); RC_RETCHK(edi, 0x5f1df0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5f1f30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12957);
  /* 5f1f30 mov eax, ecx */ eax = ecx;
  /* 5f1f32 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 5f1f36 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5f1f37 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5f1f38 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 5f1f3a lea esi, [ecx + 0x60] */ esi = (uint32_t)(ecx + 0x60u);
  /* 5f1f3d mov ecx, 0x30 */ ecx = 0x30u;
  /* 5f1f42 mov edi, eax */ edi = eax;
  /* 5f1f44 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 5f1f46 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5f1f47 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5f1f48 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x5f1f30u); RC_RETCHK(ebx, 0x5f1f30u); RC_RETCHK(ebp, 0x5f1f30u); RC_RETCHK(esi, 0x5f1f30u); RC_RETCHK(edi, 0x5f1f30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_5f1f50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12958);
  /* 5f1f50 mov eax, ecx */ eax = ecx;
  /* 5f1f52 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 5f1f56 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5f1f57 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5f1f58 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 5f1f5a lea esi, [ecx + 0x60] */ esi = (uint32_t)(ecx + 0x60u);
  /* 5f1f5d mov ecx, 0xc */ ecx = 0xcu;
  /* 5f1f62 mov edi, eax */ edi = eax;
  /* 5f1f64 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 5f1f66 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5f1f67 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5f1f68 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x5f1f50u); RC_RETCHK(ebx, 0x5f1f50u); RC_RETCHK(ebp, 0x5f1f50u); RC_RETCHK(esi, 0x5f1f50u); RC_RETCHK(edi, 0x5f1f50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_5f1f70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12959);
  /* 5f1f70 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5f1f71 fld dword ptr [esp + 0x18] */ FPUSH((f80)LDF32((uint32_t)(esp + 0x18u)));
  /* 5f1f75 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 5f1f76 mov ebp, ecx */ ebp = ecx;
  /* 5f1f78 fmul dword ptr [ebp + 0x38] */ ST(0) = ST(0) * (f80)LDF32((uint32_t)(ebp + 0x38u));
  /* 5f1f7b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5f1f7c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5f1f7d mov edi, dword ptr [esp + 0x14] */ edi = LD32((uint32_t)(esp + 0x14u));
  /* 5f1f81 fld st(0) */ FPUSH(ST(0));
  /* 5f1f83 fstp dword ptr [edi] */ STF32((uint32_t)(edi), ST(0)); FPOP();
  /* 5f1f85 mov al, byte ptr [ebp + 0x34] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ebp + 0x34u))) & 0xffu) << 0);
  /* 5f1f88 and al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 5f1f8a mov byte ptr [esp + 0x14], al */ ST8((uint32_t)(esp + 0x14u), (eax & 0xffu));
  /* 5f1f8e je 0x5f1f9e */ if (zf) { goto L_5f1f9e; }
  /* 5f1f90 movzx eax, word ptr [ebp + 0x42] */ eax = (LD16((uint32_t)(ebp + 0x42u)) & 0xffffffffu);
  /* 5f1f94 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 5f1f98 fild dword ptr [esp + 0xc] */ FPUSH((f80)(int32_t)LD32((uint32_t)(esp + 0xcu)));
  /* 5f1f9c jmp 0x5f1fb5 */ goto L_5f1fb5;
L_5f1f9e:
  /* 5f1f9e movzx ecx, word ptr [ebp + 0x42] */ ecx = (LD16((uint32_t)(ebp + 0x42u)) & 0xffffffffu);
  /* 5f1fa2 dec ecx */ { uint32_t a = ecx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5f1fa3 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f1fa5 mov dword ptr [esp + 0xc], ecx */ ST32((uint32_t)(esp + 0xcu), ecx);
  /* 5f1fa9 fild dword ptr [esp + 0xc] */ FPUSH((f80)(int32_t)LD32((uint32_t)(esp + 0xcu)));
  /* 5f1fad jge 0x5f1fb5 */ if ((sf==of)) { goto L_5f1fb5; }
  /* 5f1faf fadd dword ptr [0x86f860] */ ST(0) = ST(0) + (f80)LDF32((uint32_t)(0x86f860u));
  goto L_5f1fb5;
L_5f1fb5:
  /* 5f1fb5 fdiv dword ptr [ebp + 0x38] */ ST(0) = ST(0) / (f80)LDF32((uint32_t)(ebp + 0x38u));
  /* 5f1fb8 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5f1fb9 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f1fbc fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), ST(0)); FPOP();
  /* 5f1fc0 fmul dword ptr [esp + 0x18] */ ST(0) = ST(0) * (f80)LDF32((uint32_t)(esp + 0x18u));
  /* 5f1fc4 fstp qword ptr [esp] */ STF64((uint32_t)(esp), ST(0)); FPOP();
  /* 5f1fc7 call dword ptr [0x86f320] */ { uint32_t t = LD32((uint32_t)(0x86f320u)); SYNC_OUT; rc_call(c, t, 0x5f1fcdu); SYNC_IN; }
  /* 5f1fcd call 0x822160 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x5f1fd2u); f_822160(c); RC_CHECKRET(0x5f1fd2u, 0x822160u, 0x5f1fd2u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5f1fd2 fld dword ptr [esp + 0x18] */ FPUSH((f80)LDF32((uint32_t)(esp + 0x18u)));
  /* 5f1fd6 mov esi, dword ptr [esp + 0x24] */ esi = LD32((uint32_t)(esp + 0x24u));
  /* 5f1fda mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 5f1fdc fmul dword ptr [edi] */ ST(0) = ST(0) * (f80)LDF32((uint32_t)(edi));
  /* 5f1fde fld st(0) */ FPUSH(ST(0));
  /* 5f1fe0 call 0x822160 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x5f1fe5u); f_822160(c); RC_CHECKRET(0x5f1fe5u, 0x822160u, 0x5f1fe5u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5f1fe5 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f1fe7 mov dword ptr [esp + 0x24], eax */ ST32((uint32_t)(esp + 0x24u), eax);
  /* 5f1feb fild dword ptr [esp + 0x24] */ FPUSH((f80)(int32_t)LD32((uint32_t)(esp + 0x24u)));
  /* 5f1fef jge 0x5f1ff7 */ if ((sf==of)) { goto L_5f1ff7; }
  /* 5f1ff1 fadd dword ptr [0x86f860] */ ST(0) = ST(0) + (f80)LDF32((uint32_t)(0x86f860u));
L_5f1ff7:
  /* 5f1ff7 mov ebx, dword ptr [esp + 0x2c] */ ebx = LD32((uint32_t)(esp + 0x2cu));
  /* 5f1ffb fsubr st(1) */ ST(0) = ST(1) - ST(0);
  /* 5f1ffd fstp dword ptr [ebx] */ STF32((uint32_t)(ebx), ST(0)); FPOP();
  /* 5f1fff fstp st(0) */ ST(0) = ST(0); FPOP();
  /* 5f2001 fld dword ptr [esp + 0x18] */ FPUSH((f80)LDF32((uint32_t)(esp + 0x18u)));
  /* 5f2005 fmul dword ptr [edi] */ ST(0) = ST(0) * (f80)LDF32((uint32_t)(edi));
  /* 5f2007 fstp qword ptr [esp] */ STF64((uint32_t)(esp), ST(0)); FPOP();
  /* 5f200a call dword ptr [0x86f320] */ { uint32_t t = LD32((uint32_t)(0x86f320u)); SYNC_OUT; rc_call(c, t, 0x5f2010u); SYNC_IN; }
  /* 5f2010 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f2013 call 0x822160 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x5f2018u); f_822160(c); RC_CHECKRET(0x5f2018u, 0x822160u, 0x5f2018u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5f2018 fld dword ptr [esp + 0x10] */ FPUSH((f80)LDF32((uint32_t)(esp + 0x10u)));
  /* 5f201c fmul dword ptr [edi] */ ST(0) = ST(0) * (f80)LDF32((uint32_t)(edi));
  /* 5f201e mov dword ptr [esp + 0x1c], eax */ ST32((uint32_t)(esp + 0x1cu), eax);
  /* 5f2022 call 0x822160 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x5f2027u); f_822160(c); RC_CHECKRET(0x5f2027u, 0x822160u, 0x5f2027u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5f2027 mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 5f202b cmp ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f202d jne 0x5f2037 */ if (!zf) { goto L_5f2037; }
  /* 5f202f inc dword ptr [esi] */ { uint32_t A = (uint32_t)(esi); uint32_t a = LD32(A), r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 5f2031 mov dword ptr [ebx], 0 */ ST32((uint32_t)(ebx), 0x0u);
L_5f2037:
  /* 5f2037 fld dword ptr [esp + 0x28] */ FPUSH((f80)LDF32((uint32_t)(esp + 0x28u)));
  /* 5f203b fcomp dword ptr [0x86f840] */ FCMP(ST(0), (f80)LDF32((uint32_t)(0x86f840u))); FPOP();
  /* 5f2041 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSW()) & 0xffffu) << 0);
  /* 5f2043 mov al, byte ptr [esp + 0x18] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x18u))) & 0xffu) << 0);
  /* 5f2047 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5f204a jne 0x5f207a */ if (!zf) { goto L_5f207a; }
  /* 5f204c test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5f204e jne 0x5f207e */ if (!zf) { goto L_5f207e; }
  /* 5f2050 mov dword ptr [ebx], 0x3f800000 */ ST32((uint32_t)(ebx), 0x3f800000u);
L_5f2056:
  /* 5f2056 movzx eax, word ptr [ebp + 0x42] */ eax = (LD16((uint32_t)(ebp + 0x42u)) & 0xffffffffu);
  /* 5f205a mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 5f205c dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5f205d cmp ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f205f jae 0x5f2063 */ if (!cf) { goto L_5f2063; }
  /* 5f2061 mov eax, ecx */ eax = ecx;
L_5f2063:
  /* 5f2063 mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
L_5f2065:
  /* 5f2065 mov esi, dword ptr [esi] */ esi = LD32((uint32_t)(esi));
  /* 5f2067 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f2069 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5f206a jbe 0x5f208c */ if ((cf|zf)) { goto L_5f208c; }
  /* 5f206c mov edx, dword ptr [esp + 0x1c] */ edx = LD32((uint32_t)(esp + 0x1cu));
  /* 5f2070 dec esi */ { uint32_t a = esi, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 5f2071 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5f2072 mov dword ptr [edx], esi */ ST32((uint32_t)(edx), esi);
  /* 5f2074 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5f2075 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5f2076 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 5f2077 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(ebp, 0x5f1f70u); RC_RETCHK(esi, 0x5f1f70u); RC_RETCHK(edi, 0x5f1f70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_5f207a:
  /* 5f207a test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5f207c je 0x5f2056 */ if (zf) { BARRIER; goto L_5f2056; }
  goto L_5f207e;
L_5f207e:
  /* 5f207e movzx ecx, word ptr [ebp + 0x42] */ ecx = (LD16((uint32_t)(ebp + 0x42u)) & 0xffffffffu);
  /* 5f2082 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 5f2084 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5f2086 div ecx */ { uint64_t n = ((uint64_t)edx << 32) | eax; uint32_t d = ecx; eax = (uint32_t)(n / d); edx = (uint32_t)(n % d); }
  /* 5f2088 mov dword ptr [esi], edx */ ST32((uint32_t)(esi), edx);
  /* 5f208a jmp 0x5f2065 */ BARRIER; goto L_5f2065;
L_5f208c:
  /* 5f208c mov al, byte ptr [esp + 0x14] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x14u))) & 0xffu) << 0);
  /* 5f2090 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5f2092 je 0x5f20a6 */ if (zf) { goto L_5f20a6; }
  /* 5f2094 movzx eax, word ptr [ebp + 0x42] */ eax = (LD16((uint32_t)(ebp + 0x42u)) & 0xffffffffu);
  /* 5f2098 mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 5f209c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5f209d dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5f209e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5f209f mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 5f20a1 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5f20a2 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 5f20a3 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(ebp, 0x5f1f70u); RC_RETCHK(esi, 0x5f1f70u); RC_RETCHK(edi, 0x5f1f70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_5f20a6:
  /* 5f20a6 mov edx, dword ptr [esp + 0x1c] */ edx = LD32((uint32_t)(esp + 0x1cu));
  /* 5f20aa pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5f20ab pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5f20ac mov dword ptr [edx], 0 */ ST32((uint32_t)(edx), 0x0u);
  /* 5f20b2 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5f20b3 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 5f20b4 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(ebp, 0x5f1f70u); RC_RETCHK(esi, 0x5f1f70u); RC_RETCHK(edi, 0x5f1f70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5f20c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12960);
  /* 5f20c0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 5f20c2 push 0x834ab4 */ { uint32_t v = 0x834ab4u; esp -= 4; ST32(esp, v); }
  /* 5f20c7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 5f20cd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f20ce mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 5f20d5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5f20d6 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 5f20da push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5f20db mov ebx, dword ptr [esp + 0x18] */ ebx = LD32((uint32_t)(esp + 0x18u));
  /* 5f20df push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 5f20e0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5f20e1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5f20e2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f20e3 mov ebp, ecx */ ebp = ecx;
  /* 5f20e5 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5f20e6 mov dword ptr [esp + 0x18], ebp */ ST32((uint32_t)(esp + 0x18u), ebp);
  /* 5f20ea call 0x5f9b70 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13051)) { c->esp -= 4; ST32(c->esp, 0x5f20efu); f_5f9b70(c); RC_CHECKRET(0x5f20efu, 0x5f9b70u, 0x5f20efu); } else rc_native(c, 0x5f9b70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 5f20ef mov eax, dword ptr [ebp + 0x10] */ eax = LD32((uint32_t)(ebp + 0x10u));
  /* 5f20f2 mov dword ptr [ebp], 0x8920b0 */ ST32((uint32_t)(ebp), 0x8920b0u);
  /* 5f20f9 mov cl, byte ptr [eax + 0x40] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x40u))) & 0xffu) << 0);
  /* 5f20fc xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 5f20fe test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5f2101 mov dword ptr [esp + 0x1c], 0 */ ST32((uint32_t)(esp + 0x1cu), 0x0u);
  /* 5f2109 je 0x5f2110 */ if (zf) { goto L_5f2110; }
  /* 5f210b mov edi, 6 */ edi = 0x6u;
L_5f2110:
  /* 5f2110 mov cl, byte ptr [eax + 0x40] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x40u))) & 0xffu) << 0);
  /* 5f2113 shr cl, 1 */ { uint32_t a = (ecx & 0xffu), n = 0x1u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ecx = (ecx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); } }
  /* 5f2115 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5f2118 je 0x5f211b */ if (zf) { goto L_5f211b; }
  /* 5f211a inc edi */ { uint32_t a = edi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
L_5f211b:
  /* 5f211b mov dl, byte ptr [eax + 0x40] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x40u))) & 0xffu) << 0);
  /* 5f211e shr dl, 2 */ { uint32_t a = (edx & 0xffu), n = 0x2u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); edx = (edx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); } }
  /* 5f2121 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5f2124 je 0x5f2127 */ if (zf) { goto L_5f2127; }
  /* 5f2126 inc edi */ { uint32_t a = edi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
L_5f2127:
  /* 5f2127 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5f2129 push 8 */ { uint32_t v = 0x8u; esp -= 4; ST32(esp, v); }
  /* 5f212b push 0x74 */ { uint32_t v = 0x74u; esp -= 4; ST32(esp, v); }
  /* 5f212d call 0x74a5c0 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx)); if (RC_ON(22422)) { c->esp -= 4; ST32(c->esp, 0x5f2132u); f_74a5c0(c); RC_CHECKRET(0x5f2132u, 0x74a5c0u, 0x5f2132u); } else rc_native(c, 0x74a5c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 5f2132 mov esi, eax */ esi = eax;
  /* 5f2134 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f2137 mov dword ptr [esp + 0x28], esi */ ST32((uint32_t)(esp + 0x28u), esi);
  /* 5f213b test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f213d mov byte ptr [esp + 0x1c], 1 */ ST8((uint32_t)(esp + 0x1cu), 0x1u);
  /* 5f2142 je 0x5f2176 */ if (zf) { goto L_5f2176; }
  /* 5f2144 mov eax, dword ptr [ebx + 0x48] */ eax = LD32((uint32_t)(ebx + 0x48u));
  /* 5f2147 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5f2149 mov dword ptr [esi + 0x68], edi */ ST32((uint32_t)(esi + 0x68u), edi);
  /* 5f214c push 8 */ { uint32_t v = 0x8u; esp -= 4; ST32(esp, v); }
  /* 5f214e shl edi, 4 */ { uint32_t a = edi, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; } }
  /* 5f2151 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5f2152 mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 5f2154 mov byte ptr [esi + 4], 0 */ ST8((uint32_t)(esi + 0x4u), 0x0u);
  /* 5f2158 mov byte ptr [esi + 5], 0xff */ ST8((uint32_t)(esi + 0x5u), 0xffu);
  /* 5f215c mov word ptr [esi + 6], 0 */ ST16((uint32_t)(esi + 0x6u), 0x0u);
  /* 5f2162 mov dword ptr [esi + 0x6c], 0xffffffff */ ST32((uint32_t)(esi + 0x6cu), 0xffffffffu);
  /* 5f2169 call 0x74a5c0 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx)); if (RC_ON(22422)) { c->esp -= 4; ST32(c->esp, 0x5f216eu); f_74a5c0(c); RC_CHECKRET(0x5f216eu, 0x74a5c0u, 0x5f216eu); } else rc_native(c, 0x74a5c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 5f216e add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f2171 mov dword ptr [esi + 0x70], eax */ ST32((uint32_t)(esi + 0x70u), eax);
  /* 5f2174 jmp 0x5f2178 */ goto L_5f2178;
L_5f2176:
  /* 5f2176 xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
L_5f2178:
  /* 5f2178 mov dword ptr [ebp + 0x14], esi */ ST32((uint32_t)(ebp + 0x14u), esi);
  /* 5f217b mov ecx, dword ptr [ebx + 0x4c] */ ecx = LD32((uint32_t)(ebx + 0x4cu));
  /* 5f217e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5f217f mov dword ptr [ebp + 0x18], ecx */ ST32((uint32_t)(ebp + 0x18u), ecx);
  /* 5f2182 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 5f2186 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5f2187 mov eax, ebp */ eax = ebp;
  /* 5f2189 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5f218a pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5f218b mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 5f2192 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f2195 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x5f20c0u); RC_RETCHK(ebp, 0x5f20c0u); RC_RETCHK(esi, 0x5f20c0u); RC_RETCHK(edi, 0x5f20c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5f21a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12961);
  /* 5f21a0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 5f21a2 push 0x834ac6 */ { uint32_t v = 0x834ac6u; esp -= 4; ST32(esp, v); }
  /* 5f21a7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 5f21ad push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f21ae mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 5f21b5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5f21b6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5f21b7 mov esi, ecx */ esi = ecx;
  /* 5f21b9 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5f21ba mov dword ptr [esp + 8], esi */ ST32((uint32_t)(esp + 0x8u), esi);
  /* 5f21be mov dword ptr [esi], 0x8920b0 */ ST32((uint32_t)(esi), 0x8920b0u);
  /* 5f21c4 mov edi, dword ptr [esi + 0x14] */ edi = LD32((uint32_t)(esi + 0x14u));
  /* 5f21c7 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f21c9 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 5f21d1 je 0x5f21e5 */ if (zf) { goto L_5f21e5; }
  /* 5f21d3 mov eax, dword ptr [edi + 0x70] */ eax = LD32((uint32_t)(edi + 0x70u));
  /* 5f21d6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f21d7 call 0x74a600 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx)); if (RC_ON(22423)) { c->esp -= 4; ST32(c->esp, 0x5f21dcu); f_74a600(c); RC_CHECKRET(0x5f21dcu, 0x74a600u, 0x5f21dcu); } else rc_native(c, 0x74a600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 5f21dc push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5f21dd call 0x74a600 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx)); if (RC_ON(22423)) { c->esp -= 4; ST32(c->esp, 0x5f21e2u); f_74a600(c); RC_CHECKRET(0x5f21e2u, 0x74a600u, 0x5f21e2u); } else rc_native(c, 0x74a600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 5f21e2 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_5f21e5:
  /* 5f21e5 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 5f21e9 mov dword ptr [esi + 0x18], 0 */ ST32((uint32_t)(esi + 0x18u), 0x0u);
  /* 5f21f0 mov dword ptr [esi], 0x87e688 */ ST32((uint32_t)(esi), 0x87e688u);
  /* 5f21f6 mov esi, dword ptr [esi + 0x10] */ esi = LD32((uint32_t)(esi + 0x10u));
  /* 5f21f9 dec dword ptr [esi + 0x3c] */ { uint32_t A = (uint32_t)(esi + 0x3cu); uint32_t a = LD32(A), r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 5f21fc pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5f21fd pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5f21fe mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 5f2205 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f2208 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x5f21a0u); RC_RETCHK(edi, 0x5f21a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5f2210(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12962);
  /* 5f2210 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 5f2212 push 0x834ad8 */ { uint32_t v = 0x834ad8u; esp -= 4; ST32(esp, v); }
  /* 5f2217 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 5f221d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f221e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 5f2225 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5f2226 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5f2228 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5f2229 mov esi, ecx */ esi = ecx;
  /* 5f222b mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 5f222f mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 5f2232 mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 5f2235 mov dword ptr [esi + 0x10], eax */ ST32((uint32_t)(esi + 0x10u), eax);
  /* 5f2238 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5f2239 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 5f223d mov dword ptr [esi], 0x8920b8 */ ST32((uint32_t)(esi), 0x8920b8u);
  /* 5f2243 mov dword ptr [esi + 0xc], 0x891ae8 */ ST32((uint32_t)(esi + 0xcu), 0x891ae8u);
  /* 5f224a call 0x5f1570 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(12952)) { c->esp -= 4; ST32(c->esp, 0x5f224fu); f_5f1570(c); RC_CHECKRET(0x5f224fu, 0x5f1570u, 0x5f224fu); } else rc_native(c, 0x5f1570u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 5f224f mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 5f2253 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f2256 mov eax, esi */ eax = esi;
  /* 5f2258 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5f2259 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 5f2260 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f2263 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x5f2210u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_5f2270(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12963);
  /* 5f2270 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f2273 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5f2274 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 5f2275 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5f2276 mov esi, dword ptr [esp + 0x20] */ esi = LD32((uint32_t)(esp + 0x20u));
  /* 5f227a xor ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 5f227c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5f227d mov edi, dword ptr [esp + 0x30] */ edi = LD32((uint32_t)(esp + 0x30u));
  /* 5f2281 mov dword ptr [esi], ebp */ ST32((uint32_t)(esi), ebp);
  /* 5f2283 mov ecx, dword ptr [edi + 4] */ ecx = LD32((uint32_t)(edi + 0x4u));
  /* 5f2286 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5f2288 cmp ecx, ebp */ { uint32_t a = ecx, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f228a jbe 0x5f22b6 */ if ((cf|zf)) { goto L_5f22b6; }
  /* 5f228c lea esp, [esp] */ esp = (uint32_t)(esp);
L_5f2290:
  /* 5f2290 mov edx, dword ptr [esp + 0x38] */ edx = LD32((uint32_t)(esp + 0x38u));
  /* 5f2294 mov ecx, eax */ ecx = eax;
  /* 5f2296 and ecx, 0x1f */ { uint32_t a = ecx, b = 0x1fu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5f2299 mov ebx, 1 */ ebx = 0x1u;
  /* 5f229e shl ebx, cl */ { uint32_t a = ebx, n = (ecx & 0xffu) & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; } }
  /* 5f22a0 mov ecx, eax */ ecx = eax;
  /* 5f22a2 shr ecx, 5 */ { uint32_t a = ecx, n = 0x5u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 5f22a5 test dword ptr [edx + ecx*4], ebx */ { uint32_t A = (uint32_t)(edx + ecx*4); uint32_t a = LD32(A), b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f22a8 je 0x5f22ac */ if (zf) { goto L_5f22ac; }
  /* 5f22aa inc dword ptr [esi] */ { uint32_t A = (uint32_t)(esi); uint32_t a = LD32(A), r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
L_5f22ac:
  /* 5f22ac mov ecx, dword ptr [edi + 4] */ ecx = LD32((uint32_t)(edi + 0x4u));
  /* 5f22af inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5f22b0 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f22b2 jb 0x5f2290 */ if (cf) { BARRIER; goto L_5f2290; }
  /* 5f22b4 jmp 0x5f22ba */ goto L_5f22ba;
L_5f22b6:
  /* 5f22b6 mov edx, dword ptr [esp + 0x38] */ edx = LD32((uint32_t)(esp + 0x38u));
L_5f22ba:
  /* 5f22ba mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 5f22bc mov dword ptr [esi + 4], ecx */ ST32((uint32_t)(esi + 0x4u), ecx);
  /* 5f22bf mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 5f22c2 add ecx, dword ptr [edi + 4] */ { uint32_t a = ecx, b = LD32((uint32_t)(edi + 0x4u)), r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5f22c5 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f22c7 jae 0x5f22f6 */ if (!cf) { goto L_5f22f6; }
  /* 5f22c9 lea esp, [esp] */ esp = (uint32_t)(esp);
L_5f22d0:
  /* 5f22d0 mov ecx, eax */ ecx = eax;
  /* 5f22d2 and ecx, 0x1f */ { uint32_t a = ecx, b = 0x1fu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5f22d5 mov ebx, 1 */ ebx = 0x1u;
  /* 5f22da shl ebx, cl */ { uint32_t a = ebx, n = (ecx & 0xffu) & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; } }
  /* 5f22dc mov ecx, eax */ ecx = eax;
  /* 5f22de shr ecx, 5 */ { uint32_t a = ecx, n = 0x5u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 5f22e1 test dword ptr [edx + ecx*4], ebx */ { uint32_t A = (uint32_t)(edx + ecx*4); uint32_t a = LD32(A), b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f22e4 je 0x5f22e9 */ if (zf) { goto L_5f22e9; }
  /* 5f22e6 inc dword ptr [esi + 4] */ { uint32_t A = (uint32_t)(esi + 0x4u); uint32_t a = LD32(A), r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
L_5f22e9:
  /* 5f22e9 mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 5f22ec mov ebx, dword ptr [edi + 4] */ ebx = LD32((uint32_t)(edi + 0x4u));
  /* 5f22ef inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5f22f0 add ecx, ebx */ { uint32_t a = ecx, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5f22f2 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f22f4 jb 0x5f22d0 */ if (cf) { BARRIER; goto L_5f22d0; }
L_5f22f6:
  /* 5f22f6 mov ecx, dword ptr [edi + 4] */ ecx = LD32((uint32_t)(edi + 0x4u));
  /* 5f22f9 mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 5f22fc lea eax, [eax + ecx + 0x1f] */ eax = (uint32_t)(eax + ecx + 0x1fu);
  /* 5f2300 mov ecx, dword ptr [esp + 0x3c] */ ecx = LD32((uint32_t)(esp + 0x3cu));
  /* 5f2304 mov dword ptr [esi + 0x1c], ecx */ ST32((uint32_t)(esi + 0x1cu), ecx);
  /* 5f2307 shr eax, 5 */ { uint32_t a = eax, n = 0x5u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 5f230a mov byte ptr [esi + 0x20], 0 */ ST8((uint32_t)(esi + 0x20u), 0x0u);
  /* 5f230e mov byte ptr [esi + 0x21], 0xff */ ST8((uint32_t)(esi + 0x21u), 0xffu);
  /* 5f2312 mov word ptr [esi + 0x22], bp */ ST16((uint32_t)(esi + 0x22u), (ebp & 0xffffu));
  /* 5f2316 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 5f2318 lea edx, [edx + eax*4] */ edx = (uint32_t)(edx + eax*4);
  /* 5f231b mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 5f231e lea ecx, [ecx + eax*2] */ ecx = (uint32_t)(ecx + eax*2);
  /* 5f2321 add ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5f2323 lea eax, [ecx*4 + 0xf] */ eax = (uint32_t)(ecx*4 + 0xfu);
  /* 5f232a and eax, 0xfffffff0 */ { uint32_t a = eax, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5f232d push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 5f232e mov dword ptr [esi + 0x28], edx */ ST32((uint32_t)(esi + 0x28u), edx);
  /* 5f2331 lea edx, [eax + eax] */ edx = (uint32_t)(eax + eax);
  /* 5f2334 push 0x10 */ { uint32_t v = 0x10u; esp -= 4; ST32(esp, v); }
  /* 5f2336 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5f2337 mov dword ptr [esi + 0x24], 0xffffffff */ ST32((uint32_t)(esi + 0x24u), 0xffffffffu);
  /* 5f233e mov dword ptr [esi + 0xc], eax */ ST32((uint32_t)(esi + 0xcu), eax);
  /* 5f2341 call 0x74a5c0 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx)); if (RC_ON(22422)) { c->esp -= 4; ST32(c->esp, 0x5f2346u); f_74a5c0(c); RC_CHECKRET(0x5f2346u, 0x74a5c0u, 0x5f2346u); } else rc_native(c, 0x74a5c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 5f2346 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f2347 mov dword ptr [esi + 0x18], eax */ ST32((uint32_t)(esi + 0x18u), eax);
  /* 5f234a call 0x74a600 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx)); if (RC_ON(22423)) { c->esp -= 4; ST32(c->esp, 0x5f234fu); f_74a600(c); RC_CHECKRET(0x5f234fu, 0x74a600u, 0x5f234fu); } else rc_native(c, 0x74a600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 5f234f mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 5f2352 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 5f2353 shl eax, 1 */ { uint32_t a = eax, n = 0x1u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 5f2355 push 0x10 */ { uint32_t v = 0x10u; esp -= 4; ST32(esp, v); }
  /* 5f2357 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f2358 call 0x74a5c0 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx)); if (RC_ON(22422)) { c->esp -= 4; ST32(c->esp, 0x5f235du); f_74a5c0(c); RC_CHECKRET(0x5f235du, 0x74a5c0u, 0x5f235du); } else rc_native(c, 0x74a5c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 5f235d mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 5f2360 mov ebx, dword ptr [esp + 0x48] */ ebx = LD32((uint32_t)(esp + 0x48u));
  /* 5f2364 add ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5f2366 mov dword ptr [esi + 0x18], eax */ ST32((uint32_t)(esi + 0x18u), eax);
  /* 5f2369 mov dword ptr [esi + 0x10], eax */ ST32((uint32_t)(esi + 0x10u), eax);
  /* 5f236c mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 5f236f add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f2372 cmp edi, ebx */ { uint32_t a = edi, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f2374 lea edx, [eax + eax*2] */ edx = (uint32_t)(eax + eax*2);
  /* 5f2377 mov dword ptr [esi + 0x14], ecx */ ST32((uint32_t)(esi + 0x14u), ecx);
  /* 5f237a mov dword ptr [esi + 8], edx */ ST32((uint32_t)(esi + 0x8u), edx);
  /* 5f237d jne 0x5f2395 */ if (!zf) { goto L_5f2395; }
  /* 5f237f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5f2380 mov dword ptr [esi + 0x2c], ebp */ ST32((uint32_t)(esi + 0x2cu), ebp);
  /* 5f2383 mov dword ptr [esi + 0x30], ebp */ ST32((uint32_t)(esi + 0x30u), ebp);
  /* 5f2386 mov dword ptr [esi + 0x34], ebp */ ST32((uint32_t)(esi + 0x34u), ebp);
  /* 5f2389 mov dword ptr [esi + 0x38], ebp */ ST32((uint32_t)(esi + 0x38u), ebp);
  /* 5f238c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5f238d pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5f238e pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5f238f add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f2392 ret 0x20 */ c->target = LD32(esp); esp += 36; RC_RETCHK(ebx, 0x5f2270u); RC_RETCHK(ebp, 0x5f2270u); RC_RETCHK(esi, 0x5f2270u); RC_RETCHK(edi, 0x5f2270u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_5f2395:
  /* 5f2395 mov dword ptr [esi + 0x2c], 1 */ ST32((uint32_t)(esi + 0x2cu), 0x1u);
  /* 5f239c mov dword ptr [esi + 0x34], edi */ ST32((uint32_t)(esi + 0x34u), edi);
  /* 5f239f mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 5f23a2 mov ecx, dword ptr [edi + 4] */ ecx = LD32((uint32_t)(edi + 0x4u));
  /* 5f23a5 lea edx, [eax + eax*2] */ edx = (uint32_t)(eax + eax*2);
  /* 5f23a8 shl ecx, 4 */ { uint32_t a = ecx, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 5f23ab lea eax, [ecx + edx*4 + 0x1f] */ eax = (uint32_t)(ecx + edx*4 + 0x1fu);
  /* 5f23af push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 5f23b0 and eax, 0xfffffff0 */ { uint32_t a = eax, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5f23b3 push 0x10 */ { uint32_t v = 0x10u; esp -= 4; ST32(esp, v); }
  /* 5f23b5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f23b6 call 0x74a5c0 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx)); if (RC_ON(22422)) { c->esp -= 4; ST32(c->esp, 0x5f23bbu); f_74a5c0(c); RC_CHECKRET(0x5f23bbu, 0x74a5c0u, 0x5f23bbu); } else rc_native(c, 0x74a5c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 5f23bb mov dword ptr [esi + 0x30], eax */ ST32((uint32_t)(esi + 0x30u), eax);
  /* 5f23be mov ecx, dword ptr [edi + 4] */ ecx = LD32((uint32_t)(edi + 0x4u));
  /* 5f23c1 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 5f23c3 mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 5f23c6 mov edx, dword ptr [edi + 8] */ edx = LD32((uint32_t)(edi + 0x8u));
  /* 5f23c9 add edx, eax */ { uint32_t a = edx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5f23cb mov eax, dword ptr [esi + 0x30] */ eax = LD32((uint32_t)(esi + 0x30u));
  /* 5f23ce mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 5f23d1 mov ecx, dword ptr [ebx + 8] */ ecx = LD32((uint32_t)(ebx + 0x8u));
  /* 5f23d4 mov eax, dword ptr [ebx + 4] */ eax = LD32((uint32_t)(ebx + 0x4u));
  /* 5f23d7 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 5f23d8 add ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5f23da shl ecx, 3 */ { uint32_t a = ecx, n = 0x3u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 5f23dd push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 5f23df push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5f23e0 call 0x74a5c0 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx)); if (RC_ON(22422)) { c->esp -= 4; ST32(c->esp, 0x5f23e5u); f_74a5c0(c); RC_CHECKRET(0x5f23e5u, 0x74a5c0u, 0x5f23e5u); } else rc_native(c, 0x74a5c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 5f23e5 mov dword ptr [esi + 0x38], eax */ ST32((uint32_t)(esi + 0x38u), eax);
  /* 5f23e8 mov ecx, dword ptr [ebx] */ ecx = LD32((uint32_t)(ebx));
  /* 5f23ea mov eax, dword ptr [ebx + 4] */ eax = LD32((uint32_t)(ebx + 0x4u));
  /* 5f23ed add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f23f0 cmp ecx, ebp */ { uint32_t a = ecx, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f23f2 mov dword ptr [esp + 0x1c], ebp */ ST32((uint32_t)(esp + 0x1cu), ebp);
  /* 5f23f6 jbe 0x5f25cc */ if ((cf|zf)) { goto L_5f25cc; }
  /* 5f23fc lea edx, [eax*8] */ edx = (uint32_t)(eax*8);
  /* 5f2403 mov dword ptr [esp + 0x24], edx */ ST32((uint32_t)(esp + 0x24u), edx);
  /* 5f2407 mov dword ptr [esp + 0x30], ebp */ ST32((uint32_t)(esp + 0x30u), ebp);
  /* 5f240b mov dword ptr [esp + 0x14], ebp */ ST32((uint32_t)(esp + 0x14u), ebp);
  /* 5f240f jmp 0x5f2420 */ goto L_5f2420;
L_5f2411:
  /* 5f2411 mov ebx, dword ptr [esp + 0x2c] */ ebx = LD32((uint32_t)(esp + 0x2cu));
  /* 5f2415 jmp 0x5f2420 */ goto L_5f2420;
L_5f2420:
  /* 5f2420 mov ebx, dword ptr [ebx + 0x18] */ ebx = LD32((uint32_t)(ebx + 0x18u));
  /* 5f2423 add ebx, dword ptr [esp + 0x14] */ { uint32_t a = ebx, b = LD32((uint32_t)(esp + 0x14u)), r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 5f2427 cmp word ptr [ebx + 0x28], 0 */ { uint32_t A = (uint32_t)(ebx + 0x28u); uint32_t a = LD16(A), b = 0x0u, r; r = (a - b) & 0xffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 15) & 1); zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); }
  /* 5f242c mov dword ptr [esp + 0x10], ebx */ ST32((uint32_t)(esp + 0x10u), ebx);
  /* 5f2430 jne 0x5f243d */ if (!zf) { goto L_5f243d; }
  /* 5f2432 cmp word ptr [ebx + 0x2a], 0 */ { uint32_t A = (uint32_t)(ebx + 0x2au); uint32_t a = LD16(A), b = 0x0u, r; r = (a - b) & 0xffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 15) & 1); zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); }
  /* 5f2437 je 0x5f25aa */ if (zf) { goto L_5f25aa; }
L_5f243d:
  /* 5f243d mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 5f243f xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5f2441 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f2443 mov dword ptr [esp + 0x3c], eax */ ST32((uint32_t)(esp + 0x3cu), eax);
  /* 5f2447 jbe 0x5f246a */ if ((cf|zf)) { goto L_5f246a; }
  /* 5f2449 mov ecx, dword ptr [edi + 0x18] */ ecx = LD32((uint32_t)(edi + 0x18u));
  /* 5f244c mov dword ptr [esp + 0x18], ecx */ ST32((uint32_t)(esp + 0x18u), ecx);
L_5f2450:
  /* 5f2450 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_5f2452:
  /* 5f2452 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 5f2454 cmp edx, dword ptr [ebx + eax*4] */ { uint32_t a = edx, b = LD32((uint32_t)(ebx + eax*4)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f2457 jne 0x5f24a0 */ if (!zf) { goto L_5f24a0; }
  /* 5f2459 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5f245a add ecx, 4 */ { uint32_t a = ecx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5f245d cmp eax, 8 */ { uint32_t a = eax, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f2460 jl 0x5f2452 */ if ((sf!=of)) { BARRIER; goto L_5f2452; }
  /* 5f2462 mov eax, dword ptr [esp + 0x3c] */ eax = LD32((uint32_t)(esp + 0x3cu));
L_5f2466:
  /* 5f2466 mov edx, dword ptr [esp + 0x24] */ edx = LD32((uint32_t)(esp + 0x24u));
L_5f246a:
  /* 5f246a cmp eax, dword ptr [edi] */ { uint32_t a = eax, b = LD32((uint32_t)(edi)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f246c jne 0x5f24bc */ if (!zf) { goto L_5f24bc; }
  /* 5f246e cmp word ptr [ebx + 0x28], 0 */ { uint32_t A = (uint32_t)(ebx + 0x28u); uint32_t a = LD16(A), b = 0x0u, r; r = (a - b) & 0xffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 15) & 1); zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); }
  /* 5f2473 je 0x5f2486 */ if (zf) { goto L_5f2486; }
  /* 5f2475 mov eax, dword ptr [esi + 0x38] */ eax = LD32((uint32_t)(esi + 0x38u));
  /* 5f2478 mov dword ptr [eax + ebp], 0xffffffff */ ST32((uint32_t)(eax + ebp), 0xffffffffu);
  /* 5f247f add ebp, 8 */ { uint32_t a = ebp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 5f2482 mov dword ptr [esp + 0x30], ebp */ ST32((uint32_t)(esp + 0x30u), ebp);
L_5f2486:
  /* 5f2486 cmp word ptr [ebx + 0x2a], 0 */ { uint32_t A = (uint32_t)(ebx + 0x2au); uint32_t a = LD16(A), b = 0x0u, r; r = (a - b) & 0xffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 15) & 1); zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); }
  /* 5f248b je 0x5f25aa */ if (zf) { goto L_5f25aa; }
L_5f2491:
  /* 5f2491 mov ecx, dword ptr [esi + 0x38] */ ecx = LD32((uint32_t)(esi + 0x38u));
  /* 5f2494 mov dword ptr [edx + ecx], 0xffffffff */ ST32((uint32_t)(edx + ecx), 0xffffffffu);
  /* 5f249b jmp 0x5f25a3 */ goto L_5f25a3;
L_5f24a0:
  /* 5f24a0 mov eax, dword ptr [esp + 0x3c] */ eax = LD32((uint32_t)(esp + 0x3cu));
  /* 5f24a4 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 5f24a8 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 5f24aa inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5f24ab add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5f24ae cmp eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f24b0 mov dword ptr [esp + 0x3c], eax */ ST32((uint32_t)(esp + 0x3cu), eax);
  /* 5f24b4 mov dword ptr [esp + 0x18], ecx */ ST32((uint32_t)(esp + 0x18u), ecx);
  /* 5f24b8 jb 0x5f2450 */ if (cf) { BARRIER; goto L_5f2450; }
  /* 5f24ba jmp 0x5f2466 */ BARRIER; goto L_5f2466;
L_5f24bc:
  /* 5f24bc mov ecx, dword ptr [edi + 0x18] */ ecx = LD32((uint32_t)(edi + 0x18u));
  /* 5f24bf lea eax, [eax + eax*2] */ eax = (uint32_t)(eax + eax*2);
  /* 5f24c2 shl eax, 4 */ { uint32_t a = eax, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 5f24c5 add eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5f24c7 cmp word ptr [ebx + 0x28], 0 */ { uint32_t A = (uint32_t)(ebx + 0x28u); uint32_t a = LD16(A), b = 0x0u, r; r = (a - b) & 0xffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 15) & 1); zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); }
  /* 5f24cc je 0x5f2540 */ if (zf) { goto L_5f2540; }
  /* 5f24ce cmp word ptr [eax + 0x28], 0 */ { uint32_t A = (uint32_t)(eax + 0x28u); uint32_t a = LD16(A), b = 0x0u, r; r = (a - b) & 0xffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 15) & 1); zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); }
  /* 5f24d3 je 0x5f2520 */ if (zf) { goto L_5f2520; }
  /* 5f24d5 movzx edx, word ptr [eax + 0x20] */ edx = (LD16((uint32_t)(eax + 0x20u)) & 0xffffffffu);
  /* 5f24d9 mov ebp, dword ptr [esp + 0x38] */ ebp = LD32((uint32_t)(esp + 0x38u));
  /* 5f24dd mov ecx, edx */ ecx = edx;
  /* 5f24df and ecx, 0x1f */ { uint32_t a = ecx, b = 0x1fu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5f24e2 mov ebx, 1 */ ebx = 0x1u;
  /* 5f24e7 shl ebx, cl */ { uint32_t a = ebx, n = (ecx & 0xffu) & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; } }
  /* 5f24e9 mov ecx, edx */ ecx = edx;
  /* 5f24eb shr ecx, 5 */ { uint32_t a = ecx, n = 0x5u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 5f24ee test dword ptr [ebp + ecx*4], ebx */ { uint32_t A = (uint32_t)(ebp + ecx*4); uint32_t a = LD32(A), b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f24f2 mov ebx, dword ptr [esp + 0x10] */ ebx = LD32((uint32_t)(esp + 0x10u));
  /* 5f24f6 mov ebp, dword ptr [esp + 0x30] */ ebp = LD32((uint32_t)(esp + 0x30u));
  /* 5f24fa mov ecx, dword ptr [esi + 0x38] */ ecx = LD32((uint32_t)(esi + 0x38u));
  /* 5f24fd je 0x5f2513 */ if (zf) { goto L_5f2513; }
  /* 5f24ff mov dword ptr [ecx + ebp], edx */ ST32((uint32_t)(ecx + ebp), edx);
  /* 5f2502 mov edx, dword ptr [esi + 0x38] */ edx = LD32((uint32_t)(esi + 0x38u));
  /* 5f2505 mov dword ptr [edx + ebp + 4], 1 */ ST32((uint32_t)(edx + ebp + 0x4u), 0x1u);
  /* 5f250d mov edx, dword ptr [esp + 0x24] */ edx = LD32((uint32_t)(esp + 0x24u));
  /* 5f2511 jmp 0x5f2539 */ goto L_5f2539;
L_5f2513:
  /* 5f2513 mov edx, dword ptr [esp + 0x24] */ edx = LD32((uint32_t)(esp + 0x24u));
  /* 5f2517 mov dword ptr [ecx + ebp], 0xffffffff */ ST32((uint32_t)(ecx + ebp), 0xffffffffu);
  /* 5f251e jmp 0x5f2539 */ goto L_5f2539;
L_5f2520:
  /* 5f2520 movzx ecx, word ptr [eax + 0x20] */ ecx = (LD16((uint32_t)(eax + 0x20u)) & 0xffffffffu);
  /* 5f2524 mov ebx, dword ptr [esi + 0x38] */ ebx = LD32((uint32_t)(esi + 0x38u));
  /* 5f2527 mov dword ptr [ebx + ebp], ecx */ ST32((uint32_t)(ebx + ebp), ecx);
  /* 5f252a mov ecx, dword ptr [esi + 0x38] */ ecx = LD32((uint32_t)(esi + 0x38u));
  /* 5f252d mov ebx, dword ptr [esp + 0x10] */ ebx = LD32((uint32_t)(esp + 0x10u));
  /* 5f2531 mov dword ptr [ecx + ebp + 4], 0 */ ST32((uint32_t)(ecx + ebp + 0x4u), 0x0u);
L_5f2539:
  /* 5f2539 add ebp, 8 */ { uint32_t a = ebp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 5f253c mov dword ptr [esp + 0x30], ebp */ ST32((uint32_t)(esp + 0x30u), ebp);
L_5f2540:
  /* 5f2540 cmp word ptr [ebx + 0x2a], 0 */ { uint32_t A = (uint32_t)(ebx + 0x2au); uint32_t a = LD16(A), b = 0x0u, r; r = (a - b) & 0xffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 15) & 1); zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); }
  /* 5f2545 je 0x5f25aa */ if (zf) { goto L_5f25aa; }
  /* 5f2547 cmp word ptr [eax + 0x2a], 0 */ { uint32_t A = (uint32_t)(eax + 0x2au); uint32_t a = LD16(A), b = 0x0u, r; r = (a - b) & 0xffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 15) & 1); zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); }
  /* 5f254c je 0x5f258e */ if (zf) { goto L_5f258e; }
  /* 5f254e movzx ecx, word ptr [eax + 0x22] */ ecx = (LD16((uint32_t)(eax + 0x22u)) & 0xffffffffu);
  /* 5f2552 mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 5f2555 add eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5f2557 mov dword ptr [esp + 0x24], ecx */ ST32((uint32_t)(esp + 0x24u), ecx);
  /* 5f255b mov ecx, eax */ ecx = eax;
  /* 5f255d and ecx, 0x1f */ { uint32_t a = ecx, b = 0x1fu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5f2560 mov ebx, 1 */ ebx = 0x1u;
  /* 5f2565 shl ebx, cl */ { uint32_t a = ebx, n = (ecx & 0xffu) & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; } }
  /* 5f2567 mov ecx, dword ptr [esp + 0x38] */ ecx = LD32((uint32_t)(esp + 0x38u));
  /* 5f256b shr eax, 5 */ { uint32_t a = eax, n = 0x5u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 5f256e test dword ptr [ecx + eax*4], ebx */ { uint32_t A = (uint32_t)(ecx + eax*4); uint32_t a = LD32(A), b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f2571 je 0x5f2491 */ if (zf) { BARRIER; goto L_5f2491; }
  /* 5f2577 mov eax, dword ptr [esi + 0x38] */ eax = LD32((uint32_t)(esi + 0x38u));
  /* 5f257a mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 5f257e mov dword ptr [edx + eax], ecx */ ST32((uint32_t)(edx + eax), ecx);
  /* 5f2581 mov eax, dword ptr [esi + 0x38] */ eax = LD32((uint32_t)(esi + 0x38u));
  /* 5f2584 mov dword ptr [eax + edx + 4], 1 */ ST32((uint32_t)(eax + edx + 0x4u), 0x1u);
  /* 5f258c jmp 0x5f25a3 */ goto L_5f25a3;
L_5f258e:
  /* 5f258e movzx eax, word ptr [eax + 0x22] */ eax = (LD16((uint32_t)(eax + 0x22u)) & 0xffffffffu);
  /* 5f2592 mov ecx, dword ptr [esi + 0x38] */ ecx = LD32((uint32_t)(esi + 0x38u));
  /* 5f2595 mov dword ptr [edx + ecx], eax */ ST32((uint32_t)(edx + ecx), eax);
  /* 5f2598 mov eax, dword ptr [esi + 0x38] */ eax = LD32((uint32_t)(esi + 0x38u));
  /* 5f259b mov dword ptr [eax + edx + 4], 0 */ ST32((uint32_t)(eax + edx + 0x4u), 0x0u);
L_5f25a3:
  /* 5f25a3 add edx, 8 */ { uint32_t a = edx, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5f25a6 mov dword ptr [esp + 0x24], edx */ ST32((uint32_t)(esp + 0x24u), edx);
L_5f25aa:
  /* 5f25aa mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 5f25ae mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 5f25b2 add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5f25b5 mov dword ptr [esp + 0x14], ecx */ ST32((uint32_t)(esp + 0x14u), ecx);
  /* 5f25b9 mov ecx, dword ptr [esp + 0x2c] */ ecx = LD32((uint32_t)(esp + 0x2cu));
  /* 5f25bd mov ebx, dword ptr [ecx] */ ebx = LD32((uint32_t)(ecx));
  /* 5f25bf inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5f25c0 cmp eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f25c2 mov dword ptr [esp + 0x1c], eax */ ST32((uint32_t)(esp + 0x1cu), eax);
  /* 5f25c6 jb 0x5f2411 */ if (cf) { BARRIER; goto L_5f2411; }
L_5f25cc:
  /* 5f25cc pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5f25cd pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5f25ce pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5f25cf pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5f25d0 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f25d3 ret 0x20 */ c->target = LD32(esp); esp += 36; RC_RETCHK(ebx, 0x5f2270u); RC_RETCHK(ebp, 0x5f2270u); RC_RETCHK(esi, 0x5f2270u); RC_RETCHK(edi, 0x5f2270u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5f25e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12964);
  /* 5f25e0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 5f25e2 push 0x834aea */ { uint32_t v = 0x834aeau; esp -= 4; ST32(esp, v); }
  /* 5f25e7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 5f25ed push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f25ee mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 5f25f5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5f25f6 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5f25f8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5f25f9 mov esi, ecx */ esi = ecx;
  /* 5f25fb mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 5f25ff mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 5f2602 mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 5f2605 mov dword ptr [esi + 0x10], eax */ ST32((uint32_t)(esi + 0x10u), eax);
  /* 5f2608 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5f2609 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 5f260d mov dword ptr [esi], 0x892140 */ ST32((uint32_t)(esi), 0x892140u);
  /* 5f2613 mov dword ptr [esi + 0xc], 0x892138 */ ST32((uint32_t)(esi + 0xcu), 0x892138u);
  /* 5f261a call 0x5f1570 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(12952)) { c->esp -= 4; ST32(c->esp, 0x5f261fu); f_5f1570(c); RC_CHECKRET(0x5f261fu, 0x5f1570u, 0x5f261fu); } else rc_native(c, 0x5f1570u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 5f261f mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 5f2623 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f2626 mov eax, esi */ eax = esi;
  /* 5f2628 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5f2629 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 5f2630 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f2633 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x5f25e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5f2640(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12965);
  /* 5f2640 sub esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f2643 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 5f2646 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f2647 mov eax, dword ptr [esp + 0x30] */ eax = LD32((uint32_t)(esp + 0x30u));
  /* 5f264b mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 5f264d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f264e call 0x793290 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(24267)) { c->esp -= 4; ST32(c->esp, 0x5f2653u); f_793290(c); RC_CHECKRET(0x5f2653u, 0x793290u, 0x5f2653u); } else rc_native(c, 0x793290u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 5f2653 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 5f2657 mov edx, dword ptr [esp] */ edx = LD32((uint32_t)(esp));
  /* 5f265a mov ecx, eax */ ecx = eax;
  /* 5f265c mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 5f265e mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 5f2662 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 5f2665 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 5f2669 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 5f266c mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 5f2670 mov dword ptr [ecx + 0xc], edx */ ST32((uint32_t)(ecx + 0xcu), edx);
  /* 5f2673 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 5f2677 mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 5f267b mov dword ptr [eax + 0x10], ecx */ ST32((uint32_t)(eax + 0x10u), ecx);
  /* 5f267e mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 5f2682 mov dword ptr [eax + 0x14], edx */ ST32((uint32_t)(eax + 0x14u), edx);
  /* 5f2685 mov dword ptr [eax + 0x18], ecx */ ST32((uint32_t)(eax + 0x18u), ecx);
  /* 5f2688 add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f268b ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x5f2640u); RC_RETCHK(ebp, 0x5f2640u); RC_RETCHK(esi, 0x5f2640u); RC_RETCHK(edi, 0x5f2640u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_5f2690(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12966);
  /* 5f2690 mov eax, 4 */ eax = 0x4u;
  /* 5f2695 ret 0x1c */ c->target = LD32(esp); esp += 32; RC_RETCHK(ecx, 0x5f2690u); RC_RETCHK(edx, 0x5f2690u); RC_RETCHK(ebx, 0x5f2690u); RC_RETCHK(ebp, 0x5f2690u); RC_RETCHK(esi, 0x5f2690u); RC_RETCHK(edi, 0x5f2690u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5f26a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12967);
  /* 5f26a0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5f26a1 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 5f26a5 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f26a7 je 0x5f26fe */ if (zf) { goto L_5f26fe; }
  /* 5f26a9 lea eax, [esi + 0x28] */ eax = (uint32_t)(esi + 0x28u);
  /* 5f26ac push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f26ad mov ecx, 0x9770e8 */ ecx = 0x9770e8u;
  /* 5f26b2 call 0x74a310 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22414)) { c->esp -= 4; ST32(c->esp, 0x5f26b7u); f_74a310(c); RC_CHECKRET(0x5f26b7u, 0x74a310u, 0x5f26b7u); } else rc_native(c, 0x74a310u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5f26b7 mov ecx, dword ptr [eax + 0x20] */ ecx = LD32((uint32_t)(eax + 0x20u));
  /* 5f26ba mov eax, dword ptr [ecx + 0x2c] */ eax = LD32((uint32_t)(ecx + 0x2cu));
  /* 5f26bd mov ecx, esi */ ecx = esi;
  /* 5f26bf mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 5f26c1 call dword ptr [eax + 0x10] */ { uint32_t t = LD32((uint32_t)(eax + 0x10u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5f26c4u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 5f26c4 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 5f26c6 mov ecx, esi */ ecx = esi;
  /* 5f26c8 call dword ptr [edx + 8] */ { uint32_t t = LD32((uint32_t)(edx + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5f26cbu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 5f26cb mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 5f26cf test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f26d1 mov dword ptr [esi + 0x50], 0 */ ST32((uint32_t)(esi + 0x50u), 0x0u);
  /* 5f26d8 je 0x5f26f2 */ if (zf) { goto L_5f26f2; }
  /* 5f26da mov dword ptr [eax], 0 */ ST32((uint32_t)(eax), 0x0u);
  /* 5f26e0 mov byte ptr [eax + 8], 0 */ ST8((uint32_t)(eax + 0x8u), 0x0u);
  /* 5f26e4 mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 5f26e7 add ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5f26e9 mov dword ptr [eax], esi */ ST32((uint32_t)(eax), esi);
  /* 5f26eb mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 5f26ee pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5f26ef ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x5f26a0u); RC_RETCHK(ebp, 0x5f26a0u); RC_RETCHK(esi, 0x5f26a0u); RC_RETCHK(edi, 0x5f26a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_5f26f2:
  /* 5f26f2 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5f26f4 mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 5f26f7 add ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5f26f9 mov dword ptr [eax], esi */ ST32((uint32_t)(eax), esi);
  /* 5f26fb mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
L_5f26fe:
  /* 5f26fe pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5f26ff ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x5f26a0u); RC_RETCHK(ebp, 0x5f26a0u); RC_RETCHK(esi, 0x5f26a0u); RC_RETCHK(edi, 0x5f26a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5f2710(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12968);
  /* 5f2710 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5f2711 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 5f2715 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f2717 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5f2718 je 0x5f2726 */ if (zf) { goto L_5f2726; }
  /* 5f271a mov dword ptr [esi], 0 */ ST32((uint32_t)(esi), 0x0u);
  /* 5f2720 mov byte ptr [esi + 8], 0 */ ST8((uint32_t)(esi + 0x8u), 0x0u);
  /* 5f2724 jmp 0x5f2728 */ goto L_5f2728;
L_5f2726:
  /* 5f2726 xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
L_5f2728:
  /* 5f2728 mov edi, dword ptr [esp + 0x14] */ edi = LD32((uint32_t)(esp + 0x14u));
  /* 5f272c mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 5f272f mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 5f2731 sub eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5f2733 mov dword ptr [esi], ecx */ ST32((uint32_t)(esi), ecx);
  /* 5f2735 add eax, esi */ { uint32_t a = eax, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5f2737 mov ecx, esi */ ecx = esi;
  /* 5f2739 mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 5f273c call 0x793350 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(24271)) { c->esp -= 4; ST32(c->esp, 0x5f2741u); f_793350(c); RC_CHECKRET(0x5f2741u, 0x793350u, 0x5f2741u); } else rc_native(c, 0x793350u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5f2741 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5f2742 mov ecx, esi */ ecx = esi;
  /* 5f2744 call 0x7934a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(24275)) { c->esp -= 4; ST32(c->esp, 0x5f2749u); f_7934a0(c); RC_CHECKRET(0x5f2749u, 0x7934a0u, 0x5f2749u); } else rc_native(c, 0x7934a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5f2749 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5f274a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5f274b ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x5f2710u); RC_RETCHK(ebp, 0x5f2710u); RC_RETCHK(esi, 0x5f2710u); RC_RETCHK(edi, 0x5f2710u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_5f2750(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12969);
  /* 5f2750 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 5f2754 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5f2755 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 5f2757 mov esi, dword ptr [ecx + 0x20] */ esi = LD32((uint32_t)(ecx + 0x20u));
  /* 5f275a xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5f275c cmp esi, edx */ { uint32_t a = esi, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f275e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5f275f mov byte ptr [eax + 8], dl */ ST8((uint32_t)(eax + 0x8u), (edx & 0xffu));
  /* 5f2762 je 0x5f276d */ if (zf) { goto L_5f276d; }
  /* 5f2764 add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5f2767 mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 5f276a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x5f2750u); RC_RETCHK(ebp, 0x5f2750u); RC_RETCHK(edi, 0x5f2750u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_5f276d:
  /* 5f276d mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 5f2770 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x5f2750u); RC_RETCHK(ebp, 0x5f2750u); RC_RETCHK(edi, 0x5f2750u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_5f2780(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12970);
  /* 5f2780 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 5f2783 mov dl, byte ptr [eax + 2] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x2u))) & 0xffu) << 0);
  /* 5f2786 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5f2788 test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5f278a sete cl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 5f278d mov al, cl */ eax = (eax & 0xffffff00u) | (((uint32_t)((ecx & 0xffu)) & 0xffu) << 0);
  /* 5f278f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5f2780u); RC_RETCHK(ebp, 0x5f2780u); RC_RETCHK(esi, 0x5f2780u); RC_RETCHK(edi, 0x5f2780u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_5f2860(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12971);
  /* 5f2860 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 5f2862 push 0x834afc */ { uint32_t v = 0x834afcu; esp -= 4; ST32(esp, v); }
  /* 5f2867 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 5f286d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f286e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 5f2875 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5f2876 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 5f287a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5f287b mov esi, ecx */ esi = ecx;
  /* 5f287d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f287e mov dword ptr [esp + 8], esi */ ST32((uint32_t)(esp + 0x8u), esi);
  /* 5f2882 call 0x734400 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21839)) { c->esp -= 4; ST32(c->esp, 0x5f2887u); fi_734400(c); RC_CHECKRET(0x5f2887u, 0x734400u, 0x5f2887u); } else rc_native(c, 0x734400u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 5f2887 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5f2889 mov ecx, esi */ ecx = esi;
  /* 5f288b mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 5f288f mov dword ptr [esi], 0x891a3c */ ST32((uint32_t)(esi), 0x891a3cu);
  /* 5f2895 mov dword ptr [esi + 0xc], eax */ ST32((uint32_t)(esi + 0xcu), eax);
  /* 5f2898 call 0x5f1290 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(12945)) { c->esp -= 4; ST32(c->esp, 0x5f289du); f_5f1290(c); RC_CHECKRET(0x5f289du, 0x5f1290u, 0x5f289du); } else rc_native(c, 0x5f1290u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 5f289d mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 5f28a1 mov eax, esi */ eax = esi;
  /* 5f28a3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5f28a4 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 5f28ab add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f28ae ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x5f2860u); RC_RETCHK(esi, 0x5f2860u); RC_RETCHK(edi, 0x5f2860u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_5f28c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12972);
  /* 5f28c0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 5f28c2 push 0x834b19 */ { uint32_t v = 0x834b19u; esp -= 4; ST32(esp, v); }
  /* 5f28c7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 5f28cd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f28ce mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 5f28d5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5f28d6 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5f28d7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5f28d8 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5f28d9 mov edi, dword ptr [0x96a558] */ edi = LD32((uint32_t)(0x96a558u));
  /* 5f28df push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5f28e1 lea eax, [edi*4] */ eax = (uint32_t)(edi*4);
  /* 5f28e8 push 8 */ { uint32_t v = 0x8u; esp -= 4; ST32(esp, v); }
  /* 5f28ea push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f28eb mov esi, ecx */ esi = ecx;
  /* 5f28ed call 0x74a5c0 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx)); if (RC_ON(22422)) { c->esp -= 4; ST32(c->esp, 0x5f28f2u); f_74a5c0(c); RC_CHECKRET(0x5f28f2u, 0x74a5c0u, 0x5f28f2u); } else rc_native(c, 0x74a5c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 5f28f2 mov ebx, eax */ ebx = eax;
  /* 5f28f4 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f28f7 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5f28f9 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f28fb jle 0x5f2911 */ if ((zf|(sf!=of))) { goto L_5f2911; }
  /* 5f28fd lea ecx, [ecx] */ ecx = (uint32_t)(ecx);
L_5f2900:
  /* 5f2900 mov ecx, dword ptr [0x96a55c] */ ecx = LD32((uint32_t)(0x96a55cu));
  /* 5f2906 mov edx, dword ptr [ecx + eax*4] */ edx = LD32((uint32_t)(ecx + eax*4));
  /* 5f2909 mov dword ptr [ebx + eax*4], edx */ ST32((uint32_t)(ebx + eax*4), edx);
  /* 5f290c inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5f290d cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f290f jl 0x5f2900 */ if ((sf!=of)) { BARRIER; goto L_5f2900; }
L_5f2911:
  /* 5f2911 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 5f2913 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5f2914 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5f2915 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5f2916 mov ecx, esi */ ecx = esi;
  /* 5f2918 call dword ptr [eax + 0x40] */ { uint32_t t = LD32((uint32_t)(eax + 0x40u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5f291bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 5f291b push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5f291c call 0x74a600 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx)); if (RC_ON(22423)) { c->esp -= 4; ST32(c->esp, 0x5f2921u); f_74a600(c); RC_CHECKRET(0x5f2921u, 0x74a600u, 0x5f2921u); } else rc_native(c, 0x74a600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 5f2921 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5f2923 push 8 */ { uint32_t v = 0x8u; esp -= 4; ST32(esp, v); }
  /* 5f2925 push 0x10 */ { uint32_t v = 0x10u; esp -= 4; ST32(esp, v); }
  /* 5f2927 call 0x74a5c0 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx)); if (RC_ON(22422)) { c->esp -= 4; ST32(c->esp, 0x5f292cu); f_74a5c0(c); RC_CHECKRET(0x5f292cu, 0x74a5c0u, 0x5f292cu); } else rc_native(c, 0x74a5c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 5f292c mov edi, eax */ edi = eax;
  /* 5f292e add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f2931 mov dword ptr [esp + 0xc], edi */ ST32((uint32_t)(esp + 0xcu), edi);
  /* 5f2935 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5f2937 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 5f293f je 0x5f297a */ if (zf) { goto L_5f297a; }
  /* 5f2941 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5f2942 mov ecx, edi */ ecx = edi;
  /* 5f2944 call 0x734400 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21839)) { c->esp -= 4; ST32(c->esp, 0x5f2949u); fi_734400(c); RC_CHECKRET(0x5f2949u, 0x734400u, 0x5f2949u); } else rc_native(c, 0x734400u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 5f2949 mov ecx, edi */ ecx = edi;
  /* 5f294b mov byte ptr [esp + 0x18], 1 */ ST8((uint32_t)(esp + 0x18u), 0x1u);
  /* 5f2950 mov dword ptr [edi], 0x891a3c */ ST32((uint32_t)(edi), 0x891a3cu);
  /* 5f2956 mov dword ptr [edi + 0xc], 0 */ ST32((uint32_t)(edi + 0xcu), 0x0u);
  /* 5f295d call 0x5f1290 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(12945)) { c->esp -= 4; ST32(c->esp, 0x5f2962u); f_5f1290(c); RC_CHECKRET(0x5f2962u, 0x5f1290u, 0x5f2962u); } else rc_native(c, 0x5f1290u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 5f2962 mov dword ptr [esi + 0x80], edi */ ST32((uint32_t)(esi + 0x80u), edi);
  /* 5f2968 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5f2969 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5f296a pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5f296b mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 5f296f mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 5f2976 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f2979 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5f28c0u); RC_RETCHK(esi, 0x5f28c0u); RC_RETCHK(edi, 0x5f28c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_5f297a:
  /* 5f297a mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 5f297e xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5f2980 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5f2981 mov dword ptr [esi + 0x80], eax */ ST32((uint32_t)(esi + 0x80u), eax);
  /* 5f2987 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5f2988 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5f2989 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 5f2990 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f2993 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5f28c0u); RC_RETCHK(esi, 0x5f28c0u); RC_RETCHK(edi, 0x5f28c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_5f29a0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12973);
  /* 5f29a0 sub esp, 0x44 */ { uint32_t a = esp, b = 0x44u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f29a3 mov eax, dword ptr [esp + 0x50] */ eax = LD32((uint32_t)(esp + 0x50u));
  /* 5f29a7 mov ecx, dword ptr [esp + 0x48] */ ecx = LD32((uint32_t)(esp + 0x48u));
  /* 5f29ab mov edx, eax */ edx = eax;
  /* 5f29ad shl edx, 4 */ { uint32_t a = edx, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 5f29b0 fld dword ptr [edx + ecx + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(edx + ecx + 0x8u)));
  /* 5f29b4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5f29b5 fadd dword ptr [edx + ecx + 4] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(edx + ecx + 0x4u));
  /* 5f29b9 lea esi, [edx + ecx] */ esi = (uint32_t)(edx + ecx);
  /* 5f29bc mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 5f29be add eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5f29c1 fst dword ptr [esp + 0x54] */ STF32((uint32_t)(esp + 0x54u), s0);
  /* 5f29c5 shl eax, 4 */ { uint32_t a = eax, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 5f29c8 fstp dword ptr [esi + 4] */ STF32((uint32_t)(esi + 0x4u), s0); ;
  /* 5f29cb push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5f29cc fld dword ptr [esi + 0x18] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x18u)));
  /* 5f29cf lea edi, [eax + ecx] */ edi = (uint32_t)(eax + ecx);
  /* 5f29d2 fadd dword ptr [esi + 0x14] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x14u));
  /* 5f29d5 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 5f29d7 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 5f29db mov dword ptr [esp + 0xc], edx */ ST32((uint32_t)(esp + 0xcu), edx);
  /* 5f29df mov edx, dword ptr [esi + 0x10] */ edx = LD32((uint32_t)(esi + 0x10u));
  /* 5f29e2 fst dword ptr [esp + 0x50] */ STF32((uint32_t)(esp + 0x50u), s0);
  /* 5f29e6 fstp dword ptr [esi + 0x14] */ STF32((uint32_t)(esi + 0x14u), s0); ;
  /* 5f29e9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5f29ea fld dword ptr [esi + 0x28] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x28u)));
  /* 5f29ed lea ecx, [esp + 0x30] */ ecx = (uint32_t)(esp + 0x30u);
  /* 5f29f1 fadd dword ptr [esi + 0x24] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x24u));
  /* 5f29f4 mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 5f29f8 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 5f29fc fst dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0);
  /* 5f2a00 fstp dword ptr [esi + 0x24] */ STF32((uint32_t)(esi + 0x24u), s0); ;
  /* 5f2a03 call 0x5fc520 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13247)) { c->esp -= 4; ST32(c->esp, 0x5f2a08u); f_5fc520(c); RC_CHECKRET(0x5f2a08u, 0x5fc520u, 0x5f2a08u); } else rc_native(c, 0x5fc520u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x5f2a03u); }
  /* 5f2a08 mov eax, dword ptr [esp + 0x50] */ eax = LD32((uint32_t)(esp + 0x50u));
  /* 5f2a0c mov edx, dword ptr [esp + 0x58] */ edx = LD32((uint32_t)(esp + 0x58u));
  /* 5f2a10 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 5f2a14 mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
  /* 5f2a18 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 5f2a1c mov dword ptr [esp + 0x1c], edx */ ST32((uint32_t)(esp + 0x1cu), edx);
  /* 5f2a20 mov dword ptr [esp + 0xc], edx */ ST32((uint32_t)(esp + 0xcu), edx);
  /* 5f2a24 mov edx, dword ptr [esp + 0x28] */ edx = LD32((uint32_t)(esp + 0x28u));
  /* 5f2a28 lea eax, [esp + 0xc] */ eax = (uint32_t)(esp + 0xcu);
  /* 5f2a2c mov dword ptr [esp + 0x24], ecx */ ST32((uint32_t)(esp + 0x24u), ecx);
  /* 5f2a30 mov dword ptr [esp + 0x14], ecx */ ST32((uint32_t)(esp + 0x14u), ecx);
  /* 5f2a34 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f2a35 lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 5f2a39 mov dword ptr [esp + 0x1c], edx */ ST32((uint32_t)(esp + 0x1cu), edx);
  /* 5f2a3d call 0x5fc520 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13247)) { c->esp -= 4; ST32(c->esp, 0x5f2a42u); f_5fc520(c); RC_CHECKRET(0x5f2a42u, 0x5fc520u, 0x5f2a42u); } else rc_native(c, 0x5fc520u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x5f2a3du); }
  /* 5f2a42 lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 5f2a46 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5f2a47 lea edx, [esp + 0x10] */ edx = (uint32_t)(esp + 0x10u);
  /* 5f2a4b push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5f2a4c call 0x5fc590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13248)) { c->esp -= 4; ST32(c->esp, 0x5f2a51u); f_5fc590(c); RC_CHECKRET(0x5f2a51u, 0x5fc590u, 0x5f2a51u); } else rc_native(c, 0x5fc590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x5f2a4cu); }
  /* 5f2a51 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 5f2a53 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 5f2a56 mov dword ptr [esp + 0x24], ecx */ ST32((uint32_t)(esp + 0x24u), ecx);
  /* 5f2a5a mov ecx, dword ptr [eax + 8] */ ecx = LD32((uint32_t)(eax + 0x8u));
  /* 5f2a5d mov dword ptr [esp + 0x28], edx */ ST32((uint32_t)(esp + 0x28u), edx);
  /* 5f2a61 mov edx, dword ptr [eax + 0xc] */ edx = LD32((uint32_t)(eax + 0xcu));
  /* 5f2a64 lea eax, [esp + 0x34] */ eax = (uint32_t)(esp + 0x34u);
  /* 5f2a68 mov dword ptr [esp + 0x2c], ecx */ ST32((uint32_t)(esp + 0x2cu), ecx);
  /* 5f2a6c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f2a6d lea ecx, [esp + 0x28] */ ecx = (uint32_t)(esp + 0x28u);
  /* 5f2a71 mov dword ptr [esp + 0x34], edx */ ST32((uint32_t)(esp + 0x34u), edx);
  /* 5f2a75 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5f2a76 lea edx, [esp + 0x4c] */ edx = (uint32_t)(esp + 0x4cu);
  /* 5f2a7a push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5f2a7b call 0x5ebba0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(12676)) { c->esp -= 4; ST32(c->esp, 0x5f2a80u); f_5ebba0(c); RC_CHECKRET(0x5f2a80u, 0x5ebba0u, 0x5f2a80u); } else rc_native(c, 0x5ebba0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x5f2a7bu); }
  /* 5f2a80 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 5f2a83 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 5f2a85 mov dword ptr [esp + 0x24], edx */ ST32((uint32_t)(esp + 0x24u), edx);
  /* 5f2a89 mov edx, dword ptr [eax + 0xc] */ edx = LD32((uint32_t)(eax + 0xcu));
  /* 5f2a8c mov dword ptr [esp + 0x2c], edx */ ST32((uint32_t)(esp + 0x2cu), edx);
  /* 5f2a90 fld dword ptr [esp + 0x2c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x2cu)));
  /* 5f2a94 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 5f2a9a mov dword ptr [esp + 0x20], ecx */ ST32((uint32_t)(esp + 0x20u), ecx);
  /* 5f2a9e mov ecx, dword ptr [eax + 8] */ ecx = LD32((uint32_t)(eax + 0x8u));
  /* 5f2aa1 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f2aa4 mov dword ptr [esp + 0x14], ecx */ ST32((uint32_t)(esp + 0x14u), ecx);
  /* 5f2aa8 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5f2aaa test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5f2aad jp 0x5f2af7 */ if (pf) { goto L_5f2af7; }
  /* 5f2aaf fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 5f2ab3 fchs  */ s0 = -s0;
  /* 5f2ab5 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s0); ;
  /* 5f2ab9 mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 5f2abd fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 5f2ac1 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 5f2ac5 fchs  */ s0 = -s0;
  /* 5f2ac7 fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s0); ;
  /* 5f2acb mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 5f2acf fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 5f2ad3 mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 5f2ad7 fchs  */ s0 = -s0;
  /* 5f2ad9 fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s0); ;
  /* 5f2add mov edx, dword ptr [esp + 0x24] */ edx = LD32((uint32_t)(esp + 0x24u));
  /* 5f2ae1 fld dword ptr [esp + 0x18] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 5f2ae5 mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 5f2ae9 fchs  */ s0 = -s0;
  /* 5f2aeb fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s0); ;
  /* 5f2aef mov eax, dword ptr [esp + 0x28] */ eax = LD32((uint32_t)(esp + 0x28u));
  /* 5f2af3 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
L_5f2af7:
  /* 5f2af7 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 5f2afb mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 5f2aff mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 5f2b03 mov dword ptr [edi], eax */ ST32((uint32_t)(edi), eax);
  /* 5f2b05 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5f2b06 mov dword ptr [esi], ecx */ ST32((uint32_t)(esi), ecx);
  /* 5f2b08 mov dword ptr [esi + 0x10], edx */ ST32((uint32_t)(esi + 0x10u), edx);
  /* 5f2b0b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5f2b0c add esp, 0x44 */ { uint32_t a = esp, b = 0x44u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f2b0f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5f29a0u); RC_RETCHK(ebp, 0x5f29a0u); RC_RETCHK(esi, 0x5f29a0u); RC_RETCHK(edi, 0x5f29a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_5f2c80(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12974);
  /* 5f2c80 sub esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f2c83 mov eax, dword ptr [esp + 0x3c] */ eax = LD32((uint32_t)(esp + 0x3cu));
  /* 5f2c87 mov ecx, dword ptr [esp + 0x34] */ ecx = LD32((uint32_t)(esp + 0x34u));
  /* 5f2c8b mov edx, eax */ edx = eax;
  /* 5f2c8d shl edx, 4 */ { uint32_t a = edx, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 5f2c90 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5f2c91 lea esi, [edx + ecx] */ esi = (uint32_t)(edx + ecx);
  /* 5f2c94 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 5f2c96 add eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5f2c99 shl eax, 4 */ { uint32_t a = eax, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 5f2c9c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5f2c9d lea edi, [eax + ecx] */ edi = (uint32_t)(eax + ecx);
  /* 5f2ca0 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 5f2ca2 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 5f2ca6 mov dword ptr [esp + 0x18], edx */ ST32((uint32_t)(esp + 0x18u), edx);
  /* 5f2caa mov edx, dword ptr [esi + 0x10] */ edx = LD32((uint32_t)(esi + 0x10u));
  /* 5f2cad push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5f2cae lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 5f2cb2 mov dword ptr [esp + 0x20], edx */ ST32((uint32_t)(esp + 0x20u), edx);
  /* 5f2cb6 mov dword ptr [esp + 0x24], eax */ ST32((uint32_t)(esp + 0x24u), eax);
  /* 5f2cba call 0x5fc520 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13247)) { c->esp -= 4; ST32(c->esp, 0x5f2cbfu); f_5fc520(c); RC_CHECKRET(0x5f2cbfu, 0x5fc520u, 0x5f2cbfu); } else rc_native(c, 0x5fc520u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x5f2cbau); }
  /* 5f2cbf mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 5f2cc2 mov edx, dword ptr [esi + 4] */ edx = LD32((uint32_t)(esi + 0x4u));
  /* 5f2cc5 mov ecx, dword ptr [esi + 0x24] */ ecx = LD32((uint32_t)(esi + 0x24u));
  /* 5f2cc8 mov dword ptr [esp + 0x2c], eax */ ST32((uint32_t)(esp + 0x2cu), eax);
  /* 5f2ccc mov dword ptr [esp + 0x1c], eax */ ST32((uint32_t)(esp + 0x1cu), eax);
  /* 5f2cd0 mov dword ptr [esp + 0x28], edx */ ST32((uint32_t)(esp + 0x28u), edx);
  /* 5f2cd4 mov dword ptr [esp + 0x18], edx */ ST32((uint32_t)(esp + 0x18u), edx);
  /* 5f2cd8 mov edx, dword ptr [esp + 0x34] */ edx = LD32((uint32_t)(esp + 0x34u));
  /* 5f2cdc lea eax, [esp + 0x18] */ eax = (uint32_t)(esp + 0x18u);
  /* 5f2ce0 mov dword ptr [esp + 0x30], ecx */ ST32((uint32_t)(esp + 0x30u), ecx);
  /* 5f2ce4 mov dword ptr [esp + 0x20], ecx */ ST32((uint32_t)(esp + 0x20u), ecx);
  /* 5f2ce8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f2ce9 lea ecx, [esp + 0x2c] */ ecx = (uint32_t)(esp + 0x2cu);
  /* 5f2ced mov dword ptr [esp + 0x28], edx */ ST32((uint32_t)(esp + 0x28u), edx);
  /* 5f2cf1 call 0x5fc520 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13247)) { c->esp -= 4; ST32(c->esp, 0x5f2cf6u); f_5fc520(c); RC_CHECKRET(0x5f2cf6u, 0x5fc520u, 0x5f2cf6u); } else rc_native(c, 0x5fc520u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x5f2cf1u); }
  /* 5f2cf6 lea ecx, [esp + 0x28] */ ecx = (uint32_t)(esp + 0x28u);
  /* 5f2cfa push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5f2cfb lea edx, [esp + 0x1c] */ edx = (uint32_t)(esp + 0x1cu);
  /* 5f2cff push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5f2d00 call 0x5fc590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13248)) { c->esp -= 4; ST32(c->esp, 0x5f2d05u); f_5fc590(c); RC_CHECKRET(0x5f2d05u, 0x5fc590u, 0x5f2d05u); } else rc_native(c, 0x5fc590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x5f2d00u); }
  /* 5f2d05 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 5f2d07 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 5f2d0a mov dword ptr [esp + 0x30], ecx */ ST32((uint32_t)(esp + 0x30u), ecx);
  /* 5f2d0e mov ecx, dword ptr [eax + 8] */ ecx = LD32((uint32_t)(eax + 0x8u));
  /* 5f2d11 mov dword ptr [esp + 0x34], edx */ ST32((uint32_t)(esp + 0x34u), edx);
  /* 5f2d15 mov edx, dword ptr [eax + 0xc] */ edx = LD32((uint32_t)(eax + 0xcu));
  /* 5f2d18 lea eax, [esp + 0x10] */ eax = (uint32_t)(esp + 0x10u);
  /* 5f2d1c mov dword ptr [esp + 0x38], ecx */ ST32((uint32_t)(esp + 0x38u), ecx);
  /* 5f2d20 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f2d21 lea ecx, [esp + 0x34] */ ecx = (uint32_t)(esp + 0x34u);
  /* 5f2d25 mov dword ptr [esp + 0x40], edx */ ST32((uint32_t)(esp + 0x40u), edx);
  /* 5f2d29 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5f2d2a lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 5f2d2e push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5f2d2f call 0x5ebba0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(12676)) { c->esp -= 4; ST32(c->esp, 0x5f2d34u); f_5ebba0(c); RC_CHECKRET(0x5f2d34u, 0x5ebba0u, 0x5f2d34u); } else rc_native(c, 0x5ebba0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x5f2d2fu); }
  /* 5f2d34 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 5f2d37 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 5f2d39 mov dword ptr [esp + 0x20], edx */ ST32((uint32_t)(esp + 0x20u), edx);
  /* 5f2d3d mov edx, dword ptr [eax + 0xc] */ edx = LD32((uint32_t)(eax + 0xcu));
  /* 5f2d40 mov dword ptr [esp + 0x28], edx */ ST32((uint32_t)(esp + 0x28u), edx);
  /* 5f2d44 fld dword ptr [esp + 0x28] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 5f2d48 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 5f2d4e mov dword ptr [esp + 0x1c], ecx */ ST32((uint32_t)(esp + 0x1cu), ecx);
  /* 5f2d52 mov ecx, dword ptr [eax + 8] */ ecx = LD32((uint32_t)(eax + 0x8u));
  /* 5f2d55 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f2d58 mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 5f2d5c fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5f2d5e test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5f2d61 jp 0x5f2dab */ if (pf) { goto L_5f2dab; }
  /* 5f2d63 fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 5f2d67 fchs  */ s0 = -s0;
  /* 5f2d69 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 5f2d6d mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 5f2d71 fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 5f2d75 mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 5f2d79 fchs  */ s0 = -s0;
  /* 5f2d7b fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s0); ;
  /* 5f2d7f mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 5f2d83 fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 5f2d87 mov dword ptr [esp + 0xc], ecx */ ST32((uint32_t)(esp + 0xcu), ecx);
  /* 5f2d8b fchs  */ s0 = -s0;
  /* 5f2d8d fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s0); ;
  /* 5f2d91 mov edx, dword ptr [esp + 0x20] */ edx = LD32((uint32_t)(esp + 0x20u));
  /* 5f2d95 fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 5f2d99 mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 5f2d9d fchs  */ s0 = -s0;
  /* 5f2d9f fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s0); ;
  /* 5f2da3 mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
  /* 5f2da7 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
L_5f2dab:
  /* 5f2dab mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 5f2daf mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 5f2db3 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 5f2db7 mov dword ptr [edi], eax */ ST32((uint32_t)(edi), eax);
  /* 5f2db9 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5f2dba mov dword ptr [esi], ecx */ ST32((uint32_t)(esi), ecx);
  /* 5f2dbc mov dword ptr [esi + 0x10], edx */ ST32((uint32_t)(esi + 0x10u), edx);
  /* 5f2dbf pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5f2dc0 add esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f2dc3 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5f2c80u); RC_RETCHK(ebp, 0x5f2c80u); RC_RETCHK(esi, 0x5f2c80u); RC_RETCHK(edi, 0x5f2c80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_5f2dd0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12975);
  /* 5f2dd0 sub esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f2dd3 mov eax, dword ptr [esp + 0x40] */ eax = LD32((uint32_t)(esp + 0x40u));
  /* 5f2dd7 mov ecx, dword ptr [esp + 0x34] */ ecx = LD32((uint32_t)(esp + 0x34u));
  /* 5f2ddb mov edx, eax */ edx = eax;
  /* 5f2ddd push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5f2dde shl edx, 4 */ { uint32_t a = edx, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 5f2de1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5f2de2 lea esi, [edx + ecx] */ esi = (uint32_t)(edx + ecx);
  /* 5f2de5 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 5f2de7 add eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5f2dea shl eax, 4 */ { uint32_t a = eax, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 5f2ded push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5f2dee lea edi, [eax + ecx] */ edi = (uint32_t)(eax + ecx);
  /* 5f2df1 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 5f2df3 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 5f2df7 mov dword ptr [esp + 0xc], edx */ ST32((uint32_t)(esp + 0xcu), edx);
  /* 5f2dfb mov edx, dword ptr [esi + 0x10] */ edx = LD32((uint32_t)(esi + 0x10u));
  /* 5f2dfe push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5f2dff lea ecx, [esp + 0x30] */ ecx = (uint32_t)(esp + 0x30u);
  /* 5f2e03 mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 5f2e07 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 5f2e0b call 0x5fc520 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13247)) { c->esp -= 4; ST32(c->esp, 0x5f2e10u); f_5fc520(c); RC_CHECKRET(0x5f2e10u, 0x5fc520u, 0x5f2e10u); } else rc_native(c, 0x5fc520u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x5f2e0bu); }
  /* 5f2e10 mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 5f2e13 mov edx, dword ptr [esi + 4] */ edx = LD32((uint32_t)(esi + 0x4u));
  /* 5f2e16 mov ecx, dword ptr [esi + 0x24] */ ecx = LD32((uint32_t)(esi + 0x24u));
  /* 5f2e19 mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
  /* 5f2e1d mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 5f2e21 mov dword ptr [esp + 0x1c], edx */ ST32((uint32_t)(esp + 0x1cu), edx);
  /* 5f2e25 mov dword ptr [esp + 0xc], edx */ ST32((uint32_t)(esp + 0xcu), edx);
  /* 5f2e29 mov edx, dword ptr [esp + 0x28] */ edx = LD32((uint32_t)(esp + 0x28u));
  /* 5f2e2d lea eax, [esp + 0xc] */ eax = (uint32_t)(esp + 0xcu);
  /* 5f2e31 mov dword ptr [esp + 0x24], ecx */ ST32((uint32_t)(esp + 0x24u), ecx);
  /* 5f2e35 mov dword ptr [esp + 0x14], ecx */ ST32((uint32_t)(esp + 0x14u), ecx);
  /* 5f2e39 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f2e3a lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 5f2e3e mov dword ptr [esp + 0x1c], edx */ ST32((uint32_t)(esp + 0x1cu), edx);
  /* 5f2e42 call 0x5fc520 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13247)) { c->esp -= 4; ST32(c->esp, 0x5f2e47u); f_5fc520(c); RC_CHECKRET(0x5f2e47u, 0x5fc520u, 0x5f2e47u); } else rc_native(c, 0x5fc520u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x5f2e42u); }
  /* 5f2e47 lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 5f2e4b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5f2e4c lea edx, [esp + 0x10] */ edx = (uint32_t)(esp + 0x10u);
  /* 5f2e50 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5f2e51 call 0x5fc590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13248)) { c->esp -= 4; ST32(c->esp, 0x5f2e56u); f_5fc590(c); RC_CHECKRET(0x5f2e56u, 0x5fc590u, 0x5f2e56u); } else rc_native(c, 0x5fc590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x5f2e51u); }
  /* 5f2e56 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 5f2e58 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 5f2e5b mov dword ptr [esp + 0x24], ecx */ ST32((uint32_t)(esp + 0x24u), ecx);
  /* 5f2e5f mov ecx, dword ptr [eax + 8] */ ecx = LD32((uint32_t)(eax + 0x8u));
  /* 5f2e62 mov dword ptr [esp + 0x28], edx */ ST32((uint32_t)(esp + 0x28u), edx);
  /* 5f2e66 mov edx, dword ptr [eax + 0xc] */ edx = LD32((uint32_t)(eax + 0xcu));
  /* 5f2e69 lea eax, [esp + 0x34] */ eax = (uint32_t)(esp + 0x34u);
  /* 5f2e6d mov dword ptr [esp + 0x2c], ecx */ ST32((uint32_t)(esp + 0x2cu), ecx);
  /* 5f2e71 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f2e72 lea ecx, [esp + 0x28] */ ecx = (uint32_t)(esp + 0x28u);
  /* 5f2e76 mov dword ptr [esp + 0x34], edx */ ST32((uint32_t)(esp + 0x34u), edx);
  /* 5f2e7a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5f2e7b lea edx, [esp + 0x1c] */ edx = (uint32_t)(esp + 0x1cu);
  /* 5f2e7f push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5f2e80 call 0x5ebba0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(12676)) { c->esp -= 4; ST32(c->esp, 0x5f2e85u); f_5ebba0(c); RC_CHECKRET(0x5f2e85u, 0x5ebba0u, 0x5f2e85u); } else rc_native(c, 0x5ebba0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x5f2e80u); }
  /* 5f2e85 mov ebx, dword ptr [eax] */ ebx = LD32((uint32_t)(eax));
  /* 5f2e87 mov ecx, dword ptr [esp + 0x58] */ ecx = LD32((uint32_t)(esp + 0x58u));
  /* 5f2e8b mov edx, ecx */ edx = ecx;
  /* 5f2e8d mov dword ptr [edx], ebx */ ST32((uint32_t)(edx), ebx);
  /* 5f2e8f mov ebx, dword ptr [eax + 4] */ ebx = LD32((uint32_t)(eax + 0x4u));
  /* 5f2e92 mov dword ptr [edx + 4], ebx */ ST32((uint32_t)(edx + 0x4u), ebx);
  /* 5f2e95 mov ebx, dword ptr [eax + 8] */ ebx = LD32((uint32_t)(eax + 0x8u));
  /* 5f2e98 mov dword ptr [edx + 8], ebx */ ST32((uint32_t)(edx + 0x8u), ebx);
  /* 5f2e9b mov eax, dword ptr [eax + 0xc] */ eax = LD32((uint32_t)(eax + 0xcu));
  /* 5f2e9e mov dword ptr [edx + 0xc], eax */ ST32((uint32_t)(edx + 0xcu), eax);
  /* 5f2ea1 fld dword ptr [ecx + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0xcu)));
  /* 5f2ea4 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 5f2eaa add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f2ead fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5f2eaf test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5f2eb2 jp 0x5f2ef2 */ if (pf) { goto L_5f2ef2; }
  /* 5f2eb4 fld dword ptr [ecx] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 5f2eb6 fchs  */ s0 = -s0;
  /* 5f2eb8 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 5f2ebc mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 5f2ec0 fld dword ptr [ecx + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 5f2ec3 fchs  */ s0 = -s0;
  /* 5f2ec5 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 5f2ec9 fld dword ptr [ecx + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 5f2ecc fchs  */ s0 = -s0;
  /* 5f2ece fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 5f2ed2 fld dword ptr [ecx + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0xcu)));
  /* 5f2ed5 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 5f2ed7 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 5f2edb fchs  */ s0 = -s0;
  /* 5f2edd mov dword ptr [edx + 4], eax */ ST32((uint32_t)(edx + 0x4u), eax);
  /* 5f2ee0 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 5f2ee4 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 5f2ee8 mov dword ptr [edx + 8], eax */ ST32((uint32_t)(edx + 0x8u), eax);
  /* 5f2eeb mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 5f2eef mov dword ptr [edx + 0xc], eax */ ST32((uint32_t)(edx + 0xcu), eax);
L_5f2ef2:
  /* 5f2ef2 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 5f2ef4 mov dword ptr [esi], edx */ ST32((uint32_t)(esi), edx);
  /* 5f2ef6 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 5f2ef9 mov dword ptr [esi + 0x10], eax */ ST32((uint32_t)(esi + 0x10u), eax);
  /* 5f2efc mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 5f2eff mov dword ptr [edi], ecx */ ST32((uint32_t)(edi), ecx);
  /* 5f2f01 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5f2f02 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5f2f03 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5f2f04 add esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f2f07 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5f2dd0u); RC_RETCHK(ebp, 0x5f2dd0u); RC_RETCHK(esi, 0x5f2dd0u); RC_RETCHK(edi, 0x5f2dd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_5f2f10(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12976);
  /* 5f2f10 sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f2f13 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5f2f14 mov esi, dword ptr [esp + 0x34] */ esi = LD32((uint32_t)(esp + 0x34u));
  /* 5f2f18 fld dword ptr [esi + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x8u)));
  /* 5f2f1b call 0x822326 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26283)) { c->esp -= 4; ST32(c->esp, 0x5f2f20u); f_822326(c); RC_CHECKRET(0x5f2f20u, 0x822326u, 0x5f2f20u); } else rc_native(c, 0x822326u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x5f2f1bu); s0 = ST(0); FPOP(); }
  /* 5f2f20 fld st(0) */ s1 = (s0);
  /* 5f2f22 mov eax, dword ptr [esp + 0x2c] */ eax = LD32((uint32_t)(esp + 0x2cu));
  /* 5f2f26 fstp dword ptr [eax] */ STF32((uint32_t)(eax), s1); ;
  /* 5f2f28 push 0x89180c */ { uint32_t v = 0x89180cu; esp -= 4; ST32(esp, v); }
  /* 5f2f2d lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 5f2f31 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5f2f32 fst dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0);
  /* 5f2f36 lea edx, [esp + 0x1c] */ edx = (uint32_t)(esp + 0x1cu);
  /* 5f2f3a fst dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0);
  /* 5f2f3e fst dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0);
  /* 5f2f42 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5f2f43 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s0); ;
  /* 5f2f47 call 0x5044f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(7133)) { c->esp -= 4; ST32(c->esp, 0x5f2f4cu); f_5044f0(c); RC_CHECKRET(0x5f2f4cu, 0x5044f0u, 0x5f2f4cu); } else rc_native(c, 0x5044f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x5f2f47u); }
  /* 5f2f4c mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 5f2f4e mov dword ptr [esp + 0x40], eax */ ST32((uint32_t)(esp + 0x40u), eax);
  /* 5f2f52 fld dword ptr [esp + 0x40] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x40u)));
  /* 5f2f56 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f2f59 fabs  */ s0 = fabs((double)(s0));
  /* 5f2f5b fcomp dword ptr [0x871c98] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871c98u))); ;
  /* 5f2f61 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5f2f63 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5f2f66 jne 0x5f2fa4 */ if (!zf) { goto L_5f2fa4; }
  /* 5f2f68 fld dword ptr [0x871934] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871934u)));
  /* 5f2f6e mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 5f2f72 fdiv dword ptr [esp + 0x34] */ s0 = s0 / (rc_ff)LDF32((uint32_t)(esp + 0x34u));
  /* 5f2f76 mov edx, dword ptr [esp + 0x30] */ edx = LD32((uint32_t)(esp + 0x30u));
  /* 5f2f7a fld dword ptr [0x86f840] */ s1 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 5f2f80 fdiv dword ptr [esp + 0x34] */ s1 = s1 / (rc_ff)LDF32((uint32_t)(esp + 0x34u));
  /* 5f2f84 fld st(1) */ s2 = (s0);
  /* 5f2f86 fmul dword ptr [esi + 0x18] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esi + 0x18u));
  /* 5f2f89 fld st(1) */ s3 = (s1);
  /* 5f2f8b fmul dword ptr [esi + 0x28] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(esi + 0x28u));
  /* 5f2f8e fpatan  */ { f80 r = rc_fpatan(s2, s3); ; s2 = r; }
  /* 5f2f90 fstp dword ptr [ecx] */ STF32((uint32_t)(ecx), s2); ;
  /* 5f2f92 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 5f2f94 fmul dword ptr [esi + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 5f2f97 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 5f2f99 fmul dword ptr [esi] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esi));
  /* 5f2f9b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5f2f9c fpatan  */ { f80 r = rc_fpatan(s0, s1); ; s0 = r; }
  /* 5f2f9e fstp dword ptr [edx] */ STF32((uint32_t)(edx), s0); ;
  /* 5f2fa0 add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f2fa3 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x5f2f10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_5f2fa4:
  /* 5f2fa4 mov eax, dword ptr [esp + 0x28] */ eax = LD32((uint32_t)(esp + 0x28u));
  /* 5f2fa8 mov dword ptr [eax], 0 */ ST32((uint32_t)(eax), 0x0u);
  /* 5f2fae fld dword ptr [esi + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x10u)));
  /* 5f2fb1 fld dword ptr [esi + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x14u)));
  /* 5f2fb4 mov ecx, dword ptr [esp + 0x30] */ ecx = LD32((uint32_t)(esp + 0x30u));
  /* 5f2fb8 fpatan  */ { f80 r = rc_fpatan(s0, s1); ; s0 = r; }
  /* 5f2fba pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5f2fbb fstp dword ptr [ecx] */ STF32((uint32_t)(ecx), s0); ;
  /* 5f2fbd add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f2fc0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x5f2f10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_5f2fd0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12977);
  /* 5f2fd0 sub esp, 0x34 */ { uint32_t a = esp, b = 0x34u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f2fd3 mov eax, dword ptr [esp + 0x3c] */ eax = LD32((uint32_t)(esp + 0x3cu));
  /* 5f2fd7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5f2fd8 mov ecx, eax */ ecx = eax;
  /* 5f2fda push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5f2fdb mov edx, eax */ edx = eax;
  /* 5f2fdd mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 5f2fe1 push 0x89180c */ { uint32_t v = 0x89180cu; esp -= 4; ST32(esp, v); }
  /* 5f2fe6 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 5f2fea mov dword ptr [esp + 0x18], edx */ ST32((uint32_t)(esp + 0x18u), edx);
  /* 5f2fee push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5f2fef lea edx, [esp + 0x24] */ edx = (uint32_t)(esp + 0x24u);
  /* 5f2ff3 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5f2ff4 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 5f2ff8 mov dword ptr [esp + 0x24], eax */ ST32((uint32_t)(esp + 0x24u), eax);
  /* 5f2ffc call 0x5044f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(7133)) { c->esp -= 4; ST32(c->esp, 0x5f3001u); f_5044f0(c); RC_CHECKRET(0x5f3001u, 0x5044f0u, 0x5f3001u); } else rc_native(c, 0x5044f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x5f2ffcu); }
  /* 5f3001 mov ecx, dword ptr [esp + 0x50] */ ecx = LD32((uint32_t)(esp + 0x50u));
  /* 5f3005 mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 5f3007 mov edx, ecx */ edx = ecx;
  /* 5f3009 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 5f300d mov eax, ecx */ eax = ecx;
  /* 5f300f mov dword ptr [esp + 0x1c], edx */ ST32((uint32_t)(esp + 0x1cu), edx);
  /* 5f3013 lea edx, [esp + 0x18] */ edx = (uint32_t)(esp + 0x18u);
  /* 5f3017 mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
  /* 5f301b push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5f301c lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 5f3020 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f3021 mov dword ptr [esp + 0x20], ecx */ ST32((uint32_t)(esp + 0x20u), ecx);
  /* 5f3025 mov dword ptr [esp + 0x2c], ecx */ ST32((uint32_t)(esp + 0x2cu), ecx);
  /* 5f3029 call 0x504850 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(7135)) { c->esp -= 4; ST32(c->esp, 0x5f302eu); f_504850(c); RC_CHECKRET(0x5f302eu, 0x504850u, 0x5f302eu); } else rc_native(c, 0x504850u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x5f3029u); }
  /* 5f302e mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 5f3030 mov eax, dword ptr [esp + 0x54] */ eax = LD32((uint32_t)(esp + 0x54u));
  /* 5f3034 mov edx, dword ptr [esp + 0x1c] */ edx = LD32((uint32_t)(esp + 0x1cu));
  /* 5f3038 mov dword ptr [esp + 0x58], ecx */ ST32((uint32_t)(esp + 0x58u), ecx);
  /* 5f303c fld dword ptr [esp + 0x58] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x58u)));
  /* 5f3040 mov ecx, 0x10 */ ecx = 0x10u;
  /* 5f3045 mov esi, 0x9771c0 */ esi = 0x9771c0u;
  /* 5f304a fchs  */ s0 = -s0;
  /* 5f304c mov edi, eax */ edi = eax;
  /* 5f304e rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 5f3050 fstp dword ptr [eax + 0x24] */ STF32((uint32_t)(eax + 0x24u), s0); ;
  /* 5f3053 mov ecx, edx */ ecx = edx;
  /* 5f3055 mov dword ptr [eax + 0x14], edx */ ST32((uint32_t)(eax + 0x14u), edx);
  /* 5f3058 mov edx, dword ptr [esp + 0x58] */ edx = LD32((uint32_t)(esp + 0x58u));
  /* 5f305c mov dword ptr [eax + 0x28], ecx */ ST32((uint32_t)(eax + 0x28u), ecx);
  /* 5f305f mov ecx, dword ptr [esp + 0x5c] */ ecx = LD32((uint32_t)(esp + 0x5cu));
  /* 5f3063 mov dword ptr [eax + 0x18], edx */ ST32((uint32_t)(eax + 0x18u), edx);
  /* 5f3066 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 5f3068 mov dword ptr [eax + 0x30], edx */ ST32((uint32_t)(eax + 0x30u), edx);
  /* 5f306b mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 5f306e add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f3071 mov dword ptr [eax + 0x34], edx */ ST32((uint32_t)(eax + 0x34u), edx);
  /* 5f3074 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 5f3077 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5f3078 mov dword ptr [eax + 0x38], ecx */ ST32((uint32_t)(eax + 0x38u), ecx);
  /* 5f307b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5f307c add esp, 0x34 */ { uint32_t a = esp, b = 0x34u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f307f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x5f2fd0u); RC_RETCHK(edi, 0x5f2fd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_5f3080(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12978);
  /* 5f3080 sub esp, 0x34 */ { uint32_t a = esp, b = 0x34u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f3083 mov eax, dword ptr [esp + 0x3c] */ eax = LD32((uint32_t)(esp + 0x3cu));
  /* 5f3087 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5f3088 mov ecx, eax */ ecx = eax;
  /* 5f308a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5f308b mov edx, eax */ edx = eax;
  /* 5f308d mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 5f3091 push 0x89180c */ { uint32_t v = 0x89180cu; esp -= 4; ST32(esp, v); }
  /* 5f3096 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 5f309a mov dword ptr [esp + 0x18], edx */ ST32((uint32_t)(esp + 0x18u), edx);
  /* 5f309e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5f309f lea edx, [esp + 0x24] */ edx = (uint32_t)(esp + 0x24u);
  /* 5f30a3 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5f30a4 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 5f30a8 mov dword ptr [esp + 0x24], eax */ ST32((uint32_t)(esp + 0x24u), eax);
  /* 5f30ac call 0x5044f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(7133)) { c->esp -= 4; ST32(c->esp, 0x5f30b1u); f_5044f0(c); RC_CHECKRET(0x5f30b1u, 0x5044f0u, 0x5f30b1u); } else rc_native(c, 0x5044f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x5f30acu); }
  /* 5f30b1 mov ecx, dword ptr [esp + 0x50] */ ecx = LD32((uint32_t)(esp + 0x50u));
  /* 5f30b5 mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 5f30b7 mov edx, ecx */ edx = ecx;
  /* 5f30b9 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 5f30bd mov eax, ecx */ eax = ecx;
  /* 5f30bf mov dword ptr [esp + 0x1c], edx */ ST32((uint32_t)(esp + 0x1cu), edx);
  /* 5f30c3 lea edx, [esp + 0x18] */ edx = (uint32_t)(esp + 0x18u);
  /* 5f30c7 mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
  /* 5f30cb push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5f30cc lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 5f30d0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f30d1 mov dword ptr [esp + 0x20], ecx */ ST32((uint32_t)(esp + 0x20u), ecx);
  /* 5f30d5 mov dword ptr [esp + 0x2c], ecx */ ST32((uint32_t)(esp + 0x2cu), ecx);
  /* 5f30d9 call 0x504850 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(7135)) { c->esp -= 4; ST32(c->esp, 0x5f30deu); f_504850(c); RC_CHECKRET(0x5f30deu, 0x504850u, 0x5f30deu); } else rc_native(c, 0x504850u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x5f30d9u); }
  /* 5f30de mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 5f30e0 mov eax, dword ptr [esp + 0x54] */ eax = LD32((uint32_t)(esp + 0x54u));
  /* 5f30e4 mov edx, dword ptr [esp + 0x1c] */ edx = LD32((uint32_t)(esp + 0x1cu));
  /* 5f30e8 mov dword ptr [esp + 0x58], ecx */ ST32((uint32_t)(esp + 0x58u), ecx);
  /* 5f30ec fld dword ptr [esp + 0x58] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x58u)));
  /* 5f30f0 mov ecx, 0x10 */ ecx = 0x10u;
  /* 5f30f5 mov esi, 0x9771c0 */ esi = 0x9771c0u;
  /* 5f30fa fchs  */ s0 = -s0;
  /* 5f30fc mov edi, eax */ edi = eax;
  /* 5f30fe rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 5f3100 fstp dword ptr [eax + 0x20] */ STF32((uint32_t)(eax + 0x20u), s0); ;
  /* 5f3103 mov ecx, edx */ ecx = edx;
  /* 5f3105 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 5f3107 mov edx, dword ptr [esp + 0x58] */ edx = LD32((uint32_t)(esp + 0x58u));
  /* 5f310b mov dword ptr [eax + 0x28], ecx */ ST32((uint32_t)(eax + 0x28u), ecx);
  /* 5f310e mov ecx, dword ptr [esp + 0x5c] */ ecx = LD32((uint32_t)(esp + 0x5cu));
  /* 5f3112 mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 5f3115 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 5f3117 mov dword ptr [eax + 0x30], edx */ ST32((uint32_t)(eax + 0x30u), edx);
  /* 5f311a mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 5f311d add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f3120 mov dword ptr [eax + 0x34], edx */ ST32((uint32_t)(eax + 0x34u), edx);
  /* 5f3123 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 5f3126 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5f3127 mov dword ptr [eax + 0x38], ecx */ ST32((uint32_t)(eax + 0x38u), ecx);
  /* 5f312a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5f312b add esp, 0x34 */ { uint32_t a = esp, b = 0x34u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f312e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x5f3080u); RC_RETCHK(edi, 0x5f3080u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5f3130(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(12979);
  /* 5f3130 sub esp, 0x34 */ { uint32_t a = esp, b = 0x34u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f3133 mov eax, dword ptr [esp + 0x3c] */ eax = LD32((uint32_t)(esp + 0x3cu));
  /* 5f3137 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5f3138 mov ecx, eax */ ecx = eax;
  /* 5f313a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5f313b mov edx, eax */ edx = eax;
  /* 5f313d mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 5f3141 push 0x89180c */ { uint32_t v = 0x89180cu; esp -= 4; ST32(esp, v); }
  /* 5f3146 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 5f314a mov dword ptr [esp + 0x18], edx */ ST32((uint32_t)(esp + 0x18u), edx);
  /* 5f314e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5f314f lea edx, [esp + 0x24] */ edx = (uint32_t)(esp + 0x24u);
  /* 5f3153 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5f3154 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 5f3158 mov dword ptr [esp + 0x24], eax */ ST32((uint32_t)(esp + 0x24u), eax);
  /* 5f315c call 0x5044f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(7133)) { c->esp -= 4; ST32(c->esp, 0x5f3161u); f_5044f0(c); RC_CHECKRET(0x5f3161u, 0x5044f0u, 0x5f3161u); } else rc_native(c, 0x5044f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x5f315cu); }
  /* 5f3161 mov ecx, dword ptr [esp + 0x50] */ ecx = LD32((uint32_t)(esp + 0x50u));
  /* 5f3165 mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 5f3167 mov edx, ecx */ edx = ecx;
  /* 5f3169 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 5f316d mov eax, ecx */ eax = ecx;
  /* 5f316f mov dword ptr [esp + 0x1c], edx */ ST32((uint32_t)(esp + 0x1cu), edx);
  /* 5f3173 lea edx, [esp + 0x18] */ edx = (uint32_t)(esp + 0x18u);
  /* 5f3177 mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
  /* 5f317b push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5f317c lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 5f3180 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5f3181 mov dword ptr [esp + 0x20], ecx */ ST32((uint32_t)(esp + 0x20u), ecx);
  /* 5f3185 mov dword ptr [esp + 0x2c], ecx */ ST32((uint32_t)(esp + 0x2cu), ecx);
  /* 5f3189 call 0x504850 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(7135)) { c->esp -= 4; ST32(c->esp, 0x5f318eu); f_504850(c); RC_CHECKRET(0x5f318eu, 0x504850u, 0x5f318eu); } else rc_native(c, 0x504850u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x5f3189u); }
  /* 5f318e mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 5f3190 mov eax, dword ptr [esp + 0x54] */ eax = LD32((uint32_t)(esp + 0x54u));
  /* 5f3194 mov edx, dword ptr [esp + 0x1c] */ edx = LD32((uint32_t)(esp + 0x1cu));
  /* 5f3198 mov dword ptr [esp + 0x58], ecx */ ST32((uint32_t)(esp + 0x58u), ecx);
  /* 5f319c fld dword ptr [esp + 0x58] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x58u)));
  /* 5f31a0 mov ecx, 0x10 */ ecx = 0x10u;
  /* 5f31a5 mov esi, 0x9771c0 */ esi = 0x9771c0u;
  /* 5f31aa fchs  */ s0 = -s0;
  /* 5f31ac mov edi, eax */ edi = eax;
  /* 5f31ae rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 5f31b0 fstp dword ptr [eax + 0x10] */ STF32((uint32_t)(eax + 0x10u), s0); ;
  /* 5f31b3 mov ecx, edx */ ecx = edx;
  /* 5f31b5 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 5f31b7 mov edx, dword ptr [esp + 0x58] */ edx = LD32((uint32_t)(esp + 0x58u));
  /* 5f31bb mov dword ptr [eax + 0x14], ecx */ ST32((uint32_t)(eax + 0x14u), ecx);
  /* 5f31be mov ecx, dword ptr [esp + 0x5c] */ ecx = LD32((uint32_t)(esp + 0x5cu));
  /* 5f31c2 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 5f31c5 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 5f31c7 mov dword ptr [eax + 0x30], edx */ ST32((uint32_t)(eax + 0x30u), edx);
  /* 5f31ca mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 5f31cd add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f31d0 mov dword ptr [eax + 0x34], edx */ ST32((uint32_t)(eax + 0x34u), edx);
  /* 5f31d3 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 5f31d6 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5f31d7 mov dword ptr [eax + 0x38], ecx */ ST32((uint32_t)(eax + 0x38u), ecx);
  /* 5f31da pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5f31db add esp, 0x34 */ { uint32_t a = esp, b = 0x34u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5f31de ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x5f3130u); RC_RETCHK(edi, 0x5f3130u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

