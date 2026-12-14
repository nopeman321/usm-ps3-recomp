#include "recomp.h"
#include "leaves.h"

void f_6f2a10(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20240);
  /* 6f2a10 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 6f2a14 fcomp dword ptr [0x893df8] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x893df8u))); ;
  /* 6f2a1a fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f2a1c test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f2a1f jp 0x6f2a2a */ if (pf) { goto L_6f2a2a; }
  /* 6f2a21 fld dword ptr [0x871bd8] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871bd8u)));
  /* 6f2a27 ret 4 */ FPUSH(s0); c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x6f2a10u); RC_RETCHK(edx, 0x6f2a10u); RC_RETCHK(ebx, 0x6f2a10u); RC_RETCHK(ebp, 0x6f2a10u); RC_RETCHK(esi, 0x6f2a10u); RC_RETCHK(edi, 0x6f2a10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_6f2a2a:
  /* 6f2a2a fld dword ptr [0x87ea00] */ s0 = ((rc_ff)LDF32((uint32_t)(0x87ea00u)));
  /* 6f2a30 ret 4 */ FPUSH(s0); c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x6f2a10u); RC_RETCHK(edx, 0x6f2a10u); RC_RETCHK(ebx, 0x6f2a10u); RC_RETCHK(ebp, 0x6f2a10u); RC_RETCHK(esi, 0x6f2a10u); RC_RETCHK(edi, 0x6f2a10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f2a40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20241);
  /* 6f2a40 jmp 0x6bd5a0 */ SYNC_OUT; rc_tail(c, 0x6bd5a0u); return;
}

void f_6f2a50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20242);
  /* 6f2a50 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f2a51 mov ecx, dword ptr [0x96dd5c] */ ecx = LD32((uint32_t)(0x96dd5cu));
  /* 6f2a57 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f2a5a mov eax, esp */ eax = esp;
  /* 6f2a5c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f2a5e mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6f2a62 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 6f2a66 mov dword ptr [eax + 4], 0xe4 */ ST32((uint32_t)(eax + 0x4u), 0xe4u);
  /* 6f2a6d call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6f2a72u); f_6d6e20(c); RC_CHECKRET(0x6f2a72u, 0x6d6e20u, 0x6f2a72u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f2a72 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6f2a73 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6f2a50u); RC_RETCHK(ebp, 0x6f2a50u); RC_RETCHK(esi, 0x6f2a50u); RC_RETCHK(edi, 0x6f2a50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f2a80(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20243);
  /* 6f2a80 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6f2a82 push 0x84164d */ { uint32_t v = 0x84164du; esp -= 4; ST32(esp, v); }
  /* 6f2a87 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6f2a8d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f2a8e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6f2a95 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f2a98 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 6f2a9c push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6f2a9d push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6f2a9e push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f2a9f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f2aa0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f2aa1 mov ebx, ecx */ ebx = ecx;
  /* 6f2aa3 call 0x6bd5a0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18379)) { c->esp -= 4; ST32(c->esp, 0x6f2aa8u); fi_6bd5a0(c); RC_CHECKRET(0x6f2aa8u, 0x6bd5a0u, 0x6f2aa8u); } else rc_native(c, 0x6bd5a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f2aa3u); }
  /* 6f2aa8 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f2aaa push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f2aab mov ecx, dword ptr [0x96c2cc] */ ecx = LD32((uint32_t)(0x96c2ccu));
  /* 6f2ab1 mov dword ptr [esp + 0x38], eax */ ST32((uint32_t)(esp + 0x38u), eax);
  /* 6f2ab5 mov eax, esp */ eax = esp;
  /* 6f2ab7 mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 6f2abb mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f2abd mov ecx, ebx */ ecx = ebx;
  /* 6f2abf mov dword ptr [esp + 0x30], 0xffffffff */ ST32((uint32_t)(esp + 0x30u), 0xffffffffu);
  /* 6f2ac7 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f2accu); fi_6bd4c0(c); RC_CHECKRET(0x6f2accu, 0x6bd4c0u, 0x6f2accu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f2ac7u); }
  /* 6f2acc mov ecx, eax */ ecx = eax;
  /* 6f2ace call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f2ad3u); f_6a3390(c); RC_CHECKRET(0x6f2ad3u, 0x6a3390u, 0x6f2ad3u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f2aceu); }
  /* 6f2ad3 fld dword ptr [ebx + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(ebx + 0x38u)));
  /* 6f2ad6 fmul dword ptr [0x871780] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871780u));
  /* 6f2adc lea esi, [ebx + 0x38] */ esi = (uint32_t)(ebx + 0x38u);
  /* 6f2adf lea edi, [ebx + 0x44] */ edi = (uint32_t)(ebx + 0x44u);
  /* 6f2ae2 fstp dword ptr [esi] */ STF32((uint32_t)(esi), s0); ;
  /* 6f2ae4 fld dword ptr [esi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 6f2ae7 fmul dword ptr [0x871780] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871780u));
  /* 6f2aed fstp dword ptr [esi + 4] */ STF32((uint32_t)(esi + 0x4u), s0); ;
  /* 6f2af0 fld dword ptr [esi + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x8u)));
  /* 6f2af3 fmul dword ptr [0x871780] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871780u));
  /* 6f2af9 fstp dword ptr [esi + 8] */ STF32((uint32_t)(esi + 0x8u), s0); ;
  /* 6f2afc fld dword ptr [edi] */ s0 = ((rc_ff)LDF32((uint32_t)(edi)));
  /* 6f2afe fmul dword ptr [0x871780] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871780u));
  /* 6f2b04 fstp dword ptr [edi] */ STF32((uint32_t)(edi), s0); ;
  /* 6f2b06 fld dword ptr [edi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0x4u)));
  /* 6f2b09 fmul dword ptr [0x871780] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871780u));
  /* 6f2b0f fstp dword ptr [edi + 4] */ STF32((uint32_t)(edi + 0x4u), s0); ;
  /* 6f2b12 fld dword ptr [edi + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0x8u)));
  /* 6f2b15 fmul dword ptr [0x871780] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871780u));
  /* 6f2b1b fstp dword ptr [edi + 8] */ STF32((uint32_t)(edi + 0x8u), s0); ;
  /* 6f2b1e mov ebp, dword ptr [eax + 0x1c] */ ebp = LD32((uint32_t)(eax + 0x1cu));
  /* 6f2b21 test ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f2b23 je 0x6f2bb1 */ if (zf) { goto L_6f2bb1; }
  /* 6f2b29 mov ecx, ebp */ ecx = ebp;
  /* 6f2b2b mov byte ptr [ebp + 0xa0], 1 */ ST8((uint32_t)(ebp + 0xa0u), 0x1u);
  /* 6f2b32 call 0x452ee0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2882)) { c->esp -= 4; ST32(c->esp, 0x6f2b37u); fi_452ee0(c); RC_CHECKRET(0x6f2b37u, 0x452ee0u, 0x6f2b37u); } else rc_native(c, 0x452ee0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f2b32u); }
  /* 6f2b37 mov ecx, ebp */ ecx = ebp;
  /* 6f2b39 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 6f2b3d call 0x452ed0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2881)) { c->esp -= 4; ST32(c->esp, 0x6f2b42u); fi_452ed0(c); RC_CHECKRET(0x6f2b42u, 0x452ed0u, 0x6f2b42u); } else rc_native(c, 0x452ed0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f2b3du); }
  /* 6f2b42 fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 6f2b44 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6f2b48 fsub dword ptr [ecx] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(ecx));
  /* 6f2b4a fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 6f2b4e fld dword ptr [eax + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 6f2b51 fsub dword ptr [ecx + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 6f2b54 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 6f2b58 mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 6f2b5c fld dword ptr [eax + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 6f2b5f mov eax, esi */ eax = esi;
  /* 6f2b61 fsub dword ptr [ecx + 8] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(ecx + 0x8u));
  /* 6f2b64 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 6f2b68 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f2b6a mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 6f2b6d fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s0); ;
  /* 6f2b71 mov ebp, dword ptr [esp + 0x1c] */ ebp = LD32((uint32_t)(esp + 0x1cu));
  /* 6f2b75 mov dword ptr [eax + 8], ebp */ ST32((uint32_t)(eax + 0x8u), ebp);
  /* 6f2b78 fld dword ptr [esi + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x8u)));
  /* 6f2b7b fmul dword ptr [esi + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 6f2b7e fld dword ptr [esi + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 6f2b81 fmul dword ptr [esi + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 6f2b84 faddp st(1) */ s0 = s0 + s1; ;
  /* 6f2b86 fld dword ptr [esi] */ s1 = ((rc_ff)LDF32((uint32_t)(esi)));
  /* 6f2b88 fmul dword ptr [esi] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esi));
  /* 6f2b8a faddp st(1) */ s0 = s0 + s1; ;
  /* 6f2b8c fcomp dword ptr [0x87e6f8] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x87e6f8u))); ;
  /* 6f2b92 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f2b94 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f2b97 jne 0x6f2bb1 */ if (!zf) { goto L_6f2bb1; }
  /* 6f2b99 mov eax, edi */ eax = edi;
  /* 6f2b9b mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f2b9d mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 6f2ba0 mov dword ptr [eax + 8], ebp */ ST32((uint32_t)(eax + 0x8u), ebp);
  /* 6f2ba3 mov ecx, edi */ ecx = edi;
  /* 6f2ba5 mov dword ptr [ebx + 0x48], 0 */ ST32((uint32_t)(ebx + 0x48u), 0x0u);
  /* 6f2bac call 0x4016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(38)) { c->esp -= 4; ST32(c->esp, 0x6f2bb1u); f_4016c0(c); RC_CHECKRET(0x6f2bb1u, 0x4016c0u, 0x6f2bb1u); } else rc_native(c, 0x4016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f2bacu); }
L_6f2bb1:
  /* 6f2bb1 mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 6f2bb5 mov eax, dword ptr [esp + 0x30] */ eax = LD32((uint32_t)(esp + 0x30u));
  /* 6f2bb9 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f2bba pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f2bbb pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6f2bbc mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f2bc3 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6f2bc4 add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f2bc7 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6f2a80u); RC_RETCHK(ebp, 0x6f2a80u); RC_RETCHK(esi, 0x6f2a80u); RC_RETCHK(edi, 0x6f2a80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f2bd0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20244);
  /* 6f2bd0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6f2bd2 push 0x84165f */ { uint32_t v = 0x84165fu; esp -= 4; ST32(esp, v); }
  /* 6f2bd7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6f2bdd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f2bde mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6f2be5 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f2be8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f2be9 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f2bea push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f2bec push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f2bed mov esi, ecx */ esi = ecx;
  /* 6f2bef mov ecx, dword ptr [0x96c2cc] */ ecx = LD32((uint32_t)(0x96c2ccu));
  /* 6f2bf5 mov eax, esp */ eax = esp;
  /* 6f2bf7 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6f2bfb mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f2bfd mov ecx, esi */ ecx = esi;
  /* 6f2bff mov dword ptr [esp + 0x28], 0xffffffff */ ST32((uint32_t)(esp + 0x28u), 0xffffffffu);
  /* 6f2c07 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f2c0cu); fi_6bd4c0(c); RC_CHECKRET(0x6f2c0cu, 0x6bd4c0u, 0x6f2c0cu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f2c07u); }
  /* 6f2c0c mov ecx, eax */ ecx = eax;
  /* 6f2c0e call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f2c13u); f_6a3390(c); RC_CHECKRET(0x6f2c13u, 0x6a3390u, 0x6f2c13u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f2c0eu); }
  /* 6f2c13 mov edi, dword ptr [esp + 0x28] */ edi = LD32((uint32_t)(esp + 0x28u));
  /* 6f2c17 mov edx, edi */ edx = edi;
  /* 6f2c19 mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 6f2c1b mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 6f2c1e mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 6f2c21 mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 6f2c25 fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 6f2c29 fmul dword ptr [esp + 0x14] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 6f2c2d mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 6f2c31 fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6f2c35 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 6f2c39 fmul dword ptr [esp + 0x10] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 6f2c3d faddp st(1) */ s0 = s0 + s1; ;
  /* 6f2c3f fld dword ptr [esp + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 6f2c43 fmul dword ptr [esp + 0xc] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 6f2c47 faddp st(1) */ s0 = s0 + s1; ;
  /* 6f2c49 fcomp dword ptr [0x87e6f8] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x87e6f8u))); ;
  /* 6f2c4f fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f2c51 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f2c54 jp 0x6f2c74 */ if (pf) { goto L_6f2c74; }
  /* 6f2c56 mov ecx, esi */ ecx = esi;
  /* 6f2c58 call 0x6bd510 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18374)) { c->esp -= 4; ST32(c->esp, 0x6f2c5du); f_6bd510(c); RC_CHECKRET(0x6f2c5du, 0x6bd510u, 0x6f2c5du); } else rc_native(c, 0x6bd510u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f2c58u); }
  /* 6f2c5d add eax, 0x20 */ { uint32_t a = eax, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6f2c60 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6f2c62 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6f2c65 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 6f2c68 mov dword ptr [esp + 0xc], ecx */ ST32((uint32_t)(esp + 0xcu), ecx);
  /* 6f2c6c mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 6f2c70 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
L_6f2c74:
  /* 6f2c74 fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 6f2c78 fmul dword ptr [edi + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(edi + 0x8u));
  /* 6f2c7b fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6f2c7f fmul dword ptr [edi + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(edi + 0x4u));
  /* 6f2c82 faddp st(1) */ s0 = s0 + s1; ;
  /* 6f2c84 fld dword ptr [esp + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 6f2c88 fmul dword ptr [edi] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(edi));
  /* 6f2c8a faddp st(1) */ s0 = s0 + s1; ;
  /* 6f2c8c fcomp dword ptr [0x8a5b9c] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x8a5b9cu))); ;
  /* 6f2c92 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f2c94 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f2c97 jp 0x6f2cae */ if (pf) { goto L_6f2cae; }
  /* 6f2c99 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6f2c9b mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 6f2c9f mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f2ca6 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f2ca7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f2ca8 add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f2cab ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6f2bd0u); RC_RETCHK(edi, 0x6f2bd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6f2cae:
  /* 6f2cae mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 6f2cb2 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f2cb3 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6f2cb5 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f2cbc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f2cbd add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f2cc0 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6f2bd0u); RC_RETCHK(edi, 0x6f2bd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f2cd0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20245);
  /* 6f2cd0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6f2cd2 push 0x841671 */ { uint32_t v = 0x841671u; esp -= 4; ST32(esp, v); }
  /* 6f2cd7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6f2cdd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f2cde mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6f2ce5 sub esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f2ce8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f2ce9 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f2cea push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f2cec push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f2ced mov esi, ecx */ esi = ecx;
  /* 6f2cef mov ecx, dword ptr [0x96dd5c] */ ecx = LD32((uint32_t)(0x96dd5cu));
  /* 6f2cf5 mov eax, esp */ eax = esp;
  /* 6f2cf7 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6f2cfb mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f2cfd mov ecx, esi */ ecx = esi;
  /* 6f2cff mov dword ptr [esp + 0x34], 0xffffffff */ ST32((uint32_t)(esp + 0x34u), 0xffffffffu);
  /* 6f2d07 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f2d0cu); fi_6bd4c0(c); RC_CHECKRET(0x6f2d0cu, 0x6bd4c0u, 0x6f2d0cu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f2d07u); }
  /* 6f2d0c mov ecx, eax */ ecx = eax;
  /* 6f2d0e call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f2d13u); f_6a3390(c); RC_CHECKRET(0x6f2d13u, 0x6a3390u, 0x6f2d13u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f2d0eu); }
  /* 6f2d13 mov ecx, esi */ ecx = esi;
  /* 6f2d15 mov edi, eax */ edi = eax;
  /* 6f2d17 call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6f2d1cu); fi_6bd4b0(c); RC_CHECKRET(0x6f2d1cu, 0x6bd4b0u, 0x6f2d1cu); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f2d17u); }
  /* 6f2d1c mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6f2d1e mov ecx, eax */ ecx = eax;
  /* 6f2d20 call dword ptr [edx + 0x128] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f2d26u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f2d20u); }
  /* 6f2d26 lea eax, [esi + 0x44] */ eax = (uint32_t)(esi + 0x44u);
  /* 6f2d29 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6f2d2b mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6f2d2e mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 6f2d31 mov dword ptr [esp + 0xc], ecx */ ST32((uint32_t)(esp + 0xcu), ecx);
  /* 6f2d35 fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 6f2d39 fmul dword ptr [esp + 0x34] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x34u));
  /* 6f2d3d mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 6f2d41 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 6f2d45 mov ecx, esi */ ecx = esi;
  /* 6f2d47 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 6f2d4b fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6f2d4f fmul dword ptr [esp + 0x34] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x34u));
  /* 6f2d53 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s0); ;
  /* 6f2d57 fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 6f2d5b fmul dword ptr [esp + 0x34] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x34u));
  /* 6f2d5f fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s0); ;
  /* 6f2d63 call 0x6bd4f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18373)) { c->esp -= 4; ST32(c->esp, 0x6f2d68u); f_6bd4f0(c); RC_CHECKRET(0x6f2d68u, 0x6bd4f0u, 0x6f2d68u); } else rc_native(c, 0x6bd4f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f2d63u); }
  /* 6f2d68 fld dword ptr [esp + 0x18] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 6f2d6c lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 6f2d70 fadd dword ptr [eax] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(eax));
  /* 6f2d72 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f2d73 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 6f2d77 fld dword ptr [esp + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 6f2d7b fadd dword ptr [eax + 4] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 6f2d7e fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 6f2d82 fld dword ptr [esp + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 6f2d86 fadd dword ptr [eax + 8] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 6f2d89 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 6f2d8d call 0x6f0530 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->edx = edx, RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(20164)) { c->esp -= 4; ST32(c->esp, 0x6f2d92u); f_6f0530(c); RC_CHECKRET(0x6f2d92u, 0x6f0530u, 0x6f2d92u); } else rc_native(c, 0x6f0530u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6f2d8du); }
  /* 6f2d92 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 6f2d96 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 6f2d9a mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 6f2d9e add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f2da1 add edi, 0x4c */ { uint32_t a = edi, b = 0x4cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 6f2da4 mov dword ptr [edi], edx */ ST32((uint32_t)(edi), edx);
  /* 6f2da6 mov dword ptr [edi + 4], eax */ ST32((uint32_t)(edi + 0x4u), eax);
  /* 6f2da9 mov dword ptr [edi + 8], ecx */ ST32((uint32_t)(edi + 0x8u), ecx);
  /* 6f2dac mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 6f2db0 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f2db1 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f2db8 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f2db9 add esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f2dbc ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6f2cd0u); RC_RETCHK(edi, 0x6f2cd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f2dc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20246);
  /* 6f2dc0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6f2dc2 push 0x841683 */ { uint32_t v = 0x841683u; esp -= 4; ST32(esp, v); }
  /* 6f2dc7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6f2dcd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f2dce mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6f2dd5 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f2dd8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f2dd9 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f2dda push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f2ddc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f2ddd mov esi, ecx */ esi = ecx;
  /* 6f2ddf mov ecx, dword ptr [0x96dd5c] */ ecx = LD32((uint32_t)(0x96dd5cu));
  /* 6f2de5 mov eax, esp */ eax = esp;
  /* 6f2de7 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6f2deb mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f2ded mov ecx, esi */ ecx = esi;
  /* 6f2def mov dword ptr [esp + 0x28], 0xffffffff */ ST32((uint32_t)(esp + 0x28u), 0xffffffffu);
  /* 6f2df7 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f2dfcu); fi_6bd4c0(c); RC_CHECKRET(0x6f2dfcu, 0x6bd4c0u, 0x6f2dfcu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6f2dfc mov ecx, eax */ ecx = eax;
  /* 6f2dfe call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f2e03u); f_6a3390(c); RC_CHECKRET(0x6f2e03u, 0x6a3390u, 0x6f2e03u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6f2e03 mov ecx, dword ptr [esp + 0x30] */ ecx = LD32((uint32_t)(esp + 0x30u));
  /* 6f2e07 mov edi, eax */ edi = eax;
  /* 6f2e09 call 0x475ec0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3499)) { c->esp -= 4; ST32(c->esp, 0x6f2e0eu); f_475ec0(c); RC_CHECKRET(0x6f2e0eu, 0x475ec0u, 0x6f2e0eu); } else rc_native(c, 0x475ec0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f2e0e lea edx, [esp + 0xc] */ edx = (uint32_t)(esp + 0xcu);
  /* 6f2e12 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6f2e13 mov ecx, eax */ ecx = eax;
  /* 6f2e15 call 0x452050 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2848)) { c->esp -= 4; ST32(c->esp, 0x6f2e1au); f_452050(c); RC_CHECKRET(0x6f2e1au, 0x452050u, 0x6f2e1au); } else rc_native(c, 0x452050u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 6f2e1a lea eax, [esp + 0xc] */ eax = (uint32_t)(esp + 0xcu);
  /* 6f2e1e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f2e1f call 0x6f0530 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->edx = edx, RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(20164)) { c->esp -= 4; ST32(c->esp, 0x6f2e24u); f_6f0530(c); RC_CHECKRET(0x6f2e24u, 0x6f0530u, 0x6f2e24u); } else rc_native(c, 0x6f0530u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f2e24 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6f2e28 add edi, 0x4c */ { uint32_t a = edi, b = 0x4cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 6f2e2b mov dword ptr [edi], ecx */ ST32((uint32_t)(edi), ecx);
  /* 6f2e2d mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 6f2e31 mov dword ptr [edi + 4], edx */ ST32((uint32_t)(edi + 0x4u), edx);
  /* 6f2e34 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 6f2e38 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f2e3b mov dword ptr [edi + 8], eax */ ST32((uint32_t)(edi + 0x8u), eax);
  /* 6f2e3e mov eax, dword ptr [esp + 0x2c] */ eax = LD32((uint32_t)(esp + 0x2cu));
  /* 6f2e42 mov edi, dword ptr [esp + 0x28] */ edi = LD32((uint32_t)(esp + 0x28u));
  /* 6f2e46 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6f2e48 push 0x45 */ { uint32_t v = 0x45u; esp -= 4; ST32(esp, v); }
  /* 6f2e4a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f2e4b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f2e4c mov ecx, esi */ ecx = esi;
  /* 6f2e4e call dword ptr [edx + 0x30] */ { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f2e51u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6f2e51 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 6f2e55 mov eax, edi */ eax = edi;
  /* 6f2e57 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f2e58 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f2e5f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f2e60 add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f2e63 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(esi, 0x6f2dc0u); RC_RETCHK(edi, 0x6f2dc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f2e70(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20247);
  /* 6f2e70 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6f2e72 push 0x84169d */ { uint32_t v = 0x84169du; esp -= 4; ST32(esp, v); }
  /* 6f2e77 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6f2e7d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f2e7e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6f2e85 sub esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f2e88 mov eax, dword ptr [esp + 0x40] */ eax = LD32((uint32_t)(esp + 0x40u));
  /* 6f2e8c push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6f2e8d push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6f2e8e push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f2e8f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f2e90 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f2e91 mov edi, ecx */ edi = ecx;
  /* 6f2e93 call 0x6f2a80 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(20243)) { c->esp -= 4; ST32(c->esp, 0x6f2e98u); f_6f2a80(c); RC_CHECKRET(0x6f2e98u, 0x6f2a80u, 0x6f2e98u); } else rc_native(c, 0x6f2a80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6f2e93u); }
  /* 6f2e98 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f2e9a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f2e9b mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6f2ea1 mov ebx, eax */ ebx = eax;
  /* 6f2ea3 mov eax, esp */ eax = esp;
  /* 6f2ea5 mov dword ptr [esp + 0x58], esp */ ST32((uint32_t)(esp + 0x58u), esp);
  /* 6f2ea9 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f2eab mov ecx, edi */ ecx = edi;
  /* 6f2ead mov dword ptr [esp + 0x50], 0xffffffff */ ST32((uint32_t)(esp + 0x50u), 0xffffffffu);
  /* 6f2eb5 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f2ebau); fi_6bd4c0(c); RC_CHECKRET(0x6f2ebau, 0x6bd4c0u, 0x6f2ebau); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f2eb5u); }
  /* 6f2eba mov ecx, eax */ ecx = eax;
  /* 6f2ebc call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f2ec1u); f_6a3390(c); RC_CHECKRET(0x6f2ec1u, 0x6a3390u, 0x6f2ec1u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f2ebcu); }
  /* 6f2ec1 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6f2ec3 lea ecx, [esp + 0x50] */ ecx = (uint32_t)(esp + 0x50u);
  /* 6f2ec7 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f2ec8 mov ecx, eax */ ecx = eax;
  /* 6f2eca call dword ptr [edx + 0x38] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f2ecdu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f2ecau); }
  /* 6f2ecd mov ecx, eax */ ecx = eax;
  /* 6f2ecf call 0x6016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x6f2ed4u); f_6016c0(c); RC_CHECKRET(0x6f2ed4u, 0x6016c0u, 0x6f2ed4u); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6f2ecfu); }
  /* 6f2ed4 mov esi, eax */ esi = eax;
  /* 6f2ed6 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f2ed8 je 0x6f304a */ if (zf) { goto L_6f304a; }
  /* 6f2ede mov ecx, edi */ ecx = edi;
  /* 6f2ee0 call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6f2ee5u); fi_6bd4b0(c); RC_CHECKRET(0x6f2ee5u, 0x6bd4b0u, 0x6f2ee5u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f2ee0u); }
  /* 6f2ee5 mov ebp, eax */ ebp = eax;
  /* 6f2ee7 mov edx, dword ptr [ebp + 8] */ edx = LD32((uint32_t)(ebp + 0x8u));
  /* 6f2eea shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 6f2eed test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f2ef0 je 0x6f2efb */ if (zf) { goto L_6f2efb; }
  /* 6f2ef2 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f2ef4 mov ecx, ebp */ ecx = ebp;
  /* 6f2ef6 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6f2efbu); f_4db590(c); RC_CHECKRET(0x6f2efbu, 0x4db590u, 0x6f2efbu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f2ef6u); }
L_6f2efb:
  /* 6f2efb mov eax, dword ptr [ebp + 0x14] */ eax = LD32((uint32_t)(ebp + 0x14u));
  /* 6f2efe add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6f2f01 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6f2f03 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6f2f06 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 6f2f09 mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 6f2f0d mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 6f2f10 shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 6f2f13 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f2f16 mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 6f2f1a mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 6f2f1e je 0x6f2f29 */ if (zf) { goto L_6f2f29; }
  /* 6f2f20 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f2f22 mov ecx, esi */ ecx = esi;
  /* 6f2f24 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6f2f29u); f_4db590(c); RC_CHECKRET(0x6f2f29u, 0x4db590u, 0x6f2f29u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f2f24u); }
L_6f2f29:
  /* 6f2f29 mov edx, dword ptr [esi + 0x14] */ edx = LD32((uint32_t)(esi + 0x14u));
  /* 6f2f2c add edx, 0x30 */ { uint32_t a = edx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6f2f2f mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 6f2f31 mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 6f2f34 mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 6f2f37 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f2f39 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f2f3a mov dword ptr [esp + 0x3c], eax */ ST32((uint32_t)(esp + 0x3cu), eax);
  /* 6f2f3e mov dword ptr [esp + 0x40], ecx */ ST32((uint32_t)(esp + 0x40u), ecx);
  /* 6f2f42 mov ecx, dword ptr [0x96dd5c] */ ecx = LD32((uint32_t)(0x96dd5cu));
  /* 6f2f48 mov eax, esp */ eax = esp;
  /* 6f2f4a mov dword ptr [esp + 0x44], edx */ ST32((uint32_t)(esp + 0x44u), edx);
  /* 6f2f4e mov dword ptr [esp + 0x58], esp */ ST32((uint32_t)(esp + 0x58u), esp);
  /* 6f2f52 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f2f54 mov ecx, edi */ ecx = edi;
  /* 6f2f56 mov dword ptr [esp + 0x50], 0xffffffff */ ST32((uint32_t)(esp + 0x50u), 0xffffffffu);
  /* 6f2f5e call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f2f63u); fi_6bd4c0(c); RC_CHECKRET(0x6f2f63u, 0x6bd4c0u, 0x6f2f63u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f2f5eu); }
  /* 6f2f63 mov ecx, eax */ ecx = eax;
  /* 6f2f65 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f2f6au); f_6a3390(c); RC_CHECKRET(0x6f2f6au, 0x6a3390u, 0x6f2f6au); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f2f65u); }
  /* 6f2f6a lea esi, [eax + 0x4c] */ esi = (uint32_t)(eax + 0x4cu);
  /* 6f2f6d mov edx, esi */ edx = esi;
  /* 6f2f6f mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 6f2f71 mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 6f2f74 mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 6f2f77 mov dword ptr [esp + 0x1c], eax */ ST32((uint32_t)(esp + 0x1cu), eax);
  /* 6f2f7b fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 6f2f7f fsub dword ptr [esp + 0x10] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 6f2f83 mov dword ptr [esp + 0x20], ecx */ ST32((uint32_t)(esp + 0x20u), ecx);
  /* 6f2f87 fld dword ptr [esp + 0x20] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 6f2f8b mov dword ptr [esp + 0x24], edx */ ST32((uint32_t)(esp + 0x24u), edx);
  /* 6f2f8f fsub dword ptr [esp + 0x14] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 6f2f93 lea eax, [esp + 0x28] */ eax = (uint32_t)(esp + 0x28u);
  /* 6f2f97 fld dword ptr [esp + 0x24] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 6f2f9b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f2f9c fsub dword ptr [esp + 0x1c] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 6f2fa0 fld st(0) */ s3 = (s2);
  /* 6f2fa2 fmul st(1) */ s3 = s3 * s2;
  /* 6f2fa4 fld st(2) */ s4 = (s1);
  /* 6f2fa6 fmul st(3) */ s4 = s4 * s1;
  /* 6f2fa8 faddp st(1) */ s3 = s3 + s4; ;
  /* 6f2faa fld st(3) */ s4 = (s0);
  /* 6f2fac fmul st(4) */ s4 = s4 * s0;
  /* 6f2fae faddp st(1) */ s3 = s3 + s4; ;
  /* 6f2fb0 fsqrt  */ s3 = rc_fsqrt(s3);
  /* 6f2fb2 fstp st(3) */ s0 = s3; ;
  /* 6f2fb4 fstp st(0) */ s2 = s2; ;
  /* 6f2fb6 fstp st(0) */ s1 = s1; ;
  /* 6f2fb8 fld dword ptr [esp + 0x38] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 6f2fbc fsub dword ptr [esp + 0x14] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 6f2fc0 fld dword ptr [esp + 0x3c] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x3cu)));
  /* 6f2fc4 fsub dword ptr [esp + 0x18] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 6f2fc8 fld dword ptr [esp + 0x40] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x40u)));
  /* 6f2fcc fsub dword ptr [esp + 0x1c] */ s3 = s3 - (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 6f2fd0 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s3); ;
  /* 6f2fd4 fxch st(1) */ { f80 t = s2; s2 = s1; s1 = t; }
  /* 6f2fd6 fmul st(2) */ s2 = s2 * s0;
  /* 6f2fd8 fstp dword ptr [esp + 0x38] */ STF32((uint32_t)(esp + 0x38u), s2); ;
  /* 6f2fdc fmul st(1) */ s1 = s1 * s0;
  /* 6f2fde fld dword ptr [esp + 0x1c] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 6f2fe2 fmul st(2) */ s2 = s2 * s0;
  /* 6f2fe4 fstp dword ptr [esp + 0x40] */ STF32((uint32_t)(esp + 0x40u), s2); ;
  /* 6f2fe8 fld dword ptr [esp + 0x38] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 6f2fec fadd dword ptr [esp + 0x20] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 6f2ff0 fstp dword ptr [esp + 0x2c] */ STF32((uint32_t)(esp + 0x2cu), s2); ;
  /* 6f2ff4 fadd dword ptr [esp + 0x24] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esp + 0x24u));
  /* 6f2ff8 fstp dword ptr [esp + 0x30] */ STF32((uint32_t)(esp + 0x30u), s1); ;
  /* 6f2ffc fstp st(0) */ s0 = s0; ;
  /* 6f2ffe fld dword ptr [esp + 0x40] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x40u)));
  /* 6f3002 fadd dword ptr [esp + 0x28] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x28u));
  /* 6f3006 fstp dword ptr [esp + 0x34] */ STF32((uint32_t)(esp + 0x34u), s0); ;
  /* 6f300a call 0x6f0530 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->edx = edx, RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(20164)) { c->esp -= 4; ST32(c->esp, 0x6f300fu); f_6f0530(c); RC_CHECKRET(0x6f300fu, 0x6f0530u, 0x6f300fu); } else rc_native(c, 0x6f0530u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6f300au); }
  /* 6f300f mov ecx, dword ptr [esp + 0x2c] */ ecx = LD32((uint32_t)(esp + 0x2cu));
  /* 6f3013 mov dword ptr [esi], ecx */ ST32((uint32_t)(esi), ecx);
  /* 6f3015 mov edx, dword ptr [esp + 0x30] */ edx = LD32((uint32_t)(esp + 0x30u));
  /* 6f3019 mov dword ptr [esi + 4], edx */ ST32((uint32_t)(esi + 0x4u), edx);
  /* 6f301c mov eax, dword ptr [esp + 0x34] */ eax = LD32((uint32_t)(esp + 0x34u));
  /* 6f3020 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f3023 mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 6f3026 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6f3028 push 0x3e4ccccd */ { uint32_t v = 0x3e4ccccdu; esp -= 4; ST32(esp, v); }
  /* 6f302d push 0x40000000 */ { uint32_t v = 0x40000000u; esp -= 4; ST32(esp, v); }
  /* 6f3032 push 0x40a00000 */ { uint32_t v = 0x40a00000u; esp -= 4; ST32(esp, v); }
  /* 6f3037 lea ecx, [esp + 0x38] */ ecx = (uint32_t)(esp + 0x38u);
  /* 6f303b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f303c mov ecx, edi */ ecx = edi;
  /* 6f303e call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f3043u); fi_6bd4c0(c); RC_CHECKRET(0x6f3043u, 0x6bd4c0u, 0x6f3043u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f303eu); }
  /* 6f3043 mov ecx, eax */ ecx = eax;
  /* 6f3045 call 0x6ae610 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18001)) { c->esp -= 4; ST32(c->esp, 0x6f304au); f_6ae610(c); RC_CHECKRET(0x6f304au, 0x6ae610u, 0x6f304au); } else rc_native(c, 0x6ae610u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6f3045u); }
L_6f304a:
  /* 6f304a mov ecx, dword ptr [esp + 0x40] */ ecx = LD32((uint32_t)(esp + 0x40u));
  /* 6f304e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f304f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f3050 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6f3051 mov eax, ebx */ eax = ebx;
  /* 6f3053 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f305a pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6f305b add esp, 0x3c */ { uint32_t a = esp, b = 0x3cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f305e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6f2e70u); RC_RETCHK(ebp, 0x6f2e70u); RC_RETCHK(esi, 0x6f2e70u); RC_RETCHK(edi, 0x6f2e70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f3070(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20248);
  /* 6f3070 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 6f3074 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 6f3078 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f3079 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 6f307d push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6f307e mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 6f3082 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f3083 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 6f3087 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6f3088 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f3089 call 0x6ce1d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18783)) { c->esp -= 4; ST32(c->esp, 0x6f308eu); f_6ce1d0(c); RC_CHECKRET(0x6f308eu, 0x6ce1d0u, 0x6f308eu); } else rc_native(c, 0x6ce1d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f308e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f308f mov eax, esp */ eax = esp;
  /* 6f3091 mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 6f3095 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f3096 mov dword ptr [eax], 0 */ ST32((uint32_t)(eax), 0x0u);
  /* 6f309c mov ecx, dword ptr [0x95ac94] */ ecx = LD32((uint32_t)(0x95ac94u));
  /* 6f30a2 mov eax, esp */ eax = esp;
  /* 6f30a4 mov dword ptr [esp + 0x1c], esp */ ST32((uint32_t)(esp + 0x1cu), esp);
  /* 6f30a8 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f30aa call 0x4ee9f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->esi = esi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(6754)) { c->esp -= 4; ST32(c->esp, 0x6f30afu); f_4ee9f0(c); RC_CHECKRET(0x6f30afu, 0x4ee9f0u, 0x6f30afu); } else rc_native(c, 0x4ee9f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 6f30af add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f30b2 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(ebx, 0x6f3070u); RC_RETCHK(ebp, 0x6f3070u); RC_RETCHK(edi, 0x6f3070u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f30c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20249);
  /* 6f30c0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f30c1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f30c2 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f30c3 mov eax, esp */ eax = esp;
  /* 6f30c5 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 6f30c9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f30ca mov dword ptr [eax], 0 */ ST32((uint32_t)(eax), 0x0u);
  /* 6f30d0 mov esi, ecx */ esi = ecx;
  /* 6f30d2 mov ecx, dword ptr [0x95b788] */ ecx = LD32((uint32_t)(0x95b788u));
  /* 6f30d8 mov eax, esp */ eax = esp;
  /* 6f30da mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6f30de mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f30e0 call 0x4ee9f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->esi = esi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(6754)) { c->esp -= 4; ST32(c->esp, 0x6f30e5u); f_4ee9f0(c); RC_CHECKRET(0x6f30e5u, 0x4ee9f0u, 0x6f30e5u); } else rc_native(c, 0x4ee9f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 6f30e5 mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 6f30e9 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f30ec push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6f30ed mov ecx, esi */ ecx = esi;
  /* 6f30ef call 0x6bd4a0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18369)) { c->esp -= 4; ST32(c->esp, 0x6f30f4u); fi_6bd4a0(c); RC_CHECKRET(0x6f30f4u, 0x6bd4a0u, 0x6f30f4u); } else rc_native(c, 0x6bd4a0u); SYNC_IN_SEL(esp = c->esp);
  /* 6f30f4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f30f5 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6f30f6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6f30c0u); RC_RETCHK(ebp, 0x6f30c0u); RC_RETCHK(esi, 0x6f30c0u); RC_RETCHK(edi, 0x6f30c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f3100(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20250);
  /* 6f3100 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6f3102 push 0x8416b7 */ { uint32_t v = 0x8416b7u; esp -= 4; ST32(esp, v); }
  /* 6f3107 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6f310d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f310e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6f3115 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f3118 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6f3119 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6f311a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f311b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f311c push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f311e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f311f mov esi, ecx */ esi = ecx;
  /* 6f3121 mov ecx, dword ptr [0x96dd5c] */ ecx = LD32((uint32_t)(0x96dd5cu));
  /* 6f3127 mov eax, esp */ eax = esp;
  /* 6f3129 mov dword ptr [esp + 0x1c], esp */ ST32((uint32_t)(esp + 0x1cu), esp);
  /* 6f312d mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f312f or edi, 0xffffffff */ { uint32_t a = edi, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 6f3132 mov ecx, esi */ ecx = esi;
  /* 6f3134 mov dword ptr [esp + 0x60], edi */ ST32((uint32_t)(esp + 0x60u), edi);
  /* 6f3138 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f313du); fi_6bd4c0(c); RC_CHECKRET(0x6f313du, 0x6bd4c0u, 0x6f313du); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f3138u); }
  /* 6f313d mov ecx, eax */ ecx = eax;
  /* 6f313f call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f3144u); f_6a3390(c); RC_CHECKRET(0x6f3144u, 0x6a3390u, 0x6f3144u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f313fu); }
  /* 6f3144 mov edx, dword ptr [0x96c1b4] */ edx = LD32((uint32_t)(0x96c1b4u));
  /* 6f314a push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f314c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f314d mov dword ptr [esp + 0x1c], eax */ ST32((uint32_t)(esp + 0x1cu), eax);
  /* 6f3151 mov eax, esp */ eax = esp;
  /* 6f3153 mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 6f3157 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6f3159 mov ecx, esi */ ecx = esi;
  /* 6f315b mov dword ptr [esp + 0x60], edi */ ST32((uint32_t)(esp + 0x60u), edi);
  /* 6f315f call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f3164u); fi_6bd4c0(c); RC_CHECKRET(0x6f3164u, 0x6bd4c0u, 0x6f3164u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f315fu); }
  /* 6f3164 mov ecx, eax */ ecx = eax;
  /* 6f3166 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f316bu); f_6a3390(c); RC_CHECKRET(0x6f316bu, 0x6a3390u, 0x6f316bu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f3166u); }
  /* 6f316b mov ebx, eax */ ebx = eax;
  /* 6f316d mov eax, dword ptr [ebx] */ eax = LD32((uint32_t)(ebx));
  /* 6f316f lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 6f3173 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f3174 mov ecx, ebx */ ecx = ebx;
  /* 6f3176 call dword ptr [eax + 0x38] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f3179u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f3176u); }
  /* 6f3179 mov ecx, eax */ ecx = eax;
  /* 6f317b call 0x6016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x6f3180u); f_6016c0(c); RC_CHECKRET(0x6f3180u, 0x6016c0u, 0x6f3180u); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6f317bu); }
  /* 6f3180 mov ecx, esi */ ecx = esi;
  /* 6f3182 mov edi, eax */ edi = eax;
  /* 6f3184 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f3189u); fi_6bd4c0(c); RC_CHECKRET(0x6f3189u, 0x6bd4c0u, 0x6f3189u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f3184u); }
  /* 6f3189 mov ecx, eax */ ecx = eax;
  /* 6f318b call 0x687a90 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16735)) { c->esp -= 4; ST32(c->esp, 0x6f3190u); fi_687a90(c); RC_CHECKRET(0x6f3190u, 0x687a90u, 0x6f3190u); } else rc_native(c, 0x687a90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f318bu); }
  /* 6f3190 mov ebp, dword ptr [eax] */ ebp = LD32((uint32_t)(eax));
  /* 6f3192 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6f3195 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 6f3198 mov ecx, esi */ ecx = esi;
  /* 6f319a mov dword ptr [esp + 0x20], ebp */ ST32((uint32_t)(esp + 0x20u), ebp);
  /* 6f319e mov dword ptr [esp + 0x24], edx */ ST32((uint32_t)(esp + 0x24u), edx);
  /* 6f31a2 mov dword ptr [esp + 0x28], eax */ ST32((uint32_t)(esp + 0x28u), eax);
  /* 6f31a6 call 0x6bd4f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18373)) { c->esp -= 4; ST32(c->esp, 0x6f31abu); f_6bd4f0(c); RC_CHECKRET(0x6f31abu, 0x6bd4f0u, 0x6f31abu); } else rc_native(c, 0x6bd4f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f31a6u); }
  /* 6f31ab test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f31ad mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6f31af mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6f31b2 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 6f31b5 mov dword ptr [esp + 0x2c], ecx */ ST32((uint32_t)(esp + 0x2cu), ecx);
  /* 6f31b9 mov dword ptr [esp + 0x30], edx */ ST32((uint32_t)(esp + 0x30u), edx);
  /* 6f31bd mov dword ptr [esp + 0x34], eax */ ST32((uint32_t)(esp + 0x34u), eax);
  /* 6f31c1 je 0x6f328d */ if (zf) { goto L_6f328d; }
  /* 6f31c7 mov edx, dword ptr [0x96dd2c] */ edx = LD32((uint32_t)(0x96dd2cu));
  /* 6f31cd push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6f31cf lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 6f31d3 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f31d4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f31d5 mov eax, esp */ eax = esp;
  /* 6f31d7 mov dword ptr [esp + 0x1c], 0x42200000 */ ST32((uint32_t)(esp + 0x1cu), 0x42200000u);
  /* 6f31df mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6f31e1 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 6f31e4 mov dword ptr [esp + 0x28], esp */ ST32((uint32_t)(esp + 0x28u), esp);
  /* 6f31e8 call 0x6cdf10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18772)) { c->esp -= 4; ST32(c->esp, 0x6f31edu); f_6cdf10(c); RC_CHECKRET(0x6f31edu, 0x6cdf10u, 0x6f31edu); } else rc_native(c, 0x6cdf10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 1, 0x6f31e8u); s0 = ST(0); FPOP(); }
  /* 6f31ed fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 6f31f1 mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 6f31f4 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6f31f7 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f31f9 je 0x6f3204 */ if (zf) { goto L_6f3204; }
  /* 6f31fb push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f31fd mov ecx, edi */ ecx = edi;
  /* 6f31ff call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6f3204u); f_4db590(c); RC_CHECKRET(0x6f3204u, 0x4db590u, 0x6f3204u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f31ffu); }
L_6f3204:
  /* 6f3204 mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 6f3208 mov eax, dword ptr [edi + 0x14] */ eax = LD32((uint32_t)(edi + 0x14u));
  /* 6f320b mov edx, dword ptr [esp + 0x28] */ edx = LD32((uint32_t)(esp + 0x28u));
  /* 6f320f add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6f3212 mov dword ptr [esp + 0x3c], ecx */ ST32((uint32_t)(esp + 0x3cu), ecx);
  /* 6f3216 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6f3218 mov dword ptr [esp + 0x40], edx */ ST32((uint32_t)(esp + 0x40u), edx);
  /* 6f321c fld dword ptr [esp + 0x40] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x40u)));
  /* 6f3220 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6f3223 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 6f3226 mov dword ptr [esp + 0x4c], eax */ ST32((uint32_t)(esp + 0x4cu), eax);
  /* 6f322a fsub dword ptr [esp + 0x4c] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x4cu));
  /* 6f322e fld dword ptr [esp + 0x3c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x3cu)));
  /* 6f3232 mov dword ptr [esp + 0x48], edx */ ST32((uint32_t)(esp + 0x48u), edx);
  /* 6f3236 fsub dword ptr [esp + 0x48] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x48u));
  /* 6f323a mov dword ptr [esp + 0x38], ebp */ ST32((uint32_t)(esp + 0x38u), ebp);
  /* 6f323e fld dword ptr [esp + 0x38] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 6f3242 mov dword ptr [esp + 0x44], ecx */ ST32((uint32_t)(esp + 0x44u), ecx);
  /* 6f3246 fsub dword ptr [esp + 0x44] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(esp + 0x44u));
  /* 6f324a fld st(0) */ s3 = (s2);
  /* 6f324c fmul st(1) */ s3 = s3 * s2;
  /* 6f324e fld st(2) */ s4 = (s1);
  /* 6f3250 fmul st(3) */ s4 = s4 * s1;
  /* 6f3252 faddp st(1) */ s3 = s3 + s4; ;
  /* 6f3254 fld st(3) */ s4 = (s0);
  /* 6f3256 fmul st(4) */ s4 = s4 * s0;
  /* 6f3258 faddp st(1) */ s3 = s3 + s4; ;
  /* 6f325a fstp st(3) */ s0 = s3; ;
  /* 6f325c fstp st(0) */ s2 = s2; ;
  /* 6f325e fstp st(0) */ s1 = s1; ;
  /* 6f3260 fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6f3264 fmul dword ptr [esp + 0x10] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 6f3268 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 6f326a fcomp st(1) */ FCMP(s1, s0); ;
  /* 6f326c fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6f326e fstp st(0) */ s0 = s0; ;
  /* 6f3270 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f3273 jp 0x6f328d */ if (pf) { goto L_6f328d; }
  /* 6f3275 mov eax, dword ptr [esp + 0x64] */ eax = LD32((uint32_t)(esp + 0x64u));
  /* 6f3279 mov edi, dword ptr [esp + 0x60] */ edi = LD32((uint32_t)(esp + 0x60u));
  /* 6f327d mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6f327f push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f3281 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f3282 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f3283 mov ecx, esi */ ecx = esi;
  /* 6f3285 call dword ptr [edx + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f3288u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f3285u); }
  /* 6f3288 jmp 0x6f349c */ goto L_6f349c;
L_6f328d:
  /* 6f328d mov ecx, esi */ ecx = esi;
  /* 6f328f call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f3294u); fi_6bd4c0(c); RC_CHECKRET(0x6f3294u, 0x6bd4c0u, 0x6f3294u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f328fu); }
  /* 6f3294 mov ecx, eax */ ecx = eax;
  /* 6f3296 call 0x687ab0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16736)) { c->esp -= 4; ST32(c->esp, 0x6f329bu); fi_687ab0(c); RC_CHECKRET(0x6f329bu, 0x687ab0u, 0x6f329bu); } else rc_native(c, 0x687ab0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 1, 0x6f3296u); s0 = ST(0); FPOP(); }
  /* 6f329b fsub dword ptr [0x871bd8] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(0x871bd8u));
  /* 6f32a1 mov edx, dword ptr [esp + 0x28] */ edx = LD32((uint32_t)(esp + 0x28u));
  /* 6f32a5 mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 6f32a9 mov eax, dword ptr [esp + 0x2c] */ eax = LD32((uint32_t)(esp + 0x2cu));
  /* 6f32ad fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 6f32b1 mov dword ptr [esp + 0x4c], edx */ ST32((uint32_t)(esp + 0x4cu), edx);
  /* 6f32b5 fld dword ptr [esp + 0x4c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4cu)));
  /* 6f32b9 mov edx, dword ptr [esp + 0x34] */ edx = LD32((uint32_t)(esp + 0x34u));
  /* 6f32bd mov dword ptr [esp + 0x48], ecx */ ST32((uint32_t)(esp + 0x48u), ecx);
  /* 6f32c1 mov ecx, dword ptr [esp + 0x30] */ ecx = LD32((uint32_t)(esp + 0x30u));
  /* 6f32c5 mov dword ptr [esp + 0x40], edx */ ST32((uint32_t)(esp + 0x40u), edx);
  /* 6f32c9 fsub dword ptr [esp + 0x40] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x40u));
  /* 6f32cd fld dword ptr [esp + 0x48] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x48u)));
  /* 6f32d1 mov dword ptr [esp + 0x3c], ecx */ ST32((uint32_t)(esp + 0x3cu), ecx);
  /* 6f32d5 fsub dword ptr [esp + 0x3c] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x3cu));
  /* 6f32d9 mov dword ptr [esp + 0x44], ebp */ ST32((uint32_t)(esp + 0x44u), ebp);
  /* 6f32dd fld dword ptr [esp + 0x44] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x44u)));
  /* 6f32e1 mov dword ptr [esp + 0x38], eax */ ST32((uint32_t)(esp + 0x38u), eax);
  /* 6f32e5 fsub dword ptr [esp + 0x38] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(esp + 0x38u));
  /* 6f32e9 fld st(0) */ s3 = (s2);
  /* 6f32eb fmul st(1) */ s3 = s3 * s2;
  /* 6f32ed fld st(2) */ s4 = (s1);
  /* 6f32ef fmul st(3) */ s4 = s4 * s1;
  /* 6f32f1 faddp st(1) */ s3 = s3 + s4; ;
  /* 6f32f3 fld st(3) */ s4 = (s0);
  /* 6f32f5 fmul st(4) */ s4 = s4 * s0;
  /* 6f32f7 faddp st(1) */ s3 = s3 + s4; ;
  /* 6f32f9 fstp st(3) */ s0 = s3; ;
  /* 6f32fb fstp st(0) */ s2 = s2; ;
  /* 6f32fd fstp st(0) */ s1 = s1; ;
  /* 6f32ff fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6f3303 fmul dword ptr [esp + 0x10] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 6f3307 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 6f3309 fcomp st(1) */ FCMP(s1, s0); ;
  /* 6f330b fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6f330d fstp st(0) */ s0 = s0; ;
  /* 6f330f test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f3312 jnp 0x6f346f */ if (!pf) { goto L_6f346f; }
  /* 6f3318 mov al, byte ptr [0x96db20] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x96db20u))) & 0xffu) << 0);
  /* 6f331d test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f331f je 0x6f3356 */ if (zf) { goto L_6f3356; }
  /* 6f3321 mov eax, dword ptr [0x96dac0] */ eax = LD32((uint32_t)(0x96dac0u));
  /* 6f3326 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f3328 je 0x6f332f */ if (zf) { goto L_6f332f; }
  /* 6f332a cmp eax, 3 */ { uint32_t a = eax, b = 0x3u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f332d jne 0x6f3356 */ if (!zf) { goto L_6f3356; }
L_6f332f:
  /* 6f332f lea ecx, [esp + 0x2c] */ ecx = (uint32_t)(esp + 0x2cu);
  /* 6f3333 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f3334 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f3335 lea edx, [esp + 0x4c] */ edx = (uint32_t)(esp + 0x4cu);
  /* 6f3339 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6f333a call 0x6f0610 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->edx = edx, RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(20167)) { c->esp -= 4; ST32(c->esp, 0x6f333fu); f_6f0610(c); RC_CHECKRET(0x6f333fu, 0x6f0610u, 0x6f333fu); } else rc_native(c, 0x6f0610u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6f333au); }
  /* 6f333f mov ebp, dword ptr [eax] */ ebp = LD32((uint32_t)(eax));
  /* 6f3341 mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 6f3344 mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 6f3347 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f334a mov dword ptr [esp + 0x20], ebp */ ST32((uint32_t)(esp + 0x20u), ebp);
  /* 6f334e mov dword ptr [esp + 0x24], ecx */ ST32((uint32_t)(esp + 0x24u), ecx);
  /* 6f3352 mov dword ptr [esp + 0x28], edx */ ST32((uint32_t)(esp + 0x28u), edx);
L_6f3356:
  /* 6f3356 fld dword ptr [esp + 0x28] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 6f335a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6f335c fsub dword ptr [esp + 0x38] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x38u));
  /* 6f3360 lea eax, [esp + 0x14] */ eax = (uint32_t)(esp + 0x14u);
  /* 6f3364 fld dword ptr [esp + 0x28] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 6f3368 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f3369 fsub dword ptr [esp + 0x38] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x38u));
  /* 6f336d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f336e fld dword ptr [esp + 0x2c] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x2cu)));
  /* 6f3372 mov ecx, dword ptr [0x96dd20] */ ecx = LD32((uint32_t)(0x96dd20u));
  /* 6f3378 fsub dword ptr [esp + 0x38] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(esp + 0x38u));
  /* 6f337c mov eax, esp */ eax = esp;
  /* 6f337e mov dword ptr [esp + 0x1c], 0x41700000 */ ST32((uint32_t)(esp + 0x1cu), 0x41700000u);
  /* 6f3386 mov dword ptr [esp + 0x28], esp */ ST32((uint32_t)(esp + 0x28u), esp);
  /* 6f338a fstp dword ptr [esp + 0x38] */ STF32((uint32_t)(esp + 0x38u), s2); ;
  /* 6f338e fstp dword ptr [esp + 0x3c] */ STF32((uint32_t)(esp + 0x3cu), s1); ;
  /* 6f3392 fstp dword ptr [esp + 0x40] */ STF32((uint32_t)(esp + 0x40u), s0); ;
  /* 6f3396 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f3398 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 6f339b call 0x6cdf10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18772)) { c->esp -= 4; ST32(c->esp, 0x6f33a0u); f_6cdf10(c); RC_CHECKRET(0x6f33a0u, 0x6cdf10u, 0x6f33a0u); } else rc_native(c, 0x6cdf10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 1, 0x6f339bu); s0 = ST(0); FPOP(); }
  /* 6f33a0 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 6f33a4 fld dword ptr [esp + 0x34] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x34u)));
  /* 6f33a8 fmul dword ptr [esp + 0x34] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x34u));
  /* 6f33ac fld dword ptr [esp + 0x30] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x30u)));
  /* 6f33b0 fmul dword ptr [esp + 0x30] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x30u));
  /* 6f33b4 faddp st(1) */ s0 = s0 + s1; ;
  /* 6f33b6 fld dword ptr [esp + 0x2c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x2cu)));
  /* 6f33ba fmul dword ptr [esp + 0x2c] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x2cu));
  /* 6f33be faddp st(1) */ s0 = s0 + s1; ;
  /* 6f33c0 fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6f33c4 fmul dword ptr [esp + 0x10] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 6f33c8 fcompp  */ FCMP(s1, s0); ; ;
  /* 6f33ca fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f33cc test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f33cf jp 0x6f3443 */ if (pf) { goto L_6f3443; }
  /* 6f33d1 lea ecx, [esp + 0x2c] */ ecx = (uint32_t)(esp + 0x2cu);
  /* 6f33d5 call 0x4016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(38)) { c->esp -= 4; ST32(c->esp, 0x6f33dau); f_4016c0(c); RC_CHECKRET(0x6f33dau, 0x4016c0u, 0x6f33dau); } else rc_native(c, 0x4016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f33d5u); }
  /* 6f33da fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6f33de fmul dword ptr [eax] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax));
  /* 6f33e0 mov ecx, esi */ ecx = esi;
  /* 6f33e2 fstp dword ptr [esp + 0x44] */ STF32((uint32_t)(esp + 0x44u), s0); ;
  /* 6f33e6 fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6f33ea fmul dword ptr [eax + 4] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 6f33ed fstp dword ptr [esp + 0x48] */ STF32((uint32_t)(esp + 0x48u), s0); ;
  /* 6f33f1 fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6f33f5 fmul dword ptr [eax + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 6f33f8 fstp dword ptr [esp + 0x4c] */ STF32((uint32_t)(esp + 0x4cu), s0); ;
  /* 6f33fc call 0x6bd4f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18373)) { c->esp -= 4; ST32(c->esp, 0x6f3401u); f_6bd4f0(c); RC_CHECKRET(0x6f3401u, 0x6bd4f0u, 0x6f3401u); } else rc_native(c, 0x6bd4f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f33fcu); }
  /* 6f3401 fld dword ptr [esp + 0x44] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x44u)));
  /* 6f3405 mov ecx, esi */ ecx = esi;
  /* 6f3407 fadd dword ptr [eax] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(eax));
  /* 6f3409 fstp dword ptr [esp + 0x38] */ STF32((uint32_t)(esp + 0x38u), s0); ;
  /* 6f340d mov ebp, dword ptr [esp + 0x38] */ ebp = LD32((uint32_t)(esp + 0x38u));
  /* 6f3411 fld dword ptr [esp + 0x48] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x48u)));
  /* 6f3415 fadd dword ptr [eax + 4] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 6f3418 fstp dword ptr [esp + 0x3c] */ STF32((uint32_t)(esp + 0x3cu), s0); ;
  /* 6f341c mov edx, dword ptr [esp + 0x3c] */ edx = LD32((uint32_t)(esp + 0x3cu));
  /* 6f3420 fld dword ptr [esp + 0x4c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4cu)));
  /* 6f3424 mov dword ptr [esp + 0x24], edx */ ST32((uint32_t)(esp + 0x24u), edx);
  /* 6f3428 fadd dword ptr [eax + 8] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 6f342b fstp dword ptr [esp + 0x40] */ STF32((uint32_t)(esp + 0x40u), s0); ;
  /* 6f342f mov eax, dword ptr [esp + 0x40] */ eax = LD32((uint32_t)(esp + 0x40u));
  /* 6f3433 mov dword ptr [esp + 0x28], eax */ ST32((uint32_t)(esp + 0x28u), eax);
  /* 6f3437 call 0x6bd4f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18373)) { c->esp -= 4; ST32(c->esp, 0x6f343cu); f_6bd4f0(c); RC_CHECKRET(0x6f343cu, 0x6bd4f0u, 0x6f343cu); } else rc_native(c, 0x6bd4f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f3437u); }
  /* 6f343c mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 6f343f mov dword ptr [esp + 0x24], ecx */ ST32((uint32_t)(esp + 0x24u), ecx);
L_6f3443:
  /* 6f3443 mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 6f3447 mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
  /* 6f344b mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 6f344f mov edi, dword ptr [esp + 0x60] */ edi = LD32((uint32_t)(esp + 0x60u));
  /* 6f3453 add edx, 0x4c */ { uint32_t a = edx, b = 0x4cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6f3456 mov dword ptr [edx], ebp */ ST32((uint32_t)(edx), ebp);
  /* 6f3458 mov dword ptr [edx + 4], eax */ ST32((uint32_t)(edx + 0x4u), eax);
  /* 6f345b mov eax, dword ptr [esp + 0x64] */ eax = LD32((uint32_t)(esp + 0x64u));
  /* 6f345f push 0x36 */ { uint32_t v = 0x36u; esp -= 4; ST32(esp, v); }
  /* 6f3461 mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 6f3464 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6f3466 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f3467 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f3468 mov ecx, esi */ ecx = esi;
  /* 6f346a call dword ptr [edx + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f346du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f346au); }
  /* 6f346d jmp 0x6f349c */ goto L_6f349c;
L_6f346f:
  /* 6f346f mov edx, dword ptr [ebx] */ edx = LD32((uint32_t)(ebx));
  /* 6f3471 mov ecx, ebx */ ecx = ebx;
  /* 6f3473 call dword ptr [edx + 0x68] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x68u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f3476u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f3473u); }
  /* 6f3476 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f3478 mov edi, dword ptr [esp + 0x60] */ edi = LD32((uint32_t)(esp + 0x60u));
  /* 6f347c je 0x6f348f */ if (zf) { goto L_6f348f; }
  /* 6f347e mov ecx, dword ptr [esp + 0x64] */ ecx = LD32((uint32_t)(esp + 0x64u));
  /* 6f3482 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6f3484 push 0x1c */ { uint32_t v = 0x1cu; esp -= 4; ST32(esp, v); }
  /* 6f3486 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f3487 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f3488 mov ecx, esi */ ecx = esi;
  /* 6f348a call dword ptr [eax + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f348du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f348au); }
  /* 6f348d jmp 0x6f349c */ goto L_6f349c;
L_6f348f:
  /* 6f348f mov edx, dword ptr [esp + 0x64] */ edx = LD32((uint32_t)(esp + 0x64u));
  /* 6f3493 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6f3494 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f3495 mov ecx, esi */ ecx = esi;
  /* 6f3497 call 0x6bd600 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18381)) { c->esp -= 4; ST32(c->esp, 0x6f349cu); f_6bd600(c); RC_CHECKRET(0x6f349cu, 0x6bd600u, 0x6f349cu); } else rc_native(c, 0x6bd600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6f3497u); }
L_6f349c:
  /* 6f349c mov ecx, dword ptr [esp + 0x50] */ ecx = LD32((uint32_t)(esp + 0x50u));
  /* 6f34a0 mov eax, edi */ eax = edi;
  /* 6f34a2 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f34a3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f34a4 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6f34a5 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f34ac pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6f34ad add esp, 0x4c */ { uint32_t a = esp, b = 0x4cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f34b0 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6f3100u); RC_RETCHK(ebp, 0x6f3100u); RC_RETCHK(esi, 0x6f3100u); RC_RETCHK(edi, 0x6f3100u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f34c0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20251);
  /* 6f34c0 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f34c3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f34c4 mov esi, ecx */ esi = ecx;
  /* 6f34c6 call 0x6bd510 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18374)) { c->esp -= 4; ST32(c->esp, 0x6f34cbu); f_6bd510(c); RC_CHECKRET(0x6f34cbu, 0x6bd510u, 0x6f34cbu); } else rc_native(c, 0x6bd510u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f34c6u); }
  /* 6f34cb fld dword ptr [eax + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x20u)));
  /* 6f34ce fmul dword ptr [0x871934] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871934u));
  /* 6f34d4 add eax, 0x20 */ { uint32_t a = eax, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6f34d7 add esi, 0x68 */ { uint32_t a = esi, b = 0x68u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 6f34da fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s0); ;
  /* 6f34de fld dword ptr [eax + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 6f34e1 fmul dword ptr [0x871934] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871934u));
  /* 6f34e7 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 6f34eb mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6f34ef fld dword ptr [eax + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 6f34f2 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6f34f6 fmul dword ptr [0x871934] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871934u));
  /* 6f34fc mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 6f34fe mov dword ptr [esi + 4], ecx */ ST32((uint32_t)(esi + 0x4u), ecx);
  /* 6f3501 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 6f3505 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 6f3509 mov dword ptr [esi + 8], edx */ ST32((uint32_t)(esi + 0x8u), edx);
  /* 6f350c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f350d add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f3510 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6f34c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f3520(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20252);
  /* 6f3520 mov eax, 0x1c */ eax = 0x1cu;
  /* 6f3525 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f3520u); RC_RETCHK(edx, 0x6f3520u); RC_RETCHK(ebx, 0x6f3520u); RC_RETCHK(ebp, 0x6f3520u); RC_RETCHK(esi, 0x6f3520u); RC_RETCHK(edi, 0x6f3520u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f3530(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20253);
  /* 6f3530 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f3531 call dword ptr [0x86f2e8] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(0x86f2e8u)); SYNC_OUT; rc_call(c, t, 0x6f3537u); SYNC_IN; } RC_CHECKFPU(fd0 + 0, 0x6f3531u); }
  /* 6f3537 mov dword ptr [esp], eax */ ST32((uint32_t)(esp), eax);
  /* 6f353a fild dword ptr [esp] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp)));
  /* 6f353d fmul dword ptr [0x87e690] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e690u));
  /* 6f3543 fcomp dword ptr [0x87e6f0] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x87e6f0u))); ;
  /* 6f3549 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f354b test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f354e mov eax, 0x1c */ eax = 0x1cu;
  /* 6f3553 jnp 0x6f355a */ if (!pf) { goto L_6f355a; }
  /* 6f3555 mov eax, 0x1e */ eax = 0x1eu;
L_6f355a:
  /* 6f355a pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6f355b ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f3560(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20254);
  /* 6f3560 mov eax, 0x2d */ eax = 0x2du;
  /* 6f3565 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f3560u); RC_RETCHK(edx, 0x6f3560u); RC_RETCHK(ebx, 0x6f3560u); RC_RETCHK(ebp, 0x6f3560u); RC_RETCHK(esi, 0x6f3560u); RC_RETCHK(edi, 0x6f3560u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f3570(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20255);
  /* 6f3570 fld dword ptr [ecx + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x38u)));
  /* 6f3573 fcomp dword ptr [esp + 4] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x4u))); ;
  /* 6f3577 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f3579 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f357c jp 0x6f3586 */ if (pf) { goto L_6f3586; }
  /* 6f357e mov eax, 1 */ eax = 0x1u;
  /* 6f3583 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x6f3570u); RC_RETCHK(edx, 0x6f3570u); RC_RETCHK(ebx, 0x6f3570u); RC_RETCHK(ebp, 0x6f3570u); RC_RETCHK(esi, 0x6f3570u); RC_RETCHK(edi, 0x6f3570u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_6f3586:
  /* 6f3586 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6f3588 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x6f3570u); RC_RETCHK(edx, 0x6f3570u); RC_RETCHK(ebx, 0x6f3570u); RC_RETCHK(ebp, 0x6f3570u); RC_RETCHK(esi, 0x6f3570u); RC_RETCHK(edi, 0x6f3570u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f3590(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20256);
  /* 6f3590 jmp 0x6f0eb0 */ SYNC_OUT; rc_tail(c, 0x6f0eb0u); return;
}

void f_6f35a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20257);
  /* 6f35a0 jmp 0x6d6f80 */ SYNC_OUT; rc_tail(c, 0x6d6f80u); return;
}

void f_6f35b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20258);
  /* 6f35b0 jmp 0x6d6fa0 */ SYNC_OUT; rc_tail(c, 0x6d6fa0u); return;
}

void f_6f35c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20259);
  /* 6f35c0 mov eax, 0x57 */ eax = 0x57u;
  /* 6f35c5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f35c0u); RC_RETCHK(edx, 0x6f35c0u); RC_RETCHK(ebx, 0x6f35c0u); RC_RETCHK(ebp, 0x6f35c0u); RC_RETCHK(esi, 0x6f35c0u); RC_RETCHK(edi, 0x6f35c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f35d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20260);
  /* 6f35d0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6f35d4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f35d5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f35d6 mov esi, ecx */ esi = ecx;
  /* 6f35d8 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6f35ddu); fi_6bd970(c); RC_CHECKRET(0x6f35ddu, 0x6bd970u, 0x6f35ddu); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6f35dd mov dword ptr [esi], 0x874b50 */ ST32((uint32_t)(esi), 0x874b50u);
  /* 6f35e3 mov eax, esi */ eax = esi;
  /* 6f35e5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f35e6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6f35d0u); RC_RETCHK(ebx, 0x6f35d0u); RC_RETCHK(ebp, 0x6f35d0u); RC_RETCHK(esi, 0x6f35d0u); RC_RETCHK(edi, 0x6f35d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6f35f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20261);
  /* 6f35f0 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6f3600(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20262);
  /* 6f3600 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6f3610(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20263);
  /* 6f3610 mov eax, 0x56 */ eax = 0x56u;
  /* 6f3615 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f3610u); RC_RETCHK(edx, 0x6f3610u); RC_RETCHK(ebx, 0x6f3610u); RC_RETCHK(ebp, 0x6f3610u); RC_RETCHK(esi, 0x6f3610u); RC_RETCHK(edi, 0x6f3610u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f3620(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20264);
  /* 6f3620 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6f3624 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f3625 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f3626 mov esi, ecx */ esi = ecx;
  /* 6f3628 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6f362du); fi_6bd970(c); RC_CHECKRET(0x6f362du, 0x6bd970u, 0x6f362du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6f362d mov dword ptr [esi], 0x874b90 */ ST32((uint32_t)(esi), 0x874b90u);
  /* 6f3633 mov eax, esi */ eax = esi;
  /* 6f3635 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f3636 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6f3620u); RC_RETCHK(ebx, 0x6f3620u); RC_RETCHK(ebp, 0x6f3620u); RC_RETCHK(esi, 0x6f3620u); RC_RETCHK(edi, 0x6f3620u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6f3640(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20265);
  /* 6f3640 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6f3650(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20266);
  /* 6f3650 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6f3660(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20267);
  /* 6f3660 mov eax, 0x54 */ eax = 0x54u;
  /* 6f3665 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f3660u); RC_RETCHK(edx, 0x6f3660u); RC_RETCHK(ebx, 0x6f3660u); RC_RETCHK(ebp, 0x6f3660u); RC_RETCHK(esi, 0x6f3660u); RC_RETCHK(edi, 0x6f3660u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f3670(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20268);
  /* 6f3670 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6f3674 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f3675 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f3676 mov esi, ecx */ esi = ecx;
  /* 6f3678 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6f367du); fi_6bd970(c); RC_CHECKRET(0x6f367du, 0x6bd970u, 0x6f367du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6f367d mov dword ptr [esi], 0x874bd0 */ ST32((uint32_t)(esi), 0x874bd0u);
  /* 6f3683 mov eax, esi */ eax = esi;
  /* 6f3685 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f3686 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6f3670u); RC_RETCHK(ebx, 0x6f3670u); RC_RETCHK(ebp, 0x6f3670u); RC_RETCHK(esi, 0x6f3670u); RC_RETCHK(edi, 0x6f3670u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6f3690(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20269);
  /* 6f3690 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6f36a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20270);
  /* 6f36a0 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6f36b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20271);
  /* 6f36b0 mov eax, 0x55 */ eax = 0x55u;
  /* 6f36b5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f36b0u); RC_RETCHK(edx, 0x6f36b0u); RC_RETCHK(ebx, 0x6f36b0u); RC_RETCHK(ebp, 0x6f36b0u); RC_RETCHK(esi, 0x6f36b0u); RC_RETCHK(edi, 0x6f36b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f36c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20272);
  /* 6f36c0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6f36c4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f36c5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f36c6 mov esi, ecx */ esi = ecx;
  /* 6f36c8 call 0x4472f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2211)) { c->esp -= 4; ST32(c->esp, 0x6f36cdu); f_4472f0(c); RC_CHECKRET(0x6f36cdu, 0x4472f0u, 0x6f36cdu); } else rc_native(c, 0x4472f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6f36cd mov dword ptr [esi], 0x874c10 */ ST32((uint32_t)(esi), 0x874c10u);
  /* 6f36d3 mov eax, esi */ eax = esi;
  /* 6f36d5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f36d6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6f36c0u); RC_RETCHK(ebx, 0x6f36c0u); RC_RETCHK(ebp, 0x6f36c0u); RC_RETCHK(esi, 0x6f36c0u); RC_RETCHK(edi, 0x6f36c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6f36e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20273);
  goto L_6f36e0;
L_447310:
  /* 447310 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
L_6f36e0:
  /* 6f36e0 jmp 0x447310 */ BARRIER; goto L_447310;
}

void f_6f36f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20274);
  goto L_6f36f0;
L_447320:
  /* 447320 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
L_6f36f0:
  /* 6f36f0 jmp 0x447320 */ BARRIER; goto L_447320;
}

void f_6f3700(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20275);
  /* 6f3700 mov eax, 0x58 */ eax = 0x58u;
  /* 6f3705 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f3700u); RC_RETCHK(edx, 0x6f3700u); RC_RETCHK(ebx, 0x6f3700u); RC_RETCHK(ebp, 0x6f3700u); RC_RETCHK(esi, 0x6f3700u); RC_RETCHK(edi, 0x6f3700u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f3710(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20276);
  /* 6f3710 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6f3714 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f3715 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f3716 mov esi, ecx */ esi = ecx;
  /* 6f3718 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6f371du); fi_6bd970(c); RC_CHECKRET(0x6f371du, 0x6bd970u, 0x6f371du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6f371d mov dword ptr [esi], 0x874c58 */ ST32((uint32_t)(esi), 0x874c58u);
  /* 6f3723 mov eax, esi */ eax = esi;
  /* 6f3725 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f3726 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6f3710u); RC_RETCHK(ebx, 0x6f3710u); RC_RETCHK(ebp, 0x6f3710u); RC_RETCHK(esi, 0x6f3710u); RC_RETCHK(edi, 0x6f3710u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6f3730(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20277);
  /* 6f3730 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6f3740(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20278);
  /* 6f3740 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6f3750(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20279);
  /* 6f3750 mov eax, 0x5a */ eax = 0x5au;
  /* 6f3755 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f3750u); RC_RETCHK(edx, 0x6f3750u); RC_RETCHK(ebx, 0x6f3750u); RC_RETCHK(ebp, 0x6f3750u); RC_RETCHK(esi, 0x6f3750u); RC_RETCHK(edi, 0x6f3750u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f3760(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20280);
  /* 6f3760 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6f3764 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f3765 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f3766 mov esi, ecx */ esi = ecx;
  /* 6f3768 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6f376du); fi_6bd970(c); RC_CHECKRET(0x6f376du, 0x6bd970u, 0x6f376du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6f376d mov dword ptr [esi], 0x874c98 */ ST32((uint32_t)(esi), 0x874c98u);
  /* 6f3773 mov eax, esi */ eax = esi;
  /* 6f3775 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f3776 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6f3760u); RC_RETCHK(ebx, 0x6f3760u); RC_RETCHK(ebp, 0x6f3760u); RC_RETCHK(esi, 0x6f3760u); RC_RETCHK(edi, 0x6f3760u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6f3780(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20281);
  /* 6f3780 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6f3790(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20282);
  /* 6f3790 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6f37a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20283);
  /* 6f37a0 mov eax, 0x53 */ eax = 0x53u;
  /* 6f37a5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f37a0u); RC_RETCHK(edx, 0x6f37a0u); RC_RETCHK(ebx, 0x6f37a0u); RC_RETCHK(ebp, 0x6f37a0u); RC_RETCHK(esi, 0x6f37a0u); RC_RETCHK(edi, 0x6f37a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f37b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20284);
  /* 6f37b0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6f37b4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f37b5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f37b6 mov esi, ecx */ esi = ecx;
  /* 6f37b8 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6f37bdu); fi_6bd970(c); RC_CHECKRET(0x6f37bdu, 0x6bd970u, 0x6f37bdu); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6f37bd mov dword ptr [esi], 0x874cd8 */ ST32((uint32_t)(esi), 0x874cd8u);
  /* 6f37c3 mov eax, esi */ eax = esi;
  /* 6f37c5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f37c6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6f37b0u); RC_RETCHK(ebx, 0x6f37b0u); RC_RETCHK(ebp, 0x6f37b0u); RC_RETCHK(esi, 0x6f37b0u); RC_RETCHK(edi, 0x6f37b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6f37d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20285);
  /* 6f37d0 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6f37e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20286);
  /* 6f37e0 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6f37f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20287);
  /* 6f37f0 mov eax, 0x59 */ eax = 0x59u;
  /* 6f37f5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f37f0u); RC_RETCHK(edx, 0x6f37f0u); RC_RETCHK(ebx, 0x6f37f0u); RC_RETCHK(ebp, 0x6f37f0u); RC_RETCHK(esi, 0x6f37f0u); RC_RETCHK(edi, 0x6f37f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f3800(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20288);
  /* 6f3800 mov eax, dword ptr [0x95c770] */ eax = LD32((uint32_t)(0x95c770u));
  /* 6f3805 mov ecx, dword ptr [eax + 0x160] */ ecx = LD32((uint32_t)(eax + 0x160u));
  /* 6f380b mov dword ptr [0x9384e0], ecx */ ST32((uint32_t)(0x9384e0u), ecx);
  /* 6f3811 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x6f3800u); RC_RETCHK(ebx, 0x6f3800u); RC_RETCHK(ebp, 0x6f3800u); RC_RETCHK(esi, 0x6f3800u); RC_RETCHK(edi, 0x6f3800u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_6f3820(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20289);
  /* 6f3820 mov eax, dword ptr [0x95c770] */ eax = LD32((uint32_t)(0x95c770u));
  /* 6f3825 fld dword ptr [eax + 0x160] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x160u)));
  /* 6f382b fsub dword ptr [0x9384e0] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(0x9384e0u));
  /* 6f3831 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f3820u); RC_RETCHK(edx, 0x6f3820u); RC_RETCHK(ebx, 0x6f3820u); RC_RETCHK(ebp, 0x6f3820u); RC_RETCHK(esi, 0x6f3820u); RC_RETCHK(edi, 0x6f3820u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f3840(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20290);
  /* 6f3840 mov dl, byte ptr [ecx + 0x40] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x40u))) & 0xffu) << 0);
  /* 6f3843 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6f3845 cmp dl, al */ { uint32_t a = (edx & 0xffu), b = (eax & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f3847 je 0x6f3851 */ if (zf) { goto L_6f3851; }
  /* 6f3849 mov byte ptr [0x96e69c], al */ ST8((uint32_t)(0x96e69cu), (eax & 0xffu));
  /* 6f384e mov byte ptr [ecx + 0x40], al */ ST8((uint32_t)(ecx + 0x40u), (eax & 0xffu));
L_6f3851:
  /* 6f3851 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f3840u); RC_RETCHK(ebx, 0x6f3840u); RC_RETCHK(ebp, 0x6f3840u); RC_RETCHK(esi, 0x6f3840u); RC_RETCHK(edi, 0x6f3840u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_6f3860(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20291);
  /* 6f3860 mov eax, dword ptr [0x95c770] */ eax = LD32((uint32_t)(0x95c770u));
  /* 6f3865 fld dword ptr [eax + 0x160] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x160u)));
  /* 6f386b fsub dword ptr [ecx + 0x3c] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(ecx + 0x3cu));
  /* 6f386e ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f3860u); RC_RETCHK(edx, 0x6f3860u); RC_RETCHK(ebx, 0x6f3860u); RC_RETCHK(ebp, 0x6f3860u); RC_RETCHK(esi, 0x6f3860u); RC_RETCHK(edi, 0x6f3860u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f3870(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20292);
  /* 6f3870 mov eax, dword ptr [0x95c770] */ eax = LD32((uint32_t)(0x95c770u));
  /* 6f3875 mov edx, dword ptr [eax + 0x160] */ edx = LD32((uint32_t)(eax + 0x160u));
  /* 6f387b mov dword ptr [ecx + 0x3c], edx */ ST32((uint32_t)(ecx + 0x3cu), edx);
  /* 6f387e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f3870u); RC_RETCHK(ebx, 0x6f3870u); RC_RETCHK(ebp, 0x6f3870u); RC_RETCHK(esi, 0x6f3870u); RC_RETCHK(edi, 0x6f3870u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_6f3880(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20293);
  /* 6f3880 sub esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f3883 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f3884 mov esi, ecx */ esi = ecx;
  /* 6f3886 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f3887 lea ecx, [esi + 0x1c] */ ecx = (uint32_t)(esi + 0x1cu);
  /* 6f388a call 0x601660 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13389)) { c->esp -= 4; ST32(c->esp, 0x6f388fu); f_601660(c); RC_CHECKRET(0x6f388fu, 0x601660u, 0x6f388fu); } else rc_native(c, 0x601660u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6f388au); }
  /* 6f388f mov edi, eax */ edi = eax;
  /* 6f3891 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f3893 jne 0x6f38b1 */ if (!zf) { goto L_6f38b1; }
  /* 6f3895 mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
  /* 6f3899 mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 6f389d mov dword ptr [eax], 0x43960000 */ ST32((uint32_t)(eax), 0x43960000u);
  /* 6f38a3 mov dword ptr [ecx], 0x43960000 */ ST32((uint32_t)(ecx), 0x43960000u);
  /* 6f38a9 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f38aa pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f38ab add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f38ae ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6f3880u); RC_RETCHK(edi, 0x6f3880u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6f38b1:
  /* 6f38b1 mov edx, dword ptr [edi + 8] */ edx = LD32((uint32_t)(edi + 0x8u));
  /* 6f38b4 shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 6f38b7 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f38ba je 0x6f38c5 */ if (zf) { goto L_6f38c5; }
  /* 6f38bc push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f38be mov ecx, edi */ ecx = edi;
  /* 6f38c0 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6f38c5u); f_4db590(c); RC_CHECKRET(0x6f38c5u, 0x4db590u, 0x6f38c5u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f38c0u); }
L_6f38c5:
  /* 6f38c5 mov edi, dword ptr [edi + 0x14] */ edi = LD32((uint32_t)(edi + 0x14u));
  /* 6f38c8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f38c9 mov ecx, dword ptr [0x96ebb8] */ ecx = LD32((uint32_t)(0x96ebb8u));
  /* 6f38cf mov eax, esp */ eax = esp;
  /* 6f38d1 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f38d3 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 6f38d6 lea ecx, [eax + 0x50] */ ecx = (uint32_t)(eax + 0x50u);
  /* 6f38d9 add edi, 0x30 */ { uint32_t a = edi, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 6f38dc mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 6f38e0 call 0x6cdc60 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(18764)) { c->esp -= 4; ST32(c->esp, 0x6f38e5u); f_6cdc60(c); RC_CHECKRET(0x6f38e5u, 0x6cdc60u, 0x6f38e5u); } else rc_native(c, 0x6cdc60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 1, 0x6f38e0u); s0 = ST(0); FPOP(); }
  /* 6f38e5 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 6f38e9 mov edx, dword ptr [0x96ebac] */ edx = LD32((uint32_t)(0x96ebacu));
  /* 6f38ef push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f38f0 mov eax, esp */ eax = esp;
  /* 6f38f2 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6f38f4 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 6f38f7 lea ecx, [eax + 0x50] */ ecx = (uint32_t)(eax + 0x50u);
  /* 6f38fa mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 6f38fe call 0x6cdc60 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(18764)) { c->esp -= 4; ST32(c->esp, 0x6f3903u); f_6cdc60(c); RC_CHECKRET(0x6f3903u, 0x6cdc60u, 0x6f3903u); } else rc_native(c, 0x6cdc60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 1, 0x6f38feu); s0 = ST(0); FPOP(); }
  /* 6f3903 fsub dword ptr [esp + 0xc] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 6f3907 mov edx, dword ptr [0x96ebb0] */ edx = LD32((uint32_t)(0x96ebb0u));
  /* 6f390d lea eax, [esp + 0xb] */ eax = (uint32_t)(esp + 0xbu);
  /* 6f3911 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f3912 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 6f3916 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 6f391a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f391b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f391c mov eax, esp */ eax = esp;
  /* 6f391e mov byte ptr [esp + 0x17], 1 */ ST8((uint32_t)(esp + 0x17u), 0x1u);
  /* 6f3923 mov dword ptr [esp + 0x1c], 0 */ ST32((uint32_t)(esp + 0x1cu), 0x0u);
  /* 6f392b mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6f392d mov esi, dword ptr [esi + 8] */ esi = LD32((uint32_t)(esi + 0x8u));
  /* 6f3930 lea ecx, [esi + 0x50] */ ecx = (uint32_t)(esi + 0x50u);
  /* 6f3933 mov dword ptr [esp + 0x24], esp */ ST32((uint32_t)(esp + 0x24u), esp);
  /* 6f3937 call 0x6cdf10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18772)) { c->esp -= 4; ST32(c->esp, 0x6f393cu); f_6cdf10(c); RC_CHECKRET(0x6f393cu, 0x6cdf10u, 0x6f393cu); } else rc_native(c, 0x6cdf10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 1, 0x6f3937u); s0 = ST(0); FPOP(); }
  /* 6f393c fld st(0) */ s1 = (s0);
  /* 6f393e mov al, byte ptr [esp + 0xb] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0xbu))) & 0xffu) << 0);
  /* 6f3942 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f3944 mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 6f3948 fstp dword ptr [ecx] */ STF32((uint32_t)(ecx), s1); ;
  /* 6f394a je 0x6f3960 */ if (zf) { goto L_6f3960; }
  /* 6f394c fld dword ptr [esp + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 6f3950 fadd dword ptr [edi + 4] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(edi + 0x4u));
  /* 6f3953 fcomp st(1) */ FCMP(s1, s0); ;
  /* 6f3955 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6f3957 fstp st(0) */ s0 = s0; ;
  /* 6f3959 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f395c jne 0x6f396b */ if (!zf) { goto L_6f396b; }
  /* 6f395e jmp 0x6f3962 */ goto L_6f3962;
L_6f3960:
  /* 6f3960 fstp st(0) */ s0 = s0; ;
L_6f3962:
  /* 6f3962 fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 6f3966 fadd dword ptr [edi + 4] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(edi + 0x4u));
  /* 6f3969 fstp dword ptr [ecx] */ STF32((uint32_t)(ecx), s0); ;
L_6f396b:
  /* 6f396b fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 6f396f mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
  /* 6f3973 fadd dword ptr [ecx] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(ecx));
  /* 6f3975 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f3976 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f3977 fstp dword ptr [eax] */ STF32((uint32_t)(eax), s0); ;
  /* 6f3979 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f397c ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6f3880u); RC_RETCHK(edi, 0x6f3880u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f3980(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20294);
  /* 6f3980 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6f3986 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 6f398a push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6f398c push 0x8416c9 */ { uint32_t v = 0x8416c9u; esp -= 4; ST32(esp, v); }
  /* 6f3991 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f3992 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 6f3996 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6f399d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f399e mov esi, dword ptr [esp + 0x14] */ esi = LD32((uint32_t)(esp + 0x14u));
  /* 6f39a2 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f39a3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f39a4 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 6f39a8 mov edi, ecx */ edi = ecx;
  /* 6f39aa mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 6f39ae push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f39af push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6f39b0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f39b1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f39b2 mov ecx, edi */ ecx = edi;
  /* 6f39b4 call 0x6ce1d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18783)) { c->esp -= 4; ST32(c->esp, 0x6f39b9u); f_6ce1d0(c); RC_CHECKRET(0x6f39b9u, 0x6ce1d0u, 0x6f39b9u); } else rc_native(c, 0x6ce1d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f39b9 mov esi, dword ptr [esi + 4] */ esi = LD32((uint32_t)(esi + 0x4u));
  /* 6f39bc push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f39be push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f39bf mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 6f39c5 mov eax, esp */ eax = esp;
  /* 6f39c7 mov dword ptr [esp + 0x30], esp */ ST32((uint32_t)(esp + 0x30u), esp);
  /* 6f39cb mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f39cd mov ecx, edi */ ecx = edi;
  /* 6f39cf mov dword ptr [esp + 0x18], 0xffffffff */ ST32((uint32_t)(esp + 0x18u), 0xffffffffu);
  /* 6f39d7 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f39dcu); fi_6bd4c0(c); RC_CHECKRET(0x6f39dcu, 0x6bd4c0u, 0x6f39dcu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6f39dc mov ecx, eax */ ecx = eax;
  /* 6f39de call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f39e3u); f_6a3390(c); RC_CHECKRET(0x6f39e3u, 0x6a3390u, 0x6f39e3u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6f39e3 mov edx, dword ptr [0x96c4b4] */ edx = LD32((uint32_t)(0x96c4b4u));
  /* 6f39e9 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f39eb push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f39ec mov eax, esp */ eax = esp;
  /* 6f39ee mov ecx, esi */ ecx = esi;
  /* 6f39f0 mov dword ptr [esp + 0x30], esp */ ST32((uint32_t)(esp + 0x30u), esp);
  /* 6f39f4 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6f39f6 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f39fbu); f_6a3390(c); RC_CHECKRET(0x6f39fbu, 0x6a3390u, 0x6f39fbu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6f39fb push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f39fd push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f39fe mov ecx, dword ptr [0x96ebd4] */ ecx = LD32((uint32_t)(0x96ebd4u));
  /* 6f3a04 mov edi, eax */ edi = eax;
  /* 6f3a06 mov eax, esp */ eax = esp;
  /* 6f3a08 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f3a0a mov ecx, esi */ ecx = esi;
  /* 6f3a0c mov dword ptr [esp + 0x30], esp */ ST32((uint32_t)(esp + 0x30u), esp);
  /* 6f3a10 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f3a15u); f_6a3390(c); RC_CHECKRET(0x6f3a15u, 0x6a3390u, 0x6f3a15u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6f3a15 push 0x96c4b4 */ { uint32_t v = 0x96c4b4u; esp -= 4; ST32(esp, v); }
  /* 6f3a1a mov ecx, esi */ ecx = esi;
  /* 6f3a1c call 0x6a34a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(17853)) { c->esp -= 4; ST32(c->esp, 0x6f3a21u); f_6a34a0(c); RC_CHECKRET(0x6f3a21u, 0x6a34a0u, 0x6f3a21u); } else rc_native(c, 0x6a34a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f3a21 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 6f3a23 mov ecx, edi */ ecx = edi;
  /* 6f3a25 call dword ptr [edx + 0x38] */ { uint32_t t = LD32((uint32_t)(edx + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f3a28u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6f3a28 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 6f3a2a push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f3a2c mov ecx, edi */ ecx = edi;
  /* 6f3a2e call dword ptr [eax + 0x3c] */ { uint32_t t = LD32((uint32_t)(eax + 0x3cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f3a31u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6f3a31 mov ecx, esi */ ecx = esi;
  /* 6f3a33 call 0x6a3590 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17854)) { c->esp -= 4; ST32(c->esp, 0x6f3a38u); f_6a3590(c); RC_CHECKRET(0x6f3a38u, 0x6a3590u, 0x6f3a38u); } else rc_native(c, 0x6a3590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6f3a38 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6f3a3c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f3a3d mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f3a44 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f3a45 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f3a48 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(esi, 0x6f3980u); RC_RETCHK(edi, 0x6f3980u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f3a50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20295);
  /* 6f3a50 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x6f3a50u); RC_RETCHK(ecx, 0x6f3a50u); RC_RETCHK(edx, 0x6f3a50u); RC_RETCHK(ebx, 0x6f3a50u); RC_RETCHK(ebp, 0x6f3a50u); RC_RETCHK(esi, 0x6f3a50u); RC_RETCHK(edi, 0x6f3a50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f3a60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20296);
  /* 6f3a60 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f3a61 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6f3a63 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6f3a65 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6f3a67 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 6f3a6b call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x6f3a70u); f_547a00(c); RC_CHECKRET(0x6f3a70u, 0x547a00u, 0x6f3a70u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6f3a70 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6f3a74 mov ecx, dword ptr [esp] */ ecx = LD32((uint32_t)(esp));
  /* 6f3a77 mov dword ptr [eax], 3 */ ST32((uint32_t)(eax), 0x3u);
  /* 6f3a7d mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 6f3a80 mov dword ptr [eax + 8], 0x4b */ ST32((uint32_t)(eax + 0x8u), 0x4bu);
  /* 6f3a87 mov dword ptr [eax + 0xc], 0 */ ST32((uint32_t)(eax + 0xcu), 0x0u);
  /* 6f3a8e pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6f3a8f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6f3a60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f3aa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20297);
  /* 6f3aa0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f3aa1 mov ecx, dword ptr [0x96c4b4] */ ecx = LD32((uint32_t)(0x96c4b4u));
  /* 6f3aa7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f3aa8 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6f3aac sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f3aaf mov eax, esp */ eax = esp;
  /* 6f3ab1 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f3ab3 mov ecx, esi */ ecx = esi;
  /* 6f3ab5 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6f3ab9 mov dword ptr [eax + 4], 0x17d */ ST32((uint32_t)(eax + 0x4u), 0x17du);
  /* 6f3ac0 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6f3ac5u); f_6d6e20(c); RC_CHECKRET(0x6f3ac5u, 0x6d6e20u, 0x6f3ac5u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f3ac5 mov ecx, dword ptr [0x96ebd4] */ ecx = LD32((uint32_t)(0x96ebd4u));
  /* 6f3acb sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f3ace mov eax, esp */ eax = esp;
  /* 6f3ad0 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f3ad2 mov ecx, esi */ ecx = esi;
  /* 6f3ad4 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6f3ad8 mov dword ptr [eax + 4], 0x57 */ ST32((uint32_t)(eax + 0x4u), 0x57u);
  /* 6f3adf call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6f3ae4u); f_6d6e20(c); RC_CHECKRET(0x6f3ae4u, 0x6d6e20u, 0x6f3ae4u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f3ae4 mov ecx, dword ptr [0x96e530] */ ecx = LD32((uint32_t)(0x96e530u));
  /* 6f3aea sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f3aed mov eax, esp */ eax = esp;
  /* 6f3aef mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f3af1 mov ecx, esi */ ecx = esi;
  /* 6f3af3 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6f3af7 mov dword ptr [eax + 4], 0x2f */ ST32((uint32_t)(eax + 0x4u), 0x2fu);
  /* 6f3afe call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6f3b03u); f_6d6e20(c); RC_CHECKRET(0x6f3b03u, 0x6d6e20u, 0x6f3b03u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f3b03 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f3b04 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6f3b05 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6f3aa0u); RC_RETCHK(ebp, 0x6f3aa0u); RC_RETCHK(esi, 0x6f3aa0u); RC_RETCHK(edi, 0x6f3aa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f3b10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20298);
  /* 6f3b10 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6f3b16 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 6f3b1a push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6f3b1c push 0x8416db */ { uint32_t v = 0x8416dbu; esp -= 4; ST32(esp, v); }
  /* 6f3b21 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f3b22 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 6f3b26 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6f3b2d push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6f3b2e push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f3b2f mov esi, dword ptr [esp + 0x18] */ esi = LD32((uint32_t)(esp + 0x18u));
  /* 6f3b33 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f3b34 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f3b35 mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
  /* 6f3b39 mov edi, ecx */ edi = ecx;
  /* 6f3b3b mov ecx, dword ptr [esp + 0x2c] */ ecx = LD32((uint32_t)(esp + 0x2cu));
  /* 6f3b3f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f3b40 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6f3b41 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f3b42 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f3b43 mov ecx, edi */ ecx = edi;
  /* 6f3b45 call 0x6ce1d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18783)) { c->esp -= 4; ST32(c->esp, 0x6f3b4au); f_6ce1d0(c); RC_CHECKRET(0x6f3b4au, 0x6ce1d0u, 0x6f3b4au); } else rc_native(c, 0x6ce1d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f3b4a mov esi, dword ptr [esi + 4] */ esi = LD32((uint32_t)(esi + 0x4u));
  /* 6f3b4d push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f3b4f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f3b50 mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 6f3b56 mov eax, esp */ eax = esp;
  /* 6f3b58 mov dword ptr [esp + 0x34], esp */ ST32((uint32_t)(esp + 0x34u), esp);
  /* 6f3b5c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f3b5e mov ecx, edi */ ecx = edi;
  /* 6f3b60 mov dword ptr [esp + 0x1c], 0xffffffff */ ST32((uint32_t)(esp + 0x1cu), 0xffffffffu);
  /* 6f3b68 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f3b6du); fi_6bd4c0(c); RC_CHECKRET(0x6f3b6du, 0x6bd4c0u, 0x6f3b6du); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6f3b6d mov ecx, eax */ ecx = eax;
  /* 6f3b6f call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f3b74u); f_6a3390(c); RC_CHECKRET(0x6f3b74u, 0x6a3390u, 0x6f3b74u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6f3b74 mov edx, dword ptr [0x96c4b4] */ edx = LD32((uint32_t)(0x96c4b4u));
  /* 6f3b7a push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f3b7c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f3b7d mov eax, esp */ eax = esp;
  /* 6f3b7f mov ecx, esi */ ecx = esi;
  /* 6f3b81 mov dword ptr [esp + 0x34], esp */ ST32((uint32_t)(esp + 0x34u), esp);
  /* 6f3b85 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6f3b87 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f3b8cu); f_6a3390(c); RC_CHECKRET(0x6f3b8cu, 0x6a3390u, 0x6f3b8cu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6f3b8c push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f3b8e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f3b8f mov ecx, dword ptr [0x96ebd4] */ ecx = LD32((uint32_t)(0x96ebd4u));
  /* 6f3b95 mov edi, eax */ edi = eax;
  /* 6f3b97 mov eax, esp */ eax = esp;
  /* 6f3b99 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f3b9b mov ecx, esi */ ecx = esi;
  /* 6f3b9d mov dword ptr [esp + 0x34], esp */ ST32((uint32_t)(esp + 0x34u), esp);
  /* 6f3ba1 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f3ba6u); f_6a3390(c); RC_CHECKRET(0x6f3ba6u, 0x6a3390u, 0x6f3ba6u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6f3ba6 push 0x96c4b4 */ { uint32_t v = 0x96c4b4u; esp -= 4; ST32(esp, v); }
  /* 6f3bab mov ecx, esi */ ecx = esi;
  /* 6f3bad mov ebx, eax */ ebx = eax;
  /* 6f3baf call 0x6a34a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(17853)) { c->esp -= 4; ST32(c->esp, 0x6f3bb4u); f_6a34a0(c); RC_CHECKRET(0x6f3bb4u, 0x6a34a0u, 0x6f3bb4u); } else rc_native(c, 0x6a34a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f3bb4 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 6f3bb6 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f3bb8 mov ecx, edi */ ecx = edi;
  /* 6f3bba call dword ptr [edx + 0x3c] */ { uint32_t t = LD32((uint32_t)(edx + 0x3cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f3bbdu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6f3bbd mov cl, byte ptr [ebx + 0x40] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ebx + 0x40u))) & 0xffu) << 0);
  /* 6f3bc0 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6f3bc2 cmp cl, al */ { uint32_t a = (ecx & 0xffu), b = (eax & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f3bc4 je 0x6f3bce */ if (zf) { goto L_6f3bce; }
  /* 6f3bc6 mov byte ptr [ebx + 0x40], al */ ST8((uint32_t)(ebx + 0x40u), (eax & 0xffu));
  /* 6f3bc9 mov byte ptr [0x96e69c], al */ ST8((uint32_t)(0x96e69cu), (eax & 0xffu));
L_6f3bce:
  /* 6f3bce mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 6f3bd2 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f3bd3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f3bd4 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f3bdb pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6f3bdc add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f3bdf ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(ebx, 0x6f3b10u); RC_RETCHK(esi, 0x6f3b10u); RC_RETCHK(edi, 0x6f3b10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f3bf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20299);
  /* 6f3bf0 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x6f3bf0u); RC_RETCHK(ecx, 0x6f3bf0u); RC_RETCHK(edx, 0x6f3bf0u); RC_RETCHK(ebx, 0x6f3bf0u); RC_RETCHK(ebp, 0x6f3bf0u); RC_RETCHK(esi, 0x6f3bf0u); RC_RETCHK(edi, 0x6f3bf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f3c00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20300);
  /* 6f3c00 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6f3c02 push 0x8416ed */ { uint32_t v = 0x8416edu; esp -= 4; ST32(esp, v); }
  /* 6f3c07 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6f3c0d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f3c0e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6f3c15 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f3c16 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f3c17 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f3c18 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f3c1a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f3c1b mov esi, ecx */ esi = ecx;
  /* 6f3c1d mov ecx, dword ptr [0x96ebd4] */ ecx = LD32((uint32_t)(0x96ebd4u));
  /* 6f3c23 mov eax, esp */ eax = esp;
  /* 6f3c25 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6f3c29 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f3c2b mov ecx, esi */ ecx = esi;
  /* 6f3c2d mov dword ptr [esp + 0x1c], 0xffffffff */ ST32((uint32_t)(esp + 0x1cu), 0xffffffffu);
  /* 6f3c35 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f3c3au); fi_6bd4c0(c); RC_CHECKRET(0x6f3c3au, 0x6bd4c0u, 0x6f3c3au); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6f3c3a mov ecx, eax */ ecx = eax;
  /* 6f3c3c call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f3c41u); f_6a3390(c); RC_CHECKRET(0x6f3c41u, 0x6a3390u, 0x6f3c41u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6f3c41 lea ecx, [eax + 0x1c] */ ecx = (uint32_t)(eax + 0x1cu);
  /* 6f3c44 call 0x601660 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13389)) { c->esp -= 4; ST32(c->esp, 0x6f3c49u); f_601660(c); RC_CHECKRET(0x6f3c49u, 0x601660u, 0x6f3c49u); } else rc_native(c, 0x601660u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f3c49 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f3c4b je 0x6f3c75 */ if (zf) { goto L_6f3c75; }
  /* 6f3c4d mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 6f3c51 mov edi, dword ptr [esp + 0x1c] */ edi = LD32((uint32_t)(esp + 0x1cu));
  /* 6f3c55 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6f3c57 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f3c59 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f3c5a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f3c5b mov ecx, esi */ ecx = esi;
  /* 6f3c5d call dword ptr [edx + 0x30] */ { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f3c60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6f3c60 mov eax, edi */ eax = edi;
  /* 6f3c62 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 6f3c66 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f3c6d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f3c6e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f3c6f add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f3c72 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6f3c00u); RC_RETCHK(edi, 0x6f3c00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6f3c75:
  /* 6f3c75 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6f3c77 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6f3c79 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6f3c7b lea ecx, [esp + 0x2c] */ ecx = (uint32_t)(esp + 0x2cu);
  /* 6f3c7f call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x6f3c84u); f_547a00(c); RC_CHECKRET(0x6f3c84u, 0x547a00u, 0x6f3c84u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6f3c84 mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 6f3c88 mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 6f3c8c mov dword ptr [eax], 3 */ ST32((uint32_t)(eax), 0x3u);
  /* 6f3c92 mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 6f3c95 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 6f3c99 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f3c9a mov dword ptr [eax + 8], 0x4b */ ST32((uint32_t)(eax + 0x8u), 0x4bu);
  /* 6f3ca1 mov dword ptr [eax + 0xc], 0 */ ST32((uint32_t)(eax + 0xcu), 0x0u);
  /* 6f3ca8 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f3caf pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f3cb0 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f3cb3 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6f3c00u); RC_RETCHK(edi, 0x6f3c00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f3cc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20301);
  /* 6f3cc0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f3cc1 mov ecx, dword ptr [0x96c4b4] */ ecx = LD32((uint32_t)(0x96c4b4u));
  /* 6f3cc7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f3cc8 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6f3ccc sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f3ccf mov eax, esp */ eax = esp;
  /* 6f3cd1 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f3cd3 mov ecx, esi */ ecx = esi;
  /* 6f3cd5 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6f3cd9 mov dword ptr [eax + 4], 0x17d */ ST32((uint32_t)(eax + 0x4u), 0x17du);
  /* 6f3ce0 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6f3ce5u); f_6d6e20(c); RC_CHECKRET(0x6f3ce5u, 0x6d6e20u, 0x6f3ce5u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f3ce5 mov ecx, dword ptr [0x96ebd4] */ ecx = LD32((uint32_t)(0x96ebd4u));
  /* 6f3ceb sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f3cee mov eax, esp */ eax = esp;
  /* 6f3cf0 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f3cf2 mov ecx, esi */ ecx = esi;
  /* 6f3cf4 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6f3cf8 mov dword ptr [eax + 4], 0x57 */ ST32((uint32_t)(eax + 0x4u), 0x57u);
  /* 6f3cff call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6f3d04u); f_6d6e20(c); RC_CHECKRET(0x6f3d04u, 0x6d6e20u, 0x6f3d04u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f3d04 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f3d05 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6f3d06 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6f3cc0u); RC_RETCHK(ebp, 0x6f3cc0u); RC_RETCHK(esi, 0x6f3cc0u); RC_RETCHK(edi, 0x6f3cc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f3d10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20302);
  /* 6f3d10 jmp 0x6ce1d0 */ SYNC_OUT; rc_tail(c, 0x6ce1d0u); return;
}

void f_6f3d20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20303);
  /* 6f3d20 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f3d21 mov ecx, dword ptr [0x96ebd4] */ ecx = LD32((uint32_t)(0x96ebd4u));
  /* 6f3d27 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f3d28 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6f3d2c sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f3d2f mov eax, esp */ eax = esp;
  /* 6f3d31 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f3d33 mov ecx, esi */ ecx = esi;
  /* 6f3d35 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6f3d39 mov dword ptr [eax + 4], 0x57 */ ST32((uint32_t)(eax + 0x4u), 0x57u);
  /* 6f3d40 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6f3d45u); f_6d6e20(c); RC_CHECKRET(0x6f3d45u, 0x6d6e20u, 0x6f3d45u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f3d45 mov ecx, dword ptr [0x96c2cc] */ ecx = LD32((uint32_t)(0x96c2ccu));
  /* 6f3d4b sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f3d4e mov eax, esp */ eax = esp;
  /* 6f3d50 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f3d52 mov ecx, esi */ ecx = esi;
  /* 6f3d54 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6f3d58 mov dword ptr [eax + 4], 0x155 */ ST32((uint32_t)(eax + 0x4u), 0x155u);
  /* 6f3d5f call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6f3d64u); f_6d6e20(c); RC_CHECKRET(0x6f3d64u, 0x6d6e20u, 0x6f3d64u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f3d64 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f3d65 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6f3d66 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6f3d20u); RC_RETCHK(ebp, 0x6f3d20u); RC_RETCHK(esi, 0x6f3d20u); RC_RETCHK(edi, 0x6f3d20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f3d70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20304);
  /* 6f3d70 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6f3d74 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f3d75 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 6f3d79 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f3d7a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f3d7b call 0x6bd600 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18381)) { c->esp -= 4; ST32(c->esp, 0x6f3d80u); f_6bd600(c); RC_CHECKRET(0x6f3d80u, 0x6bd600u, 0x6f3d80u); } else rc_native(c, 0x6bd600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f3d80 mov eax, esi */ eax = esi;
  /* 6f3d82 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f3d83 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6f3d70u); RC_RETCHK(ebp, 0x6f3d70u); RC_RETCHK(esi, 0x6f3d70u); RC_RETCHK(edi, 0x6f3d70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_6f3d90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20305);
  /* 6f3d90 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f3d91 mov ecx, dword ptr [0x96c4b4] */ ecx = LD32((uint32_t)(0x96c4b4u));
  /* 6f3d97 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f3d98 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6f3d9c sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f3d9f mov eax, esp */ eax = esp;
  /* 6f3da1 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f3da3 mov ecx, esi */ ecx = esi;
  /* 6f3da5 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6f3da9 mov dword ptr [eax + 4], 0x17d */ ST32((uint32_t)(eax + 0x4u), 0x17du);
  /* 6f3db0 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6f3db5u); f_6d6e20(c); RC_CHECKRET(0x6f3db5u, 0x6d6e20u, 0x6f3db5u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f3db5 mov ecx, dword ptr [0x96ebd4] */ ecx = LD32((uint32_t)(0x96ebd4u));
  /* 6f3dbb sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f3dbe mov eax, esp */ eax = esp;
  /* 6f3dc0 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f3dc2 mov ecx, esi */ ecx = esi;
  /* 6f3dc4 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6f3dc8 mov dword ptr [eax + 4], 0x57 */ ST32((uint32_t)(eax + 0x4u), 0x57u);
  /* 6f3dcf call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6f3dd4u); f_6d6e20(c); RC_CHECKRET(0x6f3dd4u, 0x6d6e20u, 0x6f3dd4u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f3dd4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f3dd5 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6f3dd6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6f3d90u); RC_RETCHK(ebp, 0x6f3d90u); RC_RETCHK(esi, 0x6f3d90u); RC_RETCHK(edi, 0x6f3d90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f3de0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20306);
  /* 6f3de0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f3de1 mov ecx, dword ptr [0x96ebd4] */ ecx = LD32((uint32_t)(0x96ebd4u));
  /* 6f3de7 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f3dea mov eax, esp */ eax = esp;
  /* 6f3dec mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f3dee mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6f3df2 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 6f3df6 mov dword ptr [eax + 4], 0x57 */ ST32((uint32_t)(eax + 0x4u), 0x57u);
  /* 6f3dfd call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6f3e02u); f_6d6e20(c); RC_CHECKRET(0x6f3e02u, 0x6d6e20u, 0x6f3e02u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f3e02 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6f3e03 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6f3de0u); RC_RETCHK(ebp, 0x6f3de0u); RC_RETCHK(esi, 0x6f3de0u); RC_RETCHK(edi, 0x6f3de0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f3e10(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20307);
  /* 6f3e10 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6f3e12 push 0x84170f */ { uint32_t v = 0x84170fu; esp -= 4; ST32(esp, v); }
  /* 6f3e17 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6f3e1d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f3e1e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6f3e25 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f3e28 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6f3e29 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f3e2a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f3e2b push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f3e2d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f3e2e mov esi, ecx */ esi = ecx;
  /* 6f3e30 mov ecx, dword ptr [0x96ebd4] */ ecx = LD32((uint32_t)(0x96ebd4u));
  /* 6f3e36 mov eax, esp */ eax = esp;
  /* 6f3e38 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6f3e3c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f3e3e mov ecx, esi */ ecx = esi;
  /* 6f3e40 mov dword ptr [esp + 0x24], 0xffffffff */ ST32((uint32_t)(esp + 0x24u), 0xffffffffu);
  /* 6f3e48 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f3e4du); fi_6bd4c0(c); RC_CHECKRET(0x6f3e4du, 0x6bd4c0u, 0x6f3e4du); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f3e48u); }
  /* 6f3e4d mov ecx, eax */ ecx = eax;
  /* 6f3e4f call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f3e54u); f_6a3390(c); RC_CHECKRET(0x6f3e54u, 0x6a3390u, 0x6f3e54u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f3e4fu); }
  /* 6f3e54 mov edx, dword ptr [0x95c770] */ edx = LD32((uint32_t)(0x95c770u));
  /* 6f3e5a mov ebp, eax */ ebp = eax;
  /* 6f3e5c mov eax, dword ptr [edx + 0x160] */ eax = LD32((uint32_t)(edx + 0x160u));
  /* 6f3e62 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6f3e64 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f3e65 mov dword ptr [ebp + 0x3c], eax */ ST32((uint32_t)(ebp + 0x3cu), eax);
  /* 6f3e68 mov ecx, dword ptr [0x96c47c] */ ecx = LD32((uint32_t)(0x96c47cu));
  /* 6f3e6e mov eax, esp */ eax = esp;
  /* 6f3e70 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6f3e74 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f3e76 mov ecx, esi */ ecx = esi;
  /* 6f3e78 mov dword ptr [esp + 0x24], 0xffffffff */ ST32((uint32_t)(esp + 0x24u), 0xffffffffu);
  /* 6f3e80 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f3e85u); fi_6bd4c0(c); RC_CHECKRET(0x6f3e85u, 0x6bd4c0u, 0x6f3e85u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f3e80u); }
  /* 6f3e85 mov ecx, eax */ ecx = eax;
  /* 6f3e87 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f3e8cu); f_6a3390(c); RC_CHECKRET(0x6f3e8cu, 0x6a3390u, 0x6f3e8cu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f3e87u); }
  /* 6f3e8c mov edi, eax */ edi = eax;
  /* 6f3e8e test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f3e90 je 0x6f3f4e */ if (zf) { goto L_6f3f4e; }
  /* 6f3e96 mov edx, dword ptr [0x96c1b4] */ edx = LD32((uint32_t)(0x96c1b4u));
  /* 6f3e9c push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f3e9e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f3e9f mov eax, esp */ eax = esp;
  /* 6f3ea1 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6f3ea5 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6f3ea7 mov ecx, esi */ ecx = esi;
  /* 6f3ea9 mov dword ptr [esp + 0x24], 0xffffffff */ ST32((uint32_t)(esp + 0x24u), 0xffffffffu);
  /* 6f3eb1 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f3eb6u); fi_6bd4c0(c); RC_CHECKRET(0x6f3eb6u, 0x6bd4c0u, 0x6f3eb6u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f3eb1u); }
  /* 6f3eb6 mov ecx, eax */ ecx = eax;
  /* 6f3eb8 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f3ebdu); f_6a3390(c); RC_CHECKRET(0x6f3ebdu, 0x6a3390u, 0x6f3ebdu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f3eb8u); }
  /* 6f3ebd mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6f3ebf lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 6f3ec3 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f3ec4 mov ecx, eax */ ecx = eax;
  /* 6f3ec6 call dword ptr [edx + 0x38] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f3ec9u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f3ec6u); }
  /* 6f3ec9 mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 6f3ecb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f3ecc push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f3ecd call 0x6a2630 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edi)); if (RC_ON(17833)) { c->esp -= 4; ST32(c->esp, 0x6f3ed2u); f_6a2630(c); RC_CHECKRET(0x6f3ed2u, 0x6a2630u, 0x6f3ed2u); } else rc_native(c, 0x6a2630u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi); RC_CHECKFPU(fd0 + 0, 0x6f3ecdu); }
  /* 6f3ed2 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f3ed5 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f3ed7 jne 0x6f3f73 */ if (!zf) { goto L_6f3f73; }
  /* 6f3edd fld dword ptr [esi + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x24u)));
  /* 6f3ee0 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 6f3ee6 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f3ee8 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f3eeb jne 0x6f3ef8 */ if (!zf) { goto L_6f3ef8; }
  /* 6f3eed fld dword ptr [esi + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x24u)));
  /* 6f3ef0 fmul dword ptr [0x870d44] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 6f3ef6 jmp 0x6f3efe */ goto L_6f3efe;
L_6f3ef8:
  /* 6f3ef8 fld dword ptr [0x9389a0] */ s0 = ((rc_ff)LDF32((uint32_t)(0x9389a0u)));
L_6f3efe:
  /* 6f3efe fcomp dword ptr [esi + 0x1c] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esi + 0x1cu))); ;
  /* 6f3f01 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f3f03 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f3f06 jp 0x6f3f27 */ if (pf) { goto L_6f3f27; }
  /* 6f3f08 mov ecx, dword ptr [0x95c770] */ ecx = LD32((uint32_t)(0x95c770u));
  /* 6f3f0e fld dword ptr [ecx + 0x160] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x160u)));
  /* 6f3f14 fsub dword ptr [0x9384e0] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(0x9384e0u));
  /* 6f3f1a fcomp dword ptr [0x93899c] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x93899cu))); ;
  /* 6f3f20 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f3f22 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f3f25 je 0x6f3f5f */ if (zf) { goto L_6f3f5f; }
L_6f3f27:
  /* 6f3f27 mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 6f3f2b mov edi, dword ptr [esp + 0x24] */ edi = LD32((uint32_t)(esp + 0x24u));
  /* 6f3f2f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f3f30 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f3f31 mov ecx, esi */ ecx = esi;
  /* 6f3f33 call 0x6bd600 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18381)) { c->esp -= 4; ST32(c->esp, 0x6f3f38u); f_6bd600(c); RC_CHECKRET(0x6f3f38u, 0x6bd600u, 0x6f3f38u); } else rc_native(c, 0x6bd600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6f3f33u); }
L_6f3f38:
  /* 6f3f38 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 6f3f3c mov eax, edi */ eax = edi;
  /* 6f3f3e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f3f3f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f3f40 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f3f47 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6f3f48 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f3f4b ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x6f3e10u); RC_RETCHK(esi, 0x6f3e10u); RC_RETCHK(edi, 0x6f3e10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6f3f4e:
  /* 6f3f4e mov edx, dword ptr [0x95c770] */ edx = LD32((uint32_t)(0x95c770u));
  /* 6f3f54 mov eax, dword ptr [edx + 0x160] */ eax = LD32((uint32_t)(edx + 0x160u));
  /* 6f3f5a mov dword ptr [0x9384e0], eax */ ST32((uint32_t)(0x9384e0u), eax);
L_6f3f5f:
  /* 6f3f5f mov al, byte ptr [0x96e69c] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x96e69cu))) & 0xffu) << 0);
  /* 6f3f64 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f3f66 jne 0x6f3f27 */ if (!zf) { BARRIER; goto L_6f3f27; }
  /* 6f3f68 mov byte ptr [0x96e69c], 1 */ ST8((uint32_t)(0x96e69cu), 0x1u);
  /* 6f3f6f mov byte ptr [ebp + 0x40], 1 */ ST8((uint32_t)(ebp + 0x40u), 0x1u);
L_6f3f73:
  /* 6f3f73 mov eax, dword ptr [esp + 0x28] */ eax = LD32((uint32_t)(esp + 0x28u));
  /* 6f3f77 mov edi, dword ptr [esp + 0x24] */ edi = LD32((uint32_t)(esp + 0x24u));
  /* 6f3f7b mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6f3f7d push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f3f7f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f3f80 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f3f81 mov ecx, esi */ ecx = esi;
  /* 6f3f83 call dword ptr [edx + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f3f86u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f3f83u); }
  /* 6f3f86 jmp 0x6f3f38 */ BARRIER; goto L_6f3f38;
}

void f_6f3f90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20308);
  /* 6f3f90 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f3f91 mov ecx, dword ptr [0x96ebd4] */ ecx = LD32((uint32_t)(0x96ebd4u));
  /* 6f3f97 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f3f9a mov eax, esp */ eax = esp;
  /* 6f3f9c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f3f9e mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6f3fa2 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 6f3fa6 mov dword ptr [eax + 4], 0x57 */ ST32((uint32_t)(eax + 0x4u), 0x57u);
  /* 6f3fad call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6f3fb2u); f_6d6e20(c); RC_CHECKRET(0x6f3fb2u, 0x6d6e20u, 0x6f3fb2u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f3fb2 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6f3fb3 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6f3f90u); RC_RETCHK(ebp, 0x6f3f90u); RC_RETCHK(esi, 0x6f3f90u); RC_RETCHK(edi, 0x6f3f90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f3fc0(Ctx* restrict c) {
  f80 s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20309);
  /* 6f3fc0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6f3fc2 push 0x841721 */ { uint32_t v = 0x841721u; esp -= 4; ST32(esp, v); }
  /* 6f3fc7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6f3fcd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f3fce mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6f3fd5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f3fd6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f3fd7 mov esi, ecx */ esi = ecx;
  /* 6f3fd9 fld dword ptr [esi + 0x1c] */ s0 = ((f80)LDF32((uint32_t)(esi + 0x1cu)));
  /* 6f3fdc push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f3fdd fcomp qword ptr [0x889830] */ FCMP(s0, (f80)LDF64((uint32_t)(0x889830u))); ;
  /* 6f3fe3 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f3fe5 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f3fe8 jp 0x6f402b */ if (pf) { goto L_6f402b; }
  /* 6f3fea push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6f3fec push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6f3fee push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6f3ff0 lea ecx, [esp + 0x2c] */ ecx = (uint32_t)(esp + 0x2cu);
  /* 6f3ff4 call 0x547a00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x6f3ff9u); f_547a00(c); RC_CHECKRET(0x6f3ff9u, 0x547a00u, 0x6f3ff9u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f3ff4u); }
  /* 6f3ff9 mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 6f3ffd mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 6f4001 mov dword ptr [eax], 3 */ ST32((uint32_t)(eax), 0x3u);
  /* 6f4007 mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 6f400a mov dword ptr [eax + 8], 0x4b */ ST32((uint32_t)(eax + 0x8u), 0x4bu);
  /* 6f4011 mov dword ptr [eax + 0xc], 0 */ ST32((uint32_t)(eax + 0xcu), 0x0u);
  /* 6f4018 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 6f401c mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f4023 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f4024 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f4025 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f4028 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6f3fc0u); RC_RETCHK(edi, 0x6f3fc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6f402b:
  /* 6f402b mov edx, dword ptr [0x96ebd4] */ edx = LD32((uint32_t)(0x96ebd4u));
  /* 6f4031 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f4033 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f4034 mov eax, esp */ eax = esp;
  /* 6f4036 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6f403a mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6f403c mov ecx, esi */ ecx = esi;
  /* 6f403e mov dword ptr [esp + 0x1c], 0xffffffff */ ST32((uint32_t)(esp + 0x1cu), 0xffffffffu);
  /* 6f4046 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f404bu); fi_6bd4c0(c); RC_CHECKRET(0x6f404bu, 0x6bd4c0u, 0x6f404bu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f4046u); }
  /* 6f404b mov ecx, eax */ ecx = eax;
  /* 6f404d call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f4052u); f_6a3390(c); RC_CHECKRET(0x6f4052u, 0x6a3390u, 0x6f4052u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f404du); }
  /* 6f4052 mov ecx, dword ptr [0x95c770] */ ecx = LD32((uint32_t)(0x95c770u));
  /* 6f4058 mov edx, dword ptr [ecx + 0x160] */ edx = LD32((uint32_t)(ecx + 0x160u));
  /* 6f405e mov cl, byte ptr [eax + 0x40] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x40u))) & 0xffu) << 0);
  /* 6f4061 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f4063 mov dword ptr [eax + 0x3c], edx */ ST32((uint32_t)(eax + 0x3cu), edx);
  /* 6f4066 je 0x6f4073 */ if (zf) { goto L_6f4073; }
  /* 6f4068 mov byte ptr [0x96e69c], 0 */ ST8((uint32_t)(0x96e69cu), 0x0u);
  /* 6f406f mov byte ptr [eax + 0x40], 0 */ ST8((uint32_t)(eax + 0x40u), 0x0u);
L_6f4073:
  /* 6f4073 mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 6f4077 mov edi, dword ptr [esp + 0x1c] */ edi = LD32((uint32_t)(esp + 0x1cu));
  /* 6f407b mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6f407d push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f407f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f4080 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f4081 mov ecx, esi */ ecx = esi;
  /* 6f4083 call dword ptr [eax + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f4086u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f4083u); }
  /* 6f4086 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 6f408a mov eax, edi */ eax = edi;
  /* 6f408c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f408d mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f4094 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f4095 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f4098 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6f3fc0u); RC_RETCHK(edi, 0x6f3fc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f40a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20310);
  /* 6f40a0 jmp 0x6d6f80 */ SYNC_OUT; rc_tail(c, 0x6d6f80u); return;
}

void f_6f40b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20311);
  /* 6f40b0 jmp 0x6d6fa0 */ SYNC_OUT; rc_tail(c, 0x6d6fa0u); return;
}

void f_6f40c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20312);
  /* 6f40c0 mov eax, 0x22 */ eax = 0x22u;
  /* 6f40c5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f40c0u); RC_RETCHK(edx, 0x6f40c0u); RC_RETCHK(ebx, 0x6f40c0u); RC_RETCHK(ebp, 0x6f40c0u); RC_RETCHK(esi, 0x6f40c0u); RC_RETCHK(edi, 0x6f40c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f40d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20313);
  /* 6f40d0 jmp 0x454390 */ SYNC_OUT; rc_tail(c, 0x454390u); return;
}

void f_6f40e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20314);
  /* 6f40e0 jmp 0x476ab0 */ SYNC_OUT; rc_tail(c, 0x476ab0u); return;
}

void f_6f40f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20315);
  /* 6f40f0 mov eax, 0x15 */ eax = 0x15u;
  /* 6f40f5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f40f0u); RC_RETCHK(edx, 0x6f40f0u); RC_RETCHK(ebx, 0x6f40f0u); RC_RETCHK(ebp, 0x6f40f0u); RC_RETCHK(esi, 0x6f40f0u); RC_RETCHK(edi, 0x6f40f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f4100(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20316);
  /* 6f4100 jmp 0x6d85e0 */ SYNC_OUT; rc_tail(c, 0x6d85e0u); return;
}

void f_6f4110(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20317);
  goto L_6f4110;
L_6d7490:
  /* 6d7490 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6d7491 mov ebx, dword ptr [esp + 8] */ ebx = LD32((uint32_t)(esp + 0x8u));
  /* 6d7495 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6d7496 mov edi, ecx */ edi = ecx;
  /* 6d7498 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6d7499 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6d749a lea ecx, [edi + 4] */ ecx = (uint32_t)(edi + 0x4u);
  /* 6d749d call 0x50db70 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7537)) { c->esp -= 4; ST32(c->esp, 0x6d74a2u); fi_50db70(c); RC_CHECKRET(0x6d74a2u, 0x50db70u, 0x6d74a2u); } else rc_native(c, 0x50db70u); SYNC_IN_SEL(esp = c->esp);
  /* 6d74a2 mov eax, dword ptr [edi + 0x14] */ eax = LD32((uint32_t)(edi + 0x14u));
  /* 6d74a5 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6d74a7 je 0x6d74cd */ if (zf) { goto L_6d74cd; }
  /* 6d74a9 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6d74aa push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 6d74ac push 0x18 */ { uint32_t v = 0x18u; esp -= 4; ST32(esp, v); }
  /* 6d74ae mov ecx, ebx */ ecx = ebx;
  /* 6d74b0 call 0x4208f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(716)) { c->esp -= 4; ST32(c->esp, 0x6d74b5u); f_4208f0(c); RC_CHECKRET(0x6d74b5u, 0x4208f0u, 0x6d74b5u); } else rc_native(c, 0x4208f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 6d74b5 mov esi, eax */ esi = eax;
  /* 6d74b7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6d74b8 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6d74b9 mov ecx, esi */ ecx = esi;
  /* 6d74bb mov dword ptr [edi + 0x14], esi */ ST32((uint32_t)(edi + 0x14u), esi);
  /* 6d74be call 0x41f880 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(617)) { c->esp -= 4; ST32(c->esp, 0x6d74c3u); fi_41f880(c); RC_CHECKRET(0x6d74c3u, 0x41f880u, 0x6d74c3u); } else rc_native(c, 0x41f880u); SYNC_IN_SEL(esp = c->esp);
  /* 6d74c3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6d74c4 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6d74c5 mov ecx, esi */ ecx = esi;
  /* 6d74c7 call 0x6dc500 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(edi)); if (RC_ON(19068)) { c->esp -= 4; ST32(c->esp, 0x6d74ccu); f_6dc500(c); RC_CHECKRET(0x6d74ccu, 0x6dc500u, 0x6d74ccu); } else rc_native(c, 0x6dc500u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, esi = c->esi);
  /* 6d74cc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_6d74cd:
  /* 6d74cd pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6d74ce pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6d74cf ret 8 */ c->target = LD32(esp); esp += 12; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6f4110:
  /* 6f4110 jmp 0x6d7490 */ BARRIER; goto L_6d7490;
}

void f_6f4120(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20318);
  /* 6f4120 mov eax, 0x10 */ eax = 0x10u;
  /* 6f4125 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f4120u); RC_RETCHK(edx, 0x6f4120u); RC_RETCHK(ebx, 0x6f4120u); RC_RETCHK(ebp, 0x6f4120u); RC_RETCHK(esi, 0x6f4120u); RC_RETCHK(edi, 0x6f4120u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f4130(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20319);
  /* 6f4130 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6f4134 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f4135 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f4136 mov esi, ecx */ esi = ecx;
  /* 6f4138 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6f413du); fi_6bd970(c); RC_CHECKRET(0x6f413du, 0x6bd970u, 0x6f413du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6f413d mov dword ptr [esi], 0x873fc0 */ ST32((uint32_t)(esi), 0x873fc0u);
  /* 6f4143 mov eax, esi */ eax = esi;
  /* 6f4145 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f4146 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6f4130u); RC_RETCHK(ebx, 0x6f4130u); RC_RETCHK(ebp, 0x6f4130u); RC_RETCHK(esi, 0x6f4130u); RC_RETCHK(edi, 0x6f4130u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6f4150(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20320);
  /* 6f4150 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6f4160(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20321);
  /* 6f4160 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6f4170(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20322);
  /* 6f4170 mov eax, 0x21 */ eax = 0x21u;
  /* 6f4175 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f4170u); RC_RETCHK(edx, 0x6f4170u); RC_RETCHK(ebx, 0x6f4170u); RC_RETCHK(ebp, 0x6f4170u); RC_RETCHK(esi, 0x6f4170u); RC_RETCHK(edi, 0x6f4170u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f4180(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20323);
  /* 6f4180 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6f4184 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f4185 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f4186 mov esi, ecx */ esi = ecx;
  /* 6f4188 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6f418du); fi_6bd970(c); RC_CHECKRET(0x6f418du, 0x6bd970u, 0x6f418du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6f418d mov dword ptr [esi], 0x874000 */ ST32((uint32_t)(esi), 0x874000u);
  /* 6f4193 mov eax, esi */ eax = esi;
  /* 6f4195 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f4196 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6f4180u); RC_RETCHK(ebx, 0x6f4180u); RC_RETCHK(ebp, 0x6f4180u); RC_RETCHK(esi, 0x6f4180u); RC_RETCHK(edi, 0x6f4180u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6f41a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20324);
  /* 6f41a0 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6f41b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20325);
  /* 6f41b0 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6f41c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20326);
  /* 6f41c0 mov eax, 0x2a */ eax = 0x2au;
  /* 6f41c5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f41c0u); RC_RETCHK(edx, 0x6f41c0u); RC_RETCHK(ebx, 0x6f41c0u); RC_RETCHK(ebp, 0x6f41c0u); RC_RETCHK(esi, 0x6f41c0u); RC_RETCHK(edi, 0x6f41c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f41d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20327);
  /* 6f41d0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6f41d4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f41d5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f41d6 mov esi, ecx */ esi = ecx;
  /* 6f41d8 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6f41ddu); fi_6bd970(c); RC_CHECKRET(0x6f41ddu, 0x6bd970u, 0x6f41ddu); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6f41dd mov dword ptr [esi], 0x874048 */ ST32((uint32_t)(esi), 0x874048u);
  /* 6f41e3 mov eax, esi */ eax = esi;
  /* 6f41e5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f41e6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6f41d0u); RC_RETCHK(ebx, 0x6f41d0u); RC_RETCHK(ebp, 0x6f41d0u); RC_RETCHK(esi, 0x6f41d0u); RC_RETCHK(edi, 0x6f41d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6f41f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20328);
  /* 6f41f0 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6f4200(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20329);
  /* 6f4200 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6f4210(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20330);
  /* 6f4210 mov eax, 0x2b */ eax = 0x2bu;
  /* 6f4215 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f4210u); RC_RETCHK(edx, 0x6f4210u); RC_RETCHK(ebx, 0x6f4210u); RC_RETCHK(ebp, 0x6f4210u); RC_RETCHK(esi, 0x6f4210u); RC_RETCHK(edi, 0x6f4210u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f4220(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20331);
  /* 6f4220 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6f4224 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f4225 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f4226 mov esi, ecx */ esi = ecx;
  /* 6f4228 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6f422du); fi_6bd970(c); RC_CHECKRET(0x6f422du, 0x6bd970u, 0x6f422du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6f422d mov dword ptr [esi], 0x874090 */ ST32((uint32_t)(esi), 0x874090u);
  /* 6f4233 mov eax, esi */ eax = esi;
  /* 6f4235 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f4236 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6f4220u); RC_RETCHK(ebx, 0x6f4220u); RC_RETCHK(ebp, 0x6f4220u); RC_RETCHK(esi, 0x6f4220u); RC_RETCHK(edi, 0x6f4220u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6f4240(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20332);
  /* 6f4240 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6f4250(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20333);
  /* 6f4250 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6f4260(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20334);
  /* 6f4260 mov eax, 0x2c */ eax = 0x2cu;
  /* 6f4265 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f4260u); RC_RETCHK(edx, 0x6f4260u); RC_RETCHK(ebx, 0x6f4260u); RC_RETCHK(ebp, 0x6f4260u); RC_RETCHK(esi, 0x6f4260u); RC_RETCHK(edi, 0x6f4260u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f4270(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20335);
  /* 6f4270 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6f4274 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f4275 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f4276 mov esi, ecx */ esi = ecx;
  /* 6f4278 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6f427du); fi_6bd970(c); RC_CHECKRET(0x6f427du, 0x6bd970u, 0x6f427du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6f427d mov dword ptr [esi], 0x8740d8 */ ST32((uint32_t)(esi), 0x8740d8u);
  /* 6f4283 mov eax, esi */ eax = esi;
  /* 6f4285 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f4286 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6f4270u); RC_RETCHK(ebx, 0x6f4270u); RC_RETCHK(ebp, 0x6f4270u); RC_RETCHK(esi, 0x6f4270u); RC_RETCHK(edi, 0x6f4270u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6f4290(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20336);
  /* 6f4290 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6f42a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20337);
  /* 6f42a0 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6f42b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20338);
  /* 6f42b0 mov eax, 0x18 */ eax = 0x18u;
  /* 6f42b5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f42b0u); RC_RETCHK(edx, 0x6f42b0u); RC_RETCHK(ebx, 0x6f42b0u); RC_RETCHK(ebp, 0x6f42b0u); RC_RETCHK(esi, 0x6f42b0u); RC_RETCHK(edi, 0x6f42b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f42c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20339);
  /* 6f42c0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6f42c4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f42c5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f42c6 mov esi, ecx */ esi = ecx;
  /* 6f42c8 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6f42cdu); fi_6bd970(c); RC_CHECKRET(0x6f42cdu, 0x6bd970u, 0x6f42cdu); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6f42cd mov dword ptr [esi], 0x874118 */ ST32((uint32_t)(esi), 0x874118u);
  /* 6f42d3 mov eax, esi */ eax = esi;
  /* 6f42d5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f42d6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6f42c0u); RC_RETCHK(ebx, 0x6f42c0u); RC_RETCHK(ebp, 0x6f42c0u); RC_RETCHK(esi, 0x6f42c0u); RC_RETCHK(edi, 0x6f42c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6f42e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20340);
  /* 6f42e0 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6f42f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20341);
  /* 6f42f0 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6f4300(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20342);
  /* 6f4300 mov eax, 0x17 */ eax = 0x17u;
  /* 6f4305 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f4300u); RC_RETCHK(edx, 0x6f4300u); RC_RETCHK(ebx, 0x6f4300u); RC_RETCHK(ebp, 0x6f4300u); RC_RETCHK(esi, 0x6f4300u); RC_RETCHK(edi, 0x6f4300u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f4310(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20343);
  /* 6f4310 jmp 0x6d6f80 */ SYNC_OUT; rc_tail(c, 0x6d6f80u); return;
}

void f_6f4320(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20344);
  /* 6f4320 jmp 0x6d6fa0 */ SYNC_OUT; rc_tail(c, 0x6d6fa0u); return;
}

void f_6f4330(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20345);
  /* 6f4330 mov eax, 0x14 */ eax = 0x14u;
  /* 6f4335 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f4330u); RC_RETCHK(edx, 0x6f4330u); RC_RETCHK(ebx, 0x6f4330u); RC_RETCHK(ebp, 0x6f4330u); RC_RETCHK(esi, 0x6f4330u); RC_RETCHK(edi, 0x6f4330u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f4340(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20346);
  /* 6f4340 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6f4344 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f4345 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f4346 mov esi, ecx */ esi = ecx;
  /* 6f4348 call 0x6882f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16774)) { c->esp -= 4; ST32(c->esp, 0x6f434du); f_6882f0(c); RC_CHECKRET(0x6f434du, 0x6882f0u, 0x6f434du); } else rc_native(c, 0x6882f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6f434d mov dword ptr [esi], 0x8796b8 */ ST32((uint32_t)(esi), 0x8796b8u);
  /* 6f4353 mov eax, esi */ eax = esi;
  /* 6f4355 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f4356 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6f4340u); RC_RETCHK(ebx, 0x6f4340u); RC_RETCHK(ebp, 0x6f4340u); RC_RETCHK(esi, 0x6f4340u); RC_RETCHK(edi, 0x6f4340u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_6f4360(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20347);
  /* 6f4360 jmp 0x688350 */ SYNC_OUT; rc_tail(c, 0x688350u); return;
}

void f_6f4370(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20348);
  goto L_6f4370;
L_69bd70:
  /* 69bd70 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 69bd74 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 69bd75 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 69bd76 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 69bd7a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 69bd7b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 69bd7c mov esi, ecx */ esi = ecx;
  /* 69bd7e call 0x6bd9f0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18403)) { c->esp -= 4; ST32(c->esp, 0x69bd83u); fi_6bd9f0(c); RC_CHECKRET(0x69bd83u, 0x6bd9f0u, 0x69bd83u); } else rc_native(c, 0x6bd9f0u); SYNC_IN_SEL(esp = c->esp);
  /* 69bd83 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 69bd84 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 69bd85 lea ecx, [esi + 0x34] */ ecx = (uint32_t)(esi + 0x34u);
  /* 69bd88 call 0x421d40 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(774)) { c->esp -= 4; ST32(c->esp, 0x69bd8du); f_421d40(c); RC_CHECKRET(0x69bd8du, 0x421d40u, 0x69bd8du); } else rc_native(c, 0x421d40u); SYNC_IN_SEL(esp = c->esp);
  /* 69bd8d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 69bd8e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 69bd8f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(edx, 0x6f4370u); RC_RETCHK(ebx, 0x6f4370u); RC_RETCHK(ebp, 0x6f4370u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_6f4370:
  /* 6f4370 jmp 0x69bd70 */ BARRIER; goto L_69bd70;
}

void f_6f4380(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20349);
  /* 6f4380 mov eax, 0x11 */ eax = 0x11u;
  /* 6f4385 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f4380u); RC_RETCHK(edx, 0x6f4380u); RC_RETCHK(ebx, 0x6f4380u); RC_RETCHK(ebp, 0x6f4380u); RC_RETCHK(esi, 0x6f4380u); RC_RETCHK(edi, 0x6f4380u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f4390(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20350);
  /* 6f4390 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6f4394 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f4395 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f4396 mov esi, ecx */ esi = ecx;
  /* 6f4398 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6f439du); fi_6bd970(c); RC_CHECKRET(0x6f439du, 0x6bd970u, 0x6f439du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6f439d mov dword ptr [esi], 0x874158 */ ST32((uint32_t)(esi), 0x874158u);
  /* 6f43a3 mov eax, esi */ eax = esi;
  /* 6f43a5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f43a6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6f4390u); RC_RETCHK(ebx, 0x6f4390u); RC_RETCHK(ebp, 0x6f4390u); RC_RETCHK(esi, 0x6f4390u); RC_RETCHK(edi, 0x6f4390u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6f43b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20351);
  /* 6f43b0 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6f43c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20352);
  /* 6f43c0 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6f43d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20353);
  /* 6f43d0 mov eax, 0x13 */ eax = 0x13u;
  /* 6f43d5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f43d0u); RC_RETCHK(edx, 0x6f43d0u); RC_RETCHK(ebx, 0x6f43d0u); RC_RETCHK(ebp, 0x6f43d0u); RC_RETCHK(esi, 0x6f43d0u); RC_RETCHK(edi, 0x6f43d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f43e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20354);
  /* 6f43e0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6f43e4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f43e5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f43e6 mov esi, ecx */ esi = ecx;
  /* 6f43e8 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6f43edu); fi_6bd970(c); RC_CHECKRET(0x6f43edu, 0x6bd970u, 0x6f43edu); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6f43ed mov dword ptr [esi], 0x874198 */ ST32((uint32_t)(esi), 0x874198u);
  /* 6f43f3 mov eax, esi */ eax = esi;
  /* 6f43f5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f43f6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6f43e0u); RC_RETCHK(ebx, 0x6f43e0u); RC_RETCHK(ebp, 0x6f43e0u); RC_RETCHK(esi, 0x6f43e0u); RC_RETCHK(edi, 0x6f43e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6f4400(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20355);
  /* 6f4400 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6f4410(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20356);
  /* 6f4410 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6f4420(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20357);
  /* 6f4420 mov eax, 0x12 */ eax = 0x12u;
  /* 6f4425 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f4420u); RC_RETCHK(edx, 0x6f4420u); RC_RETCHK(ebx, 0x6f4420u); RC_RETCHK(ebp, 0x6f4420u); RC_RETCHK(esi, 0x6f4420u); RC_RETCHK(edi, 0x6f4420u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f4430(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20358);
  goto L_6f4430;
L_468300:
  /* 468300 jmp 0x4681f0 */ SYNC_OUT; rc_tail(c, 0x4681f0u); return;
L_6f4430:
  /* 6f4430 jmp 0x468300 */ BARRIER; goto L_468300;
}

void f_6f4440(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20359);
  goto L_6f4440;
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
  /* 47202b ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x6f4440u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_472110:
  /* 472110 jmp 0x471f60 */ BARRIER; goto L_471f60;
L_6f4440:
  /* 6f4440 jmp 0x472110 */ BARRIER; goto L_472110;
}

void f_6f4450(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20360);
  /* 6f4450 mov eax, 0x23 */ eax = 0x23u;
  /* 6f4455 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f4450u); RC_RETCHK(edx, 0x6f4450u); RC_RETCHK(ebx, 0x6f4450u); RC_RETCHK(ebp, 0x6f4450u); RC_RETCHK(esi, 0x6f4450u); RC_RETCHK(edi, 0x6f4450u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f4460(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20361);
  goto L_6f4460;
L_468300:
  /* 468300 jmp 0x4681f0 */ SYNC_OUT; rc_tail(c, 0x4681f0u); return;
L_6f4460:
  /* 6f4460 jmp 0x468300 */ BARRIER; goto L_468300;
}

void f_6f4470(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20362);
  goto L_6f4470;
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
  /* 47202b ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x6f4470u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_472110:
  /* 472110 jmp 0x471f60 */ BARRIER; goto L_471f60;
L_6f4470:
  /* 6f4470 jmp 0x472110 */ BARRIER; goto L_472110;
}

void f_6f4480(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20363);
  /* 6f4480 mov eax, 0x1a */ eax = 0x1au;
  /* 6f4485 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f4480u); RC_RETCHK(edx, 0x6f4480u); RC_RETCHK(ebx, 0x6f4480u); RC_RETCHK(ebp, 0x6f4480u); RC_RETCHK(esi, 0x6f4480u); RC_RETCHK(edi, 0x6f4480u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f4490(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20364);
  /* 6f4490 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6f4494 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f4495 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f4496 mov esi, ecx */ esi = ecx;
  /* 6f4498 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6f449du); fi_6bd970(c); RC_CHECKRET(0x6f449du, 0x6bd970u, 0x6f449du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6f449d mov dword ptr [esi], 0x8741e0 */ ST32((uint32_t)(esi), 0x8741e0u);
  /* 6f44a3 mov eax, esi */ eax = esi;
  /* 6f44a5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f44a6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6f4490u); RC_RETCHK(ebx, 0x6f4490u); RC_RETCHK(ebp, 0x6f4490u); RC_RETCHK(esi, 0x6f4490u); RC_RETCHK(edi, 0x6f4490u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6f44b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20365);
  /* 6f44b0 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6f44c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20366);
  /* 6f44c0 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6f44d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20367);
  /* 6f44d0 mov eax, 0x27 */ eax = 0x27u;
  /* 6f44d5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f44d0u); RC_RETCHK(edx, 0x6f44d0u); RC_RETCHK(ebx, 0x6f44d0u); RC_RETCHK(ebp, 0x6f44d0u); RC_RETCHK(esi, 0x6f44d0u); RC_RETCHK(edi, 0x6f44d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f44e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20368);
  /* 6f44e0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6f44e4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f44e5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f44e6 mov esi, ecx */ esi = ecx;
  /* 6f44e8 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6f44edu); fi_6bd970(c); RC_CHECKRET(0x6f44edu, 0x6bd970u, 0x6f44edu); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6f44ed mov dword ptr [esi], 0x874220 */ ST32((uint32_t)(esi), 0x874220u);
  /* 6f44f3 mov eax, esi */ eax = esi;
  /* 6f44f5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f44f6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6f44e0u); RC_RETCHK(ebx, 0x6f44e0u); RC_RETCHK(ebp, 0x6f44e0u); RC_RETCHK(esi, 0x6f44e0u); RC_RETCHK(edi, 0x6f44e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6f4500(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20369);
  /* 6f4500 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6f4510(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20370);
  /* 6f4510 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6f4520(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20371);
  /* 6f4520 mov eax, 0xf */ eax = 0xfu;
  /* 6f4525 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f4520u); RC_RETCHK(edx, 0x6f4520u); RC_RETCHK(ebx, 0x6f4520u); RC_RETCHK(ebp, 0x6f4520u); RC_RETCHK(esi, 0x6f4520u); RC_RETCHK(edi, 0x6f4520u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f4530(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20372);
  /* 6f4530 jmp 0x6d6f80 */ SYNC_OUT; rc_tail(c, 0x6d6f80u); return;
}

void f_6f4540(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20373);
  /* 6f4540 jmp 0x6d6fa0 */ SYNC_OUT; rc_tail(c, 0x6d6fa0u); return;
}

void f_6f4550(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20374);
  /* 6f4550 mov eax, 0x16 */ eax = 0x16u;
  /* 6f4555 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f4550u); RC_RETCHK(edx, 0x6f4550u); RC_RETCHK(ebx, 0x6f4550u); RC_RETCHK(ebp, 0x6f4550u); RC_RETCHK(esi, 0x6f4550u); RC_RETCHK(edi, 0x6f4550u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f4560(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20375);
  /* 6f4560 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6f4564 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f4565 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f4566 mov esi, ecx */ esi = ecx;
  /* 6f4568 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6f456du); fi_6bd970(c); RC_CHECKRET(0x6f456du, 0x6bd970u, 0x6f456du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6f456d mov dword ptr [esi], 0x874260 */ ST32((uint32_t)(esi), 0x874260u);
  /* 6f4573 mov eax, esi */ eax = esi;
  /* 6f4575 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f4576 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6f4560u); RC_RETCHK(ebx, 0x6f4560u); RC_RETCHK(ebp, 0x6f4560u); RC_RETCHK(esi, 0x6f4560u); RC_RETCHK(edi, 0x6f4560u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6f4580(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20376);
  /* 6f4580 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6f4590(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20377);
  /* 6f4590 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6f45a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20378);
  /* 6f45a0 mov eax, 0x19 */ eax = 0x19u;
  /* 6f45a5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f45a0u); RC_RETCHK(edx, 0x6f45a0u); RC_RETCHK(ebx, 0x6f45a0u); RC_RETCHK(ebp, 0x6f45a0u); RC_RETCHK(esi, 0x6f45a0u); RC_RETCHK(edi, 0x6f45a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f45b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20379);
  /* 6f45b0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6f45b4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f45b5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f45b6 mov esi, ecx */ esi = ecx;
  /* 6f45b8 call 0x6882f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16774)) { c->esp -= 4; ST32(c->esp, 0x6f45bdu); f_6882f0(c); RC_CHECKRET(0x6f45bdu, 0x6882f0u, 0x6f45bdu); } else rc_native(c, 0x6882f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6f45bd mov dword ptr [esi], 0x879700 */ ST32((uint32_t)(esi), 0x879700u);
  /* 6f45c3 mov eax, esi */ eax = esi;
  /* 6f45c5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f45c6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6f45b0u); RC_RETCHK(ebx, 0x6f45b0u); RC_RETCHK(ebp, 0x6f45b0u); RC_RETCHK(esi, 0x6f45b0u); RC_RETCHK(edi, 0x6f45b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_6f45d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20380);
  /* 6f45d0 jmp 0x688350 */ SYNC_OUT; rc_tail(c, 0x688350u); return;
}

void f_6f45e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20381);
  goto L_6f45e0;
L_69bd70:
  /* 69bd70 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 69bd74 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 69bd75 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 69bd76 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 69bd7a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 69bd7b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 69bd7c mov esi, ecx */ esi = ecx;
  /* 69bd7e call 0x6bd9f0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18403)) { c->esp -= 4; ST32(c->esp, 0x69bd83u); fi_6bd9f0(c); RC_CHECKRET(0x69bd83u, 0x6bd9f0u, 0x69bd83u); } else rc_native(c, 0x6bd9f0u); SYNC_IN_SEL(esp = c->esp);
  /* 69bd83 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 69bd84 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 69bd85 lea ecx, [esi + 0x34] */ ecx = (uint32_t)(esi + 0x34u);
  /* 69bd88 call 0x421d40 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(774)) { c->esp -= 4; ST32(c->esp, 0x69bd8du); f_421d40(c); RC_CHECKRET(0x69bd8du, 0x421d40u, 0x69bd8du); } else rc_native(c, 0x421d40u); SYNC_IN_SEL(esp = c->esp);
  /* 69bd8d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 69bd8e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 69bd8f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(edx, 0x6f45e0u); RC_RETCHK(ebx, 0x6f45e0u); RC_RETCHK(ebp, 0x6f45e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_6f45e0:
  /* 6f45e0 jmp 0x69bd70 */ BARRIER; goto L_69bd70;
}

void f_6f45f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20382);
  /* 6f45f0 mov eax, 0x1b */ eax = 0x1bu;
  /* 6f45f5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f45f0u); RC_RETCHK(edx, 0x6f45f0u); RC_RETCHK(ebx, 0x6f45f0u); RC_RETCHK(ebp, 0x6f45f0u); RC_RETCHK(esi, 0x6f45f0u); RC_RETCHK(edi, 0x6f45f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f4600(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20383);
  /* 6f4600 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6f4604 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f4605 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f4606 mov esi, ecx */ esi = ecx;
  /* 6f4608 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6f460du); fi_6bd970(c); RC_CHECKRET(0x6f460du, 0x6bd970u, 0x6f460du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6f460d mov dword ptr [esi], 0x8742a0 */ ST32((uint32_t)(esi), 0x8742a0u);
  /* 6f4613 mov eax, esi */ eax = esi;
  /* 6f4615 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f4616 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6f4600u); RC_RETCHK(ebx, 0x6f4600u); RC_RETCHK(ebp, 0x6f4600u); RC_RETCHK(esi, 0x6f4600u); RC_RETCHK(edi, 0x6f4600u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6f4620(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20384);
  /* 6f4620 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6f4630(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20385);
  /* 6f4630 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6f4640(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20386);
  /* 6f4640 mov eax, 0x26 */ eax = 0x26u;
  /* 6f4645 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f4640u); RC_RETCHK(edx, 0x6f4640u); RC_RETCHK(ebx, 0x6f4640u); RC_RETCHK(ebp, 0x6f4640u); RC_RETCHK(esi, 0x6f4640u); RC_RETCHK(edi, 0x6f4640u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f4650(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20387);
  /* 6f4650 jmp 0x6d6f80 */ SYNC_OUT; rc_tail(c, 0x6d6f80u); return;
}

void f_6f4660(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20388);
  /* 6f4660 jmp 0x6d6fa0 */ SYNC_OUT; rc_tail(c, 0x6d6fa0u); return;
}

void f_6f4670(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20389);
  /* 6f4670 mov eax, 0x24 */ eax = 0x24u;
  /* 6f4675 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f4670u); RC_RETCHK(edx, 0x6f4670u); RC_RETCHK(ebx, 0x6f4670u); RC_RETCHK(ebp, 0x6f4670u); RC_RETCHK(esi, 0x6f4670u); RC_RETCHK(edi, 0x6f4670u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f4680(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20390);
  /* 6f4680 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6f4684 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f4685 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f4686 mov esi, ecx */ esi = ecx;
  /* 6f4688 call 0x6882f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16774)) { c->esp -= 4; ST32(c->esp, 0x6f468du); f_6882f0(c); RC_CHECKRET(0x6f468du, 0x6882f0u, 0x6f468du); } else rc_native(c, 0x6882f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6f468d mov dword ptr [esi], 0x879748 */ ST32((uint32_t)(esi), 0x879748u);
  /* 6f4693 mov eax, esi */ eax = esi;
  /* 6f4695 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f4696 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6f4680u); RC_RETCHK(ebx, 0x6f4680u); RC_RETCHK(ebp, 0x6f4680u); RC_RETCHK(esi, 0x6f4680u); RC_RETCHK(edi, 0x6f4680u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_6f46a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20391);
  /* 6f46a0 jmp 0x688350 */ SYNC_OUT; rc_tail(c, 0x688350u); return;
}

void f_6f46b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20392);
  goto L_6f46b0;
L_69bd70:
  /* 69bd70 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 69bd74 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 69bd75 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 69bd76 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 69bd7a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 69bd7b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 69bd7c mov esi, ecx */ esi = ecx;
  /* 69bd7e call 0x6bd9f0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18403)) { c->esp -= 4; ST32(c->esp, 0x69bd83u); fi_6bd9f0(c); RC_CHECKRET(0x69bd83u, 0x6bd9f0u, 0x69bd83u); } else rc_native(c, 0x6bd9f0u); SYNC_IN_SEL(esp = c->esp);
  /* 69bd83 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 69bd84 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 69bd85 lea ecx, [esi + 0x34] */ ecx = (uint32_t)(esi + 0x34u);
  /* 69bd88 call 0x421d40 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(774)) { c->esp -= 4; ST32(c->esp, 0x69bd8du); f_421d40(c); RC_CHECKRET(0x69bd8du, 0x421d40u, 0x69bd8du); } else rc_native(c, 0x421d40u); SYNC_IN_SEL(esp = c->esp);
  /* 69bd8d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 69bd8e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 69bd8f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(edx, 0x6f46b0u); RC_RETCHK(ebx, 0x6f46b0u); RC_RETCHK(ebp, 0x6f46b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_6f46b0:
  /* 6f46b0 jmp 0x69bd70 */ BARRIER; goto L_69bd70;
}

void f_6f46c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20393);
  /* 6f46c0 mov eax, 0x29 */ eax = 0x29u;
  /* 6f46c5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f46c0u); RC_RETCHK(edx, 0x6f46c0u); RC_RETCHK(ebx, 0x6f46c0u); RC_RETCHK(ebp, 0x6f46c0u); RC_RETCHK(esi, 0x6f46c0u); RC_RETCHK(edi, 0x6f46c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f46d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20394);
  /* 6f46d0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6f46d4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f46d5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f46d6 mov esi, ecx */ esi = ecx;
  /* 6f46d8 call 0x6882f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16774)) { c->esp -= 4; ST32(c->esp, 0x6f46ddu); f_6882f0(c); RC_CHECKRET(0x6f46ddu, 0x6882f0u, 0x6f46ddu); } else rc_native(c, 0x6882f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6f46dd mov dword ptr [esi], 0x879798 */ ST32((uint32_t)(esi), 0x879798u);
  /* 6f46e3 mov eax, esi */ eax = esi;
  /* 6f46e5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f46e6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6f46d0u); RC_RETCHK(ebx, 0x6f46d0u); RC_RETCHK(ebp, 0x6f46d0u); RC_RETCHK(esi, 0x6f46d0u); RC_RETCHK(edi, 0x6f46d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_6f46f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20395);
  /* 6f46f0 jmp 0x688350 */ SYNC_OUT; rc_tail(c, 0x688350u); return;
}

void f_6f4700(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20396);
  goto L_6f4700;
L_69bd70:
  /* 69bd70 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 69bd74 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 69bd75 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 69bd76 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 69bd7a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 69bd7b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 69bd7c mov esi, ecx */ esi = ecx;
  /* 69bd7e call 0x6bd9f0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18403)) { c->esp -= 4; ST32(c->esp, 0x69bd83u); fi_6bd9f0(c); RC_CHECKRET(0x69bd83u, 0x6bd9f0u, 0x69bd83u); } else rc_native(c, 0x6bd9f0u); SYNC_IN_SEL(esp = c->esp);
  /* 69bd83 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 69bd84 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 69bd85 lea ecx, [esi + 0x34] */ ecx = (uint32_t)(esi + 0x34u);
  /* 69bd88 call 0x421d40 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(774)) { c->esp -= 4; ST32(c->esp, 0x69bd8du); f_421d40(c); RC_CHECKRET(0x69bd8du, 0x421d40u, 0x69bd8du); } else rc_native(c, 0x421d40u); SYNC_IN_SEL(esp = c->esp);
  /* 69bd8d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 69bd8e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 69bd8f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(edx, 0x6f4700u); RC_RETCHK(ebx, 0x6f4700u); RC_RETCHK(ebp, 0x6f4700u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_6f4700:
  /* 6f4700 jmp 0x69bd70 */ BARRIER; goto L_69bd70;
}

void f_6f4710(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20397);
  /* 6f4710 mov eax, 0x28 */ eax = 0x28u;
  /* 6f4715 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f4710u); RC_RETCHK(edx, 0x6f4710u); RC_RETCHK(ebx, 0x6f4710u); RC_RETCHK(ebp, 0x6f4710u); RC_RETCHK(esi, 0x6f4710u); RC_RETCHK(edi, 0x6f4710u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f4720(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20398);
  /* 6f4720 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6f4724 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f4725 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f4726 mov esi, ecx */ esi = ecx;
  /* 6f4728 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6f472du); fi_6bd970(c); RC_CHECKRET(0x6f472du, 0x6bd970u, 0x6f472du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6f472d mov dword ptr [esi], 0x8742e0 */ ST32((uint32_t)(esi), 0x8742e0u);
  /* 6f4733 mov eax, esi */ eax = esi;
  /* 6f4735 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f4736 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6f4720u); RC_RETCHK(ebx, 0x6f4720u); RC_RETCHK(ebp, 0x6f4720u); RC_RETCHK(esi, 0x6f4720u); RC_RETCHK(edi, 0x6f4720u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6f4740(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20399);
  /* 6f4740 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6f4750(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20400);
  /* 6f4750 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6f4760(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20401);
  /* 6f4760 mov eax, 0x25 */ eax = 0x25u;
  /* 6f4765 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f4760u); RC_RETCHK(edx, 0x6f4760u); RC_RETCHK(ebx, 0x6f4760u); RC_RETCHK(ebp, 0x6f4760u); RC_RETCHK(esi, 0x6f4760u); RC_RETCHK(edi, 0x6f4760u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f4770(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20402);
  /* 6f4770 jmp 0x6d6f80 */ SYNC_OUT; rc_tail(c, 0x6d6f80u); return;
}

void f_6f4780(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20403);
  /* 6f4780 jmp 0x6d6fa0 */ SYNC_OUT; rc_tail(c, 0x6d6fa0u); return;
}

void f_6f4790(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20404);
  /* 6f4790 mov eax, 0x1e */ eax = 0x1eu;
  /* 6f4795 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f4790u); RC_RETCHK(edx, 0x6f4790u); RC_RETCHK(ebx, 0x6f4790u); RC_RETCHK(ebp, 0x6f4790u); RC_RETCHK(esi, 0x6f4790u); RC_RETCHK(edi, 0x6f4790u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f47a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20405);
  /* 6f47a0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6f47a4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f47a5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f47a6 mov esi, ecx */ esi = ecx;
  /* 6f47a8 call 0x6882f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16774)) { c->esp -= 4; ST32(c->esp, 0x6f47adu); f_6882f0(c); RC_CHECKRET(0x6f47adu, 0x6882f0u, 0x6f47adu); } else rc_native(c, 0x6882f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6f47ad mov dword ptr [esi], 0x8797e8 */ ST32((uint32_t)(esi), 0x8797e8u);
  /* 6f47b3 mov eax, esi */ eax = esi;
  /* 6f47b5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f47b6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6f47a0u); RC_RETCHK(ebx, 0x6f47a0u); RC_RETCHK(ebp, 0x6f47a0u); RC_RETCHK(esi, 0x6f47a0u); RC_RETCHK(edi, 0x6f47a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_6f47c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20406);
  /* 6f47c0 jmp 0x688350 */ SYNC_OUT; rc_tail(c, 0x688350u); return;
}

void f_6f47d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20407);
  goto L_6f47d0;
L_69bd70:
  /* 69bd70 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 69bd74 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 69bd75 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 69bd76 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 69bd7a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 69bd7b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 69bd7c mov esi, ecx */ esi = ecx;
  /* 69bd7e call 0x6bd9f0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18403)) { c->esp -= 4; ST32(c->esp, 0x69bd83u); fi_6bd9f0(c); RC_CHECKRET(0x69bd83u, 0x6bd9f0u, 0x69bd83u); } else rc_native(c, 0x6bd9f0u); SYNC_IN_SEL(esp = c->esp);
  /* 69bd83 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 69bd84 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 69bd85 lea ecx, [esi + 0x34] */ ecx = (uint32_t)(esi + 0x34u);
  /* 69bd88 call 0x421d40 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(774)) { c->esp -= 4; ST32(c->esp, 0x69bd8du); f_421d40(c); RC_CHECKRET(0x69bd8du, 0x421d40u, 0x69bd8du); } else rc_native(c, 0x421d40u); SYNC_IN_SEL(esp = c->esp);
  /* 69bd8d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 69bd8e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 69bd8f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(edx, 0x6f47d0u); RC_RETCHK(ebx, 0x6f47d0u); RC_RETCHK(ebp, 0x6f47d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_6f47d0:
  /* 6f47d0 jmp 0x69bd70 */ BARRIER; goto L_69bd70;
}

void f_6f47e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20408);
  /* 6f47e0 mov eax, 0x1f */ eax = 0x1fu;
  /* 6f47e5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f47e0u); RC_RETCHK(edx, 0x6f47e0u); RC_RETCHK(ebx, 0x6f47e0u); RC_RETCHK(ebp, 0x6f47e0u); RC_RETCHK(esi, 0x6f47e0u); RC_RETCHK(edi, 0x6f47e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f47f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20409);
  /* 6f47f0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6f47f4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f47f5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f47f6 mov esi, ecx */ esi = ecx;
  /* 6f47f8 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6f47fdu); fi_6bd970(c); RC_CHECKRET(0x6f47fdu, 0x6bd970u, 0x6f47fdu); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6f47fd mov dword ptr [esi], 0x874320 */ ST32((uint32_t)(esi), 0x874320u);
  /* 6f4803 mov eax, esi */ eax = esi;
  /* 6f4805 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f4806 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6f47f0u); RC_RETCHK(ebx, 0x6f47f0u); RC_RETCHK(ebp, 0x6f47f0u); RC_RETCHK(esi, 0x6f47f0u); RC_RETCHK(edi, 0x6f47f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6f4810(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20410);
  /* 6f4810 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6f4820(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20411);
  /* 6f4820 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6f4830(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20412);
  /* 6f4830 mov eax, 0x1d */ eax = 0x1du;
  /* 6f4835 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f4830u); RC_RETCHK(edx, 0x6f4830u); RC_RETCHK(ebx, 0x6f4830u); RC_RETCHK(ebp, 0x6f4830u); RC_RETCHK(esi, 0x6f4830u); RC_RETCHK(edi, 0x6f4830u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f4840(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20413);
  /* 6f4840 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6f4844 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f4845 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f4846 mov esi, ecx */ esi = ecx;
  /* 6f4848 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6f484du); fi_6bd970(c); RC_CHECKRET(0x6f484du, 0x6bd970u, 0x6f484du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6f484d mov dword ptr [esi], 0x874360 */ ST32((uint32_t)(esi), 0x874360u);
  /* 6f4853 mov eax, esi */ eax = esi;
  /* 6f4855 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f4856 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6f4840u); RC_RETCHK(ebx, 0x6f4840u); RC_RETCHK(ebp, 0x6f4840u); RC_RETCHK(esi, 0x6f4840u); RC_RETCHK(edi, 0x6f4840u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6f4860(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20414);
  /* 6f4860 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6f4870(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20415);
  /* 6f4870 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6f4880(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20416);
  /* 6f4880 mov eax, 0x20 */ eax = 0x20u;
  /* 6f4885 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f4880u); RC_RETCHK(edx, 0x6f4880u); RC_RETCHK(ebx, 0x6f4880u); RC_RETCHK(ebp, 0x6f4880u); RC_RETCHK(esi, 0x6f4880u); RC_RETCHK(edi, 0x6f4880u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f4890(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20417);
  /* 6f4890 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6f4894 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f4895 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f4896 mov esi, ecx */ esi = ecx;
  /* 6f4898 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6f489du); fi_6bd970(c); RC_CHECKRET(0x6f489du, 0x6bd970u, 0x6f489du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6f489d mov dword ptr [esi], 0x8743a0 */ ST32((uint32_t)(esi), 0x8743a0u);
  /* 6f48a3 mov eax, esi */ eax = esi;
  /* 6f48a5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f48a6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6f4890u); RC_RETCHK(ebx, 0x6f4890u); RC_RETCHK(ebp, 0x6f4890u); RC_RETCHK(esi, 0x6f4890u); RC_RETCHK(edi, 0x6f4890u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6f48b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20418);
  /* 6f48b0 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6f48c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20419);
  /* 6f48c0 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6f48d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20420);
  /* 6f48d0 mov eax, 0x1c */ eax = 0x1cu;
  /* 6f48d5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f48d0u); RC_RETCHK(edx, 0x6f48d0u); RC_RETCHK(ebx, 0x6f48d0u); RC_RETCHK(ebp, 0x6f48d0u); RC_RETCHK(esi, 0x6f48d0u); RC_RETCHK(edi, 0x6f48d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f48e0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20421);
  /* 6f48e0 fld dword ptr [0x9387dc] */ s0 = ((rc_ff)LDF32((uint32_t)(0x9387dcu)));
  /* 6f48e6 fsub dword ptr [0x9384ec] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(0x9384ecu));
  /* 6f48ec fsub dword ptr [0x9389a4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(0x9389a4u));
  /* 6f48f2 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x6f48e0u); RC_RETCHK(ecx, 0x6f48e0u); RC_RETCHK(edx, 0x6f48e0u); RC_RETCHK(ebx, 0x6f48e0u); RC_RETCHK(ebp, 0x6f48e0u); RC_RETCHK(esi, 0x6f48e0u); RC_RETCHK(edi, 0x6f48e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f4900(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20422);
  /* 6f4900 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f4901 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6f4905 fld dword ptr [0x8a736c] */ s0 = ((rc_ff)LDF32((uint32_t)(0x8a736cu)));
  /* 6f490b fld dword ptr [ecx] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 6f490d xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6f490f fsub dword ptr [0x96e5e0] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(0x96e5e0u));
  /* 6f4915 fld dword ptr [ecx + 4] */ s2 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 6f4918 fsub dword ptr [0x96e5e4] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(0x96e5e4u));
  /* 6f491e fld dword ptr [ecx + 8] */ s3 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 6f4921 fsub dword ptr [0x96e5e8] */ s3 = s3 - (rc_ff)LDF32((uint32_t)(0x96e5e8u));
  /* 6f4927 fld st(0) */ s4 = (s3);
  /* 6f4929 fmul st(1) */ s4 = s4 * s3;
  /* 6f492b fld st(3) */ s5 = (s1);
  /* 6f492d fmul st(4) */ s5 = s5 * s1;
  /* 6f492f faddp st(1) */ s4 = s4 + s5; ;
  /* 6f4931 fld st(2) */ s5 = (s2);
  /* 6f4933 fmul st(3) */ s5 = s5 * s2;
  /* 6f4935 faddp st(1) */ s4 = s4 + s5; ;
  /* 6f4937 fst dword ptr [esp] */ STF32((uint32_t)(esp), s4);
  /* 6f493a fstp st(3) */ s1 = s4; ;
  /* 6f493c fstp st(0) */ s3 = s3; ;
  /* 6f493e fstp st(0) */ s2 = s2; ;
  /* 6f4940 fcomp dword ptr [0x8a736c] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x8a736cu))); ;
  /* 6f4946 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6f4948 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f494b jp 0x6f4952 */ if (pf) { goto L_6f4952; }
  /* 6f494d fstp st(0) */ s0 = s0; ;
  /* 6f494f fld dword ptr [esp] */ s0 = ((rc_ff)LDF32((uint32_t)(esp)));
L_6f4952:
  /* 6f4952 fld dword ptr [ecx] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 6f4954 fsub dword ptr [0x96e5ec] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(0x96e5ecu));
  /* 6f495a fld dword ptr [ecx + 4] */ s2 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 6f495d fsub dword ptr [0x96e5f0] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(0x96e5f0u));
  /* 6f4963 fld dword ptr [ecx + 8] */ s3 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 6f4966 fsub dword ptr [0x96e5f4] */ s3 = s3 - (rc_ff)LDF32((uint32_t)(0x96e5f4u));
  /* 6f496c fld st(0) */ s4 = (s3);
  /* 6f496e fmul st(1) */ s4 = s4 * s3;
  /* 6f4970 fld st(3) */ s5 = (s1);
  /* 6f4972 fmul st(4) */ s5 = s5 * s1;
  /* 6f4974 faddp st(1) */ s4 = s4 + s5; ;
  /* 6f4976 fld st(2) */ s5 = (s2);
  /* 6f4978 fmul st(3) */ s5 = s5 * s2;
  /* 6f497a faddp st(1) */ s4 = s4 + s5; ;
  /* 6f497c fst dword ptr [esp] */ STF32((uint32_t)(esp), s4);
  /* 6f497f fstp st(3) */ s1 = s4; ;
  /* 6f4981 fstp st(0) */ s3 = s3; ;
  /* 6f4983 fstp st(0) */ s2 = s2; ;
  /* 6f4985 fcomp st(1) */ FCMP(s1, s0); ;
  /* 6f4987 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6f4989 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f498c jp 0x6f4998 */ if (pf) { goto L_6f4998; }
  /* 6f498e fstp st(0) */ s0 = s0; ;
  /* 6f4990 mov edx, 1 */ edx = 0x1u;
  /* 6f4995 fld dword ptr [esp] */ s0 = ((rc_ff)LDF32((uint32_t)(esp)));
L_6f4998:
  /* 6f4998 fld dword ptr [ecx] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 6f499a fsub dword ptr [0x96e5f8] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(0x96e5f8u));
  /* 6f49a0 fld dword ptr [ecx + 4] */ s2 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 6f49a3 fsub dword ptr [0x96e5fc] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(0x96e5fcu));
  /* 6f49a9 fld dword ptr [ecx + 8] */ s3 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 6f49ac fsub dword ptr [0x96e600] */ s3 = s3 - (rc_ff)LDF32((uint32_t)(0x96e600u));
  /* 6f49b2 fld st(0) */ s4 = (s3);
  /* 6f49b4 fmul st(1) */ s4 = s4 * s3;
  /* 6f49b6 fld st(3) */ s5 = (s1);
  /* 6f49b8 fmul st(4) */ s5 = s5 * s1;
  /* 6f49ba faddp st(1) */ s4 = s4 + s5; ;
  /* 6f49bc fld st(2) */ s5 = (s2);
  /* 6f49be fmul st(3) */ s5 = s5 * s2;
  /* 6f49c0 faddp st(1) */ s4 = s4 + s5; ;
  /* 6f49c2 fst dword ptr [esp] */ STF32((uint32_t)(esp), s4);
  /* 6f49c5 fstp st(3) */ s1 = s4; ;
  /* 6f49c7 fstp st(0) */ s3 = s3; ;
  /* 6f49c9 fstp st(0) */ s2 = s2; ;
  /* 6f49cb fcomp st(1) */ FCMP(s1, s0); ;
  /* 6f49cd fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6f49cf test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f49d2 jp 0x6f49de */ if (pf) { goto L_6f49de; }
  /* 6f49d4 fstp st(0) */ s0 = s0; ;
  /* 6f49d6 mov edx, 2 */ edx = 0x2u;
  /* 6f49db fld dword ptr [esp] */ s0 = ((rc_ff)LDF32((uint32_t)(esp)));
L_6f49de:
  /* 6f49de fld dword ptr [ecx] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 6f49e0 fsub dword ptr [0x96e604] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(0x96e604u));
  /* 6f49e6 fld dword ptr [ecx + 4] */ s2 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 6f49e9 fsub dword ptr [0x96e608] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(0x96e608u));
  /* 6f49ef fld dword ptr [ecx + 8] */ s3 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 6f49f2 fsub dword ptr [0x96e60c] */ s3 = s3 - (rc_ff)LDF32((uint32_t)(0x96e60cu));
  /* 6f49f8 fld st(0) */ s4 = (s3);
  /* 6f49fa fmul st(1) */ s4 = s4 * s3;
  /* 6f49fc fld st(3) */ s5 = (s1);
  /* 6f49fe fmul st(4) */ s5 = s5 * s1;
  /* 6f4a00 faddp st(1) */ s4 = s4 + s5; ;
  /* 6f4a02 fld st(2) */ s5 = (s2);
  /* 6f4a04 fmul st(3) */ s5 = s5 * s2;
  /* 6f4a06 faddp st(1) */ s4 = s4 + s5; ;
  /* 6f4a08 fst dword ptr [esp] */ STF32((uint32_t)(esp), s4);
  /* 6f4a0b fstp st(3) */ s1 = s4; ;
  /* 6f4a0d fstp st(0) */ s3 = s3; ;
  /* 6f4a0f fstp st(0) */ s2 = s2; ;
  /* 6f4a11 fcomp st(1) */ FCMP(s1, s0); ;
  /* 6f4a13 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6f4a15 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f4a18 jp 0x6f4a24 */ if (pf) { goto L_6f4a24; }
  /* 6f4a1a fstp st(0) */ s0 = s0; ;
  /* 6f4a1c mov edx, 3 */ edx = 0x3u;
  /* 6f4a21 fld dword ptr [esp] */ s0 = ((rc_ff)LDF32((uint32_t)(esp)));
L_6f4a24:
  /* 6f4a24 fld dword ptr [ecx] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 6f4a26 fsub dword ptr [0x96e610] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(0x96e610u));
  /* 6f4a2c fld dword ptr [ecx + 4] */ s2 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 6f4a2f fsub dword ptr [0x96e614] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(0x96e614u));
  /* 6f4a35 fld dword ptr [ecx + 8] */ s3 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 6f4a38 fsub dword ptr [0x96e618] */ s3 = s3 - (rc_ff)LDF32((uint32_t)(0x96e618u));
  /* 6f4a3e fld st(0) */ s4 = (s3);
  /* 6f4a40 fmul st(1) */ s4 = s4 * s3;
  /* 6f4a42 fld st(3) */ s5 = (s1);
  /* 6f4a44 fmul st(4) */ s5 = s5 * s1;
  /* 6f4a46 faddp st(1) */ s4 = s4 + s5; ;
  /* 6f4a48 fld st(2) */ s5 = (s2);
  /* 6f4a4a fmul st(3) */ s5 = s5 * s2;
  /* 6f4a4c faddp st(1) */ s4 = s4 + s5; ;
  /* 6f4a4e fst dword ptr [esp] */ STF32((uint32_t)(esp), s4);
  /* 6f4a51 fstp st(3) */ s1 = s4; ;
  /* 6f4a53 fstp st(0) */ s3 = s3; ;
  /* 6f4a55 fstp st(0) */ s2 = s2; ;
  /* 6f4a57 fcomp st(1) */ FCMP(s1, s0); ;
  /* 6f4a59 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6f4a5b test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f4a5e jp 0x6f4a6a */ if (pf) { goto L_6f4a6a; }
  /* 6f4a60 fstp st(0) */ s0 = s0; ;
  /* 6f4a62 mov edx, 4 */ edx = 0x4u;
  /* 6f4a67 fld dword ptr [esp] */ s0 = ((rc_ff)LDF32((uint32_t)(esp)));
L_6f4a6a:
  /* 6f4a6a fld dword ptr [ecx] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 6f4a6c fsub dword ptr [0x96e61c] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(0x96e61cu));
  /* 6f4a72 fld dword ptr [ecx + 4] */ s2 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 6f4a75 fsub dword ptr [0x96e620] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(0x96e620u));
  /* 6f4a7b fld dword ptr [ecx + 8] */ s3 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 6f4a7e fsub dword ptr [0x96e624] */ s3 = s3 - (rc_ff)LDF32((uint32_t)(0x96e624u));
  /* 6f4a84 fld st(0) */ s4 = (s3);
  /* 6f4a86 fmul st(1) */ s4 = s4 * s3;
  /* 6f4a88 fld st(3) */ s5 = (s1);
  /* 6f4a8a fmul st(4) */ s5 = s5 * s1;
  /* 6f4a8c faddp st(1) */ s4 = s4 + s5; ;
  /* 6f4a8e fld st(2) */ s5 = (s2);
  /* 6f4a90 fmul st(3) */ s5 = s5 * s2;
  /* 6f4a92 faddp st(1) */ s4 = s4 + s5; ;
  /* 6f4a94 fst dword ptr [esp] */ STF32((uint32_t)(esp), s4);
  /* 6f4a97 fstp st(3) */ s1 = s4; ;
  /* 6f4a99 fstp st(0) */ s3 = s3; ;
  /* 6f4a9b fstp st(0) */ s2 = s2; ;
  /* 6f4a9d fcomp st(1) */ FCMP(s1, s0); ;
  /* 6f4a9f fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6f4aa1 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f4aa4 jp 0x6f4ab0 */ if (pf) { goto L_6f4ab0; }
  /* 6f4aa6 fstp st(0) */ s0 = s0; ;
  /* 6f4aa8 mov edx, 5 */ edx = 0x5u;
  /* 6f4aad fld dword ptr [esp] */ s0 = ((rc_ff)LDF32((uint32_t)(esp)));
L_6f4ab0:
  /* 6f4ab0 fld dword ptr [ecx] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 6f4ab2 fsub dword ptr [0x96e628] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(0x96e628u));
  /* 6f4ab8 fld dword ptr [ecx + 4] */ s2 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 6f4abb fsub dword ptr [0x96e62c] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(0x96e62cu));
  /* 6f4ac1 fld dword ptr [ecx + 8] */ s3 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 6f4ac4 fsub dword ptr [0x96e630] */ s3 = s3 - (rc_ff)LDF32((uint32_t)(0x96e630u));
  /* 6f4aca fld st(0) */ s4 = (s3);
  /* 6f4acc fmul st(1) */ s4 = s4 * s3;
  /* 6f4ace fld st(3) */ s5 = (s1);
  /* 6f4ad0 fmul st(4) */ s5 = s5 * s1;
  /* 6f4ad2 faddp st(1) */ s4 = s4 + s5; ;
  /* 6f4ad4 fld st(2) */ s5 = (s2);
  /* 6f4ad6 fmul st(3) */ s5 = s5 * s2;
  /* 6f4ad8 faddp st(1) */ s4 = s4 + s5; ;
  /* 6f4ada fst dword ptr [esp] */ STF32((uint32_t)(esp), s4);
  /* 6f4add fstp st(3) */ s1 = s4; ;
  /* 6f4adf fstp st(0) */ s3 = s3; ;
  /* 6f4ae1 fstp st(0) */ s2 = s2; ;
  /* 6f4ae3 fcomp st(1) */ FCMP(s1, s0); ;
  /* 6f4ae5 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6f4ae7 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f4aea jp 0x6f4af6 */ if (pf) { goto L_6f4af6; }
  /* 6f4aec fstp st(0) */ s0 = s0; ;
  /* 6f4aee mov edx, 6 */ edx = 0x6u;
  /* 6f4af3 fld dword ptr [esp] */ s0 = ((rc_ff)LDF32((uint32_t)(esp)));
L_6f4af6:
  /* 6f4af6 fld dword ptr [ecx] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 6f4af8 fsub dword ptr [0x96e634] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(0x96e634u));
  /* 6f4afe fld dword ptr [ecx + 4] */ s2 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 6f4b01 fsub dword ptr [0x96e638] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(0x96e638u));
  /* 6f4b07 fld dword ptr [ecx + 8] */ s3 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 6f4b0a fsub dword ptr [0x96e63c] */ s3 = s3 - (rc_ff)LDF32((uint32_t)(0x96e63cu));
  /* 6f4b10 fld st(0) */ s4 = (s3);
  /* 6f4b12 fmul st(1) */ s4 = s4 * s3;
  /* 6f4b14 fld st(3) */ s5 = (s1);
  /* 6f4b16 fmul st(4) */ s5 = s5 * s1;
  /* 6f4b18 faddp st(1) */ s4 = s4 + s5; ;
  /* 6f4b1a fld st(2) */ s5 = (s2);
  /* 6f4b1c fmul st(3) */ s5 = s5 * s2;
  /* 6f4b1e faddp st(1) */ s4 = s4 + s5; ;
  /* 6f4b20 fcomp st(4) */ FCMP(s4, s0); ;
  /* 6f4b22 fstp st(0) */ s3 = s3; ;
  /* 6f4b24 fstp st(0) */ s2 = s2; ;
  /* 6f4b26 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 6f4b28 fstp st(0) */ s1 = s1; ;
  /* 6f4b2a test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f4b2d fstp st(0) */ s0 = s0; ;
  /* 6f4b2f mov eax, 7 */ eax = 0x7u;
  /* 6f4b34 jnp 0x6f4b38 */ if (!pf) { goto L_6f4b38; }
  /* 6f4b36 mov eax, edx */ eax = edx;
L_6f4b38:
  /* 6f4b38 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6f4b39 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6f4900u); RC_RETCHK(ebp, 0x6f4900u); RC_RETCHK(esi, 0x6f4900u); RC_RETCHK(edi, 0x6f4900u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_6f4b40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20423);
  /* 6f4b40 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6f4b44 and eax, 0x80000001 */ { uint32_t a = eax, b = 0x80000001u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6f4b49 jns 0x6f4b50 */ if (!sf) { goto L_6f4b50; }
  /* 6f4b4b dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6f4b4c or eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6f4b4f inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_6f4b50:
  /* 6f4b50 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6f4b51 neg eax */ { uint32_t a = eax, r; r = (0 - a) & 0xffffffffu; cf = a != 0; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6f4b53 sbb eax, eax */ { uint32_t a = eax, b = eax, r; r = (a - b - cf) & 0xffffffffu; cf = (uint64_t)a < (uint64_t)b + cf; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6f4b55 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6f4b56 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f4b40u); RC_RETCHK(edx, 0x6f4b40u); RC_RETCHK(ebx, 0x6f4b40u); RC_RETCHK(ebp, 0x6f4b40u); RC_RETCHK(esi, 0x6f4b40u); RC_RETCHK(edi, 0x6f4b40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f4b60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20424);
  /* 6f4b60 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6f4b64 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f4b66 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6f4b6a je 0x6f4bc1 */ if (zf) { goto L_6f4bc1; }
  /* 6f4b6c mov dl, byte ptr [esp + 0xc] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0xcu))) & 0xffu) << 0);
L_6f4b70:
  /* 6f4b70 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f4b72 jge 0x6f4b9c */ if ((sf==of)) { goto L_6f4b9c; }
  /* 6f4b74 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6f4b75 jns 0x6f4b7c */ if (!sf) { goto L_6f4b7c; }
  /* 6f4b77 mov eax, 7 */ eax = 0x7u;
L_6f4b7c:
  /* 6f4b7c inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6f4b7d jne 0x6f4b70 */ if (!zf) { BARRIER; goto L_6f4b70; }
  /* 6f4b7f test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f4b81 jne 0x6f4bc1 */ if (!zf) { goto L_6f4bc1; }
  /* 6f4b83 mov ecx, eax */ ecx = eax;
  /* 6f4b85 and ecx, 0x80000001 */ { uint32_t a = ecx, b = 0x80000001u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6f4b8b jns 0x6f4b92 */ if (!sf) { goto L_6f4b92; }
  /* 6f4b8d dec ecx */ { uint32_t a = ecx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6f4b8e or ecx, 0xfffffffe */ { uint32_t a = ecx, b = 0xfffffffeu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6f4b91 inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
L_6f4b92:
  /* 6f4b92 cmp ecx, 1 */ { uint32_t a = ecx, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f4b95 jne 0x6f4bc1 */ if (!zf) { goto L_6f4bc1; }
  /* 6f4b97 or ecx, 0xffffffff */ { uint32_t a = ecx, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6f4b9a jmp 0x6f4b70 */ BARRIER; goto L_6f4b70;
L_6f4b9c:
  /* 6f4b9c inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6f4b9d cmp eax, 8 */ { uint32_t a = eax, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f4ba0 jl 0x6f4ba4 */ if ((sf!=of)) { goto L_6f4ba4; }
  /* 6f4ba2 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_6f4ba4:
  /* 6f4ba4 dec ecx */ { uint32_t a = ecx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6f4ba5 jne 0x6f4b70 */ if (!zf) { BARRIER; goto L_6f4b70; }
  /* 6f4ba7 test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f4ba9 jne 0x6f4bc1 */ if (!zf) { goto L_6f4bc1; }
  /* 6f4bab mov ecx, eax */ ecx = eax;
  /* 6f4bad and ecx, 0x80000001 */ { uint32_t a = ecx, b = 0x80000001u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6f4bb3 jns 0x6f4bba */ if (!sf) { goto L_6f4bba; }
  /* 6f4bb5 dec ecx */ { uint32_t a = ecx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6f4bb6 or ecx, 0xfffffffe */ { uint32_t a = ecx, b = 0xfffffffeu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6f4bb9 inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
L_6f4bba:
  /* 6f4bba cmp ecx, 1 */ { uint32_t a = ecx, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f4bbd jne 0x6f4bc1 */ if (!zf) { goto L_6f4bc1; }
  /* 6f4bbf jmp 0x6f4b70 */ BARRIER; goto L_6f4b70;
L_6f4bc1:
  /* 6f4bc1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6f4b60u); RC_RETCHK(ebp, 0x6f4b60u); RC_RETCHK(esi, 0x6f4b60u); RC_RETCHK(edi, 0x6f4b60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_6f4bd0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20425);
  /* 6f4bd0 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f4bd3 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 6f4bd7 fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 6f4bd9 fsub dword ptr [0x9387d8] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(0x9387d8u));
  /* 6f4bdf fld dword ptr [eax + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 6f4be2 fsub dword ptr [0x9387dc] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(0x9387dcu));
  /* 6f4be8 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s1); ;
  /* 6f4bec fld dword ptr [eax + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 6f4bef fsub dword ptr [0x9387e0] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(0x9387e0u));
  /* 6f4bf5 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s1); ;
  /* 6f4bf9 fabs  */ s0 = fabs((double)(s0));
  /* 6f4bfb fld dword ptr [0x9384e4] */ s1 = ((rc_ff)LDF32((uint32_t)(0x9384e4u)));
  /* 6f4c01 fmul dword ptr [0x9389a8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x9389a8u));
  /* 6f4c07 fcompp  */ FCMP(s1, s0); ; ;
  /* 6f4c09 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f4c0b test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f4c0e jne 0x6f4c48 */ if (!zf) { goto L_6f4c48; }
  /* 6f4c10 fld dword ptr [0x9384f0] */ s0 = ((rc_ff)LDF32((uint32_t)(0x9384f0u)));
  /* 6f4c16 fmul dword ptr [0x9389a8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x9389a8u));
  /* 6f4c1c fcomp dword ptr [esp + 4] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x4u))); ;
  /* 6f4c20 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f4c22 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f4c25 jne 0x6f4c48 */ if (!zf) { goto L_6f4c48; }
  /* 6f4c27 fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 6f4c2b fabs  */ s0 = fabs((double)(s0));
  /* 6f4c2d fld dword ptr [0x9384f4] */ s1 = ((rc_ff)LDF32((uint32_t)(0x9384f4u)));
  /* 6f4c33 fmul dword ptr [0x9389a8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x9389a8u));
  /* 6f4c39 fcompp  */ FCMP(s1, s0); ; ;
  /* 6f4c3b fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f4c3d test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f4c40 jne 0x6f4c48 */ if (!zf) { goto L_6f4c48; }
  /* 6f4c42 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6f4c44 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f4c47 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f4bd0u); RC_RETCHK(edx, 0x6f4bd0u); RC_RETCHK(ebx, 0x6f4bd0u); RC_RETCHK(ebp, 0x6f4bd0u); RC_RETCHK(esi, 0x6f4bd0u); RC_RETCHK(edi, 0x6f4bd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_6f4c48:
  /* 6f4c48 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6f4c4a add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f4c4d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f4bd0u); RC_RETCHK(edx, 0x6f4bd0u); RC_RETCHK(ebx, 0x6f4bd0u); RC_RETCHK(ebp, 0x6f4bd0u); RC_RETCHK(esi, 0x6f4bd0u); RC_RETCHK(edi, 0x6f4bd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f4c50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20426);
  /* 6f4c50 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6f4c54 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f4c55 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f4c56 mov esi, ecx */ esi = ecx;
  /* 6f4c58 call 0x467440 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3267)) { c->esp -= 4; ST32(c->esp, 0x6f4c5du); f_467440(c); RC_CHECKRET(0x6f4c5du, 0x467440u, 0x6f4c5du); } else rc_native(c, 0x467440u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f4c5d push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f4c5f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f4c60 mov ecx, dword ptr [0x96ed54] */ ecx = LD32((uint32_t)(0x96ed54u));
  /* 6f4c66 mov eax, esp */ eax = esp;
  /* 6f4c68 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f4c6a mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 6f4c6d mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6f4c71 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f4c76u); f_6a3390(c); RC_CHECKRET(0x6f4c76u, 0x6a3390u, 0x6f4c76u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6f4c76 mov dword ptr [esi + 0x328], eax */ ST32((uint32_t)(esi + 0x328u), eax);
  /* 6f4c7c mov dword ptr [esi + 0x32c], 0x3f800000 */ ST32((uint32_t)(esi + 0x32cu), 0x3f800000u);
  /* 6f4c86 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f4c87 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6f4c50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f4c90(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20427);
  /* 6f4c90 fld dword ptr [ecx + 0x32c] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x32cu)));
  /* 6f4c96 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 6f4c9c fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f4c9e test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f4ca1 jne 0x6f4cd0 */ if (!zf) { goto L_6f4cd0; }
  /* 6f4ca3 fld dword ptr [ecx + 0x32c] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x32cu)));
  /* 6f4ca9 fsub dword ptr [esp + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x4u));
  /* 6f4cad fst dword ptr [ecx + 0x32c] */ STF32((uint32_t)(ecx + 0x32cu), s0);
  /* 6f4cb3 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 6f4cb9 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f4cbb test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f4cbe jp 0x6f4cd0 */ if (pf) { goto L_6f4cd0; }
  /* 6f4cc0 mov eax, dword ptr [0x9389ac] */ eax = LD32((uint32_t)(0x9389acu));
  /* 6f4cc5 mov dword ptr [ecx + 0x32c], eax */ ST32((uint32_t)(ecx + 0x32cu), eax);
  /* 6f4ccb mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6f4ccd ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x6f4c90u); RC_RETCHK(edx, 0x6f4c90u); RC_RETCHK(ebx, 0x6f4c90u); RC_RETCHK(ebp, 0x6f4c90u); RC_RETCHK(esi, 0x6f4c90u); RC_RETCHK(edi, 0x6f4c90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_6f4cd0:
  /* 6f4cd0 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6f4cd2 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x6f4c90u); RC_RETCHK(edx, 0x6f4c90u); RC_RETCHK(ebx, 0x6f4c90u); RC_RETCHK(ebp, 0x6f4c90u); RC_RETCHK(esi, 0x6f4c90u); RC_RETCHK(edi, 0x6f4c90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f4ce0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20428);
  /* 6f4ce0 jmp 0x6cc2b0 */ SYNC_OUT; rc_tail(c, 0x6cc2b0u); return;
}

void f_6f4cf0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20429);
  /* 6f4cf0 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f4cf3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f4cf4 mov esi, ecx */ esi = ecx;
  /* 6f4cf6 mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 6f4cf9 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 6f4cfb push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6f4cfd call dword ptr [eax + 0x128] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f4d03u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f4cfdu); }
  /* 6f4d03 mov ecx, eax */ ecx = eax;
  /* 6f4d05 call 0x4bde50 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5461)) { c->esp -= 4; ST32(c->esp, 0x6f4d0au); fi_4bde50(c); RC_CHECKRET(0x6f4d0au, 0x4bde50u, 0x6f4d0au); } else rc_native(c, 0x4bde50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f4d05u); }
  /* 6f4d0a push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f4d0c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f4d0d mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6f4d13 mov eax, esp */ eax = esp;
  /* 6f4d15 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f4d17 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 6f4d1a mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6f4d1e call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f4d23u); f_6a3390(c); RC_CHECKRET(0x6f4d23u, 0x6a3390u, 0x6f4d23u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f4d1eu); }
  /* 6f4d23 mov edx, dword ptr [0x96c0f4] */ edx = LD32((uint32_t)(0x96c0f4u));
  /* 6f4d29 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f4d2b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f4d2c mov eax, esp */ eax = esp;
  /* 6f4d2e mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6f4d30 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 6f4d33 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6f4d37 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f4d3cu); f_6a3390(c); RC_CHECKRET(0x6f4d3cu, 0x6a3390u, 0x6f4d3cu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f4d37u); }
  /* 6f4d3c fld dword ptr [0x9387dc] */ s0 = ((rc_ff)LDF32((uint32_t)(0x9387dcu)));
  /* 6f4d42 fsub dword ptr [0x9384ec] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(0x9384ecu));
  /* 6f4d48 mov esi, eax */ esi = eax;
  /* 6f4d4a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6f4d4c mov ecx, esi */ ecx = esi;
  /* 6f4d4e fsub dword ptr [0x9389a4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(0x9389a4u));
  /* 6f4d54 mov dword ptr [esp + 8], 0x49 */ ST32((uint32_t)(esp + 0x8u), 0x49u);
  /* 6f4d5c fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 6f4d60 call 0x689ba0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(16905)) { c->esp -= 4; ST32(c->esp, 0x6f4d65u); f_689ba0(c); RC_CHECKRET(0x6f4d65u, 0x689ba0u, 0x6f4d65u); } else rc_native(c, 0x689ba0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f4d60u); }
  /* 6f4d65 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6f4d67 lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 6f4d6b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f4d6c mov ecx, eax */ ecx = eax;
  /* 6f4d6e call dword ptr [edx + 0xc] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f4d71u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f4d6eu); }
  /* 6f4d71 mov edx, dword ptr [0x9389b0] */ edx = LD32((uint32_t)(0x9389b0u));
  /* 6f4d77 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6f4d79 mov ecx, esi */ ecx = esi;
  /* 6f4d7b mov dword ptr [esp + 8], 1 */ ST32((uint32_t)(esp + 0x8u), 0x1u);
  /* 6f4d83 mov dword ptr [esp + 0xc], edx */ ST32((uint32_t)(esp + 0xcu), edx);
  /* 6f4d87 call 0x689ba0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(16905)) { c->esp -= 4; ST32(c->esp, 0x6f4d8cu); f_689ba0(c); RC_CHECKRET(0x6f4d8cu, 0x689ba0u, 0x6f4d8cu); } else rc_native(c, 0x689ba0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f4d87u); }
  /* 6f4d8c mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6f4d8e lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 6f4d92 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f4d93 mov ecx, eax */ ecx = eax;
  /* 6f4d95 call dword ptr [edx + 0xc] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f4d98u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f4d95u); }
  /* 6f4d98 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f4d99 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f4d9c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6f4cf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f4da0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20430);
  /* 6f4da0 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 6f4da4 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 6f4da6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f4da7 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 6f4dab push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f4dad push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6f4dae push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f4daf call dword ptr [eax + 0x30] */ { uint32_t t = LD32((uint32_t)(eax + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f4db2u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6f4db2 mov eax, esi */ eax = esi;
  /* 6f4db4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f4db5 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6f4da0u); RC_RETCHK(ebp, 0x6f4da0u); RC_RETCHK(esi, 0x6f4da0u); RC_RETCHK(edi, 0x6f4da0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_6f4dc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20431);
  /* 6f4dc0 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x6f4dc0u); RC_RETCHK(ecx, 0x6f4dc0u); RC_RETCHK(edx, 0x6f4dc0u); RC_RETCHK(ebx, 0x6f4dc0u); RC_RETCHK(ebp, 0x6f4dc0u); RC_RETCHK(esi, 0x6f4dc0u); RC_RETCHK(edi, 0x6f4dc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f4dd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20432);
  /* 6f4dd0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6f4dd2 push 0x841733 */ { uint32_t v = 0x841733u; esp -= 4; ST32(esp, v); }
  /* 6f4dd7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6f4ddd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f4dde mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6f4de5 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f4de8 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6f4de9 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f4dea push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f4deb mov esi, ecx */ esi = ecx;
  /* 6f4ded call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f4df2u); fi_6bd4c0(c); RC_CHECKRET(0x6f4df2u, 0x6bd4c0u, 0x6f4df2u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6f4df2 mov ecx, eax */ ecx = eax;
  /* 6f4df4 call 0x6a3590 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17854)) { c->esp -= 4; ST32(c->esp, 0x6f4df9u); f_6a3590(c); RC_CHECKRET(0x6f4df9u, 0x6a3590u, 0x6f4df9u); } else rc_native(c, 0x6a3590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6f4df9 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f4dfb push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f4dfc mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6f4e02 mov eax, esp */ eax = esp;
  /* 6f4e04 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6f4e08 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f4e0a mov ecx, esi */ ecx = esi;
  /* 6f4e0c mov dword ptr [esp + 0x24], 0xffffffff */ ST32((uint32_t)(esp + 0x24u), 0xffffffffu);
  /* 6f4e14 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f4e19u); fi_6bd4c0(c); RC_CHECKRET(0x6f4e19u, 0x6bd4c0u, 0x6f4e19u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6f4e19 mov ecx, eax */ ecx = eax;
  /* 6f4e1b call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f4e20u); f_6a3390(c); RC_CHECKRET(0x6f4e20u, 0x6a3390u, 0x6f4e20u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6f4e20 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6f4e22 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 6f4e26 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f4e27 mov ecx, eax */ ecx = eax;
  /* 6f4e29 call dword ptr [edx + 0x38] */ { uint32_t t = LD32((uint32_t)(edx + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f4e2cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6f4e2c mov ecx, eax */ ecx = eax;
  /* 6f4e2e call 0x6016c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x6f4e33u); f_6016c0(c); RC_CHECKRET(0x6f4e33u, 0x6016c0u, 0x6f4e33u); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f4e33 mov ebx, dword ptr [esp + 0x24] */ ebx = LD32((uint32_t)(esp + 0x24u));
  /* 6f4e37 mov edi, eax */ edi = eax;
  /* 6f4e39 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f4e3b je 0x6f4e6e */ if (zf) { goto L_6f4e6e; }
  /* 6f4e3d mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6f4e3f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f4e40 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6f4e41 mov ecx, esi */ ecx = esi;
  /* 6f4e43 call dword ptr [edx + 0x44] */ { uint32_t t = LD32((uint32_t)(edx + 0x44u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f4e46u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6f4e46 mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 6f4e49 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6f4e4c test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f4e4e je 0x6f4e59 */ if (zf) { goto L_6f4e59; }
  /* 6f4e50 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f4e52 mov ecx, edi */ ecx = edi;
  /* 6f4e54 call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6f4e59u); f_4db590(c); RC_CHECKRET(0x6f4e59u, 0x4db590u, 0x6f4e59u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_6f4e59:
  /* 6f4e59 mov ecx, dword ptr [edi + 0x14] */ ecx = LD32((uint32_t)(edi + 0x14u));
  /* 6f4e5c add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6f4e5f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f4e60 mov ecx, esi */ ecx = esi;
  /* 6f4e62 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f4e67u); fi_6bd4c0(c); RC_CHECKRET(0x6f4e67u, 0x6bd4c0u, 0x6f4e67u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6f4e67 mov ecx, eax */ ecx = eax;
  /* 6f4e69 call 0x6b4840 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18081)) { c->esp -= 4; ST32(c->esp, 0x6f4e6eu); f_6b4840(c); RC_CHECKRET(0x6f4e6eu, 0x6b4840u, 0x6f4e6eu); } else rc_native(c, 0x6b4840u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
L_6f4e6e:
  /* 6f4e6e push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6f4e6f mov ecx, esi */ ecx = esi;
  /* 6f4e71 call 0x6bd5a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18379)) { c->esp -= 4; ST32(c->esp, 0x6f4e76u); fi_6bd5a0(c); RC_CHECKRET(0x6f4e76u, 0x6bd5a0u, 0x6f4e76u); } else rc_native(c, 0x6bd5a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6f4e76 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 6f4e7a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f4e7b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f4e7c mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f4e83 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6f4e84 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f4e87 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6f4dd0u); RC_RETCHK(esi, 0x6f4dd0u); RC_RETCHK(edi, 0x6f4dd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f4e90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20433);
  /* 6f4e90 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f4e91 mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 6f4e97 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f4e98 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6f4e9c sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f4e9f mov eax, esp */ eax = esp;
  /* 6f4ea1 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f4ea3 mov ecx, esi */ ecx = esi;
  /* 6f4ea5 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6f4ea9 mov dword ptr [eax + 4], 0x14d */ ST32((uint32_t)(eax + 0x4u), 0x14du);
  /* 6f4eb0 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6f4eb5u); f_6d6e20(c); RC_CHECKRET(0x6f4eb5u, 0x6d6e20u, 0x6f4eb5u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f4eb5 mov ecx, dword ptr [0x96c4b4] */ ecx = LD32((uint32_t)(0x96c4b4u));
  /* 6f4ebb sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f4ebe mov eax, esp */ eax = esp;
  /* 6f4ec0 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f4ec2 mov ecx, esi */ ecx = esi;
  /* 6f4ec4 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6f4ec8 mov dword ptr [eax + 4], 0x17d */ ST32((uint32_t)(eax + 0x4u), 0x17du);
  /* 6f4ecf call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6f4ed4u); f_6d6e20(c); RC_CHECKRET(0x6f4ed4u, 0x6d6e20u, 0x6f4ed4u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f4ed4 mov ecx, dword ptr [0x96e530] */ ecx = LD32((uint32_t)(0x96e530u));
  /* 6f4eda sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f4edd mov eax, esp */ eax = esp;
  /* 6f4edf mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f4ee1 mov ecx, esi */ ecx = esi;
  /* 6f4ee3 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6f4ee7 mov dword ptr [eax + 4], 0x2f */ ST32((uint32_t)(eax + 0x4u), 0x2fu);
  /* 6f4eee call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6f4ef3u); f_6d6e20(c); RC_CHECKRET(0x6f4ef3u, 0x6d6e20u, 0x6f4ef3u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f4ef3 mov ecx, dword ptr [0x96e4f4] */ ecx = LD32((uint32_t)(0x96e4f4u));
  /* 6f4ef9 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f4efc mov eax, esp */ eax = esp;
  /* 6f4efe mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f4f00 mov ecx, esi */ ecx = esi;
  /* 6f4f02 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6f4f06 mov dword ptr [eax + 4], 0x31 */ ST32((uint32_t)(eax + 0x4u), 0x31u);
  /* 6f4f0d call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6f4f12u); f_6d6e20(c); RC_CHECKRET(0x6f4f12u, 0x6d6e20u, 0x6f4f12u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f4f12 mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6f4f18 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f4f1b mov eax, esp */ eax = esp;
  /* 6f4f1d mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f4f1f mov ecx, esi */ ecx = esi;
  /* 6f4f21 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6f4f25 mov dword ptr [eax + 4], 0x15f */ ST32((uint32_t)(eax + 0x4u), 0x15fu);
  /* 6f4f2c call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6f4f31u); f_6d6e20(c); RC_CHECKRET(0x6f4f31u, 0x6d6e20u, 0x6f4f31u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f4f31 mov ecx, dword ptr [0x96e74c] */ ecx = LD32((uint32_t)(0x96e74cu));
  /* 6f4f37 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f4f3a mov eax, esp */ eax = esp;
  /* 6f4f3c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f4f3e mov ecx, esi */ ecx = esi;
  /* 6f4f40 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6f4f44 mov dword ptr [eax + 4], 0x15 */ ST32((uint32_t)(eax + 0x4u), 0x15u);
  /* 6f4f4b call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6f4f50u); f_6d6e20(c); RC_CHECKRET(0x6f4f50u, 0x6d6e20u, 0x6f4f50u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f4f50 mov ecx, dword ptr [0x96ed54] */ ecx = LD32((uint32_t)(0x96ed54u));
  /* 6f4f56 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f4f59 mov eax, esp */ eax = esp;
  /* 6f4f5b mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f4f5d mov ecx, esi */ ecx = esi;
  /* 6f4f5f mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6f4f63 mov dword ptr [eax + 4], 0x22 */ ST32((uint32_t)(eax + 0x4u), 0x22u);
  /* 6f4f6a call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6f4f6fu); f_6d6e20(c); RC_CHECKRET(0x6f4f6fu, 0x6d6e20u, 0x6f4f6fu); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f4f6f mov ecx, dword ptr [0x96e504] */ ecx = LD32((uint32_t)(0x96e504u));
  /* 6f4f75 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f4f78 mov eax, esp */ eax = esp;
  /* 6f4f7a mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f4f7c mov ecx, esi */ ecx = esi;
  /* 6f4f7e mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6f4f82 mov dword ptr [eax + 4], 0x36 */ ST32((uint32_t)(eax + 0x4u), 0x36u);
  /* 6f4f89 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6f4f8eu); f_6d6e20(c); RC_CHECKRET(0x6f4f8eu, 0x6d6e20u, 0x6f4f8eu); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f4f8e mov ecx, dword ptr [0x96e6dc] */ ecx = LD32((uint32_t)(0x96e6dcu));
  /* 6f4f94 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f4f97 mov eax, esp */ eax = esp;
  /* 6f4f99 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f4f9b mov ecx, esi */ ecx = esi;
  /* 6f4f9d mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6f4fa1 mov dword ptr [eax + 4], 0x10 */ ST32((uint32_t)(eax + 0x4u), 0x10u);
  /* 6f4fa8 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6f4fadu); f_6d6e20(c); RC_CHECKRET(0x6f4fadu, 0x6d6e20u, 0x6f4fadu); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f4fad pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f4fae pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6f4faf ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6f4e90u); RC_RETCHK(ebp, 0x6f4e90u); RC_RETCHK(esi, 0x6f4e90u); RC_RETCHK(edi, 0x6f4e90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f4fc0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20434);
  /* 6f4fc0 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6f4fc6 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6f4fc8 push 0x841745 */ { uint32_t v = 0x841745u; esp -= 4; ST32(esp, v); }
  /* 6f4fcd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f4fce mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6f4fd5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f4fd6 mov esi, dword ptr [esp + 0x14] */ esi = LD32((uint32_t)(esp + 0x14u));
  /* 6f4fda mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 6f4fdd shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6f4fe0 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f4fe2 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f4fe3 mov edi, ecx */ edi = ecx;
  /* 6f4fe5 je 0x6f4ff0 */ if (zf) { goto L_6f4ff0; }
  /* 6f4fe7 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f4fe9 mov ecx, esi */ ecx = esi;
  /* 6f4feb call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6f4ff0u); f_4db590(c); RC_CHECKRET(0x6f4ff0u, 0x4db590u, 0x6f4ff0u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f4febu); }
L_6f4ff0:
  /* 6f4ff0 fld dword ptr [0x9387dc] */ s0 = ((rc_ff)LDF32((uint32_t)(0x9387dcu)));
  /* 6f4ff6 mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 6f4ff9 fsub dword ptr [0x9384ec] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(0x9384ecu));
  /* 6f4fff fsub dword ptr [0x9389a4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(0x9389a4u));
  /* 6f5005 fsubr dword ptr [ecx + 0x34] */ s0 = (rc_ff)LDF32((uint32_t)(ecx + 0x34u)) - s0;
  /* 6f5008 fcomp dword ptr [0x96eedc] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x96eedcu))); ;
  /* 6f500e fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f5010 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f5013 jne 0x6f508f */ if (!zf) { goto L_6f508f; }
  /* 6f5015 fld dword ptr [edi + 0x30] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0x30u)));
  /* 6f5018 fcomp dword ptr [edi + 0x1c] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(edi + 0x1cu))); ;
  /* 6f501b fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f501d test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f5020 jp 0x6f508f */ if (pf) { goto L_6f508f; }
  /* 6f5022 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6f5024 mov ecx, esi */ ecx = esi;
  /* 6f5026 call dword ptr [edx + 0x48] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f5029u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f5026u); }
  /* 6f5029 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f502b je 0x6f507a */ if (zf) { goto L_6f507a; }
  /* 6f502d push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f502f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f5030 mov ecx, dword ptr [0x9583f8] */ ecx = LD32((uint32_t)(0x9583f8u));
  /* 6f5036 mov eax, esp */ eax = esp;
  /* 6f5038 mov dword ptr [esp + 0x20], esp */ ST32((uint32_t)(esp + 0x20u), esp);
  /* 6f503c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f503e mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6f5040 mov ecx, esi */ ecx = esi;
  /* 6f5042 mov dword ptr [esp + 0x18], 0xffffffff */ ST32((uint32_t)(esp + 0x18u), 0xffffffffu);
  /* 6f504a call dword ptr [edx + 0x48] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f504du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f504au); }
  /* 6f504d mov ecx, eax */ ecx = eax;
  /* 6f504f call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f5054u); f_6a3390(c); RC_CHECKRET(0x6f5054u, 0x6a3390u, 0x6f5054u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f504fu); }
  /* 6f5054 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f5056 je 0x6f507a */ if (zf) { goto L_6f507a; }
  /* 6f5058 mov dl, byte ptr [eax + 0x82] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x82u))) & 0xffu) << 0);
  /* 6f505e xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6f5060 test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f5062 sete cl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 6f5065 mov al, cl */ eax = (eax & 0xffffff00u) | (((uint32_t)((ecx & 0xffu)) & 0xffu) << 0);
  /* 6f5067 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6f506b mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f5072 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f5073 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f5074 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f5077 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6f4fc0u); RC_RETCHK(edi, 0x6f4fc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6f507a:
  /* 6f507a mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6f507c mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6f5080 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f5087 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f5088 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f5089 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f508c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6f4fc0u); RC_RETCHK(edi, 0x6f4fc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6f508f:
  /* 6f508f mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6f5093 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f5094 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6f5096 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f509d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f509e add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f50a1 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6f4fc0u); RC_RETCHK(edi, 0x6f4fc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f50b0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20435);
  /* 6f50b0 sub esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f50b3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f50b4 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f50b5 mov edi, ecx */ edi = ecx;
  /* 6f50b7 call 0x6bd4f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18373)) { c->esp -= 4; ST32(c->esp, 0x6f50bcu); f_6bd4f0(c); RC_CHECKRET(0x6f50bcu, 0x6bd4f0u, 0x6f50bcu); } else rc_native(c, 0x6bd4f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f50b7u); }
  /* 6f50bc mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6f50be mov esi, dword ptr [esp + 0x40] */ esi = LD32((uint32_t)(esp + 0x40u));
  /* 6f50c2 mov dword ptr [esp + 0x20], ecx */ ST32((uint32_t)(esp + 0x20u), ecx);
  /* 6f50c6 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6f50c9 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 6f50cc mov dword ptr [esp + 0x24], edx */ ST32((uint32_t)(esp + 0x24u), edx);
  /* 6f50d0 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 6f50d3 shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 6f50d6 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f50d9 mov dword ptr [esp + 0x28], eax */ ST32((uint32_t)(esp + 0x28u), eax);
  /* 6f50dd je 0x6f50e8 */ if (zf) { goto L_6f50e8; }
  /* 6f50df push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f50e1 mov ecx, esi */ ecx = esi;
  /* 6f50e3 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6f50e8u); f_4db590(c); RC_CHECKRET(0x6f50e8u, 0x4db590u, 0x6f50e8u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f50e3u); }
L_6f50e8:
  /* 6f50e8 mov edx, dword ptr [esi + 0x14] */ edx = LD32((uint32_t)(esi + 0x14u));
  /* 6f50eb add edx, 0x30 */ { uint32_t a = edx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6f50ee mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 6f50f0 mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 6f50f4 mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 6f50f7 mov eax, dword ptr [edi + 0x34] */ eax = LD32((uint32_t)(edi + 0x34u));
  /* 6f50fa mov dword ptr [esp + 0xc], ecx */ ST32((uint32_t)(esp + 0xcu), ecx);
  /* 6f50fe mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 6f5101 mov dword ptr [esp + 0x40], eax */ ST32((uint32_t)(esp + 0x40u), eax);
  /* 6f5105 lea eax, [esp + 0x2c] */ eax = (uint32_t)(esp + 0x2cu);
  /* 6f5109 mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 6f510d mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6f510f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f5110 mov ecx, esi */ ecx = esi;
  /* 6f5112 call dword ptr [edx + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f5115u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f5112u); }
  /* 6f5115 fld dword ptr [esp + 0x40] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x40u)));
  /* 6f5119 fmul dword ptr [eax] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax));
  /* 6f511b lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 6f511f fld dword ptr [esp + 0x40] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x40u)));
  /* 6f5123 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f5124 fmul dword ptr [eax + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 6f5127 lea edx, [esp + 0xc] */ edx = (uint32_t)(esp + 0xcu);
  /* 6f512b fld dword ptr [esp + 0x44] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x44u)));
  /* 6f512f push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6f5130 fmul dword ptr [eax + 8] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 6f5133 lea eax, [esp + 0x28] */ eax = (uint32_t)(esp + 0x28u);
  /* 6f5137 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f5138 fstp dword ptr [esp + 0x40] */ STF32((uint32_t)(esp + 0x40u), s2); ;
  /* 6f513c fld dword ptr [esp + 0x14] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 6f5140 fadd st(2) */ s2 = s2 + s0;
  /* 6f5142 fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s2); ;
  /* 6f5146 fld dword ptr [esp + 0x18] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 6f514a fadd st(1) */ s2 = s2 + s1;
  /* 6f514c fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s2); ;
  /* 6f5150 fstp st(0) */ s1 = s1; ;
  /* 6f5152 fstp st(0) */ s0 = s0; ;
  /* 6f5154 fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 6f5158 fadd dword ptr [esp + 0x40] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x40u));
  /* 6f515c fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s0); ;
  /* 6f5160 call 0x5c3240 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11864)) { c->esp -= 4; ST32(c->esp, 0x6f5165u); f_5c3240(c); RC_CHECKRET(0x6f5165u, 0x5c3240u, 0x6f5165u); } else rc_native(c, 0x5c3240u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 1, 0x6f5160u); s0 = ST(0); FPOP(); }
  /* 6f5165 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f5168 fstp dword ptr [edi + 0x64] */ STF32((uint32_t)(edi + 0x64u), s0); ;
  /* 6f516b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f516c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f516d add esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f5170 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6f50b0u); RC_RETCHK(edi, 0x6f50b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f5180(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20436);
  /* 6f5180 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6f5184 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f5185 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f5186 mov esi, ecx */ esi = ecx;
  /* 6f5188 call 0x6bd3e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18361)) { c->esp -= 4; ST32(c->esp, 0x6f518du); fi_6bd3e0(c); RC_CHECKRET(0x6f518du, 0x6bd3e0u, 0x6f518du); } else rc_native(c, 0x6bd3e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6f518d xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6f518f mov dword ptr [esi + 0x1c], eax */ ST32((uint32_t)(esi + 0x1cu), eax);
  /* 6f5192 mov dword ptr [esi + 0x20], eax */ ST32((uint32_t)(esi + 0x20u), eax);
  /* 6f5195 mov dword ptr [esi + 0x24], eax */ ST32((uint32_t)(esi + 0x24u), eax);
  /* 6f5198 mov eax, 0x3f800000 */ eax = 0x3f800000u;
  /* 6f519d mov dword ptr [esi + 0x28], 0x447a0000 */ ST32((uint32_t)(esi + 0x28u), 0x447a0000u);
  /* 6f51a4 mov dword ptr [esi + 0x2c], eax */ ST32((uint32_t)(esi + 0x2cu), eax);
  /* 6f51a7 mov dword ptr [esi + 0x30], eax */ ST32((uint32_t)(esi + 0x30u), eax);
  /* 6f51aa pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f51ab ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x6f5180u); RC_RETCHK(edx, 0x6f5180u); RC_RETCHK(ebx, 0x6f5180u); RC_RETCHK(ebp, 0x6f5180u); RC_RETCHK(esi, 0x6f5180u); RC_RETCHK(edi, 0x6f5180u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->esi = esi); return;
}

void f_6f51b0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20437);
  /* 6f51b0 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 6f51b4 fadd dword ptr [ecx + 0x20] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(ecx + 0x20u));
  /* 6f51b7 fstp dword ptr [ecx + 0x20] */ STF32((uint32_t)(ecx + 0x20u), s0); ;
  /* 6f51ba ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x6f51b0u); RC_RETCHK(ecx, 0x6f51b0u); RC_RETCHK(edx, 0x6f51b0u); RC_RETCHK(ebx, 0x6f51b0u); RC_RETCHK(ebp, 0x6f51b0u); RC_RETCHK(esi, 0x6f51b0u); RC_RETCHK(edi, 0x6f51b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f51c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20438);
  /* 6f51c0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6f51c4 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 6f51c8 mov dword ptr [ecx + 0x2c], eax */ ST32((uint32_t)(ecx + 0x2cu), eax);
  /* 6f51cb mov dword ptr [ecx + 0x30], edx */ ST32((uint32_t)(ecx + 0x30u), edx);
  /* 6f51ce ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x6f51c0u); RC_RETCHK(ebx, 0x6f51c0u); RC_RETCHK(ebp, 0x6f51c0u); RC_RETCHK(esi, 0x6f51c0u); RC_RETCHK(edi, 0x6f51c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_6f51e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20439);
  /* 6f51e0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6f51e4 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 6f51e8 mov dword ptr [ecx + 0x24], eax */ ST32((uint32_t)(ecx + 0x24u), eax);
  /* 6f51eb mov dword ptr [ecx + 0x28], edx */ ST32((uint32_t)(ecx + 0x28u), edx);
  /* 6f51ee ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x6f51e0u); RC_RETCHK(ebx, 0x6f51e0u); RC_RETCHK(ebp, 0x6f51e0u); RC_RETCHK(esi, 0x6f51e0u); RC_RETCHK(edi, 0x6f51e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_6f5200(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20440);
  /* 6f5200 mov dword ptr [ecx + 0x20], 0 */ ST32((uint32_t)(ecx + 0x20u), 0x0u);
  /* 6f5207 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x6f5200u); RC_RETCHK(ecx, 0x6f5200u); RC_RETCHK(edx, 0x6f5200u); RC_RETCHK(ebx, 0x6f5200u); RC_RETCHK(ebp, 0x6f5200u); RC_RETCHK(esi, 0x6f5200u); RC_RETCHK(edi, 0x6f5200u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f5210(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20441);
  /* 6f5210 mov dword ptr [ecx + 0x1c], 1 */ ST32((uint32_t)(ecx + 0x1cu), 0x1u);
  /* 6f5217 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x6f5210u); RC_RETCHK(ecx, 0x6f5210u); RC_RETCHK(edx, 0x6f5210u); RC_RETCHK(ebx, 0x6f5210u); RC_RETCHK(ebp, 0x6f5210u); RC_RETCHK(esi, 0x6f5210u); RC_RETCHK(edi, 0x6f5210u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f5220(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20442);
  /* 6f5220 mov dword ptr [ecx + 0x1c], 0 */ ST32((uint32_t)(ecx + 0x1cu), 0x0u);
  /* 6f5227 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x6f5220u); RC_RETCHK(ecx, 0x6f5220u); RC_RETCHK(edx, 0x6f5220u); RC_RETCHK(ebx, 0x6f5220u); RC_RETCHK(ebp, 0x6f5220u); RC_RETCHK(esi, 0x6f5220u); RC_RETCHK(edi, 0x6f5220u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f5230(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20443);
  /* 6f5230 jmp 0x69ee80 */ SYNC_OUT; rc_tail(c, 0x69ee80u); return;
}

void f_6f5240(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20444);
  /* 6f5240 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6f5242 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6f5240u); RC_RETCHK(edx, 0x6f5240u); RC_RETCHK(ebx, 0x6f5240u); RC_RETCHK(ebp, 0x6f5240u); RC_RETCHK(esi, 0x6f5240u); RC_RETCHK(edi, 0x6f5240u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6f5250(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20445);
  /* 6f5250 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f5251 mov ecx, dword ptr [0x96e74c] */ ecx = LD32((uint32_t)(0x96e74cu));
  /* 6f5257 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f5258 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6f525c sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f525f mov eax, esp */ eax = esp;
  /* 6f5261 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f5263 mov ecx, esi */ ecx = esi;
  /* 6f5265 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6f5269 mov dword ptr [eax + 4], 0x15 */ ST32((uint32_t)(eax + 0x4u), 0x15u);
  /* 6f5270 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6f5275u); f_6d6e20(c); RC_CHECKRET(0x6f5275u, 0x6d6e20u, 0x6f5275u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f5275 mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6f527b sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f527e mov eax, esp */ eax = esp;
  /* 6f5280 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f5282 mov ecx, esi */ ecx = esi;
  /* 6f5284 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6f5288 mov dword ptr [eax + 4], 0x15f */ ST32((uint32_t)(eax + 0x4u), 0x15fu);
  /* 6f528f call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6f5294u); f_6d6e20(c); RC_CHECKRET(0x6f5294u, 0x6d6e20u, 0x6f5294u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f5294 mov ecx, dword ptr [0x96e4c8] */ ecx = LD32((uint32_t)(0x96e4c8u));
  /* 6f529a sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f529d mov eax, esp */ eax = esp;
  /* 6f529f mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f52a1 mov ecx, esi */ ecx = esi;
  /* 6f52a3 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6f52a7 mov dword ptr [eax + 4], 0x14 */ ST32((uint32_t)(eax + 0x4u), 0x14u);
  /* 6f52ae call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6f52b3u); f_6d6e20(c); RC_CHECKRET(0x6f52b3u, 0x6d6e20u, 0x6f52b3u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f52b3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f52b4 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6f52b5 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6f5250u); RC_RETCHK(ebp, 0x6f5250u); RC_RETCHK(esi, 0x6f5250u); RC_RETCHK(edi, 0x6f5250u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f52c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20446);
  /* 6f52c0 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6f52c6 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 6f52ca push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6f52cc push 0x841757 */ { uint32_t v = 0x841757u; esp -= 4; ST32(esp, v); }
  /* 6f52d1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f52d2 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 6f52d6 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6f52dd push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f52de push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f52df mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 6f52e3 mov esi, ecx */ esi = ecx;
  /* 6f52e5 mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 6f52e9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f52ea mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 6f52ee push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6f52ef push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f52f0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f52f1 mov ecx, esi */ ecx = esi;
  /* 6f52f3 call 0x6ce1d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18783)) { c->esp -= 4; ST32(c->esp, 0x6f52f8u); f_6ce1d0(c); RC_CHECKRET(0x6f52f8u, 0x6ce1d0u, 0x6f52f8u); } else rc_native(c, 0x6ce1d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f52f8 mov edx, dword ptr [0x96e4c8] */ edx = LD32((uint32_t)(0x96e4c8u));
  /* 6f52fe push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f5300 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f5301 mov eax, esp */ eax = esp;
  /* 6f5303 mov dword ptr [esp + 0x2c], esp */ ST32((uint32_t)(esp + 0x2cu), esp);
  /* 6f5307 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6f5309 mov ecx, esi */ ecx = esi;
  /* 6f530b mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 6f5313 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f5318u); fi_6bd4c0(c); RC_CHECKRET(0x6f5318u, 0x6bd4c0u, 0x6f5318u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6f5318 mov ecx, eax */ ecx = eax;
  /* 6f531a call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f531fu); f_6a3390(c); RC_CHECKRET(0x6f531fu, 0x6a3390u, 0x6f531fu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6f531f xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6f5321 mov dword ptr [eax + 0x20], ecx */ ST32((uint32_t)(eax + 0x20u), ecx);
  /* 6f5324 mov dword ptr [eax + 0x1c], ecx */ ST32((uint32_t)(eax + 0x1cu), ecx);
  /* 6f5327 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 6f532b mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f5332 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f5333 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f5336 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(esi, 0x6f52c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f5340(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20447);
  /* 6f5340 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6f5346 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6f5348 push 0x841769 */ { uint32_t v = 0x841769u; esp -= 4; ST32(esp, v); }
  /* 6f534d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f534e mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 6f5352 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6f5359 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f535a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f535b mov esi, ecx */ esi = ecx;
  /* 6f535d call 0x6bd4a0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18369)) { c->esp -= 4; ST32(c->esp, 0x6f5362u); fi_6bd4a0(c); RC_CHECKRET(0x6f5362u, 0x6bd4a0u, 0x6f5362u); } else rc_native(c, 0x6bd4a0u); SYNC_IN_SEL(esp = c->esp);
  /* 6f5362 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f5364 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f5365 mov ecx, dword ptr [0x96e4c8] */ ecx = LD32((uint32_t)(0x96e4c8u));
  /* 6f536b mov eax, esp */ eax = esp;
  /* 6f536d mov dword ptr [esp + 0x1c], esp */ ST32((uint32_t)(esp + 0x1cu), esp);
  /* 6f5371 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f5373 mov ecx, esi */ ecx = esi;
  /* 6f5375 mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 6f537d call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f5382u); fi_6bd4c0(c); RC_CHECKRET(0x6f5382u, 0x6bd4c0u, 0x6f5382u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6f5382 mov ecx, eax */ ecx = eax;
  /* 6f5384 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f5389u); f_6a3390(c); RC_CHECKRET(0x6f5389u, 0x6a3390u, 0x6f5389u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6f5389 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 6f538d mov dword ptr [eax + 0x1c], 1 */ ST32((uint32_t)(eax + 0x1cu), 0x1u);
  /* 6f5394 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f539b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f539c add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f539f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6f5340u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f53b0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20448);
  /* 6f53b0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6f53b2 push 0x841783 */ { uint32_t v = 0x841783u; esp -= 4; ST32(esp, v); }
  /* 6f53b7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6f53bd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f53be mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6f53c5 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f53c8 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6f53c9 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f53ca push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f53cb push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f53cd push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f53ce mov esi, ecx */ esi = ecx;
  /* 6f53d0 mov ecx, dword ptr [0x96e4f4] */ ecx = LD32((uint32_t)(0x96e4f4u));
  /* 6f53d6 mov eax, esp */ eax = esp;
  /* 6f53d8 mov dword ptr [esp + 0x1c], esp */ ST32((uint32_t)(esp + 0x1cu), esp);
  /* 6f53dc mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f53de or edi, 0xffffffff */ { uint32_t a = edi, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 6f53e1 mov ecx, esi */ ecx = esi;
  /* 6f53e3 mov dword ptr [esp + 0x28], edi */ ST32((uint32_t)(esp + 0x28u), edi);
  /* 6f53e7 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f53ecu); fi_6bd4c0(c); RC_CHECKRET(0x6f53ecu, 0x6bd4c0u, 0x6f53ecu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f53e7u); }
  /* 6f53ec mov ecx, eax */ ecx = eax;
  /* 6f53ee call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f53f3u); f_6a3390(c); RC_CHECKRET(0x6f53f3u, 0x6a3390u, 0x6f53f3u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f53eeu); }
  /* 6f53f3 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6f53f5 mov ecx, eax */ ecx = eax;
  /* 6f53f7 call dword ptr [edx + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f53fau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f53f7u); }
  /* 6f53fa test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f53fc je 0x6f5416 */ if (zf) { goto L_6f5416; }
  /* 6f53fe mov ecx, dword ptr [esp + 0x2c] */ ecx = LD32((uint32_t)(esp + 0x2cu));
  /* 6f5402 mov edi, dword ptr [esp + 0x28] */ edi = LD32((uint32_t)(esp + 0x28u));
  /* 6f5406 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6f5408 push 0x32 */ { uint32_t v = 0x32u; esp -= 4; ST32(esp, v); }
  /* 6f540a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f540b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f540c mov ecx, esi */ ecx = esi;
  /* 6f540e call dword ptr [eax + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f5411u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f540eu); }
  /* 6f5411 jmp 0x6f54c4 */ goto L_6f54c4;
L_6f5416:
  /* 6f5416 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6f5418 mov ecx, esi */ ecx = esi;
  /* 6f541a call dword ptr [edx + 0x40] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x40u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f541du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f541au); }
  /* 6f541d test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f541f je 0x6f54b3 */ if (zf) { goto L_6f54b3; }
  /* 6f5425 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f5427 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f5428 mov ecx, dword ptr [0x96e4c8] */ ecx = LD32((uint32_t)(0x96e4c8u));
  /* 6f542e mov eax, esp */ eax = esp;
  /* 6f5430 mov dword ptr [esp + 0x1c], esp */ ST32((uint32_t)(esp + 0x1cu), esp);
  /* 6f5434 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f5436 mov ecx, esi */ ecx = esi;
  /* 6f5438 mov dword ptr [esp + 0x28], edi */ ST32((uint32_t)(esp + 0x28u), edi);
  /* 6f543c call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f5441u); fi_6bd4c0(c); RC_CHECKRET(0x6f5441u, 0x6bd4c0u, 0x6f5441u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f543cu); }
  /* 6f5441 mov ecx, eax */ ecx = eax;
  /* 6f5443 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f5448u); f_6a3390(c); RC_CHECKRET(0x6f5448u, 0x6a3390u, 0x6f5448u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f5443u); }
  /* 6f5448 mov ebx, dword ptr [0x86f2e8] */ ebx = LD32((uint32_t)(0x86f2e8u));
  /* 6f544e mov edi, eax */ edi = eax;
  /* 6f5450 mov edx, dword ptr [edi + 0x2c] */ edx = LD32((uint32_t)(edi + 0x2cu));
  /* 6f5453 mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 6f5457 call ebx */ { unsigned fd0 = c->fdepth; { uint32_t t = ebx; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f5459u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f5457u); }
  /* 6f5459 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 6f545d fild dword ptr [esp + 0xc] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0xcu)));
  /* 6f5461 mov eax, dword ptr [edi + 0x30] */ eax = LD32((uint32_t)(edi + 0x30u));
  /* 6f5464 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 6f5468 fmul dword ptr [0x87e690] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e690u));
  /* 6f546e fmul dword ptr [esp + 0x10] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 6f5472 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 6f5476 call ebx */ { unsigned fd0 = c->fdepth; { uint32_t t = ebx; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f5478u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f5476u); }
  /* 6f5478 mov edi, dword ptr [esp + 0x28] */ edi = LD32((uint32_t)(esp + 0x28u));
  /* 6f547c mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6f547e mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 6f5482 fild dword ptr [esp + 0x10] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x10u)));
  /* 6f5486 mov ecx, esi */ ecx = esi;
  /* 6f5488 fmul dword ptr [0x87e690] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e690u));
  /* 6f548e fmul dword ptr [esp + 0xc] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 6f5492 fcomp dword ptr [esp + 0x14] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x14u))); ;
  /* 6f5496 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f5498 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f549b mov eax, dword ptr [esp + 0x2c] */ eax = LD32((uint32_t)(esp + 0x2cu));
  /* 6f549f jp 0x6f54aa */ if (pf) { goto L_6f54aa; }
  /* 6f54a1 push 0x1c */ { uint32_t v = 0x1cu; esp -= 4; ST32(esp, v); }
  /* 6f54a3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f54a4 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f54a5 call dword ptr [edx + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f54a8u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f54a5u); }
  /* 6f54a8 jmp 0x6f54c4 */ goto L_6f54c4;
L_6f54aa:
  /* 6f54aa push 0x1d */ { uint32_t v = 0x1du; esp -= 4; ST32(esp, v); }
  /* 6f54ac push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f54ad push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f54ae call dword ptr [edx + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f54b1u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f54aeu); }
  /* 6f54b1 jmp 0x6f54c4 */ goto L_6f54c4;
L_6f54b3:
  /* 6f54b3 mov ecx, dword ptr [esp + 0x2c] */ ecx = LD32((uint32_t)(esp + 0x2cu));
  /* 6f54b7 mov edi, dword ptr [esp + 0x28] */ edi = LD32((uint32_t)(esp + 0x28u));
  /* 6f54bb push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f54bc push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f54bd mov ecx, esi */ ecx = esi;
  /* 6f54bf call 0x6bd600 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18381)) { c->esp -= 4; ST32(c->esp, 0x6f54c4u); f_6bd600(c); RC_CHECKRET(0x6f54c4u, 0x6bd600u, 0x6f54c4u); } else rc_native(c, 0x6bd600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6f54bfu); }
L_6f54c4:
  /* 6f54c4 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 6f54c8 mov eax, edi */ eax = edi;
  /* 6f54ca pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f54cb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f54cc mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f54d3 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6f54d4 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f54d7 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6f53b0u); RC_RETCHK(esi, 0x6f53b0u); RC_RETCHK(edi, 0x6f53b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f54e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20449);
  /* 6f54e0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f54e1 mov ecx, dword ptr [0x96e74c] */ ecx = LD32((uint32_t)(0x96e74cu));
  /* 6f54e7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f54e8 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6f54ec sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f54ef mov eax, esp */ eax = esp;
  /* 6f54f1 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f54f3 mov ecx, esi */ ecx = esi;
  /* 6f54f5 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6f54f9 mov dword ptr [eax + 4], 0x15 */ ST32((uint32_t)(eax + 0x4u), 0x15u);
  /* 6f5500 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6f5505u); f_6d6e20(c); RC_CHECKRET(0x6f5505u, 0x6d6e20u, 0x6f5505u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f5505 mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6f550b sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f550e mov eax, esp */ eax = esp;
  /* 6f5510 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f5512 mov ecx, esi */ ecx = esi;
  /* 6f5514 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6f5518 mov dword ptr [eax + 4], 0x15f */ ST32((uint32_t)(eax + 0x4u), 0x15fu);
  /* 6f551f call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6f5524u); f_6d6e20(c); RC_CHECKRET(0x6f5524u, 0x6d6e20u, 0x6f5524u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f5524 mov ecx, dword ptr [0x96e4c8] */ ecx = LD32((uint32_t)(0x96e4c8u));
  /* 6f552a sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f552d mov eax, esp */ eax = esp;
  /* 6f552f mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f5531 mov ecx, esi */ ecx = esi;
  /* 6f5533 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6f5537 mov dword ptr [eax + 4], 0x14 */ ST32((uint32_t)(eax + 0x4u), 0x14u);
  /* 6f553e call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6f5543u); f_6d6e20(c); RC_CHECKRET(0x6f5543u, 0x6d6e20u, 0x6f5543u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f5543 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f5544 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6f5545 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6f54e0u); RC_RETCHK(ebp, 0x6f54e0u); RC_RETCHK(esi, 0x6f54e0u); RC_RETCHK(edi, 0x6f54e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f5550(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20450);
  /* 6f5550 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f5551 mov ecx, dword ptr [0x96e74c] */ ecx = LD32((uint32_t)(0x96e74cu));
  /* 6f5557 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f5558 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6f555c sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f555f mov eax, esp */ eax = esp;
  /* 6f5561 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f5563 mov ecx, esi */ ecx = esi;
  /* 6f5565 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6f5569 mov dword ptr [eax + 4], 0x15 */ ST32((uint32_t)(eax + 0x4u), 0x15u);
  /* 6f5570 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6f5575u); f_6d6e20(c); RC_CHECKRET(0x6f5575u, 0x6d6e20u, 0x6f5575u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f5575 mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6f557b sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f557e mov eax, esp */ eax = esp;
  /* 6f5580 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f5582 mov ecx, esi */ ecx = esi;
  /* 6f5584 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6f5588 mov dword ptr [eax + 4], 0x15f */ ST32((uint32_t)(eax + 0x4u), 0x15fu);
  /* 6f558f call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6f5594u); f_6d6e20(c); RC_CHECKRET(0x6f5594u, 0x6d6e20u, 0x6f5594u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f5594 mov ecx, dword ptr [0x96e4c8] */ ecx = LD32((uint32_t)(0x96e4c8u));
  /* 6f559a sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f559d mov eax, esp */ eax = esp;
  /* 6f559f mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f55a1 mov ecx, esi */ ecx = esi;
  /* 6f55a3 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6f55a7 mov dword ptr [eax + 4], 0x14 */ ST32((uint32_t)(eax + 0x4u), 0x14u);
  /* 6f55ae call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6f55b3u); f_6d6e20(c); RC_CHECKRET(0x6f55b3u, 0x6d6e20u, 0x6f55b3u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f55b3 mov ecx, dword ptr [0x96e6dc] */ ecx = LD32((uint32_t)(0x96e6dcu));
  /* 6f55b9 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f55bc mov eax, esp */ eax = esp;
  /* 6f55be mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f55c0 mov ecx, esi */ ecx = esi;
  /* 6f55c2 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6f55c6 mov dword ptr [eax + 4], 0x10 */ ST32((uint32_t)(eax + 0x4u), 0x10u);
  /* 6f55cd call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6f55d2u); f_6d6e20(c); RC_CHECKRET(0x6f55d2u, 0x6d6e20u, 0x6f55d2u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f55d2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f55d3 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6f55d4 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6f5550u); RC_RETCHK(ebp, 0x6f5550u); RC_RETCHK(esi, 0x6f5550u); RC_RETCHK(edi, 0x6f5550u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f55e0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20451);
  /* 6f55e0 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6f55e6 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6f55e8 push 0x841795 */ { uint32_t v = 0x841795u; esp -= 4; ST32(esp, v); }
  /* 6f55ed push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f55ee mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6f55f5 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f55f8 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6f55f9 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f55fa mov esi, ecx */ esi = ecx;
  /* 6f55fc mov eax, dword ptr [esi + 0x3c] */ eax = LD32((uint32_t)(esi + 0x3cu));
  /* 6f55ff inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6f5600 mov dword ptr [esi + 0x3c], eax */ ST32((uint32_t)(esi + 0x3cu), eax);
  /* 6f5603 mov ecx, eax */ ecx = eax;
  /* 6f5605 mov eax, dword ptr [esi + 0x34] */ eax = LD32((uint32_t)(esi + 0x34u));
  /* 6f5608 and eax, 0x80000001 */ { uint32_t a = eax, b = 0x80000001u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6f560d push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f560e jns 0x6f5615 */ if (!sf) { goto L_6f5615; }
  /* 6f5610 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6f5611 or eax, 0xfffffffe */ { uint32_t a = eax, b = 0xfffffffeu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6f5614 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_6f5615:
  /* 6f5615 jne 0x6f56e8 */ if (!zf) { goto L_6f56e8; }
  /* 6f561b cmp ecx, dword ptr [0x9389b8] */ { uint32_t a = ecx, b = LD32((uint32_t)(0x9389b8u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f5621 jle 0x6f56e8 */ if ((zf|(sf!=of))) { goto L_6f56e8; }
  /* 6f5627 cmp ecx, dword ptr [0x9389b4] */ { uint32_t a = ecx, b = LD32((uint32_t)(0x9389b4u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f562d jg 0x6f56cf */ if (!(zf|(sf!=of))) { goto L_6f56cf; }
  /* 6f5633 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f5635 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f5636 mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6f563c mov eax, esp */ eax = esp;
  /* 6f563e mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6f5642 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f5644 mov ecx, esi */ ecx = esi;
  /* 6f5646 mov dword ptr [esp + 0x2c], 0xffffffff */ ST32((uint32_t)(esp + 0x2cu), 0xffffffffu);
  /* 6f564e call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f5653u); fi_6bd4c0(c); RC_CHECKRET(0x6f5653u, 0x6bd4c0u, 0x6f5653u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f564eu); }
  /* 6f5653 mov ecx, eax */ ecx = eax;
  /* 6f5655 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f565au); f_6a3390(c); RC_CHECKRET(0x6f565au, 0x6a3390u, 0x6f565au); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f5655u); }
  /* 6f565a mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6f565c lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 6f5660 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f5661 mov ecx, eax */ ecx = eax;
  /* 6f5663 call dword ptr [edx + 0x38] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f5666u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f5663u); }
  /* 6f5666 mov ecx, eax */ ecx = eax;
  /* 6f5668 call 0x6016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x6f566du); f_6016c0(c); RC_CHECKRET(0x6f566du, 0x6016c0u, 0x6f566du); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6f5668u); }
  /* 6f566d test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f566f je 0x6f56e8 */ if (zf) { goto L_6f56e8; }
  /* 6f5671 mov ecx, eax */ ecx = eax;
  /* 6f5673 call 0x48ac00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(3732)) { c->esp -= 4; ST32(c->esp, 0x6f5678u); f_48ac00(c); RC_CHECKRET(0x6f5678u, 0x48ac00u, 0x6f5678u); } else rc_native(c, 0x48ac00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f5673u); }
  /* 6f5678 mov ebx, eax */ ebx = eax;
  /* 6f567a push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6f567b call 0x6f4bd0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(20425)) { c->esp -= 4; ST32(c->esp, 0x6f5680u); f_6f4bd0(c); RC_CHECKRET(0x6f5680u, 0x6f4bd0u, 0x6f5680u); } else rc_native(c, 0x6f4bd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f567bu); }
  /* 6f5680 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f5683 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f5685 je 0x6f56cf */ if (zf) { goto L_6f56cf; }
  /* 6f5687 mov ecx, esi */ ecx = esi;
  /* 6f5689 call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6f568eu); fi_6bd4b0(c); RC_CHECKRET(0x6f568eu, 0x6bd4b0u, 0x6f568eu); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f5689u); }
  /* 6f568e mov ecx, eax */ ecx = eax;
  /* 6f5690 call 0x48ac20 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(3733)) { c->esp -= 4; ST32(c->esp, 0x6f5695u); f_48ac20(c); RC_CHECKRET(0x6f5695u, 0x48ac20u, 0x6f5695u); } else rc_native(c, 0x48ac20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f5690u); }
  /* 6f5695 mov edi, eax */ edi = eax;
  /* 6f5697 lea edx, [edi + 0x30] */ edx = (uint32_t)(edi + 0x30u);
  /* 6f569a push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6f569b lea eax, [esp + 0x14] */ eax = (uint32_t)(esp + 0x14u);
  /* 6f569f push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6f56a0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f56a1 call 0x4017c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(41)) { c->esp -= 4; ST32(c->esp, 0x6f56a6u); f_4017c0(c); RC_CHECKRET(0x6f56a6u, 0x4017c0u, 0x6f56a6u); } else rc_native(c, 0x4017c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x6f56a1u); }
  /* 6f56a6 fld dword ptr [esp + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 6f56aa fmul dword ptr [edi + 0x24] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(edi + 0x24u));
  /* 6f56ad add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f56b0 fld dword ptr [esp + 0x18] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 6f56b4 fmul dword ptr [edi + 0x28] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(edi + 0x28u));
  /* 6f56b7 faddp st(1) */ s0 = s0 + s1; ;
  /* 6f56b9 fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6f56bd fmul dword ptr [edi + 0x20] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(edi + 0x20u));
  /* 6f56c0 faddp st(1) */ s0 = s0 + s1; ;
  /* 6f56c2 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 6f56c8 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6f56ca test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f56cd jp 0x6f56e8 */ if (pf) { goto L_6f56e8; }
L_6f56cf:
  /* 6f56cf mov dword ptr [esi + 0x34], 0xffffffff */ ST32((uint32_t)(esi + 0x34u), 0xffffffffu);
  /* 6f56d6 mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 6f56da mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f56e1 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f56e2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f56e3 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6f56e4 add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f56e7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6f55e0u); RC_RETCHK(esi, 0x6f55e0u); RC_RETCHK(edi, 0x6f55e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6f56e8:
  /* 6f56e8 mov eax, dword ptr [esi + 0x34] */ eax = LD32((uint32_t)(esi + 0x34u));
  /* 6f56eb mov ecx, dword ptr [esi + 0x38] */ ecx = LD32((uint32_t)(esi + 0x38u));
  /* 6f56ee add eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6f56f0 mov dword ptr [esi + 0x34], eax */ ST32((uint32_t)(esi + 0x34u), eax);
  /* 6f56f3 jns 0x6f570e */ if (!sf) { goto L_6f570e; }
  /* 6f56f5 mov dword ptr [esi + 0x34], 7 */ ST32((uint32_t)(esi + 0x34u), 0x7u);
  /* 6f56fc mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 6f5700 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f5707 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f5708 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f5709 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6f570a add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f570d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6f55e0u); RC_RETCHK(esi, 0x6f55e0u); RC_RETCHK(edi, 0x6f55e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6f570e:
  /* 6f570e cmp eax, 8 */ { uint32_t a = eax, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f5711 jl 0x6f571a */ if ((sf!=of)) { goto L_6f571a; }
  /* 6f5713 mov dword ptr [esi + 0x34], 0 */ ST32((uint32_t)(esi + 0x34u), 0x0u);
L_6f571a:
  /* 6f571a mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 6f571e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f571f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f5720 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f5727 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6f5728 add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f572b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6f55e0u); RC_RETCHK(esi, 0x6f55e0u); RC_RETCHK(edi, 0x6f55e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f5730(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20452);
  /* 6f5730 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6f5736 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 6f573a push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6f573c push 0x8417a7 */ { uint32_t v = 0x8417a7u; esp -= 4; ST32(esp, v); }
  /* 6f5741 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f5742 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6f5749 sub esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f574c test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f574e push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f574f jl 0x6f575d */ if ((sf!=of)) { goto L_6f575d; }
  /* 6f5751 lea eax, [edx + edx*2] */ eax = (uint32_t)(edx + edx*2);
  /* 6f5754 lea eax, [eax*4 + 0x96e5e0] */ eax = (uint32_t)(eax*4 + 0x96e5e0u);
  /* 6f575b jmp 0x6f5762 */ goto L_6f5762;
L_6f575d:
  /* 6f575d mov eax, 0x9387d8 */ eax = 0x9387d8u;
L_6f5762:
  /* 6f5762 mov esi, dword ptr [eax] */ esi = LD32((uint32_t)(eax));
  /* 6f5764 mov dword ptr [esp + 0x10], esi */ ST32((uint32_t)(esp + 0x10u), esi);
  /* 6f5768 mov esi, dword ptr [eax + 4] */ esi = LD32((uint32_t)(eax + 0x4u));
  /* 6f576b mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 6f576e mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 6f5772 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6f5774 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f5776 mov edx, dword ptr [0x96db30] */ edx = LD32((uint32_t)(0x96db30u));
  /* 6f577c setge al */ eax = (eax & 0xffffff00u) | (((uint32_t)((sf==of)) & 0xffu) << 0);
  /* 6f577f mov dword ptr [esp + 4], edx */ ST32((uint32_t)(esp + 0x4u), edx);
  /* 6f5783 mov edx, dword ptr [0x96db38] */ edx = LD32((uint32_t)(0x96db38u));
  /* 6f5789 mov dword ptr [esp + 0x14], esi */ ST32((uint32_t)(esp + 0x14u), esi);
  /* 6f578d mov dword ptr [esp + 0xc], edx */ ST32((uint32_t)(esp + 0xcu), edx);
  /* 6f5791 fld dword ptr [eax*4 + 0x9389bc] */ s0 = ((rc_ff)LDF32((uint32_t)(eax*4 + 0x9389bcu)));
  /* 6f5798 mov eax, dword ptr [0x96db34] */ eax = LD32((uint32_t)(0x96db34u));
  /* 6f579d mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 6f57a1 fstp dword ptr [esp + 0x48] */ STF32((uint32_t)(esp + 0x48u), s0); ;
  /* 6f57a5 mov al, byte ptr [esp + 0x4c] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x4cu))) & 0xffu) << 0);
  /* 6f57a9 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f57ab je 0x6f58bc */ if (zf) { goto L_6f58bc; }
  /* 6f57b1 mov edx, dword ptr [0x96c1b4] */ edx = LD32((uint32_t)(0x96c1b4u));
  /* 6f57b7 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f57b9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f57ba mov eax, esp */ eax = esp;
  /* 6f57bc mov dword ptr [esp + 0x54], esp */ ST32((uint32_t)(esp + 0x54u), esp);
  /* 6f57c0 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6f57c2 mov dword ptr [esp + 0x44], 0xffffffff */ ST32((uint32_t)(esp + 0x44u), 0xffffffffu);
  /* 6f57ca call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f57cfu); fi_6bd4c0(c); RC_CHECKRET(0x6f57cfu, 0x6bd4c0u, 0x6f57cfu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f57cau); }
  /* 6f57cf mov ecx, eax */ ecx = eax;
  /* 6f57d1 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f57d6u); f_6a3390(c); RC_CHECKRET(0x6f57d6u, 0x6a3390u, 0x6f57d6u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f57d1u); }
  /* 6f57d6 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6f57d8 lea ecx, [esp + 0x4c] */ ecx = (uint32_t)(esp + 0x4cu);
  /* 6f57dc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f57dd mov ecx, eax */ ecx = eax;
  /* 6f57df call dword ptr [edx + 0x38] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f57e2u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f57dfu); }
  /* 6f57e2 mov ecx, eax */ ecx = eax;
  /* 6f57e4 call 0x6016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x6f57e9u); f_6016c0(c); RC_CHECKRET(0x6f57e9u, 0x6016c0u, 0x6f57e9u); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6f57e4u); }
  /* 6f57e9 mov esi, eax */ esi = eax;
  /* 6f57eb test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f57ed je 0x6f58bc */ if (zf) { goto L_6f58bc; }
  /* 6f57f3 mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 6f57f6 shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 6f57f9 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f57fc je 0x6f5807 */ if (zf) { goto L_6f5807; }
  /* 6f57fe push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f5800 mov ecx, esi */ ecx = esi;
  /* 6f5802 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6f5807u); f_4db590(c); RC_CHECKRET(0x6f5807u, 0x4db590u, 0x6f5807u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f5802u); }
L_6f5807:
  /* 6f5807 mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 6f580a add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6f580d mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6f580f mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6f5812 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 6f5815 mov dword ptr [esp + 0x1c], ecx */ ST32((uint32_t)(esp + 0x1cu), ecx);
  /* 6f5819 fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 6f581d fsub dword ptr [esp + 0x10] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 6f5821 mov dword ptr [esp + 0x20], edx */ ST32((uint32_t)(esp + 0x20u), edx);
  /* 6f5825 mov dword ptr [esp + 0x24], eax */ ST32((uint32_t)(esp + 0x24u), eax);
  /* 6f5829 fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s0); ;
  /* 6f582d mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 6f5831 fld dword ptr [esp + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 6f5835 mov dword ptr [esp + 4], ecx */ ST32((uint32_t)(esp + 0x4u), ecx);
  /* 6f5839 fsub dword ptr [esp + 0x14] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 6f583d fstp dword ptr [esp + 0x2c] */ STF32((uint32_t)(esp + 0x2cu), s0); ;
  /* 6f5841 mov edx, dword ptr [esp + 0x2c] */ edx = LD32((uint32_t)(esp + 0x2cu));
  /* 6f5845 fld dword ptr [esp + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 6f5849 mov dword ptr [esp + 8], edx */ ST32((uint32_t)(esp + 0x8u), edx);
  /* 6f584d fsub dword ptr [esp + 0x18] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 6f5851 fstp dword ptr [esp + 0x30] */ STF32((uint32_t)(esp + 0x30u), s0); ;
  /* 6f5855 mov eax, dword ptr [esp + 0x30] */ eax = LD32((uint32_t)(esp + 0x30u));
  /* 6f5859 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 6f585f mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 6f5863 fld dword ptr [esp + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 6f5867 fmul dword ptr [esp + 0xc] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 6f586b fld dword ptr [esp + 4] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 6f586f fmul dword ptr [esp + 4] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp + 0x4u));
  /* 6f5873 faddp st(1) */ s1 = s1 + s2; ;
  /* 6f5875 fst dword ptr [esp + 0x4c] */ STF32((uint32_t)(esp + 0x4cu), s1);
  /* 6f5879 fld dword ptr [esp + 0x48] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x48u)));
  /* 6f587d fmul dword ptr [esp + 0x48] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp + 0x48u));
  /* 6f5881 fxch st(1) */ { f80 t = s2; s2 = s1; s1 = t; }
  /* 6f5883 fcompp  */ FCMP(s2, s1); ; ;
  /* 6f5885 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6f5887 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f588a jne 0x6f58c0 */ if (!zf) { goto L_6f58c0; }
  /* 6f588c fstp st(0) */ s0 = s0; ;
  /* 6f588e fld dword ptr [esp + 0x4c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4cu)));
  /* 6f5892 fsqrt  */ s0 = rc_fsqrt(s0);
  /* 6f5894 fdivr dword ptr [esp + 0x48] */ s0 = (rc_ff)LDF32((uint32_t)(esp + 0x48u)) / s0;
  /* 6f5898 fst dword ptr [esp + 0x4c] */ STF32((uint32_t)(esp + 0x4cu), s0);
  /* 6f589c fmul dword ptr [esp + 4] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x4u));
  /* 6f58a0 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s0); ;
  /* 6f58a4 fld dword ptr [esp + 0x4c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4cu)));
  /* 6f58a8 fmul dword ptr [0x871780] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871780u));
  /* 6f58ae fld dword ptr [esp + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 6f58b2 fmul dword ptr [esp + 0x4c] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x4cu));
  /* 6f58b6 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s1); ;
  /* 6f58ba jmp 0x6f58c0 */ goto L_6f58c0;
L_6f58bc:
  /* 6f58bc fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
L_6f58c0:
  /* 6f58c0 fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6f58c4 mov eax, dword ptr [esp + 0x44] */ eax = LD32((uint32_t)(esp + 0x44u));
  /* 6f58c8 fadd dword ptr [esp + 4] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esp + 0x4u));
  /* 6f58cc mov ecx, dword ptr [esp + 0x34] */ ecx = LD32((uint32_t)(esp + 0x34u));
  /* 6f58d0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f58d1 fstp dword ptr [eax] */ STF32((uint32_t)(eax), s1); ;
  /* 6f58d3 fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6f58d7 fadd st(1) */ s1 = s1 + s0;
  /* 6f58d9 fstp dword ptr [eax + 4] */ STF32((uint32_t)(eax + 0x4u), s1); ;
  /* 6f58dc fstp st(0) */ s0 = s0; ;
  /* 6f58de fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 6f58e2 fadd dword ptr [esp + 0x14] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 6f58e6 fstp dword ptr [eax + 8] */ STF32((uint32_t)(eax + 0x8u), s0); ;
  /* 6f58e9 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f58f0 add esp, 0x3c */ { uint32_t a = esp, b = 0x3cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f58f3 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(esi, 0x6f5730u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f5900(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20453);
  /* 6f5900 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6f5904 mov edx, dword ptr [ecx + 0x34] */ edx = LD32((uint32_t)(ecx + 0x34u));
  /* 6f5907 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f5908 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 6f590c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f590d push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6f590e push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f590f call 0x6f5730 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi)); if (RC_ON(20452)) { c->esp -= 4; ST32(c->esp, 0x6f5914u); f_6f5730(c); RC_CHECKRET(0x6f5914u, 0x6f5730u, 0x6f5914u); } else rc_native(c, 0x6f5730u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6f5914 mov eax, esi */ eax = esi;
  /* 6f5916 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f5917 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6f5900u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f5920(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20454);
  /* 6f5920 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6f5922 push 0x8417b9 */ { uint32_t v = 0x8417b9u; esp -= 4; ST32(esp, v); }
  /* 6f5927 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6f592d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f592e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6f5935 sub esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f5938 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f5939 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f593b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f593c mov esi, ecx */ esi = ecx;
  /* 6f593e mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6f5944 mov eax, esp */ eax = esp;
  /* 6f5946 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6f594a mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f594c mov ecx, esi */ ecx = esi;
  /* 6f594e mov dword ptr [esp + 0x30], 0xffffffff */ ST32((uint32_t)(esp + 0x30u), 0xffffffffu);
  /* 6f5956 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f595bu); fi_6bd4c0(c); RC_CHECKRET(0x6f595bu, 0x6bd4c0u, 0x6f595bu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6f5956u); }
  /* 6f595b mov ecx, eax */ ecx = eax;
  /* 6f595d call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f5962u); f_6a3390(c); RC_CHECKRET(0x6f5962u, 0x6a3390u, 0x6f5962u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f595du); }
  /* 6f5962 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6f5964 lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 6f5968 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f5969 mov ecx, eax */ ecx = eax;
  /* 6f596b call dword ptr [edx + 0x38] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f596eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6f596bu); }
  /* 6f596e mov ecx, eax */ ecx = eax;
  /* 6f5970 call 0x6016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x6f5975u); f_6016c0(c); RC_CHECKRET(0x6f5975u, 0x6016c0u, 0x6f5975u); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6f5970u); }
  /* 6f5975 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f5977 je 0x6f59ff */ if (zf) { goto L_6f59ff; }
  /* 6f597d mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 6f5980 shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 6f5983 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f5986 je 0x6f5991 */ if (zf) { goto L_6f5991; }
  /* 6f5988 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f598a mov ecx, eax */ ecx = eax;
  /* 6f598c call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6f5991u); f_4db590(c); RC_CHECKRET(0x6f5991u, 0x4db590u, 0x6f5991u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f598cu); }
L_6f5991:
  /* 6f5991 mov eax, dword ptr [esi + 0x34] */ eax = LD32((uint32_t)(esi + 0x34u));
  /* 6f5994 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f5996 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f5997 lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 6f599b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f599c mov ecx, esi */ ecx = esi;
  /* 6f599e call 0x6f5730 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi)); if (RC_ON(20452)) { c->esp -= 4; ST32(c->esp, 0x6f59a3u); f_6f5730(c); RC_CHECKRET(0x6f59a3u, 0x6f5730u, 0x6f59a3u); } else rc_native(c, 0x6f5730u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f599eu); }
  /* 6f59a3 mov ecx, esi */ ecx = esi;
  /* 6f59a5 call 0x6bd4f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18373)) { c->esp -= 4; ST32(c->esp, 0x6f59aau); f_6bd4f0(c); RC_CHECKRET(0x6f59aau, 0x6bd4f0u, 0x6f59aau); } else rc_native(c, 0x6bd4f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6f59a5u); }
  /* 6f59aa mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6f59ac mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 6f59af mov dword ptr [esp + 8], edx */ ST32((uint32_t)(esp + 0x8u), edx);
  /* 6f59b3 fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 6f59b7 fsub dword ptr [esp + 0x14] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 6f59bb mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 6f59be mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 6f59c2 fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6f59c6 fsub dword ptr [esp + 0x1c] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 6f59ca mov dword ptr [esp + 0xc], ecx */ ST32((uint32_t)(esp + 0xcu), ecx);
  /* 6f59ce fld st(0) */ s2 = (s1);
  /* 6f59d0 fmul st(1) */ s2 = s2 * s1;
  /* 6f59d2 fld st(2) */ s3 = (s0);
  /* 6f59d4 fmul st(3) */ s3 = s3 * s0;
  /* 6f59d6 faddp st(1) */ s2 = s2 + s3; ;
  /* 6f59d8 fld dword ptr [0x9389c4] */ s3 = ((rc_ff)LDF32((uint32_t)(0x9389c4u)));
  /* 6f59de fmul dword ptr [0x9389c4] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(0x9389c4u));
  /* 6f59e4 fcompp  */ FCMP(s3, s2); ; ;
  /* 6f59e6 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 6f59e8 fstp st(0) */ s1 = s1; ;
  /* 6f59ea test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f59ed fstp st(0) */ s0 = s0; ;
  /* 6f59ef jne 0x6f59ff */ if (!zf) { goto L_6f59ff; }
  /* 6f59f1 mov eax, dword ptr [esi + 0x34] */ eax = LD32((uint32_t)(esi + 0x34u));
  /* 6f59f4 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f59f6 jl 0x6f5a11 */ if ((sf!=of)) { goto L_6f5a11; }
  /* 6f59f8 mov ecx, esi */ ecx = esi;
  /* 6f59fa call 0x6f55e0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(20451)) { c->esp -= 4; ST32(c->esp, 0x6f59ffu); f_6f55e0(c); RC_CHECKRET(0x6f59ffu, 0x6f55e0u, 0x6f59ffu); } else rc_native(c, 0x6f55e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x6f59fau); }
L_6f59ff:
  /* 6f59ff mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6f5a01 mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 6f5a05 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f5a0c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f5a0d add esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f5a10 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6f5920u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6f5a11:
  /* 6f5a11 mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 6f5a15 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6f5a17 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f5a1e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f5a1f add esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f5a22 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6f5920u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f5a30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20455);
  /* 6f5a30 jmp 0x6f4dd0 */ SYNC_OUT; rc_tail(c, 0x6f4dd0u); return;
}

void f_6f5a40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20456);
  /* 6f5a40 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f5a41 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 6f5a45 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f5a46 call 0x6f4e90 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(20433)) { c->esp -= 4; ST32(c->esp, 0x6f5a4bu); f_6f4e90(c); RC_CHECKRET(0x6f5a4bu, 0x6f4e90u, 0x6f5a4bu); } else rc_native(c, 0x6f4e90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f5a4b mov ecx, dword ptr [0x96e4f4] */ ecx = LD32((uint32_t)(0x96e4f4u));
  /* 6f5a51 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f5a54 mov eax, esp */ eax = esp;
  /* 6f5a56 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f5a58 mov ecx, esi */ ecx = esi;
  /* 6f5a5a mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6f5a5e mov dword ptr [eax + 4], 0x31 */ ST32((uint32_t)(eax + 0x4u), 0x31u);
  /* 6f5a65 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6f5a6au); f_6d6e20(c); RC_CHECKRET(0x6f5a6au, 0x6d6e20u, 0x6f5a6au); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f5a6a mov ecx, dword ptr [0x96e74c] */ ecx = LD32((uint32_t)(0x96e74cu));
  /* 6f5a70 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f5a73 mov eax, esp */ eax = esp;
  /* 6f5a75 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f5a77 mov ecx, esi */ ecx = esi;
  /* 6f5a79 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6f5a7d mov dword ptr [eax + 4], 0x15 */ ST32((uint32_t)(eax + 0x4u), 0x15u);
  /* 6f5a84 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6f5a89u); f_6d6e20(c); RC_CHECKRET(0x6f5a89u, 0x6d6e20u, 0x6f5a89u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f5a89 mov ecx, dword ptr [0x96e6dc] */ ecx = LD32((uint32_t)(0x96e6dcu));
  /* 6f5a8f sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f5a92 mov eax, esp */ eax = esp;
  /* 6f5a94 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f5a96 mov ecx, esi */ ecx = esi;
  /* 6f5a98 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6f5a9c mov dword ptr [eax + 4], 0x10 */ ST32((uint32_t)(eax + 0x4u), 0x10u);
  /* 6f5aa3 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6f5aa8u); f_6d6e20(c); RC_CHECKRET(0x6f5aa8u, 0x6d6e20u, 0x6f5aa8u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f5aa8 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f5aa9 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6f5a40u); RC_RETCHK(ebp, 0x6f5a40u); RC_RETCHK(esi, 0x6f5a40u); RC_RETCHK(edi, 0x6f5a40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6f5ab0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20457);
  /* 6f5ab0 jmp 0x6f4e90 */ SYNC_OUT; rc_tail(c, 0x6f4e90u); return;
}

void f_6f5ac0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20458);
  /* 6f5ac0 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f5ac3 fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 6f5ac7 fmul dword ptr [ecx] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(ecx));
  /* 6f5ac9 fld dword ptr [esp + 0x1c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 6f5acd fmul dword ptr [ecx + 8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(ecx + 0x8u));
  /* 6f5ad0 mov ecx, eax */ ecx = eax;
  /* 6f5ad2 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 6f5ad4 fadd dword ptr [esp + 0x10] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 6f5ad8 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s1); ;
  /* 6f5adb mov edx, dword ptr [esp] */ edx = LD32((uint32_t)(esp));
  /* 6f5ade fld dword ptr [esp + 0x18] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 6f5ae2 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6f5ae4 fadd st(1) */ s1 = s1 + s0;
  /* 6f5ae6 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s1); ;
  /* 6f5aea fstp st(0) */ s0 = s0; ;
  /* 6f5aec fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 6f5af0 fadd dword ptr [esp + 0x20] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 6f5af4 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s0); ;
  /* 6f5af8 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 6f5afc mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 6f5aff mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 6f5b03 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 6f5b06 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f5b09 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x6f5ac0u); RC_RETCHK(ebx, 0x6f5ac0u); RC_RETCHK(ebp, 0x6f5ac0u); RC_RETCHK(esi, 0x6f5ac0u); RC_RETCHK(edi, 0x6f5ac0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_6f5b10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20459);
  /* 6f5b10 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6f5b16 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 6f5b1a push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6f5b1c push 0x8417cb */ { uint32_t v = 0x8417cbu; esp -= 4; ST32(esp, v); }
  /* 6f5b21 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f5b22 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 6f5b26 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6f5b2d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6f5b2e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6f5b2f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f5b30 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 6f5b34 mov esi, ecx */ esi = ecx;
  /* 6f5b36 mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 6f5b3a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f5b3b mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 6f5b3f push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6f5b40 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6f5b41 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f5b42 mov ecx, esi */ ecx = esi;
  /* 6f5b44 call 0x6ce1d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18783)) { c->esp -= 4; ST32(c->esp, 0x6f5b49u); f_6ce1d0(c); RC_CHECKRET(0x6f5b49u, 0x6ce1d0u, 0x6f5b49u); } else rc_native(c, 0x6ce1d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f5b49 mov edx, dword ptr [0x96c1b4] */ edx = LD32((uint32_t)(0x96c1b4u));
  /* 6f5b4f push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f5b51 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f5b52 mov eax, esp */ eax = esp;
  /* 6f5b54 mov dword ptr [esp + 0x30], esp */ ST32((uint32_t)(esp + 0x30u), esp);
  /* 6f5b58 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6f5b5a mov ecx, esi */ ecx = esi;
  /* 6f5b5c mov dword ptr [esp + 0x18], 0xffffffff */ ST32((uint32_t)(esp + 0x18u), 0xffffffffu);
  /* 6f5b64 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6f5b69u); fi_6bd4c0(c); RC_CHECKRET(0x6f5b69u, 0x6bd4c0u, 0x6f5b69u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6f5b69 mov ecx, eax */ ecx = eax;
  /* 6f5b6b call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6f5b70u); f_6a3390(c); RC_CHECKRET(0x6f5b70u, 0x6a3390u, 0x6f5b70u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6f5b70 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6f5b72 lea ecx, [esp + 0x24] */ ecx = (uint32_t)(esp + 0x24u);
  /* 6f5b76 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6f5b77 mov ecx, eax */ ecx = eax;
  /* 6f5b79 call dword ptr [edx + 0x38] */ { uint32_t t = LD32((uint32_t)(edx + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6f5b7cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6f5b7c mov ecx, eax */ ecx = eax;
  /* 6f5b7e call 0x6016c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x6f5b83u); f_6016c0(c); RC_CHECKRET(0x6f5b83u, 0x6016c0u, 0x6f5b83u); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6f5b83 mov edi, eax */ edi = eax;
  /* 6f5b85 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6f5b87 je 0x6f5bf1 */ if (zf) { goto L_6f5bf1; }
  /* 6f5b89 mov edx, dword ptr [edi + 8] */ edx = LD32((uint32_t)(edi + 0x8u));
  /* 6f5b8c shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 6f5b8f test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f5b92 je 0x6f5b9d */ if (zf) { goto L_6f5b9d; }
  /* 6f5b94 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f5b96 mov ecx, edi */ ecx = edi;
  /* 6f5b98 call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6f5b9du); f_4db590(c); RC_CHECKRET(0x6f5b9du, 0x4db590u, 0x6f5b9du); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_6f5b9d:
  /* 6f5b9d mov eax, dword ptr [edi + 0x14] */ eax = LD32((uint32_t)(edi + 0x14u));
  /* 6f5ba0 add eax, 0x20 */ { uint32_t a = eax, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6f5ba3 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6f5ba5 lea ecx, [esi + 0x30] */ ecx = (uint32_t)(esi + 0x30u);
  /* 6f5ba8 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6f5baa mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6f5bad mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 6f5bb0 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 6f5bb3 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 6f5bb6 mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 6f5bb9 shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 6f5bbc test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6f5bbf je 0x6f5bca */ if (zf) { goto L_6f5bca; }
  /* 6f5bc1 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6f5bc3 mov ecx, edi */ ecx = edi;
  /* 6f5bc5 call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6f5bcau); f_4db590(c); RC_CHECKRET(0x6f5bcau, 0x4db590u, 0x6f5bcau); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_6f5bca:
  /* 6f5bca mov edx, dword ptr [edi + 0x14] */ edx = LD32((uint32_t)(edi + 0x14u));
  /* 6f5bcd add edx, 0x30 */ { uint32_t a = edx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6f5bd0 mov ecx, dword ptr [edx] */ ecx = LD32((uint32_t)(edx));
  /* 6f5bd2 lea eax, [esi + 0x3c] */ eax = (uint32_t)(esi + 0x3cu);
  /* 6f5bd5 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6f5bd7 mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 6f5bda mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 6f5bdd mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 6f5be0 mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 6f5be3 mov dword ptr [esi + 0x48], 0 */ ST32((uint32_t)(esi + 0x48u), 0x0u);
  /* 6f5bea mov dword ptr [esi + 0x4c], 0x3f800000 */ ST32((uint32_t)(esi + 0x4cu), 0x3f800000u);
L_6f5bf1:
  /* 6f5bf1 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6f5bf5 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6f5bf6 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6f5bfd pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6f5bfe add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6f5c01 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(esi, 0x6f5b10u); RC_RETCHK(edi, 0x6f5b10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

