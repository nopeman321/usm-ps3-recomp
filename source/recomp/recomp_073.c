#include "recomp.h"
#include "leaves.h"

void f_6743b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16060);
  /* 6743b0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6743b4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6743b5 mov esi, ecx */ esi = ecx;
  /* 6743b7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6743bb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6743bc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6743bd mov ecx, esi */ ecx = esi;
  /* 6743bf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x6743c4u); f_58ede0(c); RC_CHECKRET(0x6743c4u, 0x58ede0u, 0x6743c4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6743c4 mov dword ptr [esi], 0x89c118 */ ST32((uint32_t)(esi), 0x89c118u);
  /* 6743ca mov eax, esi */ eax = esi;
  /* 6743cc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6743cd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6743b0u); RC_RETCHK(ebp, 0x6743b0u); RC_RETCHK(esi, 0x6743b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6743d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16061);
  /* 6743d0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6743d4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6743d5 mov esi, ecx */ esi = ecx;
  /* 6743d7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6743db push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6743dc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6743dd mov ecx, esi */ ecx = esi;
  /* 6743df call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x6743e4u); f_58ede0(c); RC_CHECKRET(0x6743e4u, 0x58ede0u, 0x6743e4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6743e4 mov dword ptr [esi], 0x89c120 */ ST32((uint32_t)(esi), 0x89c120u);
  /* 6743ea mov eax, esi */ eax = esi;
  /* 6743ec pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6743ed ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6743d0u); RC_RETCHK(ebp, 0x6743d0u); RC_RETCHK(esi, 0x6743d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6743f0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16062);
  /* 6743f0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6743f4 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 6743fa add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6743fd push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6743fe mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 674404 mov esi, ecx */ esi = ecx;
  /* 674406 call 0x602260 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13453)) { c->esp -= 4; ST32(c->esp, 0x67440bu); f_602260(c); RC_CHECKRET(0x67440bu, 0x602260u, 0x67440bu); } else rc_native(c, 0x602260u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x674406u); }
  /* 67440b mov ecx, eax */ ecx = eax;
  /* 67440d test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 67440f je 0x67443d */ if (zf) { goto L_67443d; }
  /* 674411 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 674417 fld dword ptr [esi + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 67441a fucompp  */ FCMP(s1, s0); ; ;
  /* 67441c fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 67441e test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 674421 jnp 0x674433 */ if (!pf) { goto L_674433; }
  /* 674423 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 674425 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 674427 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 67442a mov byte ptr [ecx + 0x7a], al */ ST8((uint32_t)(ecx + 0x7au), (eax & 0xffu));
  /* 67442d mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 67442f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 674430 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6743f0u); RC_RETCHK(ebp, 0x6743f0u); RC_RETCHK(esi, 0x6743f0u); RC_RETCHK(edi, 0x6743f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_674433:
  /* 674433 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 674435 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 674437 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 67443a mov byte ptr [ecx + 0x7a], al */ ST8((uint32_t)(ecx + 0x7au), (eax & 0xffu));
L_67443d:
  /* 67443d mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 67443f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 674440 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6743f0u); RC_RETCHK(ebp, 0x6743f0u); RC_RETCHK(esi, 0x6743f0u); RC_RETCHK(edi, 0x6743f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_674450(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16063);
  /* 674450 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 674454 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 674455 mov esi, ecx */ esi = ecx;
  /* 674457 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67445b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67445c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67445d mov ecx, esi */ ecx = esi;
  /* 67445f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x674464u); f_58ede0(c); RC_CHECKRET(0x674464u, 0x58ede0u, 0x674464u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 674464 mov dword ptr [esi], 0x89c128 */ ST32((uint32_t)(esi), 0x89c128u);
  /* 67446a mov eax, esi */ eax = esi;
  /* 67446c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67446d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x674450u); RC_RETCHK(ebp, 0x674450u); RC_RETCHK(esi, 0x674450u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_674470(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16064);
  /* 674470 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 674474 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 674475 mov esi, ecx */ esi = ecx;
  /* 674477 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67447b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67447c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67447d mov ecx, esi */ ecx = esi;
  /* 67447f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x674484u); f_58ede0(c); RC_CHECKRET(0x674484u, 0x58ede0u, 0x674484u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 674484 mov dword ptr [esi], 0x89c130 */ ST32((uint32_t)(esi), 0x89c130u);
  /* 67448a mov eax, esi */ eax = esi;
  /* 67448c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67448d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x674470u); RC_RETCHK(ebp, 0x674470u); RC_RETCHK(esi, 0x674470u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_674490(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16065);
  /* 674490 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 674494 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 674495 mov esi, ecx */ esi = ecx;
  /* 674497 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67449b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67449c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67449d mov ecx, esi */ ecx = esi;
  /* 67449f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x6744a4u); f_58ede0(c); RC_CHECKRET(0x6744a4u, 0x58ede0u, 0x6744a4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6744a4 mov dword ptr [esi], 0x89c138 */ ST32((uint32_t)(esi), 0x89c138u);
  /* 6744aa mov eax, esi */ eax = esi;
  /* 6744ac pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6744ad ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x674490u); RC_RETCHK(ebp, 0x674490u); RC_RETCHK(esi, 0x674490u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6744b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16066);
  /* 6744b0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6744b4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6744b5 mov esi, ecx */ esi = ecx;
  /* 6744b7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6744bb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6744bc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6744bd mov ecx, esi */ ecx = esi;
  /* 6744bf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x6744c4u); f_58ede0(c); RC_CHECKRET(0x6744c4u, 0x58ede0u, 0x6744c4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6744c4 mov dword ptr [esi], 0x89c140 */ ST32((uint32_t)(esi), 0x89c140u);
  /* 6744ca mov eax, esi */ eax = esi;
  /* 6744cc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6744cd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6744b0u); RC_RETCHK(ebp, 0x6744b0u); RC_RETCHK(esi, 0x6744b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6744d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16067);
  /* 6744d0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6744d4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6744d5 mov esi, ecx */ esi = ecx;
  /* 6744d7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6744db push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6744dc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6744dd mov ecx, esi */ ecx = esi;
  /* 6744df call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x6744e4u); f_58ede0(c); RC_CHECKRET(0x6744e4u, 0x58ede0u, 0x6744e4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6744e4 mov dword ptr [esi], 0x89c148 */ ST32((uint32_t)(esi), 0x89c148u);
  /* 6744ea mov eax, esi */ eax = esi;
  /* 6744ec pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6744ed ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6744d0u); RC_RETCHK(ebp, 0x6744d0u); RC_RETCHK(esi, 0x6744d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6744f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16068);
  /* 6744f0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6744f4 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 6744fa add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6744fd mov ecx, edx */ ecx = edx;
  /* 6744ff mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 674505 call 0x602260 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13453)) { c->esp -= 4; ST32(c->esp, 0x67450au); f_602260(c); RC_CHECKRET(0x67450au, 0x602260u, 0x67450au); } else rc_native(c, 0x602260u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 67450a test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 67450c je 0x674520 */ if (zf) { goto L_674520; }
  /* 67450e lea ecx, [eax + 0x80] */ ecx = (uint32_t)(eax + 0x80u);
  /* 674514 mov al, byte ptr [ecx + 0x3d] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x3du))) & 0xffu) << 0);
  /* 674517 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 674519 je 0x674520 */ if (zf) { goto L_674520; }
  /* 67451b call 0x5dc830 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(12291)) { c->esp -= 4; ST32(c->esp, 0x674520u); f_5dc830(c); RC_CHECKRET(0x674520u, 0x5dc830u, 0x674520u); } else rc_native(c, 0x5dc830u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
L_674520:
  /* 674520 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 674522 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6744f0u); RC_RETCHK(esi, 0x6744f0u); RC_RETCHK(edi, 0x6744f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_674530(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16069);
  /* 674530 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 674534 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 674535 mov esi, ecx */ esi = ecx;
  /* 674537 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67453b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67453c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67453d mov ecx, esi */ ecx = esi;
  /* 67453f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x674544u); f_58ede0(c); RC_CHECKRET(0x674544u, 0x58ede0u, 0x674544u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 674544 mov dword ptr [esi], 0x89c150 */ ST32((uint32_t)(esi), 0x89c150u);
  /* 67454a mov eax, esi */ eax = esi;
  /* 67454c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67454d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x674530u); RC_RETCHK(ebp, 0x674530u); RC_RETCHK(esi, 0x674530u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_674550(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16070);
  /* 674550 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 674554 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 67455a add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 67455d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 67455e mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 674564 mov esi, ecx */ esi = ecx;
  /* 674566 call 0x602260 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13453)) { c->esp -= 4; ST32(c->esp, 0x67456bu); f_602260(c); RC_CHECKRET(0x67456bu, 0x602260u, 0x67456bu); } else rc_native(c, 0x602260u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x674566u); }
  /* 67456b mov ecx, eax */ ecx = eax;
  /* 67456d test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 67456f je 0x67459d */ if (zf) { goto L_67459d; }
  /* 674571 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 674577 mov byte ptr [esp + 8], 1 */ ST8((uint32_t)(esp + 0x8u), 0x1u);
  /* 67457c fld dword ptr [esi + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 67457f fucompp  */ FCMP(s1, s0); ; ;
  /* 674581 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 674583 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 674586 jp 0x67458d */ if (pf) { goto L_67458d; }
  /* 674588 mov byte ptr [esp + 8], 0 */ ST8((uint32_t)(esp + 0x8u), 0x0u);
L_67458d:
  /* 67458d mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 674591 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 674592 add ecx, 0x80 */ { uint32_t a = ecx, b = 0x80u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 674598 call 0x48b3b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3760)) { c->esp -= 4; ST32(c->esp, 0x67459du); fi_48b3b0(c); RC_CHECKRET(0x67459du, 0x48b3b0u, 0x67459du); } else rc_native(c, 0x48b3b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x674598u); }
L_67459d:
  /* 67459d mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 67459f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6745a0 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x674550u); RC_RETCHK(ebp, 0x674550u); RC_RETCHK(esi, 0x674550u); RC_RETCHK(edi, 0x674550u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_6745b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16071);
  /* 6745b0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6745b4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6745b5 mov esi, ecx */ esi = ecx;
  /* 6745b7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6745bb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6745bc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6745bd mov ecx, esi */ ecx = esi;
  /* 6745bf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x6745c4u); f_58ede0(c); RC_CHECKRET(0x6745c4u, 0x58ede0u, 0x6745c4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6745c4 mov dword ptr [esi], 0x89c158 */ ST32((uint32_t)(esi), 0x89c158u);
  /* 6745ca mov eax, esi */ eax = esi;
  /* 6745cc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6745cd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6745b0u); RC_RETCHK(ebp, 0x6745b0u); RC_RETCHK(esi, 0x6745b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6745d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16072);
  /* 6745d0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6745d4 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 6745da sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6745dd push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6745de add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6745e1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6745e2 mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 6745e8 mov edi, ecx */ edi = ecx;
  /* 6745ea call 0x602260 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13453)) { c->esp -= 4; ST32(c->esp, 0x6745efu); f_602260(c); RC_CHECKRET(0x6745efu, 0x602260u, 0x6745efu); } else rc_native(c, 0x602260u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6745ef mov esi, eax */ esi = eax;
  /* 6745f1 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6745f3 je 0x67462c */ if (zf) { goto L_67462c; }
  /* 6745f5 mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 6745f8 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6745fa push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6745fb lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 6745ff push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 674600 call 0x4217b0 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(esi)); if (RC_ON(760)) { c->esp -= 4; ST32(c->esp, 0x674605u); f_4217b0(c); RC_CHECKRET(0x674605u, 0x4217b0u, 0x674605u); } else rc_native(c, 0x4217b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 674605 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 674608 mov edx, esp */ edx = esp;
  /* 67460a mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 67460e push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 67460f lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 674613 call 0x501e80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6987)) { c->esp -= 4; ST32(c->esp, 0x674618u); fi_501e80(c); RC_CHECKRET(0x674618u, 0x501e80u, 0x674618u); } else rc_native(c, 0x501e80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 674618 mov ecx, esi */ ecx = esi;
  /* 67461a call 0x5a2390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11085)) { c->esp -= 4; ST32(c->esp, 0x67461fu); f_5a2390(c); RC_CHECKRET(0x67461fu, 0x5a2390u, 0x67461fu); } else rc_native(c, 0x5a2390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 67461f mov eax, dword ptr [esi + 0xd0] */ eax = LD32((uint32_t)(esi + 0xd0u));
  /* 674625 mov dword ptr [eax + 0x24], 2 */ ST32((uint32_t)(eax + 0x24u), 0x2u);
L_67462c:
  /* 67462c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 67462d mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 67462f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 674630 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 674633 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6745d0u); RC_RETCHK(edi, 0x6745d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_674640(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16073);
  /* 674640 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 674644 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 674645 mov esi, ecx */ esi = ecx;
  /* 674647 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67464b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67464c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67464d mov ecx, esi */ ecx = esi;
  /* 67464f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x674654u); f_58ede0(c); RC_CHECKRET(0x674654u, 0x58ede0u, 0x674654u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 674654 mov dword ptr [esi], 0x89c160 */ ST32((uint32_t)(esi), 0x89c160u);
  /* 67465a mov eax, esi */ eax = esi;
  /* 67465c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67465d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x674640u); RC_RETCHK(ebp, 0x674640u); RC_RETCHK(esi, 0x674640u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_674660(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16074);
  /* 674660 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 674664 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 674665 mov esi, ecx */ esi = ecx;
  /* 674667 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67466b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67466c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67466d mov ecx, esi */ ecx = esi;
  /* 67466f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x674674u); f_58ede0(c); RC_CHECKRET(0x674674u, 0x58ede0u, 0x674674u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 674674 mov dword ptr [esi], 0x89c168 */ ST32((uint32_t)(esi), 0x89c168u);
  /* 67467a mov eax, esi */ eax = esi;
  /* 67467c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67467d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x674660u); RC_RETCHK(ebp, 0x674660u); RC_RETCHK(esi, 0x674660u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_674680(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16075);
  /* 674680 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 674684 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 674685 mov esi, ecx */ esi = ecx;
  /* 674687 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67468b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67468c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67468d mov ecx, esi */ ecx = esi;
  /* 67468f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x674694u); f_58ede0(c); RC_CHECKRET(0x674694u, 0x58ede0u, 0x674694u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 674694 mov dword ptr [esi], 0x89c170 */ ST32((uint32_t)(esi), 0x89c170u);
  /* 67469a mov eax, esi */ eax = esi;
  /* 67469c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67469d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x674680u); RC_RETCHK(ebp, 0x674680u); RC_RETCHK(esi, 0x674680u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6746a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16076);
  /* 6746a0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6746a4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6746a5 mov esi, ecx */ esi = ecx;
  /* 6746a7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6746ab push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6746ac push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6746ad mov ecx, esi */ ecx = esi;
  /* 6746af call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x6746b4u); f_58ede0(c); RC_CHECKRET(0x6746b4u, 0x58ede0u, 0x6746b4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6746b4 mov dword ptr [esi], 0x89c178 */ ST32((uint32_t)(esi), 0x89c178u);
  /* 6746ba mov eax, esi */ eax = esi;
  /* 6746bc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6746bd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6746a0u); RC_RETCHK(ebp, 0x6746a0u); RC_RETCHK(esi, 0x6746a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6746c0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16077);
  /* 6746c0 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6746c6 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6746c8 push 0x83dcd8 */ { uint32_t v = 0x83dcd8u; esp -= 4; ST32(esp, v); }
  /* 6746cd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6746ce mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 6746d2 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6746d9 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 6746df sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6746e2 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6746e3 add ecx, -0xc */ { uint32_t a = ecx, b = 0xfffffff4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6746e6 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6746e7 mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 6746ed mov esi, ecx */ esi = ecx;
  /* 6746ef call 0x602260 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13453)) { c->esp -= 4; ST32(c->esp, 0x6746f4u); f_602260(c); RC_CHECKRET(0x6746f4u, 0x602260u, 0x6746f4u); } else rc_native(c, 0x602260u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6746efu); }
  /* 6746f4 mov edi, eax */ edi = eax;
  /* 6746f6 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6746f8 je 0x674742 */ if (zf) { goto L_674742; }
  /* 6746fa mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 6746fd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6746fe lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 674702 call 0x421100 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x674707u); f_421100(c); RC_CHECKRET(0x674707u, 0x421100u, 0x674707u); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x674702u); }
  /* 674707 fld dword ptr [esi + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x8u)));
  /* 67470a mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 674712 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x674717u); f_822160(c); RC_CHECKRET(0x674717u, 0x822160u, 0x674717u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x674712u); }
  /* 674717 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 674718 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 67471c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67471d mov ecx, edi */ ecx = edi;
  /* 67471f call 0x5a2610 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11088)) { c->esp -= 4; ST32(c->esp, 0x674724u); f_5a2610(c); RC_CHECKRET(0x674724u, 0x5a2610u, 0x674724u); } else rc_native(c, 0x5a2610u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x67471fu); }
  /* 674724 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 674728 mov dword ptr [esp + 0x20], 0xffffffff */ ST32((uint32_t)(esp + 0x20u), 0xffffffffu);
  /* 674730 call 0x4015c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x674735u); f_4015c0(c); RC_CHECKRET(0x674735u, 0x4015c0u, 0x674735u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x674730u); }
  /* 674735 mov edx, dword ptr [edi + 0xd8] */ edx = LD32((uint32_t)(edi + 0xd8u));
  /* 67473b mov dword ptr [edx + 0x24], 2 */ ST32((uint32_t)(edx + 0x24u), 0x2u);
L_674742:
  /* 674742 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 674746 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 674747 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 674749 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67474a mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 674751 add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 674754 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6746c0u); RC_RETCHK(edi, 0x6746c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_674760(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16078);
  /* 674760 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 674764 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 674765 mov esi, ecx */ esi = ecx;
  /* 674767 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67476b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67476c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67476d mov ecx, esi */ ecx = esi;
  /* 67476f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x674774u); f_58ede0(c); RC_CHECKRET(0x674774u, 0x58ede0u, 0x674774u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 674774 mov dword ptr [esi], 0x89c180 */ ST32((uint32_t)(esi), 0x89c180u);
  /* 67477a mov eax, esi */ eax = esi;
  /* 67477c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67477d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x674760u); RC_RETCHK(ebp, 0x674760u); RC_RETCHK(esi, 0x674760u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_674780(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16079);
  /* 674780 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 674786 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 674788 push 0x83dcd8 */ { uint32_t v = 0x83dcd8u; esp -= 4; ST32(esp, v); }
  /* 67478d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67478e mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 674792 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 674799 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 67479f sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6747a2 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6747a3 add ecx, -0xc */ { uint32_t a = ecx, b = 0xfffffff4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6747a6 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6747a7 mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 6747ad mov esi, ecx */ esi = ecx;
  /* 6747af call 0x602260 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13453)) { c->esp -= 4; ST32(c->esp, 0x6747b4u); f_602260(c); RC_CHECKRET(0x6747b4u, 0x602260u, 0x6747b4u); } else rc_native(c, 0x602260u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6747afu); }
  /* 6747b4 mov edi, eax */ edi = eax;
  /* 6747b6 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6747b8 je 0x674802 */ if (zf) { goto L_674802; }
  /* 6747ba mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 6747bd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6747be lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 6747c2 call 0x421100 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x6747c7u); f_421100(c); RC_CHECKRET(0x6747c7u, 0x421100u, 0x6747c7u); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6747c2u); }
  /* 6747c7 fld dword ptr [esi + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x8u)));
  /* 6747ca mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 6747d2 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x6747d7u); f_822160(c); RC_CHECKRET(0x6747d7u, 0x822160u, 0x6747d7u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x6747d2u); }
  /* 6747d7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6747d8 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 6747dc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6747dd mov ecx, edi */ ecx = edi;
  /* 6747df call 0x5a27a0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11089)) { c->esp -= 4; ST32(c->esp, 0x6747e4u); f_5a27a0(c); RC_CHECKRET(0x6747e4u, 0x5a27a0u, 0x6747e4u); } else rc_native(c, 0x5a27a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6747dfu); }
  /* 6747e4 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 6747e8 mov dword ptr [esp + 0x20], 0xffffffff */ ST32((uint32_t)(esp + 0x20u), 0xffffffffu);
  /* 6747f0 call 0x4015c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x6747f5u); f_4015c0(c); RC_CHECKRET(0x6747f5u, 0x4015c0u, 0x6747f5u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6747f0u); }
  /* 6747f5 mov edx, dword ptr [edi + 0xd4] */ edx = LD32((uint32_t)(edi + 0xd4u));
  /* 6747fb mov dword ptr [edx + 0x24], 2 */ ST32((uint32_t)(edx + 0x24u), 0x2u);
L_674802:
  /* 674802 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 674806 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 674807 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 674809 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67480a mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 674811 add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 674814 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x674780u); RC_RETCHK(edi, 0x674780u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_674820(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16080);
  /* 674820 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 674824 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 674825 mov esi, ecx */ esi = ecx;
  /* 674827 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67482b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67482c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67482d mov ecx, esi */ ecx = esi;
  /* 67482f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x674834u); f_58ede0(c); RC_CHECKRET(0x674834u, 0x58ede0u, 0x674834u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 674834 mov dword ptr [esi], 0x89c188 */ ST32((uint32_t)(esi), 0x89c188u);
  /* 67483a mov eax, esi */ eax = esi;
  /* 67483c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67483d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x674820u); RC_RETCHK(ebp, 0x674820u); RC_RETCHK(esi, 0x674820u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_674840(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16081);
  /* 674840 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 674844 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 67484a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 67484b add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 67484e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 67484f mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 674855 mov edi, ecx */ edi = ecx;
  /* 674857 call 0x602260 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13453)) { c->esp -= 4; ST32(c->esp, 0x67485cu); f_602260(c); RC_CHECKRET(0x67485cu, 0x602260u, 0x67485cu); } else rc_native(c, 0x602260u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x674857u); }
  /* 67485c mov esi, eax */ esi = eax;
  /* 67485e test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 674860 je 0x674891 */ if (zf) { goto L_674891; }
  /* 674862 fld dword ptr [edi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0x4u)));
  /* 674865 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x67486au); f_822160(c); RC_CHECKRET(0x67486au, 0x822160u, 0x67486au); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x674865u); }
  /* 67486a mov ecx, dword ptr [esi + 0xd4] */ ecx = LD32((uint32_t)(esi + 0xd4u));
  /* 674870 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 674872 je 0x674877 */ if (zf) { goto L_674877; }
  /* 674874 mov dword ptr [ecx + 0x24], eax */ ST32((uint32_t)(ecx + 0x24u), eax);
L_674877:
  /* 674877 mov ecx, dword ptr [esi + 0xd0] */ ecx = LD32((uint32_t)(esi + 0xd0u));
  /* 67487d test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 67487f je 0x674884 */ if (zf) { goto L_674884; }
  /* 674881 mov dword ptr [ecx + 0x24], eax */ ST32((uint32_t)(ecx + 0x24u), eax);
L_674884:
  /* 674884 mov esi, dword ptr [esi + 0xd8] */ esi = LD32((uint32_t)(esi + 0xd8u));
  /* 67488a test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 67488c je 0x674891 */ if (zf) { goto L_674891; }
  /* 67488e mov dword ptr [esi + 0x24], eax */ ST32((uint32_t)(esi + 0x24u), eax);
L_674891:
  /* 674891 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 674892 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 674894 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 674895 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x674840u); RC_RETCHK(ebp, 0x674840u); RC_RETCHK(esi, 0x674840u); RC_RETCHK(edi, 0x674840u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6748a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16082);
  /* 6748a0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6748a4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6748a5 mov esi, ecx */ esi = ecx;
  /* 6748a7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6748ab push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6748ac push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6748ad mov ecx, esi */ ecx = esi;
  /* 6748af call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x6748b4u); f_58ede0(c); RC_CHECKRET(0x6748b4u, 0x58ede0u, 0x6748b4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6748b4 mov dword ptr [esi], 0x89c190 */ ST32((uint32_t)(esi), 0x89c190u);
  /* 6748ba mov eax, esi */ eax = esi;
  /* 6748bc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6748bd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6748a0u); RC_RETCHK(ebp, 0x6748a0u); RC_RETCHK(esi, 0x6748a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6748c0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16083);
  /* 6748c0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6748c4 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 6748ca push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6748cb add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6748ce push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6748cf mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 6748d5 mov edi, ecx */ edi = ecx;
  /* 6748d7 call 0x602260 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13453)) { c->esp -= 4; ST32(c->esp, 0x6748dcu); f_602260(c); RC_CHECKRET(0x6748dcu, 0x602260u, 0x6748dcu); } else rc_native(c, 0x602260u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6748d7u); }
  /* 6748dc mov esi, eax */ esi = eax;
  /* 6748de test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6748e0 je 0x6748f7 */ if (zf) { goto L_6748f7; }
  /* 6748e2 fld dword ptr [edi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0x4u)));
  /* 6748e5 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6748e6 mov ebx, dword ptr [esi] */ ebx = LD32((uint32_t)(esi));
  /* 6748e8 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x6748edu); f_822160(c); RC_CHECKRET(0x6748edu, 0x822160u, 0x6748edu); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x6748e8u); }
  /* 6748ed mov ecx, esi */ ecx = esi;
  /* 6748ef push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6748f0 call dword ptr [ebx + 0x228] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(ebx + 0x228u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6748f6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6748f0u); }
  /* 6748f6 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_6748f7:
  /* 6748f7 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6748f8 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6748fa pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6748fb ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x6748c0u); RC_RETCHK(esi, 0x6748c0u); RC_RETCHK(edi, 0x6748c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_674900(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16084);
  /* 674900 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 674904 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 674905 mov esi, ecx */ esi = ecx;
  /* 674907 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67490b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67490c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67490d mov ecx, esi */ ecx = esi;
  /* 67490f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x674914u); f_58ede0(c); RC_CHECKRET(0x674914u, 0x58ede0u, 0x674914u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 674914 mov dword ptr [esi], 0x89c198 */ ST32((uint32_t)(esi), 0x89c198u);
  /* 67491a mov eax, esi */ eax = esi;
  /* 67491c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67491d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x674900u); RC_RETCHK(ebp, 0x674900u); RC_RETCHK(esi, 0x674900u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_674920(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16085);
  /* 674920 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 674924 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 67492a add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 67492d mov ecx, edx */ ecx = edx;
  /* 67492f mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 674935 call 0x602260 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13453)) { c->esp -= 4; ST32(c->esp, 0x67493au); f_602260(c); RC_CHECKRET(0x67493au, 0x602260u, 0x67493au); } else rc_native(c, 0x602260u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 67493a test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 67493c je 0x674948 */ if (zf) { goto L_674948; }
  /* 67493e mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 674940 mov ecx, eax */ ecx = eax;
  /* 674942 call dword ptr [edx + 0x22c] */ { uint32_t t = LD32((uint32_t)(edx + 0x22cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x674948u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_674948:
  /* 674948 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 67494a ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x674920u); RC_RETCHK(ebp, 0x674920u); RC_RETCHK(esi, 0x674920u); RC_RETCHK(edi, 0x674920u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_674950(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16086);
  /* 674950 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 674954 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 674955 mov esi, ecx */ esi = ecx;
  /* 674957 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67495b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67495c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67495d mov ecx, esi */ ecx = esi;
  /* 67495f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x674964u); f_58ede0(c); RC_CHECKRET(0x674964u, 0x58ede0u, 0x674964u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 674964 mov dword ptr [esi], 0x89c1a0 */ ST32((uint32_t)(esi), 0x89c1a0u);
  /* 67496a mov eax, esi */ eax = esi;
  /* 67496c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67496d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x674950u); RC_RETCHK(ebp, 0x674950u); RC_RETCHK(esi, 0x674950u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_674970(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16087);
  /* 674970 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 674971 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 674975 mov edx, dword ptr [esi + 0x184] */ edx = LD32((uint32_t)(esi + 0x184u));
  /* 67497b add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 67497e mov ecx, edx */ ecx = edx;
  /* 674980 mov dword ptr [esi + 0x184], edx */ ST32((uint32_t)(esi + 0x184u), edx);
  /* 674986 call 0x602260 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13453)) { c->esp -= 4; ST32(c->esp, 0x67498bu); f_602260(c); RC_CHECKRET(0x67498bu, 0x602260u, 0x67498bu); } else rc_native(c, 0x602260u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x674986u); }
  /* 67498b test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 67498d jne 0x6749a5 */ if (!zf) { goto L_6749a5; }
  /* 67498f mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 674995 mov dword ptr [esp + 8], 0xbf800000 */ ST32((uint32_t)(esp + 0x8u), 0xbf800000u);
  /* 67499d mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6749a1 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6749a3 jmp 0x6749ca */ goto L_6749ca;
L_6749a5:
  /* 6749a5 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6749a7 mov ecx, eax */ ecx = eax;
  /* 6749a9 call dword ptr [edx + 0x234] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x234u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6749afu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6749a9u); }
  /* 6749af mov ecx, dword ptr [esi + 0x184] */ ecx = LD32((uint32_t)(esi + 0x184u));
  /* 6749b5 movsx eax, ax */ eax = ((uint32_t)(int16_t)(eax & 0xffffu) & 0xffffffffu);
  /* 6749b8 mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 6749bc fild dword ptr [esp + 8] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x8u)));
  /* 6749c0 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 6749c4 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 6749c8 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
L_6749ca:
  /* 6749ca add dword ptr [esi + 0x184], 4 */ { uint32_t A = (uint32_t)(esi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 6749d1 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6749d3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6749d4 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x674970u); RC_RETCHK(ebp, 0x674970u); RC_RETCHK(esi, 0x674970u); RC_RETCHK(edi, 0x674970u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_6749e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16088);
  /* 6749e0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6749e4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6749e5 mov esi, ecx */ esi = ecx;
  /* 6749e7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6749eb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6749ec push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6749ed mov ecx, esi */ ecx = esi;
  /* 6749ef call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x6749f4u); f_58ede0(c); RC_CHECKRET(0x6749f4u, 0x58ede0u, 0x6749f4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6749f4 mov dword ptr [esi], 0x89c1a8 */ ST32((uint32_t)(esi), 0x89c1a8u);
  /* 6749fa mov eax, esi */ eax = esi;
  /* 6749fc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6749fd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6749e0u); RC_RETCHK(ebp, 0x6749e0u); RC_RETCHK(esi, 0x6749e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_674a00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16089);
  /* 674a00 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 674a01 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 674a05 mov edx, dword ptr [esi + 0x184] */ edx = LD32((uint32_t)(esi + 0x184u));
  /* 674a0b add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 674a0e mov ecx, edx */ ecx = edx;
  /* 674a10 mov dword ptr [esi + 0x184], edx */ ST32((uint32_t)(esi + 0x184u), edx);
  /* 674a16 call 0x602260 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13453)) { c->esp -= 4; ST32(c->esp, 0x674a1bu); f_602260(c); RC_CHECKRET(0x674a1bu, 0x602260u, 0x674a1bu); } else rc_native(c, 0x602260u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 674a1b test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 674a1d jne 0x674a25 */ if (!zf) { goto L_674a25; }
  /* 674a1f mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 674a23 jmp 0x674a2f */ goto L_674a2f;
L_674a25:
  /* 674a25 mov edx, dword ptr [eax + 0xf0] */ edx = LD32((uint32_t)(eax + 0xf0u));
  /* 674a2b mov dword ptr [esp + 8], edx */ ST32((uint32_t)(esp + 0x8u), edx);
L_674a2f:
  /* 674a2f mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 674a35 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 674a39 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 674a3b add dword ptr [esi + 0x184], 4 */ { uint32_t A = (uint32_t)(esi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 674a42 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 674a44 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 674a45 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x674a00u); RC_RETCHK(ebp, 0x674a00u); RC_RETCHK(esi, 0x674a00u); RC_RETCHK(edi, 0x674a00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_674a50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16090);
  /* 674a50 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 674a54 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 674a55 mov esi, ecx */ esi = ecx;
  /* 674a57 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 674a5b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 674a5c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 674a5d mov ecx, esi */ ecx = esi;
  /* 674a5f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x674a64u); f_58ede0(c); RC_CHECKRET(0x674a64u, 0x58ede0u, 0x674a64u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 674a64 mov dword ptr [esi], 0x89c1b0 */ ST32((uint32_t)(esi), 0x89c1b0u);
  /* 674a6a mov eax, esi */ eax = esi;
  /* 674a6c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 674a6d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x674a50u); RC_RETCHK(ebp, 0x674a50u); RC_RETCHK(esi, 0x674a50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_674a70(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16091);
  /* 674a70 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 674a74 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 674a7a add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 674a7d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 674a7e mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 674a84 mov esi, ecx */ esi = ecx;
  /* 674a86 call 0x602260 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13453)) { c->esp -= 4; ST32(c->esp, 0x674a8bu); f_602260(c); RC_CHECKRET(0x674a8bu, 0x602260u, 0x674a8bu); } else rc_native(c, 0x602260u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x674a86u); }
  /* 674a8b mov ecx, eax */ ecx = eax;
  /* 674a8d test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 674a8f je 0x674ab7 */ if (zf) { goto L_674ab7; }
  /* 674a91 fld dword ptr [esi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 674a94 fld st(0) */ s1 = (s0);
  /* 674a96 fld dword ptr [ecx + 0xf0] */ s2 = ((rc_ff)LDF32((uint32_t)(ecx + 0xf0u)));
  /* 674a9c fucompp  */ FCMP(s2, s1); ; ;
  /* 674a9e fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 674aa0 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 674aa3 jnp 0x674ab5 */ if (!pf) { goto L_674ab5; }
  /* 674aa5 fstp dword ptr [ecx + 0xf0] */ STF32((uint32_t)(ecx + 0xf0u), s0); ;
  /* 674aab mov byte ptr [ecx + 0x78], 0 */ ST8((uint32_t)(ecx + 0x78u), 0x0u);
  /* 674aaf mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 674ab1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 674ab2 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x674a70u); RC_RETCHK(ebp, 0x674a70u); RC_RETCHK(esi, 0x674a70u); RC_RETCHK(edi, 0x674a70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_674ab5:
  /* 674ab5 fstp st(0) */ s0 = s0; ;
L_674ab7:
  /* 674ab7 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 674ab9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 674aba ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x674a70u); RC_RETCHK(ebp, 0x674a70u); RC_RETCHK(esi, 0x674a70u); RC_RETCHK(edi, 0x674a70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_674ac0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16092);
  /* 674ac0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 674ac4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 674ac5 mov esi, ecx */ esi = ecx;
  /* 674ac7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 674acb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 674acc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 674acd mov ecx, esi */ ecx = esi;
  /* 674acf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x674ad4u); f_58ede0(c); RC_CHECKRET(0x674ad4u, 0x58ede0u, 0x674ad4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 674ad4 mov dword ptr [esi], 0x89c1b8 */ ST32((uint32_t)(esi), 0x89c1b8u);
  /* 674ada mov eax, esi */ eax = esi;
  /* 674adc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 674add ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x674ac0u); RC_RETCHK(ebp, 0x674ac0u); RC_RETCHK(esi, 0x674ac0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_674ae0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16093);
  /* 674ae0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 674ae1 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 674ae5 mov edx, dword ptr [esi + 0x184] */ edx = LD32((uint32_t)(esi + 0x184u));
  /* 674aeb add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 674aee mov ecx, edx */ ecx = edx;
  /* 674af0 mov dword ptr [esi + 0x184], edx */ ST32((uint32_t)(esi + 0x184u), edx);
  /* 674af6 call 0x602260 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13453)) { c->esp -= 4; ST32(c->esp, 0x674afbu); f_602260(c); RC_CHECKRET(0x674afbu, 0x602260u, 0x674afbu); } else rc_native(c, 0x602260u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x674af6u); }
  /* 674afb test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 674afd jne 0x674b11 */ if (!zf) { goto L_674b11; }
  /* 674aff mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 674b03 mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 674b09 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 674b0d mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 674b0f jmp 0x674b27 */ goto L_674b27;
L_674b11:
  /* 674b11 fild dword ptr [eax + 0xf4] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(eax + 0xf4u)));
  /* 674b17 mov edx, dword ptr [esi + 0x184] */ edx = LD32((uint32_t)(esi + 0x184u));
  /* 674b1d fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 674b21 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 674b25 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
L_674b27:
  /* 674b27 add dword ptr [esi + 0x184], 4 */ { uint32_t A = (uint32_t)(esi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 674b2e mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 674b30 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 674b31 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x674ae0u); RC_RETCHK(ebp, 0x674ae0u); RC_RETCHK(esi, 0x674ae0u); RC_RETCHK(edi, 0x674ae0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_674b40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16094);
  /* 674b40 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 674b44 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 674b45 mov esi, ecx */ esi = ecx;
  /* 674b47 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 674b4b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 674b4c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 674b4d mov ecx, esi */ ecx = esi;
  /* 674b4f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x674b54u); f_58ede0(c); RC_CHECKRET(0x674b54u, 0x58ede0u, 0x674b54u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 674b54 mov dword ptr [esi], 0x89c1c0 */ ST32((uint32_t)(esi), 0x89c1c0u);
  /* 674b5a mov eax, esi */ eax = esi;
  /* 674b5c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 674b5d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x674b40u); RC_RETCHK(ebp, 0x674b40u); RC_RETCHK(esi, 0x674b40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_674b60(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16095);
  /* 674b60 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 674b64 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 674b6a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 674b6b add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 674b6e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 674b6f mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 674b75 mov edi, ecx */ edi = ecx;
  /* 674b77 call 0x602260 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13453)) { c->esp -= 4; ST32(c->esp, 0x674b7cu); f_602260(c); RC_CHECKRET(0x674b7cu, 0x602260u, 0x674b7cu); } else rc_native(c, 0x602260u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x674b77u); }
  /* 674b7c mov esi, eax */ esi = eax;
  /* 674b7e test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 674b80 je 0x674b9c */ if (zf) { goto L_674b9c; }
  /* 674b82 fld dword ptr [edi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0x4u)));
  /* 674b85 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x674b8au); f_822160(c); RC_CHECKRET(0x674b8au, 0x822160u, 0x674b8au); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x674b85u); }
  /* 674b8a cmp dword ptr [esi + 0xf4], eax */ { uint32_t A = (uint32_t)(esi + 0xf4u); uint32_t a = LD32(A), b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 674b90 je 0x674b9c */ if (zf) { goto L_674b9c; }
  /* 674b92 mov dword ptr [esi + 0xf4], eax */ ST32((uint32_t)(esi + 0xf4u), eax);
  /* 674b98 mov byte ptr [esi + 0x78], 0 */ ST8((uint32_t)(esi + 0x78u), 0x0u);
L_674b9c:
  /* 674b9c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 674b9d mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 674b9f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 674ba0 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x674b60u); RC_RETCHK(ebp, 0x674b60u); RC_RETCHK(esi, 0x674b60u); RC_RETCHK(edi, 0x674b60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_674bb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16096);
  /* 674bb0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 674bb4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 674bb5 mov esi, ecx */ esi = ecx;
  /* 674bb7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 674bbb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 674bbc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 674bbd mov ecx, esi */ ecx = esi;
  /* 674bbf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x674bc4u); f_58ede0(c); RC_CHECKRET(0x674bc4u, 0x58ede0u, 0x674bc4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 674bc4 mov dword ptr [esi], 0x89c1c8 */ ST32((uint32_t)(esi), 0x89c1c8u);
  /* 674bca mov eax, esi */ eax = esi;
  /* 674bcc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 674bcd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x674bb0u); RC_RETCHK(ebp, 0x674bb0u); RC_RETCHK(esi, 0x674bb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_674bd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16097);
  /* 674bd0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 674bd1 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 674bd5 mov edx, dword ptr [esi + 0x184] */ edx = LD32((uint32_t)(esi + 0x184u));
  /* 674bdb add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 674bde mov ecx, edx */ ecx = edx;
  /* 674be0 mov dword ptr [esi + 0x184], edx */ ST32((uint32_t)(esi + 0x184u), edx);
  /* 674be6 call 0x602260 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13453)) { c->esp -= 4; ST32(c->esp, 0x674bebu); f_602260(c); RC_CHECKRET(0x674bebu, 0x602260u, 0x674bebu); } else rc_native(c, 0x602260u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 674beb test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 674bed jne 0x674bf5 */ if (!zf) { goto L_674bf5; }
  /* 674bef mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 674bf3 jmp 0x674bff */ goto L_674bff;
L_674bf5:
  /* 674bf5 mov edx, dword ptr [eax + 0xf8] */ edx = LD32((uint32_t)(eax + 0xf8u));
  /* 674bfb mov dword ptr [esp + 8], edx */ ST32((uint32_t)(esp + 0x8u), edx);
L_674bff:
  /* 674bff mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 674c05 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 674c09 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 674c0b add dword ptr [esi + 0x184], 4 */ { uint32_t A = (uint32_t)(esi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 674c12 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 674c14 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 674c15 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x674bd0u); RC_RETCHK(ebp, 0x674bd0u); RC_RETCHK(esi, 0x674bd0u); RC_RETCHK(edi, 0x674bd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_674c20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16098);
  /* 674c20 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 674c24 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 674c25 mov esi, ecx */ esi = ecx;
  /* 674c27 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 674c2b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 674c2c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 674c2d mov ecx, esi */ ecx = esi;
  /* 674c2f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x674c34u); f_58ede0(c); RC_CHECKRET(0x674c34u, 0x58ede0u, 0x674c34u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 674c34 mov dword ptr [esi], 0x89c1d0 */ ST32((uint32_t)(esi), 0x89c1d0u);
  /* 674c3a mov eax, esi */ eax = esi;
  /* 674c3c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 674c3d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x674c20u); RC_RETCHK(ebp, 0x674c20u); RC_RETCHK(esi, 0x674c20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_674c40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16099);
  /* 674c40 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 674c44 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 674c4a add edx, -8 */ { uint32_t a = edx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 674c4d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 674c4e mov esi, edx */ esi = edx;
  /* 674c50 mov ecx, edx */ ecx = edx;
  /* 674c52 mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 674c58 call 0x602260 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13453)) { c->esp -= 4; ST32(c->esp, 0x674c5du); f_602260(c); RC_CHECKRET(0x674c5du, 0x602260u, 0x674c5du); } else rc_native(c, 0x602260u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 674c5d test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 674c5f je 0x674c6a */ if (zf) { goto L_674c6a; }
  /* 674c61 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 674c64 mov dword ptr [eax + 0xf8], ecx */ ST32((uint32_t)(eax + 0xf8u), ecx);
L_674c6a:
  /* 674c6a mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 674c6c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 674c6d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x674c40u); RC_RETCHK(ebp, 0x674c40u); RC_RETCHK(esi, 0x674c40u); RC_RETCHK(edi, 0x674c40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_674c70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16100);
  /* 674c70 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 674c74 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 674c75 mov esi, ecx */ esi = ecx;
  /* 674c77 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 674c7b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 674c7c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 674c7d mov ecx, esi */ ecx = esi;
  /* 674c7f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x674c84u); f_58ede0(c); RC_CHECKRET(0x674c84u, 0x58ede0u, 0x674c84u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 674c84 mov dword ptr [esi], 0x89c1d8 */ ST32((uint32_t)(esi), 0x89c1d8u);
  /* 674c8a mov eax, esi */ eax = esi;
  /* 674c8c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 674c8d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x674c70u); RC_RETCHK(ebp, 0x674c70u); RC_RETCHK(esi, 0x674c70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_674c90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16101);
  /* 674c90 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 674c91 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 674c95 mov edx, dword ptr [esi + 0x184] */ edx = LD32((uint32_t)(esi + 0x184u));
  /* 674c9b add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 674c9e mov ecx, edx */ ecx = edx;
  /* 674ca0 mov dword ptr [esi + 0x184], edx */ ST32((uint32_t)(esi + 0x184u), edx);
  /* 674ca6 call 0x602260 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13453)) { c->esp -= 4; ST32(c->esp, 0x674cabu); f_602260(c); RC_CHECKRET(0x674cabu, 0x602260u, 0x674cabu); } else rc_native(c, 0x602260u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 674cab test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 674cad jne 0x674cb5 */ if (!zf) { goto L_674cb5; }
  /* 674caf mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 674cb3 jmp 0x674cbf */ goto L_674cbf;
L_674cb5:
  /* 674cb5 mov edx, dword ptr [eax + 0xfc] */ edx = LD32((uint32_t)(eax + 0xfcu));
  /* 674cbb mov dword ptr [esp + 8], edx */ ST32((uint32_t)(esp + 0x8u), edx);
L_674cbf:
  /* 674cbf mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 674cc5 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 674cc9 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 674ccb add dword ptr [esi + 0x184], 4 */ { uint32_t A = (uint32_t)(esi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 674cd2 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 674cd4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 674cd5 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x674c90u); RC_RETCHK(ebp, 0x674c90u); RC_RETCHK(esi, 0x674c90u); RC_RETCHK(edi, 0x674c90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_674ce0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16102);
  /* 674ce0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 674ce4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 674ce5 mov esi, ecx */ esi = ecx;
  /* 674ce7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 674ceb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 674cec push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 674ced mov ecx, esi */ ecx = esi;
  /* 674cef call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x674cf4u); f_58ede0(c); RC_CHECKRET(0x674cf4u, 0x58ede0u, 0x674cf4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 674cf4 mov dword ptr [esi], 0x89c1e0 */ ST32((uint32_t)(esi), 0x89c1e0u);
  /* 674cfa mov eax, esi */ eax = esi;
  /* 674cfc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 674cfd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x674ce0u); RC_RETCHK(ebp, 0x674ce0u); RC_RETCHK(esi, 0x674ce0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_674d00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16103);
  /* 674d00 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 674d04 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 674d0a add edx, -8 */ { uint32_t a = edx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 674d0d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 674d0e mov esi, edx */ esi = edx;
  /* 674d10 mov ecx, edx */ ecx = edx;
  /* 674d12 mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 674d18 call 0x602260 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13453)) { c->esp -= 4; ST32(c->esp, 0x674d1du); f_602260(c); RC_CHECKRET(0x674d1du, 0x602260u, 0x674d1du); } else rc_native(c, 0x602260u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 674d1d test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 674d1f je 0x674d2a */ if (zf) { goto L_674d2a; }
  /* 674d21 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 674d24 mov dword ptr [eax + 0xfc], ecx */ ST32((uint32_t)(eax + 0xfcu), ecx);
L_674d2a:
  /* 674d2a mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 674d2c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 674d2d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x674d00u); RC_RETCHK(ebp, 0x674d00u); RC_RETCHK(esi, 0x674d00u); RC_RETCHK(edi, 0x674d00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_674d30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16104);
  /* 674d30 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 674d34 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 674d35 mov esi, ecx */ esi = ecx;
  /* 674d37 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 674d3b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 674d3c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 674d3d mov ecx, esi */ ecx = esi;
  /* 674d3f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x674d44u); f_58ede0(c); RC_CHECKRET(0x674d44u, 0x58ede0u, 0x674d44u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 674d44 mov dword ptr [esi], 0x89c1e8 */ ST32((uint32_t)(esi), 0x89c1e8u);
  /* 674d4a mov eax, esi */ eax = esi;
  /* 674d4c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 674d4d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x674d30u); RC_RETCHK(ebp, 0x674d30u); RC_RETCHK(esi, 0x674d30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_674d50(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16105);
  /* 674d50 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 674d54 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 674d5a add edx, -8 */ { uint32_t a = edx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 674d5d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 674d5e mov esi, edx */ esi = edx;
  /* 674d60 mov ecx, edx */ ecx = edx;
  /* 674d62 mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 674d68 call 0x602260 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13453)) { c->esp -= 4; ST32(c->esp, 0x674d6du); f_602260(c); RC_CHECKRET(0x674d6du, 0x602260u, 0x674d6du); } else rc_native(c, 0x602260u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x674d68u); }
  /* 674d6d test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 674d6f je 0x674d83 */ if (zf) { goto L_674d83; }
  /* 674d71 fld dword ptr [esi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 674d74 mov ecx, eax */ ecx = eax;
  /* 674d76 fchs  */ s0 = -s0;
  /* 674d78 fstp dword ptr [eax + 0x100] */ STF32((uint32_t)(eax + 0x100u), s0); ;
  /* 674d7e call 0x59fa50 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11049)) { c->esp -= 4; ST32(c->esp, 0x674d83u); f_59fa50(c); RC_CHECKRET(0x674d83u, 0x59fa50u, 0x674d83u); } else rc_native(c, 0x59fa50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x674d7eu); }
L_674d83:
  /* 674d83 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 674d85 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 674d86 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x674d50u); RC_RETCHK(ebp, 0x674d50u); RC_RETCHK(esi, 0x674d50u); RC_RETCHK(edi, 0x674d50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_674d90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16106);
  /* 674d90 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 674d94 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 674d95 mov esi, ecx */ esi = ecx;
  /* 674d97 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 674d9b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 674d9c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 674d9d mov ecx, esi */ ecx = esi;
  /* 674d9f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x674da4u); f_58ede0(c); RC_CHECKRET(0x674da4u, 0x58ede0u, 0x674da4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 674da4 mov dword ptr [esi], 0x89c1f0 */ ST32((uint32_t)(esi), 0x89c1f0u);
  /* 674daa mov eax, esi */ eax = esi;
  /* 674dac pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 674dad ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x674d90u); RC_RETCHK(ebp, 0x674d90u); RC_RETCHK(esi, 0x674d90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_674db0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16107);
  /* 674db0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 674db4 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 674dba add edx, -8 */ { uint32_t a = edx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 674dbd push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 674dbe mov esi, edx */ esi = edx;
  /* 674dc0 mov ecx, edx */ ecx = edx;
  /* 674dc2 mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 674dc8 call 0x602260 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13453)) { c->esp -= 4; ST32(c->esp, 0x674dcdu); f_602260(c); RC_CHECKRET(0x674dcdu, 0x602260u, 0x674dcdu); } else rc_native(c, 0x602260u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 674dcd test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 674dcf je 0x674dda */ if (zf) { goto L_674dda; }
  /* 674dd1 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 674dd4 mov dword ptr [eax + 0x104], ecx */ ST32((uint32_t)(eax + 0x104u), ecx);
L_674dda:
  /* 674dda mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 674ddc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 674ddd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x674db0u); RC_RETCHK(ebp, 0x674db0u); RC_RETCHK(esi, 0x674db0u); RC_RETCHK(edi, 0x674db0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_674de0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16108);
  /* 674de0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 674de4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 674de5 mov esi, ecx */ esi = ecx;
  /* 674de7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 674deb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 674dec push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 674ded mov ecx, esi */ ecx = esi;
  /* 674def call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x674df4u); f_58ede0(c); RC_CHECKRET(0x674df4u, 0x58ede0u, 0x674df4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 674df4 mov dword ptr [esi], 0x89c1f8 */ ST32((uint32_t)(esi), 0x89c1f8u);
  /* 674dfa mov eax, esi */ eax = esi;
  /* 674dfc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 674dfd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x674de0u); RC_RETCHK(ebp, 0x674de0u); RC_RETCHK(esi, 0x674de0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_674e00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16109);
  /* 674e00 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 674e04 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 674e05 mov esi, ecx */ esi = ecx;
  /* 674e07 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 674e0b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 674e0c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 674e0d mov ecx, esi */ ecx = esi;
  /* 674e0f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x674e14u); f_58ede0(c); RC_CHECKRET(0x674e14u, 0x58ede0u, 0x674e14u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 674e14 mov dword ptr [esi], 0x89c200 */ ST32((uint32_t)(esi), 0x89c200u);
  /* 674e1a mov eax, esi */ eax = esi;
  /* 674e1c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 674e1d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x674e00u); RC_RETCHK(ebp, 0x674e00u); RC_RETCHK(esi, 0x674e00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_674e20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16110);
  /* 674e20 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 674e24 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 674e25 mov esi, ecx */ esi = ecx;
  /* 674e27 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 674e2b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 674e2c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 674e2d mov ecx, esi */ ecx = esi;
  /* 674e2f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x674e34u); f_58ede0(c); RC_CHECKRET(0x674e34u, 0x58ede0u, 0x674e34u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 674e34 mov dword ptr [esi], 0x89c208 */ ST32((uint32_t)(esi), 0x89c208u);
  /* 674e3a mov eax, esi */ eax = esi;
  /* 674e3c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 674e3d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x674e20u); RC_RETCHK(ebp, 0x674e20u); RC_RETCHK(esi, 0x674e20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_674e40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16111);
  /* 674e40 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 674e44 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 674e45 mov esi, ecx */ esi = ecx;
  /* 674e47 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 674e4b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 674e4c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 674e4d mov ecx, esi */ ecx = esi;
  /* 674e4f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x674e54u); f_58ede0(c); RC_CHECKRET(0x674e54u, 0x58ede0u, 0x674e54u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 674e54 mov dword ptr [esi], 0x89c210 */ ST32((uint32_t)(esi), 0x89c210u);
  /* 674e5a mov eax, esi */ eax = esi;
  /* 674e5c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 674e5d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x674e40u); RC_RETCHK(ebp, 0x674e40u); RC_RETCHK(esi, 0x674e40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_674e60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16112);
  /* 674e60 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 674e64 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 674e6a add edx, -0x20 */ { uint32_t a = edx, b = 0xffffffe0u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 674e6d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 674e6e mov esi, edx */ esi = edx;
  /* 674e70 mov ecx, edx */ ecx = edx;
  /* 674e72 mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 674e78 call 0x602260 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13453)) { c->esp -= 4; ST32(c->esp, 0x674e7du); f_602260(c); RC_CHECKRET(0x674e7du, 0x602260u, 0x674e7du); } else rc_native(c, 0x602260u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 674e7d test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 674e7f je 0x674e94 */ if (zf) { goto L_674e94; }
  /* 674e81 mov ecx, dword ptr [esi + 0x1c] */ ecx = LD32((uint32_t)(esi + 0x1cu));
  /* 674e84 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 674e85 lea edx, [esi + 0x10] */ edx = (uint32_t)(esi + 0x10u);
  /* 674e88 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 674e89 add esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 674e8c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 674e8d mov ecx, eax */ ecx = eax;
  /* 674e8f call 0x59fcb0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi, RC_POISON(ebx), RC_POISON(ebp)); if (RC_ON(11053)) { c->esp -= 4; ST32(c->esp, 0x674e94u); f_59fcb0(c); RC_CHECKRET(0x674e94u, 0x59fcb0u, 0x674e94u); } else rc_native(c, 0x59fcb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
L_674e94:
  /* 674e94 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 674e96 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 674e97 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x674e60u); RC_RETCHK(ebp, 0x674e60u); RC_RETCHK(esi, 0x674e60u); RC_RETCHK(edi, 0x674e60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_674ea0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16113);
  /* 674ea0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 674ea4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 674ea5 mov esi, ecx */ esi = ecx;
  /* 674ea7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 674eab push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 674eac push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 674ead mov ecx, esi */ ecx = esi;
  /* 674eaf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x674eb4u); f_58ede0(c); RC_CHECKRET(0x674eb4u, 0x58ede0u, 0x674eb4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 674eb4 mov dword ptr [esi], 0x89c218 */ ST32((uint32_t)(esi), 0x89c218u);
  /* 674eba mov eax, esi */ eax = esi;
  /* 674ebc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 674ebd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x674ea0u); RC_RETCHK(ebp, 0x674ea0u); RC_RETCHK(esi, 0x674ea0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_674ec0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16114);
  /* 674ec0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 674ec4 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 674eca push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 674ecb push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 674ecc add edx, -0x10 */ { uint32_t a = edx, b = 0xfffffff0u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 674ecf push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 674ed0 mov esi, edx */ esi = edx;
  /* 674ed2 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 674ed3 mov ecx, esi */ ecx = esi;
  /* 674ed5 mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 674edb call 0x602260 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13453)) { c->esp -= 4; ST32(c->esp, 0x674ee0u); f_602260(c); RC_CHECKRET(0x674ee0u, 0x602260u, 0x674ee0u); } else rc_native(c, 0x602260u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 674ee0 lea ebx, [esi + 4] */ ebx = (uint32_t)(esi + 0x4u);
  /* 674ee3 mov ecx, ebx */ ecx = ebx;
  /* 674ee5 mov edi, eax */ edi = eax;
  /* 674ee7 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x674eecu); f_601580(c); RC_CHECKRET(0x674eecu, 0x601580u, 0x674eecu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 674eec lea ebp, [esi + 8] */ ebp = (uint32_t)(esi + 0x8u);
  /* 674eef mov ecx, ebp */ ecx = ebp;
  /* 674ef1 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 674ef5 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x674efau); f_601580(c); RC_CHECKRET(0x674efau, 0x601580u, 0x674efau); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 674efa test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 674efc je 0x674f1c */ if (zf) { goto L_674f1c; }
  /* 674efe mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 674f02 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 674f04 je 0x674f1c */ if (zf) { goto L_674f1c; }
  /* 674f06 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 674f08 je 0x674f1c */ if (zf) { goto L_674f1c; }
  /* 674f0a mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 674f0d mov ecx, dword ptr [ebp] */ ecx = LD32((uint32_t)(ebp));
  /* 674f10 mov edx, dword ptr [ebx] */ edx = LD32((uint32_t)(ebx));
  /* 674f12 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 674f13 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 674f14 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 674f15 mov ecx, edi */ ecx = edi;
  /* 674f17 call 0x5a01c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11058)) { c->esp -= 4; ST32(c->esp, 0x674f1cu); f_5a01c0(c); RC_CHECKRET(0x674f1cu, 0x5a01c0u, 0x674f1cu); } else rc_native(c, 0x5a01c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
L_674f1c:
  /* 674f1c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 674f1d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 674f1e pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 674f1f mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 674f21 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 674f22 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x674ec0u); RC_RETCHK(ebp, 0x674ec0u); RC_RETCHK(esi, 0x674ec0u); RC_RETCHK(edi, 0x674ec0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_674f30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16115);
  /* 674f30 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 674f34 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 674f35 mov esi, ecx */ esi = ecx;
  /* 674f37 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 674f3b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 674f3c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 674f3d mov ecx, esi */ ecx = esi;
  /* 674f3f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x674f44u); f_58ede0(c); RC_CHECKRET(0x674f44u, 0x58ede0u, 0x674f44u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 674f44 mov dword ptr [esi], 0x89c220 */ ST32((uint32_t)(esi), 0x89c220u);
  /* 674f4a mov eax, esi */ eax = esi;
  /* 674f4c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 674f4d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x674f30u); RC_RETCHK(ebp, 0x674f30u); RC_RETCHK(esi, 0x674f30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_674f50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16116);
  /* 674f50 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 674f54 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 674f5a add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 674f5d mov ecx, edx */ ecx = edx;
  /* 674f5f mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 674f65 call 0x602260 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13453)) { c->esp -= 4; ST32(c->esp, 0x674f6au); f_602260(c); RC_CHECKRET(0x674f6au, 0x602260u, 0x674f6au); } else rc_native(c, 0x602260u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 674f6a test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 674f6c je 0x674f75 */ if (zf) { goto L_674f75; }
  /* 674f6e mov ecx, eax */ ecx = eax;
  /* 674f70 call 0x594060 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(10838)) { c->esp -= 4; ST32(c->esp, 0x674f75u); fi_594060(c); RC_CHECKRET(0x674f75u, 0x594060u, 0x674f75u); } else rc_native(c, 0x594060u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
L_674f75:
  /* 674f75 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 674f77 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x674f50u); RC_RETCHK(ebp, 0x674f50u); RC_RETCHK(esi, 0x674f50u); RC_RETCHK(edi, 0x674f50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_674f80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16117);
  /* 674f80 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 674f84 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 674f85 mov esi, ecx */ esi = ecx;
  /* 674f87 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 674f8b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 674f8c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 674f8d mov ecx, esi */ ecx = esi;
  /* 674f8f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x674f94u); f_58ede0(c); RC_CHECKRET(0x674f94u, 0x58ede0u, 0x674f94u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 674f94 mov dword ptr [esi], 0x89c240 */ ST32((uint32_t)(esi), 0x89c240u);
  /* 674f9a mov eax, esi */ eax = esi;
  /* 674f9c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 674f9d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x674f80u); RC_RETCHK(ebp, 0x674f80u); RC_RETCHK(esi, 0x674f80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_674fa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16118);
  /* 674fa0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 674fa4 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 674faa add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 674fad mov ecx, edx */ ecx = edx;
  /* 674faf mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 674fb5 call 0x602260 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13453)) { c->esp -= 4; ST32(c->esp, 0x674fbau); f_602260(c); RC_CHECKRET(0x674fbau, 0x602260u, 0x674fbau); } else rc_native(c, 0x602260u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 674fba test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 674fbc je 0x674fc5 */ if (zf) { goto L_674fc5; }
  /* 674fbe mov ecx, eax */ ecx = eax;
  /* 674fc0 call 0x5a2930 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(11090)) { c->esp -= 4; ST32(c->esp, 0x674fc5u); f_5a2930(c); RC_CHECKRET(0x674fc5u, 0x5a2930u, 0x674fc5u); } else rc_native(c, 0x5a2930u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
L_674fc5:
  /* 674fc5 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 674fc7 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x674fa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_674fd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16119);
  /* 674fd0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 674fd4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 674fd5 mov esi, ecx */ esi = ecx;
  /* 674fd7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 674fdb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 674fdc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 674fdd mov ecx, esi */ ecx = esi;
  /* 674fdf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x674fe4u); f_58ede0(c); RC_CHECKRET(0x674fe4u, 0x58ede0u, 0x674fe4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 674fe4 mov dword ptr [esi], 0x89c248 */ ST32((uint32_t)(esi), 0x89c248u);
  /* 674fea mov eax, esi */ eax = esi;
  /* 674fec pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 674fed ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x674fd0u); RC_RETCHK(ebp, 0x674fd0u); RC_RETCHK(esi, 0x674fd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_674ff0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16120);
  /* 674ff0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 674ff4 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 674ffa add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 674ffd mov ecx, edx */ ecx = edx;
  /* 674fff mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 675005 call 0x602260 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13453)) { c->esp -= 4; ST32(c->esp, 0x67500au); f_602260(c); RC_CHECKRET(0x67500au, 0x602260u, 0x67500au); } else rc_native(c, 0x602260u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 67500a test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 67500c je 0x675015 */ if (zf) { goto L_675015; }
  /* 67500e mov ecx, eax */ ecx = eax;
  /* 675010 call 0x5a29b0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11091)) { c->esp -= 4; ST32(c->esp, 0x675015u); f_5a29b0(c); RC_CHECKRET(0x675015u, 0x5a29b0u, 0x675015u); } else rc_native(c, 0x5a29b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
L_675015:
  /* 675015 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 675017 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x674ff0u); RC_RETCHK(edi, 0x674ff0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_675020(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16121);
  /* 675020 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 675024 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 675025 mov esi, ecx */ esi = ecx;
  /* 675027 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67502b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67502c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67502d mov ecx, esi */ ecx = esi;
  /* 67502f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x675034u); f_58ede0(c); RC_CHECKRET(0x675034u, 0x58ede0u, 0x675034u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 675034 mov dword ptr [esi], 0x89c250 */ ST32((uint32_t)(esi), 0x89c250u);
  /* 67503a mov eax, esi */ eax = esi;
  /* 67503c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67503d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x675020u); RC_RETCHK(ebp, 0x675020u); RC_RETCHK(esi, 0x675020u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_675040(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16122);
  /* 675040 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 675044 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 67504a add edx, -8 */ { uint32_t a = edx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 67504d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 67504e mov esi, edx */ esi = edx;
  /* 675050 mov ecx, edx */ ecx = edx;
  /* 675052 mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 675058 call 0x602260 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13453)) { c->esp -= 4; ST32(c->esp, 0x67505du); f_602260(c); RC_CHECKRET(0x67505du, 0x602260u, 0x67505du); } else rc_native(c, 0x602260u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x675058u); }
  /* 67505d test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 67505f je 0x67509b */ if (zf) { goto L_67509b; }
  /* 675061 mov ecx, dword ptr [eax + 0x130] */ ecx = LD32((uint32_t)(eax + 0x130u));
  /* 675067 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 675069 je 0x67509b */ if (zf) { goto L_67509b; }
  /* 67506b fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 675071 fld dword ptr [esi + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 675074 fucompp  */ FCMP(s1, s0); ; ;
  /* 675076 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 675078 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 67507b mov eax, dword ptr [ecx + 0xa8] */ eax = LD32((uint32_t)(ecx + 0xa8u));
  /* 675081 jnp 0x675092 */ if (!pf) { goto L_675092; }
  /* 675083 or eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 675086 mov dword ptr [ecx + 0xa8], eax */ ST32((uint32_t)(ecx + 0xa8u), eax);
  /* 67508c mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 67508e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67508f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x675040u); RC_RETCHK(ebp, 0x675040u); RC_RETCHK(esi, 0x675040u); RC_RETCHK(edi, 0x675040u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_675092:
  /* 675092 and eax, 0xfffffffb */ { uint32_t a = eax, b = 0xfffffffbu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 675095 mov dword ptr [ecx + 0xa8], eax */ ST32((uint32_t)(ecx + 0xa8u), eax);
L_67509b:
  /* 67509b mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 67509d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67509e ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x675040u); RC_RETCHK(ebp, 0x675040u); RC_RETCHK(esi, 0x675040u); RC_RETCHK(edi, 0x675040u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_6750b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16123);
  /* 6750b0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6750b4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6750b5 mov esi, ecx */ esi = ecx;
  /* 6750b7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6750bb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6750bc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6750bd mov ecx, esi */ ecx = esi;
  /* 6750bf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x6750c4u); f_58ede0(c); RC_CHECKRET(0x6750c4u, 0x58ede0u, 0x6750c4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6750c4 mov dword ptr [esi], 0x89c258 */ ST32((uint32_t)(esi), 0x89c258u);
  /* 6750ca mov eax, esi */ eax = esi;
  /* 6750cc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6750cd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6750b0u); RC_RETCHK(ebp, 0x6750b0u); RC_RETCHK(esi, 0x6750b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6750d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16124);
  /* 6750d0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6750d4 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 6750da add edx, -0x10 */ { uint32_t a = edx, b = 0xfffffff0u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6750dd push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6750de mov esi, edx */ esi = edx;
  /* 6750e0 mov ecx, edx */ ecx = edx;
  /* 6750e2 mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 6750e8 call 0x602260 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13453)) { c->esp -= 4; ST32(c->esp, 0x6750edu); f_602260(c); RC_CHECKRET(0x6750edu, 0x602260u, 0x6750edu); } else rc_native(c, 0x602260u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6750ed test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6750ef je 0x675106 */ if (zf) { goto L_675106; }
  /* 6750f1 mov eax, dword ptr [eax + 0x130] */ eax = LD32((uint32_t)(eax + 0x130u));
  /* 6750f7 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6750f9 je 0x675106 */ if (zf) { goto L_675106; }
  /* 6750fb add esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 6750fe push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6750ff mov ecx, eax */ ecx = eax;
  /* 675101 call 0x453060 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2894)) { c->esp -= 4; ST32(c->esp, 0x675106u); fi_453060(c); RC_CHECKRET(0x675106u, 0x453060u, 0x675106u); } else rc_native(c, 0x453060u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
L_675106:
  /* 675106 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 675108 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 675109 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6750d0u); RC_RETCHK(ebp, 0x6750d0u); RC_RETCHK(esi, 0x6750d0u); RC_RETCHK(edi, 0x6750d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_675110(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16125);
  /* 675110 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 675114 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 675115 mov esi, ecx */ esi = ecx;
  /* 675117 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67511b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67511c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67511d mov ecx, esi */ ecx = esi;
  /* 67511f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x675124u); f_58ede0(c); RC_CHECKRET(0x675124u, 0x58ede0u, 0x675124u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 675124 mov dword ptr [esi], 0x89c260 */ ST32((uint32_t)(esi), 0x89c260u);
  /* 67512a mov eax, esi */ eax = esi;
  /* 67512c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67512d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x675110u); RC_RETCHK(ebp, 0x675110u); RC_RETCHK(esi, 0x675110u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_675130(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16126);
  /* 675130 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 675131 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 675132 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 675133 mov esi, dword ptr [esp + 0x10] */ esi = LD32((uint32_t)(esp + 0x10u));
  /* 675137 mov edx, dword ptr [esi + 0x184] */ edx = LD32((uint32_t)(esi + 0x184u));
  /* 67513d add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 675140 mov dword ptr [esi + 0x184], edx */ ST32((uint32_t)(esi + 0x184u), edx);
  /* 675146 mov ebx, dword ptr [0x96bb5c] */ ebx = LD32((uint32_t)(0x96bb5cu));
  /* 67514c mov ebp, dword ptr [0x96bb60] */ ebp = LD32((uint32_t)(0x96bb60u));
  /* 675152 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 675153 mov edi, dword ptr [0x96bb58] */ edi = LD32((uint32_t)(0x96bb58u));
  /* 675159 mov ecx, edx */ ecx = edx;
  /* 67515b call 0x602260 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13453)) { c->esp -= 4; ST32(c->esp, 0x675160u); f_602260(c); RC_CHECKRET(0x675160u, 0x602260u, 0x675160u); } else rc_native(c, 0x602260u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 675160 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 675162 jne 0x675174 */ if (!zf) { goto L_675174; }
  /* 675164 mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 67516a mov dword ptr [eax], edi */ ST32((uint32_t)(eax), edi);
  /* 67516c mov dword ptr [eax + 4], ebx */ ST32((uint32_t)(eax + 0x4u), ebx);
  /* 67516f mov dword ptr [eax + 8], ebp */ ST32((uint32_t)(eax + 0x8u), ebp);
  /* 675172 jmp 0x67519b */ goto L_67519b;
L_675174:
  /* 675174 mov eax, dword ptr [eax + 0x130] */ eax = LD32((uint32_t)(eax + 0x130u));
  /* 67517a test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 67517c je 0x67518d */ if (zf) { goto L_67518d; }
  /* 67517e mov ecx, eax */ ecx = eax;
  /* 675180 call 0x4530d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2896)) { c->esp -= 4; ST32(c->esp, 0x675185u); fi_4530d0(c); RC_CHECKRET(0x675185u, 0x4530d0u, 0x675185u); } else rc_native(c, 0x4530d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 675185 mov edi, dword ptr [eax] */ edi = LD32((uint32_t)(eax));
  /* 675187 mov ebx, dword ptr [eax + 4] */ ebx = LD32((uint32_t)(eax + 0x4u));
  /* 67518a mov ebp, dword ptr [eax + 8] */ ebp = LD32((uint32_t)(eax + 0x8u));
L_67518d:
  /* 67518d mov ecx, dword ptr [esi + 0x184] */ ecx = LD32((uint32_t)(esi + 0x184u));
  /* 675193 mov dword ptr [ecx], edi */ ST32((uint32_t)(ecx), edi);
  /* 675195 mov dword ptr [ecx + 4], ebx */ ST32((uint32_t)(ecx + 0x4u), ebx);
  /* 675198 mov dword ptr [ecx + 8], ebp */ ST32((uint32_t)(ecx + 0x8u), ebp);
L_67519b:
  /* 67519b mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 6751a1 add eax, 0xc */ { uint32_t a = eax, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6751a4 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6751a5 mov dword ptr [esi + 0x184], eax */ ST32((uint32_t)(esi + 0x184u), eax);
  /* 6751ab pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6751ac pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6751ad mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6751af pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6751b0 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x675130u); RC_RETCHK(ebp, 0x675130u); RC_RETCHK(esi, 0x675130u); RC_RETCHK(edi, 0x675130u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6751c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16127);
  /* 6751c0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6751c4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6751c5 mov esi, ecx */ esi = ecx;
  /* 6751c7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6751cb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6751cc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6751cd mov ecx, esi */ ecx = esi;
  /* 6751cf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x6751d4u); f_58ede0(c); RC_CHECKRET(0x6751d4u, 0x58ede0u, 0x6751d4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6751d4 mov dword ptr [esi], 0x89c268 */ ST32((uint32_t)(esi), 0x89c268u);
  /* 6751da mov eax, esi */ eax = esi;
  /* 6751dc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6751dd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6751c0u); RC_RETCHK(ebp, 0x6751c0u); RC_RETCHK(esi, 0x6751c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6751e0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16128);
  /* 6751e0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6751e1 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 6751e5 mov edx, dword ptr [esi + 0x184] */ edx = LD32((uint32_t)(esi + 0x184u));
  /* 6751eb add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6751ee mov ecx, edx */ ecx = edx;
  /* 6751f0 mov dword ptr [esi + 0x184], edx */ ST32((uint32_t)(esi + 0x184u), edx);
  /* 6751f6 mov dword ptr [esp + 8], 0 */ ST32((uint32_t)(esp + 0x8u), 0x0u);
  /* 6751fe call 0x602260 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13453)) { c->esp -= 4; ST32(c->esp, 0x675203u); f_602260(c); RC_CHECKRET(0x675203u, 0x602260u, 0x675203u); } else rc_native(c, 0x602260u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6751feu); }
  /* 675203 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 675205 jne 0x675215 */ if (!zf) { goto L_675215; }
  /* 675207 mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 67520d mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 675211 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 675213 jmp 0x67523e */ goto L_67523e;
L_675215:
  /* 675215 mov eax, dword ptr [eax + 0x130] */ eax = LD32((uint32_t)(eax + 0x130u));
  /* 67521b test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 67521d je 0x675232 */ if (zf) { goto L_675232; }
  /* 67521f mov ecx, eax */ ecx = eax;
  /* 675221 call 0x465540 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3241)) { c->esp -= 4; ST32(c->esp, 0x675226u); fi_465540(c); RC_CHECKRET(0x675226u, 0x465540u, 0x675226u); } else rc_native(c, 0x465540u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x675221u); }
  /* 675226 mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 67522a fild dword ptr [esp + 8] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x8u)));
  /* 67522e fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
L_675232:
  /* 675232 mov edx, dword ptr [esi + 0x184] */ edx = LD32((uint32_t)(esi + 0x184u));
  /* 675238 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 67523c mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
L_67523e:
  /* 67523e add dword ptr [esi + 0x184], 4 */ { uint32_t A = (uint32_t)(esi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 675245 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 675247 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 675248 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6751e0u); RC_RETCHK(ebp, 0x6751e0u); RC_RETCHK(esi, 0x6751e0u); RC_RETCHK(edi, 0x6751e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_675250(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16129);
  /* 675250 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 675254 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 675255 mov esi, ecx */ esi = ecx;
  /* 675257 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67525b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67525c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67525d mov ecx, esi */ ecx = esi;
  /* 67525f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x675264u); f_58ede0(c); RC_CHECKRET(0x675264u, 0x58ede0u, 0x675264u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 675264 mov dword ptr [esi], 0x89c270 */ ST32((uint32_t)(esi), 0x89c270u);
  /* 67526a mov eax, esi */ eax = esi;
  /* 67526c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67526d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x675250u); RC_RETCHK(ebp, 0x675250u); RC_RETCHK(esi, 0x675250u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_675270(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16130);
  /* 675270 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 675274 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 67527a add edx, -0x14 */ { uint32_t a = edx, b = 0xffffffecu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 67527d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 67527e mov esi, edx */ esi = edx;
  /* 675280 mov ecx, edx */ ecx = edx;
  /* 675282 mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 675288 call 0x602260 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13453)) { c->esp -= 4; ST32(c->esp, 0x67528du); f_602260(c); RC_CHECKRET(0x67528du, 0x602260u, 0x67528du); } else rc_native(c, 0x602260u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x675288u); }
  /* 67528d test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 67528f je 0x6752b1 */ if (zf) { goto L_6752b1; }
  /* 675291 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 675292 mov edi, dword ptr [eax + 0x130] */ edi = LD32((uint32_t)(eax + 0x130u));
  /* 675298 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 67529a je 0x6752b0 */ if (zf) { goto L_6752b0; }
  /* 67529c fld dword ptr [esi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 67529f lea eax, [esi + 8] */ eax = (uint32_t)(esi + 0x8u);
  /* 6752a2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6752a3 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x6752a8u); f_822160(c); RC_CHECKRET(0x6752a8u, 0x822160u, 0x6752a8u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x6752a3u); }
  /* 6752a8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6752a9 mov ecx, edi */ ecx = edi;
  /* 6752ab call 0x4655e0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3245)) { c->esp -= 4; ST32(c->esp, 0x6752b0u); fi_4655e0(c); RC_CHECKRET(0x6752b0u, 0x4655e0u, 0x6752b0u); } else rc_native(c, 0x4655e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6752abu); }
L_6752b0:
  /* 6752b0 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_6752b1:
  /* 6752b1 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6752b3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6752b4 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x675270u); RC_RETCHK(ebp, 0x675270u); RC_RETCHK(esi, 0x675270u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6752c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16131);
  /* 6752c0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6752c4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6752c5 mov esi, ecx */ esi = ecx;
  /* 6752c7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6752cb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6752cc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6752cd mov ecx, esi */ ecx = esi;
  /* 6752cf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x6752d4u); f_58ede0(c); RC_CHECKRET(0x6752d4u, 0x58ede0u, 0x6752d4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6752d4 mov dword ptr [esi], 0x89c278 */ ST32((uint32_t)(esi), 0x89c278u);
  /* 6752da mov eax, esi */ eax = esi;
  /* 6752dc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6752dd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6752c0u); RC_RETCHK(ebp, 0x6752c0u); RC_RETCHK(esi, 0x6752c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6752e0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16132);
  /* 6752e0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6752e1 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6752e2 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6752e3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6752e4 mov esi, dword ptr [esp + 0x14] */ esi = LD32((uint32_t)(esp + 0x14u));
  /* 6752e8 mov edx, dword ptr [esi + 0x184] */ edx = LD32((uint32_t)(esi + 0x184u));
  /* 6752ee add edx, -8 */ { uint32_t a = edx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6752f1 mov dword ptr [esi + 0x184], edx */ ST32((uint32_t)(esi + 0x184u), edx);
  /* 6752f7 mov ebx, dword ptr [0x96bb5c] */ ebx = LD32((uint32_t)(0x96bb5cu));
  /* 6752fd mov ebp, dword ptr [0x96bb60] */ ebp = LD32((uint32_t)(0x96bb60u));
  /* 675303 mov ecx, edx */ ecx = edx;
  /* 675305 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 675306 mov edi, dword ptr [0x96bb58] */ edi = LD32((uint32_t)(0x96bb58u));
  /* 67530c mov dword ptr [esp + 0x18], ecx */ ST32((uint32_t)(esp + 0x18u), ecx);
  /* 675310 call 0x602260 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13453)) { c->esp -= 4; ST32(c->esp, 0x675315u); f_602260(c); RC_CHECKRET(0x675315u, 0x602260u, 0x675315u); } else rc_native(c, 0x602260u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x675310u); }
  /* 675315 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 675317 jne 0x675329 */ if (!zf) { goto L_675329; }
  /* 675319 mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 67531f mov dword ptr [eax], edi */ ST32((uint32_t)(eax), edi);
  /* 675321 mov dword ptr [eax + 4], ebx */ ST32((uint32_t)(eax + 0x4u), ebx);
  /* 675324 mov dword ptr [eax + 8], ebp */ ST32((uint32_t)(eax + 0x8u), ebp);
  /* 675327 jmp 0x675363 */ goto L_675363;
L_675329:
  /* 675329 mov eax, dword ptr [eax + 0x130] */ eax = LD32((uint32_t)(eax + 0x130u));
  /* 67532f test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 675331 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 675335 je 0x675355 */ if (zf) { goto L_675355; }
  /* 675337 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 67533b fld dword ptr [ecx + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 67533e call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x675343u); f_822160(c); RC_CHECKRET(0x675343u, 0x822160u, 0x675343u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x67533eu); }
  /* 675343 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 675347 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 675348 call 0x4655c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3244)) { c->esp -= 4; ST32(c->esp, 0x67534du); fi_4655c0(c); RC_CHECKRET(0x67534du, 0x4655c0u, 0x67534du); } else rc_native(c, 0x4655c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x675348u); }
  /* 67534d mov edi, dword ptr [eax] */ edi = LD32((uint32_t)(eax));
  /* 67534f mov ebx, dword ptr [eax + 4] */ ebx = LD32((uint32_t)(eax + 0x4u));
  /* 675352 mov ebp, dword ptr [eax + 8] */ ebp = LD32((uint32_t)(eax + 0x8u));
L_675355:
  /* 675355 mov edx, dword ptr [esi + 0x184] */ edx = LD32((uint32_t)(esi + 0x184u));
  /* 67535b mov dword ptr [edx], edi */ ST32((uint32_t)(edx), edi);
  /* 67535d mov dword ptr [edx + 4], ebx */ ST32((uint32_t)(edx + 0x4u), ebx);
  /* 675360 mov dword ptr [edx + 8], ebp */ ST32((uint32_t)(edx + 0x8u), ebp);
  goto L_675363;
L_675363:
  /* 675363 mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 675369 add eax, 0xc */ { uint32_t a = eax, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 67536c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 67536d mov dword ptr [esi + 0x184], eax */ ST32((uint32_t)(esi + 0x184u), eax);
  /* 675373 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 675374 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 675375 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 675377 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 675378 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 675379 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6752e0u); RC_RETCHK(ebp, 0x6752e0u); RC_RETCHK(esi, 0x6752e0u); RC_RETCHK(edi, 0x6752e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_675380(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16133);
  /* 675380 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 675384 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 675385 mov esi, ecx */ esi = ecx;
  /* 675387 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67538b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67538c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67538d mov ecx, esi */ ecx = esi;
  /* 67538f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x675394u); f_58ede0(c); RC_CHECKRET(0x675394u, 0x58ede0u, 0x675394u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 675394 mov dword ptr [esi], 0x89c280 */ ST32((uint32_t)(esi), 0x89c280u);
  /* 67539a mov eax, esi */ eax = esi;
  /* 67539c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67539d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x675380u); RC_RETCHK(ebp, 0x675380u); RC_RETCHK(esi, 0x675380u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6753a0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16134);
  /* 6753a0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6753a4 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 6753aa add edx, -0x14 */ { uint32_t a = edx, b = 0xffffffecu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6753ad push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6753ae mov esi, edx */ esi = edx;
  /* 6753b0 mov ecx, edx */ ecx = edx;
  /* 6753b2 mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 6753b8 call 0x602260 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13453)) { c->esp -= 4; ST32(c->esp, 0x6753bdu); f_602260(c); RC_CHECKRET(0x6753bdu, 0x602260u, 0x6753bdu); } else rc_native(c, 0x602260u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6753b8u); }
  /* 6753bd test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6753bf je 0x6753f9 */ if (zf) { goto L_6753f9; }
  /* 6753c1 mov ecx, dword ptr [eax + 0x130] */ ecx = LD32((uint32_t)(eax + 0x130u));
  /* 6753c7 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6753c9 je 0x6753f9 */ if (zf) { goto L_6753f9; }
  /* 6753cb fld dword ptr [esi + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x10u)));
  /* 6753ce push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6753d0 fcomp dword ptr [0x870f1c] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x870f1cu))); ;
  /* 6753d6 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6753d8 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6753db jp 0x6753ec */ if (pf) { goto L_6753ec; }
  /* 6753dd add esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 6753e0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6753e1 call 0x46f220 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3371)) { c->esp -= 4; ST32(c->esp, 0x6753e6u); f_46f220(c); RC_CHECKRET(0x6753e6u, 0x46f220u, 0x6753e6u); } else rc_native(c, 0x46f220u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x6753e1u); }
  /* 6753e6 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6753e8 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6753e9 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6753a0u); RC_RETCHK(edi, 0x6753a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6753ec:
  /* 6753ec mov eax, dword ptr [esi + 0x10] */ eax = LD32((uint32_t)(esi + 0x10u));
  /* 6753ef push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6753f0 add esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 6753f3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6753f4 call 0x46f390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3372)) { c->esp -= 4; ST32(c->esp, 0x6753f9u); f_46f390(c); RC_CHECKRET(0x6753f9u, 0x46f390u, 0x6753f9u); } else rc_native(c, 0x46f390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x6753f4u); }
L_6753f9:
  /* 6753f9 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6753fb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6753fc ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6753a0u); RC_RETCHK(edi, 0x6753a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_675400(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16135);
  /* 675400 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 675404 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 675405 mov esi, ecx */ esi = ecx;
  /* 675407 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67540b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67540c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67540d mov ecx, esi */ ecx = esi;
  /* 67540f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x675414u); f_58ede0(c); RC_CHECKRET(0x675414u, 0x58ede0u, 0x675414u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 675414 mov dword ptr [esi], 0x89c288 */ ST32((uint32_t)(esi), 0x89c288u);
  /* 67541a mov eax, esi */ eax = esi;
  /* 67541c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67541d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x675400u); RC_RETCHK(ebp, 0x675400u); RC_RETCHK(esi, 0x675400u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_675420(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16136);
  /* 675420 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 675424 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 67542a add edx, -8 */ { uint32_t a = edx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 67542d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 67542e mov esi, edx */ esi = edx;
  /* 675430 mov ecx, edx */ ecx = edx;
  /* 675432 mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 675438 call 0x602260 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13453)) { c->esp -= 4; ST32(c->esp, 0x67543du); f_602260(c); RC_CHECKRET(0x67543du, 0x602260u, 0x67543du); } else rc_native(c, 0x602260u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x675438u); }
  /* 67543d test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 67543f je 0x67545d */ if (zf) { goto L_67545d; }
  /* 675441 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 675442 mov edi, dword ptr [eax + 0x130] */ edi = LD32((uint32_t)(eax + 0x130u));
  /* 675448 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 67544a je 0x67545c */ if (zf) { goto L_67545c; }
  /* 67544c fld dword ptr [esi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 67544f call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x675454u); f_822160(c); RC_CHECKRET(0x675454u, 0x822160u, 0x675454u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x67544fu); }
  /* 675454 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 675455 mov ecx, edi */ ecx = edi;
  /* 675457 call 0x46fb30 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3385)) { c->esp -= 4; ST32(c->esp, 0x67545cu); f_46fb30(c); RC_CHECKRET(0x67545cu, 0x46fb30u, 0x67545cu); } else rc_native(c, 0x46fb30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x675457u); }
L_67545c:
  /* 67545c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_67545d:
  /* 67545d mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 67545f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 675460 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x675420u); RC_RETCHK(ebp, 0x675420u); RC_RETCHK(esi, 0x675420u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_675470(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16137);
  /* 675470 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 675474 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 675475 mov esi, ecx */ esi = ecx;
  /* 675477 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67547b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67547c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67547d mov ecx, esi */ ecx = esi;
  /* 67547f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x675484u); f_58ede0(c); RC_CHECKRET(0x675484u, 0x58ede0u, 0x675484u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 675484 mov dword ptr [esi], 0x89c290 */ ST32((uint32_t)(esi), 0x89c290u);
  /* 67548a mov eax, esi */ eax = esi;
  /* 67548c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67548d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x675470u); RC_RETCHK(ebp, 0x675470u); RC_RETCHK(esi, 0x675470u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_675490(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16138);
  /* 675490 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 675491 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 675495 mov edx, dword ptr [esi + 0x184] */ edx = LD32((uint32_t)(esi + 0x184u));
  /* 67549b add edx, -8 */ { uint32_t a = edx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 67549e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 67549f mov edi, edx */ edi = edx;
  /* 6754a1 mov ecx, edx */ ecx = edx;
  /* 6754a3 mov dword ptr [esi + 0x184], edx */ ST32((uint32_t)(esi + 0x184u), edx);
  /* 6754a9 mov dword ptr [esp + 0xc], 0 */ ST32((uint32_t)(esp + 0xcu), 0x0u);
  /* 6754b1 call 0x602260 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13453)) { c->esp -= 4; ST32(c->esp, 0x6754b6u); f_602260(c); RC_CHECKRET(0x6754b6u, 0x602260u, 0x6754b6u); } else rc_native(c, 0x602260u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6754b1u); }
  /* 6754b6 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6754b8 jne 0x6754c8 */ if (!zf) { goto L_6754c8; }
  /* 6754ba mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 6754c0 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 6754c4 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6754c6 jmp 0x675504 */ goto L_675504;
L_6754c8:
  /* 6754c8 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6754c9 mov ebx, dword ptr [eax + 0x130] */ ebx = LD32((uint32_t)(eax + 0x130u));
  /* 6754cf test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6754d1 je 0x6754f7 */ if (zf) { goto L_6754f7; }
  /* 6754d3 fld dword ptr [edi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0x4u)));
  /* 6754d6 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x6754dbu); f_822160(c); RC_CHECKRET(0x6754dbu, 0x822160u, 0x6754dbu); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x6754d6u); }
  /* 6754db push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6754dc mov ecx, ebx */ ecx = ebx;
  /* 6754de call 0x46fad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(3383)) { c->esp -= 4; ST32(c->esp, 0x6754e3u); fi_46fad0(c); RC_CHECKRET(0x6754e3u, 0x46fad0u, 0x6754e3u); } else rc_native(c, 0x46fad0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6754deu); }
  /* 6754e3 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6754e5 mov dword ptr [esp + 0x10], 0x3f800000 */ ST32((uint32_t)(esp + 0x10u), 0x3f800000u);
  /* 6754ed jne 0x6754f7 */ if (!zf) { goto L_6754f7; }
  /* 6754ef mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
L_6754f7:
  /* 6754f7 mov edx, dword ptr [esi + 0x184] */ edx = LD32((uint32_t)(esi + 0x184u));
  /* 6754fd mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 675501 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 675503 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_675504:
  /* 675504 add dword ptr [esi + 0x184], 4 */ { uint32_t A = (uint32_t)(esi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 67550b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 67550c mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 67550e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67550f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x675490u); RC_RETCHK(esi, 0x675490u); RC_RETCHK(edi, 0x675490u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_675520(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16139);
  /* 675520 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 675524 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 675525 mov esi, ecx */ esi = ecx;
  /* 675527 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67552b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67552c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67552d mov ecx, esi */ ecx = esi;
  /* 67552f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x675534u); f_58ede0(c); RC_CHECKRET(0x675534u, 0x58ede0u, 0x675534u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 675534 mov dword ptr [esi], 0x89c298 */ ST32((uint32_t)(esi), 0x89c298u);
  /* 67553a mov eax, esi */ eax = esi;
  /* 67553c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67553d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x675520u); RC_RETCHK(ebp, 0x675520u); RC_RETCHK(esi, 0x675520u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_675540(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16140);
  /* 675540 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 675546 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 675548 push 0x83d94b */ { uint32_t v = 0x83d94bu; esp -= 4; ST32(esp, v); }
  /* 67554d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67554e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 675555 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 675556 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 675557 mov ebp, dword ptr [esp + 0x18] */ ebp = LD32((uint32_t)(esp + 0x18u));
  /* 67555b mov edx, dword ptr [ebp + 0x184] */ edx = LD32((uint32_t)(ebp + 0x184u));
  /* 675561 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 675562 add edx, -0x18 */ { uint32_t a = edx, b = 0xffffffe8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 675565 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 675566 mov edi, edx */ edi = edx;
  /* 675568 mov ecx, edx */ ecx = edx;
  /* 67556a mov dword ptr [ebp + 0x184], edx */ ST32((uint32_t)(ebp + 0x184u), edx);
  /* 675570 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 675578 call 0x602260 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13453)) { c->esp -= 4; ST32(c->esp, 0x67557du); f_602260(c); RC_CHECKRET(0x67557du, 0x602260u, 0x67557du); } else rc_native(c, 0x602260u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x675578u); }
  /* 67557d xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 67557f cmp eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 675581 jne 0x675591 */ if (!zf) { goto L_675591; }
  /* 675583 mov eax, dword ptr [ebp + 0x184] */ eax = LD32((uint32_t)(ebp + 0x184u));
  /* 675589 mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 67558d mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 67558f jmp 0x67560e */ goto L_67560e;
L_675591:
  /* 675591 mov esi, dword ptr [eax + 0x130] */ esi = LD32((uint32_t)(eax + 0x130u));
  /* 675597 cmp esi, ebx */ { uint32_t a = esi, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 675599 je 0x675602 */ if (zf) { goto L_675602; }
  /* 67559b push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 67559d call 0x822046 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26255)) { c->esp -= 4; ST32(c->esp, 0x6755a2u); f_822046(c); RC_CHECKRET(0x6755a2u, 0x822046u, 0x6755a2u); } else rc_native(c, 0x822046u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x67559du); }
  /* 6755a2 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6755a5 mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
  /* 6755a9 cmp eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6755ab mov dword ptr [esp + 0x18], ebx */ ST32((uint32_t)(esp + 0x18u), ebx);
  /* 6755af je 0x6755bb */ if (zf) { goto L_6755bb; }
  /* 6755b1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6755b2 mov ecx, eax */ ecx = eax;
  /* 6755b4 call 0x46fda0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3392)) { c->esp -= 4; ST32(c->esp, 0x6755b9u); f_46fda0(c); RC_CHECKRET(0x6755b9u, 0x46fda0u, 0x6755b9u); } else rc_native(c, 0x46fda0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6755b4u); }
  /* 6755b9 mov ebx, eax */ ebx = eax;
L_6755bb:
  /* 6755bb mov edx, dword ptr [edi + 0x10] */ edx = LD32((uint32_t)(edi + 0x10u));
  /* 6755be push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6755c0 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6755c1 lea eax, [edi + 4] */ eax = (uint32_t)(edi + 0x4u);
  /* 6755c4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6755c5 mov ecx, ebx */ ecx = ebx;
  /* 6755c7 mov dword ptr [esp + 0x24], 0xffffffff */ ST32((uint32_t)(esp + 0x24u), 0xffffffffu);
  /* 6755cf call 0x453620 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2908)) { c->esp -= 4; ST32(c->esp, 0x6755d4u); f_453620(c); RC_CHECKRET(0x6755d4u, 0x453620u, 0x6755d4u); } else rc_native(c, 0x453620u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6755cfu); }
  /* 6755d4 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6755d5 mov ecx, esi */ ecx = esi;
  /* 6755d7 call 0x46fa70 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3381)) { c->esp -= 4; ST32(c->esp, 0x6755dcu); f_46fa70(c); RC_CHECKRET(0x6755dcu, 0x46fa70u, 0x6755dcu); } else rc_native(c, 0x46fa70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6755d7u); }
  /* 6755dc test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6755de mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
  /* 6755e2 fild dword ptr [esp + 0x20] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x20u)));
  /* 6755e6 jge 0x6755ee */ if ((sf==of)) { goto L_6755ee; }
  /* 6755e8 fadd dword ptr [0x86f860] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(0x86f860u));
L_6755ee:
  /* 6755ee mov ecx, dword ptr [edi + 0x14] */ ecx = LD32((uint32_t)(edi + 0x14u));
  /* 6755f1 fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s0); ;
  /* 6755f5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6755f6 push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 6755fb mov ecx, esi */ ecx = esi;
  /* 6755fd call 0x4809f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx)); if (RC_ON(3589)) { c->esp -= 4; ST32(c->esp, 0x675602u); f_4809f0(c); RC_CHECKRET(0x675602u, 0x4809f0u, 0x675602u); } else rc_native(c, 0x4809f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6755fdu); }
L_675602:
  /* 675602 mov edx, dword ptr [ebp + 0x184] */ edx = LD32((uint32_t)(ebp + 0x184u));
  /* 675608 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 67560c mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  goto L_67560e;
L_67560e:
  /* 67560e mov eax, dword ptr [ebp + 0x184] */ eax = LD32((uint32_t)(ebp + 0x184u));
  /* 675614 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 675618 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 675619 add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 67561c mov dword ptr [ebp + 0x184], eax */ ST32((uint32_t)(ebp + 0x184u), eax);
  /* 675622 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 675623 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 675624 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 675626 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 67562d pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 67562e add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 675631 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x675540u); RC_RETCHK(ebp, 0x675540u); RC_RETCHK(esi, 0x675540u); RC_RETCHK(edi, 0x675540u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_675640(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16141);
  /* 675640 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 675644 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 675645 mov esi, ecx */ esi = ecx;
  /* 675647 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67564b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67564c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67564d mov ecx, esi */ ecx = esi;
  /* 67564f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x675654u); f_58ede0(c); RC_CHECKRET(0x675654u, 0x58ede0u, 0x675654u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 675654 mov dword ptr [esi], 0x89c2a0 */ ST32((uint32_t)(esi), 0x89c2a0u);
  /* 67565a mov eax, esi */ eax = esi;
  /* 67565c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67565d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x675640u); RC_RETCHK(ebp, 0x675640u); RC_RETCHK(esi, 0x675640u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_675660(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16142);
  /* 675660 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 675666 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 675668 push 0x83d94b */ { uint32_t v = 0x83d94bu; esp -= 4; ST32(esp, v); }
  /* 67566d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67566e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 675675 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 675676 mov ebx, dword ptr [esp + 0x14] */ ebx = LD32((uint32_t)(esp + 0x14u));
  /* 67567a mov edx, dword ptr [ebx + 0x184] */ edx = LD32((uint32_t)(ebx + 0x184u));
  /* 675680 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 675681 add edx, -0x20 */ { uint32_t a = edx, b = 0xffffffe0u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 675684 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 675685 mov esi, edx */ esi = edx;
  /* 675687 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 675688 mov ecx, esi */ ecx = esi;
  /* 67568a mov dword ptr [ebx + 0x184], edx */ ST32((uint32_t)(ebx + 0x184u), edx);
  /* 675690 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 675698 call 0x602260 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13453)) { c->esp -= 4; ST32(c->esp, 0x67569du); f_602260(c); RC_CHECKRET(0x67569du, 0x602260u, 0x67569du); } else rc_native(c, 0x602260u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x675698u); }
  /* 67569d xor ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 67569f cmp eax, ebp */ { uint32_t a = eax, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6756a1 jne 0x6756b4 */ if (!zf) { goto L_6756b4; }
  /* 6756a3 mov eax, dword ptr [ebx + 0x184] */ eax = LD32((uint32_t)(ebx + 0x184u));
  /* 6756a9 mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 6756ad mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6756af jmp 0x675737 */ goto L_675737;
L_6756b4:
  /* 6756b4 mov edi, dword ptr [eax + 0x130] */ edi = LD32((uint32_t)(eax + 0x130u));
  /* 6756ba cmp edi, ebp */ { uint32_t a = edi, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6756bc je 0x67572b */ if (zf) { goto L_67572b; }
  /* 6756be push 0x3c */ { uint32_t v = 0x3cu; esp -= 4; ST32(esp, v); }
  /* 6756c0 call 0x822046 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26255)) { c->esp -= 4; ST32(c->esp, 0x6756c5u); f_822046(c); RC_CHECKRET(0x6756c5u, 0x822046u, 0x6756c5u); } else rc_native(c, 0x822046u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6756c0u); }
  /* 6756c5 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6756c8 mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
  /* 6756cc cmp eax, ebp */ { uint32_t a = eax, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6756ce mov dword ptr [esp + 0x18], ebp */ ST32((uint32_t)(esp + 0x18u), ebp);
  /* 6756d2 je 0x6756de */ if (zf) { goto L_6756de; }
  /* 6756d4 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6756d5 mov ecx, eax */ ecx = eax;
  /* 6756d7 call 0x470180 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3405)) { c->esp -= 4; ST32(c->esp, 0x6756dcu); f_470180(c); RC_CHECKRET(0x6756dcu, 0x470180u, 0x6756dcu); } else rc_native(c, 0x470180u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6756d7u); }
  /* 6756dc mov ebp, eax */ ebp = eax;
L_6756de:
  /* 6756de mov edx, dword ptr [esi + 0x18] */ edx = LD32((uint32_t)(esi + 0x18u));
  /* 6756e1 mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 6756e4 mov ecx, dword ptr [esi + 0x10] */ ecx = LD32((uint32_t)(esi + 0x10u));
  /* 6756e7 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6756e8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6756e9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6756ea lea edx, [esi + 4] */ edx = (uint32_t)(esi + 0x4u);
  /* 6756ed push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6756ee mov ecx, ebp */ ecx = ebp;
  /* 6756f0 mov dword ptr [esp + 0x28], 0xffffffff */ ST32((uint32_t)(esp + 0x28u), 0xffffffffu);
  /* 6756f8 call 0x453650 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2909)) { c->esp -= 4; ST32(c->esp, 0x6756fdu); f_453650(c); RC_CHECKRET(0x6756fdu, 0x453650u, 0x6756fdu); } else rc_native(c, 0x453650u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6756f8u); }
  /* 6756fd push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6756fe mov ecx, edi */ ecx = edi;
  /* 675700 call 0x46fa70 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3381)) { c->esp -= 4; ST32(c->esp, 0x675705u); f_46fa70(c); RC_CHECKRET(0x675705u, 0x46fa70u, 0x675705u); } else rc_native(c, 0x46fa70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x675700u); }
  /* 675705 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 675707 mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
  /* 67570b fild dword ptr [esp + 0x20] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x20u)));
  /* 67570f jge 0x675717 */ if ((sf==of)) { goto L_675717; }
  /* 675711 fadd dword ptr [0x86f860] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(0x86f860u));
L_675717:
  /* 675717 mov eax, dword ptr [esi + 0x1c] */ eax = LD32((uint32_t)(esi + 0x1cu));
  /* 67571a fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s0); ;
  /* 67571e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67571f push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 675724 mov ecx, edi */ ecx = edi;
  /* 675726 call 0x4809f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx)); if (RC_ON(3589)) { c->esp -= 4; ST32(c->esp, 0x67572bu); f_4809f0(c); RC_CHECKRET(0x67572bu, 0x4809f0u, 0x67572bu); } else rc_native(c, 0x4809f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x675726u); }
L_67572b:
  /* 67572b mov ecx, dword ptr [ebx + 0x184] */ ecx = LD32((uint32_t)(ebx + 0x184u));
  /* 675731 mov edx, dword ptr [esp + 0x20] */ edx = LD32((uint32_t)(esp + 0x20u));
  /* 675735 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  goto L_675737;
L_675737:
  /* 675737 mov eax, dword ptr [ebx + 0x184] */ eax = LD32((uint32_t)(ebx + 0x184u));
  /* 67573d mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 675741 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 675742 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 675743 add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 675746 mov dword ptr [ebx + 0x184], eax */ ST32((uint32_t)(ebx + 0x184u), eax);
  /* 67574c pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 67574d mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 67574f mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 675756 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 675757 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 67575a ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x675660u); RC_RETCHK(ebp, 0x675660u); RC_RETCHK(esi, 0x675660u); RC_RETCHK(edi, 0x675660u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_675760(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16143);
  /* 675760 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 675764 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 675765 mov esi, ecx */ esi = ecx;
  /* 675767 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67576b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67576c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67576d mov ecx, esi */ ecx = esi;
  /* 67576f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x675774u); f_58ede0(c); RC_CHECKRET(0x675774u, 0x58ede0u, 0x675774u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 675774 mov dword ptr [esi], 0x89c2a8 */ ST32((uint32_t)(esi), 0x89c2a8u);
  /* 67577a mov eax, esi */ eax = esi;
  /* 67577c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67577d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x675760u); RC_RETCHK(ebp, 0x675760u); RC_RETCHK(esi, 0x675760u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_675780(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16144);
  /* 675780 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 675786 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 675788 push 0x83d94b */ { uint32_t v = 0x83d94bu; esp -= 4; ST32(esp, v); }
  /* 67578d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67578e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 675795 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 675796 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 675797 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 675798 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 675799 mov edi, dword ptr [esp + 0x20] */ edi = LD32((uint32_t)(esp + 0x20u));
  /* 67579d mov edx, dword ptr [edi + 0x184] */ edx = LD32((uint32_t)(edi + 0x184u));
  /* 6757a3 add edx, -0xc */ { uint32_t a = edx, b = 0xfffffff4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6757a6 mov ebp, edx */ ebp = edx;
  /* 6757a8 mov ecx, edx */ ecx = edx;
  /* 6757aa mov dword ptr [edi + 0x184], edx */ ST32((uint32_t)(edi + 0x184u), edx);
  /* 6757b0 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 6757b8 call 0x602260 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13453)) { c->esp -= 4; ST32(c->esp, 0x6757bdu); f_602260(c); RC_CHECKRET(0x6757bdu, 0x602260u, 0x6757bdu); } else rc_native(c, 0x602260u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6757b8u); }
  /* 6757bd xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 6757bf cmp eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6757c1 jne 0x6757d4 */ if (!zf) { goto L_6757d4; }
  /* 6757c3 mov eax, dword ptr [edi + 0x184] */ eax = LD32((uint32_t)(edi + 0x184u));
  /* 6757c9 mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 6757cd mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6757cf jmp 0x67587a */ goto L_67587a;
L_6757d4:
  /* 6757d4 mov esi, dword ptr [eax + 0x130] */ esi = LD32((uint32_t)(eax + 0x130u));
  /* 6757da cmp esi, ebx */ { uint32_t a = esi, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6757dc je 0x67586e */ if (zf) { goto L_67586e; }
  /* 6757e2 push 0x24 */ { uint32_t v = 0x24u; esp -= 4; ST32(esp, v); }
  /* 6757e4 call 0x822046 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26255)) { c->esp -= 4; ST32(c->esp, 0x6757e9u); f_822046(c); RC_CHECKRET(0x6757e9u, 0x822046u, 0x6757e9u); } else rc_native(c, 0x822046u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6757e4u); }
  /* 6757e9 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6757ec mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
  /* 6757f0 cmp eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6757f2 mov dword ptr [esp + 0x18], ebx */ ST32((uint32_t)(esp + 0x18u), ebx);
  /* 6757f6 je 0x675802 */ if (zf) { goto L_675802; }
  /* 6757f8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6757f9 mov ecx, eax */ ecx = eax;
  /* 6757fb call 0x470b70 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3410)) { c->esp -= 4; ST32(c->esp, 0x675800u); f_470b70(c); RC_CHECKRET(0x675800u, 0x470b70u, 0x675800u); } else rc_native(c, 0x470b70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6757fbu); }
  /* 675800 mov ebx, eax */ ebx = eax;
L_675802:
  /* 675802 fld dword ptr [ebp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(ebp + 0x4u)));
  /* 675805 mov dword ptr [esp + 0x18], 0xffffffff */ ST32((uint32_t)(esp + 0x18u), 0xffffffffu);
  /* 67580d fcomp dword ptr [0x8711fc] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x8711fcu))); ;
  /* 675813 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 675815 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 675818 jp 0x675824 */ if (pf) { goto L_675824; }
  /* 67581a mov dword ptr [esp + 0x20], 0xbf800000 */ ST32((uint32_t)(esp + 0x20u), 0xbf800000u);
  /* 675822 jmp 0x67582b */ goto L_67582b;
L_675824:
  /* 675824 mov edx, dword ptr [ebp + 4] */ edx = LD32((uint32_t)(ebp + 0x4u));
  /* 675827 mov dword ptr [esp + 0x20], edx */ ST32((uint32_t)(esp + 0x20u), edx);
  goto L_67582b;
L_67582b:
  /* 67582b mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 67582f push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 675831 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 675833 push 0x96bb58 */ { uint32_t v = 0x96bb58u; esp -= 4; ST32(esp, v); }
  /* 675838 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 675839 mov ecx, ebx */ ecx = ebx;
  /* 67583b call 0x466450 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(3250)) { c->esp -= 4; ST32(c->esp, 0x675840u); f_466450(c); RC_CHECKRET(0x675840u, 0x466450u, 0x675840u); } else rc_native(c, 0x466450u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x67583bu); }
  /* 675840 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 675841 mov ecx, esi */ ecx = esi;
  /* 675843 call 0x46fa70 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3381)) { c->esp -= 4; ST32(c->esp, 0x675848u); f_46fa70(c); RC_CHECKRET(0x675848u, 0x46fa70u, 0x675848u); } else rc_native(c, 0x46fa70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x675843u); }
  /* 675848 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 67584a mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
  /* 67584e fild dword ptr [esp + 0x20] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x20u)));
  /* 675852 jge 0x67585a */ if ((sf==of)) { goto L_67585a; }
  /* 675854 fadd dword ptr [0x86f860] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(0x86f860u));
L_67585a:
  /* 67585a mov ecx, dword ptr [ebp + 8] */ ecx = LD32((uint32_t)(ebp + 0x8u));
  /* 67585d fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s0); ;
  /* 675861 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 675862 push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 675867 mov ecx, esi */ ecx = esi;
  /* 675869 call 0x4809f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx)); if (RC_ON(3589)) { c->esp -= 4; ST32(c->esp, 0x67586eu); f_4809f0(c); RC_CHECKRET(0x67586eu, 0x4809f0u, 0x67586eu); } else rc_native(c, 0x4809f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x675869u); }
L_67586e:
  /* 67586e mov edx, dword ptr [edi + 0x184] */ edx = LD32((uint32_t)(edi + 0x184u));
  /* 675874 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 675878 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  goto L_67587a;
L_67587a:
  /* 67587a mov eax, dword ptr [edi + 0x184] */ eax = LD32((uint32_t)(edi + 0x184u));
  /* 675880 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 675884 add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 675887 mov dword ptr [edi + 0x184], eax */ ST32((uint32_t)(edi + 0x184u), eax);
  /* 67588d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 67588e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67588f pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 675890 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 675892 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 675899 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 67589a add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 67589d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x675780u); RC_RETCHK(ebp, 0x675780u); RC_RETCHK(esi, 0x675780u); RC_RETCHK(edi, 0x675780u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6758a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16145);
  /* 6758a0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6758a4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6758a5 mov esi, ecx */ esi = ecx;
  /* 6758a7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6758ab push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6758ac push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6758ad mov ecx, esi */ ecx = esi;
  /* 6758af call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x6758b4u); f_58ede0(c); RC_CHECKRET(0x6758b4u, 0x58ede0u, 0x6758b4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6758b4 mov dword ptr [esi], 0x89c2b0 */ ST32((uint32_t)(esi), 0x89c2b0u);
  /* 6758ba mov eax, esi */ eax = esi;
  /* 6758bc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6758bd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6758a0u); RC_RETCHK(ebp, 0x6758a0u); RC_RETCHK(esi, 0x6758a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6758c0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16146);
  /* 6758c0 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6758c6 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6758c8 push 0x83d94b */ { uint32_t v = 0x83d94bu; esp -= 4; ST32(esp, v); }
  /* 6758cd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6758ce mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6758d5 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6758d6 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6758d7 mov ebp, dword ptr [esp + 0x18] */ ebp = LD32((uint32_t)(esp + 0x18u));
  /* 6758db mov edx, dword ptr [ebp + 0x184] */ edx = LD32((uint32_t)(ebp + 0x184u));
  /* 6758e1 add edx, -0x1c */ { uint32_t a = edx, b = 0xffffffe4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6758e4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6758e5 mov esi, edx */ esi = edx;
  /* 6758e7 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6758e8 mov ecx, esi */ ecx = esi;
  /* 6758ea mov dword ptr [ebp + 0x184], edx */ ST32((uint32_t)(ebp + 0x184u), edx);
  /* 6758f0 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 6758f8 call 0x602260 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13453)) { c->esp -= 4; ST32(c->esp, 0x6758fdu); f_602260(c); RC_CHECKRET(0x6758fdu, 0x602260u, 0x6758fdu); } else rc_native(c, 0x602260u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6758f8u); }
  /* 6758fd xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 6758ff cmp eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 675901 je 0x67597a */ if (zf) { goto L_67597a; }
  /* 675903 mov edi, dword ptr [eax + 0x130] */ edi = LD32((uint32_t)(eax + 0x130u));
  /* 675909 cmp edi, ebx */ { uint32_t a = edi, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 67590b je 0x67597a */ if (zf) { goto L_67597a; }
  /* 67590d push 0x2c */ { uint32_t v = 0x2cu; esp -= 4; ST32(esp, v); }
  /* 67590f call 0x822046 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26255)) { c->esp -= 4; ST32(c->esp, 0x675914u); f_822046(c); RC_CHECKRET(0x675914u, 0x822046u, 0x675914u); } else rc_native(c, 0x822046u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x67590fu); }
  /* 675914 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 675917 mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
  /* 67591b cmp eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 67591d mov dword ptr [esp + 0x18], ebx */ ST32((uint32_t)(esp + 0x18u), ebx);
  /* 675921 je 0x67592d */ if (zf) { goto L_67592d; }
  /* 675923 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 675924 mov ecx, eax */ ecx = eax;
  /* 675926 call 0x470c80 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3412)) { c->esp -= 4; ST32(c->esp, 0x67592bu); f_470c80(c); RC_CHECKRET(0x67592bu, 0x470c80u, 0x67592bu); } else rc_native(c, 0x470c80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x675926u); }
  /* 67592b mov ebx, eax */ ebx = eax;
L_67592d:
  /* 67592d mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 675930 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 675933 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 675935 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 675937 lea edx, [esi + 0xc] */ edx = (uint32_t)(esi + 0xcu);
  /* 67593a push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 67593b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67593c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67593d mov ecx, ebx */ ecx = ebx;
  /* 67593f mov dword ptr [esp + 0x2c], 0xffffffff */ ST32((uint32_t)(esp + 0x2cu), 0xffffffffu);
  /* 675947 call 0x47a340 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(3555)) { c->esp -= 4; ST32(c->esp, 0x67594cu); f_47a340(c); RC_CHECKRET(0x67594cu, 0x47a340u, 0x67594cu); } else rc_native(c, 0x47a340u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx); RC_CHECKFPU(fd0 + 0, 0x675947u); }
  /* 67594c push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 67594d mov ecx, edi */ ecx = edi;
  /* 67594f call 0x46fa70 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3381)) { c->esp -= 4; ST32(c->esp, 0x675954u); f_46fa70(c); RC_CHECKRET(0x675954u, 0x46fa70u, 0x675954u); } else rc_native(c, 0x46fa70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x67594fu); }
  /* 675954 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 675956 mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
  /* 67595a fild dword ptr [esp + 0x20] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x20u)));
  /* 67595e jge 0x675966 */ if ((sf==of)) { goto L_675966; }
  /* 675960 fadd dword ptr [0x86f860] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(0x86f860u));
L_675966:
  /* 675966 mov edx, dword ptr [esi + 0x18] */ edx = LD32((uint32_t)(esi + 0x18u));
  /* 675969 fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s0); ;
  /* 67596d push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 67596e push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 675973 mov ecx, edi */ ecx = edi;
  /* 675975 call 0x4809f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx)); if (RC_ON(3589)) { c->esp -= 4; ST32(c->esp, 0x67597au); f_4809f0(c); RC_CHECKRET(0x67597au, 0x4809f0u, 0x67597au); } else rc_native(c, 0x4809f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x675975u); }
L_67597a:
  /* 67597a mov eax, dword ptr [ebp + 0x184] */ eax = LD32((uint32_t)(ebp + 0x184u));
  /* 675980 mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 675984 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 675986 mov eax, dword ptr [ebp + 0x184] */ eax = LD32((uint32_t)(ebp + 0x184u));
  /* 67598c mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 675990 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 675991 add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 675994 mov dword ptr [ebp + 0x184], eax */ ST32((uint32_t)(ebp + 0x184u), eax);
  /* 67599a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67599b pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 67599c mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 67599e mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6759a5 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6759a6 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6759a9 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6758c0u); RC_RETCHK(ebp, 0x6758c0u); RC_RETCHK(esi, 0x6758c0u); RC_RETCHK(edi, 0x6758c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6759b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16147);
  /* 6759b0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6759b4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6759b5 mov esi, ecx */ esi = ecx;
  /* 6759b7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6759bb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6759bc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6759bd mov ecx, esi */ ecx = esi;
  /* 6759bf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x6759c4u); f_58ede0(c); RC_CHECKRET(0x6759c4u, 0x58ede0u, 0x6759c4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6759c4 mov dword ptr [esi], 0x89c2b8 */ ST32((uint32_t)(esi), 0x89c2b8u);
  /* 6759ca mov eax, esi */ eax = esi;
  /* 6759cc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6759cd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6759b0u); RC_RETCHK(ebp, 0x6759b0u); RC_RETCHK(esi, 0x6759b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6759d0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16148);
  /* 6759d0 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6759d6 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6759d8 push 0x83d94b */ { uint32_t v = 0x83d94bu; esp -= 4; ST32(esp, v); }
  /* 6759dd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6759de mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6759e5 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6759e6 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6759e7 mov ebp, dword ptr [esp + 0x18] */ ebp = LD32((uint32_t)(esp + 0x18u));
  /* 6759eb mov edx, dword ptr [ebp + 0x184] */ edx = LD32((uint32_t)(ebp + 0x184u));
  /* 6759f1 add edx, -0xc */ { uint32_t a = edx, b = 0xfffffff4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6759f4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6759f5 mov ebx, edx */ ebx = edx;
  /* 6759f7 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6759f8 mov ecx, ebx */ ecx = ebx;
  /* 6759fa mov dword ptr [ebp + 0x184], edx */ ST32((uint32_t)(ebp + 0x184u), edx);
  /* 675a00 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 675a08 call 0x602260 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13453)) { c->esp -= 4; ST32(c->esp, 0x675a0du); f_602260(c); RC_CHECKRET(0x675a0du, 0x602260u, 0x675a0du); } else rc_native(c, 0x602260u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x675a08u); }
  /* 675a0d xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 675a0f cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 675a11 jne 0x675a24 */ if (!zf) { goto L_675a24; }
  /* 675a13 mov eax, dword ptr [ebp + 0x184] */ eax = LD32((uint32_t)(ebp + 0x184u));
  /* 675a19 mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 675a1d mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 675a1f jmp 0x675ab1 */ goto L_675ab1;
L_675a24:
  /* 675a24 mov esi, dword ptr [eax + 0x130] */ esi = LD32((uint32_t)(eax + 0x130u));
  /* 675a2a cmp esi, edi */ { uint32_t a = esi, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 675a2c je 0x675aa5 */ if (zf) { goto L_675aa5; }
  /* 675a2e push 0x34 */ { uint32_t v = 0x34u; esp -= 4; ST32(esp, v); }
  /* 675a30 call 0x822046 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26255)) { c->esp -= 4; ST32(c->esp, 0x675a35u); f_822046(c); RC_CHECKRET(0x675a35u, 0x822046u, 0x675a35u); } else rc_native(c, 0x822046u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x675a30u); }
  /* 675a35 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 675a38 mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
  /* 675a3c cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 675a3e mov dword ptr [esp + 0x18], edi */ ST32((uint32_t)(esp + 0x18u), edi);
  /* 675a42 je 0x675a4e */ if (zf) { goto L_675a4e; }
  /* 675a44 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 675a45 mov ecx, eax */ ecx = eax;
  /* 675a47 call 0x470cb0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3414)) { c->esp -= 4; ST32(c->esp, 0x675a4cu); f_470cb0(c); RC_CHECKRET(0x675a4cu, 0x470cb0u, 0x675a4cu); } else rc_native(c, 0x470cb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x675a47u); }
  /* 675a4c mov edi, eax */ edi = eax;
L_675a4e:
  /* 675a4e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 675a50 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 675a52 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 675a53 mov eax, esp */ eax = esp;
  /* 675a55 mov dword ptr [esp + 0x2c], esp */ ST32((uint32_t)(esp + 0x2cu), esp);
  /* 675a59 mov dword ptr [eax], 0 */ ST32((uint32_t)(eax), 0x0u);
  /* 675a5f mov edx, dword ptr [ebx + 4] */ edx = LD32((uint32_t)(ebx + 0x4u));
  /* 675a62 push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 675a67 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 675a68 mov ecx, edi */ ecx = edi;
  /* 675a6a mov dword ptr [esp + 0x2c], 0xffffffff */ ST32((uint32_t)(esp + 0x2cu), 0xffffffffu);
  /* 675a72 call 0x47a4d0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi)); if (RC_ON(3557)) { c->esp -= 4; ST32(c->esp, 0x675a77u); f_47a4d0(c); RC_CHECKRET(0x675a77u, 0x47a4d0u, 0x675a77u); } else rc_native(c, 0x47a4d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx); RC_CHECKFPU(fd0 + 0, 0x675a72u); }
  /* 675a77 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 675a78 mov ecx, esi */ ecx = esi;
  /* 675a7a call 0x46fa70 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3381)) { c->esp -= 4; ST32(c->esp, 0x675a7fu); f_46fa70(c); RC_CHECKRET(0x675a7fu, 0x46fa70u, 0x675a7fu); } else rc_native(c, 0x46fa70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x675a7au); }
  /* 675a7f test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 675a81 mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
  /* 675a85 fild dword ptr [esp + 0x20] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x20u)));
  /* 675a89 jge 0x675a91 */ if ((sf==of)) { goto L_675a91; }
  /* 675a8b fadd dword ptr [0x86f860] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(0x86f860u));
L_675a91:
  /* 675a91 mov eax, dword ptr [ebx + 8] */ eax = LD32((uint32_t)(ebx + 0x8u));
  /* 675a94 fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s0); ;
  /* 675a98 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 675a99 push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 675a9e mov ecx, esi */ ecx = esi;
  /* 675aa0 call 0x4809f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx)); if (RC_ON(3589)) { c->esp -= 4; ST32(c->esp, 0x675aa5u); f_4809f0(c); RC_CHECKRET(0x675aa5u, 0x4809f0u, 0x675aa5u); } else rc_native(c, 0x4809f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x675aa0u); }
L_675aa5:
  /* 675aa5 mov ecx, dword ptr [ebp + 0x184] */ ecx = LD32((uint32_t)(ebp + 0x184u));
  /* 675aab mov edx, dword ptr [esp + 0x20] */ edx = LD32((uint32_t)(esp + 0x20u));
  /* 675aaf mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  goto L_675ab1;
L_675ab1:
  /* 675ab1 mov eax, dword ptr [ebp + 0x184] */ eax = LD32((uint32_t)(ebp + 0x184u));
  /* 675ab7 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 675abb pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 675abc add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 675abf mov dword ptr [ebp + 0x184], eax */ ST32((uint32_t)(ebp + 0x184u), eax);
  /* 675ac5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 675ac6 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 675ac7 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 675ac9 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 675ad0 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 675ad1 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 675ad4 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6759d0u); RC_RETCHK(ebp, 0x6759d0u); RC_RETCHK(esi, 0x6759d0u); RC_RETCHK(edi, 0x6759d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_675ae0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16149);
  /* 675ae0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 675ae4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 675ae5 mov esi, ecx */ esi = ecx;
  /* 675ae7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 675aeb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 675aec push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 675aed mov ecx, esi */ ecx = esi;
  /* 675aef call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x675af4u); f_58ede0(c); RC_CHECKRET(0x675af4u, 0x58ede0u, 0x675af4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 675af4 mov dword ptr [esi], 0x89c2c0 */ ST32((uint32_t)(esi), 0x89c2c0u);
  /* 675afa mov eax, esi */ eax = esi;
  /* 675afc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 675afd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x675ae0u); RC_RETCHK(ebp, 0x675ae0u); RC_RETCHK(esi, 0x675ae0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_675b00(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16150);
  /* 675b00 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 675b04 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 675b0a add edx, -0xc */ { uint32_t a = edx, b = 0xfffffff4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 675b0d push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 675b0e mov edi, edx */ edi = edx;
  /* 675b10 mov ecx, edx */ ecx = edx;
  /* 675b12 mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 675b18 call 0x602260 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13453)) { c->esp -= 4; ST32(c->esp, 0x675b1du); f_602260(c); RC_CHECKRET(0x675b1du, 0x602260u, 0x675b1du); } else rc_native(c, 0x602260u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x675b18u); }
  /* 675b1d test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 675b1f je 0x675b55 */ if (zf) { goto L_675b55; }
  /* 675b21 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 675b22 mov esi, dword ptr [eax + 0x130] */ esi = LD32((uint32_t)(eax + 0x130u));
  /* 675b28 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 675b2a je 0x675b54 */ if (zf) { goto L_675b54; }
  /* 675b2c fld dword ptr [edi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0x4u)));
  /* 675b2f call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x675b34u); f_822160(c); RC_CHECKRET(0x675b34u, 0x822160u, 0x675b34u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x675b2fu); }
  /* 675b34 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 675b35 mov ecx, esi */ ecx = esi;
  /* 675b37 call 0x46fad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(3383)) { c->esp -= 4; ST32(c->esp, 0x675b3cu); fi_46fad0(c); RC_CHECKRET(0x675b3cu, 0x46fad0u, 0x675b3cu); } else rc_native(c, 0x46fad0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x675b37u); }
  /* 675b3c mov esi, eax */ esi = eax;
  /* 675b3e test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 675b40 je 0x675b54 */ if (zf) { goto L_675b54; }
  /* 675b42 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 675b44 mov ecx, esi */ ecx = esi;
  /* 675b46 call dword ptr [eax + 4] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x675b49u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x675b46u); }
  /* 675b49 cmp eax, 7 */ { uint32_t a = eax, b = 0x7u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 675b4c jne 0x675b54 */ if (!zf) { goto L_675b54; }
  /* 675b4e mov edi, dword ptr [edi + 8] */ edi = LD32((uint32_t)(edi + 0x8u));
  /* 675b51 mov dword ptr [esi + 0x30], edi */ ST32((uint32_t)(esi + 0x30u), edi);
L_675b54:
  /* 675b54 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_675b55:
  /* 675b55 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 675b57 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 675b58 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x675b00u); RC_RETCHK(ebp, 0x675b00u); RC_RETCHK(edi, 0x675b00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_675b60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16151);
  /* 675b60 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 675b64 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 675b65 mov esi, ecx */ esi = ecx;
  /* 675b67 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 675b6b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 675b6c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 675b6d mov ecx, esi */ ecx = esi;
  /* 675b6f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x675b74u); f_58ede0(c); RC_CHECKRET(0x675b74u, 0x58ede0u, 0x675b74u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 675b74 mov dword ptr [esi], 0x89c2c8 */ ST32((uint32_t)(esi), 0x89c2c8u);
  /* 675b7a mov eax, esi */ eax = esi;
  /* 675b7c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 675b7d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x675b60u); RC_RETCHK(ebp, 0x675b60u); RC_RETCHK(esi, 0x675b60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_675b80(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16152);
  /* 675b80 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 675b84 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 675b8a add edx, -0x14 */ { uint32_t a = edx, b = 0xffffffecu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 675b8d push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 675b8e mov edi, edx */ edi = edx;
  /* 675b90 mov ecx, edx */ ecx = edx;
  /* 675b92 mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 675b98 call 0x602260 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13453)) { c->esp -= 4; ST32(c->esp, 0x675b9du); f_602260(c); RC_CHECKRET(0x675b9du, 0x602260u, 0x675b9du); } else rc_native(c, 0x602260u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x675b98u); }
  /* 675b9d test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 675b9f je 0x675c0e */ if (zf) { goto L_675c0e; }
  /* 675ba1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 675ba2 mov esi, dword ptr [eax + 0x130] */ esi = LD32((uint32_t)(eax + 0x130u));
  /* 675ba8 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 675baa je 0x675c0d */ if (zf) { goto L_675c0d; }
  /* 675bac fld dword ptr [edi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0x4u)));
  /* 675baf call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x675bb4u); f_822160(c); RC_CHECKRET(0x675bb4u, 0x822160u, 0x675bb4u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x675bafu); }
  /* 675bb4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 675bb5 mov ecx, esi */ ecx = esi;
  /* 675bb7 call 0x46fad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(3383)) { c->esp -= 4; ST32(c->esp, 0x675bbcu); fi_46fad0(c); RC_CHECKRET(0x675bbcu, 0x46fad0u, 0x675bbcu); } else rc_native(c, 0x46fad0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x675bb7u); }
  /* 675bbc mov esi, eax */ esi = eax;
  /* 675bbe test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 675bc0 je 0x675c0d */ if (zf) { goto L_675c0d; }
  /* 675bc2 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 675bc4 mov ecx, esi */ ecx = esi;
  /* 675bc6 call dword ptr [eax + 4] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x675bc9u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x675bc6u); }
  /* 675bc9 cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 675bcc jne 0x675beb */ if (!zf) { goto L_675beb; }
  /* 675bce add edi, 8 */ { uint32_t a = edi, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 675bd1 mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 675bd3 add esi, 0x1c */ { uint32_t a = esi, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 675bd6 mov dword ptr [esi], ecx */ ST32((uint32_t)(esi), ecx);
  /* 675bd8 mov edx, dword ptr [edi + 4] */ edx = LD32((uint32_t)(edi + 0x4u));
  /* 675bdb mov dword ptr [esi + 4], edx */ ST32((uint32_t)(esi + 0x4u), edx);
  /* 675bde mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 675be1 mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 675be4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 675be5 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 675be7 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 675be8 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x675b80u); RC_RETCHK(ebp, 0x675b80u); RC_RETCHK(edi, 0x675b80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_675beb:
  /* 675beb mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 675bed mov ecx, esi */ ecx = esi;
  /* 675bef call dword ptr [edx + 4] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x675bf2u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x675befu); }
  /* 675bf2 cmp eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 675bf5 jne 0x675c0d */ if (!zf) { goto L_675c0d; }
  /* 675bf7 add edi, 8 */ { uint32_t a = edi, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 675bfa mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 675bfc add esi, 0x1c */ { uint32_t a = esi, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 675bff mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 675c01 mov ecx, dword ptr [edi + 4] */ ecx = LD32((uint32_t)(edi + 0x4u));
  /* 675c04 mov dword ptr [esi + 4], ecx */ ST32((uint32_t)(esi + 0x4u), ecx);
  /* 675c07 mov edx, dword ptr [edi + 8] */ edx = LD32((uint32_t)(edi + 0x8u));
  /* 675c0a mov dword ptr [esi + 8], edx */ ST32((uint32_t)(esi + 0x8u), edx);
L_675c0d:
  /* 675c0d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_675c0e:
  /* 675c0e mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 675c10 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 675c11 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x675b80u); RC_RETCHK(ebp, 0x675b80u); RC_RETCHK(edi, 0x675b80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_675c20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16153);
  /* 675c20 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 675c24 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 675c25 mov esi, ecx */ esi = ecx;
  /* 675c27 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 675c2b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 675c2c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 675c2d mov ecx, esi */ ecx = esi;
  /* 675c2f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x675c34u); f_58ede0(c); RC_CHECKRET(0x675c34u, 0x58ede0u, 0x675c34u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 675c34 mov dword ptr [esi], 0x89c2d0 */ ST32((uint32_t)(esi), 0x89c2d0u);
  /* 675c3a mov eax, esi */ eax = esi;
  /* 675c3c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 675c3d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x675c20u); RC_RETCHK(ebp, 0x675c20u); RC_RETCHK(esi, 0x675c20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_675c40(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16154);
  /* 675c40 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 675c41 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 675c42 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 675c46 mov edx, dword ptr [edi + 0x184] */ edx = LD32((uint32_t)(edi + 0x184u));
  /* 675c4c add edx, -8 */ { uint32_t a = edx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 675c4f mov esi, edx */ esi = edx;
  /* 675c51 mov ecx, edx */ ecx = edx;
  /* 675c53 mov dword ptr [edi + 0x184], edx */ ST32((uint32_t)(edi + 0x184u), edx);
  /* 675c59 mov dword ptr [esp + 0xc], 0 */ ST32((uint32_t)(esp + 0xcu), 0x0u);
  /* 675c61 call 0x602260 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13453)) { c->esp -= 4; ST32(c->esp, 0x675c66u); f_602260(c); RC_CHECKRET(0x675c66u, 0x602260u, 0x675c66u); } else rc_native(c, 0x602260u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x675c61u); }
  /* 675c66 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 675c68 jne 0x675c78 */ if (!zf) { goto L_675c78; }
  /* 675c6a mov eax, dword ptr [edi + 0x184] */ eax = LD32((uint32_t)(edi + 0x184u));
  /* 675c70 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 675c74 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 675c76 jmp 0x675cc9 */ goto L_675cc9;
L_675c78:
  /* 675c78 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 675c79 mov ebx, dword ptr [eax + 0x130] */ ebx = LD32((uint32_t)(eax + 0x130u));
  /* 675c7f test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 675c81 je 0x675cbc */ if (zf) { goto L_675cbc; }
  /* 675c83 fld dword ptr [esi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 675c86 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x675c8bu); f_822160(c); RC_CHECKRET(0x675c8bu, 0x822160u, 0x675c8bu); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x675c86u); }
  /* 675c8b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 675c8c mov ecx, ebx */ ecx = ebx;
  /* 675c8e call 0x46fad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(3383)) { c->esp -= 4; ST32(c->esp, 0x675c93u); fi_46fad0(c); RC_CHECKRET(0x675c93u, 0x46fad0u, 0x675c93u); } else rc_native(c, 0x46fad0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x675c8eu); }
  /* 675c93 mov esi, eax */ esi = eax;
  /* 675c95 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 675c97 je 0x675cbc */ if (zf) { goto L_675cbc; }
  /* 675c99 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 675c9b mov ecx, esi */ ecx = esi;
  /* 675c9d call dword ptr [edx + 4] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x675ca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x675c9du); }
  /* 675ca0 cmp eax, 5 */ { uint32_t a = eax, b = 0x5u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 675ca3 mov ecx, esi */ ecx = esi;
  /* 675ca5 je 0x675cb3 */ if (zf) { goto L_675cb3; }
  /* 675ca7 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 675ca9 call dword ptr [edx + 4] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x675cacu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x675ca9u); }
  /* 675cac cmp eax, 7 */ { uint32_t a = eax, b = 0x7u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 675caf jne 0x675cbc */ if (!zf) { goto L_675cbc; }
  /* 675cb1 mov ecx, esi */ ecx = esi;
L_675cb3:
  /* 675cb3 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 675cb5 call dword ptr [eax + 0x14] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x14u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x675cb8u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 1, 0x675cb5u); s0 = ST(0); FPOP(); }
  /* 675cb8 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
L_675cbc:
  /* 675cbc mov ecx, dword ptr [edi + 0x184] */ ecx = LD32((uint32_t)(edi + 0x184u));
  /* 675cc2 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 675cc6 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 675cc8 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  goto L_675cc9;
L_675cc9:
  /* 675cc9 add dword ptr [edi + 0x184], 4 */ { uint32_t A = (uint32_t)(edi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 675cd0 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 675cd1 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 675cd3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 675cd4 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x675c40u); RC_RETCHK(esi, 0x675c40u); RC_RETCHK(edi, 0x675c40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_675ce0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16155);
  /* 675ce0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 675ce4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 675ce5 mov esi, ecx */ esi = ecx;
  /* 675ce7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 675ceb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 675cec push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 675ced mov ecx, esi */ ecx = esi;
  /* 675cef call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x675cf4u); f_58ede0(c); RC_CHECKRET(0x675cf4u, 0x58ede0u, 0x675cf4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 675cf4 mov dword ptr [esi], 0x89c2d8 */ ST32((uint32_t)(esi), 0x89c2d8u);
  /* 675cfa mov eax, esi */ eax = esi;
  /* 675cfc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 675cfd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x675ce0u); RC_RETCHK(ebp, 0x675ce0u); RC_RETCHK(esi, 0x675ce0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_675d00(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16156);
  /* 675d00 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 675d04 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 675d0a add edx, -0xc */ { uint32_t a = edx, b = 0xfffffff4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 675d0d push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 675d0e mov edi, edx */ edi = edx;
  /* 675d10 mov ecx, edx */ ecx = edx;
  /* 675d12 mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 675d18 call 0x602260 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13453)) { c->esp -= 4; ST32(c->esp, 0x675d1du); f_602260(c); RC_CHECKRET(0x675d1du, 0x602260u, 0x675d1du); } else rc_native(c, 0x602260u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x675d18u); }
  /* 675d1d test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 675d1f je 0x675d74 */ if (zf) { goto L_675d74; }
  /* 675d21 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 675d22 mov esi, dword ptr [eax + 0x130] */ esi = LD32((uint32_t)(eax + 0x130u));
  /* 675d28 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 675d2a je 0x675d73 */ if (zf) { goto L_675d73; }
  /* 675d2c fld dword ptr [edi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0x4u)));
  /* 675d2f call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x675d34u); f_822160(c); RC_CHECKRET(0x675d34u, 0x822160u, 0x675d34u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x675d2fu); }
  /* 675d34 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 675d35 mov ecx, esi */ ecx = esi;
  /* 675d37 call 0x46fad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(3383)) { c->esp -= 4; ST32(c->esp, 0x675d3cu); fi_46fad0(c); RC_CHECKRET(0x675d3cu, 0x46fad0u, 0x675d3cu); } else rc_native(c, 0x46fad0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x675d37u); }
  /* 675d3c mov esi, eax */ esi = eax;
  /* 675d3e test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 675d40 je 0x675d73 */ if (zf) { goto L_675d73; }
  /* 675d42 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 675d44 mov ecx, esi */ ecx = esi;
  /* 675d46 call dword ptr [eax + 4] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x675d49u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x675d46u); }
  /* 675d49 cmp eax, 5 */ { uint32_t a = eax, b = 0x5u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 675d4c mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 675d4e mov ecx, esi */ ecx = esi;
  /* 675d50 jne 0x675d60 */ if (!zf) { goto L_675d60; }
  /* 675d52 mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 675d55 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 675d56 call dword ptr [edx + 0x10] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x10u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x675d59u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x675d56u); }
  /* 675d59 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 675d5a mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 675d5c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 675d5d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x675d00u); RC_RETCHK(ebp, 0x675d00u); RC_RETCHK(edi, 0x675d00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_675d60:
  /* 675d60 call dword ptr [edx + 4] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x675d63u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x675d60u); }
  /* 675d63 cmp eax, 7 */ { uint32_t a = eax, b = 0x7u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 675d66 jne 0x675d73 */ if (!zf) { goto L_675d73; }
  /* 675d68 mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 675d6b mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 675d6d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 675d6e mov ecx, esi */ ecx = esi;
  /* 675d70 call dword ptr [eax + 0x10] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x10u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x675d73u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x675d70u); }
L_675d73:
  /* 675d73 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_675d74:
  /* 675d74 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 675d76 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 675d77 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x675d00u); RC_RETCHK(ebp, 0x675d00u); RC_RETCHK(edi, 0x675d00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_675d80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16157);
  /* 675d80 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 675d84 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 675d85 mov esi, ecx */ esi = ecx;
  /* 675d87 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 675d8b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 675d8c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 675d8d mov ecx, esi */ ecx = esi;
  /* 675d8f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x675d94u); f_58ede0(c); RC_CHECKRET(0x675d94u, 0x58ede0u, 0x675d94u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 675d94 mov dword ptr [esi], 0x89c2e0 */ ST32((uint32_t)(esi), 0x89c2e0u);
  /* 675d9a mov eax, esi */ eax = esi;
  /* 675d9c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 675d9d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x675d80u); RC_RETCHK(ebp, 0x675d80u); RC_RETCHK(esi, 0x675d80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_675da0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16158);
  /* 675da0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 675da1 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 675da5 mov edx, dword ptr [esi + 0x184] */ edx = LD32((uint32_t)(esi + 0x184u));
  /* 675dab add edx, -8 */ { uint32_t a = edx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 675dae push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 675daf mov edi, edx */ edi = edx;
  /* 675db1 mov ecx, edx */ ecx = edx;
  /* 675db3 mov dword ptr [esi + 0x184], edx */ ST32((uint32_t)(esi + 0x184u), edx);
  /* 675db9 mov dword ptr [esp + 0xc], 0 */ ST32((uint32_t)(esp + 0xcu), 0x0u);
  /* 675dc1 call 0x602260 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13453)) { c->esp -= 4; ST32(c->esp, 0x675dc6u); f_602260(c); RC_CHECKRET(0x675dc6u, 0x602260u, 0x675dc6u); } else rc_native(c, 0x602260u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x675dc1u); }
  /* 675dc6 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 675dc8 jne 0x675dd8 */ if (!zf) { goto L_675dd8; }
  /* 675dca mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 675dd0 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 675dd4 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 675dd6 jmp 0x675e1d */ goto L_675e1d;
L_675dd8:
  /* 675dd8 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 675dd9 mov ebx, dword ptr [eax + 0x130] */ ebx = LD32((uint32_t)(eax + 0x130u));
  /* 675ddf test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 675de1 je 0x675e10 */ if (zf) { goto L_675e10; }
  /* 675de3 fld dword ptr [edi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0x4u)));
  /* 675de6 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x675debu); f_822160(c); RC_CHECKRET(0x675debu, 0x822160u, 0x675debu); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x675de6u); }
  /* 675deb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 675dec mov ecx, ebx */ ecx = ebx;
  /* 675dee call 0x46fad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(3383)) { c->esp -= 4; ST32(c->esp, 0x675df3u); fi_46fad0(c); RC_CHECKRET(0x675df3u, 0x46fad0u, 0x675df3u); } else rc_native(c, 0x46fad0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x675deeu); }
  /* 675df3 mov edi, eax */ edi = eax;
  /* 675df5 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 675df7 je 0x675e10 */ if (zf) { goto L_675e10; }
  /* 675df9 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 675dfb mov ecx, edi */ ecx = edi;
  /* 675dfd call dword ptr [edx + 4] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x675e00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x675dfdu); }
  /* 675e00 cmp eax, 6 */ { uint32_t a = eax, b = 0x6u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 675e03 jne 0x675e10 */ if (!zf) { goto L_675e10; }
  /* 675e05 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 675e07 mov ecx, edi */ ecx = edi;
  /* 675e09 call dword ptr [eax + 0x18] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x18u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x675e0cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 1, 0x675e09u); s0 = ST(0); FPOP(); }
  /* 675e0c fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
L_675e10:
  /* 675e10 mov ecx, dword ptr [esi + 0x184] */ ecx = LD32((uint32_t)(esi + 0x184u));
  /* 675e16 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 675e1a mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 675e1c pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_675e1d:
  /* 675e1d add dword ptr [esi + 0x184], 4 */ { uint32_t A = (uint32_t)(esi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 675e24 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 675e25 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 675e27 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 675e28 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x675da0u); RC_RETCHK(esi, 0x675da0u); RC_RETCHK(edi, 0x675da0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_675e30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16159);
  /* 675e30 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 675e34 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 675e35 mov esi, ecx */ esi = ecx;
  /* 675e37 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 675e3b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 675e3c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 675e3d mov ecx, esi */ ecx = esi;
  /* 675e3f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x675e44u); f_58ede0(c); RC_CHECKRET(0x675e44u, 0x58ede0u, 0x675e44u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 675e44 mov dword ptr [esi], 0x89c2e8 */ ST32((uint32_t)(esi), 0x89c2e8u);
  /* 675e4a mov eax, esi */ eax = esi;
  /* 675e4c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 675e4d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x675e30u); RC_RETCHK(ebp, 0x675e30u); RC_RETCHK(esi, 0x675e30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_675e50(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16160);
  /* 675e50 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 675e54 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 675e5a add edx, -0xc */ { uint32_t a = edx, b = 0xfffffff4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 675e5d push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 675e5e mov edi, edx */ edi = edx;
  /* 675e60 mov ecx, edx */ ecx = edx;
  /* 675e62 mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 675e68 call 0x602260 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13453)) { c->esp -= 4; ST32(c->esp, 0x675e6du); f_602260(c); RC_CHECKRET(0x675e6du, 0x602260u, 0x675e6du); } else rc_native(c, 0x602260u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x675e68u); }
  /* 675e6d test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 675e6f je 0x675eaa */ if (zf) { goto L_675eaa; }
  /* 675e71 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 675e72 mov esi, dword ptr [eax + 0x130] */ esi = LD32((uint32_t)(eax + 0x130u));
  /* 675e78 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 675e7a je 0x675ea9 */ if (zf) { goto L_675ea9; }
  /* 675e7c fld dword ptr [edi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0x4u)));
  /* 675e7f call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x675e84u); f_822160(c); RC_CHECKRET(0x675e84u, 0x822160u, 0x675e84u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x675e7fu); }
  /* 675e84 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 675e85 mov ecx, esi */ ecx = esi;
  /* 675e87 call 0x46fad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(3383)) { c->esp -= 4; ST32(c->esp, 0x675e8cu); fi_46fad0(c); RC_CHECKRET(0x675e8cu, 0x46fad0u, 0x675e8cu); } else rc_native(c, 0x46fad0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x675e87u); }
  /* 675e8c mov esi, eax */ esi = eax;
  /* 675e8e test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 675e90 je 0x675ea9 */ if (zf) { goto L_675ea9; }
  /* 675e92 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 675e94 mov ecx, esi */ ecx = esi;
  /* 675e96 call dword ptr [eax + 4] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x675e99u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x675e96u); }
  /* 675e99 cmp eax, 6 */ { uint32_t a = eax, b = 0x6u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 675e9c jne 0x675ea9 */ if (!zf) { goto L_675ea9; }
  /* 675e9e mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 675ea1 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 675ea3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 675ea4 mov ecx, esi */ ecx = esi;
  /* 675ea6 call dword ptr [edx + 0x1c] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x1cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x675ea9u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x675ea6u); }
L_675ea9:
  /* 675ea9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_675eaa:
  /* 675eaa mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 675eac pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 675ead ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x675e50u); RC_RETCHK(ebp, 0x675e50u); RC_RETCHK(edi, 0x675e50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_675eb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16161);
  /* 675eb0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 675eb4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 675eb5 mov esi, ecx */ esi = ecx;
  /* 675eb7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 675ebb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 675ebc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 675ebd mov ecx, esi */ ecx = esi;
  /* 675ebf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x675ec4u); f_58ede0(c); RC_CHECKRET(0x675ec4u, 0x58ede0u, 0x675ec4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 675ec4 mov dword ptr [esi], 0x89c2f0 */ ST32((uint32_t)(esi), 0x89c2f0u);
  /* 675eca mov eax, esi */ eax = esi;
  /* 675ecc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 675ecd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x675eb0u); RC_RETCHK(ebp, 0x675eb0u); RC_RETCHK(esi, 0x675eb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_675ed0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16162);
  /* 675ed0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 675ed1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 675ed2 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 675ed6 mov edx, dword ptr [edi + 0x184] */ edx = LD32((uint32_t)(edi + 0x184u));
  /* 675edc add edx, -8 */ { uint32_t a = edx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 675edf mov esi, edx */ esi = edx;
  /* 675ee1 mov ecx, edx */ ecx = edx;
  /* 675ee3 mov dword ptr [edi + 0x184], edx */ ST32((uint32_t)(edi + 0x184u), edx);
  /* 675ee9 mov dword ptr [esp + 0xc], 0 */ ST32((uint32_t)(esp + 0xcu), 0x0u);
  /* 675ef1 call 0x602260 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13453)) { c->esp -= 4; ST32(c->esp, 0x675ef6u); f_602260(c); RC_CHECKRET(0x675ef6u, 0x602260u, 0x675ef6u); } else rc_native(c, 0x602260u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x675ef1u); }
  /* 675ef6 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 675ef8 je 0x675f48 */ if (zf) { goto L_675f48; }
  /* 675efa push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 675efb mov ebx, dword ptr [eax + 0x130] */ ebx = LD32((uint32_t)(eax + 0x130u));
  /* 675f01 test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 675f03 je 0x675f47 */ if (zf) { goto L_675f47; }
  /* 675f05 fld dword ptr [esi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 675f08 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x675f0du); f_822160(c); RC_CHECKRET(0x675f0du, 0x822160u, 0x675f0du); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x675f08u); }
  /* 675f0d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 675f0e mov ecx, ebx */ ecx = ebx;
  /* 675f10 call 0x46fad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(3383)) { c->esp -= 4; ST32(c->esp, 0x675f15u); fi_46fad0(c); RC_CHECKRET(0x675f15u, 0x46fad0u, 0x675f15u); } else rc_native(c, 0x46fad0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x675f10u); }
  /* 675f15 mov esi, eax */ esi = eax;
  /* 675f17 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 675f19 je 0x675f47 */ if (zf) { goto L_675f47; }
  /* 675f1b mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 675f1d mov ecx, esi */ ecx = esi;
  /* 675f1f call dword ptr [edx + 4] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x675f22u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x675f1fu); }
  /* 675f22 cmp eax, 6 */ { uint32_t a = eax, b = 0x6u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 675f25 jne 0x675f30 */ if (!zf) { goto L_675f30; }
  /* 675f27 mov eax, dword ptr [esi + 0x24] */ eax = LD32((uint32_t)(esi + 0x24u));
  /* 675f2a mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 675f2e jmp 0x675f47 */ goto L_675f47;
L_675f30:
  /* 675f30 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 675f32 mov ecx, esi */ ecx = esi;
  /* 675f34 call dword ptr [edx + 4] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x675f37u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x675f34u); }
  /* 675f37 cmp eax, 5 */ { uint32_t a = eax, b = 0x5u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 675f3a jne 0x675f47 */ if (!zf) { goto L_675f47; }
  /* 675f3c mov ecx, esi */ ecx = esi;
  /* 675f3e call 0x453b20 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2916)) { c->esp -= 4; ST32(c->esp, 0x675f43u); fi_453b20(c); RC_CHECKRET(0x675f43u, 0x453b20u, 0x675f43u); } else rc_native(c, 0x453b20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 1, 0x675f3eu); s0 = ST(0); FPOP(); }
  /* 675f43 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  goto L_675f47;
L_675f47:
  /* 675f47 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_675f48:
  /* 675f48 mov eax, dword ptr [edi + 0x184] */ eax = LD32((uint32_t)(edi + 0x184u));
  /* 675f4e mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 675f52 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 675f54 add dword ptr [edi + 0x184], 4 */ { uint32_t A = (uint32_t)(edi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 675f5b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 675f5c mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 675f5e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 675f5f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x675ed0u); RC_RETCHK(esi, 0x675ed0u); RC_RETCHK(edi, 0x675ed0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_675f70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16163);
  /* 675f70 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 675f74 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 675f75 mov esi, ecx */ esi = ecx;
  /* 675f77 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 675f7b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 675f7c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 675f7d mov ecx, esi */ ecx = esi;
  /* 675f7f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x675f84u); f_58ede0(c); RC_CHECKRET(0x675f84u, 0x58ede0u, 0x675f84u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 675f84 mov dword ptr [esi], 0x89c2f8 */ ST32((uint32_t)(esi), 0x89c2f8u);
  /* 675f8a mov eax, esi */ eax = esi;
  /* 675f8c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 675f8d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x675f70u); RC_RETCHK(ebp, 0x675f70u); RC_RETCHK(esi, 0x675f70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_675f90(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16164);
  /* 675f90 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 675f94 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 675f9a add edx, -0xc */ { uint32_t a = edx, b = 0xfffffff4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 675f9d push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 675f9e mov edi, edx */ edi = edx;
  /* 675fa0 mov ecx, edx */ ecx = edx;
  /* 675fa2 mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 675fa8 call 0x602260 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13453)) { c->esp -= 4; ST32(c->esp, 0x675fadu); f_602260(c); RC_CHECKRET(0x675fadu, 0x602260u, 0x675fadu); } else rc_native(c, 0x602260u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x675fa8u); }
  /* 675fad test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 675faf je 0x676008 */ if (zf) { goto L_676008; }
  /* 675fb1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 675fb2 mov esi, dword ptr [eax + 0x130] */ esi = LD32((uint32_t)(eax + 0x130u));
  /* 675fb8 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 675fba je 0x676007 */ if (zf) { goto L_676007; }
  /* 675fbc fld dword ptr [edi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0x4u)));
  /* 675fbf call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x675fc4u); f_822160(c); RC_CHECKRET(0x675fc4u, 0x822160u, 0x675fc4u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x675fbfu); }
  /* 675fc4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 675fc5 mov ecx, esi */ ecx = esi;
  /* 675fc7 call 0x46fad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(3383)) { c->esp -= 4; ST32(c->esp, 0x675fccu); fi_46fad0(c); RC_CHECKRET(0x675fccu, 0x46fad0u, 0x675fccu); } else rc_native(c, 0x46fad0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x675fc7u); }
  /* 675fcc mov esi, eax */ esi = eax;
  /* 675fce test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 675fd0 je 0x676007 */ if (zf) { goto L_676007; }
  /* 675fd2 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 675fd4 mov ecx, esi */ ecx = esi;
  /* 675fd6 call dword ptr [eax + 4] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x675fd9u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x675fd6u); }
  /* 675fd9 cmp eax, 6 */ { uint32_t a = eax, b = 0x6u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 675fdc jne 0x675ff0 */ if (!zf) { goto L_675ff0; }
  /* 675fde mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 675fe1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 675fe2 mov ecx, esi */ ecx = esi;
  /* 675fe4 call 0x453c10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2921)) { c->esp -= 4; ST32(c->esp, 0x675fe9u); fi_453c10(c); RC_CHECKRET(0x675fe9u, 0x453c10u, 0x675fe9u); } else rc_native(c, 0x453c10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x675fe4u); }
  /* 675fe9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 675fea mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 675fec pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 675fed ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x675f90u); RC_RETCHK(ebp, 0x675f90u); RC_RETCHK(edi, 0x675f90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_675ff0:
  /* 675ff0 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 675ff2 mov ecx, esi */ ecx = esi;
  /* 675ff4 call dword ptr [edx + 4] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x675ff7u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x675ff4u); }
  /* 675ff7 cmp eax, 5 */ { uint32_t a = eax, b = 0x5u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 675ffa jne 0x676007 */ if (!zf) { goto L_676007; }
  /* 675ffc mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 675fff push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 676000 mov ecx, esi */ ecx = esi;
  /* 676002 call 0x453b40 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2917)) { c->esp -= 4; ST32(c->esp, 0x676007u); fi_453b40(c); RC_CHECKRET(0x676007u, 0x453b40u, 0x676007u); } else rc_native(c, 0x453b40u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x676002u); }
L_676007:
  /* 676007 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_676008:
  /* 676008 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 67600a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 67600b ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x675f90u); RC_RETCHK(ebp, 0x675f90u); RC_RETCHK(edi, 0x675f90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_676010(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16165);
  /* 676010 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 676014 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 676015 mov esi, ecx */ esi = ecx;
  /* 676017 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67601b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67601c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67601d mov ecx, esi */ ecx = esi;
  /* 67601f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x676024u); f_58ede0(c); RC_CHECKRET(0x676024u, 0x58ede0u, 0x676024u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 676024 mov dword ptr [esi], 0x89c300 */ ST32((uint32_t)(esi), 0x89c300u);
  /* 67602a mov eax, esi */ eax = esi;
  /* 67602c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67602d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x676010u); RC_RETCHK(ebp, 0x676010u); RC_RETCHK(esi, 0x676010u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_676030(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16166);
  /* 676030 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 676033 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 676034 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 676035 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 676036 mov esi, dword ptr [esp + 0x1c] */ esi = LD32((uint32_t)(esp + 0x1cu));
  /* 67603a mov edx, dword ptr [esi + 0x184] */ edx = LD32((uint32_t)(esi + 0x184u));
  /* 676040 add edx, -8 */ { uint32_t a = edx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 676043 mov dword ptr [esi + 0x184], edx */ ST32((uint32_t)(esi + 0x184u), edx);
  /* 676049 mov eax, dword ptr [0x96bb60] */ eax = LD32((uint32_t)(0x96bb60u));
  /* 67604e mov ebx, dword ptr [0x96bb58] */ ebx = LD32((uint32_t)(0x96bb58u));
  /* 676054 mov ebp, dword ptr [0x96bb5c] */ ebp = LD32((uint32_t)(0x96bb5cu));
  /* 67605a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 67605b mov edi, edx */ edi = edx;
  /* 67605d mov ecx, edx */ ecx = edx;
  /* 67605f mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 676063 call 0x602260 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13453)) { c->esp -= 4; ST32(c->esp, 0x676068u); f_602260(c); RC_CHECKRET(0x676068u, 0x602260u, 0x676068u); } else rc_native(c, 0x602260u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x676063u); }
  /* 676068 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 67606a je 0x6760d0 */ if (zf) { goto L_6760d0; }
  /* 67606c mov eax, dword ptr [eax + 0x130] */ eax = LD32((uint32_t)(eax + 0x130u));
  /* 676072 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 676074 mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
  /* 676078 je 0x6760d0 */ if (zf) { goto L_6760d0; }
  /* 67607a fld dword ptr [edi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0x4u)));
  /* 67607d call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x676082u); f_822160(c); RC_CHECKRET(0x676082u, 0x822160u, 0x676082u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x67607du); }
  /* 676082 mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 676086 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 676087 call 0x46fad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(3383)) { c->esp -= 4; ST32(c->esp, 0x67608cu); fi_46fad0(c); RC_CHECKRET(0x67608cu, 0x46fad0u, 0x67608cu); } else rc_native(c, 0x46fad0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x676087u); }
  /* 67608c mov edi, eax */ edi = eax;
  /* 67608e test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 676090 je 0x6760d0 */ if (zf) { goto L_6760d0; }
  /* 676092 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 676094 mov ecx, edi */ ecx = edi;
  /* 676096 call dword ptr [eax + 4] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x676099u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x676096u); }
  /* 676099 cmp eax, 6 */ { uint32_t a = eax, b = 0x6u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 67609c mov ecx, edi */ ecx = edi;
  /* 67609e jne 0x6760b3 */ if (!zf) { goto L_6760b3; }
  /* 6760a0 call 0x453ad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2914)) { c->esp -= 4; ST32(c->esp, 0x6760a5u); fi_453ad0(c); RC_CHECKRET(0x6760a5u, 0x453ad0u, 0x6760a5u); } else rc_native(c, 0x453ad0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6760a0u); }
  /* 6760a5 mov ecx, dword ptr [eax + 8] */ ecx = LD32((uint32_t)(eax + 0x8u));
  /* 6760a8 mov ebx, dword ptr [eax] */ ebx = LD32((uint32_t)(eax));
  /* 6760aa mov ebp, dword ptr [eax + 4] */ ebp = LD32((uint32_t)(eax + 0x4u));
  /* 6760ad mov dword ptr [esp + 0x18], ecx */ ST32((uint32_t)(esp + 0x18u), ecx);
  /* 6760b1 jmp 0x6760d0 */ goto L_6760d0;
L_6760b3:
  /* 6760b3 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 6760b5 call dword ptr [edx + 4] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6760b8u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6760b5u); }
  /* 6760b8 cmp eax, 5 */ { uint32_t a = eax, b = 0x5u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6760bb jne 0x6760d0 */ if (!zf) { goto L_6760d0; }
  /* 6760bd mov ecx, edi */ ecx = edi;
  /* 6760bf call 0x453ad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2914)) { c->esp -= 4; ST32(c->esp, 0x6760c4u); fi_453ad0(c); RC_CHECKRET(0x6760c4u, 0x453ad0u, 0x6760c4u); } else rc_native(c, 0x453ad0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6760bfu); }
  /* 6760c4 mov ebx, dword ptr [eax] */ ebx = LD32((uint32_t)(eax));
  /* 6760c6 mov ebp, dword ptr [eax + 4] */ ebp = LD32((uint32_t)(eax + 0x4u));
  /* 6760c9 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 6760cc mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
L_6760d0:
  /* 6760d0 mov ecx, dword ptr [esi + 0x184] */ ecx = LD32((uint32_t)(esi + 0x184u));
  /* 6760d6 mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 6760da mov dword ptr [ecx], ebx */ ST32((uint32_t)(ecx), ebx);
  /* 6760dc mov dword ptr [ecx + 4], ebp */ ST32((uint32_t)(ecx + 0x4u), ebp);
  /* 6760df mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 6760e2 mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 6760e8 add eax, 0xc */ { uint32_t a = eax, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6760eb pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6760ec mov dword ptr [esi + 0x184], eax */ ST32((uint32_t)(esi + 0x184u), eax);
  /* 6760f2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6760f3 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6760f4 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6760f6 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6760f7 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6760fa ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x676030u); RC_RETCHK(ebp, 0x676030u); RC_RETCHK(esi, 0x676030u); RC_RETCHK(edi, 0x676030u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_676100(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16167);
  /* 676100 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 676104 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 676105 mov esi, ecx */ esi = ecx;
  /* 676107 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67610b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67610c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67610d mov ecx, esi */ ecx = esi;
  /* 67610f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x676114u); f_58ede0(c); RC_CHECKRET(0x676114u, 0x58ede0u, 0x676114u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 676114 mov dword ptr [esi], 0x89c308 */ ST32((uint32_t)(esi), 0x89c308u);
  /* 67611a mov eax, esi */ eax = esi;
  /* 67611c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67611d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x676100u); RC_RETCHK(ebp, 0x676100u); RC_RETCHK(esi, 0x676100u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_676120(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16168);
  /* 676120 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 676124 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 67612a add edx, -0x14 */ { uint32_t a = edx, b = 0xffffffecu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 67612d push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 67612e mov edi, edx */ edi = edx;
  /* 676130 mov ecx, edx */ ecx = edx;
  /* 676132 mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 676138 call 0x602260 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13453)) { c->esp -= 4; ST32(c->esp, 0x67613du); f_602260(c); RC_CHECKRET(0x67613du, 0x602260u, 0x67613du); } else rc_native(c, 0x602260u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x676138u); }
  /* 67613d test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 67613f je 0x676186 */ if (zf) { goto L_676186; }
  /* 676141 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 676142 mov esi, dword ptr [eax + 0x130] */ esi = LD32((uint32_t)(eax + 0x130u));
  /* 676148 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 67614a je 0x676185 */ if (zf) { goto L_676185; }
  /* 67614c fld dword ptr [edi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0x4u)));
  /* 67614f call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x676154u); f_822160(c); RC_CHECKRET(0x676154u, 0x822160u, 0x676154u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x67614fu); }
  /* 676154 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 676155 mov ecx, esi */ ecx = esi;
  /* 676157 call 0x46fad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(3383)) { c->esp -= 4; ST32(c->esp, 0x67615cu); fi_46fad0(c); RC_CHECKRET(0x67615cu, 0x46fad0u, 0x67615cu); } else rc_native(c, 0x46fad0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x676157u); }
  /* 67615c mov esi, eax */ esi = eax;
  /* 67615e test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 676160 je 0x676185 */ if (zf) { goto L_676185; }
  /* 676162 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 676164 mov ecx, esi */ ecx = esi;
  /* 676166 call dword ptr [eax + 4] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x676169u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x676166u); }
  /* 676169 cmp eax, 6 */ { uint32_t a = eax, b = 0x6u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 67616c mov ecx, esi */ ecx = esi;
  /* 67616e je 0x67617c */ if (zf) { goto L_67617c; }
  /* 676170 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 676172 call dword ptr [edx + 4] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x676175u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x676172u); }
  /* 676175 cmp eax, 5 */ { uint32_t a = eax, b = 0x5u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 676178 jne 0x676185 */ if (!zf) { goto L_676185; }
  /* 67617a mov ecx, esi */ ecx = esi;
L_67617c:
  /* 67617c add edi, 8 */ { uint32_t a = edi, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 67617f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 676180 call 0x453af0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2915)) { c->esp -= 4; ST32(c->esp, 0x676185u); fi_453af0(c); RC_CHECKRET(0x676185u, 0x453af0u, 0x676185u); } else rc_native(c, 0x453af0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x676180u); }
L_676185:
  /* 676185 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_676186:
  /* 676186 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 676188 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 676189 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x676120u); RC_RETCHK(ebp, 0x676120u); RC_RETCHK(edi, 0x676120u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_676190(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16169);
  /* 676190 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 676196 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 676198 push 0x83dcd8 */ { uint32_t v = 0x83dcd8u; esp -= 4; ST32(esp, v); }
  /* 67619d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67619e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6761a5 sub esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6761a8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6761a9 mov esi, dword ptr [esp + 0x28] */ esi = LD32((uint32_t)(esp + 0x28u));
  /* 6761ad mov edx, dword ptr [esi + 0x184] */ edx = LD32((uint32_t)(esi + 0x184u));
  /* 6761b3 add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6761b6 mov dword ptr [esi + 0x184], edx */ ST32((uint32_t)(esi + 0x184u), edx);
  /* 6761bc mov ecx, dword ptr [0x96851c] */ ecx = LD32((uint32_t)(0x96851cu));
  /* 6761c2 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6761c3 mov edi, edx */ edi = edx;
  /* 6761c5 call 0x5bb640 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11607)) { c->esp -= 4; ST32(c->esp, 0x6761cau); f_5bb640(c); RC_CHECKRET(0x6761cau, 0x5bb640u, 0x6761cau); } else rc_native(c, 0x5bb640u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, ebx = c->ebx);
  /* 6761ca test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6761cc je 0x6761e3 */ if (zf) { goto L_6761e3; }
  /* 6761ce pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6761cf xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6761d1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6761d2 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 6761d6 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6761dd add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6761e0 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x676190u); RC_RETCHK(edi, 0x676190u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6761e3:
  /* 6761e3 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 6761e7 call 0x420f00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(744)) { c->esp -= 4; ST32(c->esp, 0x6761ecu); fi_420f00(c); RC_CHECKRET(0x6761ecu, 0x420f00u, 0x6761ecu); } else rc_native(c, 0x420f00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6761ec xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6761ee mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 6761f2 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 6761f4 mov dword ptr [esp + 0x24], eax */ ST32((uint32_t)(esp + 0x24u), eax);
  /* 6761f8 lea eax, [esp + 8] */ eax = (uint32_t)(esp + 0x8u);
  /* 6761fc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6761fd lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 676201 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 676202 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 676203 call 0x4200d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi)); if (RC_ON(659)) { c->esp -= 4; ST32(c->esp, 0x676208u); f_4200d0(c); RC_CHECKRET(0x676208u, 0x4200d0u, 0x676208u); } else rc_native(c, 0x4200d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 676208 mov ecx, dword ptr [0x96851c] */ ecx = LD32((uint32_t)(0x96851cu));
  /* 67620e add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 676211 lea eax, [esp + 0xc] */ eax = (uint32_t)(esp + 0xcu);
  /* 676215 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 676216 call 0x5d2360 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(12113)) { c->esp -= 4; ST32(c->esp, 0x67621bu); f_5d2360(c); RC_CHECKRET(0x67621bu, 0x5d2360u, 0x67621bu); } else rc_native(c, 0x5d2360u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 67621b test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 67621d mov dword ptr [esp + 0x2c], 0x3f800000 */ ST32((uint32_t)(esp + 0x2cu), 0x3f800000u);
  /* 676225 jne 0x67622f */ if (!zf) { goto L_67622f; }
  /* 676227 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
L_67622f:
  /* 67622f mov ecx, dword ptr [esi + 0x184] */ ecx = LD32((uint32_t)(esi + 0x184u));
  /* 676235 mov edx, dword ptr [esp + 0x2c] */ edx = LD32((uint32_t)(esp + 0x2cu));
  /* 676239 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 67623b mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 676241 add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 676244 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 676248 mov dword ptr [esi + 0x184], eax */ ST32((uint32_t)(esi + 0x184u), eax);
  /* 67624e mov dword ptr [esp + 0x24], 0xffffffff */ ST32((uint32_t)(esp + 0x24u), 0xffffffffu);
  /* 676256 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x67625bu); f_4015c0(c); RC_CHECKRET(0x67625bu, 0x4015c0u, 0x67625bu); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 67625b mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 67625f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 676260 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 676262 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 676263 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 67626a add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 67626d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x676190u); RC_RETCHK(edi, 0x676190u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_676270(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16170);
  /* 676270 mov ecx, dword ptr [0x96851c] */ ecx = LD32((uint32_t)(0x96851cu));
  /* 676276 call 0x5bb640 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11607)) { c->esp -= 4; ST32(c->esp, 0x67627bu); f_5bb640(c); RC_CHECKRET(0x67627bu, 0x5bb640u, 0x67627bu); } else rc_native(c, 0x5bb640u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, ebx = c->ebx);
  /* 67627b test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 67627d je 0x676284 */ if (zf) { goto L_676284; }
  /* 67627f xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 676281 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x676270u); RC_RETCHK(esi, 0x676270u); RC_RETCHK(edi, 0x676270u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx); return;
L_676284:
  /* 676284 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 676288 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 67628e mov edx, dword ptr [0x96bd80] */ edx = LD32((uint32_t)(0x96bd80u));
  /* 676294 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 676296 add dword ptr [eax + 0x184], 4 */ { uint32_t A = (uint32_t)(eax + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 67629d mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 67629f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x676270u); RC_RETCHK(esi, 0x676270u); RC_RETCHK(edi, 0x676270u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx); return;
}

void f_6762b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16171);
  /* 6762b0 mov ecx, dword ptr [0x96851c] */ ecx = LD32((uint32_t)(0x96851cu));
  /* 6762b6 call 0x5bb640 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11607)) { c->esp -= 4; ST32(c->esp, 0x6762bbu); f_5bb640(c); RC_CHECKRET(0x6762bbu, 0x5bb640u, 0x6762bbu); } else rc_native(c, 0x5bb640u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, ebx = c->ebx);
  /* 6762bb test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6762bd je 0x6762c4 */ if (zf) { goto L_6762c4; }
  /* 6762bf xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6762c1 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(edx, 0x6762b0u); RC_RETCHK(ebp, 0x6762b0u); RC_RETCHK(esi, 0x6762b0u); RC_RETCHK(edi, 0x6762b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx); return;
L_6762c4:
  /* 6762c4 mov ecx, dword ptr [0x968518] */ ecx = LD32((uint32_t)(0x968518u));
  /* 6762ca call 0x5bb3f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11587)) { c->esp -= 4; ST32(c->esp, 0x6762cfu); fi_5bb3f0(c); RC_CHECKRET(0x6762cfu, 0x5bb3f0u, 0x6762cfu); } else rc_native(c, 0x5bb3f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6762cf mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6762d1 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(edx, 0x6762b0u); RC_RETCHK(ebp, 0x6762b0u); RC_RETCHK(esi, 0x6762b0u); RC_RETCHK(edi, 0x6762b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx); return;
}

void f_6762e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16172);
  /* 6762e0 mov ecx, dword ptr [0x968518] */ ecx = LD32((uint32_t)(0x968518u));
  /* 6762e6 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6762e9 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6762ea push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6762eb lea eax, [esp + 8] */ eax = (uint32_t)(esp + 0x8u);
  /* 6762ef push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6762f0 call 0x5bb0d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11574)) { c->esp -= 4; ST32(c->esp, 0x6762f5u); fi_5bb0d0(c); RC_CHECKRET(0x6762f5u, 0x5bb0d0u, 0x6762f5u); } else rc_native(c, 0x5bb0d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6762f5 mov eax, dword ptr [esp + 0x4c] */ eax = LD32((uint32_t)(esp + 0x4cu));
  /* 6762f9 mov edi, dword ptr [eax + 0x184] */ edi = LD32((uint32_t)(eax + 0x184u));
  /* 6762ff mov ecx, dword ptr [esp + 0x38] */ ecx = LD32((uint32_t)(esp + 0x38u));
  /* 676303 mov esi, dword ptr [esp + 0x40] */ esi = LD32((uint32_t)(esp + 0x40u));
  /* 676307 mov edx, dword ptr [esp + 0x3c] */ edx = LD32((uint32_t)(esp + 0x3cu));
  /* 67630b mov dword ptr [edi], ecx */ ST32((uint32_t)(edi), ecx);
  /* 67630d mov dword ptr [edi + 4], edx */ ST32((uint32_t)(edi + 0x4u), edx);
  /* 676310 mov dword ptr [edi + 8], esi */ ST32((uint32_t)(edi + 0x8u), esi);
  /* 676313 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 676319 add ecx, 0xc */ { uint32_t a = ecx, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 67631c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 67631d mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 676323 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 676325 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 676326 add esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 676329 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6762e0u); RC_RETCHK(ebp, 0x6762e0u); RC_RETCHK(esi, 0x6762e0u); RC_RETCHK(edi, 0x6762e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_676330(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16173);
  /* 676330 mov ecx, dword ptr [0x968518] */ ecx = LD32((uint32_t)(0x968518u));
  /* 676336 sub esp, 0x50 */ { uint32_t a = esp, b = 0x50u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 676339 lea eax, [esp + 0x10] */ eax = (uint32_t)(esp + 0x10u);
  /* 67633d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67633e call 0x5bb0d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11574)) { c->esp -= 4; ST32(c->esp, 0x676343u); fi_5bb0d0(c); RC_CHECKRET(0x676343u, 0x5bb0d0u, 0x676343u); } else rc_native(c, 0x5bb0d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 676343 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 676347 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 676348 lea edx, [esp + 4] */ edx = (uint32_t)(esp + 0x4u);
  /* 67634c push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 67634d call 0x64ddb0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14912)) { c->esp -= 4; ST32(c->esp, 0x676352u); f_64ddb0(c); RC_CHECKRET(0x676352u, 0x64ddb0u, 0x676352u); } else rc_native(c, 0x64ddb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 676352 mov eax, dword ptr [esp + 0x5c] */ eax = LD32((uint32_t)(esp + 0x5cu));
  /* 676356 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 67635c mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 676360 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 676362 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 676366 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 676369 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 67636d mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 676370 mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 676374 mov dword ptr [ecx + 0xc], edx */ ST32((uint32_t)(ecx + 0xcu), edx);
  /* 676377 add dword ptr [eax + 0x184], 0x10 */ { uint32_t A = (uint32_t)(eax + 0x184u); uint32_t a = LD32(A), b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 67637e mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 676380 add esp, 0x58 */ { uint32_t a = esp, b = 0x58u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 676383 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x676330u); RC_RETCHK(ebp, 0x676330u); RC_RETCHK(esi, 0x676330u); RC_RETCHK(edi, 0x676330u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_676390(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16174);
  /* 676390 sub esp, 0x98 */ { uint32_t a = esp, b = 0x98u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 676396 mov eax, dword ptr [esp + 0x9c] */ eax = LD32((uint32_t)(esp + 0x9cu));
  /* 67639d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 67639e mov esi, dword ptr [eax + 0x184] */ esi = LD32((uint32_t)(eax + 0x184u));
  /* 6763a4 add esi, -0xc */ { uint32_t a = esi, b = 0xfffffff4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 6763a7 mov dword ptr [eax + 0x184], esi */ ST32((uint32_t)(eax + 0x184u), esi);
  /* 6763ad mov ecx, dword ptr [0x968518] */ ecx = LD32((uint32_t)(0x968518u));
  /* 6763b3 lea eax, [esp + 0x5c] */ eax = (uint32_t)(esp + 0x5cu);
  /* 6763b7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6763b8 call 0x5bb0d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11574)) { c->esp -= 4; ST32(c->esp, 0x6763bdu); fi_5bb0d0(c); RC_CHECKRET(0x6763bdu, 0x5bb0d0u, 0x6763bdu); } else rc_native(c, 0x5bb0d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6763bd add eax, 0x20 */ { uint32_t a = eax, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6763c0 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6763c2 mov dword ptr [esp + 4], ecx */ ST32((uint32_t)(esp + 0x4u), ecx);
  /* 6763c6 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6763c9 mov ecx, dword ptr [0x937bd8] */ ecx = LD32((uint32_t)(0x937bd8u));
  /* 6763cf mov dword ptr [esp + 8], edx */ ST32((uint32_t)(esp + 0x8u), edx);
  /* 6763d3 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 6763d6 mov edx, dword ptr [0x937bdc] */ edx = LD32((uint32_t)(0x937bdcu));
  /* 6763dc mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 6763e0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6763e1 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 6763e5 mov dword ptr [esp + 0x18], edx */ ST32((uint32_t)(esp + 0x18u), edx);
  /* 6763e9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6763ea mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 6763ee mov eax, dword ptr [0x937be0] */ eax = LD32((uint32_t)(0x937be0u));
  /* 6763f3 lea edx, [esp + 0xc] */ edx = (uint32_t)(esp + 0xcu);
  /* 6763f7 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6763f8 lea ecx, [esp + 0x28] */ ecx = (uint32_t)(esp + 0x28u);
  /* 6763fc mov dword ptr [esp + 0x24], eax */ ST32((uint32_t)(esp + 0x24u), eax);
  /* 676400 call 0x5bd050 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11686)) { c->esp -= 4; ST32(c->esp, 0x676405u); f_5bd050(c); RC_CHECKRET(0x676405u, 0x5bd050u, 0x676405u); } else rc_native(c, 0x5bd050u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 676405 mov ecx, dword ptr [0x968518] */ ecx = LD32((uint32_t)(0x968518u));
  /* 67640b lea eax, [esp + 0x1c] */ eax = (uint32_t)(esp + 0x1cu);
  /* 67640f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 676410 call 0x5bb0f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11575)) { c->esp -= 4; ST32(c->esp, 0x676415u); fi_5bb0f0(c); RC_CHECKRET(0x676415u, 0x5bb0f0u, 0x676415u); } else rc_native(c, 0x5bb0f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 676415 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 676417 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 676418 add esp, 0x98 */ { uint32_t a = esp, b = 0x98u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 67641e ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x676390u); RC_RETCHK(ebp, 0x676390u); RC_RETCHK(esi, 0x676390u); RC_RETCHK(edi, 0x676390u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_676430(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16175);
  /* 676430 sub esp, 0x4c */ { uint32_t a = esp, b = 0x4cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 676433 mov eax, dword ptr [esp + 0x50] */ eax = LD32((uint32_t)(esp + 0x50u));
  /* 676437 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 67643d add ecx, -0x18 */ { uint32_t a = ecx, b = 0xffffffe8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 676440 mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 676446 mov edx, dword ptr [0x937bdc] */ edx = LD32((uint32_t)(0x937bdcu));
  /* 67644c mov eax, ecx */ eax = ecx;
  /* 67644e mov ecx, dword ptr [0x937bd8] */ ecx = LD32((uint32_t)(0x937bd8u));
  /* 676454 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 676455 mov dword ptr [esp + 4], ecx */ ST32((uint32_t)(esp + 0x4u), ecx);
  /* 676459 mov ecx, dword ptr [0x937be0] */ ecx = LD32((uint32_t)(0x937be0u));
  /* 67645f mov dword ptr [esp + 8], edx */ ST32((uint32_t)(esp + 0x8u), edx);
  /* 676463 lea edx, [esp + 4] */ edx = (uint32_t)(esp + 0x4u);
  /* 676467 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 676468 add eax, 0xc */ { uint32_t a = eax, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 67646b mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 67646f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 676470 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 676474 call 0x5bd050 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11686)) { c->esp -= 4; ST32(c->esp, 0x676479u); f_5bd050(c); RC_CHECKRET(0x676479u, 0x5bd050u, 0x676479u); } else rc_native(c, 0x5bd050u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 676479 mov ecx, dword ptr [0x968518] */ ecx = LD32((uint32_t)(0x968518u));
  /* 67647f lea eax, [esp + 0xc] */ eax = (uint32_t)(esp + 0xcu);
  /* 676483 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 676484 call 0x5bb0f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11575)) { c->esp -= 4; ST32(c->esp, 0x676489u); fi_5bb0f0(c); RC_CHECKRET(0x676489u, 0x5bb0f0u, 0x676489u); } else rc_native(c, 0x5bb0f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 676489 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 67648b add esp, 0x4c */ { uint32_t a = esp, b = 0x4cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 67648e ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x676430u); RC_RETCHK(ebp, 0x676430u); RC_RETCHK(esi, 0x676430u); RC_RETCHK(edi, 0x676430u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6764a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16176);
  /* 6764a0 mov ecx, dword ptr [0x968518] */ ecx = LD32((uint32_t)(0x968518u));
  /* 6764a6 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6764a9 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 6764ac push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6764ad call 0x5bb110 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11576)) { c->esp -= 4; ST32(c->esp, 0x6764b2u); f_5bb110(c); RC_CHECKRET(0x6764b2u, 0x5bb110u, 0x6764b2u); } else rc_native(c, 0x5bb110u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6764b2 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 6764b6 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 6764bc mov edx, dword ptr [esp] */ edx = LD32((uint32_t)(esp));
  /* 6764bf mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6764c1 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 6764c5 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 6764c8 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 6764cc mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 6764cf add dword ptr [eax + 0x184], 0xc */ { uint32_t A = (uint32_t)(eax + 0x184u); uint32_t a = LD32(A), b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 6764d6 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6764d8 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6764db ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6764a0u); RC_RETCHK(ebp, 0x6764a0u); RC_RETCHK(esi, 0x6764a0u); RC_RETCHK(edi, 0x6764a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_6764e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16177);
  /* 6764e0 mov ecx, dword ptr [0x968518] */ ecx = LD32((uint32_t)(0x968518u));
  /* 6764e6 call 0x5bb1b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(11584)) { c->esp -= 4; ST32(c->esp, 0x6764ebu); f_5bb1b0(c); RC_CHECKRET(0x6764ebu, 0x5bb1b0u, 0x6764ebu); } else rc_native(c, 0x5bb1b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6764eb mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 6764ef mov edx, dword ptr [ecx + 0x184] */ edx = LD32((uint32_t)(ecx + 0x184u));
  /* 6764f5 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 6764f7 add dword ptr [ecx + 0x184], 4 */ { uint32_t A = (uint32_t)(ecx + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 6764fe mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 676500 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6764e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_676510(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16178);
  /* 676510 mov ecx, dword ptr [0x968518] */ ecx = LD32((uint32_t)(0x968518u));
  /* 676516 call 0x5c5980 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(11903)) { c->esp -= 4; ST32(c->esp, 0x67651bu); f_5c5980(c); RC_CHECKRET(0x67651bu, 0x5c5980u, 0x67651bu); } else rc_native(c, 0x5c5980u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 67651b mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 67651f mov edx, dword ptr [ecx + 0x184] */ edx = LD32((uint32_t)(ecx + 0x184u));
  /* 676525 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 676527 add dword ptr [ecx + 0x184], 4 */ { uint32_t A = (uint32_t)(ecx + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 67652e mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 676530 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x676510u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_676540(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16179);
  /* 676540 mov ecx, dword ptr [0x968518] */ ecx = LD32((uint32_t)(0x968518u));
  /* 676546 call 0x5bb140 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11577)) { c->esp -= 4; ST32(c->esp, 0x67654bu); fi_5bb140(c); RC_CHECKRET(0x67654bu, 0x5bb140u, 0x67654bu); } else rc_native(c, 0x5bb140u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 67654b mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 67654f mov edx, dword ptr [ecx + 0x184] */ edx = LD32((uint32_t)(ecx + 0x184u));
  /* 676555 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 676557 add dword ptr [ecx + 0x184], 4 */ { uint32_t A = (uint32_t)(ecx + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 67655e mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 676560 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x676540u); RC_RETCHK(ebp, 0x676540u); RC_RETCHK(esi, 0x676540u); RC_RETCHK(edi, 0x676540u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_676570(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16180);
  /* 676570 mov ecx, dword ptr [0x968518] */ ecx = LD32((uint32_t)(0x968518u));
  /* 676576 call 0x5bb150 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11578)) { c->esp -= 4; ST32(c->esp, 0x67657bu); fi_5bb150(c); RC_CHECKRET(0x67657bu, 0x5bb150u, 0x67657bu); } else rc_native(c, 0x5bb150u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 67657b mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 67657f mov edx, dword ptr [ecx + 0x184] */ edx = LD32((uint32_t)(ecx + 0x184u));
  /* 676585 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 676587 add dword ptr [ecx + 0x184], 4 */ { uint32_t A = (uint32_t)(ecx + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 67658e mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 676590 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x676570u); RC_RETCHK(ebp, 0x676570u); RC_RETCHK(esi, 0x676570u); RC_RETCHK(edi, 0x676570u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_6765a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16181);
  /* 6765a0 mov ecx, dword ptr [0x968518] */ ecx = LD32((uint32_t)(0x968518u));
  /* 6765a6 call 0x5bb160 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11579)) { c->esp -= 4; ST32(c->esp, 0x6765abu); fi_5bb160(c); RC_CHECKRET(0x6765abu, 0x5bb160u, 0x6765abu); } else rc_native(c, 0x5bb160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6765ab mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 6765af mov edx, dword ptr [ecx + 0x184] */ edx = LD32((uint32_t)(ecx + 0x184u));
  /* 6765b5 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 6765b7 add dword ptr [ecx + 0x184], 4 */ { uint32_t A = (uint32_t)(ecx + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 6765be mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6765c0 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6765a0u); RC_RETCHK(ebp, 0x6765a0u); RC_RETCHK(esi, 0x6765a0u); RC_RETCHK(edi, 0x6765a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_6765d0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16182);
  /* 6765d0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6765d4 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 6765da add edx, -0xc */ { uint32_t a = edx, b = 0xfffffff4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6765dd push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6765de mov esi, edx */ esi = edx;
  /* 6765e0 mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 6765e6 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6765e8 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6765ea push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6765eb je 0x6765f5 */ if (zf) { goto L_6765f5; }
  /* 6765ed mov edi, dword ptr [eax + 0xc0] */ edi = LD32((uint32_t)(eax + 0xc0u));
  /* 6765f3 jmp 0x6765f8 */ goto L_6765f8;
L_6765f5:
  /* 6765f5 or edi, 0xffffffff */ { uint32_t a = edi, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  goto L_6765f8;
L_6765f8:
  /* 6765f8 fld dword ptr [esi + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x8u)));
  /* 6765fb push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6765fd call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x676602u); f_822160(c); RC_CHECKRET(0x676602u, 0x822160u, 0x676602u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x6765fdu); }
  /* 676602 mov ecx, dword ptr [0x968518] */ ecx = LD32((uint32_t)(0x968518u));
  /* 676608 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 676609 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 67660c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67660d push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 67660e call 0x5c5a00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebp = ebp, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11904)) { c->esp -= 4; ST32(c->esp, 0x676613u); f_5c5a00(c); RC_CHECKRET(0x676613u, 0x5c5a00u, 0x676613u); } else rc_native(c, 0x5c5a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x67660eu); }
  /* 676613 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 676614 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 676616 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 676617 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6765d0u); RC_RETCHK(esi, 0x6765d0u); RC_RETCHK(edi, 0x6765d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_676620(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16183);
  /* 676620 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 676623 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 676624 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 676625 mov esi, dword ptr [esp + 0x18] */ esi = LD32((uint32_t)(esp + 0x18u));
  /* 676629 mov edx, dword ptr [esi + 0x184] */ edx = LD32((uint32_t)(esi + 0x184u));
  /* 67662f add edx, -0xc */ { uint32_t a = edx, b = 0xfffffff4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 676632 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 676633 mov edi, edx */ edi = edx;
  /* 676635 mov dword ptr [esi + 0x184], edx */ ST32((uint32_t)(esi + 0x184u), edx);
  /* 67663b mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 67663d test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 67663f je 0x676649 */ if (zf) { goto L_676649; }
  /* 676641 mov ebx, dword ptr [eax + 0xc0] */ ebx = LD32((uint32_t)(eax + 0xc0u));
  /* 676647 jmp 0x67664c */ goto L_67664c;
L_676649:
  /* 676649 or ebx, 0xffffffff */ { uint32_t a = ebx, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
L_67664c:
  /* 67664c fld dword ptr [edi + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0x8u)));
  /* 67664f call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x676654u); f_822160(c); RC_CHECKRET(0x676654u, 0x822160u, 0x676654u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x67664fu); }
  /* 676654 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 676655 mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 676658 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 676659 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 67665a lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 67665e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67665f mov ecx, dword ptr [0x968518] */ ecx = LD32((uint32_t)(0x968518u));
  /* 676665 call 0x5da6e0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(12241)) { c->esp -= 4; ST32(c->esp, 0x67666au); f_5da6e0(c); RC_CHECKRET(0x67666au, 0x5da6e0u, 0x67666au); } else rc_native(c, 0x5da6e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x676665u); }
  /* 67666a mov edx, dword ptr [esi + 0x184] */ edx = LD32((uint32_t)(esi + 0x184u));
  /* 676670 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 676674 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 676676 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 67667a mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 67667d mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 676681 mov dword ptr [edx + 8], eax */ ST32((uint32_t)(edx + 0x8u), eax);
  /* 676684 mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 67668a add eax, 0xc */ { uint32_t a = eax, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 67668d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 67668e mov dword ptr [esi + 0x184], eax */ ST32((uint32_t)(esi + 0x184u), eax);
  /* 676694 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 676695 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 676697 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 676698 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 67669b ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x676620u); RC_RETCHK(ebp, 0x676620u); RC_RETCHK(esi, 0x676620u); RC_RETCHK(edi, 0x676620u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6766a0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16184);
  /* 6766a0 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6766a3 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6766a4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6766a5 mov esi, dword ptr [esp + 0x18] */ esi = LD32((uint32_t)(esp + 0x18u));
  /* 6766a9 mov edx, dword ptr [esi + 0x184] */ edx = LD32((uint32_t)(esi + 0x184u));
  /* 6766af add edx, -0xc */ { uint32_t a = edx, b = 0xfffffff4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6766b2 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6766b3 mov edi, edx */ edi = edx;
  /* 6766b5 mov dword ptr [esi + 0x184], edx */ ST32((uint32_t)(esi + 0x184u), edx);
  /* 6766bb mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 6766bd test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6766bf je 0x6766c9 */ if (zf) { goto L_6766c9; }
  /* 6766c1 mov ebx, dword ptr [eax + 0xc0] */ ebx = LD32((uint32_t)(eax + 0xc0u));
  /* 6766c7 jmp 0x6766cc */ goto L_6766cc;
L_6766c9:
  /* 6766c9 or ebx, 0xffffffff */ { uint32_t a = ebx, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
L_6766cc:
  /* 6766cc fld dword ptr [edi + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0x8u)));
  /* 6766cf call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x6766d4u); f_822160(c); RC_CHECKRET(0x6766d4u, 0x822160u, 0x6766d4u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x6766cfu); }
  /* 6766d4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6766d5 mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 6766d8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6766d9 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6766da lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 6766de push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6766df mov ecx, dword ptr [0x968518] */ ecx = LD32((uint32_t)(0x968518u));
  /* 6766e5 call 0x5da7c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(12242)) { c->esp -= 4; ST32(c->esp, 0x6766eau); f_5da7c0(c); RC_CHECKRET(0x6766eau, 0x5da7c0u, 0x6766eau); } else rc_native(c, 0x5da7c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6766e5u); }
  /* 6766ea mov edx, dword ptr [esi + 0x184] */ edx = LD32((uint32_t)(esi + 0x184u));
  /* 6766f0 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 6766f4 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 6766f6 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6766fa mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 6766fd mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 676701 mov dword ptr [edx + 8], eax */ ST32((uint32_t)(edx + 0x8u), eax);
  /* 676704 mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 67670a add eax, 0xc */ { uint32_t a = eax, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 67670d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 67670e mov dword ptr [esi + 0x184], eax */ ST32((uint32_t)(esi + 0x184u), eax);
  /* 676714 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 676715 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 676717 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 676718 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 67671b ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6766a0u); RC_RETCHK(ebp, 0x6766a0u); RC_RETCHK(esi, 0x6766a0u); RC_RETCHK(edi, 0x6766a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_676720(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16185);
  /* 676720 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 676726 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 676728 push 0x83dcd8 */ { uint32_t v = 0x83dcd8u; esp -= 4; ST32(esp, v); }
  /* 67672d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67672e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 676735 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 676738 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 676739 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 67673a mov edi, dword ptr [esp + 0x28] */ edi = LD32((uint32_t)(esp + 0x28u));
  /* 67673e mov edx, dword ptr [edi + 0x184] */ edx = LD32((uint32_t)(edi + 0x184u));
  /* 676744 add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 676747 mov dword ptr [edi + 0x184], edx */ ST32((uint32_t)(edi + 0x184u), edx);
  /* 67674d mov ecx, dword ptr [0x96851c] */ ecx = LD32((uint32_t)(0x96851cu));
  /* 676753 mov esi, edx */ esi = edx;
  /* 676755 call 0x5bb640 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11607)) { c->esp -= 4; ST32(c->esp, 0x67675au); f_5bb640(c); RC_CHECKRET(0x67675au, 0x5bb640u, 0x67675au); } else rc_native(c, 0x5bb640u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, ebx = c->ebx); RC_CHECKFPU(fd0 + 0, 0x676755u); }
  /* 67675a test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 67675c je 0x676773 */ if (zf) { goto L_676773; }
  /* 67675e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 67675f xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 676761 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 676762 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 676766 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 67676d add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 676770 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x676720u); RC_RETCHK(edi, 0x676720u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_676773:
  /* 676773 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 676775 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 676776 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 67677a call 0x421100 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x67677fu); f_421100(c); RC_CHECKRET(0x67677fu, 0x421100u, 0x67677fu); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x67677au); }
  /* 67677f lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 676783 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 676784 mov ecx, dword ptr [0x96851c] */ ecx = LD32((uint32_t)(0x96851cu));
  /* 67678a mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 676792 call 0x5d21a0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(esi)); if (RC_ON(12110)) { c->esp -= 4; ST32(c->esp, 0x676797u); f_5d21a0(c); RC_CHECKRET(0x676797u, 0x5d21a0u, 0x676797u); } else rc_native(c, 0x5d21a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x676792u); }
  /* 676797 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 67679b mov esi, eax */ esi = eax;
  /* 67679d mov dword ptr [esp + 0x20], 0xffffffff */ ST32((uint32_t)(esp + 0x20u), 0xffffffffu);
  /* 6767a5 call 0x4015c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x6767aau); f_4015c0(c); RC_CHECKRET(0x6767aau, 0x4015c0u, 0x6767aau); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6767a5u); }
  /* 6767aa test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6767ac mov dword ptr [esp + 0x28], 0 */ ST32((uint32_t)(esp + 0x28u), 0x0u);
  /* 6767b4 je 0x6767c9 */ if (zf) { goto L_6767c9; }
  /* 6767b6 mov ecx, esi */ ecx = esi;
  /* 6767b8 call 0x531e70 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp)); if (RC_ON(8751)) { c->esp -= 4; ST32(c->esp, 0x6767bdu); f_531e70(c); RC_CHECKRET(0x6767bdu, 0x531e70u, 0x6767bdu); } else rc_native(c, 0x531e70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6767b8u); }
  /* 6767bd mov dword ptr [esp + 0x28], eax */ ST32((uint32_t)(esp + 0x28u), eax);
  /* 6767c1 fild dword ptr [esp + 0x28] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x28u)));
  /* 6767c5 fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s0); ;
L_6767c9:
  /* 6767c9 mov edx, dword ptr [edi + 0x184] */ edx = LD32((uint32_t)(edi + 0x184u));
  /* 6767cf mov eax, dword ptr [esp + 0x28] */ eax = LD32((uint32_t)(esp + 0x28u));
  /* 6767d3 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 6767d7 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 6767d9 add dword ptr [edi + 0x184], 4 */ { uint32_t A = (uint32_t)(edi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 6767e0 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6767e1 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6767e3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6767e4 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6767eb add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6767ee ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x676720u); RC_RETCHK(edi, 0x676720u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_676800(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16186);
  /* 676800 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 676804 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 676805 mov esi, ecx */ esi = ecx;
  /* 676807 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67680b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67680c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67680d mov ecx, esi */ ecx = esi;
  /* 67680f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x676814u); f_58ede0(c); RC_CHECKRET(0x676814u, 0x58ede0u, 0x676814u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 676814 mov dword ptr [esi], 0x89c41c */ ST32((uint32_t)(esi), 0x89c41cu);
  /* 67681a mov eax, esi */ eax = esi;
  /* 67681c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67681d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x676800u); RC_RETCHK(ebp, 0x676800u); RC_RETCHK(esi, 0x676800u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_676820(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16187);
  /* 676820 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 676824 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 676825 mov esi, ecx */ esi = ecx;
  /* 676827 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67682b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67682c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67682d mov ecx, esi */ ecx = esi;
  /* 67682f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x676834u); f_58ede0(c); RC_CHECKRET(0x676834u, 0x58ede0u, 0x676834u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 676834 mov dword ptr [esi], 0x89c424 */ ST32((uint32_t)(esi), 0x89c424u);
  /* 67683a mov eax, esi */ eax = esi;
  /* 67683c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67683d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x676820u); RC_RETCHK(ebp, 0x676820u); RC_RETCHK(esi, 0x676820u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_676840(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16188);
  /* 676840 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 676844 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 676845 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 676846 mov edi, dword ptr [eax + 0x184] */ edi = LD32((uint32_t)(eax + 0x184u));
  /* 67684c add edi, -4 */ { uint32_t a = edi, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 67684f mov dword ptr [eax + 0x184], edi */ ST32((uint32_t)(eax + 0x184u), edi);
  /* 676855 mov ecx, edi */ ecx = edi;
  /* 676857 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 676859 add edx, 0xc */ { uint32_t a = edx, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 67685c mov edi, edx */ edi = edx;
  /* 67685e mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 676860 mov esi, dword ptr [edi + 4] */ esi = LD32((uint32_t)(edi + 0x4u));
  /* 676863 mov edi, dword ptr [edi + 8] */ edi = LD32((uint32_t)(edi + 0x8u));
  /* 676866 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 676868 mov dword ptr [ecx + 4], esi */ ST32((uint32_t)(ecx + 0x4u), esi);
  /* 67686b mov dword ptr [ecx + 8], edi */ ST32((uint32_t)(ecx + 0x8u), edi);
  /* 67686e mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 676874 add ecx, 0xc */ { uint32_t a = ecx, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 676877 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 676878 mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 67687e mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 676880 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 676881 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x676840u); RC_RETCHK(ebp, 0x676840u); RC_RETCHK(esi, 0x676840u); RC_RETCHK(edi, 0x676840u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_676890(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16189);
  /* 676890 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 676894 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 676895 mov esi, ecx */ esi = ecx;
  /* 676897 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67689b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67689c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67689d mov ecx, esi */ ecx = esi;
  /* 67689f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x6768a4u); f_58ede0(c); RC_CHECKRET(0x6768a4u, 0x58ede0u, 0x6768a4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6768a4 mov dword ptr [esi], 0x89c43c */ ST32((uint32_t)(esi), 0x89c43cu);
  /* 6768aa mov eax, esi */ eax = esi;
  /* 6768ac pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6768ad ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x676890u); RC_RETCHK(ebp, 0x676890u); RC_RETCHK(esi, 0x676890u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6768b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16190);
  /* 6768b0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6768b4 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 6768ba push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6768bb push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6768bc add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6768bf mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 6768c5 mov ecx, edx */ ecx = edx;
  /* 6768c7 mov edi, dword ptr [ecx] */ edi = LD32((uint32_t)(ecx));
  /* 6768c9 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 6768cb mov esi, dword ptr [edi + 4] */ esi = LD32((uint32_t)(edi + 0x4u));
  /* 6768ce mov edi, dword ptr [edi + 8] */ edi = LD32((uint32_t)(edi + 0x8u));
  /* 6768d1 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6768d3 mov dword ptr [ecx + 4], esi */ ST32((uint32_t)(ecx + 0x4u), esi);
  /* 6768d6 mov dword ptr [ecx + 8], edi */ ST32((uint32_t)(ecx + 0x8u), edi);
  /* 6768d9 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 6768df add ecx, 0xc */ { uint32_t a = ecx, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6768e2 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6768e3 mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 6768e9 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6768eb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6768ec ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6768b0u); RC_RETCHK(ebp, 0x6768b0u); RC_RETCHK(esi, 0x6768b0u); RC_RETCHK(edi, 0x6768b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6768f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16191);
  /* 6768f0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6768f4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6768f5 mov esi, ecx */ esi = ecx;
  /* 6768f7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6768fb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6768fc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6768fd mov ecx, esi */ ecx = esi;
  /* 6768ff call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x676904u); f_58ede0(c); RC_CHECKRET(0x676904u, 0x58ede0u, 0x676904u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 676904 mov dword ptr [esi], 0x89c444 */ ST32((uint32_t)(esi), 0x89c444u);
  /* 67690a mov eax, esi */ eax = esi;
  /* 67690c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67690d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6768f0u); RC_RETCHK(ebp, 0x6768f0u); RC_RETCHK(esi, 0x6768f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_676910(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16192);
  /* 676910 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 676914 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 676915 mov esi, ecx */ esi = ecx;
  /* 676917 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67691b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67691c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67691d mov ecx, esi */ ecx = esi;
  /* 67691f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x676924u); f_58ede0(c); RC_CHECKRET(0x676924u, 0x58ede0u, 0x676924u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 676924 mov dword ptr [esi], 0x89c44c */ ST32((uint32_t)(esi), 0x89c44cu);
  /* 67692a mov eax, esi */ eax = esi;
  /* 67692c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67692d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x676910u); RC_RETCHK(ebp, 0x676910u); RC_RETCHK(esi, 0x676910u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_676930(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16193);
  /* 676930 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 676934 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 676935 mov esi, ecx */ esi = ecx;
  /* 676937 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67693b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67693c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67693d mov ecx, esi */ ecx = esi;
  /* 67693f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x676944u); f_58ede0(c); RC_CHECKRET(0x676944u, 0x58ede0u, 0x676944u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 676944 mov dword ptr [esi], 0x89c45c */ ST32((uint32_t)(esi), 0x89c45cu);
  /* 67694a mov eax, esi */ eax = esi;
  /* 67694c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67694d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x676930u); RC_RETCHK(ebp, 0x676930u); RC_RETCHK(esi, 0x676930u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_676950(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16194);
  /* 676950 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 676954 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 676955 mov esi, ecx */ esi = ecx;
  /* 676957 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67695b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67695c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67695d mov ecx, esi */ ecx = esi;
  /* 67695f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x676964u); f_58ede0(c); RC_CHECKRET(0x676964u, 0x58ede0u, 0x676964u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 676964 mov dword ptr [esi], 0x89c464 */ ST32((uint32_t)(esi), 0x89c464u);
  /* 67696a mov eax, esi */ eax = esi;
  /* 67696c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67696d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x676950u); RC_RETCHK(ebp, 0x676950u); RC_RETCHK(esi, 0x676950u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_676970(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16195);
  /* 676970 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 676974 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 676975 mov esi, ecx */ esi = ecx;
  /* 676977 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67697b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67697c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67697d mov ecx, esi */ ecx = esi;
  /* 67697f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x676984u); f_58ede0(c); RC_CHECKRET(0x676984u, 0x58ede0u, 0x676984u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 676984 mov dword ptr [esi], 0x89c46c */ ST32((uint32_t)(esi), 0x89c46cu);
  /* 67698a mov eax, esi */ eax = esi;
  /* 67698c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67698d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x676970u); RC_RETCHK(ebp, 0x676970u); RC_RETCHK(esi, 0x676970u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_676990(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16196);
  /* 676990 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 676994 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 676995 mov esi, ecx */ esi = ecx;
  /* 676997 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67699b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67699c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67699d mov ecx, esi */ ecx = esi;
  /* 67699f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x6769a4u); f_58ede0(c); RC_CHECKRET(0x6769a4u, 0x58ede0u, 0x6769a4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6769a4 mov dword ptr [esi], 0x89c474 */ ST32((uint32_t)(esi), 0x89c474u);
  /* 6769aa mov eax, esi */ eax = esi;
  /* 6769ac pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6769ad ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x676990u); RC_RETCHK(ebp, 0x676990u); RC_RETCHK(esi, 0x676990u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6769b0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16197);
  /* 6769b0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6769b1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6769b2 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6769b6 mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 6769bc add eax, -4 */ { uint32_t a = eax, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6769bf mov dword ptr [esi + 0x184], eax */ ST32((uint32_t)(esi + 0x184u), eax);
  /* 6769c5 mov ecx, dword ptr [0x95c770] */ ecx = LD32((uint32_t)(0x95c770u));
  /* 6769cb mov edx, dword ptr [ecx + 0x1ac] */ edx = LD32((uint32_t)(ecx + 0x1acu));
  /* 6769d1 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6769d3 mov dword ptr [esp + 0xc], 0 */ ST32((uint32_t)(esp + 0xcu), 0x0u);
  /* 6769db je 0x676a0e */ if (zf) { goto L_676a0e; }
  /* 6769dd mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6769df push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6769e0 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 6769e4 mov ecx, esp */ ecx = esp;
  /* 6769e6 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6769e8 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6769e9 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6769eb call 0x547a00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x6769f0u); f_547a00(c); RC_CHECKRET(0x6769f0u, 0x547a00u, 0x6769f0u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6769ebu); }
  /* 6769f0 mov eax, dword ptr [0x95c770] */ eax = LD32((uint32_t)(0x95c770u));
  /* 6769f5 mov ecx, dword ptr [eax + 0x1ac] */ ecx = LD32((uint32_t)(eax + 0x1acu));
  /* 6769fb call 0x534920 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(8815)) { c->esp -= 4; ST32(c->esp, 0x676a00u); f_534920(c); RC_CHECKRET(0x676a00u, 0x534920u, 0x676a00u); } else rc_native(c, 0x534920u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6769fbu); }
  /* 676a00 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 676a02 je 0x676a0e */ if (zf) { goto L_676a0e; }
  /* 676a04 fild dword ptr [eax + 0xc0] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(eax + 0xc0u)));
  /* 676a0a fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
L_676a0e:
  /* 676a0e mov ecx, dword ptr [esi + 0x184] */ ecx = LD32((uint32_t)(esi + 0x184u));
  /* 676a14 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 676a18 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 676a1a add dword ptr [esi + 0x184], 4 */ { uint32_t A = (uint32_t)(esi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 676a21 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 676a23 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 676a24 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 676a25 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6769b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_676a30(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16198);
  /* 676a30 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 676a34 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 676a3a add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 676a3d mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 676a43 mov ecx, dword ptr [0x95c770] */ ecx = LD32((uint32_t)(0x95c770u));
  /* 676a49 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 676a4a mov esi, dword ptr [ecx + 0x1ac] */ esi = LD32((uint32_t)(ecx + 0x1acu));
  /* 676a50 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 676a52 mov eax, edx */ eax = edx;
  /* 676a54 je 0x676a65 */ if (zf) { goto L_676a65; }
  /* 676a56 fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 676a58 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x676a5du); f_822160(c); RC_CHECKRET(0x676a5du, 0x822160u, 0x676a5du); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x676a58u); }
  /* 676a5d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 676a5e mov ecx, esi */ ecx = esi;
  /* 676a60 call 0x5148a0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp)); if (RC_ON(7867)) { c->esp -= 4; ST32(c->esp, 0x676a65u); f_5148a0(c); RC_CHECKRET(0x676a65u, 0x5148a0u, 0x676a65u); } else rc_native(c, 0x5148a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x676a60u); }
L_676a65:
  /* 676a65 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 676a67 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 676a68 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x676a30u); RC_RETCHK(esi, 0x676a30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_676a70(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16199);
  /* 676a70 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 676a74 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 676a7a add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 676a7d mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 676a83 mov ecx, dword ptr [0x95c770] */ ecx = LD32((uint32_t)(0x95c770u));
  /* 676a89 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 676a8a mov esi, dword ptr [ecx + 0x1ac] */ esi = LD32((uint32_t)(ecx + 0x1acu));
  /* 676a90 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 676a92 mov eax, edx */ eax = edx;
  /* 676a94 je 0x676aa5 */ if (zf) { goto L_676aa5; }
  /* 676a96 fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 676a98 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x676a9du); f_822160(c); RC_CHECKRET(0x676a9du, 0x822160u, 0x676a9du); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x676a98u); }
  /* 676a9d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 676a9e mov ecx, esi */ ecx = esi;
  /* 676aa0 call 0x514820 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp)); if (RC_ON(7866)) { c->esp -= 4; ST32(c->esp, 0x676aa5u); f_514820(c); RC_CHECKRET(0x676aa5u, 0x514820u, 0x676aa5u); } else rc_native(c, 0x514820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x676aa0u); }
L_676aa5:
  /* 676aa5 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 676aa7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 676aa8 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x676a70u); RC_RETCHK(esi, 0x676a70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_676ab0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16200);
  /* 676ab0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 676ab1 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 676ab5 mov edx, dword ptr [esi + 0x184] */ edx = LD32((uint32_t)(esi + 0x184u));
  /* 676abb add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 676abe mov dword ptr [esi + 0x184], edx */ ST32((uint32_t)(esi + 0x184u), edx);
  /* 676ac4 mov ecx, dword ptr [0x95c770] */ ecx = LD32((uint32_t)(0x95c770u));
  /* 676aca push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 676acb mov edi, dword ptr [ecx + 0x1ac] */ edi = LD32((uint32_t)(ecx + 0x1acu));
  /* 676ad1 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 676ad3 mov eax, edx */ eax = edx;
  /* 676ad5 mov dword ptr [esp + 0xc], 0 */ ST32((uint32_t)(esp + 0xcu), 0x0u);
  /* 676add je 0x676b06 */ if (zf) { goto L_676b06; }
  /* 676adf fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 676ae1 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x676ae6u); f_822160(c); RC_CHECKRET(0x676ae6u, 0x822160u, 0x676ae6u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x676ae1u); }
  /* 676ae6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 676ae7 mov ecx, edi */ ecx = edi;
  /* 676ae9 call 0x524030 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(8531)) { c->esp -= 4; ST32(c->esp, 0x676aeeu); f_524030(c); RC_CHECKRET(0x676aeeu, 0x524030u, 0x676aeeu); } else rc_native(c, 0x524030u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x676ae9u); }
  /* 676aee mov edx, dword ptr [eax + 0x50] */ edx = LD32((uint32_t)(eax + 0x50u));
  /* 676af1 shr edx, 4 */ { uint32_t a = edx, n = 0x4u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 676af4 and dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); edx = (edx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 676af7 movzx eax, dl */ eax = ((edx & 0xffu) & 0xffffffffu);
  /* 676afa mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 676afe fild dword ptr [esp + 0xc] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0xcu)));
  /* 676b02 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
L_676b06:
  /* 676b06 mov ecx, dword ptr [esi + 0x184] */ ecx = LD32((uint32_t)(esi + 0x184u));
  /* 676b0c mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 676b10 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 676b12 add dword ptr [esi + 0x184], 4 */ { uint32_t A = (uint32_t)(esi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 676b19 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 676b1a mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 676b1c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 676b1d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x676ab0u); RC_RETCHK(edi, 0x676ab0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_676b20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16201);
  /* 676b20 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 676b24 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 676b25 mov esi, dword ptr [eax + 0x184] */ esi = LD32((uint32_t)(eax + 0x184u));
  /* 676b2b mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 676b2f test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 676b31 je 0x676b5a */ if (zf) { goto L_676b5a; }
  /* 676b33 mov ecx, dword ptr [0x95c770] */ ecx = LD32((uint32_t)(0x95c770u));
  /* 676b39 mov ecx, dword ptr [ecx + 0x1ac] */ ecx = LD32((uint32_t)(ecx + 0x1acu));
  /* 676b3f call 0x53a850 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(8911)) { c->esp -= 4; ST32(c->esp, 0x676b44u); f_53a850(c); RC_CHECKRET(0x676b44u, 0x53a850u, 0x676b44u); } else rc_native(c, 0x53a850u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 676b44 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 676b46 je 0x676b5a */ if (zf) { goto L_676b5a; }
  /* 676b48 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 676b4a inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 676b4b mov eax, ecx */ eax = ecx;
  /* 676b4d cmp eax, 3 */ { uint32_t a = eax, b = 0x3u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 676b50 mov dword ptr [esi], ecx */ ST32((uint32_t)(esi), ecx);
  /* 676b52 jle 0x676b60 */ if ((zf|(sf!=of))) { goto L_676b60; }
  /* 676b54 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 676b56 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 676b57 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x676b20u); RC_RETCHK(ebp, 0x676b20u); RC_RETCHK(esi, 0x676b20u); RC_RETCHK(edi, 0x676b20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_676b5a:
  /* 676b5a mov dword ptr [esi], 0 */ ST32((uint32_t)(esi), 0x0u);
  goto L_676b60;
L_676b60:
  /* 676b60 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 676b62 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 676b63 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x676b20u); RC_RETCHK(ebp, 0x676b20u); RC_RETCHK(esi, 0x676b20u); RC_RETCHK(edi, 0x676b20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_676b70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16202);
  /* 676b70 mov eax, dword ptr [0x95c770] */ eax = LD32((uint32_t)(0x95c770u));
  /* 676b75 mov ecx, dword ptr [eax + 0x1ac] */ ecx = LD32((uint32_t)(eax + 0x1acu));
  /* 676b7b call 0x514670 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7862)) { c->esp -= 4; ST32(c->esp, 0x676b80u); f_514670(c); RC_CHECKRET(0x676b80u, 0x514670u, 0x676b80u); } else rc_native(c, 0x514670u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 676b80 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 676b82 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x676b70u); RC_RETCHK(ebp, 0x676b70u); RC_RETCHK(esi, 0x676b70u); RC_RETCHK(edi, 0x676b70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_676b90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16203);
  /* 676b90 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 676b94 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 676b9a add ecx, -4 */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 676b9d mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 676ba3 mov eax, ecx */ eax = ecx;
  /* 676ba5 mov ecx, dword ptr [0x95c770] */ ecx = LD32((uint32_t)(0x95c770u));
  /* 676bab mov ecx, dword ptr [ecx + 0x1ac] */ ecx = LD32((uint32_t)(ecx + 0x1acu));
  /* 676bb1 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 676bb3 je 0x676bbd */ if (zf) { goto L_676bbd; }
  /* 676bb5 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 676bb7 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 676bb8 call 0x5146b0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7863)) { c->esp -= 4; ST32(c->esp, 0x676bbdu); fi_5146b0(c); RC_CHECKRET(0x676bbdu, 0x5146b0u, 0x676bbdu); } else rc_native(c, 0x5146b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
L_676bbd:
  /* 676bbd mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 676bbf ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x676b90u); RC_RETCHK(ebp, 0x676b90u); RC_RETCHK(esi, 0x676b90u); RC_RETCHK(edi, 0x676b90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_676bd0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16204);
  /* 676bd0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 676bd4 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 676bda add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 676bdd mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 676be3 mov ecx, dword ptr [0x95c770] */ ecx = LD32((uint32_t)(0x95c770u));
  /* 676be9 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 676bea mov esi, dword ptr [ecx + 0x1ac] */ esi = LD32((uint32_t)(ecx + 0x1acu));
  /* 676bf0 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 676bf2 mov eax, edx */ eax = edx;
  /* 676bf4 je 0x676c05 */ if (zf) { goto L_676c05; }
  /* 676bf6 fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 676bf8 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x676bfdu); f_822160(c); RC_CHECKRET(0x676bfdu, 0x822160u, 0x676bfdu); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x676bf8u); }
  /* 676bfd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 676bfe mov ecx, esi */ ecx = esi;
  /* 676c00 call 0x5571b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9255)) { c->esp -= 4; ST32(c->esp, 0x676c05u); f_5571b0(c); RC_CHECKRET(0x676c05u, 0x5571b0u, 0x676c05u); } else rc_native(c, 0x5571b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x676c00u); }
L_676c05:
  /* 676c05 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 676c07 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 676c08 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x676bd0u); RC_RETCHK(ebp, 0x676bd0u); RC_RETCHK(esi, 0x676bd0u); RC_RETCHK(edi, 0x676bd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_676c10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16205);
  /* 676c10 mov eax, dword ptr [0x95c770] */ eax = LD32((uint32_t)(0x95c770u));
  /* 676c15 mov ecx, dword ptr [eax + 0x1ac] */ ecx = LD32((uint32_t)(eax + 0x1acu));
  /* 676c1b call 0x514920 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7868)) { c->esp -= 4; ST32(c->esp, 0x676c20u); f_514920(c); RC_CHECKRET(0x676c20u, 0x514920u, 0x676c20u); } else rc_native(c, 0x514920u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 676c20 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 676c22 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x676c10u); RC_RETCHK(ebp, 0x676c10u); RC_RETCHK(esi, 0x676c10u); RC_RETCHK(edi, 0x676c10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_676c30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16206);
  /* 676c30 mov eax, dword ptr [0x95c770] */ eax = LD32((uint32_t)(0x95c770u));
  /* 676c35 mov ecx, dword ptr [eax + 0x1ac] */ ecx = LD32((uint32_t)(eax + 0x1acu));
  /* 676c3b call 0x523fb0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(8530)) { c->esp -= 4; ST32(c->esp, 0x676c40u); f_523fb0(c); RC_CHECKRET(0x676c40u, 0x523fb0u, 0x676c40u); } else rc_native(c, 0x523fb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 676c40 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 676c42 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x676c30u); RC_RETCHK(ebp, 0x676c30u); RC_RETCHK(esi, 0x676c30u); RC_RETCHK(edi, 0x676c30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_676c50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16207);
  /* 676c50 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 676c56 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 676c5a push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 676c5c push 0x83dcd8 */ { uint32_t v = 0x83dcd8u; esp -= 4; ST32(esp, v); }
  /* 676c61 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 676c62 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 676c69 mov eax, dword ptr [edx + 0x184] */ eax = LD32((uint32_t)(edx + 0x184u));
  /* 676c6f lea ecx, [eax - 4] */ ecx = (uint32_t)(eax + 0xfffffffcu);
  /* 676c72 mov dword ptr [edx + 0x184], ecx */ ST32((uint32_t)(edx + 0x184u), ecx);
  /* 676c78 mov edx, dword ptr [0x95c770] */ edx = LD32((uint32_t)(0x95c770u));
  /* 676c7e sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 676c81 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 676c82 mov esi, dword ptr [edx + 0x238] */ esi = LD32((uint32_t)(edx + 0x238u));
  /* 676c88 mov edx, dword ptr [esp + 0x28] */ edx = LD32((uint32_t)(esp + 0x28u));
  /* 676c8c test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 676c8e jne 0x676ccf */ if (!zf) { goto L_676ccf; }
  /* 676c90 mov dword ptr [eax], 0 */ ST32((uint32_t)(eax), 0x0u);
  /* 676c96 mov ecx, dword ptr [ecx] */ ecx = LD32((uint32_t)(ecx));
  /* 676c98 lea edx, [eax + 4] */ edx = (uint32_t)(eax + 0x4u);
  /* 676c9b jmp 0x676ca0 */ goto L_676ca0;
L_676ca0:
  /* 676ca0 mov al, byte ptr [ecx] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx))) & 0xffu) << 0);
  /* 676ca2 inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 676ca3 mov byte ptr [edx], al */ ST8((uint32_t)(edx), (eax & 0xffu));
  /* 676ca5 inc edx */ { uint32_t a = edx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 676ca6 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 676ca8 jne 0x676ca0 */ if (!zf) { BARRIER; goto L_676ca0; }
  /* 676caa test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 676cac jle 0x676cbb */ if ((zf|(sf!=of))) { goto L_676cbb; }
  /* 676cae mov ecx, dword ptr [0x95c770] */ ecx = LD32((uint32_t)(0x95c770u));
  /* 676cb4 dec esi */ { uint32_t a = esi, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 676cb5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 676cb6 call 0x558550 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9267)) { c->esp -= 4; ST32(c->esp, 0x676cbbu); f_558550(c); RC_CHECKRET(0x676cbbu, 0x558550u, 0x676cbbu); } else rc_native(c, 0x558550u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
L_676cbb:
  /* 676cbb xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 676cbd pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 676cbe mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 676cc2 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 676cc9 add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 676ccc ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x676c50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_676ccf:
  /* 676ccf mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 676cd1 inc edx */ { uint32_t a = edx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 676cd2 mov ecx, edx */ ecx = edx;
  /* 676cd4 cmp ecx, 2 */ { uint32_t a = ecx, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 676cd7 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 676cd9 jle 0x676cbb */ if ((zf|(sf!=of))) { BARRIER; goto L_676cbb; }
  /* 676cdb add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 676cde push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 676cdf lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 676ce3 call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x676ce8u); f_421100(c); RC_CHECKRET(0x676ce8u, 0x421100u, 0x676ce8u); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 676ce8 mov ecx, dword ptr [0x95c770] */ ecx = LD32((uint32_t)(0x95c770u));
  /* 676cee lea eax, [esp + 4] */ eax = (uint32_t)(esp + 0x4u);
  /* 676cf2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 676cf3 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 676cfb call 0x55b400 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(9290)) { c->esp -= 4; ST32(c->esp, 0x676d00u); f_55b400(c); RC_CHECKRET(0x676d00u, 0x55b400u, 0x676d00u); } else rc_native(c, 0x55b400u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 676d00 lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 676d04 mov dword ptr [esp + 0x1c], 0xffffffff */ ST32((uint32_t)(esp + 0x1cu), 0xffffffffu);
  /* 676d0c call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x676d11u); f_4015c0(c); RC_CHECKRET(0x676d11u, 0x4015c0u, 0x676d11u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 676d11 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 676d15 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 676d17 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 676d18 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 676d1f add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 676d22 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x676c50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_676d30(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16208);
  /* 676d30 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 676d34 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 676d35 mov esi, dword ptr [eax + 0x184] */ esi = LD32((uint32_t)(eax + 0x184u));
  /* 676d3b add esi, -8 */ { uint32_t a = esi, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 676d3e mov dword ptr [eax + 0x184], esi */ ST32((uint32_t)(eax + 0x184u), esi);
  /* 676d44 fld dword ptr [esi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 676d47 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x676d4cu); f_822160(c); RC_CHECKRET(0x676d4cu, 0x822160u, 0x676d4cu); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x676d47u); }
  /* 676d4c fld dword ptr [esi] */ s0 = ((rc_ff)LDF32((uint32_t)(esi)));
  /* 676d4e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 676d4f call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x676d54u); f_822160(c); RC_CHECKRET(0x676d54u, 0x822160u, 0x676d54u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x676d4fu); }
  /* 676d54 mov ecx, dword ptr [0x968518] */ ecx = LD32((uint32_t)(0x968518u));
  /* 676d5a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 676d5b call 0x5bb570 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11599)) { c->esp -= 4; ST32(c->esp, 0x676d60u); f_5bb570(c); RC_CHECKRET(0x676d60u, 0x5bb570u, 0x676d60u); } else rc_native(c, 0x5bb570u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x676d5bu); }
  /* 676d60 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 676d62 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 676d63 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x676d30u); RC_RETCHK(ebp, 0x676d30u); RC_RETCHK(esi, 0x676d30u); RC_RETCHK(edi, 0x676d30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_676d70(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16209);
  /* 676d70 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 676d72 push 0x83d968 */ { uint32_t v = 0x83d968u; esp -= 4; ST32(esp, v); }
  /* 676d77 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 676d7d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 676d7e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 676d85 sub esp, 0x58 */ { uint32_t a = esp, b = 0x58u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 676d88 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 676d89 mov esi, dword ptr [esp + 0x6c] */ esi = LD32((uint32_t)(esp + 0x6cu));
  /* 676d8d mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 676d93 add eax, -4 */ { uint32_t a = eax, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 676d96 mov dword ptr [esi + 0x184], eax */ ST32((uint32_t)(esi + 0x184u), eax);
  /* 676d9c mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 676d9e push 0x19 */ { uint32_t v = 0x19u; esp -= 4; ST32(esp, v); }
  /* 676da0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 676da1 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 676da5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 676da6 call 0x4217b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(esi)); if (RC_ON(760)) { c->esp -= 4; ST32(c->esp, 0x676dabu); f_4217b0(c); RC_CHECKRET(0x676dabu, 0x4217b0u, 0x676dabu); } else rc_native(c, 0x4217b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x676da6u); }
  /* 676dab add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 676dae lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 676db2 call 0x51fe80 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(8428)) { c->esp -= 4; ST32(c->esp, 0x676db7u); f_51fe80(c); RC_CHECKRET(0x676db7u, 0x51fe80u, 0x676db7u); } else rc_native(c, 0x51fe80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x676db2u); }
  /* 676db7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 676db9 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 676dbb lea edx, [esp + 0x14] */ edx = (uint32_t)(esp + 0x14u);
  /* 676dbf push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 676dc0 lea eax, [esp + 0x10] */ eax = (uint32_t)(esp + 0x10u);
  /* 676dc4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 676dc5 mov dword ptr [esp + 0x74], 0 */ ST32((uint32_t)(esp + 0x74u), 0x0u);
  /* 676dcd call 0x52a820 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp)); if (RC_ON(8631)) { c->esp -= 4; ST32(c->esp, 0x676dd2u); f_52a820(c); RC_CHECKRET(0x676dd2u, 0x52a820u, 0x676dd2u); } else rc_native(c, 0x52a820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x676dcdu); }
  /* 676dd2 fild dword ptr [esp + 0x28] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x28u)));
  /* 676dd6 mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 676dda add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 676ddd test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 676ddf jge 0x676de7 */ if ((sf==of)) { goto L_676de7; }
  /* 676de1 fadd dword ptr [0x86f860] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(0x86f860u));
L_676de7:
  /* 676de7 mov edx, dword ptr [esi + 0x184] */ edx = LD32((uint32_t)(esi + 0x184u));
  /* 676ded fstp dword ptr [esp + 0x6c] */ STF32((uint32_t)(esp + 0x6cu), s0); ;
  /* 676df1 mov eax, dword ptr [esp + 0x6c] */ eax = LD32((uint32_t)(esp + 0x6cu));
  /* 676df5 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 676df7 mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 676dfd add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 676e00 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 676e04 mov dword ptr [esi + 0x184], eax */ ST32((uint32_t)(esi + 0x184u), eax);
  /* 676e0a mov dword ptr [esp + 0x64], 0xffffffff */ ST32((uint32_t)(esp + 0x64u), 0xffffffffu);
  /* 676e12 call 0x50e990 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7589)) { c->esp -= 4; ST32(c->esp, 0x676e17u); fi_50e990(c); RC_CHECKRET(0x676e17u, 0x50e990u, 0x676e17u); } else rc_native(c, 0x50e990u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x676e12u); }
  /* 676e17 mov ecx, dword ptr [esp + 0x5c] */ ecx = LD32((uint32_t)(esp + 0x5cu));
  /* 676e1b mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 676e1d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 676e1e mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 676e25 add esp, 0x64 */ { uint32_t a = esp, b = 0x64u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 676e28 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x676d70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_676e30(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16210);
  /* 676e30 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 676e31 push 3 */ { uint32_t v = 0x3u; esp -= 4; ST32(esp, v); }
  /* 676e33 mov dword ptr [esp + 4], 0 */ ST32((uint32_t)(esp + 0x4u), 0x0u);
  /* 676e3b call 0x537aa0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(8864)) { c->esp -= 4; ST32(c->esp, 0x676e40u); fi_537aa0(c); RC_CHECKRET(0x676e40u, 0x537aa0u, 0x676e40u); } else rc_native(c, 0x537aa0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x676e3bu); }
  /* 676e40 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 676e43 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 676e45 je 0x676e5c */ if (zf) { goto L_676e5c; }
  /* 676e47 mov ecx, dword ptr [eax + 0xb0] */ ecx = LD32((uint32_t)(eax + 0xb0u));
  /* 676e4d sub ecx, dword ptr [eax + 0xac] */ { uint32_t a = ecx, b = LD32((uint32_t)(eax + 0xacu)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 676e53 mov dword ptr [esp], ecx */ ST32((uint32_t)(esp), ecx);
  /* 676e56 fild dword ptr [esp] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp)));
  /* 676e59 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
L_676e5c:
  /* 676e5c mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 676e60 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 676e66 mov ecx, dword ptr [esp] */ ecx = LD32((uint32_t)(esp));
  /* 676e69 mov dword ptr [edx], ecx */ ST32((uint32_t)(edx), ecx);
  /* 676e6b add dword ptr [eax + 0x184], 4 */ { uint32_t A = (uint32_t)(eax + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 676e72 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 676e74 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 676e75 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x676e30u); RC_RETCHK(ebp, 0x676e30u); RC_RETCHK(esi, 0x676e30u); RC_RETCHK(edi, 0x676e30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_676e69(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16211);
  /* 676e69 mov dword ptr [edx], ecx */ ST32((uint32_t)(edx), ecx);
  /* 676e6b add dword ptr [eax + 0x184], 4 */ { uint32_t A = (uint32_t)(eax + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 676e72 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 676e74 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 676e75 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(edx, 0x676e69u); RC_RETCHK(ebx, 0x676e69u); RC_RETCHK(ebp, 0x676e69u); RC_RETCHK(esi, 0x676e69u); RC_RETCHK(edi, 0x676e69u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_676e80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16212);
  /* 676e80 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 676e84 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 676e8a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 676e8b add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 676e8e mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 676e94 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 676e98 mov ecx, esp */ ecx = esp;
  /* 676e9a mov eax, edx */ eax = edx;
  /* 676e9c mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 676e9e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 676ea0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 676ea1 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 676ea3 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x676ea8u); f_547a00(c); RC_CHECKRET(0x676ea8u, 0x547a00u, 0x676ea8u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 676ea8 mov ecx, dword ptr [0x95c770] */ ecx = LD32((uint32_t)(0x95c770u));
  /* 676eae add ecx, 0x3a8 */ { uint32_t a = ecx, b = 0x3a8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 676eb4 call 0x5e1d40 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(12392)) { c->esp -= 4; ST32(c->esp, 0x676eb9u); f_5e1d40(c); RC_CHECKRET(0x676eb9u, 0x5e1d40u, 0x676eb9u); } else rc_native(c, 0x5e1d40u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 676eb9 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 676ebb ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x676e80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_676ec0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16213);
  /* 676ec0 mov ecx, dword ptr [0x95c770] */ ecx = LD32((uint32_t)(0x95c770u));
  /* 676ec6 add ecx, 0x3a8 */ { uint32_t a = ecx, b = 0x3a8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 676ecc call 0x5dd360 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(12303)) { c->esp -= 4; ST32(c->esp, 0x676ed1u); f_5dd360(c); RC_CHECKRET(0x676ed1u, 0x5dd360u, 0x676ed1u); } else rc_native(c, 0x5dd360u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 676ed1 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 676ed3 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x676ec0u); RC_RETCHK(esi, 0x676ec0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_676ee0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16214);
  /* 676ee0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 676ee1 mov ecx, dword ptr [0x95c770] */ ecx = LD32((uint32_t)(0x95c770u));
  /* 676ee7 add ecx, 0x3a8 */ { uint32_t a = ecx, b = 0x3a8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 676eed call 0x5c2190 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11822)) { c->esp -= 4; ST32(c->esp, 0x676ef2u); fi_5c2190(c); RC_CHECKRET(0x676ef2u, 0x5c2190u, 0x676ef2u); } else rc_native(c, 0x5c2190u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x676eedu); }
  /* 676ef2 movzx eax, al */ eax = ((eax & 0xffu) & 0xffffffffu);
  /* 676ef5 mov dword ptr [esp], eax */ ST32((uint32_t)(esp), eax);
  /* 676ef8 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 676efc fild dword ptr [esp] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp)));
  /* 676eff mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 676f05 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
  /* 676f08 mov edx, dword ptr [esp] */ edx = LD32((uint32_t)(esp));
  /* 676f0b mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 676f0d add dword ptr [eax + 0x184], 4 */ { uint32_t A = (uint32_t)(eax + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 676f14 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 676f16 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 676f17 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x676ee0u); RC_RETCHK(ebp, 0x676ee0u); RC_RETCHK(esi, 0x676ee0u); RC_RETCHK(edi, 0x676ee0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_676f20(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16215);
  /* 676f20 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 676f21 mov ecx, dword ptr [0x968518] */ ecx = LD32((uint32_t)(0x968518u));
  /* 676f27 call 0x5baf30 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11569)) { c->esp -= 4; ST32(c->esp, 0x676f2cu); fi_5baf30(c); RC_CHECKRET(0x676f2cu, 0x5baf30u, 0x676f2cu); } else rc_native(c, 0x5baf30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x676f27u); }
  /* 676f2c movzx eax, al */ eax = ((eax & 0xffu) & 0xffffffffu);
  /* 676f2f mov dword ptr [esp], eax */ ST32((uint32_t)(esp), eax);
  /* 676f32 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 676f36 fild dword ptr [esp] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp)));
  /* 676f39 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 676f3f fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
  /* 676f42 mov edx, dword ptr [esp] */ edx = LD32((uint32_t)(esp));
  /* 676f45 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 676f47 add dword ptr [eax + 0x184], 4 */ { uint32_t A = (uint32_t)(eax + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 676f4e mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 676f50 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 676f51 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x676f20u); RC_RETCHK(ebp, 0x676f20u); RC_RETCHK(esi, 0x676f20u); RC_RETCHK(edi, 0x676f20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_676f46(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16216);
  /* 676f46 adc dword ptr [ebx + 0x18480], eax */ { uint32_t A = (uint32_t)(ebx + 0x18480u); uint32_t a = LD32(A), b = eax, r; r = (a + b + cf) & 0xffffffffu; cf = (uint64_t)a + b + cf > 0xffffffffu; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 676f4c add byte ptr [eax + esi*4], al */ { uint32_t A = (uint32_t)(eax + esi*4); uint32_t a = LD8(A), b = (eax & 0xffu), r; r = (a + b) & 0xffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ST8(A, r); }
  /* 676f4f add dword ptr [ecx - 0x3e], ebx */ { uint32_t A = (uint32_t)(ecx + 0xffffffc2u); uint32_t a = LD32(A), b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 676f52 or byte ptr [eax], al */ { uint32_t A = (uint32_t)(eax); uint32_t a = LD8(A), b = (eax & 0xffu), r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ST8(A, r); }
  /* 676f54 int3  */ SYNC_OUT; rc_trap(c, 0x676f54u, "int3"); return;
}

void f_676f60(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16217);
  /* 676f60 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 676f61 mov ecx, dword ptr [0x968518] */ ecx = LD32((uint32_t)(0x968518u));
  /* 676f67 call 0x5baf40 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11570)) { c->esp -= 4; ST32(c->esp, 0x676f6cu); fi_5baf40(c); RC_CHECKRET(0x676f6cu, 0x5baf40u, 0x676f6cu); } else rc_native(c, 0x5baf40u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x676f67u); }
  /* 676f6c movzx eax, al */ eax = ((eax & 0xffu) & 0xffffffffu);
  /* 676f6f mov dword ptr [esp], eax */ ST32((uint32_t)(esp), eax);
  /* 676f72 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 676f76 fild dword ptr [esp] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp)));
  /* 676f79 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 676f7f fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
  /* 676f82 mov edx, dword ptr [esp] */ edx = LD32((uint32_t)(esp));
  /* 676f85 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 676f87 add dword ptr [eax + 0x184], 4 */ { uint32_t A = (uint32_t)(eax + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 676f8e mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 676f90 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 676f91 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x676f60u); RC_RETCHK(ebp, 0x676f60u); RC_RETCHK(esi, 0x676f60u); RC_RETCHK(edi, 0x676f60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_676f6c(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16218);
  /* 676f6c movzx eax, al */ eax = ((eax & 0xffu) & 0xffffffffu);
  /* 676f6f mov dword ptr [esp], eax */ ST32((uint32_t)(esp), eax);
  /* 676f72 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 676f76 fild dword ptr [esp] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp)));
  /* 676f79 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 676f7f fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
  /* 676f82 mov edx, dword ptr [esp] */ edx = LD32((uint32_t)(esp));
  /* 676f85 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 676f87 add dword ptr [eax + 0x184], 4 */ { uint32_t A = (uint32_t)(eax + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 676f8e mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 676f90 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 676f91 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x676f6cu); RC_RETCHK(ebp, 0x676f6cu); RC_RETCHK(esi, 0x676f6cu); RC_RETCHK(edi, 0x676f6cu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_676fa0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16219);
  /* 676fa0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 676fa4 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 676faa mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 676fb0 add ecx, -4 */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 676fb3 mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 676fb9 mov edx, ecx */ edx = ecx;
  /* 676fbb fld dword ptr [edx] */ s1 = ((rc_ff)LDF32((uint32_t)(edx)));
  /* 676fbd mov ecx, dword ptr [0x968518] */ ecx = LD32((uint32_t)(0x968518u));
  /* 676fc3 fucompp  */ FCMP(s1, s0); ; ;
  /* 676fc5 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 676fc7 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 676fca jnp 0x676ff1 */ if (!pf) { goto L_676ff1; }
  /* 676fcc mov al, byte ptr [ecx + 0xcc] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0xccu))) & 0xffu) << 0);
  /* 676fd2 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 676fd4 jne 0x676fe0 */ if (!zf) { goto L_676fe0; }
  /* 676fd6 call 0x5bb5b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11600)) { c->esp -= 4; ST32(c->esp, 0x676fdbu); fi_5bb5b0(c); RC_CHECKRET(0x676fdbu, 0x5bb5b0u, 0x676fdbu); } else rc_native(c, 0x5bb5b0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x676fd6u); }
  /* 676fdb mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 676fdd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x676fa0u); RC_RETCHK(ebp, 0x676fa0u); RC_RETCHK(esi, 0x676fa0u); RC_RETCHK(edi, 0x676fa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_676fe0:
  /* 676fe0 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 676fe6 fld dword ptr [edx] */ s1 = ((rc_ff)LDF32((uint32_t)(edx)));
  /* 676fe8 fucompp  */ FCMP(s1, s0); ; ;
  /* 676fea fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 676fec test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 676fef jp 0x677000 */ if (pf) { goto L_677000; }
L_676ff1:
  /* 676ff1 mov al, byte ptr [ecx + 0xcc] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0xccu))) & 0xffu) << 0);
  /* 676ff7 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 676ff9 je 0x677000 */ if (zf) { goto L_677000; }
  /* 676ffb call 0x5bb5c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11601)) { c->esp -= 4; ST32(c->esp, 0x677000u); fi_5bb5c0(c); RC_CHECKRET(0x677000u, 0x5bb5c0u, 0x677000u); } else rc_native(c, 0x5bb5c0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x676ffbu); }
L_677000:
  /* 677000 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 677002 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x676fa0u); RC_RETCHK(ebp, 0x676fa0u); RC_RETCHK(esi, 0x676fa0u); RC_RETCHK(edi, 0x676fa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_677010(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16220);
  /* 677010 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 677013 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 677014 mov esi, dword ptr [esp + 0x14] */ esi = LD32((uint32_t)(esp + 0x14u));
  /* 677018 mov edx, dword ptr [esi + 0x184] */ edx = LD32((uint32_t)(esi + 0x184u));
  /* 67701e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67701f add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 677022 mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 677026 mov ecx, esp */ ecx = esp;
  /* 677028 mov eax, edx */ eax = edx;
  /* 67702a mov dword ptr [esi + 0x184], edx */ ST32((uint32_t)(esi + 0x184u), edx);
  /* 677030 mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 677032 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 677034 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 677035 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 677037 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x67703cu); f_547a00(c); RC_CHECKRET(0x67703cu, 0x547a00u, 0x67703cu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 67703c mov ecx, dword ptr [0x95c770] */ ecx = LD32((uint32_t)(0x95c770u));
  /* 677042 lea edx, [esp + 8] */ edx = (uint32_t)(esp + 0x8u);
  /* 677046 add ecx, 0x3a8 */ { uint32_t a = ecx, b = 0x3a8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 67704c push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 67704d call 0x5d5150 */ SYNC_OUT_SEL(c->esp = esp, c->esi = esi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(12149)) { c->esp -= 4; ST32(c->esp, 0x677052u); f_5d5150(c); RC_CHECKRET(0x677052u, 0x5d5150u, 0x677052u); } else rc_native(c, 0x5d5150u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 677052 mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 677058 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 67705c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 67705e mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 677062 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 677065 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 677069 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 67706c add dword ptr [esi + 0x184], 0xc */ { uint32_t A = (uint32_t)(esi + 0x184u); uint32_t a = LD32(A), b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 677073 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 677075 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 677076 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 677079 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x677010u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_677080(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16221);
  /* 677080 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 677083 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 677084 mov esi, dword ptr [esp + 0x14] */ esi = LD32((uint32_t)(esp + 0x14u));
  /* 677088 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 677089 mov edi, dword ptr [esi + 0x184] */ edi = LD32((uint32_t)(esi + 0x184u));
  /* 67708f add edi, -8 */ { uint32_t a = edi, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 677092 mov dword ptr [esi + 0x184], edi */ ST32((uint32_t)(esi + 0x184u), edi);
  /* 677098 fld dword ptr [edi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0x4u)));
  /* 67709b call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x6770a0u); f_822160(c); RC_CHECKRET(0x6770a0u, 0x822160u, 0x6770a0u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x67709bu); }
  /* 6770a0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6770a1 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 6770a3 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6770a4 mov dword ptr [esp + 0x20], esp */ ST32((uint32_t)(esp + 0x20u), esp);
  /* 6770a8 mov ecx, esp */ ecx = esp;
  /* 6770aa push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6770ac push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6770ad push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6770af call 0x547a00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x6770b4u); f_547a00(c); RC_CHECKRET(0x6770b4u, 0x547a00u, 0x6770b4u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6770afu); }
  /* 6770b4 mov ecx, dword ptr [0x95c770] */ ecx = LD32((uint32_t)(0x95c770u));
  /* 6770ba lea edx, [esp + 0x10] */ edx = (uint32_t)(esp + 0x10u);
  /* 6770be add ecx, 0x3a8 */ { uint32_t a = ecx, b = 0x3a8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6770c4 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6770c5 call 0x5d5220 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(12152)) { c->esp -= 4; ST32(c->esp, 0x6770cau); f_5d5220(c); RC_CHECKRET(0x6770cau, 0x5d5220u, 0x6770cau); } else rc_native(c, 0x5d5220u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6770c5u); }
  /* 6770ca mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 6770d0 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6770d4 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6770d6 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 6770da mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 6770dd mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6770e1 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 6770e4 add dword ptr [esi + 0x184], 0xc */ { uint32_t A = (uint32_t)(esi + 0x184u); uint32_t a = LD32(A), b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 6770eb pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6770ec mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6770ee pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6770ef add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6770f2 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x677080u); RC_RETCHK(edi, 0x677080u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_677100(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16222);
  /* 677100 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 677101 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 677105 mov edx, dword ptr [esi + 0x184] */ edx = LD32((uint32_t)(esi + 0x184u));
  /* 67710b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67710c add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 67710f mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 677113 mov ecx, esp */ ecx = esp;
  /* 677115 mov eax, edx */ eax = edx;
  /* 677117 mov dword ptr [esi + 0x184], edx */ ST32((uint32_t)(esi + 0x184u), edx);
  /* 67711d mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 67711f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 677121 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 677122 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 677124 call 0x547a00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x677129u); f_547a00(c); RC_CHECKRET(0x677129u, 0x547a00u, 0x677129u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x677124u); }
  /* 677129 mov ecx, dword ptr [0x95c770] */ ecx = LD32((uint32_t)(0x95c770u));
  /* 67712f add ecx, 0x3a8 */ { uint32_t a = ecx, b = 0x3a8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 677135 call 0x5d51c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(12150)) { c->esp -= 4; ST32(c->esp, 0x67713au); f_5d51c0(c); RC_CHECKRET(0x67713au, 0x5d51c0u, 0x67713au); } else rc_native(c, 0x5d51c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x677135u); }
  /* 67713a mov ecx, dword ptr [esi + 0x184] */ ecx = LD32((uint32_t)(esi + 0x184u));
  /* 677140 mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 677144 fild dword ptr [esp + 8] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x8u)));
  /* 677148 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 67714c mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 677150 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 677152 add dword ptr [esi + 0x184], 4 */ { uint32_t A = (uint32_t)(esi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 677159 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 67715b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67715c ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x677100u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_677160(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16223);
  /* 677160 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 677161 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 677165 mov edx, dword ptr [esi + 0x184] */ edx = LD32((uint32_t)(esi + 0x184u));
  /* 67716b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67716c add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 67716f mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 677173 mov ecx, esp */ ecx = esp;
  /* 677175 mov eax, edx */ eax = edx;
  /* 677177 mov dword ptr [esi + 0x184], edx */ ST32((uint32_t)(esi + 0x184u), edx);
  /* 67717d mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 67717f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 677181 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 677182 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 677184 call 0x547a00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x677189u); f_547a00(c); RC_CHECKRET(0x677189u, 0x547a00u, 0x677189u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x677184u); }
  /* 677189 mov ecx, dword ptr [0x95c770] */ ecx = LD32((uint32_t)(0x95c770u));
  /* 67718f add ecx, 0x3a8 */ { uint32_t a = ecx, b = 0x3a8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 677195 call 0x5d51f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(12151)) { c->esp -= 4; ST32(c->esp, 0x67719au); f_5d51f0(c); RC_CHECKRET(0x67719au, 0x5d51f0u, 0x67719au); } else rc_native(c, 0x5d51f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x677195u); }
  /* 67719a mov ecx, dword ptr [esi + 0x184] */ ecx = LD32((uint32_t)(esi + 0x184u));
  /* 6771a0 mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 6771a4 fild dword ptr [esp + 8] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x8u)));
  /* 6771a8 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 6771ac mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 6771b0 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6771b2 add dword ptr [esi + 0x184], 4 */ { uint32_t A = (uint32_t)(esi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 6771b9 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6771bb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6771bc ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x677160u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6771c0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16224);
  /* 6771c0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6771c1 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 6771c5 mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 6771cb add eax, -4 */ { uint32_t a = eax, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6771ce mov dword ptr [esi + 0x184], eax */ ST32((uint32_t)(esi + 0x184u), eax);
  /* 6771d4 fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 6771d6 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x6771dbu); f_822160(c); RC_CHECKRET(0x6771dbu, 0x822160u, 0x6771dbu); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x6771d6u); }
  /* 6771db mov ecx, dword ptr [0x95c770] */ ecx = LD32((uint32_t)(0x95c770u));
  /* 6771e1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6771e2 add ecx, 0x3a8 */ { uint32_t a = ecx, b = 0x3a8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6771e8 call 0x5d5110 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->esi = esi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(12148)) { c->esp -= 4; ST32(c->esp, 0x6771edu); f_5d5110(c); RC_CHECKRET(0x6771edu, 0x5d5110u, 0x6771edu); } else rc_native(c, 0x5d5110u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi); RC_CHECKFPU(fd0 + 0, 0x6771e8u); }
  /* 6771ed test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6771ef mov dword ptr [esp + 8], 0x3f800000 */ ST32((uint32_t)(esp + 0x8u), 0x3f800000u);
  /* 6771f7 jne 0x677201 */ if (!zf) { goto L_677201; }
  /* 6771f9 mov dword ptr [esp + 8], 0 */ ST32((uint32_t)(esp + 0x8u), 0x0u);
L_677201:
  /* 677201 mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 677207 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67720b mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 67720d add dword ptr [esi + 0x184], 4 */ { uint32_t A = (uint32_t)(esi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 677214 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 677216 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 677217 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6771c0u); RC_RETCHK(ebp, 0x6771c0u); RC_RETCHK(esi, 0x6771c0u); RC_RETCHK(edi, 0x6771c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_677220(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16225);
  /* 677220 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 677221 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 677225 mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 67722b add eax, -4 */ { uint32_t a = eax, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 67722e mov dword ptr [esi + 0x184], eax */ ST32((uint32_t)(esi + 0x184u), eax);
  /* 677234 fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 677236 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x67723bu); f_822160(c); RC_CHECKRET(0x67723bu, 0x822160u, 0x67723bu); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x677236u); }
  /* 67723b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67723c call 0x5c23c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11832)) { c->esp -= 4; ST32(c->esp, 0x677241u); fi_5c23c0(c); RC_CHECKRET(0x677241u, 0x5c23c0u, 0x677241u); } else rc_native(c, 0x5c23c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x67723cu); }
  /* 677241 mov ecx, dword ptr [esi + 0x184] */ ecx = LD32((uint32_t)(esi + 0x184u));
  /* 677247 mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 677249 mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 67724f add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 677252 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 677255 mov dword ptr [esi + 0x184], eax */ ST32((uint32_t)(esi + 0x184u), eax);
  /* 67725b mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 67725d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67725e ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x677220u); RC_RETCHK(ebp, 0x677220u); RC_RETCHK(esi, 0x677220u); RC_RETCHK(edi, 0x677220u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_677241(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16226);
  /* 677241 mov ecx, dword ptr [esi + 0x184] */ ecx = LD32((uint32_t)(esi + 0x184u));
  /* 677247 mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 677249 mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 67724f add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 677252 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 677255 mov dword ptr [esi + 0x184], eax */ ST32((uint32_t)(esi + 0x184u), eax);
  /* 67725b mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 67725d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67725e ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(edx, 0x677241u); RC_RETCHK(ebx, 0x677241u); RC_RETCHK(ebp, 0x677241u); RC_RETCHK(edi, 0x677241u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_677270(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16227);
  /* 677270 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 677274 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 677275 mov esi, ecx */ esi = ecx;
  /* 677277 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67727b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67727c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67727d mov ecx, esi */ ecx = esi;
  /* 67727f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x677284u); f_58ede0(c); RC_CHECKRET(0x677284u, 0x58ede0u, 0x677284u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 677284 mov dword ptr [esi], 0x89c554 */ ST32((uint32_t)(esi), 0x89c554u);
  /* 67728a mov eax, esi */ eax = esi;
  /* 67728c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67728d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x677270u); RC_RETCHK(ebp, 0x677270u); RC_RETCHK(esi, 0x677270u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_677290(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16228);
  /* 677290 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 677294 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 67729a add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 67729d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 67729e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 67729f mov edi, ecx */ edi = ecx;
  /* 6772a1 mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 6772a7 lea ecx, [edi + 4] */ ecx = (uint32_t)(edi + 0x4u);
  /* 6772aa call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x6772afu); f_601580(c); RC_CHECKRET(0x6772afu, 0x601580u, 0x6772afu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6772af mov esi, eax */ esi = eax;
  /* 6772b1 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6772b3 je 0x6772d7 */ if (zf) { goto L_6772d7; }
  /* 6772b5 mov eax, dword ptr [0x937b18] */ eax = LD32((uint32_t)(0x937b18u));
  /* 6772ba mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6772bc push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6772bd mov ebx, dword ptr [eax + 0x54] */ ebx = LD32((uint32_t)(eax + 0x54u));
  /* 6772c0 mov ecx, esi */ ecx = esi;
  /* 6772c2 call dword ptr [edx + 0x60] */ { uint32_t t = LD32((uint32_t)(edx + 0x60u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6772c5u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6772c5 neg al */ { uint32_t a = (eax & 0xffu), r; r = (0 - a) & 0xffu; cf = a != 0; of = a == 0x80u; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6772c7 mov ecx, ebx */ ecx = ebx;
  /* 6772c9 sbb eax, eax */ { uint32_t a = eax, b = eax, r; r = (a - b - cf) & 0xffffffffu; cf = (uint64_t)a < (uint64_t)b + cf; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6772cb and eax, esi */ { uint32_t a = eax, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6772cd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6772ce mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 6772d0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6772d1 call 0x63a4b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(14556)) { c->esp -= 4; ST32(c->esp, 0x6772d6u); f_63a4b0(c); RC_CHECKRET(0x6772d6u, 0x63a4b0u, 0x6772d6u); } else rc_native(c, 0x63a4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6772d6 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_6772d7:
  /* 6772d7 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6772d8 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6772da pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6772db ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x677290u); RC_RETCHK(esi, 0x677290u); RC_RETCHK(edi, 0x677290u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6772e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16229);
  /* 6772e0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6772e4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6772e5 mov esi, ecx */ esi = ecx;
  /* 6772e7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6772eb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6772ec push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6772ed mov ecx, esi */ ecx = esi;
  /* 6772ef call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x6772f4u); f_58ede0(c); RC_CHECKRET(0x6772f4u, 0x58ede0u, 0x6772f4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6772f4 mov dword ptr [esi], 0x89c55c */ ST32((uint32_t)(esi), 0x89c55cu);
  /* 6772fa mov eax, esi */ eax = esi;
  /* 6772fc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6772fd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6772e0u); RC_RETCHK(ebp, 0x6772e0u); RC_RETCHK(esi, 0x6772e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_677300(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16230);
  /* 677300 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 677301 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 677305 mov ecx, dword ptr [esi + 0x184] */ ecx = LD32((uint32_t)(esi + 0x184u));
  /* 67730b add ecx, -4 */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 67730e mov eax, ecx */ eax = ecx;
  /* 677310 mov dword ptr [esi + 0x184], ecx */ ST32((uint32_t)(esi + 0x184u), ecx);
  /* 677316 mov ecx, dword ptr [0x937b18] */ ecx = LD32((uint32_t)(0x937b18u));
  /* 67731c mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 67731e mov ecx, dword ptr [ecx + 0x54] */ ecx = LD32((uint32_t)(ecx + 0x54u));
  /* 677321 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 677322 call 0x629e30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14354)) { c->esp -= 4; ST32(c->esp, 0x677327u); f_629e30(c); RC_CHECKRET(0x677327u, 0x629e30u, 0x677327u); } else rc_native(c, 0x629e30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 677327 mov ecx, eax */ ecx = eax;
  /* 677329 call 0x60bc40 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13657)) { c->esp -= 4; ST32(c->esp, 0x67732eu); f_60bc40(c); RC_CHECKRET(0x67732eu, 0x60bc40u, 0x67732eu); } else rc_native(c, 0x60bc40u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 67732e mov eax, dword ptr [eax + 0x1c] */ eax = LD32((uint32_t)(eax + 0x1cu));
  /* 677331 mov ecx, dword ptr [esi + 0x184] */ ecx = LD32((uint32_t)(esi + 0x184u));
  /* 677337 mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 677339 add dword ptr [esi + 0x184], 4 */ { uint32_t A = (uint32_t)(esi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 677340 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 677342 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 677343 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x677300u); RC_RETCHK(ebp, 0x677300u); RC_RETCHK(esi, 0x677300u); RC_RETCHK(edi, 0x677300u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_677350(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16231);
  /* 677350 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 677354 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 677355 mov esi, ecx */ esi = ecx;
  /* 677357 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67735b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67735c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67735d mov ecx, esi */ ecx = esi;
  /* 67735f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x677364u); f_58ede0(c); RC_CHECKRET(0x677364u, 0x58ede0u, 0x677364u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 677364 mov dword ptr [esi], 0x89c564 */ ST32((uint32_t)(esi), 0x89c564u);
  /* 67736a mov eax, esi */ eax = esi;
  /* 67736c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67736d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x677350u); RC_RETCHK(ebp, 0x677350u); RC_RETCHK(esi, 0x677350u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_677370(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16232);
  /* 677370 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 677374 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 67737a add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 67737d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 67737e mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 677384 mov eax, dword ptr [0x937b18] */ eax = LD32((uint32_t)(0x937b18u));
  /* 677389 mov esi, ecx */ esi = ecx;
  /* 67738b mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 67738d mov ecx, dword ptr [eax + 0x54] */ ecx = LD32((uint32_t)(eax + 0x54u));
  /* 677390 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 677391 call 0x629e30 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14354)) { c->esp -= 4; ST32(c->esp, 0x677396u); f_629e30(c); RC_CHECKRET(0x677396u, 0x629e30u, 0x677396u); } else rc_native(c, 0x629e30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x677391u); }
  /* 677396 mov ecx, eax */ ecx = eax;
  /* 677398 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 67739a je 0x6773c4 */ if (zf) { goto L_6773c4; }
  /* 67739c fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 6773a2 fld dword ptr [esi + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 6773a5 fucompp  */ FCMP(s1, s0); ; ;
  /* 6773a7 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6773a9 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6773ac jnp 0x6773bc */ if (!pf) { goto L_6773bc; }
  /* 6773ae mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6773b0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6773b1 call 0x60bc60 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13659)) { c->esp -= 4; ST32(c->esp, 0x6773b6u); fi_60bc60(c); RC_CHECKRET(0x6773b6u, 0x60bc60u, 0x6773b6u); } else rc_native(c, 0x60bc60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x6773b1u); }
  /* 6773b6 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6773b8 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6773b9 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x677370u); RC_RETCHK(ebp, 0x677370u); RC_RETCHK(esi, 0x677370u); RC_RETCHK(edi, 0x677370u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_6773bc:
  /* 6773bc xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6773be push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6773bf call 0x60bc60 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13659)) { c->esp -= 4; ST32(c->esp, 0x6773c4u); fi_60bc60(c); RC_CHECKRET(0x6773c4u, 0x60bc60u, 0x6773c4u); } else rc_native(c, 0x60bc60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x6773bfu); }
L_6773c4:
  /* 6773c4 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6773c6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6773c7 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x677370u); RC_RETCHK(ebp, 0x677370u); RC_RETCHK(esi, 0x677370u); RC_RETCHK(edi, 0x677370u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_6773d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16233);
  /* 6773d0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6773d4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6773d5 mov esi, ecx */ esi = ecx;
  /* 6773d7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6773db push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6773dc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6773dd mov ecx, esi */ ecx = esi;
  /* 6773df call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x6773e4u); f_58ede0(c); RC_CHECKRET(0x6773e4u, 0x58ede0u, 0x6773e4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6773e4 mov dword ptr [esi], 0x89c56c */ ST32((uint32_t)(esi), 0x89c56cu);
  /* 6773ea mov eax, esi */ eax = esi;
  /* 6773ec pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6773ed ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6773d0u); RC_RETCHK(ebp, 0x6773d0u); RC_RETCHK(esi, 0x6773d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6773f0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16234);
  /* 6773f0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6773f1 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 6773f5 mov ecx, dword ptr [esi + 0x184] */ ecx = LD32((uint32_t)(esi + 0x184u));
  /* 6773fb add ecx, -4 */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6773fe mov eax, ecx */ eax = ecx;
  /* 677400 mov dword ptr [esi + 0x184], ecx */ ST32((uint32_t)(esi + 0x184u), ecx);
  /* 677406 mov ecx, dword ptr [0x937b18] */ ecx = LD32((uint32_t)(0x937b18u));
  /* 67740c mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 67740e mov ecx, dword ptr [ecx + 0x54] */ ecx = LD32((uint32_t)(ecx + 0x54u));
  /* 677411 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 677412 call 0x629e30 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14354)) { c->esp -= 4; ST32(c->esp, 0x677417u); f_629e30(c); RC_CHECKRET(0x677417u, 0x629e30u, 0x677417u); } else rc_native(c, 0x629e30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x677412u); }
  /* 677417 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 677419 mov dword ptr [esp + 8], 0 */ ST32((uint32_t)(esp + 0x8u), 0x0u);
  /* 677421 je 0x677439 */ if (zf) { goto L_677439; }
  /* 677423 mov ecx, eax */ ecx = eax;
  /* 677425 call 0x60bc80 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13660)) { c->esp -= 4; ST32(c->esp, 0x67742au); fi_60bc80(c); RC_CHECKRET(0x67742au, 0x60bc80u, 0x67742au); } else rc_native(c, 0x60bc80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x677425u); }
  /* 67742a movzx eax, al */ eax = ((eax & 0xffu) & 0xffffffffu);
  /* 67742d mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 677431 fild dword ptr [esp + 8] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x8u)));
  /* 677435 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
L_677439:
  /* 677439 mov ecx, dword ptr [esi + 0x184] */ ecx = LD32((uint32_t)(esi + 0x184u));
  /* 67743f mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 677443 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 677445 add dword ptr [esi + 0x184], 4 */ { uint32_t A = (uint32_t)(esi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 67744c mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 67744e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67744f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6773f0u); RC_RETCHK(ebp, 0x6773f0u); RC_RETCHK(esi, 0x6773f0u); RC_RETCHK(edi, 0x6773f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_677460(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16235);
  /* 677460 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 677464 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 677465 mov esi, ecx */ esi = ecx;
  /* 677467 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67746b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67746c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67746d mov ecx, esi */ ecx = esi;
  /* 67746f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x677474u); f_58ede0(c); RC_CHECKRET(0x677474u, 0x58ede0u, 0x677474u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 677474 mov dword ptr [esi], 0x89c574 */ ST32((uint32_t)(esi), 0x89c574u);
  /* 67747a mov eax, esi */ eax = esi;
  /* 67747c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67747d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x677460u); RC_RETCHK(ebp, 0x677460u); RC_RETCHK(esi, 0x677460u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_677480(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16236);
  /* 677480 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 677484 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 67748a add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 67748d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 67748e mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 677494 mov eax, dword ptr [0x937b18] */ eax = LD32((uint32_t)(0x937b18u));
  /* 677499 mov esi, ecx */ esi = ecx;
  /* 67749b mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 67749d mov ecx, dword ptr [eax + 0x54] */ ecx = LD32((uint32_t)(eax + 0x54u));
  /* 6774a0 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6774a1 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6774a2 call 0x629e30 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14354)) { c->esp -= 4; ST32(c->esp, 0x6774a7u); f_629e30(c); RC_CHECKRET(0x6774a7u, 0x629e30u, 0x6774a7u); } else rc_native(c, 0x629e30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6774a2u); }
  /* 6774a7 mov edi, eax */ edi = eax;
  /* 6774a9 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6774ab je 0x6774bd */ if (zf) { goto L_6774bd; }
  /* 6774ad fld dword ptr [esi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 6774b0 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x6774b5u); f_822160(c); RC_CHECKRET(0x6774b5u, 0x822160u, 0x6774b5u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x6774b0u); }
  /* 6774b5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6774b6 mov ecx, edi */ ecx = edi;
  /* 6774b8 call 0x641120 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14599)) { c->esp -= 4; ST32(c->esp, 0x6774bdu); f_641120(c); RC_CHECKRET(0x6774bdu, 0x641120u, 0x6774bdu); } else rc_native(c, 0x641120u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6774b8u); }
L_6774bd:
  /* 6774bd pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6774be mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6774c0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6774c1 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x677480u); RC_RETCHK(ebp, 0x677480u); RC_RETCHK(esi, 0x677480u); RC_RETCHK(edi, 0x677480u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6774d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16237);
  /* 6774d0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6774d4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6774d5 mov esi, ecx */ esi = ecx;
  /* 6774d7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6774db push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6774dc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6774dd mov ecx, esi */ ecx = esi;
  /* 6774df call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x6774e4u); f_58ede0(c); RC_CHECKRET(0x6774e4u, 0x58ede0u, 0x6774e4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6774e4 mov dword ptr [esi], 0x89c57c */ ST32((uint32_t)(esi), 0x89c57cu);
  /* 6774ea mov eax, esi */ eax = esi;
  /* 6774ec pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6774ed ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6774d0u); RC_RETCHK(ebp, 0x6774d0u); RC_RETCHK(esi, 0x6774d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6774f0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16238);
  /* 6774f0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6774f4 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 6774fa add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6774fd push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6774fe mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 677504 mov eax, dword ptr [0x937b18] */ eax = LD32((uint32_t)(0x937b18u));
  /* 677509 mov esi, ecx */ esi = ecx;
  /* 67750b mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 67750d mov ecx, dword ptr [eax + 0x54] */ ecx = LD32((uint32_t)(eax + 0x54u));
  /* 677510 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 677511 call 0x629e30 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14354)) { c->esp -= 4; ST32(c->esp, 0x677516u); f_629e30(c); RC_CHECKRET(0x677516u, 0x629e30u, 0x677516u); } else rc_native(c, 0x629e30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x677511u); }
  /* 677516 mov ecx, eax */ ecx = eax;
  /* 677518 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 67751a je 0x677544 */ if (zf) { goto L_677544; }
  /* 67751c fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 677522 fld dword ptr [esi + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 677525 fucompp  */ FCMP(s1, s0); ; ;
  /* 677527 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 677529 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 67752c jnp 0x67753c */ if (!pf) { goto L_67753c; }
  /* 67752e mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 677530 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 677531 call 0x60bc90 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13661)) { c->esp -= 4; ST32(c->esp, 0x677536u); fi_60bc90(c); RC_CHECKRET(0x677536u, 0x60bc90u, 0x677536u); } else rc_native(c, 0x60bc90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x677531u); }
  /* 677536 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 677538 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 677539 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6774f0u); RC_RETCHK(ebp, 0x6774f0u); RC_RETCHK(esi, 0x6774f0u); RC_RETCHK(edi, 0x6774f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_67753c:
  /* 67753c xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 67753e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67753f call 0x60bc90 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13661)) { c->esp -= 4; ST32(c->esp, 0x677544u); fi_60bc90(c); RC_CHECKRET(0x677544u, 0x60bc90u, 0x677544u); } else rc_native(c, 0x60bc90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x67753fu); }
L_677544:
  /* 677544 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 677546 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 677547 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6774f0u); RC_RETCHK(ebp, 0x6774f0u); RC_RETCHK(esi, 0x6774f0u); RC_RETCHK(edi, 0x6774f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_677550(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16239);
  /* 677550 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 677554 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 677555 mov esi, ecx */ esi = ecx;
  /* 677557 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67755b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67755c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67755d mov ecx, esi */ ecx = esi;
  /* 67755f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x677564u); f_58ede0(c); RC_CHECKRET(0x677564u, 0x58ede0u, 0x677564u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 677564 mov dword ptr [esi], 0x89c584 */ ST32((uint32_t)(esi), 0x89c584u);
  /* 67756a mov eax, esi */ eax = esi;
  /* 67756c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67756d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x677550u); RC_RETCHK(ebp, 0x677550u); RC_RETCHK(esi, 0x677550u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_677570(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16240);
  /* 677570 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 677574 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 67757a add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 67757d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 67757e mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 677584 mov eax, dword ptr [0x937b18] */ eax = LD32((uint32_t)(0x937b18u));
  /* 677589 mov esi, ecx */ esi = ecx;
  /* 67758b mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 67758d mov ecx, dword ptr [eax + 0x54] */ ecx = LD32((uint32_t)(eax + 0x54u));
  /* 677590 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 677591 call 0x629e30 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14354)) { c->esp -= 4; ST32(c->esp, 0x677596u); f_629e30(c); RC_CHECKRET(0x677596u, 0x629e30u, 0x677596u); } else rc_native(c, 0x629e30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x677591u); }
  /* 677596 mov ecx, eax */ ecx = eax;
  /* 677598 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 67759a je 0x6775c4 */ if (zf) { goto L_6775c4; }
  /* 67759c fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 6775a2 fld dword ptr [esi + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 6775a5 fucompp  */ FCMP(s1, s0); ; ;
  /* 6775a7 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6775a9 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6775ac jnp 0x6775bc */ if (!pf) { goto L_6775bc; }
  /* 6775ae mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6775b0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6775b1 call 0x618e60 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14123)) { c->esp -= 4; ST32(c->esp, 0x6775b6u); f_618e60(c); RC_CHECKRET(0x6775b6u, 0x618e60u, 0x6775b6u); } else rc_native(c, 0x618e60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx); RC_CHECKFPU(fd0 + 0, 0x6775b1u); }
  /* 6775b6 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6775b8 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6775b9 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x677570u); RC_RETCHK(esi, 0x677570u); RC_RETCHK(edi, 0x677570u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi); return;
L_6775bc:
  /* 6775bc xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6775be push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6775bf call 0x618e60 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14123)) { c->esp -= 4; ST32(c->esp, 0x6775c4u); f_618e60(c); RC_CHECKRET(0x6775c4u, 0x618e60u, 0x6775c4u); } else rc_native(c, 0x618e60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx); RC_CHECKFPU(fd0 + 0, 0x6775bfu); }
L_6775c4:
  /* 6775c4 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6775c6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6775c7 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x677570u); RC_RETCHK(esi, 0x677570u); RC_RETCHK(edi, 0x677570u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi); return;
}

void f_6775d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16241);
  /* 6775d0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6775d4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6775d5 mov esi, ecx */ esi = ecx;
  /* 6775d7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6775db push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6775dc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6775dd mov ecx, esi */ ecx = esi;
  /* 6775df call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x6775e4u); f_58ede0(c); RC_CHECKRET(0x6775e4u, 0x58ede0u, 0x6775e4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6775e4 mov dword ptr [esi], 0x89c58c */ ST32((uint32_t)(esi), 0x89c58cu);
  /* 6775ea mov eax, esi */ eax = esi;
  /* 6775ec pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6775ed ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6775d0u); RC_RETCHK(ebp, 0x6775d0u); RC_RETCHK(esi, 0x6775d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6775f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16242);
  /* 6775f0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6775f1 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 6775f5 mov ecx, dword ptr [esi + 0x184] */ ecx = LD32((uint32_t)(esi + 0x184u));
  /* 6775fb add ecx, -4 */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6775fe mov eax, ecx */ eax = ecx;
  /* 677600 mov dword ptr [esi + 0x184], ecx */ ST32((uint32_t)(esi + 0x184u), ecx);
  /* 677606 mov ecx, dword ptr [0x937b18] */ ecx = LD32((uint32_t)(0x937b18u));
  /* 67760c mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 67760e mov ecx, dword ptr [ecx + 0x54] */ ecx = LD32((uint32_t)(ecx + 0x54u));
  /* 677611 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 677612 call 0x629e30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14354)) { c->esp -= 4; ST32(c->esp, 0x677617u); f_629e30(c); RC_CHECKRET(0x677617u, 0x629e30u, 0x677617u); } else rc_native(c, 0x629e30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 677617 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 677619 mov dword ptr [esp + 8], 0 */ ST32((uint32_t)(esp + 0x8u), 0x0u);
  /* 677621 je 0x67762a */ if (zf) { goto L_67762a; }
  /* 677623 mov ecx, eax */ ecx = eax;
  /* 677625 call 0x60bca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13662)) { c->esp -= 4; ST32(c->esp, 0x67762au); fi_60bca0(c); RC_CHECKRET(0x67762au, 0x60bca0u, 0x67762au); } else rc_native(c, 0x60bca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
L_67762a:
  /* 67762a mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 677630 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 677634 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 677636 add dword ptr [esi + 0x184], 4 */ { uint32_t A = (uint32_t)(esi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 67763d mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 67763f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 677640 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6775f0u); RC_RETCHK(ebp, 0x6775f0u); RC_RETCHK(esi, 0x6775f0u); RC_RETCHK(edi, 0x6775f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_677650(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16243);
  /* 677650 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 677652 push 0x83dc70 */ { uint32_t v = 0x83dc70u; esp -= 4; ST32(esp, v); }
  /* 677657 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 67765d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67765e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 677665 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 677668 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 677669 mov esi, dword ptr [esp + 0x24] */ esi = LD32((uint32_t)(esp + 0x24u));
  /* 67766d mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 677673 add eax, -4 */ { uint32_t a = eax, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 677676 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 677677 mov edi, eax */ edi = eax;
  /* 677679 mov ecx, eax */ ecx = eax;
  /* 67767b mov dword ptr [esi + 0x184], eax */ ST32((uint32_t)(esi + 0x184u), eax);
  /* 677681 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x677686u); f_601580(c); RC_CHECKRET(0x677686u, 0x601580u, 0x677686u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 677686 mov eax, dword ptr [0x937b18] */ eax = LD32((uint32_t)(0x937b18u));
  /* 67768b mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 67768d mov ecx, dword ptr [eax + 0x54] */ ecx = LD32((uint32_t)(eax + 0x54u));
  /* 677690 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 677691 call 0x641500 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ebx)); if (RC_ON(14602)) { c->esp -= 4; ST32(c->esp, 0x677696u); f_641500(c); RC_CHECKRET(0x677696u, 0x641500u, 0x677696u); } else rc_native(c, 0x641500u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 677696 push 0x871bd1 */ { uint32_t v = 0x871bd1u; esp -= 4; ST32(esp, v); }
  /* 67769b lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 67769f mov edi, eax */ edi = eax;
  /* 6776a1 call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x6776a6u); f_421100(c); RC_CHECKRET(0x6776a6u, 0x421100u, 0x6776a6u); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6776a6 mov eax, dword ptr [esi + 0x188] */ eax = LD32((uint32_t)(esi + 0x188u));
  /* 6776ac mov eax, dword ptr [eax + 0x10] */ eax = LD32((uint32_t)(eax + 0x10u));
  /* 6776af mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 6776b1 mov eax, dword ptr [eax + 4] */ eax = LD32((uint32_t)(eax + 0x4u));
  /* 6776b4 mov edx, dword ptr [0x937bb0] */ edx = LD32((uint32_t)(0x937bb0u));
  /* 6776ba lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 6776be push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6776bf push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6776c0 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6776c1 mov ecx, eax */ ecx = eax;
  /* 6776c3 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 6776cb call 0x5a34b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11101)) { c->esp -= 4; ST32(c->esp, 0x6776d0u); f_5a34b0(c); RC_CHECKRET(0x6776d0u, 0x5a34b0u, 0x6776d0u); } else rc_native(c, 0x5a34b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 6776d0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6776d2 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 6776d6 mov dword ptr [esp + 0x24], 1 */ ST32((uint32_t)(esp + 0x24u), 0x1u);
  /* 6776de call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x6776e3u); f_4209c0(c); RC_CHECKRET(0x6776e3u, 0x4209c0u, 0x6776e3u); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6776e3 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6776e5 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 6776e9 mov dword ptr [esp + 0x24], 0xffffffff */ ST32((uint32_t)(esp + 0x24u), 0xffffffffu);
  /* 6776f1 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x6776f6u); fi_41f890(c); RC_CHECKRET(0x6776f6u, 0x41f890u, 0x6776f6u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 6776f6 mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 6776fc mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 677700 mov dword ptr [eax], edi */ ST32((uint32_t)(eax), edi);
  /* 677702 add dword ptr [esi + 0x184], 4 */ { uint32_t A = (uint32_t)(esi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 677709 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 67770a mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 67770c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67770d mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 677714 add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 677717 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x677650u); RC_RETCHK(edi, 0x677650u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_677720(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16244);
  /* 677720 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 677724 mov edx, dword ptr [0x937bb0] */ edx = LD32((uint32_t)(0x937bb0u));
  /* 67772a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 67772b mov esi, dword ptr [eax + 0x184] */ esi = LD32((uint32_t)(eax + 0x184u));
  /* 677731 add esi, -4 */ { uint32_t a = esi, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 677734 mov dword ptr [eax + 0x184], esi */ ST32((uint32_t)(eax + 0x184u), esi);
  /* 67773a mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 67773c mov eax, dword ptr [eax + 0x188] */ eax = LD32((uint32_t)(eax + 0x188u));
  /* 677742 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 677743 mov ecx, dword ptr [eax + 0x10] */ ecx = LD32((uint32_t)(eax + 0x10u));
  /* 677746 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 677747 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 677749 mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 67774c call 0x5a0790 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi)); if (RC_ON(11068)) { c->esp -= 4; ST32(c->esp, 0x677751u); f_5a0790(c); RC_CHECKRET(0x677751u, 0x5a0790u, 0x677751u); } else rc_native(c, 0x5a0790u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 677751 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 677753 mov ecx, dword ptr [0x937b18] */ ecx = LD32((uint32_t)(0x937b18u));
  /* 677759 mov ecx, dword ptr [ecx + 0x54] */ ecx = LD32((uint32_t)(ecx + 0x54u));
  /* 67775c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67775d call 0x63a270 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14554)) { c->esp -= 4; ST32(c->esp, 0x677762u); f_63a270(c); RC_CHECKRET(0x677762u, 0x63a270u, 0x677762u); } else rc_native(c, 0x63a270u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 677762 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 677764 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 677765 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x677720u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_677770(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16245);
  /* 677770 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 677772 push 0x83dc70 */ { uint32_t v = 0x83dc70u; esp -= 4; ST32(esp, v); }
  /* 677777 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 67777d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67777e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 677785 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 677788 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 67778c mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 677792 add edx, -8 */ { uint32_t a = edx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 677795 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 677796 mov esi, edx */ esi = edx;
  /* 677798 mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 67779e mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 6777a1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6777a2 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 6777a6 call 0x421100 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x6777abu); f_421100(c); RC_CHECKRET(0x6777abu, 0x421100u, 0x6777abu); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6777a6u); }
  /* 6777ab fld dword ptr [esi] */ s0 = ((rc_ff)LDF32((uint32_t)(esi)));
  /* 6777ad lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 6777b1 mov dword ptr [esp + 0x1c], 0 */ ST32((uint32_t)(esp + 0x1cu), 0x0u);
  /* 6777b9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6777ba call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x6777bfu); f_822160(c); RC_CHECKRET(0x6777bfu, 0x822160u, 0x6777bfu); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x6777bau); }
  /* 6777bf push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6777c0 call 0x6bceb0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18326)) { c->esp -= 4; ST32(c->esp, 0x6777c5u); f_6bceb0(c); RC_CHECKRET(0x6777c5u, 0x6bceb0u, 0x6777c5u); } else rc_native(c, 0x6bceb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6777c0u); }
  /* 6777c5 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6777c8 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6777ca lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 6777ce mov dword ptr [esp + 0x20], 1 */ ST32((uint32_t)(esp + 0x20u), 0x1u);
  /* 6777d6 call 0x4209c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x6777dbu); f_4209c0(c); RC_CHECKRET(0x6777dbu, 0x4209c0u, 0x6777dbu); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6777d6u); }
  /* 6777db push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6777dd lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 6777e1 mov dword ptr [esp + 0x20], 0xffffffff */ ST32((uint32_t)(esp + 0x20u), 0xffffffffu);
  /* 6777e9 call 0x41f890 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x6777eeu); fi_41f890(c); RC_CHECKRET(0x6777eeu, 0x41f890u, 0x6777eeu); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x6777e9u); }
  /* 6777ee mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 6777f2 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6777f4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6777f5 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6777fc add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6777ff ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x677770u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_677810(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16246);
  /* 677810 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 677814 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 67781a add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 67781d mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 677823 mov eax, edx */ eax = edx;
  /* 677825 fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 677827 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x67782cu); f_822160(c); RC_CHECKRET(0x67782cu, 0x822160u, 0x67782cu); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x677827u); }
  /* 67782c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67782d call 0x6c44e0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18616)) { c->esp -= 4; ST32(c->esp, 0x677832u); f_6c44e0(c); RC_CHECKRET(0x677832u, 0x6c44e0u, 0x677832u); } else rc_native(c, 0x6c44e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x67782du); }
  /* 677832 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 677835 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 677837 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x677810u); RC_RETCHK(edi, 0x677810u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_677840(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16247);
  /* 677840 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 677844 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 67784a add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 67784d mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 677853 mov eax, ecx */ eax = ecx;
  /* 677855 mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 677858 fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 67785a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67785b call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x677860u); f_822160(c); RC_CHECKRET(0x677860u, 0x822160u, 0x677860u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x67785bu); }
  /* 677860 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 677861 call 0x6bcee0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18327)) { c->esp -= 4; ST32(c->esp, 0x677866u); fi_6bcee0(c); RC_CHECKRET(0x677866u, 0x6bcee0u, 0x677866u); } else rc_native(c, 0x6bcee0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x677861u); }
  /* 677866 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 677869 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 67786b ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x677840u); RC_RETCHK(ebp, 0x677840u); RC_RETCHK(esi, 0x677840u); RC_RETCHK(edi, 0x677840u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_677870(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16248);
  /* 677870 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 677871 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 677875 mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 67787b add eax, -4 */ { uint32_t a = eax, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 67787e mov dword ptr [esi + 0x184], eax */ ST32((uint32_t)(esi + 0x184u), eax);
  /* 677884 fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 677886 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x67788bu); f_822160(c); RC_CHECKRET(0x67788bu, 0x822160u, 0x67788bu); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x677886u); }
  /* 67788b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67788c call 0x6bd150 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(18339)) { c->esp -= 4; ST32(c->esp, 0x677891u); f_6bd150(c); RC_CHECKRET(0x677891u, 0x6bd150u, 0x677891u); } else rc_native(c, 0x6bd150u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x67788cu); }
  /* 677891 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 677895 fild dword ptr [esp + 0xc] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0xcu)));
  /* 677899 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 67789c fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 6778a0 fld dword ptr [0x871934] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871934u)));
  /* 6778a6 fld dword ptr [esp + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 6778aa fucompp  */ FCMP(s1, s0); ; ;
  /* 6778ac fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6778ae test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6778b1 jnp 0x6778d6 */ if (!pf) { goto L_6778d6; }
  /* 6778b3 fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 6778b7 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x6778bcu); f_822160(c); RC_CHECKRET(0x6778bcu, 0x822160u, 0x6778bcu); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x6778b7u); }
  /* 6778bc mov ecx, dword ptr [esi + 0x188] */ ecx = LD32((uint32_t)(esi + 0x188u));
  /* 6778c2 mov edx, dword ptr [ecx + 0x10] */ edx = LD32((uint32_t)(ecx + 0x10u));
  /* 6778c5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6778c6 mov eax, dword ptr [0x937bb4] */ eax = LD32((uint32_t)(0x937bb4u));
  /* 6778cb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6778cc mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 6778ce mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 6778d1 call 0x5a0790 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi)); if (RC_ON(11068)) { c->esp -= 4; ST32(c->esp, 0x6778d6u); f_5a0790(c); RC_CHECKRET(0x6778d6u, 0x5a0790u, 0x6778d6u); } else rc_native(c, 0x5a0790u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6778d1u); }
L_6778d6:
  /* 6778d6 mov ecx, dword ptr [esi + 0x184] */ ecx = LD32((uint32_t)(esi + 0x184u));
  /* 6778dc mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 6778e0 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6778e2 add dword ptr [esi + 0x184], 4 */ { uint32_t A = (uint32_t)(esi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 6778e9 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6778eb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6778ec ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x677870u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6778f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16249);
  /* 6778f0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6778f4 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 6778fa add ecx, -0x10 */ { uint32_t a = ecx, b = 0xfffffff0u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6778fd mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 677903 mov eax, ecx */ eax = ecx;
  /* 677905 mov ecx, dword ptr [eax + 0xc] */ ecx = LD32((uint32_t)(eax + 0xcu));
  /* 677908 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 677909 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 67790b sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 67790e mov edx, esp */ edx = esp;
  /* 677910 mov dword ptr [edx], ecx */ ST32((uint32_t)(edx), ecx);
  /* 677912 mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 677915 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 677918 mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 67791b mov dword ptr [edx + 8], eax */ ST32((uint32_t)(edx + 0x8u), eax);
  /* 67791e call 0x6cbcb0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(edi)); if (RC_ON(18727)) { c->esp -= 4; ST32(c->esp, 0x677923u); f_6cbcb0(c); RC_CHECKRET(0x677923u, 0x6cbcb0u, 0x677923u); } else rc_native(c, 0x6cbcb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi);
  /* 677923 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 677926 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 677928 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(edi, 0x6778f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_677930(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16250);
  /* 677930 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 677934 add dword ptr [eax + 0x184], -0x10 */ { uint32_t A = (uint32_t)(eax + 0x184u); uint32_t a = LD32(A), b = 0xfffffff0u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 67793b mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 67793d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x677930u); RC_RETCHK(edx, 0x677930u); RC_RETCHK(ebx, 0x677930u); RC_RETCHK(ebp, 0x677930u); RC_RETCHK(esi, 0x677930u); RC_RETCHK(edi, 0x677930u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_677940(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16251);
  /* 677940 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 677944 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 67794a mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 677950 add ecx, -4 */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 677953 mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 677959 mov eax, ecx */ eax = ecx;
  /* 67795b fld dword ptr [eax] */ s1 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 67795d fucompp  */ FCMP(s1, s0); ; ;
  /* 67795f fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 677961 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 677964 jp 0x677978 */ if (pf) { goto L_677978; }
  /* 677966 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 677968 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 67796a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67796b call 0x6c3240 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18586)) { c->esp -= 4; ST32(c->esp, 0x677970u); f_6c3240(c); RC_CHECKRET(0x677970u, 0x6c3240u, 0x677970u); } else rc_native(c, 0x6c3240u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x67796bu); }
  /* 677970 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 677973 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 677975 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x677940u); RC_RETCHK(ebp, 0x677940u); RC_RETCHK(esi, 0x677940u); RC_RETCHK(edi, 0x677940u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_677978:
  /* 677978 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 67797a mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 67797c push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 67797e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67797f call 0x6c3240 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18586)) { c->esp -= 4; ST32(c->esp, 0x677984u); f_6c3240(c); RC_CHECKRET(0x677984u, 0x6c3240u, 0x677984u); } else rc_native(c, 0x6c3240u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x67797fu); }
  /* 677984 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 677987 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 677989 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x677940u); RC_RETCHK(ebp, 0x677940u); RC_RETCHK(esi, 0x677940u); RC_RETCHK(edi, 0x677940u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_677990(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16252);
  /* 677990 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 677994 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 67799a add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 67799d mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 6779a3 mov eax, edx */ eax = edx;
  /* 6779a5 mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 6779a7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6779a8 call 0x6c2e10 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(18582)) { c->esp -= 4; ST32(c->esp, 0x6779adu); f_6c2e10(c); RC_CHECKRET(0x6779adu, 0x6c2e10u, 0x6779adu); } else rc_native(c, 0x6c2e10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 6779ad add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6779b0 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6779b2 ret 8 */ c->target = LD32(esp); esp += 12; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6779c0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16253);
  /* 6779c0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6779c4 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 6779ca mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 6779d0 add ecx, -4 */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6779d3 mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 6779d9 mov eax, ecx */ eax = ecx;
  /* 6779db fld dword ptr [eax] */ s1 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 6779dd fucompp  */ FCMP(s1, s0); ; ;
  /* 6779df fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6779e1 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6779e4 jp 0x6779f8 */ if (pf) { goto L_6779f8; }
  /* 6779e6 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6779e8 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6779ea push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6779eb call 0x6d33c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(18872)) { c->esp -= 4; ST32(c->esp, 0x6779f0u); f_6d33c0(c); RC_CHECKRET(0x6779f0u, 0x6d33c0u, 0x6779f0u); } else rc_native(c, 0x6d33c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6779ebu); }
  /* 6779f0 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6779f3 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6779f5 ret 8 */ c->target = LD32(esp); esp += 12; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6779f8:
  /* 6779f8 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6779fa mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6779fc push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6779fe push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6779ff call 0x6d33c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(18872)) { c->esp -= 4; ST32(c->esp, 0x677a04u); f_6d33c0(c); RC_CHECKRET(0x677a04u, 0x6d33c0u, 0x677a04u); } else rc_native(c, 0x6d33c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6779ffu); }
  /* 677a04 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 677a07 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 677a09 ret 8 */ c->target = LD32(esp); esp += 12; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_677a10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16254);
  /* 677a10 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 677a14 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 677a1a add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 677a1d mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 677a23 mov eax, edx */ eax = edx;
  /* 677a25 mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 677a27 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 677a28 call 0x6bcf30 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18329)) { c->esp -= 4; ST32(c->esp, 0x677a2du); fi_6bcf30(c); RC_CHECKRET(0x677a2du, 0x6bcf30u, 0x677a2du); } else rc_native(c, 0x6bcf30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 677a2d add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 677a30 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 677a32 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x677a10u); RC_RETCHK(ebx, 0x677a10u); RC_RETCHK(ebp, 0x677a10u); RC_RETCHK(esi, 0x677a10u); RC_RETCHK(edi, 0x677a10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_677a40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16255);
  /* 677a40 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 677a44 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 677a4a add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 677a4d mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 677a53 mov eax, edx */ eax = edx;
  /* 677a55 mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 677a57 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 677a58 call 0x6bcf40 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18330)) { c->esp -= 4; ST32(c->esp, 0x677a5du); fi_6bcf40(c); RC_CHECKRET(0x677a5du, 0x6bcf40u, 0x677a5du); } else rc_native(c, 0x6bcf40u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 677a5d add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 677a60 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 677a62 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x677a40u); RC_RETCHK(ebx, 0x677a40u); RC_RETCHK(ebp, 0x677a40u); RC_RETCHK(esi, 0x677a40u); RC_RETCHK(edi, 0x677a40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_677a70(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16256);
  /* 677a70 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 677a74 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 677a7a add ecx, -4 */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 677a7d mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 677a83 mov eax, ecx */ eax = ecx;
  /* 677a85 fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 677a87 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x677a8cu); f_822160(c); RC_CHECKRET(0x677a8cu, 0x822160u, 0x677a8cu); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x677a87u); }
  /* 677a8c mov dword ptr [0x938000], eax */ ST32((uint32_t)(0x938000u), eax);
  /* 677a91 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 677a93 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x677a70u); RC_RETCHK(ebp, 0x677a70u); RC_RETCHK(esi, 0x677a70u); RC_RETCHK(edi, 0x677a70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_677aa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16257);
  /* 677aa0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 677aa4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 677aa5 mov esi, ecx */ esi = ecx;
  /* 677aa7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 677aab push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 677aac push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 677aad mov ecx, esi */ ecx = esi;
  /* 677aaf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x677ab4u); f_58ede0(c); RC_CHECKRET(0x677ab4u, 0x58ede0u, 0x677ab4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 677ab4 mov dword ptr [esi], 0x89c624 */ ST32((uint32_t)(esi), 0x89c624u);
  /* 677aba mov eax, esi */ eax = esi;
  /* 677abc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 677abd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x677aa0u); RC_RETCHK(ebp, 0x677aa0u); RC_RETCHK(esi, 0x677aa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_677ac0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16258);
  /* 677ac0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 677ac4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 677ac5 mov esi, ecx */ esi = ecx;
  /* 677ac7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 677acb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 677acc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 677acd mov ecx, esi */ ecx = esi;
  /* 677acf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x677ad4u); f_58ede0(c); RC_CHECKRET(0x677ad4u, 0x58ede0u, 0x677ad4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 677ad4 mov dword ptr [esi], 0x89c62c */ ST32((uint32_t)(esi), 0x89c62cu);
  /* 677ada mov eax, esi */ eax = esi;
  /* 677adc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 677add ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x677ac0u); RC_RETCHK(ebp, 0x677ac0u); RC_RETCHK(esi, 0x677ac0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_677ae0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16259);
  /* 677ae0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 677ae4 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 677aea add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 677aed mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 677af3 mov ecx, edx */ ecx = edx;
  /* 677af5 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 677af7 mov edx, dword ptr [edx + 4] */ edx = LD32((uint32_t)(edx + 0x4u));
  /* 677afa mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 677afc add dword ptr [eax + 0x184], 4 */ { uint32_t A = (uint32_t)(eax + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 677b03 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 677b05 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x677ae0u); RC_RETCHK(ebp, 0x677ae0u); RC_RETCHK(esi, 0x677ae0u); RC_RETCHK(edi, 0x677ae0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_677b10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16260);
  /* 677b10 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 677b14 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 677b15 mov esi, ecx */ esi = ecx;
  /* 677b17 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 677b1b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 677b1c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 677b1d mov ecx, esi */ ecx = esi;
  /* 677b1f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x677b24u); f_58ede0(c); RC_CHECKRET(0x677b24u, 0x58ede0u, 0x677b24u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 677b24 mov dword ptr [esi], 0x89c634 */ ST32((uint32_t)(esi), 0x89c634u);
  /* 677b2a mov eax, esi */ eax = esi;
  /* 677b2c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 677b2d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x677b10u); RC_RETCHK(ebp, 0x677b10u); RC_RETCHK(esi, 0x677b10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_677b30(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16261);
  /* 677b30 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 677b34 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 677b3a add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 677b3d mov ecx, edx */ ecx = edx;
  /* 677b3f mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 677b45 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 677b47 mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 677b4a test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 677b4c mov dword ptr [esp + 4], edx */ ST32((uint32_t)(esp + 0x4u), edx);
  /* 677b50 fild dword ptr [esp + 4] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x4u)));
  /* 677b54 jge 0x677b5c */ if ((sf==of)) { goto L_677b5c; }
  /* 677b56 fadd dword ptr [0x86f860] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(0x86f860u));
L_677b5c:
  /* 677b5c fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s0); ;
  /* 677b60 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 677b64 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 677b66 add dword ptr [eax + 0x184], 4 */ { uint32_t A = (uint32_t)(eax + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 677b6d mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 677b6f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x677b30u); RC_RETCHK(ebp, 0x677b30u); RC_RETCHK(esi, 0x677b30u); RC_RETCHK(edi, 0x677b30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_677b80(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16262);
  /* 677b80 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 677b86 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 677b88 push 0x83dc70 */ { uint32_t v = 0x83dc70u; esp -= 4; ST32(esp, v); }
  /* 677b8d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 677b8e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 677b95 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 677b98 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 677b99 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 677b9a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 677b9b mov edi, dword ptr [esp + 0x2c] */ edi = LD32((uint32_t)(esp + 0x2cu));
  /* 677b9f mov ebx, dword ptr [edi + 0x184] */ ebx = LD32((uint32_t)(edi + 0x184u));
  /* 677ba5 add ebx, -0xc */ { uint32_t a = ebx, b = 0xfffffff4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 677ba8 push 0xc */ { uint32_t v = 0xcu; esp -= 4; ST32(esp, v); }
  /* 677baa mov dword ptr [edi + 0x184], ebx */ ST32((uint32_t)(edi + 0x184u), ebx);
  /* 677bb0 call 0x822046 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26255)) { c->esp -= 4; ST32(c->esp, 0x677bb5u); f_822046(c); RC_CHECKRET(0x677bb5u, 0x822046u, 0x677bb5u); } else rc_native(c, 0x822046u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x677bb0u); }
  /* 677bb5 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 677bb8 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 677bba je 0x677bd4 */ if (zf) { goto L_677bd4; }
  /* 677bbc mov dword ptr [eax], 0 */ ST32((uint32_t)(eax), 0x0u);
  /* 677bc2 mov dword ptr [eax + 4], 0 */ ST32((uint32_t)(eax + 0x4u), 0x0u);
  /* 677bc9 mov dword ptr [eax + 8], 0 */ ST32((uint32_t)(eax + 0x8u), 0x0u);
  /* 677bd0 mov esi, eax */ esi = eax;
  /* 677bd2 jmp 0x677bd6 */ goto L_677bd6;
L_677bd4:
  /* 677bd4 xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  goto L_677bd6;
L_677bd6:
  /* 677bd6 mov eax, dword ptr [ebx] */ eax = LD32((uint32_t)(ebx));
  /* 677bd8 mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 677bdb mov ecx, dword ptr [ebx + 4] */ ecx = LD32((uint32_t)(ebx + 0x4u));
  /* 677bde mov dword ptr [esi], ecx */ ST32((uint32_t)(esi), ecx);
  /* 677be0 fld dword ptr [ebx + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(ebx + 0x8u)));
  /* 677be3 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x677be8u); f_822160(c); RC_CHECKRET(0x677be8u, 0x822160u, 0x677be8u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x677be3u); }
  /* 677be8 push 0x871bd1 */ { uint32_t v = 0x871bd1u; esp -= 4; ST32(esp, v); }
  /* 677bed lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 677bf1 mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 677bf4 call 0x421100 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x677bf9u); f_421100(c); RC_CHECKRET(0x677bf9u, 0x421100u, 0x677bf9u); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x677bf4u); }
  /* 677bf9 mov eax, dword ptr [edi + 0x188] */ eax = LD32((uint32_t)(edi + 0x188u));
  /* 677bff mov eax, dword ptr [eax + 0x10] */ eax = LD32((uint32_t)(eax + 0x10u));
  /* 677c02 mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 677c04 mov ecx, dword ptr [0x937bb8] */ ecx = LD32((uint32_t)(0x937bb8u));
  /* 677c0a mov eax, dword ptr [eax + 4] */ eax = LD32((uint32_t)(eax + 0x4u));
  /* 677c0d lea edx, [esp + 0xc] */ edx = (uint32_t)(esp + 0xcu);
  /* 677c11 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 677c12 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 677c13 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 677c14 mov ecx, eax */ ecx = eax;
  /* 677c16 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 677c1e call 0x5a34b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11101)) { c->esp -= 4; ST32(c->esp, 0x677c23u); f_5a34b0(c); RC_CHECKRET(0x677c23u, 0x5a34b0u, 0x677c23u); } else rc_native(c, 0x5a34b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x677c1eu); }
  /* 677c23 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 677c25 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 677c29 mov dword ptr [esp + 0x28], 1 */ ST32((uint32_t)(esp + 0x28u), 0x1u);
  /* 677c31 call 0x4209c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x677c36u); f_4209c0(c); RC_CHECKRET(0x677c36u, 0x4209c0u, 0x677c36u); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x677c31u); }
  /* 677c36 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 677c38 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 677c3c mov dword ptr [esp + 0x28], 0xffffffff */ ST32((uint32_t)(esp + 0x28u), 0xffffffffu);
  /* 677c44 call 0x41f890 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x677c49u); fi_41f890(c); RC_CHECKRET(0x677c49u, 0x41f890u, 0x677c49u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x677c44u); }
  /* 677c49 mov edx, dword ptr [edi + 0x184] */ edx = LD32((uint32_t)(edi + 0x184u));
  /* 677c4f mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 677c53 mov dword ptr [edx], esi */ ST32((uint32_t)(edx), esi);
  /* 677c55 add dword ptr [edi + 0x184], 4 */ { uint32_t A = (uint32_t)(edi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 677c5c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 677c5d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 677c5e mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 677c60 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 677c61 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 677c68 add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 677c6b ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x677b80u); RC_RETCHK(esi, 0x677b80u); RC_RETCHK(edi, 0x677b80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_677c70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16263);
  /* 677c70 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 677c74 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 677c75 mov esi, dword ptr [eax + 0x184] */ esi = LD32((uint32_t)(eax + 0x184u));
  /* 677c7b add esi, -4 */ { uint32_t a = esi, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 677c7e mov dword ptr [eax + 0x184], esi */ ST32((uint32_t)(eax + 0x184u), esi);
  /* 677c84 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 677c86 mov edx, dword ptr [0x937bb8] */ edx = LD32((uint32_t)(0x937bb8u));
  /* 677c8c mov eax, dword ptr [eax + 0x188] */ eax = LD32((uint32_t)(eax + 0x188u));
  /* 677c92 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 677c93 mov ecx, dword ptr [eax + 0x10] */ ecx = LD32((uint32_t)(eax + 0x10u));
  /* 677c96 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 677c97 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 677c99 mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 677c9c call 0x5a0790 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi)); if (RC_ON(11068)) { c->esp -= 4; ST32(c->esp, 0x677ca1u); f_5a0790(c); RC_CHECKRET(0x677ca1u, 0x5a0790u, 0x677ca1u); } else rc_native(c, 0x5a0790u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 677ca1 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 677ca3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 677ca4 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x677ca9u); f_82207c(c); RC_CHECKRET(0x677ca9u, 0x82207cu, 0x677ca9u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 677ca9 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 677cac mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 677cae pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 677caf ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x677c70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_677cc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16264);
  /* 677cc0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 677cc4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 677cc5 mov esi, ecx */ esi = ecx;
  /* 677cc7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 677ccb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 677ccc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 677ccd mov ecx, esi */ ecx = esi;
  /* 677ccf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x677cd4u); f_58ede0(c); RC_CHECKRET(0x677cd4u, 0x58ede0u, 0x677cd4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 677cd4 mov dword ptr [esi], 0x89c64c */ ST32((uint32_t)(esi), 0x89c64cu);
  /* 677cda mov eax, esi */ eax = esi;
  /* 677cdc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 677cdd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x677cc0u); RC_RETCHK(ebp, 0x677cc0u); RC_RETCHK(esi, 0x677cc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_677ce0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16265);
  /* 677ce0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 677ce4 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 677cea add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 677ced mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 677cf3 mov ecx, edx */ ecx = edx;
  /* 677cf5 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 677cf7 mov edx, dword ptr [edx] */ edx = LD32((uint32_t)(edx));
  /* 677cf9 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 677cfb add dword ptr [eax + 0x184], 4 */ { uint32_t A = (uint32_t)(eax + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 677d02 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 677d04 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x677ce0u); RC_RETCHK(ebp, 0x677ce0u); RC_RETCHK(esi, 0x677ce0u); RC_RETCHK(edi, 0x677ce0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_677d10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16266);
  /* 677d10 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 677d14 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 677d15 mov esi, ecx */ esi = ecx;
  /* 677d17 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 677d1b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 677d1c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 677d1d mov ecx, esi */ ecx = esi;
  /* 677d1f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x677d24u); f_58ede0(c); RC_CHECKRET(0x677d24u, 0x58ede0u, 0x677d24u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 677d24 mov dword ptr [esi], 0x89c654 */ ST32((uint32_t)(esi), 0x89c654u);
  /* 677d2a mov eax, esi */ eax = esi;
  /* 677d2c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 677d2d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x677d10u); RC_RETCHK(ebp, 0x677d10u); RC_RETCHK(esi, 0x677d10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_677d30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16267);
  /* 677d30 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 677d34 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 677d35 mov esi, ecx */ esi = ecx;
  /* 677d37 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 677d3b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 677d3c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 677d3d mov ecx, esi */ ecx = esi;
  /* 677d3f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x677d44u); f_58ede0(c); RC_CHECKRET(0x677d44u, 0x58ede0u, 0x677d44u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 677d44 mov dword ptr [esi], 0x89c65c */ ST32((uint32_t)(esi), 0x89c65cu);
  /* 677d4a mov eax, esi */ eax = esi;
  /* 677d4c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 677d4d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x677d30u); RC_RETCHK(ebp, 0x677d30u); RC_RETCHK(esi, 0x677d30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_677d50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16268);
  /* 677d50 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 677d54 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 677d5a add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 677d5d mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 677d63 mov ecx, edx */ ecx = edx;
  /* 677d65 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 677d67 mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 677d6a mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 677d6c add dword ptr [eax + 0x184], 4 */ { uint32_t A = (uint32_t)(eax + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 677d73 mov dword ptr [esp + 4], edx */ ST32((uint32_t)(esp + 0x4u), edx);
  /* 677d77 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 677d79 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x677d50u); RC_RETCHK(ebp, 0x677d50u); RC_RETCHK(esi, 0x677d50u); RC_RETCHK(edi, 0x677d50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_677d80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16269);
  /* 677d80 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 677d84 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 677d85 mov esi, ecx */ esi = ecx;
  /* 677d87 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 677d8b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 677d8c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 677d8d mov ecx, esi */ ecx = esi;
  /* 677d8f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x677d94u); f_58ede0(c); RC_CHECKRET(0x677d94u, 0x58ede0u, 0x677d94u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 677d94 mov dword ptr [esi], 0x89c664 */ ST32((uint32_t)(esi), 0x89c664u);
  /* 677d9a mov eax, esi */ eax = esi;
  /* 677d9c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 677d9d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x677d80u); RC_RETCHK(ebp, 0x677d80u); RC_RETCHK(esi, 0x677d80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_677da0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16270);
  /* 677da0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 677da4 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 677daa add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 677dad mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 677db3 mov ecx, edx */ ecx = edx;
  /* 677db5 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 677db7 mov edx, dword ptr [edx + 0xc] */ edx = LD32((uint32_t)(edx + 0xcu));
  /* 677dba mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 677dbc add dword ptr [eax + 0x184], 4 */ { uint32_t A = (uint32_t)(eax + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 677dc3 mov dword ptr [esp + 4], edx */ ST32((uint32_t)(esp + 0x4u), edx);
  /* 677dc7 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 677dc9 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x677da0u); RC_RETCHK(ebp, 0x677da0u); RC_RETCHK(esi, 0x677da0u); RC_RETCHK(edi, 0x677da0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_677dd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16271);
  /* 677dd0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 677dd4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 677dd5 mov esi, ecx */ esi = ecx;
  /* 677dd7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 677ddb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 677ddc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 677ddd mov ecx, esi */ ecx = esi;
  /* 677ddf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x677de4u); f_58ede0(c); RC_CHECKRET(0x677de4u, 0x58ede0u, 0x677de4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 677de4 mov dword ptr [esi], 0x89c66c */ ST32((uint32_t)(esi), 0x89c66cu);
  /* 677dea mov eax, esi */ eax = esi;
  /* 677dec pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 677ded ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x677dd0u); RC_RETCHK(ebp, 0x677dd0u); RC_RETCHK(esi, 0x677dd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_677df0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16272);
  /* 677df0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 677df4 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 677dfa add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 677dfd mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 677e03 mov eax, ecx */ eax = ecx;
  /* 677e05 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 677e07 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 677e0a mov dword ptr [ecx + 0xc], edx */ ST32((uint32_t)(ecx + 0xcu), edx);
  /* 677e0d mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 677e0f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x677df0u); RC_RETCHK(ebp, 0x677df0u); RC_RETCHK(esi, 0x677df0u); RC_RETCHK(edi, 0x677df0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_677e20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16273);
  /* 677e20 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 677e24 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 677e25 mov esi, ecx */ esi = ecx;
  /* 677e27 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 677e2b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 677e2c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 677e2d mov ecx, esi */ ecx = esi;
  /* 677e2f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x677e34u); f_58ede0(c); RC_CHECKRET(0x677e34u, 0x58ede0u, 0x677e34u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 677e34 mov dword ptr [esi], 0x89c674 */ ST32((uint32_t)(esi), 0x89c674u);
  /* 677e3a mov eax, esi */ eax = esi;
  /* 677e3c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 677e3d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x677e20u); RC_RETCHK(ebp, 0x677e20u); RC_RETCHK(esi, 0x677e20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_677e40(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16274);
  /* 677e40 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 677e44 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 677e4a add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 677e4d mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 677e53 mov ecx, edx */ ecx = edx;
  /* 677e55 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 677e57 fild dword ptr [edx + 0x10] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(edx + 0x10u)));
  /* 677e5a fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s0); ;
  /* 677e5e mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 677e62 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 677e64 add dword ptr [eax + 0x184], 4 */ { uint32_t A = (uint32_t)(eax + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 677e6b mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 677e6d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x677e40u); RC_RETCHK(ebp, 0x677e40u); RC_RETCHK(esi, 0x677e40u); RC_RETCHK(edi, 0x677e40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_677e70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16275);
  /* 677e70 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 677e74 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 677e75 mov esi, ecx */ esi = ecx;
  /* 677e77 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 677e7b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 677e7c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 677e7d mov ecx, esi */ ecx = esi;
  /* 677e7f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x677e84u); f_58ede0(c); RC_CHECKRET(0x677e84u, 0x58ede0u, 0x677e84u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 677e84 mov dword ptr [esi], 0x89c67c */ ST32((uint32_t)(esi), 0x89c67cu);
  /* 677e8a mov eax, esi */ eax = esi;
  /* 677e8c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 677e8d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x677e70u); RC_RETCHK(ebp, 0x677e70u); RC_RETCHK(esi, 0x677e70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_677e90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16276);
  /* 677e90 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 677e94 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 677e9a add ecx, -4 */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 677e9d mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 677ea3 mov eax, ecx */ eax = ecx;
  /* 677ea5 mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 677ea7 inc dword ptr [eax + 0x10] */ { uint32_t A = (uint32_t)(eax + 0x10u); uint32_t a = LD32(A), r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 677eaa mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 677eac ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(edx, 0x677e90u); RC_RETCHK(ebx, 0x677e90u); RC_RETCHK(ebp, 0x677e90u); RC_RETCHK(esi, 0x677e90u); RC_RETCHK(edi, 0x677e90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_677eb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16277);
  /* 677eb0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 677eb4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 677eb5 mov esi, ecx */ esi = ecx;
  /* 677eb7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 677ebb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 677ebc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 677ebd mov ecx, esi */ ecx = esi;
  /* 677ebf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x677ec4u); f_58ede0(c); RC_CHECKRET(0x677ec4u, 0x58ede0u, 0x677ec4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 677ec4 mov dword ptr [esi], 0x89c684 */ ST32((uint32_t)(esi), 0x89c684u);
  /* 677eca mov eax, esi */ eax = esi;
  /* 677ecc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 677ecd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x677eb0u); RC_RETCHK(ebp, 0x677eb0u); RC_RETCHK(esi, 0x677eb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_677ed0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16278);
  /* 677ed0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 677ed4 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 677eda add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 677edd mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 677ee3 mov ecx, edx */ ecx = edx;
  /* 677ee5 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 677ee7 fild dword ptr [edx + 0x14] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(edx + 0x14u)));
  /* 677eea fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s0); ;
  /* 677eee mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 677ef2 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 677ef4 add dword ptr [eax + 0x184], 4 */ { uint32_t A = (uint32_t)(eax + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 677efb mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 677efd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x677ed0u); RC_RETCHK(ebp, 0x677ed0u); RC_RETCHK(esi, 0x677ed0u); RC_RETCHK(edi, 0x677ed0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_677f00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(16279);
  /* 677f00 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 677f04 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 677f05 mov esi, ecx */ esi = ecx;
  /* 677f07 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 677f0b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 677f0c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 677f0d mov ecx, esi */ ecx = esi;
  /* 677f0f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x677f14u); f_58ede0(c); RC_CHECKRET(0x677f14u, 0x58ede0u, 0x677f14u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 677f14 mov dword ptr [esi], 0x89c68c */ ST32((uint32_t)(esi), 0x89c68cu);
  /* 677f1a mov eax, esi */ eax = esi;
  /* 677f1c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 677f1d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x677f00u); RC_RETCHK(ebp, 0x677f00u); RC_RETCHK(esi, 0x677f00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

