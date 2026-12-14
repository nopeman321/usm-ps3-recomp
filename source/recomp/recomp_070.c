#include "recomp.h"
#include "leaves.h"

void f_669010(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15400);
  /* 669010 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 669014 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 669015 mov esi, ecx */ esi = ecx;
  /* 669017 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66901b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66901c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66901d mov ecx, esi */ ecx = esi;
  /* 66901f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x669024u); f_58ede0(c); RC_CHECKRET(0x669024u, 0x58ede0u, 0x669024u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 669024 mov dword ptr [esi], 0x89afac */ ST32((uint32_t)(esi), 0x89afacu);
  /* 66902a mov eax, esi */ eax = esi;
  /* 66902c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66902d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x669010u); RC_RETCHK(ebp, 0x669010u); RC_RETCHK(esi, 0x669010u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_669030(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15401);
  /* 669030 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 669034 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 66903a add ecx, -4 */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66903d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66903e mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 669044 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x669049u); f_601580(c); RC_CHECKRET(0x669049u, 0x601580u, 0x669049u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 669049 mov esi, eax */ esi = eax;
  /* 66904b test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66904d je 0x669066 */ if (zf) { goto L_669066; }
  /* 66904f mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 669051 mov ecx, esi */ ecx = esi;
  /* 669053 call dword ptr [eax + 0x60] */ { uint32_t t = LD32((uint32_t)(eax + 0x60u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x669056u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 669056 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 669058 je 0x669066 */ if (zf) { goto L_669066; }
  /* 66905a mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 66905c push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 66905e mov ecx, esi */ ecx = esi;
  /* 669060 call dword ptr [edx + 0x1bc] */ { uint32_t t = LD32((uint32_t)(edx + 0x1bcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x669066u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_669066:
  /* 669066 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 669068 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 669069 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x669030u); RC_RETCHK(ebp, 0x669030u); RC_RETCHK(esi, 0x669030u); RC_RETCHK(edi, 0x669030u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_669070(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15402);
  /* 669070 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 669074 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 669075 mov esi, ecx */ esi = ecx;
  /* 669077 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66907b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66907c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66907d mov ecx, esi */ ecx = esi;
  /* 66907f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x669084u); f_58ede0(c); RC_CHECKRET(0x669084u, 0x58ede0u, 0x669084u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 669084 mov dword ptr [esi], 0x89afb4 */ ST32((uint32_t)(esi), 0x89afb4u);
  /* 66908a mov eax, esi */ eax = esi;
  /* 66908c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66908d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x669070u); RC_RETCHK(ebp, 0x669070u); RC_RETCHK(esi, 0x669070u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_669090(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15403);
  /* 669090 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 669094 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 66909a add ecx, -4 */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66909d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66909e mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 6690a4 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x6690a9u); f_601580(c); RC_CHECKRET(0x6690a9u, 0x601580u, 0x6690a9u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6690a9 mov esi, eax */ esi = eax;
  /* 6690ab test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6690ad jne 0x6690b5 */ if (!zf) { goto L_6690b5; }
L_6690af:
  /* 6690af mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6690b1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6690b2 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x669090u); RC_RETCHK(ebp, 0x669090u); RC_RETCHK(esi, 0x669090u); RC_RETCHK(edi, 0x669090u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_6690b5:
  /* 6690b5 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6690b7 mov ecx, esi */ ecx = esi;
  /* 6690b9 call dword ptr [eax + 0xd8] */ { uint32_t t = LD32((uint32_t)(eax + 0xd8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6690bfu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6690bf test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6690c1 je 0x6690ce */ if (zf) { goto L_6690ce; }
  /* 6690c3 mov ecx, esi */ ecx = esi;
  /* 6690c5 call 0x4c3e00 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5794)) { c->esp -= 4; ST32(c->esp, 0x6690cau); fi_4c3e00(c); RC_CHECKRET(0x6690cau, 0x4c3e00u, 0x6690cau); } else rc_native(c, 0x4c3e00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6690ca test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6690cc jne 0x6690af */ if (!zf) { BARRIER; goto L_6690af; }
L_6690ce:
  /* 6690ce xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6690d0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6690d1 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x669090u); RC_RETCHK(ebp, 0x669090u); RC_RETCHK(esi, 0x669090u); RC_RETCHK(edi, 0x669090u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_6690e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15404);
  /* 6690e0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6690e4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6690e5 mov esi, ecx */ esi = ecx;
  /* 6690e7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6690eb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6690ec push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6690ed mov ecx, esi */ ecx = esi;
  /* 6690ef call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x6690f4u); f_58ede0(c); RC_CHECKRET(0x6690f4u, 0x58ede0u, 0x6690f4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6690f4 mov dword ptr [esi], 0x89afbc */ ST32((uint32_t)(esi), 0x89afbcu);
  /* 6690fa mov eax, esi */ eax = esi;
  /* 6690fc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6690fd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6690e0u); RC_RETCHK(ebp, 0x6690e0u); RC_RETCHK(esi, 0x6690e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_669100(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15405);
  /* 669100 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 669104 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 66910a push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 66910b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66910c add ecx, -0xc */ { uint32_t a = ecx, b = 0xfffffff4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66910f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 669110 mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 669116 mov edi, ecx */ edi = ecx;
  /* 669118 call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66911du); f_601580(c); RC_CHECKRET(0x66911du, 0x601580u, 0x66911du); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x669118u); }
  /* 66911d lea ecx, [edi + 4] */ ecx = (uint32_t)(edi + 0x4u);
  /* 669120 mov esi, eax */ esi = eax;
  /* 669122 call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x669127u); f_601580(c); RC_CHECKRET(0x669127u, 0x601580u, 0x669127u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x669122u); }
  /* 669127 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 669129 mov ebx, eax */ ebx = eax;
  /* 66912b je 0x6691a6 */ if (zf) { goto L_6691a6; }
  /* 66912d test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66912f je 0x6691a6 */ if (zf) { goto L_6691a6; }
  /* 669131 mov eax, dword ptr [ebx + 8] */ eax = LD32((uint32_t)(ebx + 0x8u));
  /* 669134 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 669137 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 669139 je 0x669144 */ if (zf) { goto L_669144; }
  /* 66913b push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 66913d mov ecx, ebx */ ecx = ebx;
  /* 66913f call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x669144u); f_4db590(c); RC_CHECKRET(0x669144u, 0x4db590u, 0x669144u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x66913fu); }
L_669144:
  /* 669144 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 669147 shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 66914a test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66914d je 0x669158 */ if (zf) { goto L_669158; }
  /* 66914f push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 669151 mov ecx, esi */ ecx = esi;
  /* 669153 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x669158u); f_4db590(c); RC_CHECKRET(0x669158u, 0x4db590u, 0x669158u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x669153u); }
L_669158:
  /* 669158 mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 66915b mov eax, dword ptr [ebx + 0x14] */ eax = LD32((uint32_t)(ebx + 0x14u));
  /* 66915e fld dword ptr [ecx + 0x30] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x30u)));
  /* 669161 fsub dword ptr [eax + 0x30] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0x30u));
  /* 669164 add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 669167 fld dword ptr [ecx + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 66916a add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 66916d fsub dword ptr [eax + 4] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 669170 fld dword ptr [ecx + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 669173 fsub dword ptr [eax + 8] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 669176 fld dword ptr [edi + 8] */ s3 = ((rc_ff)LDF32((uint32_t)(edi + 0x8u)));
  /* 669179 fld st(1) */ s4 = (s2);
  /* 66917b fmul st(2) */ s4 = s4 * s2;
  /* 66917d fld st(4) */ s5 = (s0);
  /* 66917f fmul st(5) */ s5 = s5 * s0;
  /* 669181 faddp st(1) */ s4 = s4 + s5; ;
  /* 669183 fld st(3) */ s5 = (s1);
  /* 669185 fmul st(4) */ s5 = s5 * s1;
  /* 669187 faddp st(1) */ s4 = s4 + s5; ;
  /* 669189 fld st(1) */ s5 = (s3);
  /* 66918b fmul st(2) */ s5 = s5 * s3;
  /* 66918d fcompp  */ FCMP(s5, s4); ; ;
  /* 66918f fstp st(0) */ s3 = s3; ;
  /* 669191 fstp st(0) */ s2 = s2; ;
  /* 669193 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 669195 fstp st(0) */ s1 = s1; ;
  /* 669197 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66919a fstp st(0) */ s0 = s0; ;
  /* 66919c je 0x6691a6 */ if (zf) { goto L_6691a6; }
  /* 66919e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66919f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6691a0 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6691a2 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6691a3 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x669100u); RC_RETCHK(esi, 0x669100u); RC_RETCHK(edi, 0x669100u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6691a6:
  /* 6691a6 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6691a7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6691a8 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6691aa pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6691ab ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x669100u); RC_RETCHK(esi, 0x669100u); RC_RETCHK(edi, 0x669100u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6691b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15406);
  /* 6691b0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6691b4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6691b5 mov esi, ecx */ esi = ecx;
  /* 6691b7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6691bb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6691bc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6691bd mov ecx, esi */ ecx = esi;
  /* 6691bf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x6691c4u); f_58ede0(c); RC_CHECKRET(0x6691c4u, 0x58ede0u, 0x6691c4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6691c4 mov dword ptr [esi], 0x89afc4 */ ST32((uint32_t)(esi), 0x89afc4u);
  /* 6691ca mov eax, esi */ eax = esi;
  /* 6691cc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6691cd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6691b0u); RC_RETCHK(ebp, 0x6691b0u); RC_RETCHK(esi, 0x6691b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6691d0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15407);
  /* 6691d0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6691d4 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 6691da push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6691db add ecx, -0x14 */ { uint32_t a = ecx, b = 0xffffffecu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6691de push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6691df mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 6691e5 mov esi, ecx */ esi = ecx;
  /* 6691e7 call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x6691ecu); f_601580(c); RC_CHECKRET(0x6691ecu, 0x601580u, 0x6691ecu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6691e7u); }
  /* 6691ec mov edi, eax */ edi = eax;
  /* 6691ee test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6691f0 jne 0x6691f9 */ if (!zf) { goto L_6691f9; }
L_6691f2:
  /* 6691f2 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6691f3 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6691f5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6691f6 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6691d0u); RC_RETCHK(edi, 0x6691d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6691f9:
  /* 6691f9 mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 6691fc shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6691ff test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 669201 je 0x66920c */ if (zf) { goto L_66920c; }
  /* 669203 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 669205 mov ecx, edi */ ecx = edi;
  /* 669207 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x66920cu); f_4db590(c); RC_CHECKRET(0x66920cu, 0x4db590u, 0x66920cu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x669207u); }
L_66920c:
  /* 66920c mov eax, dword ptr [edi + 0x14] */ eax = LD32((uint32_t)(edi + 0x14u));
  /* 66920f fld dword ptr [eax + 0x30] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x30u)));
  /* 669212 add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 669215 fsub dword ptr [esi + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 669218 fld dword ptr [eax + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 66921b fsub dword ptr [esi + 8] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 66921e fld dword ptr [eax + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 669221 fsub dword ptr [esi + 0xc] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(esi + 0xcu));
  /* 669224 fld dword ptr [esi + 0x10] */ s3 = ((rc_ff)LDF32((uint32_t)(esi + 0x10u)));
  /* 669227 fld st(1) */ s4 = (s2);
  /* 669229 fmul st(2) */ s4 = s4 * s2;
  /* 66922b fld st(4) */ s5 = (s0);
  /* 66922d fmul st(5) */ s5 = s5 * s0;
  /* 66922f faddp st(1) */ s4 = s4 + s5; ;
  /* 669231 fld st(3) */ s5 = (s1);
  /* 669233 fmul st(4) */ s5 = s5 * s1;
  /* 669235 faddp st(1) */ s4 = s4 + s5; ;
  /* 669237 fld st(1) */ s5 = (s3);
  /* 669239 fmul st(2) */ s5 = s5 * s3;
  /* 66923b fcompp  */ FCMP(s5, s4); ; ;
  /* 66923d fstp st(0) */ s3 = s3; ;
  /* 66923f fstp st(0) */ s2 = s2; ;
  /* 669241 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 669243 fstp st(0) */ s1 = s1; ;
  /* 669245 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 669248 fstp st(0) */ s0 = s0; ;
  /* 66924a je 0x6691f2 */ if (zf) { BARRIER; goto L_6691f2; }
  /* 66924c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66924d xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 66924f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 669250 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6691d0u); RC_RETCHK(edi, 0x6691d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_669260(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15408);
  /* 669260 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 669264 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 669265 mov esi, ecx */ esi = ecx;
  /* 669267 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66926b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66926c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66926d mov ecx, esi */ ecx = esi;
  /* 66926f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x669274u); f_58ede0(c); RC_CHECKRET(0x669274u, 0x58ede0u, 0x669274u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 669274 mov dword ptr [esi], 0x89afcc */ ST32((uint32_t)(esi), 0x89afccu);
  /* 66927a mov eax, esi */ eax = esi;
  /* 66927c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66927d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x669260u); RC_RETCHK(ebp, 0x669260u); RC_RETCHK(esi, 0x669260u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_669280(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15409);
  /* 669280 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 669284 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 66928a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66928b add ecx, -0x24 */ { uint32_t a = ecx, b = 0xffffffdcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66928e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66928f mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 669295 mov esi, ecx */ esi = ecx;
  /* 669297 call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66929cu); f_601580(c); RC_CHECKRET(0x66929cu, 0x601580u, 0x66929cu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x669297u); }
  /* 66929c mov edi, eax */ edi = eax;
  /* 66929e test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6692a0 je 0x669339 */ if (zf) { goto L_669339; }
  /* 6692a6 mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 6692a9 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6692ac test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6692ae je 0x6692b9 */ if (zf) { goto L_6692b9; }
  /* 6692b0 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6692b2 mov ecx, edi */ ecx = edi;
  /* 6692b4 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6692b9u); f_4db590(c); RC_CHECKRET(0x6692b9u, 0x4db590u, 0x6692b9u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6692b4u); }
L_6692b9:
  /* 6692b9 mov ecx, dword ptr [edi + 0x14] */ ecx = LD32((uint32_t)(edi + 0x14u));
  /* 6692bc fld dword ptr [ecx + 0x30] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x30u)));
  /* 6692bf add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6692c2 fsub dword ptr [esi + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 6692c5 fld dword ptr [ecx + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 6692c8 fsub dword ptr [esi + 8] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 6692cb fld dword ptr [ecx + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 6692ce fsub dword ptr [esi + 0xc] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(esi + 0xcu));
  /* 6692d1 fld dword ptr [esi + 0x10] */ s3 = ((rc_ff)LDF32((uint32_t)(esi + 0x10u)));
  /* 6692d4 fld st(1) */ s4 = (s2);
  /* 6692d6 fmul st(2) */ s4 = s4 * s2;
  /* 6692d8 fld st(4) */ s5 = (s0);
  /* 6692da fmul st(5) */ s5 = s5 * s0;
  /* 6692dc faddp st(1) */ s4 = s4 + s5; ;
  /* 6692de fld st(3) */ s5 = (s1);
  /* 6692e0 fmul st(4) */ s5 = s5 * s1;
  /* 6692e2 faddp st(1) */ s4 = s4 + s5; ;
  /* 6692e4 fld st(1) */ s5 = (s3);
  /* 6692e6 fmul st(2) */ s5 = s5 * s3;
  /* 6692e8 fcompp  */ FCMP(s5, s4); ; ;
  /* 6692ea fstp st(0) */ s3 = s3; ;
  /* 6692ec fstp st(0) */ s2 = s2; ;
  /* 6692ee fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 6692f0 fstp st(0) */ s1 = s1; ;
  /* 6692f2 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6692f5 fstp st(0) */ s0 = s0; ;
  /* 6692f7 je 0x669339 */ if (zf) { goto L_669339; }
  /* 6692f9 fld dword ptr [ecx] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 6692fb fsub dword ptr [esi + 0x14] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esi + 0x14u));
  /* 6692fe fld dword ptr [ecx + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 669301 fsub dword ptr [esi + 0x18] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esi + 0x18u));
  /* 669304 fld dword ptr [ecx + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 669307 fsub dword ptr [esi + 0x1c] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(esi + 0x1cu));
  /* 66930a fld dword ptr [esi + 0x20] */ s3 = ((rc_ff)LDF32((uint32_t)(esi + 0x20u)));
  /* 66930d fld st(1) */ s4 = (s2);
  /* 66930f fmul st(2) */ s4 = s4 * s2;
  /* 669311 fld st(3) */ s5 = (s1);
  /* 669313 fmul st(4) */ s5 = s5 * s1;
  /* 669315 faddp st(1) */ s4 = s4 + s5; ;
  /* 669317 fld st(4) */ s5 = (s0);
  /* 669319 fmul st(5) */ s5 = s5 * s0;
  /* 66931b faddp st(1) */ s4 = s4 + s5; ;
  /* 66931d fld st(1) */ s5 = (s3);
  /* 66931f fmul st(2) */ s5 = s5 * s3;
  /* 669321 fcompp  */ FCMP(s5, s4); ; ;
  /* 669323 fstp st(0) */ s3 = s3; ;
  /* 669325 fstp st(0) */ s2 = s2; ;
  /* 669327 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 669329 fstp st(0) */ s1 = s1; ;
  /* 66932b test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66932e fstp st(0) */ s0 = s0; ;
  /* 669330 je 0x669339 */ if (zf) { goto L_669339; }
  /* 669332 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 669333 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 669335 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 669336 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x669280u); RC_RETCHK(edi, 0x669280u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_669339:
  /* 669339 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66933a mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66933c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66933d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x669280u); RC_RETCHK(edi, 0x669280u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_669340(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15410);
  /* 669340 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 669344 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 669345 mov esi, ecx */ esi = ecx;
  /* 669347 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66934b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66934c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66934d mov ecx, esi */ ecx = esi;
  /* 66934f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x669354u); f_58ede0(c); RC_CHECKRET(0x669354u, 0x58ede0u, 0x669354u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 669354 mov dword ptr [esi], 0x89afd4 */ ST32((uint32_t)(esi), 0x89afd4u);
  /* 66935a mov eax, esi */ eax = esi;
  /* 66935c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66935d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x669340u); RC_RETCHK(ebp, 0x669340u); RC_RETCHK(esi, 0x669340u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_669360(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15411);
  /* 669360 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 669364 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 66936a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66936b add ecx, -0x18 */ { uint32_t a = ecx, b = 0xffffffe8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66936e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66936f mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 669375 mov esi, ecx */ esi = ecx;
  /* 669377 call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66937cu); f_601580(c); RC_CHECKRET(0x66937cu, 0x601580u, 0x66937cu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x669377u); }
  /* 66937c mov edi, eax */ edi = eax;
  /* 66937e test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 669380 jne 0x669389 */ if (!zf) { goto L_669389; }
L_669382:
  /* 669382 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 669383 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 669385 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 669386 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x669360u); RC_RETCHK(edi, 0x669360u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_669389:
  /* 669389 mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 66938c shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 66938f test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 669391 je 0x66939c */ if (zf) { goto L_66939c; }
  /* 669393 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 669395 mov ecx, edi */ ecx = edi;
  /* 669397 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x66939cu); f_4db590(c); RC_CHECKRET(0x66939cu, 0x4db590u, 0x66939cu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x669397u); }
L_66939c:
  /* 66939c mov ecx, dword ptr [edi + 0x14] */ ecx = LD32((uint32_t)(edi + 0x14u));
  /* 66939f fld dword ptr [ecx + 0x30] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x30u)));
  /* 6693a2 add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6693a5 fsub dword ptr [esi + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 6693a8 fld dword ptr [ecx + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 6693ab fsub dword ptr [esi + 8] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 6693ae fld dword ptr [ecx + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 6693b1 fsub dword ptr [esi + 0xc] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(esi + 0xcu));
  /* 6693b4 fld dword ptr [esi + 0x10] */ s3 = ((rc_ff)LDF32((uint32_t)(esi + 0x10u)));
  /* 6693b7 fld st(1) */ s4 = (s2);
  /* 6693b9 fmul st(2) */ s4 = s4 * s2;
  /* 6693bb fld st(4) */ s5 = (s0);
  /* 6693bd fmul st(5) */ s5 = s5 * s0;
  /* 6693bf faddp st(1) */ s4 = s4 + s5; ;
  /* 6693c1 fld st(3) */ s5 = (s1);
  /* 6693c3 fmul st(4) */ s5 = s5 * s1;
  /* 6693c5 faddp st(1) */ s4 = s4 + s5; ;
  /* 6693c7 fld st(1) */ s5 = (s3);
  /* 6693c9 fmul st(2) */ s5 = s5 * s3;
  /* 6693cb fcompp  */ FCMP(s5, s4); ; ;
  /* 6693cd fstp st(0) */ s3 = s3; ;
  /* 6693cf fstp st(0) */ s2 = s2; ;
  /* 6693d1 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 6693d3 fstp st(0) */ s1 = s1; ;
  /* 6693d5 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6693d8 fstp st(0) */ s0 = s0; ;
  /* 6693da jne 0x6693e9 */ if (!zf) { goto L_6693e9; }
  /* 6693dc fld dword ptr [ecx + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 6693df fcomp dword ptr [esi + 0x14] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esi + 0x14u))); ;
  /* 6693e2 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6693e4 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6693e7 je 0x669382 */ if (zf) { BARRIER; goto L_669382; }
L_6693e9:
  /* 6693e9 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6693ea xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6693ec pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6693ed ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x669360u); RC_RETCHK(edi, 0x669360u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6693f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15412);
  /* 6693f0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6693f4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6693f5 mov esi, ecx */ esi = ecx;
  /* 6693f7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6693fb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6693fc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6693fd mov ecx, esi */ ecx = esi;
  /* 6693ff call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x669404u); f_58ede0(c); RC_CHECKRET(0x669404u, 0x58ede0u, 0x669404u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 669404 mov dword ptr [esi], 0x89afdc */ ST32((uint32_t)(esi), 0x89afdcu);
  /* 66940a mov eax, esi */ eax = esi;
  /* 66940c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66940d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6693f0u); RC_RETCHK(ebp, 0x6693f0u); RC_RETCHK(esi, 0x6693f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_669410(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15413);
  /* 669410 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 669414 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 66941a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66941b add ecx, -0x18 */ { uint32_t a = ecx, b = 0xffffffe8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66941e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66941f mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 669425 mov esi, ecx */ esi = ecx;
  /* 669427 call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66942cu); f_601580(c); RC_CHECKRET(0x66942cu, 0x601580u, 0x66942cu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x669427u); }
  /* 66942c mov edi, eax */ edi = eax;
  /* 66942e test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 669430 jne 0x669439 */ if (!zf) { goto L_669439; }
L_669432:
  /* 669432 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 669433 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 669435 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 669436 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x669410u); RC_RETCHK(edi, 0x669410u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_669439:
  /* 669439 mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 66943c shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 66943f test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 669441 je 0x66944c */ if (zf) { goto L_66944c; }
  /* 669443 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 669445 mov ecx, edi */ ecx = edi;
  /* 669447 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x66944cu); f_4db590(c); RC_CHECKRET(0x66944cu, 0x4db590u, 0x66944cu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x669447u); }
L_66944c:
  /* 66944c mov ecx, dword ptr [edi + 0x14] */ ecx = LD32((uint32_t)(edi + 0x14u));
  /* 66944f fld dword ptr [ecx + 0x30] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x30u)));
  /* 669452 add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 669455 fsub dword ptr [esi + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 669458 fld dword ptr [ecx + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 66945b fsub dword ptr [esi + 8] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 66945e fld dword ptr [ecx + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 669461 fsub dword ptr [esi + 0xc] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(esi + 0xcu));
  /* 669464 fld dword ptr [esi + 0x10] */ s3 = ((rc_ff)LDF32((uint32_t)(esi + 0x10u)));
  /* 669467 fld st(1) */ s4 = (s2);
  /* 669469 fmul st(2) */ s4 = s4 * s2;
  /* 66946b fld st(4) */ s5 = (s0);
  /* 66946d fmul st(5) */ s5 = s5 * s0;
  /* 66946f faddp st(1) */ s4 = s4 + s5; ;
  /* 669471 fld st(3) */ s5 = (s1);
  /* 669473 fmul st(4) */ s5 = s5 * s1;
  /* 669475 faddp st(1) */ s4 = s4 + s5; ;
  /* 669477 fld st(1) */ s5 = (s3);
  /* 669479 fmul st(2) */ s5 = s5 * s3;
  /* 66947b fcompp  */ FCMP(s5, s4); ; ;
  /* 66947d fstp st(0) */ s3 = s3; ;
  /* 66947f fstp st(0) */ s2 = s2; ;
  /* 669481 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 669483 fstp st(0) */ s1 = s1; ;
  /* 669485 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 669488 fstp st(0) */ s0 = s0; ;
  /* 66948a jne 0x669499 */ if (!zf) { goto L_669499; }
  /* 66948c fld dword ptr [ecx + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 66948f fcomp dword ptr [esi + 0x14] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esi + 0x14u))); ;
  /* 669492 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 669494 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 669497 jnp 0x669432 */ if (!pf) { BARRIER; goto L_669432; }
L_669499:
  /* 669499 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66949a xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 66949c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66949d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x669410u); RC_RETCHK(edi, 0x669410u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6694a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15414);
  /* 6694a0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6694a4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6694a5 mov esi, ecx */ esi = ecx;
  /* 6694a7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6694ab push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6694ac push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6694ad mov ecx, esi */ ecx = esi;
  /* 6694af call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x6694b4u); f_58ede0(c); RC_CHECKRET(0x6694b4u, 0x58ede0u, 0x6694b4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6694b4 mov dword ptr [esi], 0x89afe4 */ ST32((uint32_t)(esi), 0x89afe4u);
  /* 6694ba mov eax, esi */ eax = esi;
  /* 6694bc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6694bd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6694a0u); RC_RETCHK(ebp, 0x6694a0u); RC_RETCHK(esi, 0x6694a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6694c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15415);
  /* 6694c0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6694c4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6694c5 mov esi, ecx */ esi = ecx;
  /* 6694c7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6694cb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6694cc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6694cd mov ecx, esi */ ecx = esi;
  /* 6694cf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x6694d4u); f_58ede0(c); RC_CHECKRET(0x6694d4u, 0x58ede0u, 0x6694d4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6694d4 mov dword ptr [esi], 0x89afec */ ST32((uint32_t)(esi), 0x89afecu);
  /* 6694da mov eax, esi */ eax = esi;
  /* 6694dc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6694dd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6694c0u); RC_RETCHK(ebp, 0x6694c0u); RC_RETCHK(esi, 0x6694c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6694e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15416);
  /* 6694e0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6694e4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6694e5 mov esi, ecx */ esi = ecx;
  /* 6694e7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6694eb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6694ec push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6694ed mov ecx, esi */ ecx = esi;
  /* 6694ef call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x6694f4u); f_58ede0(c); RC_CHECKRET(0x6694f4u, 0x58ede0u, 0x6694f4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6694f4 mov dword ptr [esi], 0x89aff4 */ ST32((uint32_t)(esi), 0x89aff4u);
  /* 6694fa mov eax, esi */ eax = esi;
  /* 6694fc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6694fd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6694e0u); RC_RETCHK(ebp, 0x6694e0u); RC_RETCHK(esi, 0x6694e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_669500(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15417);
  /* 669500 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 669504 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 66950a add ecx, -4 */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66950d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66950e mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 669514 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x669519u); f_601580(c); RC_CHECKRET(0x669519u, 0x601580u, 0x669519u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 669519 mov esi, eax */ esi = eax;
  /* 66951b test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66951d je 0x66953a */ if (zf) { goto L_66953a; }
  /* 66951f mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 669521 mov ecx, esi */ ecx = esi;
  /* 669523 call dword ptr [eax + 0x54] */ { uint32_t t = LD32((uint32_t)(eax + 0x54u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x669526u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 669526 cmp eax, 0xb */ { uint32_t a = eax, b = 0xbu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 669529 jne 0x66953a */ if (!zf) { goto L_66953a; }
  /* 66952b mov ecx, dword ptr [0x95c770] */ ecx = LD32((uint32_t)(0x95c770u));
  /* 669531 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 669532 add ecx, 0x74 */ { uint32_t a = ecx, b = 0x74u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 669535 call 0x5d5410 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(12156)) { c->esp -= 4; ST32(c->esp, 0x66953au); f_5d5410(c); RC_CHECKRET(0x66953au, 0x5d5410u, 0x66953au); } else rc_native(c, 0x5d5410u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
L_66953a:
  /* 66953a mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66953c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66953d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x669500u); RC_RETCHK(ebp, 0x669500u); RC_RETCHK(esi, 0x669500u); RC_RETCHK(edi, 0x669500u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_669540(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15418);
  /* 669540 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 669544 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 669545 mov esi, ecx */ esi = ecx;
  /* 669547 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66954b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66954c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66954d mov ecx, esi */ ecx = esi;
  /* 66954f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x669554u); f_58ede0(c); RC_CHECKRET(0x669554u, 0x58ede0u, 0x669554u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 669554 mov dword ptr [esi], 0x89b004 */ ST32((uint32_t)(esi), 0x89b004u);
  /* 66955a mov eax, esi */ eax = esi;
  /* 66955c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66955d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x669540u); RC_RETCHK(ebp, 0x669540u); RC_RETCHK(esi, 0x669540u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_669560(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15419);
  /* 669560 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 669564 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 66956a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66956b add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66956e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66956f mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 669575 mov edi, ecx */ edi = ecx;
  /* 669577 call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66957cu); f_601580(c); RC_CHECKRET(0x66957cu, 0x601580u, 0x66957cu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x669577u); }
  /* 66957c mov esi, eax */ esi = eax;
  /* 66957e test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 669580 je 0x6695b8 */ if (zf) { goto L_6695b8; }
  /* 669582 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 669584 mov ecx, esi */ ecx = esi;
  /* 669586 call dword ptr [eax + 0x64] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x669589u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x669586u); }
  /* 669589 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66958b je 0x6695b8 */ if (zf) { goto L_6695b8; }
  /* 66958d fld dword ptr [edi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0x4u)));
  /* 669590 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x669595u); f_822160(c); RC_CHECKRET(0x669595u, 0x822160u, 0x669595u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x669590u); }
  /* 669595 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 669597 mov dx, word ptr [esi + 0x96] */ edx = (edx & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(esi + 0x96u))) & 0xffffu) << 0);
  /* 66959e or ecx, 0xffffffff */ { uint32_t a = ecx, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6695a1 and eax, 3 */ { uint32_t a = eax, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6695a4 sub ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6695a6 shl ecx, 0xe */ { uint32_t a = ecx, n = 0xeu & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 6695a9 and edx, 0x3fff */ { uint32_t a = edx, b = 0x3fffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6695af or ecx, edx */ { uint32_t a = ecx, b = edx, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6695b1 mov word ptr [esi + 0x96], cx */ ST16((uint32_t)(esi + 0x96u), (ecx & 0xffffu));
L_6695b8:
  /* 6695b8 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6695b9 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6695bb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6695bc ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x669560u); RC_RETCHK(ebp, 0x669560u); RC_RETCHK(esi, 0x669560u); RC_RETCHK(edi, 0x669560u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6695c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15420);
  /* 6695c0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6695c4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6695c5 mov esi, ecx */ esi = ecx;
  /* 6695c7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6695cb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6695cc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6695cd mov ecx, esi */ ecx = esi;
  /* 6695cf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x6695d4u); f_58ede0(c); RC_CHECKRET(0x6695d4u, 0x58ede0u, 0x6695d4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6695d4 mov dword ptr [esi], 0x89b00c */ ST32((uint32_t)(esi), 0x89b00cu);
  /* 6695da mov eax, esi */ eax = esi;
  /* 6695dc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6695dd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6695c0u); RC_RETCHK(ebp, 0x6695c0u); RC_RETCHK(esi, 0x6695c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6695e0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15421);
  /* 6695e0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6695e4 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 6695ea push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6695eb add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6695ee push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6695ef mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 6695f5 mov edi, ecx */ edi = ecx;
  /* 6695f7 call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x6695fcu); f_601580(c); RC_CHECKRET(0x6695fcu, 0x601580u, 0x6695fcu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6695f7u); }
  /* 6695fc mov esi, eax */ esi = eax;
  /* 6695fe test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 669600 je 0x669622 */ if (zf) { goto L_669622; }
  /* 669602 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 669604 mov ecx, esi */ ecx = esi;
  /* 669606 call dword ptr [eax + 0x64] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x669609u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x669606u); }
  /* 669609 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66960b je 0x669622 */ if (zf) { goto L_669622; }
  /* 66960d fld dword ptr [edi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0x4u)));
  /* 669610 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 669611 mov ebx, dword ptr [esi] */ ebx = LD32((uint32_t)(esi));
  /* 669613 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x669618u); f_822160(c); RC_CHECKRET(0x669618u, 0x822160u, 0x669618u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x669613u); }
  /* 669618 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 669619 mov ecx, esi */ ecx = esi;
  /* 66961b call dword ptr [ebx + 0x268] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(ebx + 0x268u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x669621u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66961bu); }
  /* 669621 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_669622:
  /* 669622 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 669623 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 669625 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 669626 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x6695e0u); RC_RETCHK(esi, 0x6695e0u); RC_RETCHK(edi, 0x6695e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_669630(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15422);
  /* 669630 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 669634 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 669635 mov esi, ecx */ esi = ecx;
  /* 669637 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66963b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66963c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66963d mov ecx, esi */ ecx = esi;
  /* 66963f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x669644u); f_58ede0(c); RC_CHECKRET(0x669644u, 0x58ede0u, 0x669644u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 669644 mov dword ptr [esi], 0x89b014 */ ST32((uint32_t)(esi), 0x89b014u);
  /* 66964a mov eax, esi */ eax = esi;
  /* 66964c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66964d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x669630u); RC_RETCHK(ebp, 0x669630u); RC_RETCHK(esi, 0x669630u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_669650(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15423);
  /* 669650 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 669654 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 66965a add ecx, -4 */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66965d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66965e mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 669664 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x669669u); f_601580(c); RC_CHECKRET(0x669669u, 0x601580u, 0x669669u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 669669 mov esi, eax */ esi = eax;
  /* 66966b test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66966d je 0x669684 */ if (zf) { goto L_669684; }
  /* 66966f mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 669671 mov ecx, esi */ ecx = esi;
  /* 669673 call dword ptr [eax + 0x64] */ { uint32_t t = LD32((uint32_t)(eax + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x669676u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 669676 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 669678 je 0x669684 */ if (zf) { goto L_669684; }
  /* 66967a mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 66967c mov ecx, esi */ ecx = esi;
  /* 66967e call dword ptr [edx + 0x26c] */ { uint32_t t = LD32((uint32_t)(edx + 0x26cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x669684u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_669684:
  /* 669684 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 669686 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 669687 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x669650u); RC_RETCHK(ebp, 0x669650u); RC_RETCHK(esi, 0x669650u); RC_RETCHK(edi, 0x669650u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_669690(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15424);
  /* 669690 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 669694 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 669695 mov esi, ecx */ esi = ecx;
  /* 669697 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66969b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66969c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66969d mov ecx, esi */ ecx = esi;
  /* 66969f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x6696a4u); f_58ede0(c); RC_CHECKRET(0x6696a4u, 0x58ede0u, 0x6696a4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6696a4 mov dword ptr [esi], 0x89b01c */ ST32((uint32_t)(esi), 0x89b01cu);
  /* 6696aa mov eax, esi */ eax = esi;
  /* 6696ac pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6696ad ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x669690u); RC_RETCHK(ebp, 0x669690u); RC_RETCHK(esi, 0x669690u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6696b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15425);
  /* 6696b0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6696b4 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 6696ba add ecx, -4 */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6696bd push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6696be mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 6696c4 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x6696c9u); f_601580(c); RC_CHECKRET(0x6696c9u, 0x601580u, 0x6696c9u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6696c9 mov esi, eax */ esi = eax;
  /* 6696cb test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6696cd je 0x6696e4 */ if (zf) { goto L_6696e4; }
  /* 6696cf mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6696d1 mov ecx, esi */ ecx = esi;
  /* 6696d3 call dword ptr [eax + 0x64] */ { uint32_t t = LD32((uint32_t)(eax + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6696d6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6696d6 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6696d8 je 0x6696e4 */ if (zf) { goto L_6696e4; }
  /* 6696da mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6696dc mov ecx, esi */ ecx = esi;
  /* 6696de call dword ptr [edx + 0x264] */ { uint32_t t = LD32((uint32_t)(edx + 0x264u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6696e4u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_6696e4:
  /* 6696e4 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6696e6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6696e7 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6696b0u); RC_RETCHK(ebp, 0x6696b0u); RC_RETCHK(esi, 0x6696b0u); RC_RETCHK(edi, 0x6696b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_6696f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15426);
  /* 6696f0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6696f4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6696f5 mov esi, ecx */ esi = ecx;
  /* 6696f7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6696fb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6696fc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6696fd mov ecx, esi */ ecx = esi;
  /* 6696ff call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x669704u); f_58ede0(c); RC_CHECKRET(0x669704u, 0x58ede0u, 0x669704u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 669704 mov dword ptr [esi], 0x89b024 */ ST32((uint32_t)(esi), 0x89b024u);
  /* 66970a mov eax, esi */ eax = esi;
  /* 66970c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66970d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6696f0u); RC_RETCHK(ebp, 0x6696f0u); RC_RETCHK(esi, 0x6696f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_669710(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15427);
  /* 669710 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 669711 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 669712 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 669716 mov ecx, dword ptr [edi + 0x184] */ ecx = LD32((uint32_t)(edi + 0x184u));
  /* 66971c add ecx, -4 */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66971f mov dword ptr [edi + 0x184], ecx */ ST32((uint32_t)(edi + 0x184u), ecx);
  /* 669725 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66972au); f_601580(c); RC_CHECKRET(0x66972au, 0x601580u, 0x66972au); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66972a mov esi, eax */ esi = eax;
  /* 66972c test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66972e jne 0x669734 */ if (!zf) { goto L_669734; }
L_669730:
  /* 669730 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 669732 jmp 0x669776 */ goto L_669776;
L_669734:
  /* 669734 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 669736 mov ecx, esi */ ecx = esi;
  /* 669738 call dword ptr [edx + 0x64] */ { uint32_t t = LD32((uint32_t)(edx + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66973bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66973b test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66973d je 0x669730 */ if (zf) { BARRIER; goto L_669730; }
  /* 66973f push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 669740 mov ecx, esi */ ecx = esi;
  /* 669742 call 0x4c0760 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5614)) { c->esp -= 4; ST32(c->esp, 0x669747u); f_4c0760(c); RC_CHECKRET(0x669747u, 0x4c0760u, 0x669747u); } else rc_native(c, 0x4c0760u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 669747 mov ebx, eax */ ebx = eax;
  /* 669749 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 66974c shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 66974f test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 669751 je 0x66975c */ if (zf) { goto L_66975c; }
  /* 669753 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 669755 mov ecx, esi */ ecx = esi;
  /* 669757 call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x66975cu); f_4db590(c); RC_CHECKRET(0x66975cu, 0x4db590u, 0x66975cu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_66975c:
  /* 66975c mov edx, dword ptr [esi + 0x14] */ edx = LD32((uint32_t)(esi + 0x14u));
  /* 66975f mov ecx, dword ptr [0x95c770] */ ecx = LD32((uint32_t)(0x95c770u));
  /* 669765 mov ecx, dword ptr [ecx + 0x1ac] */ ecx = LD32((uint32_t)(ecx + 0x1acu));
  /* 66976b push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 66976c add edx, 0x30 */ { uint32_t a = edx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 66976f push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 669770 call 0x52dff0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(8681)) { c->esp -= 4; ST32(c->esp, 0x669775u); f_52dff0(c); RC_CHECKRET(0x669775u, 0x52dff0u, 0x669775u); } else rc_native(c, 0x52dff0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 669775 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  goto L_669776;
L_669776:
  /* 669776 mov ecx, dword ptr [edi + 0x184] */ ecx = LD32((uint32_t)(edi + 0x184u));
  /* 66977c mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 66977e add dword ptr [edi + 0x184], 4 */ { uint32_t A = (uint32_t)(edi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 669785 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 669786 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 669788 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 669789 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x669710u); RC_RETCHK(edi, 0x669710u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_669790(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15428);
  /* 669790 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 669791 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 669795 mov ecx, dword ptr [esi + 0x184] */ ecx = LD32((uint32_t)(esi + 0x184u));
  /* 66979b add ecx, -4 */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66979e mov eax, ecx */ eax = ecx;
  /* 6697a0 mov dword ptr [esi + 0x184], ecx */ ST32((uint32_t)(esi + 0x184u), ecx);
  /* 6697a6 mov ecx, dword ptr [0x937b18] */ ecx = LD32((uint32_t)(0x937b18u));
  /* 6697ac mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6697ae mov ecx, dword ptr [ecx + 0x54] */ ecx = LD32((uint32_t)(ecx + 0x54u));
  /* 6697b1 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6697b2 call 0x6342a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(14480)) { c->esp -= 4; ST32(c->esp, 0x6697b7u); f_6342a0(c); RC_CHECKRET(0x6697b7u, 0x6342a0u, 0x6697b7u); } else rc_native(c, 0x6342a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 6697b7 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6697b9 mov dword ptr [esp + 8], 0x3f800000 */ ST32((uint32_t)(esp + 0x8u), 0x3f800000u);
  /* 6697c1 jne 0x6697cb */ if (!zf) { goto L_6697cb; }
  /* 6697c3 mov dword ptr [esp + 8], 0 */ ST32((uint32_t)(esp + 0x8u), 0x0u);
L_6697cb:
  /* 6697cb mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 6697d1 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6697d5 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6697d7 add dword ptr [esi + 0x184], 4 */ { uint32_t A = (uint32_t)(esi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 6697de mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6697e0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6697e1 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x669790u); RC_RETCHK(ebp, 0x669790u); RC_RETCHK(esi, 0x669790u); RC_RETCHK(edi, 0x669790u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_6697f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15429);
  /* 6697f0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6697f1 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 6697f5 mov ecx, dword ptr [esi + 0x184] */ ecx = LD32((uint32_t)(esi + 0x184u));
  /* 6697fb add ecx, -4 */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6697fe mov eax, ecx */ eax = ecx;
  /* 669800 mov dword ptr [esi + 0x184], ecx */ ST32((uint32_t)(esi + 0x184u), ecx);
  /* 669806 mov ecx, dword ptr [0x937b18] */ ecx = LD32((uint32_t)(0x937b18u));
  /* 66980c mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 66980e mov ecx, dword ptr [ecx + 0x54] */ ecx = LD32((uint32_t)(ecx + 0x54u));
  /* 669811 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 669812 call 0x6342a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(14480)) { c->esp -= 4; ST32(c->esp, 0x669817u); f_6342a0(c); RC_CHECKRET(0x669817u, 0x6342a0u, 0x669817u); } else rc_native(c, 0x6342a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 669817 mov ecx, dword ptr [esi + 0x184] */ ecx = LD32((uint32_t)(esi + 0x184u));
  /* 66981d mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 66981f add dword ptr [esi + 0x184], 4 */ { uint32_t A = (uint32_t)(esi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 669826 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 669828 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 669829 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6697f0u); RC_RETCHK(ebp, 0x6697f0u); RC_RETCHK(esi, 0x6697f0u); RC_RETCHK(edi, 0x6697f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_669830(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15430);
  /* 669830 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 669834 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 669835 mov esi, ecx */ esi = ecx;
  /* 669837 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66983b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66983c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66983d mov ecx, esi */ ecx = esi;
  /* 66983f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x669844u); f_58ede0(c); RC_CHECKRET(0x669844u, 0x58ede0u, 0x669844u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 669844 mov dword ptr [esi], 0x89b03c */ ST32((uint32_t)(esi), 0x89b03cu);
  /* 66984a mov eax, esi */ eax = esi;
  /* 66984c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66984d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x669830u); RC_RETCHK(ebp, 0x669830u); RC_RETCHK(esi, 0x669830u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_669850(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15431);
  /* 669850 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 669851 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 669855 mov ecx, dword ptr [esi + 0x184] */ ecx = LD32((uint32_t)(esi + 0x184u));
  /* 66985b add ecx, -4 */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66985e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66985f mov dword ptr [esi + 0x184], ecx */ ST32((uint32_t)(esi + 0x184u), ecx);
  /* 669865 mov dword ptr [esp + 0xc], 0 */ ST32((uint32_t)(esp + 0xcu), 0x0u);
  /* 66986d call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x669872u); f_601580(c); RC_CHECKRET(0x669872u, 0x601580u, 0x669872u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x66986du); }
  /* 669872 mov edi, eax */ edi = eax;
  /* 669874 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 669876 je 0x6698c9 */ if (zf) { goto L_6698c9; }
  /* 669878 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 66987a mov ecx, edi */ ecx = edi;
  /* 66987c call dword ptr [eax + 0x64] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66987fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66987cu); }
  /* 66987f test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 669881 je 0x6698c9 */ if (zf) { goto L_6698c9; }
  /* 669883 mov di, word ptr [edi + 0x96] */ edi = (edi & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(edi + 0x96u))) & 0xffffu) << 0);
  /* 66988a and di, 0x3fff */ { uint32_t a = (edi & 0xffffu), b = 0x3fffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); edi = (edi & 0xffff0000u) | (((uint32_t)(r) & 0xffffu) << 0); }
  /* 66988f cmp di, 0x3fff */ { uint32_t a = (edi & 0xffffu), b = 0x3fffu, r; r = (a - b) & 0xffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 15) & 1); zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); }
  /* 669894 je 0x6698b3 */ if (zf) { goto L_6698b3; }
  /* 669896 mov edx, dword ptr [esi + 0x184] */ edx = LD32((uint32_t)(esi + 0x184u));
  /* 66989c movsx ecx, di */ ecx = ((uint32_t)(int16_t)(edi & 0xffffu) & 0xffffffffu);
  /* 66989f mov dword ptr [esp + 0xc], ecx */ ST32((uint32_t)(esp + 0xcu), ecx);
  /* 6698a3 fild dword ptr [esp + 0xc] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0xcu)));
  /* 6698a7 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 6698ab mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 6698af mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 6698b1 jmp 0x6698d5 */ goto L_6698d5;
L_6698b3:
  /* 6698b3 mov edx, dword ptr [esi + 0x184] */ edx = LD32((uint32_t)(esi + 0x184u));
  /* 6698b9 mov dword ptr [esp + 0xc], 0xbf800000 */ ST32((uint32_t)(esp + 0xcu), 0xbf800000u);
  /* 6698c1 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 6698c5 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 6698c7 jmp 0x6698d5 */ goto L_6698d5;
L_6698c9:
  /* 6698c9 mov ecx, dword ptr [esi + 0x184] */ ecx = LD32((uint32_t)(esi + 0x184u));
  /* 6698cf mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 6698d3 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
L_6698d5:
  /* 6698d5 add dword ptr [esi + 0x184], 4 */ { uint32_t A = (uint32_t)(esi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 6698dc pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6698dd mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6698df pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6698e0 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x669850u); RC_RETCHK(ebp, 0x669850u); RC_RETCHK(esi, 0x669850u); RC_RETCHK(edi, 0x669850u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6698f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15432);
  /* 6698f0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6698f4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6698f5 mov esi, ecx */ esi = ecx;
  /* 6698f7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6698fb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6698fc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6698fd mov ecx, esi */ ecx = esi;
  /* 6698ff call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x669904u); f_58ede0(c); RC_CHECKRET(0x669904u, 0x58ede0u, 0x669904u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 669904 mov dword ptr [esi], 0x89b044 */ ST32((uint32_t)(esi), 0x89b044u);
  /* 66990a mov eax, esi */ eax = esi;
  /* 66990c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66990d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6698f0u); RC_RETCHK(ebp, 0x6698f0u); RC_RETCHK(esi, 0x6698f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_669910(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15433);
  /* 669910 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 669913 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 669914 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 669915 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 669916 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 669917 mov edi, dword ptr [esp + 0x20] */ edi = LD32((uint32_t)(esp + 0x20u));
  /* 66991b mov ecx, dword ptr [edi + 0x184] */ ecx = LD32((uint32_t)(edi + 0x184u));
  /* 669921 add ecx, -4 */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 669924 mov dword ptr [edi + 0x184], ecx */ ST32((uint32_t)(edi + 0x184u), ecx);
  /* 66992a mov esi, ecx */ esi = ecx;
  /* 66992c lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 669930 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x669935u); fi_50db50(c); RC_CHECKRET(0x669935u, 0x50db50u, 0x669935u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 669935 mov ecx, esi */ ecx = esi;
  /* 669937 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66993cu); f_601580(c); RC_CHECKRET(0x66993cu, 0x601580u, 0x66993cu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66993c mov ebx, eax */ ebx = eax;
  /* 66993e test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 669940 je 0x669987 */ if (zf) { goto L_669987; }
  /* 669942 mov eax, dword ptr [ebx] */ eax = LD32((uint32_t)(ebx));
  /* 669944 mov ecx, ebx */ ecx = ebx;
  /* 669946 call dword ptr [eax + 0x64] */ { uint32_t t = LD32((uint32_t)(eax + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x669949u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 669949 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66994b je 0x669987 */ if (zf) { goto L_669987; }
  /* 66994d mov ebp, 0xf */ ebp = 0xfu;
L_669952:
  /* 669952 mov edx, dword ptr [ebx] */ edx = LD32((uint32_t)(ebx));
  /* 669954 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 669955 lea eax, [esp + 0x14] */ eax = (uint32_t)(esp + 0x14u);
  /* 669959 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66995a mov ecx, ebx */ ecx = ebx;
  /* 66995c call dword ptr [edx + 0x23c] */ { uint32_t t = LD32((uint32_t)(edx + 0x23cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x669962u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 669962 mov ecx, eax */ ecx = eax;
  /* 669964 call 0x492440 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4014)) { c->esp -= 4; ST32(c->esp, 0x669969u); f_492440(c); RC_CHECKRET(0x669969u, 0x492440u, 0x669969u); } else rc_native(c, 0x492440u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 669969 mov esi, eax */ esi = eax;
  /* 66996b test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66996d je 0x669984 */ if (zf) { goto L_669984; }
  /* 66996f mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 669971 mov ecx, esi */ ecx = esi;
  /* 669973 call dword ptr [edx + 0x34] */ { uint32_t t = LD32((uint32_t)(edx + 0x34u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x669976u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 669976 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 669978 je 0x6699a4 */ if (zf) { goto L_6699a4; }
  /* 66997a mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 66997d shr eax, 3 */ { uint32_t a = eax, n = 0x3u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 669980 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 669982 je 0x6699a4 */ if (zf) { goto L_6699a4; }
L_669984:
  /* 669984 dec ebp */ { uint32_t a = ebp, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 669985 jns 0x669952 */ if (!sf) { BARRIER; goto L_669952; }
L_669987:
  /* 669987 mov edx, dword ptr [edi + 0x184] */ edx = LD32((uint32_t)(edi + 0x184u));
  /* 66998d xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 66998f mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
L_669991:
  /* 669991 add dword ptr [edi + 0x184], 4 */ { uint32_t A = (uint32_t)(edi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 669998 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 669999 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66999a pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 66999b mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66999d pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 66999e add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6699a1 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x669910u); RC_RETCHK(ebp, 0x669910u); RC_RETCHK(esi, 0x669910u); RC_RETCHK(edi, 0x669910u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6699a4:
  /* 6699a4 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6699a6 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 6699aa push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6699ab lea eax, [esp + 0x18] */ eax = (uint32_t)(esp + 0x18u);
  /* 6699af push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6699b0 mov ecx, esi */ ecx = esi;
  /* 6699b2 call dword ptr [edx + 0x28] */ { uint32_t t = LD32((uint32_t)(edx + 0x28u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6699b5u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6699b5 mov ecx, eax */ ecx = eax;
  /* 6699b7 call 0x501e80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6987)) { c->esp -= 4; ST32(c->esp, 0x6699bcu); fi_501e80(c); RC_CHECKRET(0x6699bcu, 0x501e80u, 0x6699bcu); } else rc_native(c, 0x501e80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6699bc mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 6699be mov ecx, dword ptr [edi + 0x184] */ ecx = LD32((uint32_t)(edi + 0x184u));
  /* 6699c4 mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 6699c6 jmp 0x669991 */ BARRIER; goto L_669991;
}

void f_6699d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15434);
  /* 6699d0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6699d4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6699d5 mov esi, ecx */ esi = ecx;
  /* 6699d7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6699db push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6699dc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6699dd mov ecx, esi */ ecx = esi;
  /* 6699df call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x6699e4u); f_58ede0(c); RC_CHECKRET(0x6699e4u, 0x58ede0u, 0x6699e4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6699e4 mov dword ptr [esi], 0x89b04c */ ST32((uint32_t)(esi), 0x89b04cu);
  /* 6699ea mov eax, esi */ eax = esi;
  /* 6699ec pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6699ed ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6699d0u); RC_RETCHK(ebp, 0x6699d0u); RC_RETCHK(esi, 0x6699d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6699f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15435);
  /* 6699f0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6699f1 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 6699f5 mov edx, dword ptr [esi + 0x184] */ edx = LD32((uint32_t)(esi + 0x184u));
  /* 6699fb add edx, -0x10 */ { uint32_t a = edx, b = 0xfffffff0u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6699fe mov ecx, edx */ ecx = edx;
  /* 669a00 mov dword ptr [esi + 0x184], edx */ ST32((uint32_t)(esi + 0x184u), edx);
  /* 669a06 mov dword ptr [esp + 8], 0 */ ST32((uint32_t)(esp + 0x8u), 0x0u);
  /* 669a0e call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x669a13u); f_601580(c); RC_CHECKRET(0x669a13u, 0x601580u, 0x669a13u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 669a13 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 669a15 je 0x669a1e */ if (zf) { goto L_669a1e; }
  /* 669a17 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 669a19 mov ecx, eax */ ecx = eax;
  /* 669a1b call dword ptr [edx + 0x64] */ { uint32_t t = LD32((uint32_t)(edx + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x669a1eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_669a1e:
  /* 669a1e mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 669a24 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 669a28 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 669a2a add dword ptr [esi + 0x184], 4 */ { uint32_t A = (uint32_t)(esi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 669a31 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 669a33 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 669a34 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6699f0u); RC_RETCHK(ebp, 0x6699f0u); RC_RETCHK(esi, 0x6699f0u); RC_RETCHK(edi, 0x6699f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_669a40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15436);
  /* 669a40 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 669a44 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 669a45 mov esi, ecx */ esi = ecx;
  /* 669a47 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 669a4b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 669a4c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 669a4d mov ecx, esi */ ecx = esi;
  /* 669a4f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x669a54u); f_58ede0(c); RC_CHECKRET(0x669a54u, 0x58ede0u, 0x669a54u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 669a54 mov dword ptr [esi], 0x89b054 */ ST32((uint32_t)(esi), 0x89b054u);
  /* 669a5a mov eax, esi */ eax = esi;
  /* 669a5c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 669a5d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x669a40u); RC_RETCHK(ebp, 0x669a40u); RC_RETCHK(esi, 0x669a40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_669a60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15437);
  /* 669a60 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 669a61 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 669a62 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 669a66 mov ecx, dword ptr [esi + 0x184] */ ecx = LD32((uint32_t)(esi + 0x184u));
  /* 669a6c add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 669a6f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 669a70 mov dword ptr [esi + 0x184], ecx */ ST32((uint32_t)(esi + 0x184u), ecx);
  /* 669a76 mov edi, ecx */ edi = ecx;
  /* 669a78 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 669a80 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x669a85u); f_601580(c); RC_CHECKRET(0x669a85u, 0x601580u, 0x669a85u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 669a85 lea ecx, [edi + 4] */ ecx = (uint32_t)(edi + 0x4u);
  /* 669a88 mov ebx, eax */ ebx = eax;
  /* 669a8a call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x669a8fu); f_601580(c); RC_CHECKRET(0x669a8fu, 0x601580u, 0x669a8fu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 669a8f test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 669a91 je 0x669a9a */ if (zf) { goto L_669a9a; }
  /* 669a93 mov eax, dword ptr [ebx] */ eax = LD32((uint32_t)(ebx));
  /* 669a95 mov ecx, ebx */ ecx = ebx;
  /* 669a97 call dword ptr [eax + 0x64] */ { uint32_t t = LD32((uint32_t)(eax + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x669a9au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_669a9a:
  /* 669a9a mov ecx, dword ptr [esi + 0x184] */ ecx = LD32((uint32_t)(esi + 0x184u));
  /* 669aa0 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 669aa4 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 669aa6 mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 669aac add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 669aaf pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 669ab0 mov dword ptr [esi + 0x184], eax */ ST32((uint32_t)(esi + 0x184u), eax);
  /* 669ab6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 669ab7 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 669ab9 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 669aba ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x669a60u); RC_RETCHK(ebp, 0x669a60u); RC_RETCHK(esi, 0x669a60u); RC_RETCHK(edi, 0x669a60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_669ac0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15438);
  /* 669ac0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 669ac4 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 669aca mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 669ad0 add ecx, -4 */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 669ad3 mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 669ad9 mov eax, ecx */ eax = ecx;
  /* 669adb fld dword ptr [eax] */ s1 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 669add fucompp  */ FCMP(s1, s0); ; ;
  /* 669adf fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 669ae1 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 669ae3 mov byte ptr [0x921c84], al */ ST8((uint32_t)(0x921c84u), (eax & 0xffu));
  /* 669ae8 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 669aeb jp 0x669af4 */ if (pf) { goto L_669af4; }
  /* 669aed mov byte ptr [0x921c84], 0 */ ST8((uint32_t)(0x921c84u), 0x0u);
L_669af4:
  /* 669af4 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(edx, 0x669ac0u); RC_RETCHK(ebx, 0x669ac0u); RC_RETCHK(ebp, 0x669ac0u); RC_RETCHK(esi, 0x669ac0u); RC_RETCHK(edi, 0x669ac0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_669b00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15439);
  /* 669b00 call 0x49ef80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(4601)) { c->esp -= 4; ST32(c->esp, 0x669b05u); f_49ef80(c); RC_CHECKRET(0x669b05u, 0x49ef80u, 0x669b05u); } else rc_native(c, 0x49ef80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 669b05 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 669b07 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x669b00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_669b10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15440);
  /* 669b10 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 669b14 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 669b15 mov esi, ecx */ esi = ecx;
  /* 669b17 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 669b1b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 669b1c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 669b1d mov ecx, esi */ ecx = esi;
  /* 669b1f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x669b24u); f_58ede0(c); RC_CHECKRET(0x669b24u, 0x58ede0u, 0x669b24u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 669b24 mov dword ptr [esi], 0x89b06c */ ST32((uint32_t)(esi), 0x89b06cu);
  /* 669b2a mov eax, esi */ eax = esi;
  /* 669b2c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 669b2d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x669b10u); RC_RETCHK(ebp, 0x669b10u); RC_RETCHK(esi, 0x669b10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_669b30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15441);
  /* 669b30 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 669b34 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 669b3a add ecx, -4 */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 669b3d mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 669b43 mov eax, ecx */ eax = ecx;
  /* 669b45 mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 669b47 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 669b48 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 669b4c mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 669b50 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x669b55u); f_601580(c); RC_CHECKRET(0x669b55u, 0x601580u, 0x669b55u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 669b55 mov esi, eax */ esi = eax;
  /* 669b57 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 669b59 je 0x669b8c */ if (zf) { goto L_669b8c; }
  /* 669b5b mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 669b5d mov ecx, esi */ ecx = esi;
  /* 669b5f call dword ptr [edx + 0x64] */ { uint32_t t = LD32((uint32_t)(edx + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x669b62u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 669b62 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 669b64 je 0x669b8c */ if (zf) { goto L_669b8c; }
  /* 669b66 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 669b68 mov ecx, esi */ ecx = esi;
  /* 669b6a call dword ptr [eax + 0x48] */ { uint32_t t = LD32((uint32_t)(eax + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x669b6du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 669b6d mov esi, eax */ esi = eax;
  /* 669b6f test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 669b71 je 0x669b8c */ if (zf) { goto L_669b8c; }
  /* 669b73 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 669b74 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 669b78 mov ecx, esp */ ecx = esp;
  /* 669b7a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 669b7c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 669b7e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 669b80 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x669b85u); f_547a00(c); RC_CHECKRET(0x669b85u, 0x547a00u, 0x669b85u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 669b85 mov ecx, esi */ ecx = esi;
  /* 669b87 call 0x6b5d30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18094)) { c->esp -= 4; ST32(c->esp, 0x669b8cu); f_6b5d30(c); RC_CHECKRET(0x669b8cu, 0x6b5d30u, 0x669b8cu); } else rc_native(c, 0x6b5d30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
L_669b8c:
  /* 669b8c mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 669b8e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 669b8f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x669b30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_669ba0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15442);
  /* 669ba0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 669ba4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 669ba5 mov esi, ecx */ esi = ecx;
  /* 669ba7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 669bab push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 669bac push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 669bad mov ecx, esi */ ecx = esi;
  /* 669baf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x669bb4u); f_58ede0(c); RC_CHECKRET(0x669bb4u, 0x58ede0u, 0x669bb4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 669bb4 mov dword ptr [esi], 0x89b074 */ ST32((uint32_t)(esi), 0x89b074u);
  /* 669bba mov eax, esi */ eax = esi;
  /* 669bbc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 669bbd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x669ba0u); RC_RETCHK(ebp, 0x669ba0u); RC_RETCHK(esi, 0x669ba0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_669bc0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15443);
  /* 669bc0 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 669bc3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 669bc4 mov esi, dword ptr [esp + 0x10] */ esi = LD32((uint32_t)(esp + 0x10u));
  /* 669bc8 mov edx, dword ptr [esi + 0x184] */ edx = LD32((uint32_t)(esi + 0x184u));
  /* 669bce add edx, -8 */ { uint32_t a = edx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 669bd1 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 669bd3 mov eax, edx */ eax = edx;
  /* 669bd5 mov dword ptr [esi + 0x184], edx */ ST32((uint32_t)(esi + 0x184u), edx);
  /* 669bdb mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 669bde mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 669be0 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 669be4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 669be5 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 669be6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 669be7 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 669beb push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 669bec mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 669bf4 call 0x64d4e0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(14865)) { c->esp -= 4; ST32(c->esp, 0x669bf9u); f_64d4e0(c); RC_CHECKRET(0x669bf9u, 0x64d4e0u, 0x669bf9u); } else rc_native(c, 0x64d4e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x669bf4u); }
  /* 669bf9 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 669bfd add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 669c00 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 669c02 je 0x669c2c */ if (zf) { goto L_669c2c; }
  /* 669c04 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 669c06 lea edx, [esp + 0x14] */ edx = (uint32_t)(esp + 0x14u);
  /* 669c0a push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 669c0b mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 669c0f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 669c10 mov ecx, esp */ ecx = esp;
  /* 669c12 mov dword ptr [esp + 0x1c], 0 */ ST32((uint32_t)(esp + 0x1cu), 0x0u);
  /* 669c1a mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 669c1c lea ecx, [eax + 0x50] */ ecx = (uint32_t)(eax + 0x50u);
  /* 669c1f mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 669c23 call 0x6cdf10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18772)) { c->esp -= 4; ST32(c->esp, 0x669c28u); f_6cdf10(c); RC_CHECKRET(0x669c28u, 0x6cdf10u, 0x669c28u); } else rc_native(c, 0x6cdf10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 1, 0x669c23u); s0 = ST(0); FPOP(); }
  /* 669c28 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
L_669c2c:
  /* 669c2c mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 669c32 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 669c36 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 669c38 add dword ptr [esi + 0x184], 4 */ { uint32_t A = (uint32_t)(esi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 669c3f mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 669c41 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 669c42 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 669c45 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x669bc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_669c50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15444);
  /* 669c50 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 669c54 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 669c55 mov esi, ecx */ esi = ecx;
  /* 669c57 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 669c5b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 669c5c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 669c5d mov ecx, esi */ ecx = esi;
  /* 669c5f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x669c64u); f_58ede0(c); RC_CHECKRET(0x669c64u, 0x58ede0u, 0x669c64u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 669c64 mov dword ptr [esi], 0x89b07c */ ST32((uint32_t)(esi), 0x89b07cu);
  /* 669c6a mov eax, esi */ eax = esi;
  /* 669c6c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 669c6d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x669c50u); RC_RETCHK(ebp, 0x669c50u); RC_RETCHK(esi, 0x669c50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_669c70(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15445);
  /* 669c70 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 669c73 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 669c74 mov esi, dword ptr [esp + 0x10] */ esi = LD32((uint32_t)(esp + 0x10u));
  /* 669c78 mov edx, dword ptr [esi + 0x184] */ edx = LD32((uint32_t)(esi + 0x184u));
  /* 669c7e add edx, -8 */ { uint32_t a = edx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 669c81 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 669c83 mov eax, edx */ eax = edx;
  /* 669c85 mov dword ptr [esi + 0x184], edx */ ST32((uint32_t)(esi + 0x184u), edx);
  /* 669c8b mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 669c8e mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 669c90 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 669c94 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 669c95 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 669c96 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 669c97 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 669c9b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 669c9c call 0x64d4e0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(14865)) { c->esp -= 4; ST32(c->esp, 0x669ca1u); f_64d4e0(c); RC_CHECKRET(0x669ca1u, 0x64d4e0u, 0x669ca1u); } else rc_native(c, 0x64d4e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x669c9cu); }
  /* 669ca1 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 669ca5 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 669ca8 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 669caa mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 669cb2 je 0x669ce4 */ if (zf) { goto L_669ce4; }
  /* 669cb4 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 669cb6 lea edx, [esp + 0x14] */ edx = (uint32_t)(esp + 0x14u);
  /* 669cba push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 669cbb mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 669cbf push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 669cc0 mov ecx, esp */ ecx = esp;
  /* 669cc2 mov dword ptr [esp + 0x1c], 0 */ ST32((uint32_t)(esp + 0x1cu), 0x0u);
  /* 669cca mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 669ccc lea ecx, [eax + 0x50] */ ecx = (uint32_t)(eax + 0x50u);
  /* 669ccf mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 669cd3 call 0x6cdf50 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18773)) { c->esp -= 4; ST32(c->esp, 0x669cd8u); f_6cdf50(c); RC_CHECKRET(0x669cd8u, 0x6cdf50u, 0x669cd8u); } else rc_native(c, 0x6cdf50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x669cd3u); }
  /* 669cd8 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 669cdc fild dword ptr [esp + 0x10] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x10u)));
  /* 669ce0 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
L_669ce4:
  /* 669ce4 mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 669cea mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 669cee mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 669cf0 add dword ptr [esi + 0x184], 4 */ { uint32_t A = (uint32_t)(esi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 669cf7 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 669cf9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 669cfa add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 669cfd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x669c70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_669d00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15446);
  /* 669d00 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 669d04 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 669d05 mov esi, ecx */ esi = ecx;
  /* 669d07 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 669d0b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 669d0c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 669d0d mov ecx, esi */ ecx = esi;
  /* 669d0f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x669d14u); f_58ede0(c); RC_CHECKRET(0x669d14u, 0x58ede0u, 0x669d14u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 669d14 mov dword ptr [esi], 0x89b084 */ ST32((uint32_t)(esi), 0x89b084u);
  /* 669d1a mov eax, esi */ eax = esi;
  /* 669d1c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 669d1d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x669d00u); RC_RETCHK(ebp, 0x669d00u); RC_RETCHK(esi, 0x669d00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_669d20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15447);
  /* 669d20 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 669d21 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 669d22 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 669d26 mov edx, dword ptr [esi + 0x184] */ edx = LD32((uint32_t)(esi + 0x184u));
  /* 669d2c add edx, -8 */ { uint32_t a = edx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 669d2f push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 669d31 mov eax, edx */ eax = edx;
  /* 669d33 mov dword ptr [esi + 0x184], edx */ ST32((uint32_t)(esi + 0x184u), edx);
  /* 669d39 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 669d3c mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 669d3e lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 669d42 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 669d43 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 669d44 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 669d45 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 669d49 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 669d4a call 0x64d4e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(14865)) { c->esp -= 4; ST32(c->esp, 0x669d4fu); f_64d4e0(c); RC_CHECKRET(0x669d4fu, 0x64d4e0u, 0x669d4fu); } else rc_native(c, 0x64d4e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 669d4f mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 669d53 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 669d56 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 669d58 mov eax, 0x871bd1 */ eax = 0x871bd1u;
  /* 669d5d je 0x669d77 */ if (zf) { goto L_669d77; }
  /* 669d5f mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 669d63 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 669d65 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 669d66 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 669d67 mov eax, esp */ eax = esp;
  /* 669d69 add ecx, 0x50 */ { uint32_t a = ecx, b = 0x50u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 669d6c mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 669d70 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 669d72 call 0x6cdff0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18775)) { c->esp -= 4; ST32(c->esp, 0x669d77u); f_6cdff0(c); RC_CHECKRET(0x669d77u, 0x6cdff0u, 0x669d77u); } else rc_native(c, 0x6cdff0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
L_669d77:
  /* 669d77 mov ecx, dword ptr [esi + 0x184] */ ecx = LD32((uint32_t)(esi + 0x184u));
  /* 669d7d mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 669d7f add dword ptr [esi + 0x184], 4 */ { uint32_t A = (uint32_t)(esi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 669d86 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 669d88 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 669d89 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 669d8a ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x669d20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_669d90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15448);
  /* 669d90 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 669d94 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 669d95 mov esi, ecx */ esi = ecx;
  /* 669d97 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 669d9b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 669d9c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 669d9d mov ecx, esi */ ecx = esi;
  /* 669d9f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x669da4u); f_58ede0(c); RC_CHECKRET(0x669da4u, 0x58ede0u, 0x669da4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 669da4 mov dword ptr [esi], 0x89b08c */ ST32((uint32_t)(esi), 0x89b08cu);
  /* 669daa mov eax, esi */ eax = esi;
  /* 669dac pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 669dad ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x669d90u); RC_RETCHK(ebp, 0x669d90u); RC_RETCHK(esi, 0x669d90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_669db0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15449);
  /* 669db0 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 669db3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 669db4 mov esi, dword ptr [esp + 0x18] */ esi = LD32((uint32_t)(esp + 0x18u));
  /* 669db8 mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 669dbe push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 669dbf add eax, -8 */ { uint32_t a = eax, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 669dc2 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 669dc4 mov dword ptr [esi + 0x184], eax */ ST32((uint32_t)(esi + 0x184u), eax);
  /* 669dca mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 669dcd mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 669dcf lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 669dd3 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 669dd4 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 669dd5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 669dd6 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 669dda push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 669ddb call 0x64d4e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(14865)) { c->esp -= 4; ST32(c->esp, 0x669de0u); f_64d4e0(c); RC_CHECKRET(0x669de0u, 0x64d4e0u, 0x669de0u); } else rc_native(c, 0x64d4e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 669de0 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 669de3 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 669de5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 669de7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 669de9 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 669ded call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x669df2u); f_547a00(c); RC_CHECKRET(0x669df2u, 0x547a00u, 0x669df2u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 669df2 mov edi, dword ptr [esp + 0x1c] */ edi = LD32((uint32_t)(esp + 0x1cu));
  /* 669df6 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 669df8 je 0x669e2e */ if (zf) { goto L_669e2e; }
  /* 669dfa push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 669dfc push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 669dfe push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 669e00 lea ecx, [esp + 0x28] */ ecx = (uint32_t)(esp + 0x28u);
  /* 669e04 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x669e09u); f_547a00(c); RC_CHECKRET(0x669e09u, 0x547a00u, 0x669e09u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 669e09 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 669e0b lea edx, [esp + 0x20] */ edx = (uint32_t)(esp + 0x20u);
  /* 669e0f push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 669e10 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 669e11 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 669e15 mov eax, esp */ eax = esp;
  /* 669e17 lea edx, [esp + 0x20] */ edx = (uint32_t)(esp + 0x20u);
  /* 669e1b mov dword ptr [esp + 0x1c], esp */ ST32((uint32_t)(esp + 0x1cu), esp);
  /* 669e1f mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 669e21 lea ecx, [edi + 0x50] */ ecx = (uint32_t)(edi + 0x50u);
  /* 669e24 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 669e25 call 0x6cdf90 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18774)) { c->esp -= 4; ST32(c->esp, 0x669e2au); f_6cdf90(c); RC_CHECKRET(0x669e2au, 0x6cdf90u, 0x669e2au); } else rc_native(c, 0x6cdf90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 669e2a mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 669e2c jmp 0x669e32 */ goto L_669e32;
L_669e2e:
  /* 669e2e mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
L_669e32:
  /* 669e32 mov ecx, dword ptr [esi + 0x184] */ ecx = LD32((uint32_t)(esi + 0x184u));
  /* 669e38 mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 669e3a add dword ptr [esi + 0x184], 4 */ { uint32_t A = (uint32_t)(esi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 669e41 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 669e42 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 669e44 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 669e45 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 669e48 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x669db0u); RC_RETCHK(edi, 0x669db0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_669e50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15450);
  /* 669e50 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 669e54 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 669e55 mov esi, ecx */ esi = ecx;
  /* 669e57 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 669e5b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 669e5c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 669e5d mov ecx, esi */ ecx = esi;
  /* 669e5f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x669e64u); f_58ede0(c); RC_CHECKRET(0x669e64u, 0x58ede0u, 0x669e64u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 669e64 mov dword ptr [esi], 0x89b094 */ ST32((uint32_t)(esi), 0x89b094u);
  /* 669e6a mov eax, esi */ eax = esi;
  /* 669e6c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 669e6d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x669e50u); RC_RETCHK(ebp, 0x669e50u); RC_RETCHK(esi, 0x669e50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_669e70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15451);
  /* 669e70 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 669e73 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 669e74 mov esi, dword ptr [esp + 0x18] */ esi = LD32((uint32_t)(esp + 0x18u));
  /* 669e78 mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 669e7e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 669e7f add eax, -8 */ { uint32_t a = eax, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 669e82 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 669e84 mov dword ptr [esi + 0x184], eax */ ST32((uint32_t)(esi + 0x184u), eax);
  /* 669e8a mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 669e8d mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 669e8f lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 669e93 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 669e94 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 669e95 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 669e96 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 669e9a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 669e9b call 0x64d4e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(14865)) { c->esp -= 4; ST32(c->esp, 0x669ea0u); f_64d4e0(c); RC_CHECKRET(0x669ea0u, 0x64d4e0u, 0x669ea0u); } else rc_native(c, 0x64d4e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 669ea0 mov ecx, dword ptr [esp + 0x30] */ ecx = LD32((uint32_t)(esp + 0x30u));
  /* 669ea4 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 669ea7 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 669ea9 je 0x669ee9 */ if (zf) { goto L_669ee9; }
  /* 669eab push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 669ead lea edx, [esp + 0x10] */ edx = (uint32_t)(esp + 0x10u);
  /* 669eb1 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 669eb2 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 669eb6 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 669eb7 mov eax, esp */ eax = esp;
  /* 669eb9 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 669ec1 mov dword ptr [esp + 0x1c], 0 */ ST32((uint32_t)(esp + 0x1cu), 0x0u);
  /* 669ec9 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 669ed1 add ecx, 0x50 */ { uint32_t a = ecx, b = 0x50u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 669ed4 mov dword ptr [esp + 0x28], esp */ ST32((uint32_t)(esp + 0x28u), esp);
  /* 669ed8 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 669eda call 0x6ce030 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18776)) { c->esp -= 4; ST32(c->esp, 0x669edfu); f_6ce030(c); RC_CHECKRET(0x669edfu, 0x6ce030u, 0x669edfu); } else rc_native(c, 0x6ce030u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 669edf mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 669ee1 mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 669ee4 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 669ee7 jmp 0x669ef5 */ goto L_669ef5;
L_669ee9:
  /* 669ee9 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 669eed mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 669ef1 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
L_669ef5:
  /* 669ef5 mov edi, dword ptr [esi + 0x184] */ edi = LD32((uint32_t)(esi + 0x184u));
  /* 669efb mov dword ptr [edi], edx */ ST32((uint32_t)(edi), edx);
  /* 669efd mov dword ptr [edi + 4], ecx */ ST32((uint32_t)(edi + 0x4u), ecx);
  /* 669f00 mov dword ptr [edi + 8], eax */ ST32((uint32_t)(edi + 0x8u), eax);
  /* 669f03 add dword ptr [esi + 0x184], 0xc */ { uint32_t A = (uint32_t)(esi + 0x184u); uint32_t a = LD32(A), b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 669f0a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 669f0b mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 669f0d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 669f0e add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 669f11 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x669e70u); RC_RETCHK(edi, 0x669e70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_669f20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15452);
  /* 669f20 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 669f24 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 669f25 mov esi, ecx */ esi = ecx;
  /* 669f27 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 669f2b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 669f2c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 669f2d mov ecx, esi */ ecx = esi;
  /* 669f2f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x669f34u); f_58ede0(c); RC_CHECKRET(0x669f34u, 0x58ede0u, 0x669f34u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 669f34 mov dword ptr [esi], 0x89b09c */ ST32((uint32_t)(esi), 0x89b09cu);
  /* 669f3a mov eax, esi */ eax = esi;
  /* 669f3c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 669f3d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x669f20u); RC_RETCHK(ebp, 0x669f20u); RC_RETCHK(esi, 0x669f20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_669f40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15453);
  /* 669f40 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 669f41 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 669f45 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 669f46 mov esi, dword ptr [eax + 0x184] */ esi = LD32((uint32_t)(eax + 0x184u));
  /* 669f4c add esi, -0xc */ { uint32_t a = esi, b = 0xfffffff4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 669f4f mov dword ptr [eax + 0x184], esi */ ST32((uint32_t)(eax + 0x184u), esi);
  /* 669f55 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 669f58 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 669f5a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 669f5c lea eax, [esp + 0x10] */ eax = (uint32_t)(esp + 0x10u);
  /* 669f60 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 669f61 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 669f62 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 669f63 lea eax, [esp + 0x14] */ eax = (uint32_t)(esp + 0x14u);
  /* 669f67 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 669f68 call 0x64d4e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(14865)) { c->esp -= 4; ST32(c->esp, 0x669f6du); f_64d4e0(c); RC_CHECKRET(0x669f6du, 0x64d4e0u, 0x669f6du); } else rc_native(c, 0x64d4e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 669f6d mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 669f71 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 669f74 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 669f76 je 0x669f93 */ if (zf) { goto L_669f93; }
  /* 669f78 mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 669f7b push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 669f7d push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 669f7e mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 669f82 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 669f83 mov eax, esp */ eax = esp;
  /* 669f85 add ecx, 0x50 */ { uint32_t a = ecx, b = 0x50u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 669f88 mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 669f8c mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 669f8e call 0x6d69a0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(18904)) { c->esp -= 4; ST32(c->esp, 0x669f93u); f_6d69a0(c); RC_CHECKRET(0x669f93u, 0x6d69a0u, 0x669f93u); } else rc_native(c, 0x6d69a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
L_669f93:
  /* 669f93 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 669f95 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 669f96 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 669f97 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x669f40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_669fa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15454);
  /* 669fa0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 669fa4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 669fa5 mov esi, ecx */ esi = ecx;
  /* 669fa7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 669fab push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 669fac push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 669fad mov ecx, esi */ ecx = esi;
  /* 669faf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x669fb4u); f_58ede0(c); RC_CHECKRET(0x669fb4u, 0x58ede0u, 0x669fb4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 669fb4 mov dword ptr [esi], 0x89b0a4 */ ST32((uint32_t)(esi), 0x89b0a4u);
  /* 669fba mov eax, esi */ eax = esi;
  /* 669fbc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 669fbd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x669fa0u); RC_RETCHK(ebp, 0x669fa0u); RC_RETCHK(esi, 0x669fa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_669fc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15455);
  /* 669fc0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 669fc4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 669fc5 mov esi, ecx */ esi = ecx;
  /* 669fc7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 669fcb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 669fcc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 669fcd mov ecx, esi */ ecx = esi;
  /* 669fcf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x669fd4u); f_58ede0(c); RC_CHECKRET(0x669fd4u, 0x58ede0u, 0x669fd4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 669fd4 mov dword ptr [esi], 0x89b0ac */ ST32((uint32_t)(esi), 0x89b0acu);
  /* 669fda mov eax, esi */ eax = esi;
  /* 669fdc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 669fdd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x669fc0u); RC_RETCHK(ebp, 0x669fc0u); RC_RETCHK(esi, 0x669fc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_669fe0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15456);
  /* 669fe0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 669fe4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 669fe5 mov esi, ecx */ esi = ecx;
  /* 669fe7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 669feb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 669fec push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 669fed mov ecx, esi */ ecx = esi;
  /* 669fef call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x669ff4u); f_58ede0(c); RC_CHECKRET(0x669ff4u, 0x58ede0u, 0x669ff4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 669ff4 mov dword ptr [esi], 0x89b0b4 */ ST32((uint32_t)(esi), 0x89b0b4u);
  /* 669ffa mov eax, esi */ eax = esi;
  /* 669ffc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 669ffd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x669fe0u); RC_RETCHK(ebp, 0x669fe0u); RC_RETCHK(esi, 0x669fe0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66a000(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15457);
  /* 66a000 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66a001 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66a005 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66a006 mov esi, dword ptr [eax + 0x184] */ esi = LD32((uint32_t)(eax + 0x184u));
  /* 66a00c add esi, -0xc */ { uint32_t a = esi, b = 0xfffffff4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 66a00f mov dword ptr [eax + 0x184], esi */ ST32((uint32_t)(eax + 0x184u), esi);
  /* 66a015 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 66a018 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 66a01a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66a01c lea eax, [esp + 0x10] */ eax = (uint32_t)(esp + 0x10u);
  /* 66a020 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66a021 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66a022 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 66a023 lea eax, [esp + 0x14] */ eax = (uint32_t)(esp + 0x14u);
  /* 66a027 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66a028 call 0x64d4e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(14865)) { c->esp -= 4; ST32(c->esp, 0x66a02du); f_64d4e0(c); RC_CHECKRET(0x66a02du, 0x64d4e0u, 0x66a02du); } else rc_native(c, 0x64d4e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 66a02d mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 66a031 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66a034 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66a036 je 0x66a053 */ if (zf) { goto L_66a053; }
  /* 66a038 mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 66a03b push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 66a03d push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 66a03e mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 66a042 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66a043 mov eax, esp */ eax = esp;
  /* 66a045 add ecx, 0x50 */ { uint32_t a = ecx, b = 0x50u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66a048 mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 66a04c mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 66a04e call 0x6d6b50 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(18907)) { c->esp -= 4; ST32(c->esp, 0x66a053u); f_6d6b50(c); RC_CHECKRET(0x66a053u, 0x6d6b50u, 0x66a053u); } else rc_native(c, 0x6d6b50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
L_66a053:
  /* 66a053 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66a055 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66a056 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 66a057 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x66a000u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_66a060(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15458);
  /* 66a060 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66a064 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66a065 mov esi, ecx */ esi = ecx;
  /* 66a067 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66a06b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66a06c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66a06d mov ecx, esi */ ecx = esi;
  /* 66a06f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66a074u); f_58ede0(c); RC_CHECKRET(0x66a074u, 0x58ede0u, 0x66a074u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66a074 mov dword ptr [esi], 0x89b0bc */ ST32((uint32_t)(esi), 0x89b0bcu);
  /* 66a07a mov eax, esi */ eax = esi;
  /* 66a07c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66a07d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66a060u); RC_RETCHK(ebp, 0x66a060u); RC_RETCHK(esi, 0x66a060u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66a080(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15459);
  /* 66a080 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 66a084 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66a087 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66a088 mov esi, dword ptr [eax + 0x184] */ esi = LD32((uint32_t)(eax + 0x184u));
  /* 66a08e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66a08f add esi, -0xc */ { uint32_t a = esi, b = 0xfffffff4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 66a092 mov dword ptr [eax + 0x184], esi */ ST32((uint32_t)(eax + 0x184u), esi);
  /* 66a098 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 66a09b mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 66a09d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66a09f lea eax, [esp + 0x18] */ eax = (uint32_t)(esp + 0x18u);
  /* 66a0a3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66a0a4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66a0a5 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 66a0a6 lea eax, [esp + 0x18] */ eax = (uint32_t)(esp + 0x18u);
  /* 66a0aa push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66a0ab call 0x64d4e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(14865)) { c->esp -= 4; ST32(c->esp, 0x66a0b0u); f_64d4e0(c); RC_CHECKRET(0x66a0b0u, 0x64d4e0u, 0x66a0b0u); } else rc_native(c, 0x64d4e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 66a0b0 mov edi, dword ptr [esp + 0x28] */ edi = LD32((uint32_t)(esp + 0x28u));
  /* 66a0b4 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66a0b7 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66a0b9 je 0x66a0e8 */ if (zf) { goto L_66a0e8; }
  /* 66a0bb mov esi, dword ptr [esi + 8] */ esi = LD32((uint32_t)(esi + 0x8u));
  /* 66a0be push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 66a0c0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66a0c2 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66a0c3 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66a0c5 lea ecx, [esp + 0x24] */ ecx = (uint32_t)(esp + 0x24u);
  /* 66a0c9 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x66a0ceu); f_547a00(c); RC_CHECKRET(0x66a0ceu, 0x547a00u, 0x66a0ceu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 66a0ce mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 66a0d2 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 66a0d6 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66a0d7 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66a0d8 mov eax, esp */ eax = esp;
  /* 66a0da lea ecx, [edi + 0x50] */ ecx = (uint32_t)(edi + 0x50u);
  /* 66a0dd mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 66a0e1 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 66a0e3 call 0x6d6ac0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(18906)) { c->esp -= 4; ST32(c->esp, 0x66a0e8u); f_6d6ac0(c); RC_CHECKRET(0x66a0e8u, 0x6d6ac0u, 0x66a0e8u); } else rc_native(c, 0x6d6ac0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
L_66a0e8:
  /* 66a0e8 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66a0e9 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66a0eb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66a0ec add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66a0ef ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x66a080u); RC_RETCHK(edi, 0x66a080u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_66a100(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15460);
  /* 66a100 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66a104 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66a105 mov esi, ecx */ esi = ecx;
  /* 66a107 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66a10b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66a10c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66a10d mov ecx, esi */ ecx = esi;
  /* 66a10f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66a114u); f_58ede0(c); RC_CHECKRET(0x66a114u, 0x58ede0u, 0x66a114u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66a114 mov dword ptr [esi], 0x89b0c4 */ ST32((uint32_t)(esi), 0x89b0c4u);
  /* 66a11a mov eax, esi */ eax = esi;
  /* 66a11c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66a11d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66a100u); RC_RETCHK(ebp, 0x66a100u); RC_RETCHK(esi, 0x66a100u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66a120(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15461);
  /* 66a120 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66a124 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66a125 mov esi, ecx */ esi = ecx;
  /* 66a127 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66a12b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66a12c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66a12d mov ecx, esi */ ecx = esi;
  /* 66a12f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66a134u); f_58ede0(c); RC_CHECKRET(0x66a134u, 0x58ede0u, 0x66a134u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66a134 mov dword ptr [esi], 0x89b0cc */ ST32((uint32_t)(esi), 0x89b0ccu);
  /* 66a13a mov eax, esi */ eax = esi;
  /* 66a13c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66a13d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66a120u); RC_RETCHK(ebp, 0x66a120u); RC_RETCHK(esi, 0x66a120u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66a140(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15462);
  /* 66a140 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66a141 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66a145 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66a146 mov esi, dword ptr [eax + 0x184] */ esi = LD32((uint32_t)(eax + 0x184u));
  /* 66a14c add esi, -0xc */ { uint32_t a = esi, b = 0xfffffff4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 66a14f mov dword ptr [eax + 0x184], esi */ ST32((uint32_t)(eax + 0x184u), esi);
  /* 66a155 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 66a158 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 66a15a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66a15c lea eax, [esp + 0x10] */ eax = (uint32_t)(esp + 0x10u);
  /* 66a160 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66a161 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66a162 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 66a163 lea eax, [esp + 0x14] */ eax = (uint32_t)(esp + 0x14u);
  /* 66a167 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66a168 call 0x64d4e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(14865)) { c->esp -= 4; ST32(c->esp, 0x66a16du); f_64d4e0(c); RC_CHECKRET(0x66a16du, 0x64d4e0u, 0x66a16du); } else rc_native(c, 0x64d4e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 66a16d mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 66a171 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66a174 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66a176 je 0x66a193 */ if (zf) { goto L_66a193; }
  /* 66a178 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 66a17c push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 66a17e add esi, 8 */ { uint32_t a = esi, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 66a181 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66a182 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66a183 mov eax, esp */ eax = esp;
  /* 66a185 add ecx, 0x50 */ { uint32_t a = ecx, b = 0x50u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66a188 mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 66a18c mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 66a18e call 0x6d6ac0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(18906)) { c->esp -= 4; ST32(c->esp, 0x66a193u); f_6d6ac0(c); RC_CHECKRET(0x66a193u, 0x6d6ac0u, 0x66a193u); } else rc_native(c, 0x6d6ac0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
L_66a193:
  /* 66a193 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66a195 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66a196 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 66a197 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x66a140u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_66a1a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15463);
  /* 66a1a0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66a1a4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66a1a5 mov esi, ecx */ esi = ecx;
  /* 66a1a7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66a1ab push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66a1ac push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66a1ad mov ecx, esi */ ecx = esi;
  /* 66a1af call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66a1b4u); f_58ede0(c); RC_CHECKRET(0x66a1b4u, 0x58ede0u, 0x66a1b4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66a1b4 mov dword ptr [esi], 0x89b0d4 */ ST32((uint32_t)(esi), 0x89b0d4u);
  /* 66a1ba mov eax, esi */ eax = esi;
  /* 66a1bc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66a1bd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66a1a0u); RC_RETCHK(ebp, 0x66a1a0u); RC_RETCHK(esi, 0x66a1a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66a1c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15464);
  /* 66a1c0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66a1c1 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66a1c5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66a1c6 mov esi, dword ptr [eax + 0x184] */ esi = LD32((uint32_t)(eax + 0x184u));
  /* 66a1cc add esi, -0x14 */ { uint32_t a = esi, b = 0xffffffecu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 66a1cf mov dword ptr [eax + 0x184], esi */ ST32((uint32_t)(eax + 0x184u), esi);
  /* 66a1d5 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 66a1d8 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 66a1da push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66a1dc lea eax, [esp + 0x10] */ eax = (uint32_t)(esp + 0x10u);
  /* 66a1e0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66a1e1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66a1e2 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 66a1e3 lea eax, [esp + 0x14] */ eax = (uint32_t)(esp + 0x14u);
  /* 66a1e7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66a1e8 call 0x64d4e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(14865)) { c->esp -= 4; ST32(c->esp, 0x66a1edu); f_64d4e0(c); RC_CHECKRET(0x66a1edu, 0x64d4e0u, 0x66a1edu); } else rc_native(c, 0x64d4e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 66a1ed mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 66a1f1 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66a1f4 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66a1f6 je 0x66a213 */ if (zf) { goto L_66a213; }
  /* 66a1f8 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 66a1fc push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 66a1fe add esi, 8 */ { uint32_t a = esi, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 66a201 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66a202 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66a203 mov eax, esp */ eax = esp;
  /* 66a205 add ecx, 0x50 */ { uint32_t a = ecx, b = 0x50u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66a208 mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 66a20c mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 66a20e call 0x6d6be0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(18908)) { c->esp -= 4; ST32(c->esp, 0x66a213u); f_6d6be0(c); RC_CHECKRET(0x66a213u, 0x6d6be0u, 0x66a213u); } else rc_native(c, 0x6d6be0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
L_66a213:
  /* 66a213 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66a215 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66a216 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 66a217 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x66a1c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_66a220(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15465);
  /* 66a220 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66a224 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66a225 mov esi, ecx */ esi = ecx;
  /* 66a227 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66a22b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66a22c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66a22d mov ecx, esi */ ecx = esi;
  /* 66a22f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66a234u); f_58ede0(c); RC_CHECKRET(0x66a234u, 0x58ede0u, 0x66a234u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66a234 mov dword ptr [esi], 0x89b0dc */ ST32((uint32_t)(esi), 0x89b0dcu);
  /* 66a23a mov eax, esi */ eax = esi;
  /* 66a23c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66a23d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66a220u); RC_RETCHK(ebp, 0x66a220u); RC_RETCHK(esi, 0x66a220u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66a240(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15466);
  /* 66a240 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66a241 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 66a242 mov ebx, dword ptr [esp + 0xc] */ ebx = LD32((uint32_t)(esp + 0xcu));
  /* 66a246 mov ecx, dword ptr [ebx + 0x184] */ ecx = LD32((uint32_t)(ebx + 0x184u));
  /* 66a24c add ecx, -0xc */ { uint32_t a = ecx, b = 0xfffffff4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66a24f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66a250 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66a251 mov edi, ecx */ edi = ecx;
  /* 66a253 mov dword ptr [ebx + 0x184], ecx */ ST32((uint32_t)(ebx + 0x184u), ecx);
  /* 66a259 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 66a25b lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 66a25f mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 66a267 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 66a26b call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66a270u); f_601580(c); RC_CHECKRET(0x66a270u, 0x601580u, 0x66a270u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x66a26bu); }
  /* 66a270 mov esi, eax */ esi = eax;
  /* 66a272 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66a274 je 0x66a2d1 */ if (zf) { goto L_66a2d1; }
  /* 66a276 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 66a278 mov ecx, esi */ ecx = esi;
  /* 66a27a call dword ptr [edx + 0x64] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66a27du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66a27au); }
  /* 66a27d test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66a27f je 0x66a2d1 */ if (zf) { goto L_66a2d1; }
  /* 66a281 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 66a283 mov ecx, esi */ ecx = esi;
  /* 66a285 call dword ptr [eax + 0x48] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66a288u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66a285u); }
  /* 66a288 mov esi, eax */ esi = eax;
  /* 66a28a test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66a28c je 0x66a2d1 */ if (zf) { goto L_66a2d1; }
  /* 66a28e mov edx, dword ptr [edi + 4] */ edx = LD32((uint32_t)(edi + 0x4u));
  /* 66a291 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66a293 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66a294 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 66a298 mov ecx, esp */ ecx = esp;
  /* 66a29a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66a29c push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 66a29d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66a29f call 0x547a00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x66a2a4u); f_547a00(c); RC_CHECKRET(0x66a2a4u, 0x547a00u, 0x66a2a4u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x66a29fu); }
  /* 66a2a4 mov ecx, esi */ ecx = esi;
  /* 66a2a6 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x66a2abu); f_6a3390(c); RC_CHECKRET(0x66a2abu, 0x6a3390u, 0x66a2abu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x66a2a6u); }
  /* 66a2ab mov esi, eax */ esi = eax;
  /* 66a2ad test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66a2af je 0x66a2d1 */ if (zf) { goto L_66a2d1; }
  /* 66a2b1 mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 66a2b4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66a2b5 mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 66a2b9 mov ecx, esp */ ecx = esp;
  /* 66a2bb push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66a2bd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66a2be push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66a2c0 call 0x547a00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x66a2c5u); f_547a00(c); RC_CHECKRET(0x66a2c5u, 0x547a00u, 0x66a2c5u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x66a2c0u); }
  /* 66a2c5 lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 66a2c8 call 0x6cdc60 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(18764)) { c->esp -= 4; ST32(c->esp, 0x66a2cdu); f_6cdc60(c); RC_CHECKRET(0x66a2cdu, 0x6cdc60u, 0x66a2cdu); } else rc_native(c, 0x6cdc60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 1, 0x66a2c8u); s0 = ST(0); FPOP(); }
  /* 66a2cd fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
L_66a2d1:
  /* 66a2d1 mov ecx, dword ptr [ebx + 0x184] */ ecx = LD32((uint32_t)(ebx + 0x184u));
  /* 66a2d7 mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 66a2db mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 66a2dd mov eax, dword ptr [ebx + 0x184] */ eax = LD32((uint32_t)(ebx + 0x184u));
  /* 66a2e3 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66a2e4 add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 66a2e7 mov dword ptr [ebx + 0x184], eax */ ST32((uint32_t)(ebx + 0x184u), eax);
  /* 66a2ed pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66a2ee mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66a2f0 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 66a2f1 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 66a2f2 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66a240u); RC_RETCHK(esi, 0x66a240u); RC_RETCHK(edi, 0x66a240u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_66a300(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15467);
  /* 66a300 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66a304 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66a305 mov esi, ecx */ esi = ecx;
  /* 66a307 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66a30b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66a30c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66a30d mov ecx, esi */ ecx = esi;
  /* 66a30f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66a314u); f_58ede0(c); RC_CHECKRET(0x66a314u, 0x58ede0u, 0x66a314u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66a314 mov dword ptr [esi], 0x89b0e4 */ ST32((uint32_t)(esi), 0x89b0e4u);
  /* 66a31a mov eax, esi */ eax = esi;
  /* 66a31c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66a31d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66a300u); RC_RETCHK(ebp, 0x66a300u); RC_RETCHK(esi, 0x66a300u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66a320(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15468);
  /* 66a320 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66a321 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 66a322 mov ebx, dword ptr [esp + 0xc] */ ebx = LD32((uint32_t)(esp + 0xcu));
  /* 66a326 mov ecx, dword ptr [ebx + 0x184] */ ecx = LD32((uint32_t)(ebx + 0x184u));
  /* 66a32c add ecx, -0xc */ { uint32_t a = ecx, b = 0xfffffff4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66a32f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66a330 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66a331 mov edi, ecx */ edi = ecx;
  /* 66a333 mov dword ptr [ebx + 0x184], ecx */ ST32((uint32_t)(ebx + 0x184u), ecx);
  /* 66a339 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 66a33b lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 66a33f mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 66a347 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 66a34b call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66a350u); f_601580(c); RC_CHECKRET(0x66a350u, 0x601580u, 0x66a350u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x66a34bu); }
  /* 66a350 mov esi, eax */ esi = eax;
  /* 66a352 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66a354 je 0x66a3b9 */ if (zf) { goto L_66a3b9; }
  /* 66a356 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 66a358 mov ecx, esi */ ecx = esi;
  /* 66a35a call dword ptr [edx + 0x64] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66a35du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66a35au); }
  /* 66a35d test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66a35f je 0x66a3b9 */ if (zf) { goto L_66a3b9; }
  /* 66a361 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 66a363 mov ecx, esi */ ecx = esi;
  /* 66a365 call dword ptr [eax + 0x48] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66a368u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66a365u); }
  /* 66a368 mov esi, eax */ esi = eax;
  /* 66a36a test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66a36c je 0x66a3b9 */ if (zf) { goto L_66a3b9; }
  /* 66a36e mov edx, dword ptr [edi + 4] */ edx = LD32((uint32_t)(edi + 0x4u));
  /* 66a371 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66a373 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66a374 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 66a378 mov ecx, esp */ ecx = esp;
  /* 66a37a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66a37c push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 66a37d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66a37f call 0x547a00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x66a384u); f_547a00(c); RC_CHECKRET(0x66a384u, 0x547a00u, 0x66a384u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x66a37fu); }
  /* 66a384 mov ecx, esi */ ecx = esi;
  /* 66a386 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x66a38bu); f_6a3390(c); RC_CHECKRET(0x66a38bu, 0x6a3390u, 0x66a38bu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x66a386u); }
  /* 66a38b mov esi, eax */ esi = eax;
  /* 66a38d test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66a38f je 0x66a3b9 */ if (zf) { goto L_66a3b9; }
  /* 66a391 mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 66a394 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66a395 mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 66a399 mov ecx, esp */ ecx = esp;
  /* 66a39b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66a39d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66a39e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66a3a0 call 0x547a00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x66a3a5u); f_547a00(c); RC_CHECKRET(0x66a3a5u, 0x547a00u, 0x66a3a5u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x66a3a0u); }
  /* 66a3a5 lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 66a3a8 call 0x6cdca0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18765)) { c->esp -= 4; ST32(c->esp, 0x66a3adu); f_6cdca0(c); RC_CHECKRET(0x66a3adu, 0x6cdca0u, 0x66a3adu); } else rc_native(c, 0x6cdca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x66a3a8u); }
  /* 66a3ad mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 66a3b1 fild dword ptr [esp + 0x14] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x14u)));
  /* 66a3b5 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
L_66a3b9:
  /* 66a3b9 mov ecx, dword ptr [ebx + 0x184] */ ecx = LD32((uint32_t)(ebx + 0x184u));
  /* 66a3bf mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 66a3c3 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 66a3c5 mov eax, dword ptr [ebx + 0x184] */ eax = LD32((uint32_t)(ebx + 0x184u));
  /* 66a3cb pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66a3cc add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 66a3cf mov dword ptr [ebx + 0x184], eax */ ST32((uint32_t)(ebx + 0x184u), eax);
  /* 66a3d5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66a3d6 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66a3d8 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 66a3d9 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 66a3da ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66a320u); RC_RETCHK(esi, 0x66a320u); RC_RETCHK(edi, 0x66a320u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_66a3e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15469);
  /* 66a3e0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66a3e4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66a3e5 mov esi, ecx */ esi = ecx;
  /* 66a3e7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66a3eb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66a3ec push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66a3ed mov ecx, esi */ ecx = esi;
  /* 66a3ef call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66a3f4u); f_58ede0(c); RC_CHECKRET(0x66a3f4u, 0x58ede0u, 0x66a3f4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66a3f4 mov dword ptr [esi], 0x89b0ec */ ST32((uint32_t)(esi), 0x89b0ecu);
  /* 66a3fa mov eax, esi */ eax = esi;
  /* 66a3fc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66a3fd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66a3e0u); RC_RETCHK(ebp, 0x66a3e0u); RC_RETCHK(esi, 0x66a3e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66a400(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15470);
  /* 66a400 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 66a401 mov ebx, dword ptr [esp + 8] */ ebx = LD32((uint32_t)(esp + 0x8u));
  /* 66a405 mov ecx, dword ptr [ebx + 0x184] */ ecx = LD32((uint32_t)(ebx + 0x184u));
  /* 66a40b push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 66a40c add ecx, -0xc */ { uint32_t a = ecx, b = 0xfffffff4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66a40f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66a410 mov esi, ecx */ esi = ecx;
  /* 66a412 mov dword ptr [ebx + 0x184], ecx */ ST32((uint32_t)(ebx + 0x184u), ecx);
  /* 66a418 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 66a41a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66a41b lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 66a41f mov ebp, 0x871bd1 */ ebp = 0x871bd1u;
  /* 66a424 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 66a428 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66a42du); f_601580(c); RC_CHECKRET(0x66a42du, 0x601580u, 0x66a42du); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66a42d mov edi, eax */ edi = eax;
  /* 66a42f test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66a431 je 0x66a48c */ if (zf) { goto L_66a48c; }
  /* 66a433 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 66a435 mov ecx, edi */ ecx = edi;
  /* 66a437 call dword ptr [edx + 0x64] */ { uint32_t t = LD32((uint32_t)(edx + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66a43au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66a43a test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66a43c je 0x66a48c */ if (zf) { goto L_66a48c; }
  /* 66a43e mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 66a440 mov ecx, edi */ ecx = edi;
  /* 66a442 call dword ptr [eax + 0x48] */ { uint32_t t = LD32((uint32_t)(eax + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66a445u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66a445 mov edi, eax */ edi = eax;
  /* 66a447 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66a449 je 0x66a48c */ if (zf) { goto L_66a48c; }
  /* 66a44b mov edx, dword ptr [esi + 4] */ edx = LD32((uint32_t)(esi + 0x4u));
  /* 66a44e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66a450 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66a451 mov dword ptr [esp + 0x1c], esp */ ST32((uint32_t)(esp + 0x1cu), esp);
  /* 66a455 mov ecx, esp */ ecx = esp;
  /* 66a457 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66a459 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 66a45a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66a45c call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x66a461u); f_547a00(c); RC_CHECKRET(0x66a461u, 0x547a00u, 0x66a461u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 66a461 mov ecx, edi */ ecx = edi;
  /* 66a463 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x66a468u); f_6a3390(c); RC_CHECKRET(0x66a468u, 0x6a3390u, 0x66a468u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 66a468 mov edi, eax */ edi = eax;
  /* 66a46a test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66a46c je 0x66a48c */ if (zf) { goto L_66a48c; }
  /* 66a46e mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 66a471 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66a472 mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 66a476 mov ecx, esp */ ecx = esp;
  /* 66a478 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66a47a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66a47b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66a47d call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x66a482u); f_547a00(c); RC_CHECKRET(0x66a482u, 0x547a00u, 0x66a482u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 66a482 lea ecx, [edi + 0x10] */ ecx = (uint32_t)(edi + 0x10u);
  /* 66a485 call 0x6cdd40 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18767)) { c->esp -= 4; ST32(c->esp, 0x66a48au); f_6cdd40(c); RC_CHECKRET(0x66a48au, 0x6cdd40u, 0x66a48au); } else rc_native(c, 0x6cdd40u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 66a48a mov ebp, eax */ ebp = eax;
L_66a48c:
  /* 66a48c mov ecx, dword ptr [ebx + 0x184] */ ecx = LD32((uint32_t)(ebx + 0x184u));
  /* 66a492 mov dword ptr [ecx], ebp */ ST32((uint32_t)(ecx), ebp);
  /* 66a494 mov eax, dword ptr [ebx + 0x184] */ eax = LD32((uint32_t)(ebx + 0x184u));
  /* 66a49a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66a49b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66a49c add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 66a49f mov dword ptr [ebx + 0x184], eax */ ST32((uint32_t)(ebx + 0x184u), eax);
  /* 66a4a5 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 66a4a6 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66a4a8 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 66a4a9 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66a400u); RC_RETCHK(ebp, 0x66a400u); RC_RETCHK(esi, 0x66a400u); RC_RETCHK(edi, 0x66a400u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_66a4b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15471);
  /* 66a4b0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66a4b4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66a4b5 mov esi, ecx */ esi = ecx;
  /* 66a4b7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66a4bb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66a4bc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66a4bd mov ecx, esi */ ecx = esi;
  /* 66a4bf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66a4c4u); f_58ede0(c); RC_CHECKRET(0x66a4c4u, 0x58ede0u, 0x66a4c4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66a4c4 mov dword ptr [esi], 0x89b0f4 */ ST32((uint32_t)(esi), 0x89b0f4u);
  /* 66a4ca mov eax, esi */ eax = esi;
  /* 66a4cc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66a4cd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66a4b0u); RC_RETCHK(ebp, 0x66a4b0u); RC_RETCHK(esi, 0x66a4b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66a4d0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15472);
  /* 66a4d0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66a4d1 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 66a4d2 mov ebx, dword ptr [esp + 0xc] */ ebx = LD32((uint32_t)(esp + 0xcu));
  /* 66a4d6 mov ecx, dword ptr [ebx + 0x184] */ ecx = LD32((uint32_t)(ebx + 0x184u));
  /* 66a4dc add ecx, -0xc */ { uint32_t a = ecx, b = 0xfffffff4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66a4df push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66a4e0 mov esi, ecx */ esi = ecx;
  /* 66a4e2 mov dword ptr [ebx + 0x184], ecx */ ST32((uint32_t)(ebx + 0x184u), ecx);
  /* 66a4e8 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 66a4ea push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66a4eb lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 66a4ef mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 66a4f7 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 66a4fb call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66a500u); f_601580(c); RC_CHECKRET(0x66a500u, 0x601580u, 0x66a500u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x66a4fbu); }
  /* 66a500 mov edi, eax */ edi = eax;
  /* 66a502 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66a504 je 0x66a574 */ if (zf) { goto L_66a574; }
  /* 66a506 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 66a508 mov ecx, edi */ ecx = edi;
  /* 66a50a call dword ptr [edx + 0x64] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66a50du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66a50au); }
  /* 66a50d test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66a50f je 0x66a574 */ if (zf) { goto L_66a574; }
  /* 66a511 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 66a513 mov ecx, edi */ ecx = edi;
  /* 66a515 call dword ptr [eax + 0x48] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66a518u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66a515u); }
  /* 66a518 mov edi, eax */ edi = eax;
  /* 66a51a test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66a51c je 0x66a574 */ if (zf) { goto L_66a574; }
  /* 66a51e mov edx, dword ptr [esi + 4] */ edx = LD32((uint32_t)(esi + 0x4u));
  /* 66a521 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66a523 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66a524 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 66a528 mov ecx, esp */ ecx = esp;
  /* 66a52a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66a52c push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 66a52d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66a52f call 0x547a00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x66a534u); f_547a00(c); RC_CHECKRET(0x66a534u, 0x547a00u, 0x66a534u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x66a52fu); }
  /* 66a534 mov ecx, edi */ ecx = edi;
  /* 66a536 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x66a53bu); f_6a3390(c); RC_CHECKRET(0x66a53bu, 0x6a3390u, 0x66a53bu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x66a536u); }
  /* 66a53b mov edi, eax */ edi = eax;
  /* 66a53d test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66a53f je 0x66a574 */ if (zf) { goto L_66a574; }
  /* 66a541 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 66a544 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66a545 mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 66a549 mov ecx, esp */ ecx = esp;
  /* 66a54b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66a54d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66a54e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66a550 call 0x547a00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x66a555u); f_547a00(c); RC_CHECKRET(0x66a555u, 0x547a00u, 0x66a555u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x66a550u); }
  /* 66a555 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 66a559 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66a55a lea ecx, [edi + 0x10] */ ecx = (uint32_t)(edi + 0x10u);
  /* 66a55d call 0x6cdce0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18766)) { c->esp -= 4; ST32(c->esp, 0x66a562u); f_6cdce0(c); RC_CHECKRET(0x66a562u, 0x6cdce0u, 0x66a562u); } else rc_native(c, 0x6cdce0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x66a55du); }
  /* 66a562 fild dword ptr [eax] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(eax)));
  /* 66a564 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 66a566 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66a568 jge 0x66a570 */ if ((sf==of)) { goto L_66a570; }
  /* 66a56a fadd dword ptr [0x86f860] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(0x86f860u));
L_66a570:
  /* 66a570 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
L_66a574:
  /* 66a574 mov eax, dword ptr [ebx + 0x184] */ eax = LD32((uint32_t)(ebx + 0x184u));
  /* 66a57a mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 66a57e mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 66a580 mov eax, dword ptr [ebx + 0x184] */ eax = LD32((uint32_t)(ebx + 0x184u));
  /* 66a586 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66a587 add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 66a58a mov dword ptr [ebx + 0x184], eax */ ST32((uint32_t)(ebx + 0x184u), eax);
  /* 66a590 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66a591 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66a593 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 66a594 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 66a595 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66a4d0u); RC_RETCHK(esi, 0x66a4d0u); RC_RETCHK(edi, 0x66a4d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_66a5a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15473);
  /* 66a5a0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66a5a4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66a5a5 mov esi, ecx */ esi = ecx;
  /* 66a5a7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66a5ab push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66a5ac push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66a5ad mov ecx, esi */ ecx = esi;
  /* 66a5af call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66a5b4u); f_58ede0(c); RC_CHECKRET(0x66a5b4u, 0x58ede0u, 0x66a5b4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66a5b4 mov dword ptr [esi], 0x89b0fc */ ST32((uint32_t)(esi), 0x89b0fcu);
  /* 66a5ba mov eax, esi */ eax = esi;
  /* 66a5bc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66a5bd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66a5a0u); RC_RETCHK(ebp, 0x66a5a0u); RC_RETCHK(esi, 0x66a5a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66a5c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15474);
  /* 66a5c0 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66a5c3 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 66a5c4 mov ebx, dword ptr [esp + 0x14] */ ebx = LD32((uint32_t)(esp + 0x14u));
  /* 66a5c8 mov ecx, dword ptr [ebx + 0x184] */ ecx = LD32((uint32_t)(ebx + 0x184u));
  /* 66a5ce add ecx, -0xc */ { uint32_t a = ecx, b = 0xfffffff4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66a5d1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66a5d2 mov esi, ecx */ esi = ecx;
  /* 66a5d4 mov dword ptr [ebx + 0x184], ecx */ ST32((uint32_t)(ebx + 0x184u), ecx);
  /* 66a5da mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 66a5dc push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66a5dd lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 66a5e1 mov dword ptr [esp + 0xc], 0 */ ST32((uint32_t)(esp + 0xcu), 0x0u);
  /* 66a5e9 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 66a5f1 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 66a5f9 mov dword ptr [esp + 0x1c], eax */ ST32((uint32_t)(esp + 0x1cu), eax);
  /* 66a5fd call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66a602u); f_601580(c); RC_CHECKRET(0x66a602u, 0x601580u, 0x66a602u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66a602 mov edi, eax */ edi = eax;
  /* 66a604 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66a606 je 0x66a669 */ if (zf) { goto L_66a669; }
  /* 66a608 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 66a60a mov ecx, edi */ ecx = edi;
  /* 66a60c call dword ptr [edx + 0x64] */ { uint32_t t = LD32((uint32_t)(edx + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66a60fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66a60f test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66a611 je 0x66a669 */ if (zf) { goto L_66a669; }
  /* 66a613 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 66a615 mov ecx, edi */ ecx = edi;
  /* 66a617 call dword ptr [eax + 0x48] */ { uint32_t t = LD32((uint32_t)(eax + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66a61au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66a61a mov edi, eax */ edi = eax;
  /* 66a61c test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66a61e je 0x66a669 */ if (zf) { goto L_66a669; }
  /* 66a620 mov edx, dword ptr [esi + 4] */ edx = LD32((uint32_t)(esi + 0x4u));
  /* 66a623 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66a625 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66a626 mov dword ptr [esp + 0x24], esp */ ST32((uint32_t)(esp + 0x24u), esp);
  /* 66a62a mov ecx, esp */ ecx = esp;
  /* 66a62c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66a62e push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 66a62f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66a631 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x66a636u); f_547a00(c); RC_CHECKRET(0x66a636u, 0x547a00u, 0x66a636u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 66a636 mov ecx, edi */ ecx = edi;
  /* 66a638 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x66a63du); f_6a3390(c); RC_CHECKRET(0x66a63du, 0x6a3390u, 0x66a63du); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 66a63d mov edi, eax */ edi = eax;
  /* 66a63f test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66a641 je 0x66a669 */ if (zf) { goto L_66a669; }
  /* 66a643 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 66a646 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66a647 mov dword ptr [esp + 0x20], esp */ ST32((uint32_t)(esp + 0x20u), esp);
  /* 66a64b mov ecx, esp */ ecx = esp;
  /* 66a64d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66a64f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66a650 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66a652 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x66a657u); f_547a00(c); RC_CHECKRET(0x66a657u, 0x547a00u, 0x66a657u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 66a657 lea ecx, [edi + 0x10] */ ecx = (uint32_t)(edi + 0x10u);
  /* 66a65a call 0x6cdd80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18768)) { c->esp -= 4; ST32(c->esp, 0x66a65fu); f_6cdd80(c); RC_CHECKRET(0x66a65fu, 0x6cdd80u, 0x66a65fu); } else rc_native(c, 0x6cdd80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 66a65f mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 66a661 mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 66a664 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 66a667 jmp 0x66a675 */ goto L_66a675;
L_66a669:
  /* 66a669 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 66a66d mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 66a671 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
L_66a675:
  /* 66a675 mov esi, dword ptr [ebx + 0x184] */ esi = LD32((uint32_t)(ebx + 0x184u));
  /* 66a67b mov dword ptr [esi], edx */ ST32((uint32_t)(esi), edx);
  /* 66a67d mov dword ptr [esi + 4], ecx */ ST32((uint32_t)(esi + 0x4u), ecx);
  /* 66a680 mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 66a683 mov eax, dword ptr [ebx + 0x184] */ eax = LD32((uint32_t)(ebx + 0x184u));
  /* 66a689 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66a68a add eax, 0xc */ { uint32_t a = eax, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 66a68d mov dword ptr [ebx + 0x184], eax */ ST32((uint32_t)(ebx + 0x184u), eax);
  /* 66a693 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66a694 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66a696 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 66a697 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66a69a ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66a5c0u); RC_RETCHK(esi, 0x66a5c0u); RC_RETCHK(edi, 0x66a5c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_66a6a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15475);
  /* 66a6a0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66a6a4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66a6a5 mov esi, ecx */ esi = ecx;
  /* 66a6a7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66a6ab push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66a6ac push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66a6ad mov ecx, esi */ ecx = esi;
  /* 66a6af call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66a6b4u); f_58ede0(c); RC_CHECKRET(0x66a6b4u, 0x58ede0u, 0x66a6b4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66a6b4 mov dword ptr [esi], 0x89b104 */ ST32((uint32_t)(esi), 0x89b104u);
  /* 66a6ba mov eax, esi */ eax = esi;
  /* 66a6bc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66a6bd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66a6a0u); RC_RETCHK(ebp, 0x66a6a0u); RC_RETCHK(esi, 0x66a6a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66a6c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15476);
  /* 66a6c0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 66a6c4 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 66a6ca add ecx, -0x10 */ { uint32_t a = ecx, b = 0xfffffff0u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66a6cd push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66a6ce mov esi, ecx */ esi = ecx;
  /* 66a6d0 mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 66a6d6 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 66a6d8 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66a6d9 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 66a6dd mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 66a6e1 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66a6e6u); f_601580(c); RC_CHECKRET(0x66a6e6u, 0x601580u, 0x66a6e6u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66a6e6 mov edi, eax */ edi = eax;
  /* 66a6e8 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66a6ea je 0x66a749 */ if (zf) { goto L_66a749; }
  /* 66a6ec mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 66a6ee mov ecx, edi */ ecx = edi;
  /* 66a6f0 call dword ptr [edx + 0x64] */ { uint32_t t = LD32((uint32_t)(edx + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66a6f3u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66a6f3 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66a6f5 je 0x66a749 */ if (zf) { goto L_66a749; }
  /* 66a6f7 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 66a6f9 mov ecx, edi */ ecx = edi;
  /* 66a6fb call dword ptr [eax + 0x48] */ { uint32_t t = LD32((uint32_t)(eax + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66a6feu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66a6fe mov edi, eax */ edi = eax;
  /* 66a700 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66a702 je 0x66a749 */ if (zf) { goto L_66a749; }
  /* 66a704 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 66a707 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66a709 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66a70a mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 66a70e mov ecx, esp */ ecx = esp;
  /* 66a710 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66a712 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66a713 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66a715 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x66a71au); f_547a00(c); RC_CHECKRET(0x66a71au, 0x547a00u, 0x66a71au); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 66a71a mov ecx, edi */ ecx = edi;
  /* 66a71c call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x66a721u); f_6a3390(c); RC_CHECKRET(0x66a721u, 0x6a3390u, 0x66a721u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 66a721 mov edi, eax */ edi = eax;
  /* 66a723 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66a725 je 0x66a749 */ if (zf) { goto L_66a749; }
  /* 66a727 mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 66a72a mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 66a72d push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 66a72f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66a730 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66a731 mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 66a735 mov ecx, esp */ ecx = esp;
  /* 66a737 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66a739 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 66a73a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66a73c call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x66a741u); f_547a00(c); RC_CHECKRET(0x66a741u, 0x547a00u, 0x66a741u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 66a741 lea ecx, [edi + 0x10] */ ecx = (uint32_t)(edi + 0x10u);
  /* 66a744 call 0x6d69a0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(18904)) { c->esp -= 4; ST32(c->esp, 0x66a749u); f_6d69a0(c); RC_CHECKRET(0x66a749u, 0x6d69a0u, 0x66a749u); } else rc_native(c, 0x6d69a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
L_66a749:
  /* 66a749 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66a74a mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66a74c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66a74d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x66a6c0u); RC_RETCHK(edi, 0x66a6c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_66a750(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15477);
  /* 66a750 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66a754 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66a755 mov esi, ecx */ esi = ecx;
  /* 66a757 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66a75b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66a75c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66a75d mov ecx, esi */ ecx = esi;
  /* 66a75f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66a764u); f_58ede0(c); RC_CHECKRET(0x66a764u, 0x58ede0u, 0x66a764u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66a764 mov dword ptr [esi], 0x89b10c */ ST32((uint32_t)(esi), 0x89b10cu);
  /* 66a76a mov eax, esi */ eax = esi;
  /* 66a76c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66a76d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66a750u); RC_RETCHK(ebp, 0x66a750u); RC_RETCHK(esi, 0x66a750u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66a770(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15478);
  /* 66a770 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66a774 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66a775 mov esi, ecx */ esi = ecx;
  /* 66a777 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66a77b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66a77c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66a77d mov ecx, esi */ ecx = esi;
  /* 66a77f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66a784u); f_58ede0(c); RC_CHECKRET(0x66a784u, 0x58ede0u, 0x66a784u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66a784 mov dword ptr [esi], 0x89b114 */ ST32((uint32_t)(esi), 0x89b114u);
  /* 66a78a mov eax, esi */ eax = esi;
  /* 66a78c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66a78d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66a770u); RC_RETCHK(ebp, 0x66a770u); RC_RETCHK(esi, 0x66a770u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66a790(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15479);
  /* 66a790 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66a794 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66a795 mov esi, ecx */ esi = ecx;
  /* 66a797 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66a79b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66a79c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66a79d mov ecx, esi */ ecx = esi;
  /* 66a79f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66a7a4u); f_58ede0(c); RC_CHECKRET(0x66a7a4u, 0x58ede0u, 0x66a7a4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66a7a4 mov dword ptr [esi], 0x89b11c */ ST32((uint32_t)(esi), 0x89b11cu);
  /* 66a7aa mov eax, esi */ eax = esi;
  /* 66a7ac pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66a7ad ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66a790u); RC_RETCHK(ebp, 0x66a790u); RC_RETCHK(esi, 0x66a790u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66a7b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15480);
  /* 66a7b0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66a7b4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66a7b5 mov esi, ecx */ esi = ecx;
  /* 66a7b7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66a7bb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66a7bc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66a7bd mov ecx, esi */ ecx = esi;
  /* 66a7bf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66a7c4u); f_58ede0(c); RC_CHECKRET(0x66a7c4u, 0x58ede0u, 0x66a7c4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66a7c4 mov dword ptr [esi], 0x89b124 */ ST32((uint32_t)(esi), 0x89b124u);
  /* 66a7ca mov eax, esi */ eax = esi;
  /* 66a7cc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66a7cd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66a7b0u); RC_RETCHK(ebp, 0x66a7b0u); RC_RETCHK(esi, 0x66a7b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66a7d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15481);
  /* 66a7d0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 66a7d4 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 66a7da add ecx, -0x10 */ { uint32_t a = ecx, b = 0xfffffff0u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66a7dd push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66a7de mov esi, ecx */ esi = ecx;
  /* 66a7e0 mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 66a7e6 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 66a7e8 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66a7e9 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 66a7ed mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 66a7f1 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66a7f6u); f_601580(c); RC_CHECKRET(0x66a7f6u, 0x601580u, 0x66a7f6u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66a7f6 mov edi, eax */ edi = eax;
  /* 66a7f8 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66a7fa je 0x66a859 */ if (zf) { goto L_66a859; }
  /* 66a7fc mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 66a7fe mov ecx, edi */ ecx = edi;
  /* 66a800 call dword ptr [edx + 0x64] */ { uint32_t t = LD32((uint32_t)(edx + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66a803u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66a803 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66a805 je 0x66a859 */ if (zf) { goto L_66a859; }
  /* 66a807 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 66a809 mov ecx, edi */ ecx = edi;
  /* 66a80b call dword ptr [eax + 0x48] */ { uint32_t t = LD32((uint32_t)(eax + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66a80eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66a80e mov edi, eax */ edi = eax;
  /* 66a810 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66a812 je 0x66a859 */ if (zf) { goto L_66a859; }
  /* 66a814 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 66a817 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66a819 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66a81a mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 66a81e mov ecx, esp */ ecx = esp;
  /* 66a820 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66a822 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66a823 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66a825 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x66a82au); f_547a00(c); RC_CHECKRET(0x66a82au, 0x547a00u, 0x66a82au); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 66a82a mov ecx, edi */ ecx = edi;
  /* 66a82c call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x66a831u); f_6a3390(c); RC_CHECKRET(0x66a831u, 0x6a3390u, 0x66a831u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 66a831 mov edi, eax */ edi = eax;
  /* 66a833 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66a835 je 0x66a859 */ if (zf) { goto L_66a859; }
  /* 66a837 mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 66a83a mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 66a83d push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 66a83f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66a840 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66a841 mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 66a845 mov ecx, esp */ ecx = esp;
  /* 66a847 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66a849 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 66a84a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66a84c call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x66a851u); f_547a00(c); RC_CHECKRET(0x66a851u, 0x547a00u, 0x66a851u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 66a851 lea ecx, [edi + 0x10] */ ecx = (uint32_t)(edi + 0x10u);
  /* 66a854 call 0x6d6b50 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(18907)) { c->esp -= 4; ST32(c->esp, 0x66a859u); f_6d6b50(c); RC_CHECKRET(0x66a859u, 0x6d6b50u, 0x66a859u); } else rc_native(c, 0x6d6b50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
L_66a859:
  /* 66a859 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66a85a mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66a85c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66a85d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x66a7d0u); RC_RETCHK(edi, 0x66a7d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_66a860(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15482);
  /* 66a860 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66a864 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66a865 mov esi, ecx */ esi = ecx;
  /* 66a867 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66a86b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66a86c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66a86d mov ecx, esi */ ecx = esi;
  /* 66a86f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66a874u); f_58ede0(c); RC_CHECKRET(0x66a874u, 0x58ede0u, 0x66a874u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66a874 mov dword ptr [esi], 0x89b12c */ ST32((uint32_t)(esi), 0x89b12cu);
  /* 66a87a mov eax, esi */ eax = esi;
  /* 66a87c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66a87d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66a860u); RC_RETCHK(ebp, 0x66a860u); RC_RETCHK(esi, 0x66a860u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66a880(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15483);
  /* 66a880 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66a881 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66a885 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 66a88b add ecx, -0x10 */ { uint32_t a = ecx, b = 0xfffffff0u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66a88e push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66a88f mov esi, ecx */ esi = ecx;
  /* 66a891 mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 66a897 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 66a899 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66a89a lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 66a89e mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 66a8a2 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66a8a7u); f_601580(c); RC_CHECKRET(0x66a8a7u, 0x601580u, 0x66a8a7u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66a8a7 mov edi, eax */ edi = eax;
  /* 66a8a9 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66a8ab je 0x66a91c */ if (zf) { goto L_66a91c; }
  /* 66a8ad mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 66a8af mov ecx, edi */ ecx = edi;
  /* 66a8b1 call dword ptr [edx + 0x64] */ { uint32_t t = LD32((uint32_t)(edx + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66a8b4u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66a8b4 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66a8b6 je 0x66a91c */ if (zf) { goto L_66a91c; }
  /* 66a8b8 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 66a8ba mov ecx, edi */ ecx = edi;
  /* 66a8bc call dword ptr [eax + 0x48] */ { uint32_t t = LD32((uint32_t)(eax + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66a8bfu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66a8bf mov edi, eax */ edi = eax;
  /* 66a8c1 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66a8c3 je 0x66a91c */ if (zf) { goto L_66a91c; }
  /* 66a8c5 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 66a8c8 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66a8ca push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66a8cb mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 66a8cf mov ecx, esp */ ecx = esp;
  /* 66a8d1 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66a8d3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66a8d4 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66a8d6 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x66a8dbu); f_547a00(c); RC_CHECKRET(0x66a8dbu, 0x547a00u, 0x66a8dbu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 66a8db mov ecx, edi */ ecx = edi;
  /* 66a8dd call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x66a8e2u); f_6a3390(c); RC_CHECKRET(0x66a8e2u, 0x6a3390u, 0x66a8e2u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 66a8e2 mov edi, eax */ edi = eax;
  /* 66a8e4 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66a8e6 je 0x66a91c */ if (zf) { goto L_66a91c; }
  /* 66a8e8 mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 66a8eb push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 66a8ed push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66a8ef push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66a8f0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66a8f2 lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 66a8f6 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x66a8fbu); f_547a00(c); RC_CHECKRET(0x66a8fbu, 0x547a00u, 0x66a8fbu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 66a8fb mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 66a8fe lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 66a902 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66a903 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66a904 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 66a908 mov ecx, esp */ ecx = esp;
  /* 66a90a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66a90c push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 66a90d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66a90f call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x66a914u); f_547a00(c); RC_CHECKRET(0x66a914u, 0x547a00u, 0x66a914u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 66a914 lea ecx, [edi + 0x10] */ ecx = (uint32_t)(edi + 0x10u);
  /* 66a917 call 0x6d6ac0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(18906)) { c->esp -= 4; ST32(c->esp, 0x66a91cu); f_6d6ac0(c); RC_CHECKRET(0x66a91cu, 0x6d6ac0u, 0x66a91cu); } else rc_native(c, 0x6d6ac0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
L_66a91c:
  /* 66a91c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66a91d mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66a91f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66a920 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 66a921 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x66a880u); RC_RETCHK(edi, 0x66a880u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_66a930(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15484);
  /* 66a930 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66a934 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66a935 mov esi, ecx */ esi = ecx;
  /* 66a937 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66a93b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66a93c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66a93d mov ecx, esi */ ecx = esi;
  /* 66a93f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66a944u); f_58ede0(c); RC_CHECKRET(0x66a944u, 0x58ede0u, 0x66a944u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66a944 mov dword ptr [esi], 0x89b134 */ ST32((uint32_t)(esi), 0x89b134u);
  /* 66a94a mov eax, esi */ eax = esi;
  /* 66a94c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66a94d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66a930u); RC_RETCHK(ebp, 0x66a930u); RC_RETCHK(esi, 0x66a930u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66a950(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15485);
  /* 66a950 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66a954 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66a955 mov esi, ecx */ esi = ecx;
  /* 66a957 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66a95b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66a95c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66a95d mov ecx, esi */ ecx = esi;
  /* 66a95f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66a964u); f_58ede0(c); RC_CHECKRET(0x66a964u, 0x58ede0u, 0x66a964u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66a964 mov dword ptr [esi], 0x89b13c */ ST32((uint32_t)(esi), 0x89b13cu);
  /* 66a96a mov eax, esi */ eax = esi;
  /* 66a96c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66a96d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66a950u); RC_RETCHK(ebp, 0x66a950u); RC_RETCHK(esi, 0x66a950u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66a970(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15486);
  /* 66a970 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 66a974 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 66a97a add ecx, -0x18 */ { uint32_t a = ecx, b = 0xffffffe8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66a97d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66a97e mov esi, ecx */ esi = ecx;
  /* 66a980 mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 66a986 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 66a988 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66a989 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 66a98d mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 66a991 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66a996u); f_601580(c); RC_CHECKRET(0x66a996u, 0x601580u, 0x66a996u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66a996 mov edi, eax */ edi = eax;
  /* 66a998 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66a99a je 0x66a9f9 */ if (zf) { goto L_66a9f9; }
  /* 66a99c mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 66a99e mov ecx, edi */ ecx = edi;
  /* 66a9a0 call dword ptr [edx + 0x64] */ { uint32_t t = LD32((uint32_t)(edx + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66a9a3u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66a9a3 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66a9a5 je 0x66a9f9 */ if (zf) { goto L_66a9f9; }
  /* 66a9a7 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 66a9a9 mov ecx, edi */ ecx = edi;
  /* 66a9ab call dword ptr [eax + 0x48] */ { uint32_t t = LD32((uint32_t)(eax + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66a9aeu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66a9ae mov edi, eax */ edi = eax;
  /* 66a9b0 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66a9b2 je 0x66a9f9 */ if (zf) { goto L_66a9f9; }
  /* 66a9b4 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 66a9b7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66a9b9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66a9ba mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 66a9be mov ecx, esp */ ecx = esp;
  /* 66a9c0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66a9c2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66a9c3 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66a9c5 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x66a9cau); f_547a00(c); RC_CHECKRET(0x66a9cau, 0x547a00u, 0x66a9cau); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 66a9ca mov ecx, edi */ ecx = edi;
  /* 66a9cc call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x66a9d1u); f_6a3390(c); RC_CHECKRET(0x66a9d1u, 0x6a3390u, 0x66a9d1u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 66a9d1 mov edi, eax */ edi = eax;
  /* 66a9d3 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66a9d5 je 0x66a9f9 */ if (zf) { goto L_66a9f9; }
  /* 66a9d7 mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 66a9da push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 66a9dc lea ecx, [esi + 0xc] */ ecx = (uint32_t)(esi + 0xcu);
  /* 66a9df push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66a9e0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66a9e1 mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 66a9e5 mov ecx, esp */ ecx = esp;
  /* 66a9e7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66a9e9 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 66a9ea push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66a9ec call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x66a9f1u); f_547a00(c); RC_CHECKRET(0x66a9f1u, 0x547a00u, 0x66a9f1u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 66a9f1 lea ecx, [edi + 0x10] */ ecx = (uint32_t)(edi + 0x10u);
  /* 66a9f4 call 0x6d6be0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(18908)) { c->esp -= 4; ST32(c->esp, 0x66a9f9u); f_6d6be0(c); RC_CHECKRET(0x66a9f9u, 0x6d6be0u, 0x66a9f9u); } else rc_native(c, 0x6d6be0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
L_66a9f9:
  /* 66a9f9 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66a9fa mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66a9fc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66a9fd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x66a970u); RC_RETCHK(edi, 0x66a970u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_66aa00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15487);
  /* 66aa00 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66aa04 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66aa05 mov esi, ecx */ esi = ecx;
  /* 66aa07 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66aa0b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66aa0c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66aa0d mov ecx, esi */ ecx = esi;
  /* 66aa0f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66aa14u); f_58ede0(c); RC_CHECKRET(0x66aa14u, 0x58ede0u, 0x66aa14u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66aa14 mov dword ptr [esi], 0x89b144 */ ST32((uint32_t)(esi), 0x89b144u);
  /* 66aa1a mov eax, esi */ eax = esi;
  /* 66aa1c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66aa1d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66aa00u); RC_RETCHK(ebp, 0x66aa00u); RC_RETCHK(esi, 0x66aa00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66aa20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15488);
  /* 66aa20 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 66aa22 push 0x83d7a0 */ { uint32_t v = 0x83d7a0u; esp -= 4; ST32(esp, v); }
  /* 66aa27 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 66aa2d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66aa2e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 66aa35 sub esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66aa38 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 66aa39 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66aa3a mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 66aa42 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66aa43 mov edi, dword ptr [esp + 0x40] */ edi = LD32((uint32_t)(esp + 0x40u));
  /* 66aa47 mov ebp, dword ptr [edi + 0x184] */ ebp = LD32((uint32_t)(edi + 0x184u));
  /* 66aa4d lea esi, [ebp - 8] */ esi = (uint32_t)(ebp + 0xfffffff8u);
  /* 66aa50 mov ecx, esi */ ecx = esi;
  /* 66aa52 mov dword ptr [edi + 0x184], esi */ ST32((uint32_t)(edi + 0x184u), esi);
  /* 66aa58 mov dword ptr [esp + 0xc], 0 */ ST32((uint32_t)(esp + 0xcu), 0x0u);
  /* 66aa60 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66aa65u); f_601580(c); RC_CHECKRET(0x66aa65u, 0x601580u, 0x66aa65u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66aa65 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66aa67 je 0x66abfa */ if (zf) { goto L_66abfa; }
  /* 66aa6d mov dword ptr [ebp], 0 */ ST32((uint32_t)(ebp), 0x0u);
  /* 66aa74 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 66aa76 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 66aa7a mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 66aa7e call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66aa83u); f_601580(c); RC_CHECKRET(0x66aa83u, 0x601580u, 0x66aa83u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66aa83 mov edi, eax */ edi = eax;
  /* 66aa85 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66aa87 je 0x66ac0d */ if (zf) { goto L_66ac0d; }
  /* 66aa8d mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 66aa8f mov ecx, edi */ ecx = edi;
  /* 66aa91 call dword ptr [edx + 0x64] */ { uint32_t t = LD32((uint32_t)(edx + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66aa94u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66aa94 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66aa96 je 0x66ac0d */ if (zf) { goto L_66ac0d; }
  /* 66aa9c mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 66aa9e mov ecx, edi */ ecx = edi;
  /* 66aaa0 call dword ptr [eax + 0x48] */ { uint32_t t = LD32((uint32_t)(eax + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66aaa3u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66aaa3 mov edi, eax */ edi = eax;
  /* 66aaa5 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66aaa7 je 0x66ac0d */ if (zf) { goto L_66ac0d; }
  /* 66aaad mov esi, dword ptr [esi + 4] */ esi = LD32((uint32_t)(esi + 0x4u));
  /* 66aab0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66aab2 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66aab3 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66aab5 lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 66aab9 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x66aabeu); f_547a00(c); RC_CHECKRET(0x66aabeu, 0x547a00u, 0x66aabeu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 66aabe lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 66aac2 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x66aac7u); fi_50db50(c); RC_CHECKRET(0x66aac7u, 0x50db50u, 0x66aac7u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 66aac7 push 0x37 */ { uint32_t v = 0x37u; esp -= 4; ST32(esp, v); }
  /* 66aac9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66aaca mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 66aace mov eax, esp */ eax = esp;
  /* 66aad0 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 66aad2 lea ecx, [esp + 0x28] */ ecx = (uint32_t)(esp + 0x28u);
  /* 66aad6 mov dword ptr [esp + 0x20], esp */ ST32((uint32_t)(esp + 0x20u), esp);
  /* 66aada call 0x4201e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(662)) { c->esp -= 4; ST32(c->esp, 0x66aadfu); fi_4201e0(c); RC_CHECKRET(0x66aadfu, 0x4201e0u, 0x66aadfu); } else rc_native(c, 0x4201e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 66aadf mov eax, dword ptr [esp + 0x44] */ eax = LD32((uint32_t)(esp + 0x44u));
  /* 66aae3 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66aae5 jne 0x66abbe */ if (!zf) { goto L_66abbe; }
  /* 66aaeb push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66aaec mov dword ptr [esp + 0x48], esp */ ST32((uint32_t)(esp + 0x48u), esp);
  /* 66aaf0 mov ecx, esp */ ecx = esp;
  /* 66aaf2 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66aaf4 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66aaf6 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66aaf8 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x66aafdu); f_547a00(c); RC_CHECKRET(0x66aafdu, 0x547a00u, 0x66aafdu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 66aafd push 6 */ { uint32_t v = 0x6u; esp -= 4; ST32(esp, v); }
  /* 66aaff sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66ab02 mov esi, esp */ esi = esp;
  /* 66ab04 mov ecx, esi */ ecx = esi;
  /* 66ab06 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 66ab0e mov dword ptr [esp + 0x28], esp */ ST32((uint32_t)(esp + 0x28u), esp);
  /* 66ab12 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x66ab17u); fi_50db50(c); RC_CHECKRET(0x66ab17u, 0x50db50u, 0x66ab17u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 66ab17 lea edx, [esp + 0x30] */ edx = (uint32_t)(esp + 0x30u);
  /* 66ab1b push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 66ab1c mov ecx, esi */ ecx = esi;
  /* 66ab1e call 0x4201c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(661)) { c->esp -= 4; ST32(c->esp, 0x66ab23u); fi_4201c0(c); RC_CHECKRET(0x66ab23u, 0x4201c0u, 0x66ab23u); } else rc_native(c, 0x4201c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 66ab23 mov ecx, edi */ ecx = edi;
  /* 66ab25 mov dword ptr [esp + 0x48], 0xffffffff */ ST32((uint32_t)(esp + 0x48u), 0xffffffffu);
  /* 66ab2d call 0x6978f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17568)) { c->esp -= 4; ST32(c->esp, 0x66ab32u); f_6978f0(c); RC_CHECKRET(0x66ab32u, 0x6978f0u, 0x66ab32u); } else rc_native(c, 0x6978f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 66ab32 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66ab34 jne 0x66aba8 */ if (!zf) { goto L_66aba8; }
  /* 66ab36 inc dword ptr [ebp] */ { uint32_t A = (uint32_t)(ebp); uint32_t a = LD32(A), r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 66ab39 mov ecx, dword ptr [edi + 0xc] */ ecx = LD32((uint32_t)(edi + 0xcu));
  /* 66ab3c test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66ab3e je 0x66ab5f */ if (zf) { goto L_66ab5f; }
  /* 66ab40 lea eax, [esp + 0x18] */ eax = (uint32_t)(esp + 0x18u);
  /* 66ab44 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66ab45 call 0x687f90 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16751)) { c->esp -= 4; ST32(c->esp, 0x66ab4au); f_687f90(c); RC_CHECKRET(0x66ab4au, 0x687f90u, 0x66ab4au); } else rc_native(c, 0x687f90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66ab4a mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 66ab4c cmp ecx, dword ptr [esp + 0x20] */ { uint32_t a = ecx, b = LD32((uint32_t)(esp + 0x20u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66ab50 jne 0x66ab5f */ if (!zf) { goto L_66ab5f; }
  /* 66ab52 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 66ab55 cmp edx, dword ptr [esp + 0x24] */ { uint32_t a = edx, b = LD32((uint32_t)(esp + 0x24u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66ab59 je 0x66abe0 */ if (zf) { goto L_66abe0; }
L_66ab5f:
  /* 66ab5f cmp dword ptr [ebp], 0x14 */ { uint32_t A = (uint32_t)(ebp); uint32_t a = LD32(A), b = 0x14u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66ab63 jle 0x66aba8 */ if ((zf|(sf!=of))) { goto L_66aba8; }
  /* 66ab65 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66ab66 mov ecx, esp */ ecx = esp;
  /* 66ab68 mov dword ptr [esp + 0x44], esp */ ST32((uint32_t)(esp + 0x44u), esp);
  /* 66ab6c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66ab6e call 0x48ab40 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(3728)) { c->esp -= 4; ST32(c->esp, 0x66ab73u); f_48ab40(c); RC_CHECKRET(0x66ab73u, 0x48ab40u, 0x66ab73u); } else rc_native(c, 0x48ab40u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 66ab73 push 6 */ { uint32_t v = 0x6u; esp -= 4; ST32(esp, v); }
  /* 66ab75 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66ab78 mov esi, esp */ esi = esp;
  /* 66ab7a mov ecx, esi */ ecx = esi;
  /* 66ab7c mov dword ptr [esp + 0x48], 1 */ ST32((uint32_t)(esp + 0x48u), 0x1u);
  /* 66ab84 mov dword ptr [esp + 0x54], esp */ ST32((uint32_t)(esp + 0x54u), esp);
  /* 66ab88 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x66ab8du); fi_50db50(c); RC_CHECKRET(0x66ab8du, 0x50db50u, 0x66ab8du); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 66ab8d lea ecx, [esp + 0x30] */ ecx = (uint32_t)(esp + 0x30u);
  /* 66ab91 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66ab92 mov ecx, esi */ ecx = esi;
  /* 66ab94 call 0x4201c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(661)) { c->esp -= 4; ST32(c->esp, 0x66ab99u); fi_4201c0(c); RC_CHECKRET(0x66ab99u, 0x4201c0u, 0x66ab99u); } else rc_native(c, 0x4201c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 66ab99 mov ecx, edi */ ecx = edi;
  /* 66ab9b mov dword ptr [esp + 0x48], 0xffffffff */ ST32((uint32_t)(esp + 0x48u), 0xffffffffu);
  /* 66aba3 call 0x6978f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17568)) { c->esp -= 4; ST32(c->esp, 0x66aba8u); f_6978f0(c); RC_CHECKRET(0x66aba8u, 0x6978f0u, 0x66aba8u); } else rc_native(c, 0x6978f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
L_66aba8:
  /* 66aba8 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 66abaa mov ecx, dword ptr [esp + 0x30] */ ecx = LD32((uint32_t)(esp + 0x30u));
  /* 66abae mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 66abb5 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66abb6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66abb7 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 66abb8 add esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66abbb ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x66aa20u); RC_RETCHK(esi, 0x66aa20u); RC_RETCHK(edi, 0x66aa20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_66abbe:
  /* 66abbe mov ecx, dword ptr [edi + 0xc] */ ecx = LD32((uint32_t)(edi + 0xcu));
  /* 66abc1 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66abc3 je 0x66aba8 */ if (zf) { BARRIER; goto L_66aba8; }
  /* 66abc5 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 66abc9 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 66abca call 0x687f90 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16751)) { c->esp -= 4; ST32(c->esp, 0x66abcfu); f_687f90(c); RC_CHECKRET(0x66abcfu, 0x687f90u, 0x66abcfu); } else rc_native(c, 0x687f90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66abcf mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 66abd1 cmp ecx, dword ptr [esp + 0x20] */ { uint32_t a = ecx, b = LD32((uint32_t)(esp + 0x20u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66abd5 jne 0x66aba8 */ if (!zf) { BARRIER; goto L_66aba8; }
  /* 66abd7 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 66abda cmp edx, dword ptr [esp + 0x24] */ { uint32_t a = edx, b = LD32((uint32_t)(esp + 0x24u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66abde jne 0x66aba8 */ if (!zf) { BARRIER; goto L_66aba8; }
L_66abe0:
  /* 66abe0 mov ecx, dword ptr [esp + 0x40] */ ecx = LD32((uint32_t)(esp + 0x40u));
  /* 66abe4 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 66abe6 lea eax, [esp + 0x10] */ eax = (uint32_t)(esp + 0x10u);
  /* 66abea push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66abeb mov dword ptr [esp + 0x14], 0x3f800000 */ ST32((uint32_t)(esp + 0x14u), 0x3f800000u);
  /* 66abf3 call 0x502ac0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7043)) { c->esp -= 4; ST32(c->esp, 0x66abf8u); f_502ac0(c); RC_CHECKRET(0x66abf8u, 0x502ac0u, 0x66abf8u); } else rc_native(c, 0x502ac0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66abf8 jmp 0x66ac0d */ goto L_66ac0d;
L_66abfa:
  /* 66abfa mov ecx, dword ptr [edi + 0x184] */ ecx = LD32((uint32_t)(edi + 0x184u));
  /* 66ac00 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 66ac04 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 66ac06 add dword ptr [edi + 0x184], 4 */ { uint32_t A = (uint32_t)(edi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
L_66ac0d:
  /* 66ac0d mov ecx, dword ptr [esp + 0x30] */ ecx = LD32((uint32_t)(esp + 0x30u));
  /* 66ac11 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66ac12 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66ac13 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66ac15 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 66ac1c pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 66ac1d add esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66ac20 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x66aa20u); RC_RETCHK(esi, 0x66aa20u); RC_RETCHK(edi, 0x66aa20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_66ac30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15489);
  /* 66ac30 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66ac34 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66ac35 mov esi, ecx */ esi = ecx;
  /* 66ac37 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66ac3b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66ac3c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66ac3d mov ecx, esi */ ecx = esi;
  /* 66ac3f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66ac44u); f_58ede0(c); RC_CHECKRET(0x66ac44u, 0x58ede0u, 0x66ac44u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66ac44 mov dword ptr [esi], 0x89b14c */ ST32((uint32_t)(esi), 0x89b14cu);
  /* 66ac4a mov eax, esi */ eax = esi;
  /* 66ac4c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66ac4d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66ac30u); RC_RETCHK(ebp, 0x66ac30u); RC_RETCHK(esi, 0x66ac30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66ac50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15490);
  /* 66ac50 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 66ac54 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 66ac5a add ecx, -4 */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66ac5d mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 66ac63 mov eax, ecx */ eax = ecx;
  /* 66ac65 mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 66ac67 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66ac68 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 66ac6c mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 66ac70 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66ac75u); f_601580(c); RC_CHECKRET(0x66ac75u, 0x601580u, 0x66ac75u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66ac75 mov esi, eax */ esi = eax;
  /* 66ac77 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66ac79 je 0x66acb4 */ if (zf) { goto L_66acb4; }
  /* 66ac7b mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 66ac7d mov ecx, esi */ ecx = esi;
  /* 66ac7f call dword ptr [edx + 0x64] */ { uint32_t t = LD32((uint32_t)(edx + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66ac82u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66ac82 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66ac84 je 0x66acb4 */ if (zf) { goto L_66acb4; }
  /* 66ac86 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 66ac88 mov ecx, esi */ ecx = esi;
  /* 66ac8a call dword ptr [eax + 0x48] */ { uint32_t t = LD32((uint32_t)(eax + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66ac8du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66ac8d test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66ac8f je 0x66acb4 */ if (zf) { goto L_66acb4; }
  /* 66ac91 mov edx, dword ptr [0x96bd34] */ edx = LD32((uint32_t)(0x96bd34u));
  /* 66ac97 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66ac99 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66ac9a mov ecx, esp */ ecx = esp;
  /* 66ac9c mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 66ac9e mov ecx, eax */ ecx = eax;
  /* 66aca0 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 66aca4 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x66aca9u); f_6a3390(c); RC_CHECKRET(0x66aca9u, 0x6a3390u, 0x66aca9u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 66aca9 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66acab je 0x66acb4 */ if (zf) { goto L_66acb4; }
  /* 66acad mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 66acaf mov ecx, eax */ ecx = eax;
  /* 66acb1 call dword ptr [edx + 0x30] */ { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66acb4u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_66acb4:
  /* 66acb4 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66acb6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66acb7 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x66ac50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_66acc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15491);
  /* 66acc0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66acc4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66acc5 mov esi, ecx */ esi = ecx;
  /* 66acc7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66accb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66accc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66accd mov ecx, esi */ ecx = esi;
  /* 66accf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66acd4u); f_58ede0(c); RC_CHECKRET(0x66acd4u, 0x58ede0u, 0x66acd4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66acd4 mov dword ptr [esi], 0x89b154 */ ST32((uint32_t)(esi), 0x89b154u);
  /* 66acda mov eax, esi */ eax = esi;
  /* 66acdc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66acdd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66acc0u); RC_RETCHK(ebp, 0x66acc0u); RC_RETCHK(esi, 0x66acc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66ace0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15492);
  /* 66ace0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 66ace4 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 66acea add ecx, -4 */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66aced mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 66acf3 mov eax, ecx */ eax = ecx;
  /* 66acf5 mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 66acf7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66acf8 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 66acfc mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 66ad00 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66ad05u); f_601580(c); RC_CHECKRET(0x66ad05u, 0x601580u, 0x66ad05u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66ad05 mov esi, eax */ esi = eax;
  /* 66ad07 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66ad09 je 0x66ad44 */ if (zf) { goto L_66ad44; }
  /* 66ad0b mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 66ad0d mov ecx, esi */ ecx = esi;
  /* 66ad0f call dword ptr [edx + 0x64] */ { uint32_t t = LD32((uint32_t)(edx + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66ad12u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66ad12 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66ad14 je 0x66ad44 */ if (zf) { goto L_66ad44; }
  /* 66ad16 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 66ad18 mov ecx, esi */ ecx = esi;
  /* 66ad1a call dword ptr [eax + 0x48] */ { uint32_t t = LD32((uint32_t)(eax + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66ad1du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66ad1d test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66ad1f je 0x66ad44 */ if (zf) { goto L_66ad44; }
  /* 66ad21 mov edx, dword ptr [0x96bd34] */ edx = LD32((uint32_t)(0x96bd34u));
  /* 66ad27 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66ad29 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66ad2a mov ecx, esp */ ecx = esp;
  /* 66ad2c mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 66ad2e mov ecx, eax */ ecx = eax;
  /* 66ad30 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 66ad34 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x66ad39u); f_6a3390(c); RC_CHECKRET(0x66ad39u, 0x6a3390u, 0x66ad39u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 66ad39 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66ad3b je 0x66ad44 */ if (zf) { goto L_66ad44; }
  /* 66ad3d mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 66ad3f mov ecx, eax */ ecx = eax;
  /* 66ad41 call dword ptr [edx + 0x34] */ { uint32_t t = LD32((uint32_t)(edx + 0x34u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66ad44u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_66ad44:
  /* 66ad44 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66ad46 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66ad47 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x66ace0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_66ad50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15493);
  /* 66ad50 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66ad54 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66ad55 mov esi, ecx */ esi = ecx;
  /* 66ad57 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66ad5b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66ad5c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66ad5d mov ecx, esi */ ecx = esi;
  /* 66ad5f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66ad64u); f_58ede0(c); RC_CHECKRET(0x66ad64u, 0x58ede0u, 0x66ad64u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66ad64 mov dword ptr [esi], 0x89b15c */ ST32((uint32_t)(esi), 0x89b15cu);
  /* 66ad6a mov eax, esi */ eax = esi;
  /* 66ad6c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66ad6d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66ad50u); RC_RETCHK(ebp, 0x66ad50u); RC_RETCHK(esi, 0x66ad50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66ad70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15494);
  /* 66ad70 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66ad73 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 66ad74 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66ad75 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66ad76 mov dword ptr [esp + 0xc], 0 */ ST32((uint32_t)(esp + 0xcu), 0x0u);
  /* 66ad7e mov edi, dword ptr [esp + 0x20] */ edi = LD32((uint32_t)(esp + 0x20u));
  /* 66ad82 mov esi, dword ptr [edi + 0x184] */ esi = LD32((uint32_t)(edi + 0x184u));
  /* 66ad88 add esi, -8 */ { uint32_t a = esi, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 66ad8b mov dword ptr [edi + 0x184], esi */ ST32((uint32_t)(edi + 0x184u), esi);
  /* 66ad91 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 66ad94 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66ad96 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66ad97 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66ad99 lea ecx, [esp + 0x2c] */ ecx = (uint32_t)(esp + 0x2cu);
  /* 66ad9d call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x66ada2u); f_547a00(c); RC_CHECKRET(0x66ada2u, 0x547a00u, 0x66ada2u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 66ada2 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 66ada6 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x66adabu); fi_50db50(c); RC_CHECKRET(0x66adabu, 0x50db50u, 0x66adabu); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 66adab push 0x37 */ { uint32_t v = 0x37u; esp -= 4; ST32(esp, v); }
  /* 66adad push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66adae mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 66adb2 mov eax, esp */ eax = esp;
  /* 66adb4 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 66adb6 lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 66adba mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 66adbe call 0x4201e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(662)) { c->esp -= 4; ST32(c->esp, 0x66adc3u); fi_4201e0(c); RC_CHECKRET(0x66adc3u, 0x4201e0u, 0x66adc3u); } else rc_native(c, 0x4201e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 66adc3 mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
  /* 66adc7 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66adc9 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 66add1 jne 0x66ae5d */ if (!zf) { goto L_66ae5d; }
  /* 66add7 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 66add9 lea ecx, [esp + 0x24] */ ecx = (uint32_t)(esp + 0x24u);
  /* 66addd mov dword ptr [esp + 0x24], edx */ ST32((uint32_t)(esp + 0x24u), edx);
  /* 66ade1 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66ade6u); f_601580(c); RC_CHECKRET(0x66ade6u, 0x601580u, 0x66ade6u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66ade6 mov esi, eax */ esi = eax;
  /* 66ade8 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66adea je 0x66ae4f */ if (zf) { goto L_66ae4f; }
  /* 66adec mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 66adee mov ecx, esi */ ecx = esi;
  /* 66adf0 call dword ptr [eax + 0x64] */ { uint32_t t = LD32((uint32_t)(eax + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66adf3u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66adf3 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66adf5 je 0x66ae4f */ if (zf) { goto L_66ae4f; }
  /* 66adf7 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 66adf9 mov ecx, esi */ ecx = esi;
  /* 66adfb call dword ptr [edx + 0x48] */ { uint32_t t = LD32((uint32_t)(edx + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66adfeu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66adfe mov ebx, eax */ ebx = eax;
  /* 66ae00 test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66ae02 je 0x66ae4f */ if (zf) { goto L_66ae4f; }
  /* 66ae04 push 7 */ { uint32_t v = 0x7u; esp -= 4; ST32(esp, v); }
  /* 66ae06 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66ae09 mov esi, esp */ esi = esp;
  /* 66ae0b mov ecx, esi */ ecx = esi;
  /* 66ae0d mov dword ptr [esp + 0x30], esp */ ST32((uint32_t)(esp + 0x30u), esp);
  /* 66ae11 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x66ae16u); fi_50db50(c); RC_CHECKRET(0x66ae16u, 0x50db50u, 0x66ae16u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 66ae16 lea eax, [esp + 0x20] */ eax = (uint32_t)(esp + 0x20u);
  /* 66ae1a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66ae1b mov ecx, esi */ ecx = esi;
  /* 66ae1d call 0x4201c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(661)) { c->esp -= 4; ST32(c->esp, 0x66ae22u); fi_4201c0(c); RC_CHECKRET(0x66ae22u, 0x4201c0u, 0x66ae22u); } else rc_native(c, 0x4201c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 66ae22 mov ecx, ebx */ ecx = ebx;
  /* 66ae24 call 0x69f690 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17740)) { c->esp -= 4; ST32(c->esp, 0x66ae29u); f_69f690(c); RC_CHECKRET(0x66ae29u, 0x69f690u, 0x66ae29u); } else rc_native(c, 0x69f690u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 66ae29 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66ae2b jne 0x66aee6 */ if (!zf) { goto L_66aee6; }
  /* 66ae31 mov ecx, dword ptr [edi + 0x184] */ ecx = LD32((uint32_t)(edi + 0x184u));
  /* 66ae37 mov edx, dword ptr [esp + 0x20] */ edx = LD32((uint32_t)(esp + 0x20u));
  /* 66ae3b mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
L_66ae3d:
  /* 66ae3d add dword ptr [edi + 0x184], 4 */ { uint32_t A = (uint32_t)(edi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
L_66ae44:
  /* 66ae44 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66ae46 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66ae47 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66ae48 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 66ae49 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66ae4c ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66ad70u); RC_RETCHK(esi, 0x66ad70u); RC_RETCHK(edi, 0x66ad70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_66ae4f:
  /* 66ae4f mov eax, dword ptr [edi + 0x184] */ eax = LD32((uint32_t)(edi + 0x184u));
  /* 66ae55 mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 66ae59 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 66ae5b jmp 0x66ae3d */ BARRIER; goto L_66ae3d;
L_66ae5d:
  /* 66ae5d mov ecx, esi */ ecx = esi;
  /* 66ae5f call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66ae64u); f_601580(c); RC_CHECKRET(0x66ae64u, 0x601580u, 0x66ae64u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66ae64 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66ae66 jne 0x66ae76 */ if (!zf) { goto L_66ae76; }
  /* 66ae68 mov edx, dword ptr [edi + 0x184] */ edx = LD32((uint32_t)(edi + 0x184u));
  /* 66ae6e mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
  /* 66ae72 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 66ae74 jmp 0x66ae3d */ BARRIER; goto L_66ae3d;
L_66ae76:
  /* 66ae76 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 66ae78 mov dword ptr [esp + 0x24], ecx */ ST32((uint32_t)(esp + 0x24u), ecx);
  /* 66ae7c lea ecx, [esp + 0x24] */ ecx = (uint32_t)(esp + 0x24u);
  /* 66ae80 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66ae85u); f_601580(c); RC_CHECKRET(0x66ae85u, 0x601580u, 0x66ae85u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66ae85 mov esi, eax */ esi = eax;
  /* 66ae87 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66ae89 je 0x66ae44 */ if (zf) { BARRIER; goto L_66ae44; }
  /* 66ae8b mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 66ae8d mov ecx, esi */ ecx = esi;
  /* 66ae8f call dword ptr [edx + 0x64] */ { uint32_t t = LD32((uint32_t)(edx + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66ae92u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66ae92 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66ae94 je 0x66ae44 */ if (zf) { BARRIER; goto L_66ae44; }
  /* 66ae96 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 66ae98 mov ecx, esi */ ecx = esi;
  /* 66ae9a call dword ptr [eax + 0x48] */ { uint32_t t = LD32((uint32_t)(eax + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66ae9du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66ae9d test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66ae9f je 0x66ae44 */ if (zf) { BARRIER; goto L_66ae44; }
  /* 66aea1 mov eax, dword ptr [eax + 0xc] */ eax = LD32((uint32_t)(eax + 0xcu));
  /* 66aea4 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66aea6 je 0x66aee6 */ if (zf) { goto L_66aee6; }
  /* 66aea8 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 66aeac push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66aead mov ecx, eax */ ecx = eax;
  /* 66aeaf call 0x687f90 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16751)) { c->esp -= 4; ST32(c->esp, 0x66aeb4u); f_687f90(c); RC_CHECKRET(0x66aeb4u, 0x687f90u, 0x66aeb4u); } else rc_native(c, 0x687f90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66aeb4 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 66aeb6 cmp edx, dword ptr [esp + 0x14] */ { uint32_t a = edx, b = LD32((uint32_t)(esp + 0x14u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66aeba jne 0x66aee6 */ if (!zf) { goto L_66aee6; }
  /* 66aebc mov eax, dword ptr [eax + 4] */ eax = LD32((uint32_t)(eax + 0x4u));
  /* 66aebf cmp eax, dword ptr [esp + 0x18] */ { uint32_t a = eax, b = LD32((uint32_t)(esp + 0x18u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66aec3 jne 0x66aee6 */ if (!zf) { goto L_66aee6; }
  /* 66aec5 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 66aec7 lea ecx, [esp + 0x24] */ ecx = (uint32_t)(esp + 0x24u);
  /* 66aecb push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66aecc mov ecx, edi */ ecx = edi;
  /* 66aece mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 66aed6 call 0x502ac0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7043)) { c->esp -= 4; ST32(c->esp, 0x66aedbu); f_502ac0(c); RC_CHECKRET(0x66aedbu, 0x502ac0u, 0x66aedbu); } else rc_native(c, 0x502ac0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66aedb mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66aedd pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66aede pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66aedf pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 66aee0 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66aee3 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66ad70u); RC_RETCHK(esi, 0x66ad70u); RC_RETCHK(edi, 0x66ad70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_66aee6:
  /* 66aee6 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66aee7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66aee8 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 66aeea pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 66aeeb add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66aeee ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66ad70u); RC_RETCHK(esi, 0x66ad70u); RC_RETCHK(edi, 0x66ad70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_66af00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15495);
  /* 66af00 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66af04 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66af05 mov esi, ecx */ esi = ecx;
  /* 66af07 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66af0b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66af0c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66af0d mov ecx, esi */ ecx = esi;
  /* 66af0f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66af14u); f_58ede0(c); RC_CHECKRET(0x66af14u, 0x58ede0u, 0x66af14u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66af14 mov dword ptr [esi], 0x89b164 */ ST32((uint32_t)(esi), 0x89b164u);
  /* 66af1a mov eax, esi */ eax = esi;
  /* 66af1c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66af1d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66af00u); RC_RETCHK(ebp, 0x66af00u); RC_RETCHK(esi, 0x66af00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66af20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15496);
  /* 66af20 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66af21 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66af22 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66af23 mov edi, dword ptr [esp + 0x10] */ edi = LD32((uint32_t)(esp + 0x10u));
  /* 66af27 mov edx, dword ptr [edi + 0x184] */ edx = LD32((uint32_t)(edi + 0x184u));
  /* 66af2d add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 66af30 mov esi, edx */ esi = edx;
  /* 66af32 mov ecx, edx */ ecx = edx;
  /* 66af34 mov dword ptr [edi + 0x184], edx */ ST32((uint32_t)(edi + 0x184u), edx);
  /* 66af3a mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 66af42 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66af47u); f_601580(c); RC_CHECKRET(0x66af47u, 0x601580u, 0x66af47u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66af47 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66af49 jne 0x66af66 */ if (!zf) { goto L_66af66; }
  /* 66af4b mov eax, dword ptr [edi + 0x184] */ eax = LD32((uint32_t)(edi + 0x184u));
  /* 66af51 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 66af55 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 66af57 add dword ptr [edi + 0x184], 4 */ { uint32_t A = (uint32_t)(edi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 66af5e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66af5f mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66af61 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66af62 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 66af63 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66af20u); RC_RETCHK(esi, 0x66af20u); RC_RETCHK(edi, 0x66af20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_66af66:
  /* 66af66 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 66af68 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 66af6c mov dword ptr [esp + 8], edx */ ST32((uint32_t)(esp + 0x8u), edx);
  /* 66af70 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66af75u); f_601580(c); RC_CHECKRET(0x66af75u, 0x601580u, 0x66af75u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66af75 mov esi, eax */ esi = eax;
  /* 66af77 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66af79 je 0x66afbc */ if (zf) { goto L_66afbc; }
  /* 66af7b mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 66af7d mov ecx, esi */ ecx = esi;
  /* 66af7f call dword ptr [eax + 0x64] */ { uint32_t t = LD32((uint32_t)(eax + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66af82u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66af82 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66af84 je 0x66afbc */ if (zf) { goto L_66afbc; }
  /* 66af86 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 66af88 mov ecx, esi */ ecx = esi;
  /* 66af8a call dword ptr [edx + 0x48] */ { uint32_t t = LD32((uint32_t)(edx + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66af8du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66af8d mov ecx, eax */ ecx = eax;
  /* 66af8f test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66af91 je 0x66afbc */ if (zf) { goto L_66afbc; }
  /* 66af93 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 66af97 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66af99 jne 0x66afc4 */ if (!zf) { goto L_66afc4; }
  /* 66af9b push 8 */ { uint32_t v = 0x8u; esp -= 4; ST32(esp, v); }
  /* 66af9d call 0x6a1300 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(17786)) { c->esp -= 4; ST32(c->esp, 0x66afa2u); f_6a1300(c); RC_CHECKRET(0x66afa2u, 0x6a1300u, 0x66afa2u); } else rc_native(c, 0x6a1300u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 66afa2 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66afa4 jne 0x66afeb */ if (!zf) { goto L_66afeb; }
  /* 66afa6 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 66afa8 lea eax, [esp + 0x14] */ eax = (uint32_t)(esp + 0x14u);
  /* 66afac push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66afad mov ecx, edi */ ecx = edi;
  /* 66afaf mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 66afb7 call 0x502ac0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7043)) { c->esp -= 4; ST32(c->esp, 0x66afbcu); f_502ac0(c); RC_CHECKRET(0x66afbcu, 0x502ac0u, 0x66afbcu); } else rc_native(c, 0x502ac0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
L_66afbc:
  /* 66afbc pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66afbd mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66afbf pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66afc0 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 66afc1 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66af20u); RC_RETCHK(esi, 0x66af20u); RC_RETCHK(edi, 0x66af20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_66afc4:
  /* 66afc4 call 0x68fb90 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17342)) { c->esp -= 4; ST32(c->esp, 0x66afc9u); f_68fb90(c); RC_CHECKRET(0x66afc9u, 0x68fb90u, 0x66afc9u); } else rc_native(c, 0x68fb90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66afc9 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66afcb jne 0x66afeb */ if (!zf) { goto L_66afeb; }
  /* 66afcd push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 66afcf lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 66afd3 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66afd4 mov ecx, edi */ ecx = edi;
  /* 66afd6 mov dword ptr [esp + 0x18], 0x3f800000 */ ST32((uint32_t)(esp + 0x18u), 0x3f800000u);
  /* 66afde call 0x502ac0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7043)) { c->esp -= 4; ST32(c->esp, 0x66afe3u); f_502ac0(c); RC_CHECKRET(0x66afe3u, 0x502ac0u, 0x66afe3u); } else rc_native(c, 0x502ac0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66afe3 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66afe4 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66afe6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66afe7 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 66afe8 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66af20u); RC_RETCHK(esi, 0x66af20u); RC_RETCHK(edi, 0x66af20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_66afeb:
  /* 66afeb pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66afec xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 66afee pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66afef pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 66aff0 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66af20u); RC_RETCHK(esi, 0x66af20u); RC_RETCHK(edi, 0x66af20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_66b000(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15497);
  /* 66b000 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66b004 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66b005 mov esi, ecx */ esi = ecx;
  /* 66b007 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66b00b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66b00c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66b00d mov ecx, esi */ ecx = esi;
  /* 66b00f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66b014u); f_58ede0(c); RC_CHECKRET(0x66b014u, 0x58ede0u, 0x66b014u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66b014 mov dword ptr [esi], 0x89b16c */ ST32((uint32_t)(esi), 0x89b16cu);
  /* 66b01a mov eax, esi */ eax = esi;
  /* 66b01c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66b01d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66b000u); RC_RETCHK(ebp, 0x66b000u); RC_RETCHK(esi, 0x66b000u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66b020(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15498);
  /* 66b020 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66b023 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66b024 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66b025 mov edi, dword ptr [esp + 0x18] */ edi = LD32((uint32_t)(esp + 0x18u));
  /* 66b029 mov ecx, dword ptr [edi + 0x184] */ ecx = LD32((uint32_t)(edi + 0x184u));
  /* 66b02f add ecx, -4 */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66b032 mov eax, ecx */ eax = ecx;
  /* 66b034 mov dword ptr [edi + 0x184], ecx */ ST32((uint32_t)(edi + 0x184u), ecx);
  /* 66b03a mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 66b03c lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 66b040 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 66b044 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66b049u); f_601580(c); RC_CHECKRET(0x66b049u, 0x601580u, 0x66b049u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66b049 mov esi, eax */ esi = eax;
  /* 66b04b test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66b04d je 0x66b067 */ if (zf) { goto L_66b067; }
  /* 66b04f mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 66b051 mov ecx, esi */ ecx = esi;
  /* 66b053 call dword ptr [edx + 0x64] */ { uint32_t t = LD32((uint32_t)(edx + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66b056u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66b056 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66b058 jne 0x66b05e */ if (!zf) { goto L_66b05e; }
  /* 66b05a xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 66b05c jmp 0x66b067 */ goto L_66b067;
L_66b05e:
  /* 66b05e mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 66b060 mov ecx, esi */ ecx = esi;
  /* 66b062 call dword ptr [eax + 0x48] */ { uint32_t t = LD32((uint32_t)(eax + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66b065u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66b065 mov esi, eax */ esi = eax;
L_66b067:
  /* 66b067 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66b069 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66b06b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66b06d lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 66b071 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x66b076u); f_547a00(c); RC_CHECKRET(0x66b076u, 0x547a00u, 0x66b076u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 66b076 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66b078 je 0x66b09b */ if (zf) { goto L_66b09b; }
  /* 66b07a mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 66b07d test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66b07f je 0x66b09b */ if (zf) { goto L_66b09b; }
  /* 66b081 lea edx, [esp + 0x18] */ edx = (uint32_t)(esp + 0x18u);
  /* 66b085 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 66b086 lea eax, [esp + 0x10] */ eax = (uint32_t)(esp + 0x10u);
  /* 66b08a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66b08b call 0x687f90 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16751)) { c->esp -= 4; ST32(c->esp, 0x66b090u); f_687f90(c); RC_CHECKRET(0x66b090u, 0x687f90u, 0x66b090u); } else rc_native(c, 0x687f90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66b090 mov ecx, eax */ ecx = eax;
  /* 66b092 call 0x501e80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6987)) { c->esp -= 4; ST32(c->esp, 0x66b097u); fi_501e80(c); RC_CHECKRET(0x66b097u, 0x501e80u, 0x66b097u); } else rc_native(c, 0x501e80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 66b097 mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 66b099 jmp 0x66b09f */ goto L_66b09f;
L_66b09b:
  /* 66b09b mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
L_66b09f:
  /* 66b09f mov ecx, dword ptr [edi + 0x184] */ ecx = LD32((uint32_t)(edi + 0x184u));
  /* 66b0a5 mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 66b0a7 add dword ptr [edi + 0x184], 4 */ { uint32_t A = (uint32_t)(edi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 66b0ae pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66b0af mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66b0b1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66b0b2 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66b0b5 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x66b020u); RC_RETCHK(edi, 0x66b020u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_66b0c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15499);
  /* 66b0c0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66b0c4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66b0c5 mov esi, ecx */ esi = ecx;
  /* 66b0c7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66b0cb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66b0cc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66b0cd mov ecx, esi */ ecx = esi;
  /* 66b0cf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66b0d4u); f_58ede0(c); RC_CHECKRET(0x66b0d4u, 0x58ede0u, 0x66b0d4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66b0d4 mov dword ptr [esi], 0x89b174 */ ST32((uint32_t)(esi), 0x89b174u);
  /* 66b0da mov eax, esi */ eax = esi;
  /* 66b0dc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66b0dd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66b0c0u); RC_RETCHK(ebp, 0x66b0c0u); RC_RETCHK(esi, 0x66b0c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66b0e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15500);
  /* 66b0e0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66b0e4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66b0e5 mov esi, ecx */ esi = ecx;
  /* 66b0e7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66b0eb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66b0ec push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66b0ed mov ecx, esi */ ecx = esi;
  /* 66b0ef call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66b0f4u); f_58ede0(c); RC_CHECKRET(0x66b0f4u, 0x58ede0u, 0x66b0f4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66b0f4 mov dword ptr [esi], 0x89b17c */ ST32((uint32_t)(esi), 0x89b17cu);
  /* 66b0fa mov eax, esi */ eax = esi;
  /* 66b0fc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66b0fd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66b0e0u); RC_RETCHK(ebp, 0x66b0e0u); RC_RETCHK(esi, 0x66b0e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66b100(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15501);
  /* 66b100 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66b104 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66b105 mov esi, ecx */ esi = ecx;
  /* 66b107 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66b10b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66b10c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66b10d mov ecx, esi */ ecx = esi;
  /* 66b10f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66b114u); f_58ede0(c); RC_CHECKRET(0x66b114u, 0x58ede0u, 0x66b114u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66b114 mov dword ptr [esi], 0x89b184 */ ST32((uint32_t)(esi), 0x89b184u);
  /* 66b11a mov eax, esi */ eax = esi;
  /* 66b11c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66b11d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66b100u); RC_RETCHK(ebp, 0x66b100u); RC_RETCHK(esi, 0x66b100u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66b120(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15502);
  /* 66b120 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66b124 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66b125 mov esi, ecx */ esi = ecx;
  /* 66b127 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66b12b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66b12c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66b12d mov ecx, esi */ ecx = esi;
  /* 66b12f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66b134u); f_58ede0(c); RC_CHECKRET(0x66b134u, 0x58ede0u, 0x66b134u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66b134 mov dword ptr [esi], 0x89b18c */ ST32((uint32_t)(esi), 0x89b18cu);
  /* 66b13a mov eax, esi */ eax = esi;
  /* 66b13c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66b13d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66b120u); RC_RETCHK(ebp, 0x66b120u); RC_RETCHK(esi, 0x66b120u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66b140(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15503);
  /* 66b140 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66b144 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66b145 mov esi, ecx */ esi = ecx;
  /* 66b147 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66b14b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66b14c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66b14d mov ecx, esi */ ecx = esi;
  /* 66b14f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66b154u); f_58ede0(c); RC_CHECKRET(0x66b154u, 0x58ede0u, 0x66b154u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66b154 mov dword ptr [esi], 0x89b194 */ ST32((uint32_t)(esi), 0x89b194u);
  /* 66b15a mov eax, esi */ eax = esi;
  /* 66b15c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66b15d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66b140u); RC_RETCHK(ebp, 0x66b140u); RC_RETCHK(esi, 0x66b140u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66b160(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15504);
  /* 66b160 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 66b161 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66b162 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66b163 mov edi, dword ptr [esp + 0x10] */ edi = LD32((uint32_t)(esp + 0x10u));
  /* 66b167 mov ecx, dword ptr [edi + 0x184] */ ecx = LD32((uint32_t)(edi + 0x184u));
  /* 66b16d add ecx, -4 */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66b170 mov eax, ecx */ eax = ecx;
  /* 66b172 mov dword ptr [edi + 0x184], ecx */ ST32((uint32_t)(edi + 0x184u), ecx);
  /* 66b178 mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 66b17a lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 66b17e xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 66b180 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 66b184 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66b189u); f_601580(c); RC_CHECKRET(0x66b189u, 0x601580u, 0x66b189u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66b189 mov esi, eax */ esi = eax;
  /* 66b18b test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66b18d je 0x66b1ce */ if (zf) { goto L_66b1ce; }
  /* 66b18f mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 66b191 mov ecx, esi */ ecx = esi;
  /* 66b193 call dword ptr [edx + 0x64] */ { uint32_t t = LD32((uint32_t)(edx + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66b196u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66b196 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66b198 je 0x66b1ce */ if (zf) { goto L_66b1ce; }
  /* 66b19a mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 66b19c mov ecx, esi */ ecx = esi;
  /* 66b19e call dword ptr [eax + 0x48] */ { uint32_t t = LD32((uint32_t)(eax + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66b1a1u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66b1a1 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66b1a3 je 0x66b1ce */ if (zf) { goto L_66b1ce; }
  /* 66b1a5 mov edx, dword ptr [0x96c1b4] */ edx = LD32((uint32_t)(0x96c1b4u));
  /* 66b1ab push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 66b1ac push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66b1ad mov ecx, esp */ ecx = esp;
  /* 66b1af mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 66b1b1 mov ecx, eax */ ecx = eax;
  /* 66b1b3 mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 66b1b7 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x66b1bcu); f_6a3390(c); RC_CHECKRET(0x66b1bcu, 0x6a3390u, 0x66b1bcu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 66b1bc test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66b1be je 0x66b1ce */ if (zf) { goto L_66b1ce; }
  /* 66b1c0 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 66b1c4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66b1c5 mov ecx, eax */ ecx = eax;
  /* 66b1c7 call 0x6895a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16884)) { c->esp -= 4; ST32(c->esp, 0x66b1ccu); fi_6895a0(c); RC_CHECKRET(0x66b1ccu, 0x6895a0u, 0x66b1ccu); } else rc_native(c, 0x6895a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 66b1cc mov ebx, dword ptr [eax] */ ebx = LD32((uint32_t)(eax));
L_66b1ce:
  /* 66b1ce mov edx, dword ptr [edi + 0x184] */ edx = LD32((uint32_t)(edi + 0x184u));
  /* 66b1d4 mov dword ptr [edx], ebx */ ST32((uint32_t)(edx), ebx);
  /* 66b1d6 add dword ptr [edi + 0x184], 4 */ { uint32_t A = (uint32_t)(edi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 66b1dd pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66b1de pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66b1df mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66b1e1 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 66b1e2 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66b160u); RC_RETCHK(esi, 0x66b160u); RC_RETCHK(edi, 0x66b160u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_66b1f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15505);
  /* 66b1f0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66b1f4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66b1f5 mov esi, ecx */ esi = ecx;
  /* 66b1f7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66b1fb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66b1fc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66b1fd mov ecx, esi */ ecx = esi;
  /* 66b1ff call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66b204u); f_58ede0(c); RC_CHECKRET(0x66b204u, 0x58ede0u, 0x66b204u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66b204 mov dword ptr [esi], 0x89b19c */ ST32((uint32_t)(esi), 0x89b19cu);
  /* 66b20a mov eax, esi */ eax = esi;
  /* 66b20c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66b20d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66b1f0u); RC_RETCHK(ebp, 0x66b1f0u); RC_RETCHK(esi, 0x66b1f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66b210(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15506);
  /* 66b210 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66b214 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66b215 mov esi, ecx */ esi = ecx;
  /* 66b217 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66b21b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66b21c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66b21d mov ecx, esi */ ecx = esi;
  /* 66b21f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66b224u); f_58ede0(c); RC_CHECKRET(0x66b224u, 0x58ede0u, 0x66b224u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66b224 mov dword ptr [esi], 0x89b1a4 */ ST32((uint32_t)(esi), 0x89b1a4u);
  /* 66b22a mov eax, esi */ eax = esi;
  /* 66b22c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66b22d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66b210u); RC_RETCHK(ebp, 0x66b210u); RC_RETCHK(esi, 0x66b210u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66b230(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15507);
  /* 66b230 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66b231 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66b232 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66b233 mov edi, dword ptr [esp + 0x10] */ edi = LD32((uint32_t)(esp + 0x10u));
  /* 66b237 mov ecx, dword ptr [edi + 0x184] */ ecx = LD32((uint32_t)(edi + 0x184u));
  /* 66b23d add ecx, -4 */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66b240 mov eax, ecx */ eax = ecx;
  /* 66b242 mov dword ptr [edi + 0x184], ecx */ ST32((uint32_t)(edi + 0x184u), ecx);
  /* 66b248 mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 66b24a lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 66b24e mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 66b256 mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 66b25a call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66b25fu); f_601580(c); RC_CHECKRET(0x66b25fu, 0x601580u, 0x66b25fu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66b25f mov esi, eax */ esi = eax;
  /* 66b261 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66b263 je 0x66b2aa */ if (zf) { goto L_66b2aa; }
  /* 66b265 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 66b267 mov ecx, esi */ ecx = esi;
  /* 66b269 call dword ptr [edx + 0x64] */ { uint32_t t = LD32((uint32_t)(edx + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66b26cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66b26c test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66b26e je 0x66b2aa */ if (zf) { goto L_66b2aa; }
  /* 66b270 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 66b272 mov ecx, esi */ ecx = esi;
  /* 66b274 call dword ptr [eax + 0x48] */ { uint32_t t = LD32((uint32_t)(eax + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66b277u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66b277 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66b279 je 0x66b2aa */ if (zf) { goto L_66b2aa; }
  /* 66b27b mov edx, dword ptr [0x9583d4] */ edx = LD32((uint32_t)(0x9583d4u));
  /* 66b281 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66b283 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66b284 mov ecx, esp */ ecx = esp;
  /* 66b286 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 66b288 mov ecx, eax */ ecx = eax;
  /* 66b28a mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 66b28e call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x66b293u); f_6a3390(c); RC_CHECKRET(0x66b293u, 0x6a3390u, 0x66b293u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 66b293 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66b295 je 0x66b2aa */ if (zf) { goto L_66b2aa; }
  /* 66b297 mov ecx, eax */ ecx = eax;
  /* 66b299 call 0x4514b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2796)) { c->esp -= 4; ST32(c->esp, 0x66b29eu); fi_4514b0(c); RC_CHECKRET(0x66b29eu, 0x4514b0u, 0x66b29eu); } else rc_native(c, 0x4514b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 66b29e test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66b2a0 je 0x66b2aa */ if (zf) { goto L_66b2aa; }
  /* 66b2a2 mov dword ptr [esp + 0x10], 0x3f800000 */ ST32((uint32_t)(esp + 0x10u), 0x3f800000u);
L_66b2aa:
  /* 66b2aa mov eax, dword ptr [edi + 0x184] */ eax = LD32((uint32_t)(edi + 0x184u));
  /* 66b2b0 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 66b2b4 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 66b2b6 add dword ptr [edi + 0x184], 4 */ { uint32_t A = (uint32_t)(edi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 66b2bd pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66b2be mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66b2c0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66b2c1 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 66b2c2 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x66b230u); RC_RETCHK(edi, 0x66b230u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_66b2d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15508);
  /* 66b2d0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66b2d4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66b2d5 mov esi, ecx */ esi = ecx;
  /* 66b2d7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66b2db push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66b2dc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66b2dd mov ecx, esi */ ecx = esi;
  /* 66b2df call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66b2e4u); f_58ede0(c); RC_CHECKRET(0x66b2e4u, 0x58ede0u, 0x66b2e4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66b2e4 mov dword ptr [esi], 0x89b1ac */ ST32((uint32_t)(esi), 0x89b1acu);
  /* 66b2ea mov eax, esi */ eax = esi;
  /* 66b2ec pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66b2ed ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66b2d0u); RC_RETCHK(ebp, 0x66b2d0u); RC_RETCHK(esi, 0x66b2d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66b2f0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15509);
  /* 66b2f0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66b2f1 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 66b2f5 mov edx, dword ptr [esi + 0x184] */ edx = LD32((uint32_t)(esi + 0x184u));
  /* 66b2fb add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 66b2fe mov ecx, edx */ ecx = edx;
  /* 66b300 mov dword ptr [esi + 0x184], edx */ ST32((uint32_t)(esi + 0x184u), edx);
  /* 66b306 call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66b30bu); f_601580(c); RC_CHECKRET(0x66b30bu, 0x601580u, 0x66b30bu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x66b306u); }
  /* 66b30b test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66b30d mov dword ptr [esp + 8], 0 */ ST32((uint32_t)(esp + 0x8u), 0x0u);
  /* 66b315 je 0x66b32d */ if (zf) { goto L_66b32d; }
  /* 66b317 movzx edx, byte ptr [eax + 0x2e] */ edx = (LD8((uint32_t)(eax + 0x2eu)) & 0xffffffffu);
  /* 66b31b mov dword ptr [esp + 8], edx */ ST32((uint32_t)(esp + 0x8u), edx);
  /* 66b31f fild dword ptr [esp + 8] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x8u)));
  /* 66b323 fmul dword ptr [0x871938] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871938u));
  /* 66b329 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
L_66b32d:
  /* 66b32d mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 66b333 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66b337 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 66b339 add dword ptr [esi + 0x184], 4 */ { uint32_t A = (uint32_t)(esi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 66b340 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66b342 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66b343 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66b2f0u); RC_RETCHK(ebp, 0x66b2f0u); RC_RETCHK(esi, 0x66b2f0u); RC_RETCHK(edi, 0x66b2f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_66b350(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15510);
  /* 66b350 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66b354 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66b355 mov esi, ecx */ esi = ecx;
  /* 66b357 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66b35b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66b35c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66b35d mov ecx, esi */ ecx = esi;
  /* 66b35f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66b364u); f_58ede0(c); RC_CHECKRET(0x66b364u, 0x58ede0u, 0x66b364u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66b364 mov dword ptr [esi], 0x89b1b4 */ ST32((uint32_t)(esi), 0x89b1b4u);
  /* 66b36a mov eax, esi */ eax = esi;
  /* 66b36c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66b36d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66b350u); RC_RETCHK(ebp, 0x66b350u); RC_RETCHK(esi, 0x66b350u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66b370(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15511);
  /* 66b370 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 66b374 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 66b37a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66b37b add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66b37e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66b37f mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 66b385 mov esi, ecx */ esi = ecx;
  /* 66b387 call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66b38cu); f_601580(c); RC_CHECKRET(0x66b38cu, 0x601580u, 0x66b38cu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x66b387u); }
  /* 66b38c mov edi, eax */ edi = eax;
  /* 66b38e test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66b390 je 0x66b3a3 */ if (zf) { goto L_66b3a3; }
  /* 66b392 fld dword ptr [esi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 66b395 fmul dword ptr [0x871978] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871978u));
  /* 66b39b call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x66b3a0u); f_822160(c); RC_CHECKRET(0x66b3a0u, 0x822160u, 0x66b3a0u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x66b39bu); }
  /* 66b3a0 mov byte ptr [edi + 0x2e], al */ ST8((uint32_t)(edi + 0x2eu), (eax & 0xffu));
L_66b3a3:
  /* 66b3a3 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66b3a4 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66b3a6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66b3a7 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66b370u); RC_RETCHK(ebp, 0x66b370u); RC_RETCHK(esi, 0x66b370u); RC_RETCHK(edi, 0x66b370u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66b3b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15512);
  /* 66b3b0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66b3b4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66b3b5 mov esi, ecx */ esi = ecx;
  /* 66b3b7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66b3bb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66b3bc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66b3bd mov ecx, esi */ ecx = esi;
  /* 66b3bf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66b3c4u); f_58ede0(c); RC_CHECKRET(0x66b3c4u, 0x58ede0u, 0x66b3c4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66b3c4 mov dword ptr [esi], 0x89b1bc */ ST32((uint32_t)(esi), 0x89b1bcu);
  /* 66b3ca mov eax, esi */ eax = esi;
  /* 66b3cc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66b3cd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66b3b0u); RC_RETCHK(ebp, 0x66b3b0u); RC_RETCHK(esi, 0x66b3b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66b3d0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15513);
  /* 66b3d0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 66b3d4 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 66b3da add edx, -0x24 */ { uint32_t a = edx, b = 0xffffffdcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 66b3dd push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66b3de mov esi, edx */ esi = edx;
  /* 66b3e0 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66b3e1 mov ecx, esi */ ecx = esi;
  /* 66b3e3 mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 66b3e9 call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66b3eeu); f_601580(c); RC_CHECKRET(0x66b3eeu, 0x601580u, 0x66b3eeu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x66b3e9u); }
  /* 66b3ee test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66b3f0 je 0x66b46d */ if (zf) { goto L_66b46d; }
  /* 66b3f2 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 66b3f4 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 66b3f8 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 66b3fc call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66b401u); f_601580(c); RC_CHECKRET(0x66b401u, 0x601580u, 0x66b401u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x66b3fcu); }
  /* 66b401 mov edi, eax */ edi = eax;
  /* 66b403 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66b405 je 0x66b46d */ if (zf) { goto L_66b46d; }
  /* 66b407 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 66b409 mov ecx, edi */ ecx = edi;
  /* 66b40b call dword ptr [edx + 0x64] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66b40eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66b40bu); }
  /* 66b40e test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66b410 je 0x66b46d */ if (zf) { goto L_66b46d; }
  /* 66b412 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 66b414 mov ecx, edi */ ecx = edi;
  /* 66b416 call dword ptr [eax + 0x48] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66b419u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66b416u); }
  /* 66b419 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66b41b je 0x66b46d */ if (zf) { goto L_66b46d; }
  /* 66b41d mov edx, dword ptr [0x958ccc] */ edx = LD32((uint32_t)(0x958cccu));
  /* 66b423 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 66b425 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66b426 mov ecx, esp */ ecx = esp;
  /* 66b428 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 66b42a mov ecx, eax */ ecx = eax;
  /* 66b42c mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 66b430 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x66b435u); f_6a3390(c); RC_CHECKRET(0x66b435u, 0x6a3390u, 0x66b435u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x66b430u); }
  /* 66b435 fld dword ptr [esi + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x10u)));
  /* 66b438 mov ecx, dword ptr [esi + 0x1c] */ ecx = LD32((uint32_t)(esi + 0x1cu));
  /* 66b43b mov edx, dword ptr [esi + 0x18] */ edx = LD32((uint32_t)(esi + 0x18u));
  /* 66b43e mov edi, eax */ edi = eax;
  /* 66b440 mov eax, dword ptr [esi + 0x20] */ eax = LD32((uint32_t)(esi + 0x20u));
  /* 66b443 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66b444 mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 66b447 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66b448 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 66b449 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66b44a call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x66b44fu); f_822160(c); RC_CHECKRET(0x66b44fu, 0x822160u, 0x66b44fu); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x66b44au); }
  /* 66b44f fld dword ptr [esi + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x8u)));
  /* 66b452 mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 66b455 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66b456 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66b457 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x66b45cu); f_822160(c); RC_CHECKRET(0x66b45cu, 0x822160u, 0x66b45cu); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x66b457u); }
  /* 66b45c fld dword ptr [esi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 66b45f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66b460 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x66b465u); f_822160(c); RC_CHECKRET(0x66b465u, 0x822160u, 0x66b465u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x66b460u); }
  /* 66b465 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66b466 mov ecx, edi */ ecx = edi;
  /* 66b468 call 0x466830 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3258)) { c->esp -= 4; ST32(c->esp, 0x66b46du); f_466830(c); RC_CHECKRET(0x66b46du, 0x466830u, 0x66b46du); } else rc_native(c, 0x466830u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x66b468u); }
L_66b46d:
  /* 66b46d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66b46e mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66b470 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66b471 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x66b3d0u); RC_RETCHK(edi, 0x66b3d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_66b480(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15514);
  /* 66b480 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66b484 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66b485 mov esi, ecx */ esi = ecx;
  /* 66b487 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66b48b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66b48c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66b48d mov ecx, esi */ ecx = esi;
  /* 66b48f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66b494u); f_58ede0(c); RC_CHECKRET(0x66b494u, 0x58ede0u, 0x66b494u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66b494 mov dword ptr [esi], 0x89b1c4 */ ST32((uint32_t)(esi), 0x89b1c4u);
  /* 66b49a mov eax, esi */ eax = esi;
  /* 66b49c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66b49d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66b480u); RC_RETCHK(ebp, 0x66b480u); RC_RETCHK(esi, 0x66b480u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66b4a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15515);
  /* 66b4a0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 66b4a4 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 66b4aa add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 66b4ad push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66b4ae mov esi, edx */ esi = edx;
  /* 66b4b0 mov ecx, edx */ ecx = edx;
  /* 66b4b2 mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 66b4b8 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66b4bdu); f_601580(c); RC_CHECKRET(0x66b4bdu, 0x601580u, 0x66b4bdu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66b4bd test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66b4bf je 0x66b51a */ if (zf) { goto L_66b51a; }
  /* 66b4c1 mov ecx, esi */ ecx = esi;
  /* 66b4c3 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66b4c8u); f_601580(c); RC_CHECKRET(0x66b4c8u, 0x601580u, 0x66b4c8u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66b4c8 mov esi, eax */ esi = eax;
  /* 66b4ca test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66b4cc je 0x66b51a */ if (zf) { goto L_66b51a; }
  /* 66b4ce cmp esi, 0x7b7b7b7b */ { uint32_t a = esi, b = 0x7b7b7b7bu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66b4d4 je 0x66b51a */ if (zf) { goto L_66b51a; }
  /* 66b4d6 cmp esi, 0x7d7d7d7d */ { uint32_t a = esi, b = 0x7d7d7d7du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66b4dc je 0x66b51a */ if (zf) { goto L_66b51a; }
  /* 66b4de cmp esi, 0x7f7f7f7f */ { uint32_t a = esi, b = 0x7f7f7f7fu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66b4e4 je 0x66b51a */ if (zf) { goto L_66b51a; }
  /* 66b4e6 cmp esi, 0xfdfdfdfd */ { uint32_t a = esi, b = 0xfdfdfdfdu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66b4ec je 0x66b51a */ if (zf) { goto L_66b51a; }
  /* 66b4ee cmp esi, 0x77777777 */ { uint32_t a = esi, b = 0x77777777u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66b4f4 je 0x66b51a */ if (zf) { goto L_66b51a; }
  /* 66b4f6 cmp esi, 0xcdcdcdcd */ { uint32_t a = esi, b = 0xcdcdcdcdu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66b4fc je 0x66b51a */ if (zf) { goto L_66b51a; }
  /* 66b4fe cmp esi, 0x7bad05cf */ { uint32_t a = esi, b = 0x7bad05cfu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66b504 je 0x66b51a */ if (zf) { goto L_66b51a; }
  /* 66b506 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 66b508 mov ecx, esi */ ecx = esi;
  /* 66b50a call dword ptr [eax + 0x64] */ { uint32_t t = LD32((uint32_t)(eax + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66b50du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66b50d test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66b50f je 0x66b51a */ if (zf) { goto L_66b51a; }
  /* 66b511 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66b512 call 0x6c25d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18578)) { c->esp -= 4; ST32(c->esp, 0x66b517u); f_6c25d0(c); RC_CHECKRET(0x66b517u, 0x6c25d0u, 0x66b517u); } else rc_native(c, 0x6c25d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66b517 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_66b51a:
  /* 66b51a mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66b51c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66b51d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66b4a0u); RC_RETCHK(ebp, 0x66b4a0u); RC_RETCHK(esi, 0x66b4a0u); RC_RETCHK(edi, 0x66b4a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_66b520(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15516);
  /* 66b520 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66b524 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66b525 mov esi, ecx */ esi = ecx;
  /* 66b527 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66b52b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66b52c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66b52d mov ecx, esi */ ecx = esi;
  /* 66b52f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66b534u); f_58ede0(c); RC_CHECKRET(0x66b534u, 0x58ede0u, 0x66b534u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66b534 mov dword ptr [esi], 0x89b1cc */ ST32((uint32_t)(esi), 0x89b1ccu);
  /* 66b53a mov eax, esi */ eax = esi;
  /* 66b53c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66b53d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66b520u); RC_RETCHK(ebp, 0x66b520u); RC_RETCHK(esi, 0x66b520u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66b540(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15517);
  /* 66b540 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 66b544 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 66b54a add edx, -0x14 */ { uint32_t a = edx, b = 0xffffffecu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 66b54d push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66b54e mov edi, edx */ edi = edx;
  /* 66b550 mov ecx, edx */ ecx = edx;
  /* 66b552 mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 66b558 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66b55du); f_601580(c); RC_CHECKRET(0x66b55du, 0x601580u, 0x66b55du); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66b55d test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66b55f je 0x66b59d */ if (zf) { goto L_66b59d; }
  /* 66b561 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 66b563 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66b564 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 66b568 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 66b56c call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66b571u); f_601580(c); RC_CHECKRET(0x66b571u, 0x601580u, 0x66b571u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66b571 mov esi, eax */ esi = eax;
  /* 66b573 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66b575 je 0x66b59c */ if (zf) { goto L_66b59c; }
  /* 66b577 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 66b579 mov ecx, esi */ ecx = esi;
  /* 66b57b call dword ptr [edx + 0x64] */ { uint32_t t = LD32((uint32_t)(edx + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66b57eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66b57e test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66b580 je 0x66b59c */ if (zf) { goto L_66b59c; }
  /* 66b582 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 66b584 mov ecx, esi */ ecx = esi;
  /* 66b586 call dword ptr [eax + 0x48] */ { uint32_t t = LD32((uint32_t)(eax + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66b589u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66b589 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66b58b je 0x66b59c */ if (zf) { goto L_66b59c; }
  /* 66b58d mov ecx, dword ptr [edi + 0x10] */ ecx = LD32((uint32_t)(edi + 0x10u));
  /* 66b590 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66b591 add edi, 4 */ { uint32_t a = edi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 66b594 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66b595 mov ecx, eax */ ecx = eax;
  /* 66b597 call 0x687ad0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->esi = esi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(16737)) { c->esp -= 4; ST32(c->esp, 0x66b59cu); f_687ad0(c); RC_CHECKRET(0x66b59cu, 0x687ad0u, 0x66b59cu); } else rc_native(c, 0x687ad0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
L_66b59c:
  /* 66b59c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_66b59d:
  /* 66b59d mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66b59f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66b5a0 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66b540u); RC_RETCHK(ebp, 0x66b540u); RC_RETCHK(edi, 0x66b540u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66b5b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15518);
  /* 66b5b0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66b5b4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66b5b5 mov esi, ecx */ esi = ecx;
  /* 66b5b7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66b5bb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66b5bc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66b5bd mov ecx, esi */ ecx = esi;
  /* 66b5bf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66b5c4u); f_58ede0(c); RC_CHECKRET(0x66b5c4u, 0x58ede0u, 0x66b5c4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66b5c4 mov dword ptr [esi], 0x89b1d4 */ ST32((uint32_t)(esi), 0x89b1d4u);
  /* 66b5ca mov eax, esi */ eax = esi;
  /* 66b5cc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66b5cd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66b5b0u); RC_RETCHK(ebp, 0x66b5b0u); RC_RETCHK(esi, 0x66b5b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66b5d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15519);
  /* 66b5d0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 66b5d4 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 66b5da add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 66b5dd push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66b5de mov esi, edx */ esi = edx;
  /* 66b5e0 mov ecx, edx */ ecx = edx;
  /* 66b5e2 mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 66b5e8 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66b5edu); f_601580(c); RC_CHECKRET(0x66b5edu, 0x601580u, 0x66b5edu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66b5ed test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66b5ef je 0x66b623 */ if (zf) { goto L_66b623; }
  /* 66b5f1 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 66b5f3 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 66b5f7 mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 66b5fb call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66b600u); f_601580(c); RC_CHECKRET(0x66b600u, 0x601580u, 0x66b600u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66b600 mov esi, eax */ esi = eax;
  /* 66b602 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66b604 je 0x66b623 */ if (zf) { goto L_66b623; }
  /* 66b606 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 66b608 mov ecx, esi */ ecx = esi;
  /* 66b60a call dword ptr [edx + 0x64] */ { uint32_t t = LD32((uint32_t)(edx + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66b60du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66b60d test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66b60f je 0x66b623 */ if (zf) { goto L_66b623; }
  /* 66b611 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 66b613 mov ecx, esi */ ecx = esi;
  /* 66b615 call dword ptr [eax + 0x48] */ { uint32_t t = LD32((uint32_t)(eax + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66b618u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66b618 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66b61a je 0x66b623 */ if (zf) { goto L_66b623; }
  /* 66b61c mov ecx, eax */ ecx = eax;
  /* 66b61e call 0x687b00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16738)) { c->esp -= 4; ST32(c->esp, 0x66b623u); fi_687b00(c); RC_CHECKRET(0x66b623u, 0x687b00u, 0x66b623u); } else rc_native(c, 0x687b00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
L_66b623:
  /* 66b623 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66b625 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66b626 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66b5d0u); RC_RETCHK(ebp, 0x66b5d0u); RC_RETCHK(esi, 0x66b5d0u); RC_RETCHK(edi, 0x66b5d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_66b630(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15520);
  /* 66b630 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66b634 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66b635 mov esi, ecx */ esi = ecx;
  /* 66b637 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66b63b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66b63c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66b63d mov ecx, esi */ ecx = esi;
  /* 66b63f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66b644u); f_58ede0(c); RC_CHECKRET(0x66b644u, 0x58ede0u, 0x66b644u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66b644 mov dword ptr [esi], 0x89b1dc */ ST32((uint32_t)(esi), 0x89b1dcu);
  /* 66b64a mov eax, esi */ eax = esi;
  /* 66b64c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66b64d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66b630u); RC_RETCHK(ebp, 0x66b630u); RC_RETCHK(esi, 0x66b630u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66b650(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15521);
  /* 66b650 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 66b654 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 66b65a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66b65b add ecx, -0xc */ { uint32_t a = ecx, b = 0xfffffff4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66b65e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66b65f mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 66b665 mov edi, ecx */ edi = ecx;
  /* 66b667 call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66b66cu); f_601580(c); RC_CHECKRET(0x66b66cu, 0x601580u, 0x66b66cu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x66b667u); }
  /* 66b66c mov esi, eax */ esi = eax;
  /* 66b66e test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66b670 je 0x66b6a0 */ if (zf) { goto L_66b6a0; }
  /* 66b672 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 66b674 mov ecx, esi */ ecx = esi;
  /* 66b676 call dword ptr [eax + 0x114] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x114u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66b67cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66b676u); }
  /* 66b67c test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66b67e je 0x66b6a0 */ if (zf) { goto L_66b6a0; }
  /* 66b680 mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 66b683 fld dword ptr [edi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0x4u)));
  /* 66b686 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 66b688 fabs  */ s0 = fabs((double)(s0));
  /* 66b68a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66b68b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66b68c fchs  */ s0 = -s0;
  /* 66b68e mov ecx, esi */ ecx = esi;
  /* 66b690 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
  /* 66b693 call dword ptr [edx + 0x118] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x118u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66b699u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66b693u); }
  /* 66b699 mov ecx, eax */ ecx = eax;
  /* 66b69b call 0x4c9130 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(edi)); if (RC_ON(5991)) { c->esp -= 4; ST32(c->esp, 0x66b6a0u); f_4c9130(c); RC_CHECKRET(0x66b6a0u, 0x4c9130u, 0x66b6a0u); } else rc_native(c, 0x4c9130u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi); RC_CHECKFPU(fd0 + 0, 0x66b69bu); }
L_66b6a0:
  /* 66b6a0 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66b6a1 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66b6a3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66b6a4 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x66b650u); RC_RETCHK(edi, 0x66b650u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_66b6b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15522);
  /* 66b6b0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66b6b4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66b6b5 mov esi, ecx */ esi = ecx;
  /* 66b6b7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66b6bb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66b6bc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66b6bd mov ecx, esi */ ecx = esi;
  /* 66b6bf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66b6c4u); f_58ede0(c); RC_CHECKRET(0x66b6c4u, 0x58ede0u, 0x66b6c4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66b6c4 mov dword ptr [esi], 0x89b1e4 */ ST32((uint32_t)(esi), 0x89b1e4u);
  /* 66b6ca mov eax, esi */ eax = esi;
  /* 66b6cc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66b6cd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66b6b0u); RC_RETCHK(ebp, 0x66b6b0u); RC_RETCHK(esi, 0x66b6b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66b6d0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15523);
  /* 66b6d0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 66b6d4 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 66b6da push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66b6db add ecx, -0xc */ { uint32_t a = ecx, b = 0xfffffff4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66b6de push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66b6df mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 66b6e5 mov edi, ecx */ edi = ecx;
  /* 66b6e7 call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66b6ecu); f_601580(c); RC_CHECKRET(0x66b6ecu, 0x601580u, 0x66b6ecu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x66b6e7u); }
  /* 66b6ec mov esi, eax */ esi = eax;
  /* 66b6ee test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66b6f0 je 0x66b723 */ if (zf) { goto L_66b723; }
  /* 66b6f2 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 66b6f4 mov ecx, esi */ ecx = esi;
  /* 66b6f6 call dword ptr [eax + 0x114] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x114u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66b6fcu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66b6f6u); }
  /* 66b6fc test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66b6fe je 0x66b723 */ if (zf) { goto L_66b723; }
  /* 66b700 fld dword ptr [edi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0x4u)));
  /* 66b703 mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 66b706 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 66b708 fabs  */ s0 = fabs((double)(s0));
  /* 66b70a fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 66b70e mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 66b712 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66b713 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 66b714 mov ecx, esi */ ecx = esi;
  /* 66b716 call dword ptr [eax + 0x118] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x118u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66b71cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66b716u); }
  /* 66b71c mov ecx, eax */ ecx = eax;
  /* 66b71e call 0x4c9130 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(edi)); if (RC_ON(5991)) { c->esp -= 4; ST32(c->esp, 0x66b723u); f_4c9130(c); RC_CHECKRET(0x66b723u, 0x4c9130u, 0x66b723u); } else rc_native(c, 0x4c9130u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi); RC_CHECKFPU(fd0 + 0, 0x66b71eu); }
L_66b723:
  /* 66b723 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66b724 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66b726 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66b727 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x66b6d0u); RC_RETCHK(edi, 0x66b6d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_66b730(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15524);
  /* 66b730 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 66b731 xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 66b733 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66b734 mov esi, ecx */ esi = ecx;
  /* 66b736 mov dword ptr [esi], ebx */ ST32((uint32_t)(esi), ebx);
  /* 66b738 mov dword ptr [esi + 4], ebx */ ST32((uint32_t)(esi + 0x4u), ebx);
  /* 66b73b lea ecx, [esi + 0x2c] */ ecx = (uint32_t)(esi + 0x2cu);
  /* 66b73e mov dword ptr [esi + 8], ebx */ ST32((uint32_t)(esi + 0x8u), ebx);
  /* 66b741 mov dword ptr [esi + 0xc], ebx */ ST32((uint32_t)(esi + 0xcu), ebx);
  /* 66b744 mov dword ptr [esi + 0x10], ebx */ ST32((uint32_t)(esi + 0x10u), ebx);
  /* 66b747 mov dword ptr [esi + 0x18], ebx */ ST32((uint32_t)(esi + 0x18u), ebx);
  /* 66b74a mov dword ptr [esi + 0x24], ebx */ ST32((uint32_t)(esi + 0x24u), ebx);
  /* 66b74d call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x66b752u); fi_50db50(c); RC_CHECKRET(0x66b752u, 0x50db50u, 0x66b752u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 66b752 mov dword ptr [esi + 0x34], ebx */ ST32((uint32_t)(esi + 0x34u), ebx);
  /* 66b755 mov byte ptr [esi + 0x38], bl */ ST8((uint32_t)(esi + 0x38u), (ebx & 0xffu));
  /* 66b758 mov byte ptr [esi + 0x39], bl */ ST8((uint32_t)(esi + 0x39u), (ebx & 0xffu));
  /* 66b75b mov eax, esi */ eax = esi;
  /* 66b75d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66b75e pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 66b75f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x66b730u); RC_RETCHK(ebx, 0x66b730u); RC_RETCHK(ebp, 0x66b730u); RC_RETCHK(esi, 0x66b730u); RC_RETCHK(edi, 0x66b730u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_66b760(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15525);
  /* 66b760 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66b764 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66b765 mov esi, ecx */ esi = ecx;
  /* 66b767 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66b76b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66b76c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66b76d mov ecx, esi */ ecx = esi;
  /* 66b76f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66b774u); f_58ede0(c); RC_CHECKRET(0x66b774u, 0x58ede0u, 0x66b774u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66b774 mov dword ptr [esi], 0x89b1f4 */ ST32((uint32_t)(esi), 0x89b1f4u);
  /* 66b77a mov eax, esi */ eax = esi;
  /* 66b77c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66b77d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66b760u); RC_RETCHK(ebp, 0x66b760u); RC_RETCHK(esi, 0x66b760u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66b780(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15526);
  /* 66b780 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 66b782 push 0x83d7c9 */ { uint32_t v = 0x83d7c9u; esp -= 4; ST32(esp, v); }
  /* 66b787 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 66b78d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66b78e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 66b795 sub esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66b798 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 66b799 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 66b79a xor ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 66b79c mov dword ptr [esp + 8], ebp */ ST32((uint32_t)(esp + 0x8u), ebp);
  /* 66b7a0 mov eax, dword ptr [esp + 0x30] */ eax = LD32((uint32_t)(esp + 0x30u));
  /* 66b7a4 mov ebx, dword ptr [eax + 0x184] */ ebx = LD32((uint32_t)(eax + 0x184u));
  /* 66b7aa push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66b7ab lea esi, [ebx - 0x10] */ esi = (uint32_t)(ebx + 0xfffffff0u);
  /* 66b7ae push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66b7af mov ecx, esi */ ecx = esi;
  /* 66b7b1 mov dword ptr [esp + 0x14], ebx */ ST32((uint32_t)(esp + 0x14u), ebx);
  /* 66b7b5 mov dword ptr [eax + 0x184], esi */ ST32((uint32_t)(eax + 0x184u), esi);
  /* 66b7bb call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66b7c0u); f_601580(c); RC_CHECKRET(0x66b7c0u, 0x601580u, 0x66b7c0u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x66b7bbu); }
  /* 66b7c0 mov edi, eax */ edi = eax;
  /* 66b7c2 cmp edi, ebp */ { uint32_t a = edi, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66b7c4 je 0x66b8e2 */ if (zf) { goto L_66b8e2; }
  /* 66b7ca cmp dword ptr [esp + 0x3c], ebp */ { uint32_t A = (uint32_t)(esp + 0x3cu); uint32_t a = LD32(A), b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66b7ce jne 0x66b8ae */ if (!zf) { goto L_66b8ae; }
  /* 66b7d4 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 66b7d6 mov ecx, edi */ ecx = edi;
  /* 66b7d8 call dword ptr [eax + 0x64] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66b7dbu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66b7d8u); }
  /* 66b7db test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66b7dd je 0x66b855 */ if (zf) { goto L_66b855; }
  /* 66b7df fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 66b7e5 fld dword ptr [esi + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0xcu)));
  /* 66b7e8 fucompp  */ FCMP(s1, s0); ; ;
  /* 66b7ea fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 66b7ec test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66b7ef jnp 0x66b7f6 */ if (!pf) { goto L_66b7f6; }
  /* 66b7f1 mov ebp, 2 */ ebp = 0x2u;
L_66b7f6:
  /* 66b7f6 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 66b7f9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66b7fa lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 66b7fe call 0x421100 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x66b803u); f_421100(c); RC_CHECKRET(0x66b803u, 0x421100u, 0x66b803u); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x66b7feu); }
  /* 66b803 mov ebx, eax */ ebx = eax;
  /* 66b805 fld dword ptr [esi + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x8u)));
  /* 66b808 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 66b80a fsub dword ptr [0x86f840] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(0x86f840u));
  /* 66b810 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 66b818 mov dword ptr [esp + 0x10], 1 */ ST32((uint32_t)(esp + 0x10u), 0x1u);
  /* 66b820 push 0xbf800000 */ { uint32_t v = 0xbf800000u; esp -= 4; ST32(esp, v); }
  /* 66b825 mov dword ptr [esp + 0x3c], eax */ ST32((uint32_t)(esp + 0x3cu), eax);
  /* 66b829 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x66b82eu); f_822160(c); RC_CHECKRET(0x66b82eu, 0x822160u, 0x66b82eu); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x66b829u); }
  /* 66b82e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66b82f mov eax, dword ptr [esp + 0x40] */ eax = LD32((uint32_t)(esp + 0x40u));
  /* 66b833 or ebp, 0x84 */ { uint32_t a = ebp, b = 0x84u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 66b839 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 66b83a push 0xbe800000 */ { uint32_t v = 0xbe800000u; esp -= 4; ST32(esp, v); }
  /* 66b83f push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 66b840 push 0xf */ { uint32_t v = 0xfu; esp -= 4; ST32(esp, v); }
  /* 66b842 lea edx, [esp + 0x54] */ edx = (uint32_t)(esp + 0x54u);
  /* 66b846 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 66b847 mov ecx, edi */ ecx = edi;
  /* 66b849 call dword ptr [eax + 0x230] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x230u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66b84fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66b849u); }
  /* 66b84f mov ebx, dword ptr [esp + 0x14] */ ebx = LD32((uint32_t)(esp + 0x14u));
  /* 66b853 jmp 0x66b85d */ goto L_66b85d;
L_66b855:
  /* 66b855 mov dword ptr [esp + 0x38], ebp */ ST32((uint32_t)(esp + 0x38u), ebp);
  /* 66b859 lea eax, [esp + 0x38] */ eax = (uint32_t)(esp + 0x38u);
L_66b85d:
  /* 66b85d mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 66b85f mov dword ptr [ebx], eax */ ST32((uint32_t)(ebx), eax);
  /* 66b861 test byte ptr [esp + 0x10], 1 */ { uint32_t A = (uint32_t)(esp + 0x10u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66b866 mov dword ptr [esp + 0x30], 0xffffffff */ ST32((uint32_t)(esp + 0x30u), 0xffffffffu);
  /* 66b86e je 0x66b879 */ if (zf) { goto L_66b879; }
  /* 66b870 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 66b874 call 0x4015c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x66b879u); f_4015c0(c); RC_CHECKRET(0x66b879u, 0x4015c0u, 0x66b879u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x66b874u); }
L_66b879:
  /* 66b879 mov ecx, ebx */ ecx = ebx;
  /* 66b87b call 0x492450 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4015)) { c->esp -= 4; ST32(c->esp, 0x66b880u); f_492450(c); RC_CHECKRET(0x66b880u, 0x492450u, 0x66b880u); } else rc_native(c, 0x492450u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x66b87bu); }
  /* 66b880 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66b882 je 0x66b897 */ if (zf) { goto L_66b897; }
  /* 66b884 mov ecx, ebx */ ecx = ebx;
  /* 66b886 call 0x492440 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4014)) { c->esp -= 4; ST32(c->esp, 0x66b88bu); f_492440(c); RC_CHECKRET(0x66b88bu, 0x492440u, 0x66b88bu); } else rc_native(c, 0x492440u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x66b886u); }
  /* 66b88b mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 66b88d push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 66b892 mov ecx, eax */ ecx = eax;
  /* 66b894 call dword ptr [edx + 0x20] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x20u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66b897u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66b894u); }
L_66b897:
  /* 66b897 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66b898 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66b899 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 66b89a xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 66b89c pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 66b89d mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 66b8a1 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 66b8a8 add esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66b8ab ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66b780u); RC_RETCHK(ebp, 0x66b780u); RC_RETCHK(esi, 0x66b780u); RC_RETCHK(edi, 0x66b780u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_66b8ae:
  /* 66b8ae mov ecx, ebx */ ecx = ebx;
  /* 66b8b0 call 0x492450 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4015)) { c->esp -= 4; ST32(c->esp, 0x66b8b5u); f_492450(c); RC_CHECKRET(0x66b8b5u, 0x492450u, 0x66b8b5u); } else rc_native(c, 0x492450u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x66b8b0u); }
  /* 66b8b5 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66b8b7 je 0x66b8cb */ if (zf) { goto L_66b8cb; }
  /* 66b8b9 mov ecx, ebx */ ecx = ebx;
  /* 66b8bb call 0x492440 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4014)) { c->esp -= 4; ST32(c->esp, 0x66b8c0u); f_492440(c); RC_CHECKRET(0x66b8c0u, 0x492440u, 0x66b8c0u); } else rc_native(c, 0x492440u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x66b8bbu); }
  /* 66b8c0 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 66b8c2 mov ecx, eax */ ecx = eax;
  /* 66b8c4 call dword ptr [edx + 0x34] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x34u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66b8c7u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66b8c4u); }
  /* 66b8c7 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66b8c9 je 0x66b897 */ if (zf) { BARRIER; goto L_66b897; }
L_66b8cb:
  /* 66b8cb mov ecx, ebx */ ecx = ebx;
  /* 66b8cd call 0x492450 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4015)) { c->esp -= 4; ST32(c->esp, 0x66b8d2u); f_492450(c); RC_CHECKRET(0x66b8d2u, 0x492450u, 0x66b8d2u); } else rc_native(c, 0x492450u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x66b8cdu); }
  /* 66b8d2 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66b8d4 je 0x66b8e2 */ if (zf) { goto L_66b8e2; }
  /* 66b8d6 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 66b8d8 push 0xf */ { uint32_t v = 0xfu; esp -= 4; ST32(esp, v); }
  /* 66b8da mov ecx, edi */ ecx = edi;
  /* 66b8dc call dword ptr [eax + 0x238] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x238u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66b8e2u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66b8dcu); }
L_66b8e2:
  /* 66b8e2 mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 66b8e6 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66b8e7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66b8e8 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 66b8e9 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66b8eb pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 66b8ec mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 66b8f3 add esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66b8f6 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66b780u); RC_RETCHK(ebp, 0x66b780u); RC_RETCHK(esi, 0x66b780u); RC_RETCHK(edi, 0x66b780u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_66b900(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15527);
  /* 66b900 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66b904 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66b905 mov esi, ecx */ esi = ecx;
  /* 66b907 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66b90b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66b90c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66b90d mov ecx, esi */ ecx = esi;
  /* 66b90f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66b914u); f_58ede0(c); RC_CHECKRET(0x66b914u, 0x58ede0u, 0x66b914u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66b914 mov dword ptr [esi], 0x89b1fc */ ST32((uint32_t)(esi), 0x89b1fcu);
  /* 66b91a mov eax, esi */ eax = esi;
  /* 66b91c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66b91d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66b900u); RC_RETCHK(ebp, 0x66b900u); RC_RETCHK(esi, 0x66b900u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66b920(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15528);
  /* 66b920 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 66b926 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 66b928 push 0x83dcd8 */ { uint32_t v = 0x83dcd8u; esp -= 4; ST32(esp, v); }
  /* 66b92d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66b92e mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 66b932 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 66b939 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 66b93f sub esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66b942 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66b943 add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66b946 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66b947 mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 66b94d mov edi, ecx */ edi = ecx;
  /* 66b94f call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66b954u); f_601580(c); RC_CHECKRET(0x66b954u, 0x601580u, 0x66b954u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66b954 mov esi, eax */ esi = eax;
  /* 66b956 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66b958 je 0x66b9cd */ if (zf) { goto L_66b9cd; }
  /* 66b95a mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 66b95c mov ecx, esi */ ecx = esi;
  /* 66b95e call dword ptr [eax + 0x64] */ { uint32_t t = LD32((uint32_t)(eax + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66b961u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66b961 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66b963 je 0x66b9cd */ if (zf) { goto L_66b9cd; }
  /* 66b965 mov ecx, dword ptr [edi + 4] */ ecx = LD32((uint32_t)(edi + 0x4u));
  /* 66b968 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66b969 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 66b96d call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x66b972u); f_421100(c); RC_CHECKRET(0x66b972u, 0x421100u, 0x66b972u); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66b972 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 66b976 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 66b97e call 0x41fd70 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(644)) { c->esp -= 4; ST32(c->esp, 0x66b983u); f_41fd70(c); RC_CHECKRET(0x66b983u, 0x41fd70u, 0x66b983u); } else rc_native(c, 0x41fd70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 66b983 mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 66b987 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66b988 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 66b98c mov ecx, esp */ ecx = esp;
  /* 66b98e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66b990 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 66b991 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66b993 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x66b998u); f_547a00(c); RC_CHECKRET(0x66b998u, 0x547a00u, 0x66b998u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 66b998 lea eax, [esp + 0x30] */ eax = (uint32_t)(esp + 0x30u);
  /* 66b99c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66b99d mov ecx, esi */ ecx = esi;
  /* 66b99f call 0x4d2190 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6260)) { c->esp -= 4; ST32(c->esp, 0x66b9a4u); f_4d2190(c); RC_CHECKRET(0x66b9a4u, 0x4d2190u, 0x66b9a4u); } else rc_native(c, 0x4d2190u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66b9a4 mov eax, dword ptr [esp + 0x2c] */ eax = LD32((uint32_t)(esp + 0x2cu));
  /* 66b9a8 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 66b9aa push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66b9ab mov ecx, esi */ ecx = esi;
  /* 66b9ad call dword ptr [edx + 0x290] */ { uint32_t t = LD32((uint32_t)(edx + 0x290u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66b9b3u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66b9b3 lea ecx, [esp + 0x2c] */ ecx = (uint32_t)(esp + 0x2cu);
  /* 66b9b7 call 0x601ae0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13413)) { c->esp -= 4; ST32(c->esp, 0x66b9bcu); f_601ae0(c); RC_CHECKRET(0x66b9bcu, 0x601ae0u, 0x66b9bcu); } else rc_native(c, 0x601ae0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66b9bc lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 66b9c0 mov dword ptr [esp + 0x24], 0xffffffff */ ST32((uint32_t)(esp + 0x24u), 0xffffffffu);
  /* 66b9c8 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x66b9cdu); f_4015c0(c); RC_CHECKRET(0x66b9cdu, 0x4015c0u, 0x66b9cdu); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
L_66b9cd:
  /* 66b9cd mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 66b9d1 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66b9d2 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66b9d4 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 66b9db pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66b9dc add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66b9df ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x66b920u); RC_RETCHK(edi, 0x66b920u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_66b9f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15529);
  /* 66b9f0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66b9f4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66b9f5 mov esi, ecx */ esi = ecx;
  /* 66b9f7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66b9fb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66b9fc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66b9fd mov ecx, esi */ ecx = esi;
  /* 66b9ff call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66ba04u); f_58ede0(c); RC_CHECKRET(0x66ba04u, 0x58ede0u, 0x66ba04u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66ba04 mov dword ptr [esi], 0x89b204 */ ST32((uint32_t)(esi), 0x89b204u);
  /* 66ba0a mov eax, esi */ eax = esi;
  /* 66ba0c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66ba0d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66b9f0u); RC_RETCHK(ebp, 0x66b9f0u); RC_RETCHK(esi, 0x66b9f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66ba10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15530);
  /* 66ba10 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 66ba16 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 66ba18 push 0x83dcd8 */ { uint32_t v = 0x83dcd8u; esp -= 4; ST32(esp, v); }
  /* 66ba1d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66ba1e mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 66ba22 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 66ba29 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 66ba2f sub esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66ba32 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66ba33 add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66ba36 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66ba37 mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 66ba3d mov edi, ecx */ edi = ecx;
  /* 66ba3f call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66ba44u); f_601580(c); RC_CHECKRET(0x66ba44u, 0x601580u, 0x66ba44u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66ba44 mov esi, eax */ esi = eax;
  /* 66ba46 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66ba48 je 0x66baaf */ if (zf) { goto L_66baaf; }
  /* 66ba4a mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 66ba4c mov ecx, esi */ ecx = esi;
  /* 66ba4e call dword ptr [eax + 0x64] */ { uint32_t t = LD32((uint32_t)(eax + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66ba51u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66ba51 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66ba53 je 0x66baaf */ if (zf) { goto L_66baaf; }
  /* 66ba55 mov ecx, dword ptr [edi + 4] */ ecx = LD32((uint32_t)(edi + 0x4u));
  /* 66ba58 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66ba59 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 66ba5d call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x66ba62u); f_421100(c); RC_CHECKRET(0x66ba62u, 0x421100u, 0x66ba62u); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66ba62 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 66ba66 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 66ba6e call 0x41fd90 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(645)) { c->esp -= 4; ST32(c->esp, 0x66ba73u); f_41fd90(c); RC_CHECKRET(0x66ba73u, 0x41fd90u, 0x66ba73u); } else rc_native(c, 0x41fd90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 66ba73 lea edx, [esp + 0xc] */ edx = (uint32_t)(esp + 0xcu);
  /* 66ba77 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 66ba78 lea eax, [esp + 0xc] */ eax = (uint32_t)(esp + 0xcu);
  /* 66ba7c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66ba7d mov ecx, esi */ ecx = esi;
  /* 66ba7f call 0x4d21f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6261)) { c->esp -= 4; ST32(c->esp, 0x66ba84u); f_4d21f0(c); RC_CHECKRET(0x66ba84u, 0x4d21f0u, 0x66ba84u); } else rc_native(c, 0x4d21f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66ba84 mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 66ba86 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 66ba88 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66ba89 mov ecx, esi */ ecx = esi;
  /* 66ba8b mov dword ptr [esp + 0x30], eax */ ST32((uint32_t)(esp + 0x30u), eax);
  /* 66ba8f call dword ptr [edx + 0x290] */ { uint32_t t = LD32((uint32_t)(edx + 0x290u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66ba95u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66ba95 lea ecx, [esp + 0x2c] */ ecx = (uint32_t)(esp + 0x2cu);
  /* 66ba99 call 0x601ae0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13413)) { c->esp -= 4; ST32(c->esp, 0x66ba9eu); f_601ae0(c); RC_CHECKRET(0x66ba9eu, 0x601ae0u, 0x66ba9eu); } else rc_native(c, 0x601ae0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66ba9e lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 66baa2 mov dword ptr [esp + 0x24], 0xffffffff */ ST32((uint32_t)(esp + 0x24u), 0xffffffffu);
  /* 66baaa call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x66baafu); f_4015c0(c); RC_CHECKRET(0x66baafu, 0x4015c0u, 0x66baafu); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
L_66baaf:
  /* 66baaf mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 66bab3 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66bab4 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66bab6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66bab7 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 66babe add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66bac1 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x66ba10u); RC_RETCHK(edi, 0x66ba10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_66bad0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15531);
  /* 66bad0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66bad4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66bad5 mov esi, ecx */ esi = ecx;
  /* 66bad7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66badb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66badc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66badd mov ecx, esi */ ecx = esi;
  /* 66badf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66bae4u); f_58ede0(c); RC_CHECKRET(0x66bae4u, 0x58ede0u, 0x66bae4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66bae4 mov dword ptr [esi], 0x89b20c */ ST32((uint32_t)(esi), 0x89b20cu);
  /* 66baea mov eax, esi */ eax = esi;
  /* 66baec pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66baed ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66bad0u); RC_RETCHK(ebp, 0x66bad0u); RC_RETCHK(esi, 0x66bad0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66baf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15532);
  /* 66baf0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66baf4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66baf5 mov esi, ecx */ esi = ecx;
  /* 66baf7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66bafb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66bafc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66bafd mov ecx, esi */ ecx = esi;
  /* 66baff call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66bb04u); f_58ede0(c); RC_CHECKRET(0x66bb04u, 0x58ede0u, 0x66bb04u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66bb04 mov dword ptr [esi], 0x89b214 */ ST32((uint32_t)(esi), 0x89b214u);
  /* 66bb0a mov eax, esi */ eax = esi;
  /* 66bb0c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66bb0d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66baf0u); RC_RETCHK(ebp, 0x66baf0u); RC_RETCHK(esi, 0x66baf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66bb10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15533);
  /* 66bb10 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66bb14 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66bb15 mov esi, ecx */ esi = ecx;
  /* 66bb17 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66bb1b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66bb1c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66bb1d mov ecx, esi */ ecx = esi;
  /* 66bb1f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66bb24u); f_58ede0(c); RC_CHECKRET(0x66bb24u, 0x58ede0u, 0x66bb24u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66bb24 mov dword ptr [esi], 0x89b21c */ ST32((uint32_t)(esi), 0x89b21cu);
  /* 66bb2a mov eax, esi */ eax = esi;
  /* 66bb2c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66bb2d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66bb10u); RC_RETCHK(ebp, 0x66bb10u); RC_RETCHK(esi, 0x66bb10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66bb30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15534);
  /* 66bb30 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66bb34 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66bb35 mov esi, ecx */ esi = ecx;
  /* 66bb37 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66bb3b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66bb3c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66bb3d mov ecx, esi */ ecx = esi;
  /* 66bb3f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66bb44u); f_58ede0(c); RC_CHECKRET(0x66bb44u, 0x58ede0u, 0x66bb44u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66bb44 mov dword ptr [esi], 0x89b224 */ ST32((uint32_t)(esi), 0x89b224u);
  /* 66bb4a mov eax, esi */ eax = esi;
  /* 66bb4c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66bb4d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66bb30u); RC_RETCHK(ebp, 0x66bb30u); RC_RETCHK(esi, 0x66bb30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66bb50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15535);
  /* 66bb50 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 66bb54 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 66bb5a add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66bb5d mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 66bb63 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66bb68u); f_601580(c); RC_CHECKRET(0x66bb68u, 0x601580u, 0x66bb68u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66bb68 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66bb6a ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66bb50u); RC_RETCHK(ebp, 0x66bb50u); RC_RETCHK(esi, 0x66bb50u); RC_RETCHK(edi, 0x66bb50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_66bb70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15536);
  /* 66bb70 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66bb74 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66bb75 mov esi, ecx */ esi = ecx;
  /* 66bb77 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66bb7b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66bb7c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66bb7d mov ecx, esi */ ecx = esi;
  /* 66bb7f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66bb84u); f_58ede0(c); RC_CHECKRET(0x66bb84u, 0x58ede0u, 0x66bb84u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66bb84 mov dword ptr [esi], 0x89b22c */ ST32((uint32_t)(esi), 0x89b22cu);
  /* 66bb8a mov eax, esi */ eax = esi;
  /* 66bb8c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66bb8d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66bb70u); RC_RETCHK(ebp, 0x66bb70u); RC_RETCHK(esi, 0x66bb70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_66bb90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15537);
  /* 66bb90 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 66bb94 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 66bb9a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66bb9b add ecx, -0x10 */ { uint32_t a = ecx, b = 0xfffffff0u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66bb9e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66bb9f mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 66bba5 mov edi, ecx */ edi = ecx;
  /* 66bba7 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66bbacu); f_601580(c); RC_CHECKRET(0x66bbacu, 0x601580u, 0x66bbacu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66bbac mov esi, eax */ esi = eax;
  /* 66bbae test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66bbb0 je 0x66bbcb */ if (zf) { goto L_66bbcb; }
  /* 66bbb2 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 66bbb4 mov ecx, esi */ ecx = esi;
  /* 66bbb6 call dword ptr [eax + 0x60] */ { uint32_t t = LD32((uint32_t)(eax + 0x60u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66bbb9u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66bbb9 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66bbbb je 0x66bbcb */ if (zf) { goto L_66bbcb; }
  /* 66bbbd mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 66bbbf add edi, 4 */ { uint32_t a = edi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 66bbc2 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66bbc3 mov ecx, esi */ ecx = esi;
  /* 66bbc5 call dword ptr [edx + 0x1d0] */ { uint32_t t = LD32((uint32_t)(edx + 0x1d0u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66bbcbu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_66bbcb:
  /* 66bbcb pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66bbcc mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66bbce pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66bbcf ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66bb90u); RC_RETCHK(ebp, 0x66bb90u); RC_RETCHK(esi, 0x66bb90u); RC_RETCHK(edi, 0x66bb90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66bbe0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15538);
  /* 66bbe0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66bbe4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66bbe5 mov esi, ecx */ esi = ecx;
  /* 66bbe7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66bbeb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66bbec push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66bbed mov ecx, esi */ ecx = esi;
  /* 66bbef call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66bbf4u); f_58ede0(c); RC_CHECKRET(0x66bbf4u, 0x58ede0u, 0x66bbf4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66bbf4 mov dword ptr [esi], 0x89b234 */ ST32((uint32_t)(esi), 0x89b234u);
  /* 66bbfa mov eax, esi */ eax = esi;
  /* 66bbfc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66bbfd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66bbe0u); RC_RETCHK(ebp, 0x66bbe0u); RC_RETCHK(esi, 0x66bbe0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66bc00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15539);
  /* 66bc00 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66bc04 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66bc05 mov esi, ecx */ esi = ecx;
  /* 66bc07 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66bc0b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66bc0c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66bc0d mov ecx, esi */ ecx = esi;
  /* 66bc0f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66bc14u); f_58ede0(c); RC_CHECKRET(0x66bc14u, 0x58ede0u, 0x66bc14u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66bc14 mov dword ptr [esi], 0x89b23c */ ST32((uint32_t)(esi), 0x89b23cu);
  /* 66bc1a mov eax, esi */ eax = esi;
  /* 66bc1c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66bc1d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66bc00u); RC_RETCHK(ebp, 0x66bc00u); RC_RETCHK(esi, 0x66bc00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66bc20(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15540);
  /* 66bc20 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 66bc24 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 66bc2a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66bc2b add ecx, -0x10 */ { uint32_t a = ecx, b = 0xfffffff0u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66bc2e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66bc2f mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 66bc35 mov esi, ecx */ esi = ecx;
  /* 66bc37 call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66bc3cu); f_601580(c); RC_CHECKRET(0x66bc3cu, 0x601580u, 0x66bc3cu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x66bc37u); }
  /* 66bc3c mov edi, eax */ edi = eax;
  /* 66bc3e test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66bc40 je 0x66bd2c */ if (zf) { goto L_66bd2c; }
  /* 66bc46 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 66bc48 mov ecx, edi */ ecx = edi;
  /* 66bc4a call dword ptr [eax + 0x60] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x60u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66bc4du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66bc4au); }
  /* 66bc4d test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66bc4f je 0x66bd2c */ if (zf) { goto L_66bd2c; }
  /* 66bc55 fld dword ptr [esi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 66bc58 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 66bc5e fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 66bc60 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66bc63 jp 0x66bc6c */ if (pf) { goto L_66bc6c; }
  /* 66bc65 mov dword ptr [esi + 4], 0 */ ST32((uint32_t)(esi + 0x4u), 0x0u);
L_66bc6c:
  /* 66bc6c fld dword ptr [esi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 66bc6f mov ecx, 0x3f800000 */ ecx = 0x3f800000u;
  /* 66bc74 fcomp dword ptr [0x86f840] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x86f840u))); ;
  /* 66bc7a fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 66bc7c test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66bc7f jne 0x66bc84 */ if (!zf) { goto L_66bc84; }
  /* 66bc81 mov dword ptr [esi + 4], ecx */ ST32((uint32_t)(esi + 0x4u), ecx);
L_66bc84:
  /* 66bc84 fld dword ptr [esi + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x8u)));
  /* 66bc87 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 66bc8d fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 66bc8f test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66bc92 jp 0x66bc9b */ if (pf) { goto L_66bc9b; }
  /* 66bc94 mov dword ptr [esi + 8], 0 */ ST32((uint32_t)(esi + 0x8u), 0x0u);
L_66bc9b:
  /* 66bc9b fld dword ptr [esi + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x8u)));
  /* 66bc9e fcomp dword ptr [0x86f840] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x86f840u))); ;
  /* 66bca4 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 66bca6 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66bca9 jne 0x66bcae */ if (!zf) { goto L_66bcae; }
  /* 66bcab mov dword ptr [esi + 8], ecx */ ST32((uint32_t)(esi + 0x8u), ecx);
L_66bcae:
  /* 66bcae fld dword ptr [esi + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0xcu)));
  /* 66bcb1 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 66bcb7 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 66bcb9 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66bcbc jp 0x66bcc5 */ if (pf) { goto L_66bcc5; }
  /* 66bcbe mov dword ptr [esi + 0xc], 0 */ ST32((uint32_t)(esi + 0xcu), 0x0u);
L_66bcc5:
  /* 66bcc5 fld dword ptr [esi + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0xcu)));
  /* 66bcc8 fcomp dword ptr [0x86f840] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x86f840u))); ;
  /* 66bcce fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 66bcd0 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66bcd3 jne 0x66bcd8 */ if (!zf) { goto L_66bcd8; }
  /* 66bcd5 mov dword ptr [esi + 0xc], ecx */ ST32((uint32_t)(esi + 0xcu), ecx);
L_66bcd8:
  /* 66bcd8 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 66bcda lea eax, [esp + 0xc] */ eax = (uint32_t)(esp + 0xcu);
  /* 66bcde push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66bcdf mov ecx, edi */ ecx = edi;
  /* 66bce1 call dword ptr [edx + 0x1c4] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x1c4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66bce7u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66bce1u); }
  /* 66bce7 fld dword ptr [esi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 66bcea fmul dword ptr [0x871978] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871978u));
  /* 66bcf0 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x66bcf5u); f_822160(c); RC_CHECKRET(0x66bcf5u, 0x822160u, 0x66bcf5u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x66bcf0u); }
  /* 66bcf5 fld dword ptr [esi + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x8u)));
  /* 66bcf8 fmul dword ptr [0x871978] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871978u));
  /* 66bcfe mov byte ptr [esp + 0xe], al */ ST8((uint32_t)(esp + 0xeu), (eax & 0xffu));
  /* 66bd02 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x66bd07u); f_822160(c); RC_CHECKRET(0x66bd07u, 0x822160u, 0x66bd07u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x66bd02u); }
  /* 66bd07 fld dword ptr [esi + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0xcu)));
  /* 66bd0a fmul dword ptr [0x871978] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871978u));
  /* 66bd10 mov byte ptr [esp + 0xd], al */ ST8((uint32_t)(esp + 0xdu), (eax & 0xffu));
  /* 66bd14 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x66bd19u); f_822160(c); RC_CHECKRET(0x66bd19u, 0x822160u, 0x66bd19u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x66bd14u); }
  /* 66bd19 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 66bd1b mov byte ptr [esp + 0xc], al */ ST8((uint32_t)(esp + 0xcu), (eax & 0xffu));
  /* 66bd1f mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 66bd23 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66bd24 mov ecx, edi */ ecx = edi;
  /* 66bd26 call dword ptr [edx + 0x1c0] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x1c0u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66bd2cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66bd26u); }
L_66bd2c:
  /* 66bd2c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66bd2d mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66bd2f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66bd30 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66bc20u); RC_RETCHK(ebp, 0x66bc20u); RC_RETCHK(esi, 0x66bc20u); RC_RETCHK(edi, 0x66bc20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66bd40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15541);
  /* 66bd40 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66bd44 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66bd45 mov esi, ecx */ esi = ecx;
  /* 66bd47 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66bd4b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66bd4c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66bd4d mov ecx, esi */ ecx = esi;
  /* 66bd4f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66bd54u); f_58ede0(c); RC_CHECKRET(0x66bd54u, 0x58ede0u, 0x66bd54u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66bd54 mov dword ptr [esi], 0x89b244 */ ST32((uint32_t)(esi), 0x89b244u);
  /* 66bd5a mov eax, esi */ eax = esi;
  /* 66bd5c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66bd5d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66bd40u); RC_RETCHK(ebp, 0x66bd40u); RC_RETCHK(esi, 0x66bd40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_66bd60(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15542);
  /* 66bd60 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 66bd64 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 66bd6a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66bd6b add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66bd6e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66bd6f mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 66bd75 mov edi, ecx */ edi = ecx;
  /* 66bd77 call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66bd7cu); f_601580(c); RC_CHECKRET(0x66bd7cu, 0x601580u, 0x66bd7cu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x66bd77u); }
  /* 66bd7c mov esi, eax */ esi = eax;
  /* 66bd7e test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66bd80 je 0x66bdeb */ if (zf) { goto L_66bdeb; }
  /* 66bd82 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 66bd84 mov ecx, esi */ ecx = esi;
  /* 66bd86 call dword ptr [eax + 0x60] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x60u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66bd89u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66bd86u); }
  /* 66bd89 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66bd8b je 0x66bdeb */ if (zf) { goto L_66bdeb; }
  /* 66bd8d fld dword ptr [edi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0x4u)));
  /* 66bd90 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 66bd96 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 66bd98 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66bd9b jp 0x66bda4 */ if (pf) { goto L_66bda4; }
  /* 66bd9d mov dword ptr [edi + 4], 0 */ ST32((uint32_t)(edi + 0x4u), 0x0u);
L_66bda4:
  /* 66bda4 fld dword ptr [edi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0x4u)));
  /* 66bda7 fcomp dword ptr [0x86f840] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x86f840u))); ;
  /* 66bdad fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 66bdaf test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66bdb2 jne 0x66bdbb */ if (!zf) { goto L_66bdbb; }
  /* 66bdb4 mov dword ptr [edi + 4], 0x3f800000 */ ST32((uint32_t)(edi + 0x4u), 0x3f800000u);
L_66bdbb:
  /* 66bdbb mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 66bdbd lea eax, [esp + 0xc] */ eax = (uint32_t)(esp + 0xcu);
  /* 66bdc1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66bdc2 mov ecx, esi */ ecx = esi;
  /* 66bdc4 call dword ptr [edx + 0x1c4] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x1c4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66bdcau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66bdc4u); }
  /* 66bdca fld dword ptr [edi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0x4u)));
  /* 66bdcd fmul dword ptr [0x871978] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871978u));
  /* 66bdd3 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x66bdd8u); f_822160(c); RC_CHECKRET(0x66bdd8u, 0x822160u, 0x66bdd8u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x66bdd3u); }
  /* 66bdd8 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 66bdda mov byte ptr [esp + 0xf], al */ ST8((uint32_t)(esp + 0xfu), (eax & 0xffu));
  /* 66bdde mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 66bde2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66bde3 mov ecx, esi */ ecx = esi;
  /* 66bde5 call dword ptr [edx + 0x1c0] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x1c0u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66bdebu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66bde5u); }
L_66bdeb:
  /* 66bdeb pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66bdec mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66bdee pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66bdef ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66bd60u); RC_RETCHK(ebp, 0x66bd60u); RC_RETCHK(esi, 0x66bd60u); RC_RETCHK(edi, 0x66bd60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66be00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15543);
  /* 66be00 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66be04 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66be05 mov esi, ecx */ esi = ecx;
  /* 66be07 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66be0b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66be0c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66be0d mov ecx, esi */ ecx = esi;
  /* 66be0f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66be14u); f_58ede0(c); RC_CHECKRET(0x66be14u, 0x58ede0u, 0x66be14u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66be14 mov dword ptr [esi], 0x89b24c */ ST32((uint32_t)(esi), 0x89b24cu);
  /* 66be1a mov eax, esi */ eax = esi;
  /* 66be1c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66be1d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66be00u); RC_RETCHK(ebp, 0x66be00u); RC_RETCHK(esi, 0x66be00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66be20(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15544);
  /* 66be20 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66be23 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66be24 mov esi, dword ptr [esp + 0x18] */ esi = LD32((uint32_t)(esp + 0x18u));
  /* 66be28 mov ecx, dword ptr [esi + 0x184] */ ecx = LD32((uint32_t)(esi + 0x184u));
  /* 66be2e add ecx, -4 */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66be31 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66be32 mov dword ptr [esi + 0x184], ecx */ ST32((uint32_t)(esi + 0x184u), ecx);
  /* 66be38 call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66be3du); f_601580(c); RC_CHECKRET(0x66be3du, 0x601580u, 0x66be3du); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x66be38u); }
  /* 66be3d mov edi, eax */ edi = eax;
  /* 66be3f test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66be41 mov dword ptr [esp + 0x14], 0x3f800000 */ ST32((uint32_t)(esp + 0x14u), 0x3f800000u);
  /* 66be49 mov dword ptr [esp + 0x10], 0x3f800000 */ ST32((uint32_t)(esp + 0x10u), 0x3f800000u);
  /* 66be51 mov dword ptr [esp + 0xc], 0x3f800000 */ ST32((uint32_t)(esp + 0xcu), 0x3f800000u);
  /* 66be59 je 0x66beba */ if (zf) { goto L_66beba; }
  /* 66be5b mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 66be5d mov ecx, edi */ ecx = edi;
  /* 66be5f call dword ptr [edx + 0x60] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x60u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66be62u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66be5fu); }
  /* 66be62 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66be64 je 0x66beba */ if (zf) { goto L_66beba; }
  /* 66be66 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 66be68 lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 66be6c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66be6d mov ecx, edi */ ecx = edi;
  /* 66be6f call dword ptr [eax + 0x1c4] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x1c4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66be75u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66be6fu); }
  /* 66be75 movzx edx, byte ptr [esp + 0x1e] */ edx = (LD8((uint32_t)(esp + 0x1eu)) & 0xffffffffu);
  /* 66be7a mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 66be7e mov dword ptr [esp + 8], edx */ ST32((uint32_t)(esp + 0x8u), edx);
  /* 66be82 movzx ecx, ah */ ecx = (((eax >> 8) & 0xffu) & 0xffffffffu);
  /* 66be85 fild dword ptr [esp + 8] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x8u)));
  /* 66be89 mov dword ptr [esp + 0x1c], ecx */ ST32((uint32_t)(esp + 0x1cu), ecx);
  /* 66be8d movzx edx, al */ edx = ((eax & 0xffu) & 0xffffffffu);
  /* 66be90 fmul dword ptr [0x871938] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871938u));
  /* 66be96 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 66be9a fild dword ptr [esp + 0x1c] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x1cu)));
  /* 66be9e mov dword ptr [esp + 0x1c], edx */ ST32((uint32_t)(esp + 0x1cu), edx);
  /* 66bea2 fmul dword ptr [0x871938] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871938u));
  /* 66bea8 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 66beac fild dword ptr [esp + 0x1c] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x1cu)));
  /* 66beb0 fmul dword ptr [0x871938] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871938u));
  /* 66beb6 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
L_66beba:
  /* 66beba mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 66bec0 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 66bec4 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 66bec8 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 66beca mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 66bece mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 66bed1 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 66bed4 add dword ptr [esi + 0x184], 0xc */ { uint32_t A = (uint32_t)(esi + 0x184u); uint32_t a = LD32(A), b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 66bedb pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66bedc mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66bede pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66bedf add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66bee2 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66be20u); RC_RETCHK(ebp, 0x66be20u); RC_RETCHK(esi, 0x66be20u); RC_RETCHK(edi, 0x66be20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66bef0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15545);
  /* 66bef0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66bef4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66bef5 mov esi, ecx */ esi = ecx;
  /* 66bef7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66befb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66befc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66befd mov ecx, esi */ ecx = esi;
  /* 66beff call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66bf04u); f_58ede0(c); RC_CHECKRET(0x66bf04u, 0x58ede0u, 0x66bf04u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66bf04 mov dword ptr [esi], 0x89b254 */ ST32((uint32_t)(esi), 0x89b254u);
  /* 66bf0a mov eax, esi */ eax = esi;
  /* 66bf0c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66bf0d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66bef0u); RC_RETCHK(ebp, 0x66bef0u); RC_RETCHK(esi, 0x66bef0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_66bf10(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15546);
  /* 66bf10 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66bf11 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 66bf15 mov ecx, dword ptr [esi + 0x184] */ ecx = LD32((uint32_t)(esi + 0x184u));
  /* 66bf1b add ecx, -4 */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66bf1e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66bf1f mov dword ptr [esi + 0x184], ecx */ ST32((uint32_t)(esi + 0x184u), ecx);
  /* 66bf25 call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66bf2au); f_601580(c); RC_CHECKRET(0x66bf2au, 0x601580u, 0x66bf2au); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x66bf25u); }
  /* 66bf2a mov edi, eax */ edi = eax;
  /* 66bf2c test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66bf2e mov dword ptr [esp + 0xc], 0x3f800000 */ ST32((uint32_t)(esp + 0xcu), 0x3f800000u);
  /* 66bf36 je 0x66bf69 */ if (zf) { goto L_66bf69; }
  /* 66bf38 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 66bf3a mov ecx, edi */ ecx = edi;
  /* 66bf3c call dword ptr [edx + 0x60] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x60u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66bf3fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66bf3cu); }
  /* 66bf3f test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66bf41 je 0x66bf69 */ if (zf) { goto L_66bf69; }
  /* 66bf43 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 66bf45 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 66bf49 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66bf4a mov ecx, edi */ ecx = edi;
  /* 66bf4c call dword ptr [eax + 0x1c4] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x1c4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66bf52u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66bf4cu); }
  /* 66bf52 movzx edx, byte ptr [esp + 0xf] */ edx = (LD8((uint32_t)(esp + 0xfu)) & 0xffffffffu);
  /* 66bf57 mov dword ptr [esp + 0xc], edx */ ST32((uint32_t)(esp + 0xcu), edx);
  /* 66bf5b fild dword ptr [esp + 0xc] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0xcu)));
  /* 66bf5f fmul dword ptr [0x871938] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871938u));
  /* 66bf65 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
L_66bf69:
  /* 66bf69 mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 66bf6f mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 66bf73 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 66bf75 add dword ptr [esi + 0x184], 4 */ { uint32_t A = (uint32_t)(esi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 66bf7c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66bf7d mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66bf7f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66bf80 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66bf10u); RC_RETCHK(ebp, 0x66bf10u); RC_RETCHK(esi, 0x66bf10u); RC_RETCHK(edi, 0x66bf10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66bf90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15547);
  /* 66bf90 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66bf94 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66bf95 mov esi, ecx */ esi = ecx;
  /* 66bf97 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66bf9b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66bf9c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66bf9d mov ecx, esi */ ecx = esi;
  /* 66bf9f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66bfa4u); f_58ede0(c); RC_CHECKRET(0x66bfa4u, 0x58ede0u, 0x66bfa4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66bfa4 mov dword ptr [esi], 0x89b25c */ ST32((uint32_t)(esi), 0x89b25cu);
  /* 66bfaa mov eax, esi */ eax = esi;
  /* 66bfac pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66bfad ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66bf90u); RC_RETCHK(ebp, 0x66bf90u); RC_RETCHK(esi, 0x66bf90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66bfb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15548);
  /* 66bfb0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66bfb4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66bfb5 mov esi, ecx */ esi = ecx;
  /* 66bfb7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66bfbb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66bfbc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66bfbd mov ecx, esi */ ecx = esi;
  /* 66bfbf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66bfc4u); f_58ede0(c); RC_CHECKRET(0x66bfc4u, 0x58ede0u, 0x66bfc4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66bfc4 mov dword ptr [esi], 0x89b264 */ ST32((uint32_t)(esi), 0x89b264u);
  /* 66bfca mov eax, esi */ eax = esi;
  /* 66bfcc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66bfcd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66bfb0u); RC_RETCHK(ebp, 0x66bfb0u); RC_RETCHK(esi, 0x66bfb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66bfd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15549);
  /* 66bfd0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66bfd4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66bfd5 mov esi, ecx */ esi = ecx;
  /* 66bfd7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66bfdb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66bfdc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66bfdd mov ecx, esi */ ecx = esi;
  /* 66bfdf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66bfe4u); f_58ede0(c); RC_CHECKRET(0x66bfe4u, 0x58ede0u, 0x66bfe4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66bfe4 mov dword ptr [esi], 0x89b26c */ ST32((uint32_t)(esi), 0x89b26cu);
  /* 66bfea mov eax, esi */ eax = esi;
  /* 66bfec pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66bfed ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66bfd0u); RC_RETCHK(ebp, 0x66bfd0u); RC_RETCHK(esi, 0x66bfd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66bff0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15550);
  /* 66bff0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66bff4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66bff5 mov esi, ecx */ esi = ecx;
  /* 66bff7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66bffb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66bffc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66bffd mov ecx, esi */ ecx = esi;
  /* 66bfff call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66c004u); f_58ede0(c); RC_CHECKRET(0x66c004u, 0x58ede0u, 0x66c004u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66c004 mov dword ptr [esi], 0x89b274 */ ST32((uint32_t)(esi), 0x89b274u);
  /* 66c00a mov eax, esi */ eax = esi;
  /* 66c00c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66c00d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66bff0u); RC_RETCHK(ebp, 0x66bff0u); RC_RETCHK(esi, 0x66bff0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66c010(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15551);
  /* 66c010 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66c014 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66c015 mov esi, ecx */ esi = ecx;
  /* 66c017 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66c01b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66c01c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66c01d mov ecx, esi */ ecx = esi;
  /* 66c01f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66c024u); f_58ede0(c); RC_CHECKRET(0x66c024u, 0x58ede0u, 0x66c024u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66c024 mov dword ptr [esi], 0x89b27c */ ST32((uint32_t)(esi), 0x89b27cu);
  /* 66c02a mov eax, esi */ eax = esi;
  /* 66c02c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66c02d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66c010u); RC_RETCHK(ebp, 0x66c010u); RC_RETCHK(esi, 0x66c010u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66c030(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15552);
  /* 66c030 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66c034 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66c035 mov esi, ecx */ esi = ecx;
  /* 66c037 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66c03b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66c03c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66c03d mov ecx, esi */ ecx = esi;
  /* 66c03f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66c044u); f_58ede0(c); RC_CHECKRET(0x66c044u, 0x58ede0u, 0x66c044u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66c044 mov dword ptr [esi], 0x89b284 */ ST32((uint32_t)(esi), 0x89b284u);
  /* 66c04a mov eax, esi */ eax = esi;
  /* 66c04c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66c04d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66c030u); RC_RETCHK(ebp, 0x66c030u); RC_RETCHK(esi, 0x66c030u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66c050(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15553);
  /* 66c050 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66c054 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66c055 mov esi, ecx */ esi = ecx;
  /* 66c057 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66c05b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66c05c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66c05d mov ecx, esi */ ecx = esi;
  /* 66c05f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66c064u); f_58ede0(c); RC_CHECKRET(0x66c064u, 0x58ede0u, 0x66c064u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66c064 mov dword ptr [esi], 0x89b28c */ ST32((uint32_t)(esi), 0x89b28cu);
  /* 66c06a mov eax, esi */ eax = esi;
  /* 66c06c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66c06d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66c050u); RC_RETCHK(ebp, 0x66c050u); RC_RETCHK(esi, 0x66c050u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66c070(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15554);
  /* 66c070 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66c074 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66c075 mov esi, ecx */ esi = ecx;
  /* 66c077 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66c07b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66c07c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66c07d mov ecx, esi */ ecx = esi;
  /* 66c07f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66c084u); f_58ede0(c); RC_CHECKRET(0x66c084u, 0x58ede0u, 0x66c084u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66c084 mov dword ptr [esi], 0x89b294 */ ST32((uint32_t)(esi), 0x89b294u);
  /* 66c08a mov eax, esi */ eax = esi;
  /* 66c08c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66c08d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66c070u); RC_RETCHK(ebp, 0x66c070u); RC_RETCHK(esi, 0x66c070u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66c090(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15555);
  /* 66c090 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66c094 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66c095 mov esi, ecx */ esi = ecx;
  /* 66c097 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66c09b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66c09c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66c09d mov ecx, esi */ ecx = esi;
  /* 66c09f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66c0a4u); f_58ede0(c); RC_CHECKRET(0x66c0a4u, 0x58ede0u, 0x66c0a4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66c0a4 mov dword ptr [esi], 0x89b29c */ ST32((uint32_t)(esi), 0x89b29cu);
  /* 66c0aa mov eax, esi */ eax = esi;
  /* 66c0ac pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66c0ad ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66c090u); RC_RETCHK(ebp, 0x66c090u); RC_RETCHK(esi, 0x66c090u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66c0b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15556);
  /* 66c0b0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66c0b4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66c0b5 mov esi, ecx */ esi = ecx;
  /* 66c0b7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66c0bb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66c0bc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66c0bd mov ecx, esi */ ecx = esi;
  /* 66c0bf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66c0c4u); f_58ede0(c); RC_CHECKRET(0x66c0c4u, 0x58ede0u, 0x66c0c4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66c0c4 mov dword ptr [esi], 0x89b2a4 */ ST32((uint32_t)(esi), 0x89b2a4u);
  /* 66c0ca mov eax, esi */ eax = esi;
  /* 66c0cc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66c0cd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66c0b0u); RC_RETCHK(ebp, 0x66c0b0u); RC_RETCHK(esi, 0x66c0b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66c0d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15557);
  /* 66c0d0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66c0d4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66c0d5 mov esi, ecx */ esi = ecx;
  /* 66c0d7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66c0db push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66c0dc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66c0dd mov ecx, esi */ ecx = esi;
  /* 66c0df call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66c0e4u); f_58ede0(c); RC_CHECKRET(0x66c0e4u, 0x58ede0u, 0x66c0e4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66c0e4 mov dword ptr [esi], 0x89b2ac */ ST32((uint32_t)(esi), 0x89b2acu);
  /* 66c0ea mov eax, esi */ eax = esi;
  /* 66c0ec pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66c0ed ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66c0d0u); RC_RETCHK(ebp, 0x66c0d0u); RC_RETCHK(esi, 0x66c0d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66c0f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15558);
  /* 66c0f0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66c0f4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66c0f5 mov esi, ecx */ esi = ecx;
  /* 66c0f7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66c0fb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66c0fc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66c0fd mov ecx, esi */ ecx = esi;
  /* 66c0ff call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66c104u); f_58ede0(c); RC_CHECKRET(0x66c104u, 0x58ede0u, 0x66c104u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66c104 mov dword ptr [esi], 0x89b2b4 */ ST32((uint32_t)(esi), 0x89b2b4u);
  /* 66c10a mov eax, esi */ eax = esi;
  /* 66c10c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66c10d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66c0f0u); RC_RETCHK(ebp, 0x66c0f0u); RC_RETCHK(esi, 0x66c0f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66c110(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15559);
  /* 66c110 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66c114 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66c115 mov esi, ecx */ esi = ecx;
  /* 66c117 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66c11b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66c11c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66c11d mov ecx, esi */ ecx = esi;
  /* 66c11f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66c124u); f_58ede0(c); RC_CHECKRET(0x66c124u, 0x58ede0u, 0x66c124u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66c124 mov dword ptr [esi], 0x89b2bc */ ST32((uint32_t)(esi), 0x89b2bcu);
  /* 66c12a mov eax, esi */ eax = esi;
  /* 66c12c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66c12d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66c110u); RC_RETCHK(ebp, 0x66c110u); RC_RETCHK(esi, 0x66c110u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66c130(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15560);
  /* 66c130 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66c134 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66c135 mov esi, ecx */ esi = ecx;
  /* 66c137 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66c13b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66c13c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66c13d mov ecx, esi */ ecx = esi;
  /* 66c13f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66c144u); f_58ede0(c); RC_CHECKRET(0x66c144u, 0x58ede0u, 0x66c144u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66c144 mov dword ptr [esi], 0x89b2c4 */ ST32((uint32_t)(esi), 0x89b2c4u);
  /* 66c14a mov eax, esi */ eax = esi;
  /* 66c14c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66c14d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66c130u); RC_RETCHK(ebp, 0x66c130u); RC_RETCHK(esi, 0x66c130u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66c150(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15561);
  /* 66c150 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66c154 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66c155 mov esi, ecx */ esi = ecx;
  /* 66c157 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66c15b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66c15c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66c15d mov ecx, esi */ ecx = esi;
  /* 66c15f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66c164u); f_58ede0(c); RC_CHECKRET(0x66c164u, 0x58ede0u, 0x66c164u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66c164 mov dword ptr [esi], 0x89b2cc */ ST32((uint32_t)(esi), 0x89b2ccu);
  /* 66c16a mov eax, esi */ eax = esi;
  /* 66c16c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66c16d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66c150u); RC_RETCHK(ebp, 0x66c150u); RC_RETCHK(esi, 0x66c150u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66c170(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15562);
  /* 66c170 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66c174 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66c175 mov esi, ecx */ esi = ecx;
  /* 66c177 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66c17b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66c17c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66c17d mov ecx, esi */ ecx = esi;
  /* 66c17f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66c184u); f_58ede0(c); RC_CHECKRET(0x66c184u, 0x58ede0u, 0x66c184u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66c184 mov dword ptr [esi], 0x89b2d4 */ ST32((uint32_t)(esi), 0x89b2d4u);
  /* 66c18a mov eax, esi */ eax = esi;
  /* 66c18c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66c18d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66c170u); RC_RETCHK(ebp, 0x66c170u); RC_RETCHK(esi, 0x66c170u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66c190(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15563);
  /* 66c190 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66c194 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66c195 mov esi, ecx */ esi = ecx;
  /* 66c197 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66c19b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66c19c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66c19d mov ecx, esi */ ecx = esi;
  /* 66c19f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66c1a4u); f_58ede0(c); RC_CHECKRET(0x66c1a4u, 0x58ede0u, 0x66c1a4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66c1a4 mov dword ptr [esi], 0x89b2dc */ ST32((uint32_t)(esi), 0x89b2dcu);
  /* 66c1aa mov eax, esi */ eax = esi;
  /* 66c1ac pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66c1ad ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66c190u); RC_RETCHK(ebp, 0x66c190u); RC_RETCHK(esi, 0x66c190u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66c1b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15564);
  /* 66c1b0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66c1b4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66c1b5 mov esi, ecx */ esi = ecx;
  /* 66c1b7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66c1bb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66c1bc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66c1bd mov ecx, esi */ ecx = esi;
  /* 66c1bf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66c1c4u); f_58ede0(c); RC_CHECKRET(0x66c1c4u, 0x58ede0u, 0x66c1c4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66c1c4 mov dword ptr [esi], 0x89b2e4 */ ST32((uint32_t)(esi), 0x89b2e4u);
  /* 66c1ca mov eax, esi */ eax = esi;
  /* 66c1cc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66c1cd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66c1b0u); RC_RETCHK(ebp, 0x66c1b0u); RC_RETCHK(esi, 0x66c1b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66c1d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15565);
  /* 66c1d0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66c1d4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66c1d5 mov esi, ecx */ esi = ecx;
  /* 66c1d7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66c1db push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66c1dc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66c1dd mov ecx, esi */ ecx = esi;
  /* 66c1df call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66c1e4u); f_58ede0(c); RC_CHECKRET(0x66c1e4u, 0x58ede0u, 0x66c1e4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66c1e4 mov dword ptr [esi], 0x89b2ec */ ST32((uint32_t)(esi), 0x89b2ecu);
  /* 66c1ea mov eax, esi */ eax = esi;
  /* 66c1ec pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66c1ed ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66c1d0u); RC_RETCHK(ebp, 0x66c1d0u); RC_RETCHK(esi, 0x66c1d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66c1f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15566);
  /* 66c1f0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66c1f4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66c1f5 mov esi, ecx */ esi = ecx;
  /* 66c1f7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66c1fb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66c1fc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66c1fd mov ecx, esi */ ecx = esi;
  /* 66c1ff call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66c204u); f_58ede0(c); RC_CHECKRET(0x66c204u, 0x58ede0u, 0x66c204u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66c204 mov dword ptr [esi], 0x89b2f4 */ ST32((uint32_t)(esi), 0x89b2f4u);
  /* 66c20a mov eax, esi */ eax = esi;
  /* 66c20c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66c20d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66c1f0u); RC_RETCHK(ebp, 0x66c1f0u); RC_RETCHK(esi, 0x66c1f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66c210(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15567);
  /* 66c210 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66c214 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66c215 mov esi, ecx */ esi = ecx;
  /* 66c217 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66c21b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66c21c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66c21d mov ecx, esi */ ecx = esi;
  /* 66c21f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66c224u); f_58ede0(c); RC_CHECKRET(0x66c224u, 0x58ede0u, 0x66c224u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66c224 mov dword ptr [esi], 0x89b2fc */ ST32((uint32_t)(esi), 0x89b2fcu);
  /* 66c22a mov eax, esi */ eax = esi;
  /* 66c22c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66c22d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66c210u); RC_RETCHK(ebp, 0x66c210u); RC_RETCHK(esi, 0x66c210u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66c230(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15568);
  /* 66c230 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66c234 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66c235 mov esi, ecx */ esi = ecx;
  /* 66c237 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66c23b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66c23c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66c23d mov ecx, esi */ ecx = esi;
  /* 66c23f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66c244u); f_58ede0(c); RC_CHECKRET(0x66c244u, 0x58ede0u, 0x66c244u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66c244 mov dword ptr [esi], 0x89b304 */ ST32((uint32_t)(esi), 0x89b304u);
  /* 66c24a mov eax, esi */ eax = esi;
  /* 66c24c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66c24d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66c230u); RC_RETCHK(ebp, 0x66c230u); RC_RETCHK(esi, 0x66c230u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66c250(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15569);
  /* 66c250 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66c254 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66c255 mov esi, ecx */ esi = ecx;
  /* 66c257 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66c25b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66c25c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66c25d mov ecx, esi */ ecx = esi;
  /* 66c25f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66c264u); f_58ede0(c); RC_CHECKRET(0x66c264u, 0x58ede0u, 0x66c264u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66c264 mov dword ptr [esi], 0x89b30c */ ST32((uint32_t)(esi), 0x89b30cu);
  /* 66c26a mov eax, esi */ eax = esi;
  /* 66c26c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66c26d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66c250u); RC_RETCHK(ebp, 0x66c250u); RC_RETCHK(esi, 0x66c250u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66c270(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15570);
  /* 66c270 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 66c274 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 66c27a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66c27b add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66c27e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66c27f mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 66c285 mov edi, ecx */ edi = ecx;
  /* 66c287 call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66c28cu); f_601580(c); RC_CHECKRET(0x66c28cu, 0x601580u, 0x66c28cu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x66c287u); }
  /* 66c28c mov esi, eax */ esi = eax;
  /* 66c28e test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66c290 je 0x66c2e4 */ if (zf) { goto L_66c2e4; }
  /* 66c292 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 66c294 mov ecx, esi */ ecx = esi;
  /* 66c296 call dword ptr [eax + 0x60] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x60u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66c299u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66c296u); }
  /* 66c299 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66c29b je 0x66c2e4 */ if (zf) { goto L_66c2e4; }
  /* 66c29d mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 66c29f mov ecx, esi */ ecx = esi;
  /* 66c2a1 call dword ptr [edx + 0x10c] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x10cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66c2a7u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66c2a1u); }
  /* 66c2a7 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66c2a9 jne 0x66c2b2 */ if (!zf) { goto L_66c2b2; }
  /* 66c2ab mov ecx, esi */ ecx = esi;
  /* 66c2ad call 0x4dba10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(6512)) { c->esp -= 4; ST32(c->esp, 0x66c2b2u); f_4dba10(c); RC_CHECKRET(0x66c2b2u, 0x4dba10u, 0x66c2b2u); } else rc_native(c, 0x4dba10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x66c2adu); }
L_66c2b2:
  /* 66c2b2 mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 66c2b5 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 66c2b7 mov ecx, esi */ ecx = esi;
  /* 66c2b9 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 66c2bd call dword ptr [edx + 0x110] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x110u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66c2c3u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66c2bdu); }
  /* 66c2c3 fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 66c2c7 fcomp dword ptr [0x8711fc] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x8711fcu))); ;
  /* 66c2cd mov ecx, eax */ ecx = eax;
  /* 66c2cf mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 66c2d3 mov dword ptr [ecx + 0xc], eax */ ST32((uint32_t)(ecx + 0xcu), eax);
  /* 66c2d6 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 66c2d8 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66c2db jp 0x66c2e4 */ if (pf) { goto L_66c2e4; }
  /* 66c2dd mov dword ptr [ecx + 0xc], 0x38d1b717 */ ST32((uint32_t)(ecx + 0xcu), 0x38d1b717u);
L_66c2e4:
  /* 66c2e4 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66c2e5 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66c2e7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66c2e8 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x66c270u); RC_RETCHK(edi, 0x66c270u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_66c2f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15571);
  /* 66c2f0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66c2f4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66c2f5 mov esi, ecx */ esi = ecx;
  /* 66c2f7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66c2fb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66c2fc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66c2fd mov ecx, esi */ ecx = esi;
  /* 66c2ff call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66c304u); f_58ede0(c); RC_CHECKRET(0x66c304u, 0x58ede0u, 0x66c304u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66c304 mov dword ptr [esi], 0x89b314 */ ST32((uint32_t)(esi), 0x89b314u);
  /* 66c30a mov eax, esi */ eax = esi;
  /* 66c30c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66c30d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66c2f0u); RC_RETCHK(ebp, 0x66c2f0u); RC_RETCHK(esi, 0x66c2f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66c310(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15572);
  /* 66c310 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66c311 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66c312 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 66c316 mov ecx, dword ptr [edi + 0x184] */ ecx = LD32((uint32_t)(edi + 0x184u));
  /* 66c31c add ecx, -4 */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66c31f mov dword ptr [edi + 0x184], ecx */ ST32((uint32_t)(edi + 0x184u), ecx);
  /* 66c325 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66c32au); f_601580(c); RC_CHECKRET(0x66c32au, 0x601580u, 0x66c32au); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66c32a mov esi, eax */ esi = eax;
  /* 66c32c test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66c32e jne 0x66c340 */ if (!zf) { goto L_66c340; }
  /* 66c330 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 66c334 mov eax, dword ptr [edi + 0x184] */ eax = LD32((uint32_t)(edi + 0x184u));
  /* 66c33a mov ecx, esi */ ecx = esi;
  /* 66c33c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 66c33e jmp 0x66c386 */ goto L_66c386;
L_66c340:
  /* 66c340 mov edx, dword ptr [0x95c770] */ edx = LD32((uint32_t)(0x95c770u));
  /* 66c346 mov eax, dword ptr [edx + 0x158] */ eax = LD32((uint32_t)(edx + 0x158u));
  /* 66c34c mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 66c34e mov ecx, esi */ ecx = esi;
  /* 66c350 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 66c354 call dword ptr [edx + 0x60] */ { uint32_t t = LD32((uint32_t)(edx + 0x60u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66c357u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66c357 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66c359 je 0x66c37a */ if (zf) { goto L_66c37a; }
  /* 66c35b mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 66c35d mov ecx, esi */ ecx = esi;
  /* 66c35f call dword ptr [eax + 0x10c] */ { uint32_t t = LD32((uint32_t)(eax + 0x10cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66c365u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66c365 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66c367 je 0x66c37a */ if (zf) { goto L_66c37a; }
  /* 66c369 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 66c36b mov ecx, esi */ ecx = esi;
  /* 66c36d call dword ptr [edx + 0x110] */ { uint32_t t = LD32((uint32_t)(edx + 0x110u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66c373u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66c373 mov eax, dword ptr [eax + 0xc] */ eax = LD32((uint32_t)(eax + 0xcu));
  /* 66c376 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
L_66c37a:
  /* 66c37a mov ecx, dword ptr [edi + 0x184] */ ecx = LD32((uint32_t)(edi + 0x184u));
  /* 66c380 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 66c384 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  goto L_66c386;
L_66c386:
  /* 66c386 add dword ptr [edi + 0x184], 4 */ { uint32_t A = (uint32_t)(edi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 66c38d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66c38e mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66c390 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66c391 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66c310u); RC_RETCHK(ebp, 0x66c310u); RC_RETCHK(esi, 0x66c310u); RC_RETCHK(edi, 0x66c310u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66c3a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15573);
  /* 66c3a0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66c3a4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66c3a5 mov esi, ecx */ esi = ecx;
  /* 66c3a7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66c3ab push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66c3ac push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66c3ad mov ecx, esi */ ecx = esi;
  /* 66c3af call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66c3b4u); f_58ede0(c); RC_CHECKRET(0x66c3b4u, 0x58ede0u, 0x66c3b4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66c3b4 mov dword ptr [esi], 0x89b31c */ ST32((uint32_t)(esi), 0x89b31cu);
  /* 66c3ba mov eax, esi */ eax = esi;
  /* 66c3bc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66c3bd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66c3a0u); RC_RETCHK(ebp, 0x66c3a0u); RC_RETCHK(esi, 0x66c3a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66c3c0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15574);
  /* 66c3c0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 66c3c4 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 66c3ca push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66c3cb add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66c3ce push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66c3cf mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 66c3d5 mov edi, ecx */ edi = ecx;
  /* 66c3d7 call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66c3dcu); f_601580(c); RC_CHECKRET(0x66c3dcu, 0x601580u, 0x66c3dcu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x66c3d7u); }
  /* 66c3dc mov esi, eax */ esi = eax;
  /* 66c3de test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66c3e0 je 0x66c419 */ if (zf) { goto L_66c419; }
  /* 66c3e2 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 66c3e4 mov ecx, esi */ ecx = esi;
  /* 66c3e6 call dword ptr [eax + 0x60] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x60u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66c3e9u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66c3e6u); }
  /* 66c3e9 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66c3eb je 0x66c419 */ if (zf) { goto L_66c419; }
  /* 66c3ed mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 66c3ef mov ecx, esi */ ecx = esi;
  /* 66c3f1 call dword ptr [edx + 0x10c] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x10cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66c3f7u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66c3f1u); }
  /* 66c3f7 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66c3f9 jne 0x66c402 */ if (!zf) { goto L_66c402; }
  /* 66c3fb mov ecx, esi */ ecx = esi;
  /* 66c3fd call 0x4dba10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(6512)) { c->esp -= 4; ST32(c->esp, 0x66c402u); f_4dba10(c); RC_CHECKRET(0x66c402u, 0x4dba10u, 0x66c402u); } else rc_native(c, 0x4dba10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x66c3fdu); }
L_66c402:
  /* 66c402 fld dword ptr [edi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0x4u)));
  /* 66c405 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x66c40au); f_822160(c); RC_CHECKRET(0x66c40au, 0x822160u, 0x66c40au); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x66c405u); }
  /* 66c40a mov edi, eax */ edi = eax;
  /* 66c40c mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 66c40e mov ecx, esi */ ecx = esi;
  /* 66c410 call dword ptr [eax + 0x110] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x110u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66c416u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66c410u); }
  /* 66c416 mov dword ptr [eax + 0x2c], edi */ ST32((uint32_t)(eax + 0x2cu), edi);
L_66c419:
  /* 66c419 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66c41a mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66c41c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66c41d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x66c3c0u); RC_RETCHK(edi, 0x66c3c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_66c420(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15575);
  /* 66c420 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66c424 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66c425 mov esi, ecx */ esi = ecx;
  /* 66c427 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66c42b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66c42c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66c42d mov ecx, esi */ ecx = esi;
  /* 66c42f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66c434u); f_58ede0(c); RC_CHECKRET(0x66c434u, 0x58ede0u, 0x66c434u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66c434 mov dword ptr [esi], 0x89b324 */ ST32((uint32_t)(esi), 0x89b324u);
  /* 66c43a mov eax, esi */ eax = esi;
  /* 66c43c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66c43d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66c420u); RC_RETCHK(ebp, 0x66c420u); RC_RETCHK(esi, 0x66c420u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66c440(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15576);
  /* 66c440 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66c441 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66c442 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 66c446 mov ecx, dword ptr [edi + 0x184] */ ecx = LD32((uint32_t)(edi + 0x184u));
  /* 66c44c add ecx, -4 */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66c44f mov dword ptr [edi + 0x184], ecx */ ST32((uint32_t)(edi + 0x184u), ecx);
  /* 66c455 call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66c45au); f_601580(c); RC_CHECKRET(0x66c45au, 0x601580u, 0x66c45au); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x66c455u); }
  /* 66c45a mov esi, eax */ esi = eax;
  /* 66c45c test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66c45e mov dword ptr [esp + 0xc], 0 */ ST32((uint32_t)(esp + 0xcu), 0x0u);
  /* 66c466 je 0x66c492 */ if (zf) { goto L_66c492; }
  /* 66c468 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 66c46a mov ecx, esi */ ecx = esi;
  /* 66c46c call dword ptr [edx + 0x60] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x60u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66c46fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66c46cu); }
  /* 66c46f test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66c471 je 0x66c492 */ if (zf) { goto L_66c492; }
  /* 66c473 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 66c475 mov ecx, esi */ ecx = esi;
  /* 66c477 call dword ptr [eax + 0x10c] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x10cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66c47du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66c477u); }
  /* 66c47d test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66c47f je 0x66c492 */ if (zf) { goto L_66c492; }
  /* 66c481 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 66c483 mov ecx, esi */ ecx = esi;
  /* 66c485 call dword ptr [edx + 0x110] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x110u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66c48bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66c485u); }
  /* 66c48b fild dword ptr [eax + 0x2c] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(eax + 0x2cu)));
  /* 66c48e fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
L_66c492:
  /* 66c492 mov eax, dword ptr [edi + 0x184] */ eax = LD32((uint32_t)(edi + 0x184u));
  /* 66c498 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 66c49c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 66c49e add dword ptr [edi + 0x184], 4 */ { uint32_t A = (uint32_t)(edi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 66c4a5 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66c4a6 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66c4a8 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66c4a9 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66c440u); RC_RETCHK(ebp, 0x66c440u); RC_RETCHK(esi, 0x66c440u); RC_RETCHK(edi, 0x66c440u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66c4b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15577);
  /* 66c4b0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66c4b4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66c4b5 mov esi, ecx */ esi = ecx;
  /* 66c4b7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66c4bb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66c4bc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66c4bd mov ecx, esi */ ecx = esi;
  /* 66c4bf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66c4c4u); f_58ede0(c); RC_CHECKRET(0x66c4c4u, 0x58ede0u, 0x66c4c4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66c4c4 mov dword ptr [esi], 0x89b32c */ ST32((uint32_t)(esi), 0x89b32cu);
  /* 66c4ca mov eax, esi */ eax = esi;
  /* 66c4cc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66c4cd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66c4b0u); RC_RETCHK(ebp, 0x66c4b0u); RC_RETCHK(esi, 0x66c4b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66c4d0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15578);
  /* 66c4d0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 66c4d4 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 66c4da add edx, -0x10 */ { uint32_t a = edx, b = 0xfffffff0u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 66c4dd push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66c4de mov esi, edx */ esi = edx;
  /* 66c4e0 mov ecx, edx */ ecx = edx;
  /* 66c4e2 mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 66c4e8 call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66c4edu); f_601580(c); RC_CHECKRET(0x66c4edu, 0x601580u, 0x66c4edu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x66c4e8u); }
  /* 66c4ed test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66c4ef je 0x66c53f */ if (zf) { goto L_66c53f; }
  /* 66c4f1 test byte ptr [eax + 4], 4 */ { uint32_t A = (uint32_t)(eax + 0x4u); uint32_t a = LD8(A), b = 0x4u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66c4f5 je 0x66c53f */ if (zf) { goto L_66c53f; }
  /* 66c4f7 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 66c4f9 mov ecx, eax */ ecx = eax;
  /* 66c4fb call dword ptr [edx + 0x1e0] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x1e0u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66c501u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66c4fbu); }
  /* 66c501 fld dword ptr [esi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 66c504 fcomp dword ptr [0x870d44] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x870d44u))); ;
  /* 66c50a mov ecx, 0x3f000000 */ ecx = 0x3f000000u;
  /* 66c50f fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 66c511 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66c514 jp 0x66c519 */ if (pf) { goto L_66c519; }
  /* 66c516 mov dword ptr [esi + 4], ecx */ ST32((uint32_t)(esi + 0x4u), ecx);
L_66c519:
  /* 66c519 fld dword ptr [esi + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x8u)));
  /* 66c51c fcomp dword ptr [0x870d44] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x870d44u))); ;
  /* 66c522 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 66c524 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66c527 jp 0x66c52c */ if (pf) { goto L_66c52c; }
  /* 66c529 mov dword ptr [esi + 8], ecx */ ST32((uint32_t)(esi + 0x8u), ecx);
L_66c52c:
  /* 66c52c fld dword ptr [esi + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0xcu)));
  /* 66c52f fcomp dword ptr [0x870d44] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x870d44u))); ;
  /* 66c535 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 66c537 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66c53a jp 0x66c53f */ if (pf) { goto L_66c53f; }
  /* 66c53c mov dword ptr [esi + 0xc], ecx */ ST32((uint32_t)(esi + 0xcu), ecx);
L_66c53f:
  /* 66c53f mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66c541 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66c542 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66c4d0u); RC_RETCHK(ebp, 0x66c4d0u); RC_RETCHK(esi, 0x66c4d0u); RC_RETCHK(edi, 0x66c4d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_66c550(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15579);
  /* 66c550 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66c554 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66c555 mov esi, ecx */ esi = ecx;
  /* 66c557 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66c55b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66c55c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66c55d mov ecx, esi */ ecx = esi;
  /* 66c55f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66c564u); f_58ede0(c); RC_CHECKRET(0x66c564u, 0x58ede0u, 0x66c564u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66c564 mov dword ptr [esi], 0x89b334 */ ST32((uint32_t)(esi), 0x89b334u);
  /* 66c56a mov eax, esi */ eax = esi;
  /* 66c56c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66c56d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66c550u); RC_RETCHK(ebp, 0x66c550u); RC_RETCHK(esi, 0x66c550u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66c570(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15580);
  /* 66c570 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 66c574 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 66c57a add ecx, -4 */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66c57d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66c57e mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 66c584 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66c589u); f_601580(c); RC_CHECKRET(0x66c589u, 0x601580u, 0x66c589u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66c589 mov esi, eax */ esi = eax;
  /* 66c58b test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66c58d je 0x66c5aa */ if (zf) { goto L_66c5aa; }
  /* 66c58f test byte ptr [esi + 4], 4 */ { uint32_t A = (uint32_t)(esi + 0x4u); uint32_t a = LD8(A), b = 0x4u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66c593 je 0x66c5aa */ if (zf) { goto L_66c5aa; }
  /* 66c595 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 66c597 mov ecx, esi */ ecx = esi;
  /* 66c599 call dword ptr [eax + 0x13c] */ { uint32_t t = LD32((uint32_t)(eax + 0x13cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66c59fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66c59f test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66c5a1 jne 0x66c5aa */ if (!zf) { goto L_66c5aa; }
  /* 66c5a3 mov ecx, esi */ ecx = esi;
  /* 66c5a5 call 0x4c1790 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(5681)) { c->esp -= 4; ST32(c->esp, 0x66c5aau); f_4c1790(c); RC_CHECKRET(0x66c5aau, 0x4c1790u, 0x66c5aau); } else rc_native(c, 0x4c1790u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
L_66c5aa:
  /* 66c5aa mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66c5ac pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66c5ad ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x66c570u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_66c5b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15581);
  /* 66c5b0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66c5b4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66c5b5 mov esi, ecx */ esi = ecx;
  /* 66c5b7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66c5bb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66c5bc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66c5bd mov ecx, esi */ ecx = esi;
  /* 66c5bf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66c5c4u); f_58ede0(c); RC_CHECKRET(0x66c5c4u, 0x58ede0u, 0x66c5c4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66c5c4 mov dword ptr [esi], 0x89b33c */ ST32((uint32_t)(esi), 0x89b33cu);
  /* 66c5ca mov eax, esi */ eax = esi;
  /* 66c5cc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66c5cd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66c5b0u); RC_RETCHK(ebp, 0x66c5b0u); RC_RETCHK(esi, 0x66c5b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66c5d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15582);
  /* 66c5d0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66c5d1 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 66c5d5 mov edx, dword ptr [esi + 0x184] */ edx = LD32((uint32_t)(esi + 0x184u));
  /* 66c5db add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 66c5de mov ecx, edx */ ecx = edx;
  /* 66c5e0 mov dword ptr [esi + 0x184], edx */ ST32((uint32_t)(esi + 0x184u), edx);
  /* 66c5e6 mov dword ptr [esp + 8], 0 */ ST32((uint32_t)(esp + 0x8u), 0x0u);
  /* 66c5ee call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66c5f3u); f_601580(c); RC_CHECKRET(0x66c5f3u, 0x601580u, 0x66c5f3u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66c5f3 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66c5f5 je 0x66c60d */ if (zf) { goto L_66c60d; }
  /* 66c5f7 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 66c5f9 mov ecx, eax */ ecx = eax;
  /* 66c5fb call dword ptr [edx + 0x13c] */ { uint32_t t = LD32((uint32_t)(edx + 0x13cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66c601u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66c601 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66c603 je 0x66c60d */ if (zf) { goto L_66c60d; }
  /* 66c605 mov dword ptr [esp + 8], 0x3f800000 */ ST32((uint32_t)(esp + 0x8u), 0x3f800000u);
L_66c60d:
  /* 66c60d mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 66c613 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66c617 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 66c619 add dword ptr [esi + 0x184], 4 */ { uint32_t A = (uint32_t)(esi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 66c620 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66c622 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66c623 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66c5d0u); RC_RETCHK(ebp, 0x66c5d0u); RC_RETCHK(esi, 0x66c5d0u); RC_RETCHK(edi, 0x66c5d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_66c630(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15583);
  /* 66c630 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66c634 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66c635 mov esi, ecx */ esi = ecx;
  /* 66c637 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66c63b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66c63c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66c63d mov ecx, esi */ ecx = esi;
  /* 66c63f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66c644u); f_58ede0(c); RC_CHECKRET(0x66c644u, 0x58ede0u, 0x66c644u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66c644 mov dword ptr [esi], 0x89b344 */ ST32((uint32_t)(esi), 0x89b344u);
  /* 66c64a mov eax, esi */ eax = esi;
  /* 66c64c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66c64d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66c630u); RC_RETCHK(ebp, 0x66c630u); RC_RETCHK(esi, 0x66c630u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66c650(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15584);
  /* 66c650 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 66c654 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 66c65a add ecx, -4 */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66c65d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66c65e mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 66c664 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66c669u); f_601580(c); RC_CHECKRET(0x66c669u, 0x601580u, 0x66c669u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66c669 mov esi, eax */ esi = eax;
  /* 66c66b test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66c66d je 0x66c681 */ if (zf) { goto L_66c681; }
  /* 66c66f mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 66c671 mov ecx, esi */ ecx = esi;
  /* 66c673 call dword ptr [eax + 0x64] */ { uint32_t t = LD32((uint32_t)(eax + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66c676u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66c676 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66c678 je 0x66c681 */ if (zf) { goto L_66c681; }
  /* 66c67a mov ecx, esi */ ecx = esi;
  /* 66c67c call 0x4e3b20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(6633)) { c->esp -= 4; ST32(c->esp, 0x66c681u); f_4e3b20(c); RC_CHECKRET(0x66c681u, 0x4e3b20u, 0x66c681u); } else rc_native(c, 0x4e3b20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_66c681:
  /* 66c681 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66c683 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66c684 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x66c650u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_66c690(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15585);
  /* 66c690 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66c694 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66c695 mov esi, ecx */ esi = ecx;
  /* 66c697 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66c69b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66c69c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66c69d mov ecx, esi */ ecx = esi;
  /* 66c69f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66c6a4u); f_58ede0(c); RC_CHECKRET(0x66c6a4u, 0x58ede0u, 0x66c6a4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66c6a4 mov dword ptr [esi], 0x89b34c */ ST32((uint32_t)(esi), 0x89b34cu);
  /* 66c6aa mov eax, esi */ eax = esi;
  /* 66c6ac pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66c6ad ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66c690u); RC_RETCHK(ebp, 0x66c690u); RC_RETCHK(esi, 0x66c690u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66c6b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15586);
  /* 66c6b0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 66c6b4 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 66c6ba add ecx, -4 */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66c6bd push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66c6be mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 66c6c4 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66c6c9u); f_601580(c); RC_CHECKRET(0x66c6c9u, 0x601580u, 0x66c6c9u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66c6c9 mov esi, eax */ esi = eax;
  /* 66c6cb test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66c6cd je 0x66c6ef */ if (zf) { goto L_66c6ef; }
  /* 66c6cf mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 66c6d1 mov ecx, esi */ ecx = esi;
  /* 66c6d3 call dword ptr [eax + 0x64] */ { uint32_t t = LD32((uint32_t)(eax + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66c6d6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66c6d6 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66c6d8 je 0x66c6ef */ if (zf) { goto L_66c6ef; }
  /* 66c6da mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 66c6dc mov ecx, esi */ ecx = esi;
  /* 66c6de call dword ptr [edx + 0x114] */ { uint32_t t = LD32((uint32_t)(edx + 0x114u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66c6e4u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66c6e4 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66c6e6 jne 0x66c6ef */ if (!zf) { goto L_66c6ef; }
  /* 66c6e8 mov ecx, esi */ ecx = esi;
  /* 66c6ea call 0x4e2670 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(6619)) { c->esp -= 4; ST32(c->esp, 0x66c6efu); f_4e2670(c); RC_CHECKRET(0x66c6efu, 0x4e2670u, 0x66c6efu); } else rc_native(c, 0x4e2670u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
L_66c6ef:
  /* 66c6ef mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66c6f1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66c6f2 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x66c6b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_66c700(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15587);
  /* 66c700 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66c704 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66c705 mov esi, ecx */ esi = ecx;
  /* 66c707 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66c70b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66c70c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66c70d mov ecx, esi */ ecx = esi;
  /* 66c70f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66c714u); f_58ede0(c); RC_CHECKRET(0x66c714u, 0x58ede0u, 0x66c714u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66c714 mov dword ptr [esi], 0x89b354 */ ST32((uint32_t)(esi), 0x89b354u);
  /* 66c71a mov eax, esi */ eax = esi;
  /* 66c71c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66c71d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66c700u); RC_RETCHK(ebp, 0x66c700u); RC_RETCHK(esi, 0x66c700u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66c720(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15588);
  /* 66c720 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 66c724 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 66c72a sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66c72d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66c72e add ecx, -0x14 */ { uint32_t a = ecx, b = 0xffffffecu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66c731 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66c732 mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 66c738 mov edi, ecx */ edi = ecx;
  /* 66c73a call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66c73fu); f_601580(c); RC_CHECKRET(0x66c73fu, 0x601580u, 0x66c73fu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x66c73au); }
  /* 66c73f mov esi, eax */ esi = eax;
  /* 66c741 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66c743 je 0x66c7b5 */ if (zf) { goto L_66c7b5; }
  /* 66c745 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 66c747 mov ecx, esi */ ecx = esi;
  /* 66c749 call dword ptr [eax + 0x124] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x124u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66c74fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66c749u); }
  /* 66c74f test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66c751 je 0x66c7b5 */ if (zf) { goto L_66c7b5; }
  /* 66c753 lea ecx, [edi + 4] */ ecx = (uint32_t)(edi + 0x4u);
  /* 66c756 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 66c758 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 66c75b mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 66c75e mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 66c762 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 66c766 mov dword ptr [esp + 8], edx */ ST32((uint32_t)(esp + 0x8u), edx);
  /* 66c76a mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 66c76e call 0x4016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(38)) { c->esp -= 4; ST32(c->esp, 0x66c773u); f_4016c0(c); RC_CHECKRET(0x66c773u, 0x4016c0u, 0x66c773u); } else rc_native(c, 0x4016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x66c76eu); }
  /* 66c773 fld dword ptr [edi + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0x10u)));
  /* 66c776 fld dword ptr [esp + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 66c77a mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 66c77c fmul st(1) */ s1 = s1 * s0;
  /* 66c77e mov ecx, esi */ ecx = esi;
  /* 66c780 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s1); ;
  /* 66c784 fld dword ptr [esp + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 66c788 fmul st(1) */ s1 = s1 * s0;
  /* 66c78a fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s1); ;
  /* 66c78e fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 66c792 fmul st(1) */ s1 = s1 * s0;
  /* 66c794 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s1); ;
  /* 66c798 fstp st(0) */ s0 = s0; ;
  /* 66c79a call dword ptr [edx + 0x128] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66c7a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66c79au); }
  /* 66c7a0 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 66c7a2 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66c7a4 push 0x937cb0 */ { uint32_t v = 0x937cb0u; esp -= 4; ST32(esp, v); }
  /* 66c7a9 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 66c7ab lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 66c7af push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66c7b0 mov ecx, eax */ ecx = eax;
  /* 66c7b2 call dword ptr [edx + 0x2c] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x2cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66c7b5u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66c7b2u); }
L_66c7b5:
  /* 66c7b5 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66c7b6 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66c7b8 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66c7b9 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66c7bc ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66c720u); RC_RETCHK(ebp, 0x66c720u); RC_RETCHK(esi, 0x66c720u); RC_RETCHK(edi, 0x66c720u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66c7c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15589);
  /* 66c7c0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66c7c4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66c7c5 mov esi, ecx */ esi = ecx;
  /* 66c7c7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66c7cb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66c7cc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66c7cd mov ecx, esi */ ecx = esi;
  /* 66c7cf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66c7d4u); f_58ede0(c); RC_CHECKRET(0x66c7d4u, 0x58ede0u, 0x66c7d4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66c7d4 mov dword ptr [esi], 0x89b35c */ ST32((uint32_t)(esi), 0x89b35cu);
  /* 66c7da mov eax, esi */ eax = esi;
  /* 66c7dc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66c7dd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66c7c0u); RC_RETCHK(ebp, 0x66c7c0u); RC_RETCHK(esi, 0x66c7c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66c7e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15590);
  /* 66c7e0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66c7e1 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 66c7e5 mov ecx, dword ptr [esi + 0x184] */ ecx = LD32((uint32_t)(esi + 0x184u));
  /* 66c7eb add ecx, -4 */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66c7ee push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66c7ef mov dword ptr [esi + 0x184], ecx */ ST32((uint32_t)(esi + 0x184u), ecx);
  /* 66c7f5 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66c7fau); f_601580(c); RC_CHECKRET(0x66c7fau, 0x601580u, 0x66c7fau); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66c7fa mov edi, eax */ edi = eax;
  /* 66c7fc test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66c7fe mov dword ptr [esp + 0xc], 0 */ ST32((uint32_t)(esp + 0xcu), 0x0u);
  /* 66c806 jne 0x66c816 */ if (!zf) { goto L_66c816; }
  /* 66c808 mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 66c80e mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 66c812 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 66c814 jmp 0x66c855 */ goto L_66c855;
L_66c816:
  /* 66c816 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 66c818 mov ecx, edi */ ecx = edi;
  /* 66c81a call dword ptr [edx + 0x124] */ { uint32_t t = LD32((uint32_t)(edx + 0x124u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66c820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66c820 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66c822 je 0x66c849 */ if (zf) { goto L_66c849; }
  /* 66c824 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 66c826 mov ecx, edi */ ecx = edi;
  /* 66c828 call dword ptr [eax + 0x128] */ { uint32_t t = LD32((uint32_t)(eax + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66c82eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66c82e mov ecx, eax */ ecx = eax;
  /* 66c830 call 0x4bde00 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5457)) { c->esp -= 4; ST32(c->esp, 0x66c835u); fi_4bde00(c); RC_CHECKRET(0x66c835u, 0x4bde00u, 0x66c835u); } else rc_native(c, 0x4bde00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 66c835 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66c837 mov dword ptr [esp + 0xc], 0x3f800000 */ ST32((uint32_t)(esp + 0xcu), 0x3f800000u);
  /* 66c83f jne 0x66c849 */ if (!zf) { goto L_66c849; }
  /* 66c841 mov dword ptr [esp + 0xc], 0 */ ST32((uint32_t)(esp + 0xcu), 0x0u);
L_66c849:
  /* 66c849 mov ecx, dword ptr [esi + 0x184] */ ecx = LD32((uint32_t)(esi + 0x184u));
  /* 66c84f mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 66c853 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
L_66c855:
  /* 66c855 add dword ptr [esi + 0x184], 4 */ { uint32_t A = (uint32_t)(esi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 66c85c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66c85d mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66c85f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66c860 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66c7e0u); RC_RETCHK(ebp, 0x66c7e0u); RC_RETCHK(esi, 0x66c7e0u); RC_RETCHK(edi, 0x66c7e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66c870(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15591);
  /* 66c870 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66c874 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66c875 mov esi, ecx */ esi = ecx;
  /* 66c877 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66c87b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66c87c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66c87d mov ecx, esi */ ecx = esi;
  /* 66c87f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66c884u); f_58ede0(c); RC_CHECKRET(0x66c884u, 0x58ede0u, 0x66c884u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66c884 mov dword ptr [esi], 0x89b364 */ ST32((uint32_t)(esi), 0x89b364u);
  /* 66c88a mov eax, esi */ eax = esi;
  /* 66c88c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66c88d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66c870u); RC_RETCHK(ebp, 0x66c870u); RC_RETCHK(esi, 0x66c870u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66c890(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15592);
  /* 66c890 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 66c894 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 66c89a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66c89b add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66c89e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66c89f mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 66c8a5 mov edi, ecx */ edi = ecx;
  /* 66c8a7 call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66c8acu); f_601580(c); RC_CHECKRET(0x66c8acu, 0x601580u, 0x66c8acu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x66c8a7u); }
  /* 66c8ac mov esi, eax */ esi = eax;
  /* 66c8ae test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66c8b0 je 0x66c8ea */ if (zf) { goto L_66c8ea; }
  /* 66c8b2 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 66c8b4 mov ecx, esi */ ecx = esi;
  /* 66c8b6 call dword ptr [eax + 0x124] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x124u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66c8bcu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66c8b6u); }
  /* 66c8bc test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66c8be je 0x66c8ea */ if (zf) { goto L_66c8ea; }
  /* 66c8c0 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 66c8c6 fld dword ptr [edi + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(edi + 0x4u)));
  /* 66c8c9 fucompp  */ FCMP(s1, s0); ; ;
  /* 66c8cb fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 66c8cd test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66c8d0 jnp 0x66c8d6 */ if (!pf) { goto L_66c8d6; }
  /* 66c8d2 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66c8d4 jmp 0x66c8d8 */ goto L_66c8d8;
L_66c8d6:
  /* 66c8d6 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  goto L_66c8d8;
L_66c8d8:
  /* 66c8d8 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 66c8da push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66c8db mov ecx, esi */ ecx = esi;
  /* 66c8dd call dword ptr [edx + 0x128] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66c8e3u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66c8ddu); }
  /* 66c8e3 mov ecx, eax */ ecx = eax;
  /* 66c8e5 call 0x4f8580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6859)) { c->esp -= 4; ST32(c->esp, 0x66c8eau); f_4f8580(c); RC_CHECKRET(0x66c8eau, 0x4f8580u, 0x66c8eau); } else rc_native(c, 0x4f8580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x66c8e5u); }
L_66c8ea:
  /* 66c8ea pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66c8eb mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66c8ed pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66c8ee ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66c890u); RC_RETCHK(ebp, 0x66c890u); RC_RETCHK(esi, 0x66c890u); RC_RETCHK(edi, 0x66c890u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_66c900(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15593);
  /* 66c900 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66c904 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66c905 mov esi, ecx */ esi = ecx;
  /* 66c907 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66c90b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66c90c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66c90d mov ecx, esi */ ecx = esi;
  /* 66c90f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66c914u); f_58ede0(c); RC_CHECKRET(0x66c914u, 0x58ede0u, 0x66c914u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66c914 mov dword ptr [esi], 0x89b36c */ ST32((uint32_t)(esi), 0x89b36cu);
  /* 66c91a mov eax, esi */ eax = esi;
  /* 66c91c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66c91d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66c900u); RC_RETCHK(ebp, 0x66c900u); RC_RETCHK(esi, 0x66c900u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66c920(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15594);
  /* 66c920 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 66c924 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 66c92a add ecx, -4 */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66c92d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66c92e mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 66c934 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66c939u); f_601580(c); RC_CHECKRET(0x66c939u, 0x601580u, 0x66c939u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66c939 mov esi, eax */ esi = eax;
  /* 66c93b test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66c93d je 0x66c95e */ if (zf) { goto L_66c95e; }
  /* 66c93f mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 66c941 mov ecx, esi */ ecx = esi;
  /* 66c943 call dword ptr [eax + 0x124] */ { uint32_t t = LD32((uint32_t)(eax + 0x124u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66c949u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66c949 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66c94b je 0x66c95e */ if (zf) { goto L_66c95e; }
  /* 66c94d mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 66c94f mov ecx, esi */ ecx = esi;
  /* 66c951 call dword ptr [edx + 0x128] */ { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66c957u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66c957 mov ecx, eax */ ecx = eax;
  /* 66c959 call 0x4ceda0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(6148)) { c->esp -= 4; ST32(c->esp, 0x66c95eu); f_4ceda0(c); RC_CHECKRET(0x66c95eu, 0x4ceda0u, 0x66c95eu); } else rc_native(c, 0x4ceda0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
L_66c95e:
  /* 66c95e mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66c960 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66c961 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x66c920u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_66c970(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15595);
  /* 66c970 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66c974 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66c975 mov esi, ecx */ esi = ecx;
  /* 66c977 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66c97b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66c97c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66c97d mov ecx, esi */ ecx = esi;
  /* 66c97f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66c984u); f_58ede0(c); RC_CHECKRET(0x66c984u, 0x58ede0u, 0x66c984u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66c984 mov dword ptr [esi], 0x89b374 */ ST32((uint32_t)(esi), 0x89b374u);
  /* 66c98a mov eax, esi */ eax = esi;
  /* 66c98c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66c98d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66c970u); RC_RETCHK(ebp, 0x66c970u); RC_RETCHK(esi, 0x66c970u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66c990(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15596);
  /* 66c990 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66c991 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 66c995 mov ecx, dword ptr [esi + 0x184] */ ecx = LD32((uint32_t)(esi + 0x184u));
  /* 66c99b add ecx, -4 */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66c99e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66c99f mov dword ptr [esi + 0x184], ecx */ ST32((uint32_t)(esi + 0x184u), ecx);
  /* 66c9a5 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66c9aau); f_601580(c); RC_CHECKRET(0x66c9aau, 0x601580u, 0x66c9aau); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66c9aa mov edi, eax */ edi = eax;
  /* 66c9ac test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66c9ae mov dword ptr [esp + 0xc], 0 */ ST32((uint32_t)(esp + 0xcu), 0x0u);
  /* 66c9b6 jne 0x66c9c6 */ if (!zf) { goto L_66c9c6; }
  /* 66c9b8 mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 66c9be mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 66c9c2 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 66c9c4 jmp 0x66ca03 */ goto L_66ca03;
L_66c9c6:
  /* 66c9c6 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 66c9c8 mov ecx, edi */ ecx = edi;
  /* 66c9ca call dword ptr [edx + 0x124] */ { uint32_t t = LD32((uint32_t)(edx + 0x124u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66c9d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66c9d0 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66c9d2 je 0x66c9f7 */ if (zf) { goto L_66c9f7; }
  /* 66c9d4 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 66c9d6 mov ecx, edi */ ecx = edi;
  /* 66c9d8 call dword ptr [eax + 0x128] */ { uint32_t t = LD32((uint32_t)(eax + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66c9deu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66c9de test dword ptr [eax + 0xc], 0x80000 */ { uint32_t A = (uint32_t)(eax + 0xcu); uint32_t a = LD32(A), b = 0x80000u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66c9e5 mov dword ptr [esp + 0xc], 0x3f800000 */ ST32((uint32_t)(esp + 0xcu), 0x3f800000u);
  /* 66c9ed jne 0x66c9f7 */ if (!zf) { goto L_66c9f7; }
  /* 66c9ef mov dword ptr [esp + 0xc], 0 */ ST32((uint32_t)(esp + 0xcu), 0x0u);
L_66c9f7:
  /* 66c9f7 mov ecx, dword ptr [esi + 0x184] */ ecx = LD32((uint32_t)(esi + 0x184u));
  /* 66c9fd mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 66ca01 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
L_66ca03:
  /* 66ca03 add dword ptr [esi + 0x184], 4 */ { uint32_t A = (uint32_t)(esi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 66ca0a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66ca0b mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66ca0d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66ca0e ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66c990u); RC_RETCHK(ebp, 0x66c990u); RC_RETCHK(esi, 0x66c990u); RC_RETCHK(edi, 0x66c990u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66ca20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15597);
  /* 66ca20 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66ca24 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66ca25 mov esi, ecx */ esi = ecx;
  /* 66ca27 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66ca2b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66ca2c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66ca2d mov ecx, esi */ ecx = esi;
  /* 66ca2f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66ca34u); f_58ede0(c); RC_CHECKRET(0x66ca34u, 0x58ede0u, 0x66ca34u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66ca34 mov dword ptr [esi], 0x89b37c */ ST32((uint32_t)(esi), 0x89b37cu);
  /* 66ca3a mov eax, esi */ eax = esi;
  /* 66ca3c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66ca3d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66ca20u); RC_RETCHK(ebp, 0x66ca20u); RC_RETCHK(esi, 0x66ca20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66ca40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15598);
  /* 66ca40 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 66ca44 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 66ca4a add ecx, -4 */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66ca4d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66ca4e mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 66ca54 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66ca59u); f_601580(c); RC_CHECKRET(0x66ca59u, 0x601580u, 0x66ca59u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66ca59 mov esi, eax */ esi = eax;
  /* 66ca5b test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66ca5d je 0x66ca93 */ if (zf) { goto L_66ca93; }
  /* 66ca5f mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 66ca61 mov ecx, esi */ ecx = esi;
  /* 66ca63 call dword ptr [eax + 0x124] */ { uint32_t t = LD32((uint32_t)(eax + 0x124u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66ca69u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66ca69 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66ca6b je 0x66ca93 */ if (zf) { goto L_66ca93; }
  /* 66ca6d mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 66ca6f mov ecx, esi */ ecx = esi;
  /* 66ca71 call dword ptr [edx + 0x128] */ { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66ca77u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66ca77 test dword ptr [eax + 0xc], 0x80000 */ { uint32_t A = (uint32_t)(eax + 0xcu); uint32_t a = LD32(A), b = 0x80000u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66ca7e jne 0x66ca93 */ if (!zf) { goto L_66ca93; }
  /* 66ca80 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 66ca82 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66ca84 mov ecx, esi */ ecx = esi;
  /* 66ca86 call dword ptr [eax + 0x128] */ { uint32_t t = LD32((uint32_t)(eax + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66ca8cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66ca8c mov ecx, eax */ ecx = eax;
  /* 66ca8e call 0x4f2460 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ebp)); if (RC_ON(6804)) { c->esp -= 4; ST32(c->esp, 0x66ca93u); f_4f2460(c); RC_CHECKRET(0x66ca93u, 0x4f2460u, 0x66ca93u); } else rc_native(c, 0x4f2460u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
L_66ca93:
  /* 66ca93 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66ca95 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66ca96 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66ca40u); RC_RETCHK(ebp, 0x66ca40u); RC_RETCHK(esi, 0x66ca40u); RC_RETCHK(edi, 0x66ca40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_66caa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15599);
  /* 66caa0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66caa4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66caa5 mov esi, ecx */ esi = ecx;
  /* 66caa7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66caab push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66caac push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66caad mov ecx, esi */ ecx = esi;
  /* 66caaf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66cab4u); f_58ede0(c); RC_CHECKRET(0x66cab4u, 0x58ede0u, 0x66cab4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66cab4 mov dword ptr [esi], 0x89b384 */ ST32((uint32_t)(esi), 0x89b384u);
  /* 66caba mov eax, esi */ eax = esi;
  /* 66cabc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66cabd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66caa0u); RC_RETCHK(ebp, 0x66caa0u); RC_RETCHK(esi, 0x66caa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66cac0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15600);
  /* 66cac0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 66cac4 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 66caca push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 66cacb push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66cacc add ecx, -4 */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66cacf push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66cad0 mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 66cad6 mov ebx, ecx */ ebx = ecx;
  /* 66cad8 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66caddu); f_601580(c); RC_CHECKRET(0x66caddu, 0x601580u, 0x66caddu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66cadd mov esi, eax */ esi = eax;
  /* 66cadf test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66cae1 je 0x66cb86 */ if (zf) { goto L_66cb86; }
  /* 66cae7 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 66cae9 mov ecx, esi */ ecx = esi;
  /* 66caeb call dword ptr [eax + 0x124] */ { uint32_t t = LD32((uint32_t)(eax + 0x124u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66caf1u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66caf1 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66caf3 je 0x66cb86 */ if (zf) { goto L_66cb86; }
  /* 66caf9 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 66cafb mov ecx, esi */ ecx = esi;
  /* 66cafd call dword ptr [edx + 0x128] */ { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66cb03u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66cb03 test dword ptr [eax + 0xc], 0x80000 */ { uint32_t A = (uint32_t)(eax + 0xcu); uint32_t a = LD32(A), b = 0x80000u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66cb0a je 0x66cb86 */ if (zf) { goto L_66cb86; }
  /* 66cb0c test byte ptr [esi + 4], 4 */ { uint32_t A = (uint32_t)(esi + 0x4u); uint32_t a = LD8(A), b = 0x4u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66cb10 je 0x66cb86 */ if (zf) { goto L_66cb86; }
  /* 66cb12 mov ecx, esi */ ecx = esi;
  /* 66cb14 call 0x4c1ea0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5707)) { c->esp -= 4; ST32(c->esp, 0x66cb19u); fi_4c1ea0(c); RC_CHECKRET(0x66cb19u, 0x4c1ea0u, 0x66cb19u); } else rc_native(c, 0x4c1ea0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 66cb19 mov edi, eax */ edi = eax;
  /* 66cb1b test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66cb1d je 0x66cb86 */ if (zf) { goto L_66cb86; }
  /* 66cb1f mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 66cb21 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66cb23 mov ecx, edi */ ecx = edi;
  /* 66cb25 call dword ptr [eax] */ { uint32_t t = LD32((uint32_t)(eax)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66cb27u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66cb27 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66cb29 je 0x66cb86 */ if (zf) { goto L_66cb86; }
  /* 66cb2b mov edx, dword ptr [0x96c458] */ edx = LD32((uint32_t)(0x96c458u));
  /* 66cb31 push 0xdeadbeef */ { uint32_t v = 0xdeadbeefu; esp -= 4; ST32(esp, v); }
  /* 66cb36 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66cb37 mov ecx, esp */ ecx = esp;
  /* 66cb39 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 66cb3b mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 66cb3d mov ecx, eax */ ecx = eax;
  /* 66cb3f mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 66cb43 call dword ptr [edx + 0x24] */ { uint32_t t = LD32((uint32_t)(edx + 0x24u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66cb46u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66cb46 mov ecx, edi */ ecx = edi;
  /* 66cb48 call 0x498d00 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4463)) { c->esp -= 4; ST32(c->esp, 0x66cb4du); f_498d00(c); RC_CHECKRET(0x66cb4du, 0x498d00u, 0x66cb4du); } else rc_native(c, 0x498d00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66cb4d mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 66cb4f push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 66cb51 mov ecx, esi */ ecx = esi;
  /* 66cb53 call dword ptr [eax + 0x128] */ { uint32_t t = LD32((uint32_t)(eax + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66cb59u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66cb59 mov ecx, eax */ ecx = eax;
  /* 66cb5b call 0x4f8580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6859)) { c->esp -= 4; ST32(c->esp, 0x66cb60u); f_4f8580(c); RC_CHECKRET(0x66cb60u, 0x4f8580u, 0x66cb60u); } else rc_native(c, 0x4f8580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66cb60 mov ecx, dword ptr [ebx] */ ecx = LD32((uint32_t)(ebx));
  /* 66cb62 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66cb63 call 0x64d490 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(ecx), RC_POISON(esi)); if (RC_ON(14863)) { c->esp -= 4; ST32(c->esp, 0x66cb68u); f_64d490(c); RC_CHECKRET(0x66cb68u, 0x64d490u, 0x66cb68u); } else rc_native(c, 0x64d490u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 66cb68 mov esi, eax */ esi = eax;
  /* 66cb6a add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66cb6d test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66cb6f je 0x66cb86 */ if (zf) { goto L_66cb86; }
  /* 66cb71 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66cb72 mov ecx, esp */ ecx = esp;
  /* 66cb74 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 66cb78 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66cb7a call 0x48ab40 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(3728)) { c->esp -= 4; ST32(c->esp, 0x66cb7fu); f_48ab40(c); RC_CHECKRET(0x66cb7fu, 0x48ab40u, 0x66cb7fu); } else rc_native(c, 0x48ab40u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 66cb7f mov ecx, esi */ ecx = esi;
  /* 66cb81 call 0x6b5d30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18094)) { c->esp -= 4; ST32(c->esp, 0x66cb86u); f_6b5d30(c); RC_CHECKRET(0x66cb86u, 0x6b5d30u, 0x66cb86u); } else rc_native(c, 0x6b5d30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
L_66cb86:
  /* 66cb86 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66cb87 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66cb88 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66cb8a pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 66cb8b ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66cac0u); RC_RETCHK(esi, 0x66cac0u); RC_RETCHK(edi, 0x66cac0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_66cb90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15601);
  /* 66cb90 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66cb94 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66cb95 mov esi, ecx */ esi = ecx;
  /* 66cb97 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66cb9b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66cb9c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66cb9d mov ecx, esi */ ecx = esi;
  /* 66cb9f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66cba4u); f_58ede0(c); RC_CHECKRET(0x66cba4u, 0x58ede0u, 0x66cba4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66cba4 mov dword ptr [esi], 0x89b38c */ ST32((uint32_t)(esi), 0x89b38cu);
  /* 66cbaa mov eax, esi */ eax = esi;
  /* 66cbac pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66cbad ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66cb90u); RC_RETCHK(ebp, 0x66cb90u); RC_RETCHK(esi, 0x66cb90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66cbb0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15602);
  /* 66cbb0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 66cbb4 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 66cbba push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66cbbb add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66cbbe push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66cbbf mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 66cbc5 mov edi, ecx */ edi = ecx;
  /* 66cbc7 call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66cbccu); f_601580(c); RC_CHECKRET(0x66cbccu, 0x601580u, 0x66cbccu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x66cbc7u); }
  /* 66cbcc mov esi, eax */ esi = eax;
  /* 66cbce test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66cbd0 je 0x66cc24 */ if (zf) { goto L_66cc24; }
  /* 66cbd2 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 66cbd4 mov ecx, esi */ ecx = esi;
  /* 66cbd6 call dword ptr [eax + 0x124] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x124u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66cbdcu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66cbd6u); }
  /* 66cbdc test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66cbde je 0x66cc24 */ if (zf) { goto L_66cc24; }
  /* 66cbe0 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 66cbe6 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 66cbe7 fld dword ptr [edi + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(edi + 0x4u)));
  /* 66cbea fucompp  */ FCMP(s1, s0); ; ;
  /* 66cbec fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 66cbee test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66cbf1 jnp 0x66cbf7 */ if (!pf) { goto L_66cbf7; }
  /* 66cbf3 mov bl, 1 */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66cbf5 jmp 0x66cbf9 */ goto L_66cbf9;
L_66cbf7:
  /* 66cbf7 xor bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ebx = (ebx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  goto L_66cbf9;
L_66cbf9:
  /* 66cbf9 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 66cbfb mov ecx, esi */ ecx = esi;
  /* 66cbfd call dword ptr [edx + 0x128] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66cc03u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66cbfdu); }
  /* 66cc03 mov ecx, dword ptr [eax + 0xc] */ ecx = LD32((uint32_t)(eax + 0xcu));
  /* 66cc06 test bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66cc08 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 66cc09 jne 0x66cc1b */ if (!zf) { goto L_66cc1b; }
  /* 66cc0b or ecx, 0x40000 */ { uint32_t a = ecx, b = 0x40000u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66cc11 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66cc12 mov dword ptr [eax + 0xc], ecx */ ST32((uint32_t)(eax + 0xcu), ecx);
  /* 66cc15 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66cc17 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66cc18 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x66cbb0u); RC_RETCHK(esi, 0x66cbb0u); RC_RETCHK(edi, 0x66cbb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
L_66cc1b:
  /* 66cc1b and ecx, 0xfffbffff */ { uint32_t a = ecx, b = 0xfffbffffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66cc21 mov dword ptr [eax + 0xc], ecx */ ST32((uint32_t)(eax + 0xcu), ecx);
L_66cc24:
  /* 66cc24 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66cc25 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66cc27 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66cc28 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x66cbb0u); RC_RETCHK(esi, 0x66cbb0u); RC_RETCHK(edi, 0x66cbb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_66cc30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15603);
  /* 66cc30 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66cc34 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66cc35 mov esi, ecx */ esi = ecx;
  /* 66cc37 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66cc3b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66cc3c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66cc3d mov ecx, esi */ ecx = esi;
  /* 66cc3f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66cc44u); f_58ede0(c); RC_CHECKRET(0x66cc44u, 0x58ede0u, 0x66cc44u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66cc44 mov dword ptr [esi], 0x89b394 */ ST32((uint32_t)(esi), 0x89b394u);
  /* 66cc4a mov eax, esi */ eax = esi;
  /* 66cc4c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66cc4d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66cc30u); RC_RETCHK(ebp, 0x66cc30u); RC_RETCHK(esi, 0x66cc30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66cc50(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15604);
  /* 66cc50 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 66cc54 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 66cc5a sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66cc5d push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 66cc5e add ecx, -0x14 */ { uint32_t a = ecx, b = 0xffffffecu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66cc61 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66cc62 mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 66cc68 mov ebx, ecx */ ebx = ecx;
  /* 66cc6a call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66cc6fu); f_601580(c); RC_CHECKRET(0x66cc6fu, 0x601580u, 0x66cc6fu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x66cc6au); }
  /* 66cc6f mov edi, eax */ edi = eax;
  /* 66cc71 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66cc73 je 0x66cd57 */ if (zf) { goto L_66cd57; }
  /* 66cc79 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 66cc7b mov ecx, edi */ ecx = edi;
  /* 66cc7d call dword ptr [eax + 0x124] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x124u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66cc83u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66cc7du); }
  /* 66cc83 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66cc85 je 0x66cd57 */ if (zf) { goto L_66cd57; }
  /* 66cc8b mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 66cc8d push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 66cc8e push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66cc8f mov ecx, edi */ ecx = edi;
  /* 66cc91 call dword ptr [edx + 0x128] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66cc97u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66cc91u); }
  /* 66cc97 mov esi, eax */ esi = eax;
  /* 66cc99 lea eax, [ebx + 4] */ eax = (uint32_t)(ebx + 0x4u);
  /* 66cc9c mov dword ptr [esi + 0x124], 0 */ ST32((uint32_t)(esi + 0x124u), 0x0u);
  /* 66cca6 add esi, 0x124 */ { uint32_t a = esi, b = 0x124u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 66ccac mov edx, eax */ edx = eax;
  /* 66ccae mov ebp, dword ptr [edx] */ ebp = LD32((uint32_t)(edx));
  /* 66ccb0 lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 66ccb3 mov dword ptr [ecx], ebp */ ST32((uint32_t)(ecx), ebp);
  /* 66ccb5 mov ebp, dword ptr [edx + 4] */ ebp = LD32((uint32_t)(edx + 0x4u));
  /* 66ccb8 mov dword ptr [ecx + 4], ebp */ ST32((uint32_t)(ecx + 0x4u), ebp);
  /* 66ccbb mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 66ccbe mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 66ccc1 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 66ccc3 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 66ccc6 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 66ccc8 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 66cccb mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 66ccce mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 66ccd1 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 66ccd4 fld dword ptr [ebx + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(ebx + 0x10u)));
  /* 66ccd7 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 66ccdd fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 66ccdf test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66cce2 jp 0x66cd37 */ if (pf) { goto L_66cd37; }
  /* 66cce4 mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 66cce7 shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 66ccea test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66cced je 0x66ccf8 */ if (zf) { goto L_66ccf8; }
  /* 66ccef push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 66ccf1 mov ecx, edi */ ecx = edi;
  /* 66ccf3 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x66ccf8u); f_4db590(c); RC_CHECKRET(0x66ccf8u, 0x4db590u, 0x66ccf8u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x66ccf3u); }
L_66ccf8:
  /* 66ccf8 mov ebx, dword ptr [edi + 0x14] */ ebx = LD32((uint32_t)(edi + 0x14u));
  /* 66ccfb lea edx, [esp + 0x10] */ edx = (uint32_t)(esp + 0x10u);
  /* 66ccff push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 66cd00 mov ecx, esi */ ecx = esi;
  /* 66cd02 add ebx, 0x30 */ { uint32_t a = ebx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 66cd05 call 0x4df780 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6575)) { c->esp -= 4; ST32(c->esp, 0x66cd0au); f_4df780(c); RC_CHECKRET(0x66cd0au, 0x4df780u, 0x66cd0au); } else rc_native(c, 0x4df780u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x66cd05u); }
  /* 66cd0a fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 66cd0c fsub dword ptr [ebx] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(ebx));
  /* 66cd0e fld dword ptr [eax + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 66cd11 fsub dword ptr [ebx + 4] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(ebx + 0x4u));
  /* 66cd14 fld dword ptr [eax + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 66cd17 fsub dword ptr [ebx + 8] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(ebx + 0x8u));
  /* 66cd1a fld st(0) */ s3 = (s2);
  /* 66cd1c fmul st(1) */ s3 = s3 * s2;
  /* 66cd1e fld st(2) */ s4 = (s1);
  /* 66cd20 fmul st(3) */ s4 = s4 * s1;
  /* 66cd22 faddp st(1) */ s3 = s3 + s4; ;
  /* 66cd24 fld st(3) */ s4 = (s0);
  /* 66cd26 fmul st(4) */ s4 = s4 * s0;
  /* 66cd28 faddp st(1) */ s3 = s3 + s4; ;
  /* 66cd2a fsqrt  */ s3 = rc_fsqrt(s3);
  /* 66cd2c fstp st(3) */ s0 = s3; ;
  /* 66cd2e fstp st(0) */ s2 = s2; ;
  /* 66cd30 fstp st(0) */ s1 = s1; ;
  /* 66cd32 fstp dword ptr [esi + 0x1c] */ STF32((uint32_t)(esi + 0x1cu), s0); ;
  /* 66cd35 jmp 0x66cd3d */ goto L_66cd3d;
L_66cd37:
  /* 66cd37 mov eax, dword ptr [ebx + 0x10] */ eax = LD32((uint32_t)(ebx + 0x10u));
  /* 66cd3a mov dword ptr [esi + 0x1c], eax */ ST32((uint32_t)(esi + 0x1cu), eax);
  goto L_66cd3d;
L_66cd3d:
  /* 66cd3d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66cd3e mov byte ptr [esi + 0x34], 1 */ ST8((uint32_t)(esi + 0x34u), 0x1u);
  /* 66cd42 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 66cd44 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 66cd46 mov ecx, edi */ ecx = edi;
  /* 66cd48 call dword ptr [edx + 0x128] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66cd4eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66cd48u); }
  /* 66cd4e mov ecx, eax */ ecx = eax;
  /* 66cd50 call 0x4d19e0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6235)) { c->esp -= 4; ST32(c->esp, 0x66cd55u); f_4d19e0(c); RC_CHECKRET(0x66cd55u, 0x4d19e0u, 0x66cd55u); } else rc_native(c, 0x4d19e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x66cd50u); }
  /* 66cd55 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66cd56 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
L_66cd57:
  /* 66cd57 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66cd58 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66cd5a pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 66cd5b add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66cd5e ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66cc50u); RC_RETCHK(edi, 0x66cc50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_66cd70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15605);
  /* 66cd70 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66cd74 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66cd75 mov esi, ecx */ esi = ecx;
  /* 66cd77 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66cd7b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66cd7c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66cd7d mov ecx, esi */ ecx = esi;
  /* 66cd7f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66cd84u); f_58ede0(c); RC_CHECKRET(0x66cd84u, 0x58ede0u, 0x66cd84u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66cd84 mov dword ptr [esi], 0x89b39c */ ST32((uint32_t)(esi), 0x89b39cu);
  /* 66cd8a mov eax, esi */ eax = esi;
  /* 66cd8c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66cd8d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66cd70u); RC_RETCHK(ebp, 0x66cd70u); RC_RETCHK(esi, 0x66cd70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66cd90(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15606);
  /* 66cd90 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 66cd94 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 66cd9a sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66cd9d push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 66cd9e push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 66cd9f add ecx, -0xc */ { uint32_t a = ecx, b = 0xfffffff4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66cda2 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66cda3 mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 66cda9 mov ebx, ecx */ ebx = ecx;
  /* 66cdab call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66cdb0u); f_601580(c); RC_CHECKRET(0x66cdb0u, 0x601580u, 0x66cdb0u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x66cdabu); }
  /* 66cdb0 lea ecx, [ebx + 4] */ ecx = (uint32_t)(ebx + 0x4u);
  /* 66cdb3 mov edi, eax */ edi = eax;
  /* 66cdb5 call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66cdbau); f_601580(c); RC_CHECKRET(0x66cdbau, 0x601580u, 0x66cdbau); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x66cdb5u); }
  /* 66cdba test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66cdbc mov ebp, eax */ ebp = eax;
  /* 66cdbe je 0x66ceb0 */ if (zf) { goto L_66ceb0; }
  /* 66cdc4 test ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66cdc6 je 0x66ceb0 */ if (zf) { goto L_66ceb0; }
  /* 66cdcc mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 66cdce mov ecx, edi */ ecx = edi;
  /* 66cdd0 call dword ptr [eax + 0x124] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x124u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66cdd6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66cdd0u); }
  /* 66cdd6 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66cdd8 je 0x66ceb0 */ if (zf) { goto L_66ceb0; }
  /* 66cdde mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 66cde0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66cde1 mov ecx, edi */ ecx = edi;
  /* 66cde3 call dword ptr [edx + 0x128] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66cde9u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66cde3u); }
  /* 66cde9 mov esi, eax */ esi = eax;
  /* 66cdeb mov eax, dword ptr [ebp + 0x1c] */ eax = LD32((uint32_t)(ebp + 0x1cu));
  /* 66cdee mov dword ptr [esi + 0x124], eax */ ST32((uint32_t)(esi + 0x124u), eax);
  /* 66cdf4 mov edx, dword ptr [0x96bb58] */ edx = LD32((uint32_t)(0x96bb58u));
  /* 66cdfa add esi, 0x124 */ { uint32_t a = esi, b = 0x124u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 66ce00 lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 66ce03 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 66ce05 mov eax, dword ptr [0x96bb5c] */ eax = LD32((uint32_t)(0x96bb5cu));
  /* 66ce0a mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 66ce0d mov edx, dword ptr [0x96bb60] */ edx = LD32((uint32_t)(0x96bb60u));
  /* 66ce13 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 66ce16 mov ecx, dword ptr [0x96bb58] */ ecx = LD32((uint32_t)(0x96bb58u));
  /* 66ce1c lea eax, [esi + 4] */ eax = (uint32_t)(esi + 0x4u);
  /* 66ce1f mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 66ce21 mov edx, dword ptr [0x96bb5c] */ edx = LD32((uint32_t)(0x96bb5cu));
  /* 66ce27 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 66ce2a mov ecx, dword ptr [0x96bb60] */ ecx = LD32((uint32_t)(0x96bb60u));
  /* 66ce30 lea edx, [esp + 0x10] */ edx = (uint32_t)(esp + 0x10u);
  /* 66ce34 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 66ce37 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 66ce38 mov ecx, esi */ ecx = esi;
  /* 66ce3a call 0x4df780 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6575)) { c->esp -= 4; ST32(c->esp, 0x66ce3fu); f_4df780(c); RC_CHECKRET(0x66ce3fu, 0x4df780u, 0x66ce3fu); } else rc_native(c, 0x4df780u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x66ce3au); }
  /* 66ce3f fld dword ptr [ebx + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(ebx + 0x8u)));
  /* 66ce42 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 66ce48 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 66ce4a test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66ce4d jp 0x66ce91 */ if (pf) { goto L_66ce91; }
  /* 66ce4f mov ecx, edi */ ecx = edi;
  /* 66ce51 call 0x48ac00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(3732)) { c->esp -= 4; ST32(c->esp, 0x66ce56u); f_48ac00(c); RC_CHECKRET(0x66ce56u, 0x48ac00u, 0x66ce56u); } else rc_native(c, 0x48ac00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x66ce51u); }
  /* 66ce56 mov ebx, eax */ ebx = eax;
  /* 66ce58 lea eax, [esp + 0x10] */ eax = (uint32_t)(esp + 0x10u);
  /* 66ce5c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66ce5d mov ecx, esi */ ecx = esi;
  /* 66ce5f call 0x4df780 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6575)) { c->esp -= 4; ST32(c->esp, 0x66ce64u); f_4df780(c); RC_CHECKRET(0x66ce64u, 0x4df780u, 0x66ce64u); } else rc_native(c, 0x4df780u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x66ce5fu); }
  /* 66ce64 fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 66ce66 fsub dword ptr [ebx] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(ebx));
  /* 66ce68 fld dword ptr [eax + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 66ce6b fsub dword ptr [ebx + 4] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(ebx + 0x4u));
  /* 66ce6e fld dword ptr [eax + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 66ce71 fsub dword ptr [ebx + 8] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(ebx + 0x8u));
  /* 66ce74 fld st(0) */ s3 = (s2);
  /* 66ce76 fmul st(1) */ s3 = s3 * s2;
  /* 66ce78 fld st(2) */ s4 = (s1);
  /* 66ce7a fmul st(3) */ s4 = s4 * s1;
  /* 66ce7c faddp st(1) */ s3 = s3 + s4; ;
  /* 66ce7e fld st(3) */ s4 = (s0);
  /* 66ce80 fmul st(4) */ s4 = s4 * s0;
  /* 66ce82 faddp st(1) */ s3 = s3 + s4; ;
  /* 66ce84 fsqrt  */ s3 = rc_fsqrt(s3);
  /* 66ce86 fstp st(3) */ s0 = s3; ;
  /* 66ce88 fstp st(0) */ s2 = s2; ;
  /* 66ce8a fstp st(0) */ s1 = s1; ;
  /* 66ce8c fstp dword ptr [esi + 0x1c] */ STF32((uint32_t)(esi + 0x1cu), s0); ;
  /* 66ce8f jmp 0x66ce97 */ goto L_66ce97;
L_66ce91:
  /* 66ce91 mov ecx, dword ptr [ebx + 8] */ ecx = LD32((uint32_t)(ebx + 0x8u));
  /* 66ce94 mov dword ptr [esi + 0x1c], ecx */ ST32((uint32_t)(esi + 0x1cu), ecx);
  goto L_66ce97;
L_66ce97:
  /* 66ce97 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66ce98 mov byte ptr [esi + 0x34], 1 */ ST8((uint32_t)(esi + 0x34u), 0x1u);
  /* 66ce9c mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 66ce9e push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 66cea0 mov ecx, edi */ ecx = edi;
  /* 66cea2 call dword ptr [edx + 0x128] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66cea8u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66cea2u); }
  /* 66cea8 mov ecx, eax */ ecx = eax;
  /* 66ceaa call 0x4d19e0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6235)) { c->esp -= 4; ST32(c->esp, 0x66ceafu); f_4d19e0(c); RC_CHECKRET(0x66ceafu, 0x4d19e0u, 0x66ceafu); } else rc_native(c, 0x4d19e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x66ceaau); }
  /* 66ceaf pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_66ceb0:
  /* 66ceb0 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66ceb1 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 66ceb2 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66ceb4 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 66ceb5 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66ceb8 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66cd90u); RC_RETCHK(ebp, 0x66cd90u); RC_RETCHK(edi, 0x66cd90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_66cec0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15607);
  /* 66cec0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66cec4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66cec5 mov esi, ecx */ esi = ecx;
  /* 66cec7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66cecb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66cecc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66cecd mov ecx, esi */ ecx = esi;
  /* 66cecf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66ced4u); f_58ede0(c); RC_CHECKRET(0x66ced4u, 0x58ede0u, 0x66ced4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66ced4 mov dword ptr [esi], 0x89b3a4 */ ST32((uint32_t)(esi), 0x89b3a4u);
  /* 66ceda mov eax, esi */ eax = esi;
  /* 66cedc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66cedd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66cec0u); RC_RETCHK(ebp, 0x66cec0u); RC_RETCHK(esi, 0x66cec0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66cee0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15608);
  /* 66cee0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 66cee4 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 66ceea add ecx, -4 */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66ceed push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66ceee mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 66cef4 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66cef9u); f_601580(c); RC_CHECKRET(0x66cef9u, 0x601580u, 0x66cef9u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66cef9 mov esi, eax */ esi = eax;
  /* 66cefb test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66cefd je 0x66cf33 */ if (zf) { goto L_66cf33; }
  /* 66ceff mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 66cf01 mov ecx, esi */ ecx = esi;
  /* 66cf03 call dword ptr [eax + 0x124] */ { uint32_t t = LD32((uint32_t)(eax + 0x124u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66cf09u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66cf09 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66cf0b je 0x66cf33 */ if (zf) { goto L_66cf33; }
  /* 66cf0d mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 66cf0f mov ecx, esi */ ecx = esi;
  /* 66cf11 call dword ptr [edx + 0x128] */ { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66cf17u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66cf17 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66cf19 mov byte ptr [eax + 0x158], 0 */ ST8((uint32_t)(eax + 0x158u), 0x0u);
  /* 66cf20 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 66cf22 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 66cf24 mov ecx, esi */ ecx = esi;
  /* 66cf26 call dword ptr [eax + 0x128] */ { uint32_t t = LD32((uint32_t)(eax + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66cf2cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66cf2c mov ecx, eax */ ecx = eax;
  /* 66cf2e call 0x4d19e0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6235)) { c->esp -= 4; ST32(c->esp, 0x66cf33u); f_4d19e0(c); RC_CHECKRET(0x66cf33u, 0x4d19e0u, 0x66cf33u); } else rc_native(c, 0x4d19e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
L_66cf33:
  /* 66cf33 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66cf35 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66cf36 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66cee0u); RC_RETCHK(esi, 0x66cee0u); RC_RETCHK(edi, 0x66cee0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_66cf40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15609);
  /* 66cf40 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66cf44 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66cf45 mov esi, ecx */ esi = ecx;
  /* 66cf47 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66cf4b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66cf4c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66cf4d mov ecx, esi */ ecx = esi;
  /* 66cf4f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66cf54u); f_58ede0(c); RC_CHECKRET(0x66cf54u, 0x58ede0u, 0x66cf54u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66cf54 mov dword ptr [esi], 0x89b3ac */ ST32((uint32_t)(esi), 0x89b3acu);
  /* 66cf5a mov eax, esi */ eax = esi;
  /* 66cf5c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66cf5d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66cf40u); RC_RETCHK(ebp, 0x66cf40u); RC_RETCHK(esi, 0x66cf40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66cf60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15610);
  /* 66cf60 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 66cf64 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 66cf6a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66cf6b add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66cf6e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66cf6f mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 66cf75 mov edi, ecx */ edi = ecx;
  /* 66cf77 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66cf7cu); f_601580(c); RC_CHECKRET(0x66cf7cu, 0x601580u, 0x66cf7cu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66cf7c mov esi, eax */ esi = eax;
  /* 66cf7e test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66cf80 je 0x66cfa3 */ if (zf) { goto L_66cfa3; }
  /* 66cf82 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 66cf84 mov ecx, esi */ ecx = esi;
  /* 66cf86 call dword ptr [eax + 0x124] */ { uint32_t t = LD32((uint32_t)(eax + 0x124u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66cf8cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66cf8c test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66cf8e je 0x66cfa3 */ if (zf) { goto L_66cfa3; }
  /* 66cf90 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 66cf92 mov ecx, esi */ ecx = esi;
  /* 66cf94 call dword ptr [edx + 0x128] */ { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66cf9au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66cf9a mov ecx, dword ptr [edi + 4] */ ecx = LD32((uint32_t)(edi + 0x4u));
  /* 66cf9d mov dword ptr [eax + 0x140], ecx */ ST32((uint32_t)(eax + 0x140u), ecx);
L_66cfa3:
  /* 66cfa3 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66cfa4 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66cfa6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66cfa7 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66cf60u); RC_RETCHK(ebp, 0x66cf60u); RC_RETCHK(esi, 0x66cf60u); RC_RETCHK(edi, 0x66cf60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66cfb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15611);
  /* 66cfb0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66cfb4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66cfb5 mov esi, ecx */ esi = ecx;
  /* 66cfb7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66cfbb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66cfbc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66cfbd mov ecx, esi */ ecx = esi;
  /* 66cfbf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66cfc4u); f_58ede0(c); RC_CHECKRET(0x66cfc4u, 0x58ede0u, 0x66cfc4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66cfc4 mov dword ptr [esi], 0x89b3b4 */ ST32((uint32_t)(esi), 0x89b3b4u);
  /* 66cfca mov eax, esi */ eax = esi;
  /* 66cfcc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66cfcd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66cfb0u); RC_RETCHK(ebp, 0x66cfb0u); RC_RETCHK(esi, 0x66cfb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66cfd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15612);
  /* 66cfd0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66cfd1 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 66cfd5 mov ecx, dword ptr [esi + 0x184] */ ecx = LD32((uint32_t)(esi + 0x184u));
  /* 66cfdb add ecx, -4 */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66cfde push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66cfdf mov dword ptr [esi + 0x184], ecx */ ST32((uint32_t)(esi + 0x184u), ecx);
  /* 66cfe5 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66cfeau); f_601580(c); RC_CHECKRET(0x66cfeau, 0x601580u, 0x66cfeau); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66cfea mov edi, eax */ edi = eax;
  /* 66cfec test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66cfee mov dword ptr [esp + 0xc], 0 */ ST32((uint32_t)(esp + 0xcu), 0x0u);
  /* 66cff6 jne 0x66d006 */ if (!zf) { goto L_66d006; }
  /* 66cff8 mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 66cffe mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 66d002 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 66d004 jmp 0x66d034 */ goto L_66d034;
L_66d006:
  /* 66d006 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 66d008 mov ecx, edi */ ecx = edi;
  /* 66d00a call dword ptr [edx + 0x124] */ { uint32_t t = LD32((uint32_t)(edx + 0x124u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66d010u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66d010 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66d012 je 0x66d028 */ if (zf) { goto L_66d028; }
  /* 66d014 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 66d016 mov ecx, edi */ ecx = edi;
  /* 66d018 call dword ptr [eax + 0x128] */ { uint32_t t = LD32((uint32_t)(eax + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66d01eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66d01e mov ecx, dword ptr [eax + 0x140] */ ecx = LD32((uint32_t)(eax + 0x140u));
  /* 66d024 mov dword ptr [esp + 0xc], ecx */ ST32((uint32_t)(esp + 0xcu), ecx);
L_66d028:
  /* 66d028 mov edx, dword ptr [esi + 0x184] */ edx = LD32((uint32_t)(esi + 0x184u));
  /* 66d02e mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 66d032 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
L_66d034:
  /* 66d034 add dword ptr [esi + 0x184], 4 */ { uint32_t A = (uint32_t)(esi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 66d03b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66d03c mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66d03e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66d03f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66cfd0u); RC_RETCHK(ebp, 0x66cfd0u); RC_RETCHK(esi, 0x66cfd0u); RC_RETCHK(edi, 0x66cfd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66d050(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15613);
  /* 66d050 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66d054 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66d055 mov esi, ecx */ esi = ecx;
  /* 66d057 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66d05b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66d05c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66d05d mov ecx, esi */ ecx = esi;
  /* 66d05f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66d064u); f_58ede0(c); RC_CHECKRET(0x66d064u, 0x58ede0u, 0x66d064u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66d064 mov dword ptr [esi], 0x89b3bc */ ST32((uint32_t)(esi), 0x89b3bcu);
  /* 66d06a mov eax, esi */ eax = esi;
  /* 66d06c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66d06d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66d050u); RC_RETCHK(ebp, 0x66d050u); RC_RETCHK(esi, 0x66d050u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66d070(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15614);
  /* 66d070 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 66d074 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 66d07a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66d07b add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66d07e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66d07f mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 66d085 mov edi, ecx */ edi = ecx;
  /* 66d087 call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66d08cu); f_601580(c); RC_CHECKRET(0x66d08cu, 0x601580u, 0x66d08cu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x66d087u); }
  /* 66d08c mov esi, eax */ esi = eax;
  /* 66d08e test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66d090 je 0x66d0c0 */ if (zf) { goto L_66d0c0; }
  /* 66d092 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 66d094 mov ecx, esi */ ecx = esi;
  /* 66d096 call dword ptr [eax + 0x124] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x124u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66d09cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66d096u); }
  /* 66d09c test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66d09e je 0x66d0c0 */ if (zf) { goto L_66d0c0; }
  /* 66d0a0 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 66d0a2 mov ecx, esi */ ecx = esi;
  /* 66d0a4 call dword ptr [edx + 0x128] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66d0aau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66d0a4u); }
  /* 66d0aa fld dword ptr [edi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0x4u)));
  /* 66d0ad mov esi, eax */ esi = eax;
  /* 66d0af call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x66d0b4u); f_822160(c); RC_CHECKRET(0x66d0b4u, 0x822160u, 0x66d0b4u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x66d0afu); }
  /* 66d0b4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66d0b5 lea ecx, [esi + 0x124] */ ecx = (uint32_t)(esi + 0x124u);
  /* 66d0bb call 0x4bd970 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5440)) { c->esp -= 4; ST32(c->esp, 0x66d0c0u); fi_4bd970(c); RC_CHECKRET(0x66d0c0u, 0x4bd970u, 0x66d0c0u); } else rc_native(c, 0x4bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x66d0bbu); }
L_66d0c0:
  /* 66d0c0 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66d0c1 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66d0c3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66d0c4 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66d070u); RC_RETCHK(ebp, 0x66d070u); RC_RETCHK(esi, 0x66d070u); RC_RETCHK(edi, 0x66d070u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66d0d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15615);
  /* 66d0d0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66d0d4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66d0d5 mov esi, ecx */ esi = ecx;
  /* 66d0d7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66d0db push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66d0dc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66d0dd mov ecx, esi */ ecx = esi;
  /* 66d0df call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66d0e4u); f_58ede0(c); RC_CHECKRET(0x66d0e4u, 0x58ede0u, 0x66d0e4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66d0e4 mov dword ptr [esi], 0x89b3c4 */ ST32((uint32_t)(esi), 0x89b3c4u);
  /* 66d0ea mov eax, esi */ eax = esi;
  /* 66d0ec pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66d0ed ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66d0d0u); RC_RETCHK(ebp, 0x66d0d0u); RC_RETCHK(esi, 0x66d0d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66d0f0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15616);
  /* 66d0f0 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 66d0f6 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 66d0f8 push 0x83d868 */ { uint32_t v = 0x83d868u; esp -= 4; ST32(esp, v); }
  /* 66d0fd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66d0fe mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 66d102 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 66d109 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 66d10f push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 66d110 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66d111 add ecx, -0xc */ { uint32_t a = ecx, b = 0xfffffff4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66d114 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66d115 mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 66d11b mov ebx, ecx */ ebx = ecx;
  /* 66d11d call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66d122u); f_601580(c); RC_CHECKRET(0x66d122u, 0x601580u, 0x66d122u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x66d11du); }
  /* 66d122 mov esi, eax */ esi = eax;
  /* 66d124 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66d126 je 0x66d1ae */ if (zf) { goto L_66d1ae; }
  /* 66d12c mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 66d12e mov ecx, esi */ ecx = esi;
  /* 66d130 call dword ptr [eax + 0x64] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66d133u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66d130u); }
  /* 66d133 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66d135 je 0x66d1ae */ if (zf) { goto L_66d1ae; }
  /* 66d137 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 66d139 mov ecx, esi */ ecx = esi;
  /* 66d13b call dword ptr [edx + 0x48] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66d13eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66d13bu); }
  /* 66d13e test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66d140 je 0x66d1ae */ if (zf) { goto L_66d1ae; }
  /* 66d142 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66d144 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66d145 mov ecx, dword ptr [0x96cd1c] */ ecx = LD32((uint32_t)(0x96cd1cu));
  /* 66d14b mov eax, esp */ eax = esp;
  /* 66d14d mov dword ptr [esp + 0x24], esp */ ST32((uint32_t)(esp + 0x24u), esp);
  /* 66d151 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 66d153 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 66d155 mov ecx, esi */ ecx = esi;
  /* 66d157 mov dword ptr [esp + 0x1c], 0xffffffff */ ST32((uint32_t)(esp + 0x1cu), 0xffffffffu);
  /* 66d15f call dword ptr [edx + 0x48] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66d162u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66d15fu); }
  /* 66d162 mov ecx, eax */ ecx = eax;
  /* 66d164 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x66d169u); f_6a3390(c); RC_CHECKRET(0x66d169u, 0x6a3390u, 0x66d169u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x66d164u); }
  /* 66d169 mov edi, eax */ edi = eax;
  /* 66d16b test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66d16d je 0x66d1a6 */ if (zf) { goto L_66d1a6; }
  /* 66d16f fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 66d175 fld dword ptr [ebx + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(ebx + 0x8u)));
  /* 66d178 fucompp  */ FCMP(s1, s0); ; ;
  /* 66d17a fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 66d17c test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66d17f jnp 0x66d185 */ if (!pf) { goto L_66d185; }
  /* 66d181 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66d183 jmp 0x66d187 */ goto L_66d187;
L_66d185:
  /* 66d185 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  goto L_66d187;
L_66d187:
  /* 66d187 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66d189 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 66d18c add ebx, 4 */ { uint32_t a = ebx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 66d18f push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 66d190 mov byte ptr [esp + 0x20], al */ ST8((uint32_t)(esp + 0x20u), (eax & 0xffu));
  /* 66d194 call 0x6bdb80 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18410)) { c->esp -= 4; ST32(c->esp, 0x66d199u); f_6bdb80(c); RC_CHECKRET(0x66d199u, 0x6bdb80u, 0x66d199u); } else rc_native(c, 0x6bdb80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x66d194u); }
  /* 66d199 mov cl, byte ptr [esp + 0x20] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x20u))) & 0xffu) << 0);
  /* 66d19d add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66d1a0 mov byte ptr [eax + edi + 0x30], cl */ ST8((uint32_t)(eax + edi + 0x30u), (ecx & 0xffu));
  /* 66d1a4 jmp 0x66d1ae */ goto L_66d1ae;
L_66d1a6:
  /* 66d1a6 lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 66d1a9 call 0x5374b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(8857)) { c->esp -= 4; ST32(c->esp, 0x66d1aeu); f_5374b0(c); RC_CHECKRET(0x66d1aeu, 0x5374b0u, 0x66d1aeu); } else rc_native(c, 0x5374b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x66d1a9u); }
  goto L_66d1ae;
L_66d1ae:
  /* 66d1ae mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 66d1b2 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66d1b3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66d1b4 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66d1b6 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 66d1bd pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 66d1be add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66d1c1 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66d0f0u); RC_RETCHK(esi, 0x66d0f0u); RC_RETCHK(edi, 0x66d0f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_66d1d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15617);
  /* 66d1d0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66d1d4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66d1d5 mov esi, ecx */ esi = ecx;
  /* 66d1d7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66d1db push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66d1dc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66d1dd mov ecx, esi */ ecx = esi;
  /* 66d1df call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66d1e4u); f_58ede0(c); RC_CHECKRET(0x66d1e4u, 0x58ede0u, 0x66d1e4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66d1e4 mov dword ptr [esi], 0x89b3cc */ ST32((uint32_t)(esi), 0x89b3ccu);
  /* 66d1ea mov eax, esi */ eax = esi;
  /* 66d1ec pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66d1ed ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66d1d0u); RC_RETCHK(ebp, 0x66d1d0u); RC_RETCHK(esi, 0x66d1d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66d1f0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15618);
  /* 66d1f0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 66d1f2 push 0x83d808 */ { uint32_t v = 0x83d808u; esp -= 4; ST32(esp, v); }
  /* 66d1f7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 66d1fd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66d1fe mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 66d205 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66d206 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 66d207 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 66d208 mov ebp, dword ptr [esp + 0x1c] */ ebp = LD32((uint32_t)(esp + 0x1cu));
  /* 66d20c mov ecx, dword ptr [ebp + 0x184] */ ecx = LD32((uint32_t)(ebp + 0x184u));
  /* 66d212 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66d213 add ecx, -0x10 */ { uint32_t a = ecx, b = 0xfffffff0u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66d216 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66d217 mov dword ptr [ebp + 0x184], ecx */ ST32((uint32_t)(ebp + 0x184u), ecx);
  /* 66d21d mov edi, ecx */ edi = ecx;
  /* 66d21f mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 66d227 call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66d22cu); f_601580(c); RC_CHECKRET(0x66d22cu, 0x601580u, 0x66d22cu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x66d227u); }
  /* 66d22c mov esi, eax */ esi = eax;
  /* 66d22e test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66d230 je 0x66d2c8 */ if (zf) { goto L_66d2c8; }
  /* 66d236 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 66d238 mov ecx, esi */ ecx = esi;
  /* 66d23a call dword ptr [eax + 0x64] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66d23du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66d23au); }
  /* 66d23d test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66d23f je 0x66d2c8 */ if (zf) { goto L_66d2c8; }
  /* 66d245 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 66d247 mov ecx, esi */ ecx = esi;
  /* 66d249 call dword ptr [edx + 0x48] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66d24cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66d249u); }
  /* 66d24c test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66d24e je 0x66d2c8 */ if (zf) { goto L_66d2c8; }
  /* 66d250 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66d252 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66d253 mov ecx, dword ptr [0x96cd1c] */ ecx = LD32((uint32_t)(0x96cd1cu));
  /* 66d259 mov eax, esp */ eax = esp;
  /* 66d25b mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 66d25f mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 66d261 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 66d263 mov ecx, esi */ ecx = esi;
  /* 66d265 mov dword ptr [esp + 0x24], 0xffffffff */ ST32((uint32_t)(esp + 0x24u), 0xffffffffu);
  /* 66d26d call dword ptr [edx + 0x48] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66d270u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66d26du); }
  /* 66d270 mov ecx, eax */ ecx = eax;
  /* 66d272 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x66d277u); f_6a3390(c); RC_CHECKRET(0x66d277u, 0x6a3390u, 0x66d277u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x66d272u); }
  /* 66d277 mov ebx, eax */ ebx = eax;
  /* 66d279 test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66d27b je 0x66d2c0 */ if (zf) { goto L_66d2c0; }
  /* 66d27d fld dword ptr [edi + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0xcu)));
  /* 66d280 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66d282 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x66d287u); f_822160(c); RC_CHECKRET(0x66d287u, 0x822160u, 0x66d287u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x66d282u); }
  /* 66d287 fld dword ptr [edi + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0x8u)));
  /* 66d28a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66d28b call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x66d290u); f_822160(c); RC_CHECKRET(0x66d290u, 0x822160u, 0x66d290u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x66d28bu); }
  /* 66d290 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66d291 mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 66d294 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66d295 mov ecx, esp */ ecx = esp;
  /* 66d297 mov dword ptr [esp + 0x20], esp */ ST32((uint32_t)(esp + 0x20u), esp);
  /* 66d29b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66d29c call 0x401960 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(47)) { c->esp -= 4; ST32(c->esp, 0x66d2a1u); f_401960(c); RC_CHECKRET(0x66d2a1u, 0x401960u, 0x66d2a1u); } else rc_native(c, 0x401960u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x66d29cu); }
  /* 66d2a1 mov ecx, ebx */ ecx = ebx;
  /* 66d2a3 call 0x6cd6c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(18756)) { c->esp -= 4; ST32(c->esp, 0x66d2a8u); f_6cd6c0(c); RC_CHECKRET(0x66d2a8u, 0x6cd6c0u, 0x66d2a8u); } else rc_native(c, 0x6cd6c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x66d2a3u); }
  /* 66d2a8 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66d2aa je 0x66d2b6 */ if (zf) { goto L_66d2b6; }
  /* 66d2ac mov dword ptr [esp + 0x24], 0x3f800000 */ ST32((uint32_t)(esp + 0x24u), 0x3f800000u);
  /* 66d2b4 jmp 0x66d2c8 */ goto L_66d2c8;
L_66d2b6:
  /* 66d2b6 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 66d2be jmp 0x66d2c8 */ goto L_66d2c8;
L_66d2c0:
  /* 66d2c0 lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 66d2c3 call 0x5374b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(8857)) { c->esp -= 4; ST32(c->esp, 0x66d2c8u); f_5374b0(c); RC_CHECKRET(0x66d2c8u, 0x5374b0u, 0x66d2c8u); } else rc_native(c, 0x5374b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x66d2c3u); }
L_66d2c8:
  /* 66d2c8 mov ecx, dword ptr [ebp + 0x184] */ ecx = LD32((uint32_t)(ebp + 0x184u));
  /* 66d2ce mov edx, dword ptr [esp + 0x24] */ edx = LD32((uint32_t)(esp + 0x24u));
  /* 66d2d2 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 66d2d4 mov eax, dword ptr [ebp + 0x184] */ eax = LD32((uint32_t)(ebp + 0x184u));
  /* 66d2da mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 66d2de pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66d2df add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 66d2e2 mov dword ptr [ebp + 0x184], eax */ ST32((uint32_t)(ebp + 0x184u), eax);
  /* 66d2e8 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66d2e9 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 66d2ea mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66d2ec mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 66d2f3 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 66d2f4 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66d2f7 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66d1f0u); RC_RETCHK(ebp, 0x66d1f0u); RC_RETCHK(esi, 0x66d1f0u); RC_RETCHK(edi, 0x66d1f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_66d300(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15619);
  /* 66d300 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66d304 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66d305 mov esi, ecx */ esi = ecx;
  /* 66d307 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66d30b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66d30c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66d30d mov ecx, esi */ ecx = esi;
  /* 66d30f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66d314u); f_58ede0(c); RC_CHECKRET(0x66d314u, 0x58ede0u, 0x66d314u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66d314 mov dword ptr [esi], 0x89b3d4 */ ST32((uint32_t)(esi), 0x89b3d4u);
  /* 66d31a mov eax, esi */ eax = esi;
  /* 66d31c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66d31d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66d300u); RC_RETCHK(ebp, 0x66d300u); RC_RETCHK(esi, 0x66d300u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

