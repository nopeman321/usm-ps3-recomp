#include "recomp.h"
#include "leaves.h"

void f_859f50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39820);
  /* 859f50 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 859f52 push 0x8a896c */ { uint32_t v = 0x8a896cu; esp -= 4; ST32(esp, v); }
  /* 859f57 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 859f59 mov ecx, 0x96ed30 */ ecx = 0x96ed30u;
  /* 859f5e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x859f63u); f_547a00(c); RC_CHECKRET(0x859f63u, 0x547a00u, 0x859f63u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 859f63 push 0x86bbf0 */ { uint32_t v = 0x86bbf0u; esp -= 4; ST32(esp, v); }
  /* 859f68 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x859f6du); f_822293(c); RC_CHECKRET(0x859f6du, 0x822293u, 0x859f6du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 859f6d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 859f6e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_859f70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39821);
  /* 859f70 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 859f72 push 0x87f420 */ { uint32_t v = 0x87f420u; esp -= 4; ST32(esp, v); }
  /* 859f77 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 859f79 mov ecx, 0x96e434 */ ecx = 0x96e434u;
  /* 859f7e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x859f83u); f_547a00(c); RC_CHECKRET(0x859f83u, 0x547a00u, 0x859f83u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 859f83 push 0x86bc00 */ { uint32_t v = 0x86bc00u; esp -= 4; ST32(esp, v); }
  /* 859f88 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x859f8du); f_822293(c); RC_CHECKRET(0x859f8du, 0x822293u, 0x859f8du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 859f8d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 859f8e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_859f90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39822);
  /* 859f90 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 859f92 push 0x8a8990 */ { uint32_t v = 0x8a8990u; esp -= 4; ST32(esp, v); }
  /* 859f97 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 859f99 mov ecx, 0x96ddc0 */ ecx = 0x96ddc0u;
  /* 859f9e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x859fa3u); f_547a00(c); RC_CHECKRET(0x859fa3u, 0x547a00u, 0x859fa3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 859fa3 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 859fa5 push 0x8a8984 */ { uint32_t v = 0x8a8984u; esp -= 4; ST32(esp, v); }
  /* 859faa push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 859fac mov ecx, 0x96ddc4 */ ecx = 0x96ddc4u;
  /* 859fb1 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x859fb6u); f_547a00(c); RC_CHECKRET(0x859fb6u, 0x547a00u, 0x859fb6u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 859fb6 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 859fb8 push 0x8a8978 */ { uint32_t v = 0x8a8978u; esp -= 4; ST32(esp, v); }
  /* 859fbd push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 859fbf mov ecx, 0x96ddc8 */ ecx = 0x96ddc8u;
  /* 859fc4 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x859fc9u); f_547a00(c); RC_CHECKRET(0x859fc9u, 0x547a00u, 0x859fc9u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 859fc9 push 0x86bc10 */ { uint32_t v = 0x86bc10u; esp -= 4; ST32(esp, v); }
  /* 859fce call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x859fd3u); f_822293(c); RC_CHECKRET(0x859fd3u, 0x822293u, 0x859fd3u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 859fd3 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 859fd4 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_859fe0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39823);
  /* 859fe0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 859fe2 push 0x8a899c */ { uint32_t v = 0x8a899cu; esp -= 4; ST32(esp, v); }
  /* 859fe7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 859fe9 mov ecx, 0x96ddf8 */ ecx = 0x96ddf8u;
  /* 859fee call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x859ff3u); f_547a00(c); RC_CHECKRET(0x859ff3u, 0x547a00u, 0x859ff3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 859ff3 push 0x86bc30 */ { uint32_t v = 0x86bc30u; esp -= 4; ST32(esp, v); }
  /* 859ff8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x859ffdu); f_822293(c); RC_CHECKRET(0x859ffdu, 0x822293u, 0x859ffdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 859ffd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 859ffe ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85a000(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39824);
  /* 85a000 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85a002 push 0x8a89a8 */ { uint32_t v = 0x8a89a8u; esp -= 4; ST32(esp, v); }
  /* 85a007 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85a009 mov ecx, 0x96ed10 */ ecx = 0x96ed10u;
  /* 85a00e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85a013u); f_547a00(c); RC_CHECKRET(0x85a013u, 0x547a00u, 0x85a013u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85a013 push 0x86bc40 */ { uint32_t v = 0x86bc40u; esp -= 4; ST32(esp, v); }
  /* 85a018 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85a01du); f_822293(c); RC_CHECKRET(0x85a01du, 0x822293u, 0x85a01du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85a01d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85a01e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85a020(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39825);
  /* 85a020 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85a022 push 0x8a89b4 */ { uint32_t v = 0x8a89b4u; esp -= 4; ST32(esp, v); }
  /* 85a027 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85a029 mov ecx, 0x96de3c */ ecx = 0x96de3cu;
  /* 85a02e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85a033u); f_547a00(c); RC_CHECKRET(0x85a033u, 0x547a00u, 0x85a033u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85a033 push 0x86bc50 */ { uint32_t v = 0x86bc50u; esp -= 4; ST32(esp, v); }
  /* 85a038 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85a03du); f_822293(c); RC_CHECKRET(0x85a03du, 0x822293u, 0x85a03du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85a03d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85a03e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85a040(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39826);
  /* 85a040 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85a042 push 0x8a89c0 */ { uint32_t v = 0x8a89c0u; esp -= 4; ST32(esp, v); }
  /* 85a047 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85a049 mov ecx, 0x96dcf8 */ ecx = 0x96dcf8u;
  /* 85a04e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85a053u); f_547a00(c); RC_CHECKRET(0x85a053u, 0x547a00u, 0x85a053u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85a053 push 0x86bc60 */ { uint32_t v = 0x86bc60u; esp -= 4; ST32(esp, v); }
  /* 85a058 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85a05du); f_822293(c); RC_CHECKRET(0x85a05du, 0x822293u, 0x85a05du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85a05d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85a05e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85a060(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39827);
  /* 85a060 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85a062 push 0x8a89d0 */ { uint32_t v = 0x8a89d0u; esp -= 4; ST32(esp, v); }
  /* 85a067 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85a069 mov ecx, 0x96e640 */ ecx = 0x96e640u;
  /* 85a06e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85a073u); f_547a00(c); RC_CHECKRET(0x85a073u, 0x547a00u, 0x85a073u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85a073 push 0x86bc70 */ { uint32_t v = 0x86bc70u; esp -= 4; ST32(esp, v); }
  /* 85a078 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85a07du); f_822293(c); RC_CHECKRET(0x85a07du, 0x822293u, 0x85a07du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85a07d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85a07e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85a080(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39828);
  /* 85a080 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85a082 push 0x8a89e4 */ { uint32_t v = 0x8a89e4u; esp -= 4; ST32(esp, v); }
  /* 85a087 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85a089 mov ecx, 0x96ddf4 */ ecx = 0x96ddf4u;
  /* 85a08e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85a093u); f_547a00(c); RC_CHECKRET(0x85a093u, 0x547a00u, 0x85a093u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85a093 push 0x86bc80 */ { uint32_t v = 0x86bc80u; esp -= 4; ST32(esp, v); }
  /* 85a098 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85a09du); f_822293(c); RC_CHECKRET(0x85a09du, 0x822293u, 0x85a09du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85a09d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85a09e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85a0a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39829);
  /* 85a0a0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85a0a2 push 0x8a89f4 */ { uint32_t v = 0x8a89f4u; esp -= 4; ST32(esp, v); }
  /* 85a0a7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85a0a9 mov ecx, 0x96e548 */ ecx = 0x96e548u;
  /* 85a0ae call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85a0b3u); f_547a00(c); RC_CHECKRET(0x85a0b3u, 0x547a00u, 0x85a0b3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85a0b3 push 0x86bc90 */ { uint32_t v = 0x86bc90u; esp -= 4; ST32(esp, v); }
  /* 85a0b8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85a0bdu); f_822293(c); RC_CHECKRET(0x85a0bdu, 0x822293u, 0x85a0bdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85a0bd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85a0be ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85a0c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39830);
  /* 85a0c0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85a0c2 push 0x87f420 */ { uint32_t v = 0x87f420u; esp -= 4; ST32(esp, v); }
  /* 85a0c7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85a0c9 mov ecx, 0x96e700 */ ecx = 0x96e700u;
  /* 85a0ce call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85a0d3u); f_547a00(c); RC_CHECKRET(0x85a0d3u, 0x547a00u, 0x85a0d3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85a0d3 push 0x86bca0 */ { uint32_t v = 0x86bca0u; esp -= 4; ST32(esp, v); }
  /* 85a0d8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85a0ddu); f_822293(c); RC_CHECKRET(0x85a0ddu, 0x822293u, 0x85a0ddu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85a0dd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85a0de ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85a0e0(Ctx* restrict c) {
  f80 s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39831);
  /* 85a0e0 sub esp, 0x64 */ { uint32_t a = esp, b = 0x64u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85a0e3 fld qword ptr [0x8a7ec8] */ s0 = ((f80)LDF64((uint32_t)(0x8a7ec8u)));
  /* 85a0e9 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85a0ec fcos  */ s0 = rc_fcos(s0);
  /* 85a0ee mov eax, esp */ eax = esp;
  /* 85a0f0 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85a0f3 mov dword ptr [esp + 0x54], 0 */ ST32((uint32_t)(esp + 0x54u), 0x0u);
  /* 85a0fb mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 85a103 mov dword ptr [esp + 0x60], 0 */ ST32((uint32_t)(esp + 0x60u), 0x0u);
  /* 85a10b mov dword ptr [esp + 0x2c], 0x40000000 */ ST32((uint32_t)(esp + 0x2cu), 0x40000000u);
  /* 85a113 mov dword ptr [esp + 0x28], 0xc0000000 */ ST32((uint32_t)(esp + 0x28u), 0xc0000000u);
  /* 85a11b mov dword ptr [esp + 0x24], 0x40800000 */ ST32((uint32_t)(esp + 0x24u), 0x40800000u);
  /* 85a123 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 85a12b mov dword ptr [esp + 0x34], 0x40000000 */ ST32((uint32_t)(esp + 0x34u), 0x40000000u);
  /* 85a133 mov dword ptr [esp + 0x30], 0xc0000000 */ ST32((uint32_t)(esp + 0x30u), 0xc0000000u);
  /* 85a13b mov dword ptr [esp + 0x3c], 0x40800000 */ ST32((uint32_t)(esp + 0x3cu), 0x40800000u);
  /* 85a143 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 85a14b fst dword ptr [esp + 0x4c] */ STF32((uint32_t)(esp + 0x4cu), s0);
  /* 85a14f fst dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s0);
  /* 85a153 fld qword ptr [0x87e700] */ s1 = ((f80)LDF64((uint32_t)(0x87e700u)));
  /* 85a159 mov ecx, dword ptr [esp + 0x4c] */ ecx = LD32((uint32_t)(esp + 0x4cu));
  /* 85a15d fcos  */ s1 = rc_fcos(s1);
  /* 85a15f mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 85a161 mov ecx, dword ptr [esp + 0x54] */ ecx = LD32((uint32_t)(esp + 0x54u));
  /* 85a165 fst dword ptr [esp + 0x50] */ STF32((uint32_t)(esp + 0x50u), s1);
  /* 85a169 fst dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s1);
  /* 85a16d mov edx, dword ptr [esp + 0x50] */ edx = LD32((uint32_t)(esp + 0x50u));
  /* 85a171 fld st(1) */ s2 = (s0);
  /* 85a173 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 85a176 fstp dword ptr [esp + 0x40] */ STF32((uint32_t)(esp + 0x40u), s2); ;
  /* 85a17a mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 85a17d mov eax, dword ptr [esp + 0x40] */ eax = LD32((uint32_t)(esp + 0x40u));
  /* 85a181 mov edx, esp */ edx = esp;
  /* 85a183 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 85a185 fst dword ptr [esp + 0x44] */ STF32((uint32_t)(esp + 0x44u), s1);
  /* 85a189 mov ecx, dword ptr [esp + 0x44] */ ecx = LD32((uint32_t)(esp + 0x44u));
  /* 85a18d fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 85a18f mov eax, dword ptr [esp + 0x48] */ eax = LD32((uint32_t)(esp + 0x48u));
  /* 85a193 fstp dword ptr [esp + 0x58] */ STF32((uint32_t)(esp + 0x58u), s1); ;
  /* 85a197 mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 85a19a sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85a19d fstp dword ptr [esp + 0x68] */ STF32((uint32_t)(esp + 0x68u), s0); ;
  /* 85a1a1 mov dword ptr [edx + 8], eax */ ST32((uint32_t)(edx + 0x8u), eax);
  /* 85a1a4 mov edx, dword ptr [esp + 0x64] */ edx = LD32((uint32_t)(esp + 0x64u));
  /* 85a1a8 mov eax, dword ptr [esp + 0x68] */ eax = LD32((uint32_t)(esp + 0x68u));
  /* 85a1ac mov ecx, esp */ ecx = esp;
  /* 85a1ae mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 85a1b0 mov edx, dword ptr [esp + 0x6c] */ edx = LD32((uint32_t)(esp + 0x6cu));
  /* 85a1b4 mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 85a1b7 mov eax, dword ptr [esp + 0x38] */ eax = LD32((uint32_t)(esp + 0x38u));
  /* 85a1bb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85a1bc mov eax, dword ptr [esp + 0x30] */ eax = LD32((uint32_t)(esp + 0x30u));
  /* 85a1c0 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 85a1c3 mov ecx, dword ptr [esp + 0x38] */ ecx = LD32((uint32_t)(esp + 0x38u));
  /* 85a1c7 mov edx, dword ptr [esp + 0x34] */ edx = LD32((uint32_t)(esp + 0x34u));
  /* 85a1cb push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 85a1cc mov ecx, dword ptr [esp + 0x48] */ ecx = LD32((uint32_t)(esp + 0x48u));
  /* 85a1d0 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 85a1d1 mov edx, dword ptr [esp + 0x48] */ edx = LD32((uint32_t)(esp + 0x48u));
  /* 85a1d5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85a1d6 mov eax, dword ptr [esp + 0x58] */ eax = LD32((uint32_t)(esp + 0x58u));
  /* 85a1da push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 85a1db mov ecx, dword ptr [esp + 0x58] */ ecx = LD32((uint32_t)(esp + 0x58u));
  /* 85a1df push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 85a1e0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85a1e1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 85a1e2 push 0x10 */ { uint32_t v = 0x10u; esp -= 4; ST32(esp, v); }
  /* 85a1e4 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85a1e6 mov ecx, 0x96e830 */ ecx = 0x96e830u;
  /* 85a1eb call 0x730000 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21614)) { c->esp -= 4; ST32(c->esp, 0x85a1f0u); f_730000(c); RC_CHECKRET(0x85a1f0u, 0x730000u, 0x85a1f0u); } else rc_native(c, 0x730000u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x85a1ebu); }
  /* 85a1f0 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 85a1f4 mov eax, dword ptr [esp] */ eax = LD32((uint32_t)(esp));
  /* 85a1f7 mov ecx, edx */ ecx = edx;
  /* 85a1f9 mov dword ptr [esp + 0x40], edx */ ST32((uint32_t)(esp + 0x40u), edx);
  /* 85a1fd mov edx, eax */ edx = eax;
  /* 85a1ff mov dword ptr [esp + 0x44], eax */ ST32((uint32_t)(esp + 0x44u), eax);
  /* 85a203 mov eax, ecx */ eax = ecx;
  /* 85a205 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 85a20d mov dword ptr [esp + 0x34], ecx */ ST32((uint32_t)(esp + 0x34u), ecx);
  /* 85a211 mov dword ptr [esp + 0x38], edx */ ST32((uint32_t)(esp + 0x38u), edx);
  /* 85a215 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 85a21d mov dword ptr [esp + 0x28], eax */ ST32((uint32_t)(esp + 0x28u), eax);
  /* 85a221 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85a224 mov ecx, edx */ ecx = edx;
  /* 85a226 mov edx, esp */ edx = esp;
  /* 85a228 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 85a22a mov eax, dword ptr [esp + 0x54] */ eax = LD32((uint32_t)(esp + 0x54u));
  /* 85a22e mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 85a231 mov dword ptr [edx + 8], eax */ ST32((uint32_t)(edx + 0x8u), eax);
  /* 85a234 mov edx, dword ptr [esp + 0x40] */ edx = LD32((uint32_t)(esp + 0x40u));
  /* 85a238 mov eax, dword ptr [esp + 0x44] */ eax = LD32((uint32_t)(esp + 0x44u));
  /* 85a23c sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85a23f mov dword ptr [esp + 0x44], ecx */ ST32((uint32_t)(esp + 0x44u), ecx);
  /* 85a243 mov ecx, esp */ ecx = esp;
  /* 85a245 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 85a247 mov edx, dword ptr [esp + 0x54] */ edx = LD32((uint32_t)(esp + 0x54u));
  /* 85a24b mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 85a24e mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 85a251 mov ecx, dword ptr [esp + 0x40] */ ecx = LD32((uint32_t)(esp + 0x40u));
  /* 85a255 mov edx, dword ptr [esp + 0x44] */ edx = LD32((uint32_t)(esp + 0x44u));
  /* 85a259 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85a25c mov eax, esp */ eax = esp;
  /* 85a25e mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 85a260 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 85a263 mov dword ptr [esp + 0x54], 0 */ ST32((uint32_t)(esp + 0x54u), 0x0u);
  /* 85a26b mov ecx, dword ptr [esp + 0x54] */ ecx = LD32((uint32_t)(esp + 0x54u));
  /* 85a26f mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 85a272 mov dword ptr [esp + 0x48], 0x40000000 */ ST32((uint32_t)(esp + 0x48u), 0x40000000u);
  /* 85a27a mov edx, dword ptr [esp + 0x48] */ edx = LD32((uint32_t)(esp + 0x48u));
  /* 85a27e push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 85a27f mov dword ptr [esp + 0x48], 0xc0000000 */ ST32((uint32_t)(esp + 0x48u), 0xc0000000u);
  /* 85a287 mov eax, dword ptr [esp + 0x48] */ eax = LD32((uint32_t)(esp + 0x48u));
  /* 85a28b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85a28c mov dword ptr [esp + 0x48], 0x40400000 */ ST32((uint32_t)(esp + 0x48u), 0x40400000u);
  /* 85a294 mov ecx, dword ptr [esp + 0x48] */ ecx = LD32((uint32_t)(esp + 0x48u));
  /* 85a298 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 85a299 mov dword ptr [esp + 0x48], 0x3f800000 */ ST32((uint32_t)(esp + 0x48u), 0x3f800000u);
  /* 85a2a1 mov edx, dword ptr [esp + 0x48] */ edx = LD32((uint32_t)(esp + 0x48u));
  /* 85a2a5 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 85a2a6 mov dword ptr [esp + 0x48], 0x40000000 */ ST32((uint32_t)(esp + 0x48u), 0x40000000u);
  /* 85a2ae mov eax, dword ptr [esp + 0x48] */ eax = LD32((uint32_t)(esp + 0x48u));
  /* 85a2b2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85a2b3 mov dword ptr [esp + 0x48], 0xc0000000 */ ST32((uint32_t)(esp + 0x48u), 0xc0000000u);
  /* 85a2bb mov ecx, dword ptr [esp + 0x48] */ ecx = LD32((uint32_t)(esp + 0x48u));
  /* 85a2bf push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 85a2c0 mov dword ptr [esp + 0x48], 0x40a00000 */ ST32((uint32_t)(esp + 0x48u), 0x40a00000u);
  /* 85a2c8 mov edx, dword ptr [esp + 0x48] */ edx = LD32((uint32_t)(esp + 0x48u));
  /* 85a2cc push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 85a2cd mov dword ptr [esp + 0x48], 0x3f800000 */ ST32((uint32_t)(esp + 0x48u), 0x3f800000u);
  /* 85a2d5 mov eax, dword ptr [esp + 0x48] */ eax = LD32((uint32_t)(esp + 0x48u));
  /* 85a2d9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85a2da push 0x11 */ { uint32_t v = 0x11u; esp -= 4; ST32(esp, v); }
  /* 85a2dc push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 85a2de mov ecx, 0x96e87c */ ecx = 0x96e87cu;
  /* 85a2e3 call 0x730000 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21614)) { c->esp -= 4; ST32(c->esp, 0x85a2e8u); f_730000(c); RC_CHECKRET(0x85a2e8u, 0x730000u, 0x85a2e8u); } else rc_native(c, 0x730000u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x85a2e3u); }
  /* 85a2e8 fld qword ptr [0x8a8a08] */ s0 = ((f80)LDF64((uint32_t)(0x8a8a08u)));
  /* 85a2ee fcos  */ s0 = rc_fcos(s0);
  /* 85a2f0 mov edx, dword ptr [esp] */ edx = LD32((uint32_t)(esp));
  /* 85a2f3 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 85a2f7 mov eax, edx */ eax = edx;
  /* 85a2f9 mov dword ptr [esp + 0x40], ecx */ ST32((uint32_t)(esp + 0x40u), ecx);
  /* 85a2fd mov ecx, edx */ ecx = edx;
  /* 85a2ff mov dword ptr [esp + 0x44], edx */ ST32((uint32_t)(esp + 0x44u), edx);
  /* 85a303 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85a306 mov dword ptr [esp + 0x44], eax */ ST32((uint32_t)(esp + 0x44u), eax);
  /* 85a30a mov eax, dword ptr [esp + 0x4c] */ eax = LD32((uint32_t)(esp + 0x4cu));
  /* 85a30e mov edx, esp */ edx = esp;
  /* 85a310 mov dword ptr [esp + 0x54], 0 */ ST32((uint32_t)(esp + 0x54u), 0x0u);
  /* 85a318 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 85a320 mov dword ptr [esp + 0x5c], ecx */ ST32((uint32_t)(esp + 0x5cu), ecx);
  /* 85a324 mov dword ptr [esp + 0x60], 0 */ ST32((uint32_t)(esp + 0x60u), 0x0u);
  /* 85a32c mov dword ptr [esp + 0x2c], 0xc0000000 */ ST32((uint32_t)(esp + 0x2cu), 0xc0000000u);
  /* 85a334 mov dword ptr [esp + 0x30], 0x40000000 */ ST32((uint32_t)(esp + 0x30u), 0x40000000u);
  /* 85a33c mov dword ptr [esp + 0x24], 0x40400000 */ ST32((uint32_t)(esp + 0x24u), 0x40400000u);
  /* 85a344 mov dword ptr [esp + 0x28], 0x40c00000 */ ST32((uint32_t)(esp + 0x28u), 0x40c00000u);
  /* 85a34c mov dword ptr [esp + 0x1c], 0xc0000000 */ ST32((uint32_t)(esp + 0x1cu), 0xc0000000u);
  /* 85a354 mov dword ptr [esp + 0x20], 0x40000000 */ ST32((uint32_t)(esp + 0x20u), 0x40000000u);
  /* 85a35c mov dword ptr [esp + 0x34], 0x40400000 */ ST32((uint32_t)(esp + 0x34u), 0x40400000u);
  /* 85a364 mov dword ptr [esp + 0x38], 0x41200000 */ ST32((uint32_t)(esp + 0x38u), 0x41200000u);
  /* 85a36c mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 85a36e fst dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0);
  /* 85a372 fst dword ptr [esp + 0x40] */ STF32((uint32_t)(esp + 0x40u), s0);
  /* 85a376 fstp dword ptr [esp + 0x58] */ STF32((uint32_t)(esp + 0x58u), s0); ;
  /* 85a37a mov eax, dword ptr [esp + 0x54] */ eax = LD32((uint32_t)(esp + 0x54u));
  /* 85a37e mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 85a381 mov dword ptr [edx + 8], eax */ ST32((uint32_t)(edx + 0x8u), eax);
  /* 85a384 mov edx, dword ptr [esp + 0x40] */ edx = LD32((uint32_t)(esp + 0x40u));
  /* 85a388 mov eax, dword ptr [esp + 0x44] */ eax = LD32((uint32_t)(esp + 0x44u));
  /* 85a38c sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85a38f mov ecx, esp */ ecx = esp;
  /* 85a391 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 85a393 mov edx, dword ptr [esp + 0x54] */ edx = LD32((uint32_t)(esp + 0x54u));
  /* 85a397 mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 85a39a mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 85a39d mov ecx, dword ptr [esp + 0x64] */ ecx = LD32((uint32_t)(esp + 0x64u));
  /* 85a3a1 mov edx, dword ptr [esp + 0x68] */ edx = LD32((uint32_t)(esp + 0x68u));
  /* 85a3a5 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85a3a8 mov eax, esp */ eax = esp;
  /* 85a3aa mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 85a3ac mov ecx, dword ptr [esp + 0x78] */ ecx = LD32((uint32_t)(esp + 0x78u));
  /* 85a3b0 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 85a3b3 mov edx, dword ptr [esp + 0x48] */ edx = LD32((uint32_t)(esp + 0x48u));
  /* 85a3b7 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 85a3b8 mov edx, dword ptr [esp + 0x40] */ edx = LD32((uint32_t)(esp + 0x40u));
  /* 85a3bc mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 85a3bf mov eax, dword ptr [esp + 0x48] */ eax = LD32((uint32_t)(esp + 0x48u));
  /* 85a3c3 mov ecx, dword ptr [esp + 0x44] */ ecx = LD32((uint32_t)(esp + 0x44u));
  /* 85a3c7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85a3c8 mov eax, dword ptr [esp + 0x40] */ eax = LD32((uint32_t)(esp + 0x40u));
  /* 85a3cc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 85a3cd mov ecx, dword ptr [esp + 0x40] */ ecx = LD32((uint32_t)(esp + 0x40u));
  /* 85a3d1 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 85a3d2 mov edx, dword ptr [esp + 0x60] */ edx = LD32((uint32_t)(esp + 0x60u));
  /* 85a3d6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85a3d7 mov eax, dword ptr [esp + 0x60] */ eax = LD32((uint32_t)(esp + 0x60u));
  /* 85a3db push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 85a3dc push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 85a3dd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85a3de push 0x12 */ { uint32_t v = 0x12u; esp -= 4; ST32(esp, v); }
  /* 85a3e0 push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 85a3e2 mov ecx, 0x96e8c8 */ ecx = 0x96e8c8u;
  /* 85a3e7 call 0x730000 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21614)) { c->esp -= 4; ST32(c->esp, 0x85a3ecu); f_730000(c); RC_CHECKRET(0x85a3ecu, 0x730000u, 0x85a3ecu); } else rc_native(c, 0x730000u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x85a3e7u); }
  /* 85a3ec fld qword ptr [0x889ec0] */ s0 = ((f80)LDF64((uint32_t)(0x889ec0u)));
  /* 85a3f2 fcos  */ s0 = rc_fcos(s0);
  /* 85a3f4 mov edx, dword ptr [esp] */ edx = LD32((uint32_t)(esp));
  /* 85a3f7 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 85a3fb mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 85a3ff mov dword ptr [esp + 0x4c], ecx */ ST32((uint32_t)(esp + 0x4cu), ecx);
  /* 85a403 mov ecx, edx */ ecx = edx;
  /* 85a405 mov dword ptr [esp + 0x40], eax */ ST32((uint32_t)(esp + 0x40u), eax);
  /* 85a409 mov dword ptr [esp + 0x44], ecx */ ST32((uint32_t)(esp + 0x44u), ecx);
  /* 85a40d mov ecx, dword ptr [esp + 0x4c] */ ecx = LD32((uint32_t)(esp + 0x4cu));
  /* 85a411 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85a414 mov eax, esp */ eax = esp;
  /* 85a416 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 85a418 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 85a41b mov dword ptr [esp + 0x5c], edx */ ST32((uint32_t)(esp + 0x5cu), edx);
  /* 85a41f mov dword ptr [esp + 0x60], 0 */ ST32((uint32_t)(esp + 0x60u), 0x0u);
  /* 85a427 mov ecx, dword ptr [esp + 0x60] */ ecx = LD32((uint32_t)(esp + 0x60u));
  /* 85a42b mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 85a42e mov eax, dword ptr [esp + 0x4c] */ eax = LD32((uint32_t)(esp + 0x4cu));
  /* 85a432 mov ecx, dword ptr [esp + 0x50] */ ecx = LD32((uint32_t)(esp + 0x50u));
  /* 85a436 mov dword ptr [esp + 0x44], edx */ ST32((uint32_t)(esp + 0x44u), edx);
  /* 85a43a sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85a43d mov edx, esp */ edx = esp;
  /* 85a43f mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 85a441 mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 85a444 mov dword ptr [esp + 0x60], 0 */ ST32((uint32_t)(esp + 0x60u), 0x0u);
  /* 85a44c mov eax, dword ptr [esp + 0x60] */ eax = LD32((uint32_t)(esp + 0x60u));
  /* 85a450 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85a453 mov dword ptr [edx + 8], eax */ ST32((uint32_t)(edx + 0x8u), eax);
  /* 85a456 mov dword ptr [esp + 0x60], 0 */ ST32((uint32_t)(esp + 0x60u), 0x0u);
  /* 85a45e mov dword ptr [esp + 0x4c], 0xc0000000 */ ST32((uint32_t)(esp + 0x4cu), 0xc0000000u);
  /* 85a466 mov dword ptr [esp + 0x50], 0x40000000 */ ST32((uint32_t)(esp + 0x50u), 0x40000000u);
  /* 85a46e mov dword ptr [esp + 0x44], 0x40800000 */ ST32((uint32_t)(esp + 0x44u), 0x40800000u);
  /* 85a476 mov dword ptr [esp + 0x48], 0x40c00000 */ ST32((uint32_t)(esp + 0x48u), 0x40c00000u);
  /* 85a47e mov dword ptr [esp + 0x3c], 0xc0000000 */ ST32((uint32_t)(esp + 0x3cu), 0xc0000000u);
  /* 85a486 mov dword ptr [esp + 0x40], 0x40000000 */ ST32((uint32_t)(esp + 0x40u), 0x40000000u);
  /* 85a48e mov dword ptr [esp + 0x34], 0x40400000 */ ST32((uint32_t)(esp + 0x34u), 0x40400000u);
  /* 85a496 mov dword ptr [esp + 0x38], 0x40c00000 */ ST32((uint32_t)(esp + 0x38u), 0x40c00000u);
  /* 85a49e mov ecx, esp */ ecx = esp;
  /* 85a4a0 fstp dword ptr [esp + 0x58] */ STF32((uint32_t)(esp + 0x58u), s0); ;
  /* 85a4a4 mov edx, dword ptr [esp + 0x58] */ edx = LD32((uint32_t)(esp + 0x58u));
  /* 85a4a8 mov eax, dword ptr [esp + 0x5c] */ eax = LD32((uint32_t)(esp + 0x5cu));
  /* 85a4ac mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 85a4ae mov edx, dword ptr [esp + 0x60] */ edx = LD32((uint32_t)(esp + 0x60u));
  /* 85a4b2 mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 85a4b5 mov eax, dword ptr [esp + 0x50] */ eax = LD32((uint32_t)(esp + 0x50u));
  /* 85a4b9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85a4ba mov eax, dword ptr [esp + 0x48] */ eax = LD32((uint32_t)(esp + 0x48u));
  /* 85a4be mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 85a4c1 mov ecx, dword ptr [esp + 0x50] */ ecx = LD32((uint32_t)(esp + 0x50u));
  /* 85a4c5 mov edx, dword ptr [esp + 0x4c] */ edx = LD32((uint32_t)(esp + 0x4cu));
  /* 85a4c9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 85a4ca mov ecx, dword ptr [esp + 0x48] */ ecx = LD32((uint32_t)(esp + 0x48u));
  /* 85a4ce push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 85a4cf mov edx, dword ptr [esp + 0x48] */ edx = LD32((uint32_t)(esp + 0x48u));
  /* 85a4d3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85a4d4 mov eax, dword ptr [esp + 0x48] */ eax = LD32((uint32_t)(esp + 0x48u));
  /* 85a4d8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 85a4d9 mov ecx, dword ptr [esp + 0x48] */ ecx = LD32((uint32_t)(esp + 0x48u));
  /* 85a4dd push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 85a4de push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85a4df push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 85a4e0 push 0x13 */ { uint32_t v = 0x13u; esp -= 4; ST32(esp, v); }
  /* 85a4e2 push 3 */ { uint32_t v = 0x3u; esp -= 4; ST32(esp, v); }
  /* 85a4e4 mov ecx, 0x96e914 */ ecx = 0x96e914u;
  /* 85a4e9 call 0x730000 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21614)) { c->esp -= 4; ST32(c->esp, 0x85a4eeu); f_730000(c); RC_CHECKRET(0x85a4eeu, 0x730000u, 0x85a4eeu); } else rc_native(c, 0x730000u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x85a4e9u); }
  /* 85a4ee fld qword ptr [0x8a7338] */ s0 = ((f80)LDF64((uint32_t)(0x8a7338u)));
  /* 85a4f4 fcos  */ s0 = rc_fcos(s0);
  /* 85a4f6 mov eax, dword ptr [esp] */ eax = LD32((uint32_t)(esp));
  /* 85a4f9 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 85a4fd mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 85a501 mov dword ptr [esp + 0x4c], edx */ ST32((uint32_t)(esp + 0x4cu), edx);
  /* 85a505 mov edx, eax */ edx = eax;
  /* 85a507 mov dword ptr [esp + 0x40], ecx */ ST32((uint32_t)(esp + 0x40u), ecx);
  /* 85a50b mov dword ptr [esp + 0x44], edx */ ST32((uint32_t)(esp + 0x44u), edx);
  /* 85a50f mov edx, dword ptr [esp + 0x4c] */ edx = LD32((uint32_t)(esp + 0x4cu));
  /* 85a513 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85a516 mov ecx, esp */ ecx = esp;
  /* 85a518 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 85a51a mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 85a51d mov dword ptr [esp + 0x68], eax */ ST32((uint32_t)(esp + 0x68u), eax);
  /* 85a521 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85a524 mov dword ptr [esp + 0x68], eax */ ST32((uint32_t)(esp + 0x68u), eax);
  /* 85a528 mov eax, esp */ eax = esp;
  /* 85a52a mov dword ptr [esp + 0x6c], 0 */ ST32((uint32_t)(esp + 0x6cu), 0x0u);
  /* 85a532 mov edx, dword ptr [esp + 0x6c] */ edx = LD32((uint32_t)(esp + 0x6cu));
  /* 85a536 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 85a539 mov ecx, dword ptr [esp + 0x58] */ ecx = LD32((uint32_t)(esp + 0x58u));
  /* 85a53d mov edx, dword ptr [esp + 0x5c] */ edx = LD32((uint32_t)(esp + 0x5cu));
  /* 85a541 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 85a543 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 85a546 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85a549 mov dword ptr [esp + 0x6c], 0x3f800000 */ ST32((uint32_t)(esp + 0x6cu), 0x3f800000u);
  /* 85a551 mov ecx, dword ptr [esp + 0x6c] */ ecx = LD32((uint32_t)(esp + 0x6cu));
  /* 85a555 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 85a558 mov ecx, dword ptr [esp + 0x80] */ ecx = LD32((uint32_t)(esp + 0x80u));
  /* 85a55f mov edx, esp */ edx = esp;
  /* 85a561 mov dword ptr [esp + 0x84], 0 */ ST32((uint32_t)(esp + 0x84u), 0x0u);
  /* 85a56c mov dword ptr [esp + 0x50], 0x40000000 */ ST32((uint32_t)(esp + 0x50u), 0x40000000u);
  /* 85a574 mov dword ptr [esp + 0x4c], 0xc0000000 */ ST32((uint32_t)(esp + 0x4cu), 0xc0000000u);
  /* 85a57c mov dword ptr [esp + 0x48], 0x40c00000 */ ST32((uint32_t)(esp + 0x48u), 0x40c00000u);
  /* 85a584 mov dword ptr [esp + 0x44], 0x40000000 */ ST32((uint32_t)(esp + 0x44u), 0x40000000u);
  /* 85a58c mov dword ptr [esp + 0x40], 0x40000000 */ ST32((uint32_t)(esp + 0x40u), 0x40000000u);
  /* 85a594 mov dword ptr [esp + 0x3c], 0xc0000000 */ ST32((uint32_t)(esp + 0x3cu), 0xc0000000u);
  /* 85a59c mov dword ptr [esp + 0x58], 0x40000000 */ ST32((uint32_t)(esp + 0x58u), 0x40000000u);
  /* 85a5a4 mov dword ptr [esp + 0x5c], 0x40c00000 */ ST32((uint32_t)(esp + 0x5cu), 0x40c00000u);
  /* 85a5ac fst dword ptr [esp + 0x34] */ STF32((uint32_t)(esp + 0x34u), s0);
  /* 85a5b0 fstp dword ptr [esp + 0x7c] */ STF32((uint32_t)(esp + 0x7cu), s0); ;
  /* 85a5b4 mov eax, dword ptr [esp + 0x7c] */ eax = LD32((uint32_t)(esp + 0x7cu));
  /* 85a5b8 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 85a5ba mov eax, dword ptr [esp + 0x84] */ eax = LD32((uint32_t)(esp + 0x84u));
  /* 85a5c1 mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 85a5c4 mov ecx, dword ptr [esp + 0x50] */ ecx = LD32((uint32_t)(esp + 0x50u));
  /* 85a5c8 mov dword ptr [edx + 8], eax */ ST32((uint32_t)(edx + 0x8u), eax);
  /* 85a5cb mov edx, dword ptr [esp + 0x4c] */ edx = LD32((uint32_t)(esp + 0x4cu));
  /* 85a5cf mov eax, dword ptr [esp + 0x48] */ eax = LD32((uint32_t)(esp + 0x48u));
  /* 85a5d3 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 85a5d4 mov ecx, dword ptr [esp + 0x48] */ ecx = LD32((uint32_t)(esp + 0x48u));
  /* 85a5d8 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 85a5d9 mov edx, dword ptr [esp + 0x48] */ edx = LD32((uint32_t)(esp + 0x48u));
  /* 85a5dd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85a5de push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 85a5df mov eax, dword ptr [esp + 0x4c] */ eax = LD32((uint32_t)(esp + 0x4cu));
  /* 85a5e3 mov ecx, dword ptr [esp + 0x6c] */ ecx = LD32((uint32_t)(esp + 0x6cu));
  /* 85a5e7 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 85a5e8 mov edx, dword ptr [esp + 0x6c] */ edx = LD32((uint32_t)(esp + 0x6cu));
  /* 85a5ec push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85a5ed push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 85a5ee push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 85a5ef push 0x14 */ { uint32_t v = 0x14u; esp -= 4; ST32(esp, v); }
  /* 85a5f1 push 3 */ { uint32_t v = 0x3u; esp -= 4; ST32(esp, v); }
  /* 85a5f3 mov ecx, 0x96e960 */ ecx = 0x96e960u;
  /* 85a5f8 call 0x730000 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21614)) { c->esp -= 4; ST32(c->esp, 0x85a5fdu); f_730000(c); RC_CHECKRET(0x85a5fdu, 0x730000u, 0x85a5fdu); } else rc_native(c, 0x730000u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x85a5f8u); }
  /* 85a5fd mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 85a601 mov ecx, dword ptr [esp] */ ecx = LD32((uint32_t)(esp));
  /* 85a604 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 85a608 mov dword ptr [esp + 0x58], eax */ ST32((uint32_t)(esp + 0x58u), eax);
  /* 85a60c mov eax, ecx */ eax = ecx;
  /* 85a60e mov dword ptr [esp + 0x5c], ecx */ ST32((uint32_t)(esp + 0x5cu), ecx);
  /* 85a612 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 85a616 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85a619 mov dword ptr [esp + 0x4c], ecx */ ST32((uint32_t)(esp + 0x4cu), ecx);
  /* 85a61d mov ecx, dword ptr [esp + 0x64] */ ecx = LD32((uint32_t)(esp + 0x64u));
  /* 85a621 mov dword ptr [esp + 0x58], edx */ ST32((uint32_t)(esp + 0x58u), edx);
  /* 85a625 mov edx, eax */ edx = eax;
  /* 85a627 mov dword ptr [esp + 0x5c], eax */ ST32((uint32_t)(esp + 0x5cu), eax);
  /* 85a62b mov eax, esp */ eax = esp;
  /* 85a62d mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 85a62f mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 85a632 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85a635 mov dword ptr [esp + 0x5c], edx */ ST32((uint32_t)(esp + 0x5cu), edx);
  /* 85a639 mov edx, esp */ edx = esp;
  /* 85a63b sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85a63e mov dword ptr [esp + 0x84], 0 */ ST32((uint32_t)(esp + 0x84u), 0x0u);
  /* 85a649 mov ecx, dword ptr [esp + 0x84] */ ecx = LD32((uint32_t)(esp + 0x84u));
  /* 85a650 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 85a653 mov eax, dword ptr [esp + 0x70] */ eax = LD32((uint32_t)(esp + 0x70u));
  /* 85a657 mov ecx, dword ptr [esp + 0x74] */ ecx = LD32((uint32_t)(esp + 0x74u));
  /* 85a65b mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 85a65d mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 85a660 mov ecx, esp */ ecx = esp;
  /* 85a662 mov dword ptr [esp + 0x78], 0xbf800000 */ ST32((uint32_t)(esp + 0x78u), 0xbf800000u);
  /* 85a66a mov eax, dword ptr [esp + 0x78] */ eax = LD32((uint32_t)(esp + 0x78u));
  /* 85a66e mov dword ptr [edx + 8], eax */ ST32((uint32_t)(edx + 0x8u), eax);
  /* 85a671 mov edx, dword ptr [esp + 0x64] */ edx = LD32((uint32_t)(esp + 0x64u));
  /* 85a675 mov eax, dword ptr [esp + 0x68] */ eax = LD32((uint32_t)(esp + 0x68u));
  /* 85a679 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 85a67b mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 85a67e mov dword ptr [esp + 0x6c], 0 */ ST32((uint32_t)(esp + 0x6cu), 0x0u);
  /* 85a686 mov edx, dword ptr [esp + 0x6c] */ edx = LD32((uint32_t)(esp + 0x6cu));
  /* 85a68a mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 85a68d mov dword ptr [esp + 0x5c], 0x40000000 */ ST32((uint32_t)(esp + 0x5cu), 0x40000000u);
  /* 85a695 mov eax, dword ptr [esp + 0x5c] */ eax = LD32((uint32_t)(esp + 0x5cu));
  /* 85a699 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85a69a mov dword ptr [esp + 0x5c], 0xc0000000 */ ST32((uint32_t)(esp + 0x5cu), 0xc0000000u);
  /* 85a6a2 mov ecx, dword ptr [esp + 0x5c] */ ecx = LD32((uint32_t)(esp + 0x5cu));
  /* 85a6a6 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 85a6a7 mov dword ptr [esp + 0x58], 0x40c00000 */ ST32((uint32_t)(esp + 0x58u), 0x40c00000u);
  /* 85a6af mov edx, dword ptr [esp + 0x58] */ edx = LD32((uint32_t)(esp + 0x58u));
  /* 85a6b3 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 85a6b4 mov dword ptr [esp + 0x58], 0x40000000 */ ST32((uint32_t)(esp + 0x58u), 0x40000000u);
  /* 85a6bc mov eax, dword ptr [esp + 0x58] */ eax = LD32((uint32_t)(esp + 0x58u));
  /* 85a6c0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85a6c1 mov dword ptr [esp + 0x58], 0x40000000 */ ST32((uint32_t)(esp + 0x58u), 0x40000000u);
  /* 85a6c9 mov ecx, dword ptr [esp + 0x58] */ ecx = LD32((uint32_t)(esp + 0x58u));
  /* 85a6cd push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 85a6ce mov dword ptr [esp + 0x58], 0xc0000000 */ ST32((uint32_t)(esp + 0x58u), 0xc0000000u);
  /* 85a6d6 mov edx, dword ptr [esp + 0x58] */ edx = LD32((uint32_t)(esp + 0x58u));
  /* 85a6da push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 85a6db mov dword ptr [esp + 0x58], 0x40c00000 */ ST32((uint32_t)(esp + 0x58u), 0x40c00000u);
  /* 85a6e3 mov eax, dword ptr [esp + 0x58] */ eax = LD32((uint32_t)(esp + 0x58u));
  /* 85a6e7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85a6e8 mov dword ptr [esp + 0x58], 0x40000000 */ ST32((uint32_t)(esp + 0x58u), 0x40000000u);
  /* 85a6f0 mov ecx, dword ptr [esp + 0x58] */ ecx = LD32((uint32_t)(esp + 0x58u));
  /* 85a6f4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 85a6f5 push 0x15 */ { uint32_t v = 0x15u; esp -= 4; ST32(esp, v); }
  /* 85a6f7 push 3 */ { uint32_t v = 0x3u; esp -= 4; ST32(esp, v); }
  /* 85a6f9 mov ecx, 0x96e9ac */ ecx = 0x96e9acu;
  /* 85a6fe call 0x730000 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21614)) { c->esp -= 4; ST32(c->esp, 0x85a703u); f_730000(c); RC_CHECKRET(0x85a703u, 0x730000u, 0x85a703u); } else rc_native(c, 0x730000u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x85a6feu); }
  /* 85a703 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 85a707 mov eax, dword ptr [esp] */ eax = LD32((uint32_t)(esp));
  /* 85a70a mov dword ptr [esp + 0x58], edx */ ST32((uint32_t)(esp + 0x58u), edx);
  /* 85a70e mov dword ptr [esp + 0x5c], eax */ ST32((uint32_t)(esp + 0x5cu), eax);
  /* 85a712 mov ecx, edx */ ecx = edx;
  /* 85a714 mov edx, eax */ edx = eax;
  /* 85a716 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85a719 mov eax, ecx */ eax = ecx;
  /* 85a71b mov dword ptr [esp + 0x58], ecx */ ST32((uint32_t)(esp + 0x58u), ecx);
  /* 85a71f mov ecx, edx */ ecx = edx;
  /* 85a721 mov dword ptr [esp + 0x5c], edx */ ST32((uint32_t)(esp + 0x5cu), edx);
  /* 85a725 mov edx, esp */ edx = esp;
  /* 85a727 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 85a729 mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 85a72c sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85a72f mov dword ptr [esp + 0x58], eax */ ST32((uint32_t)(esp + 0x58u), eax);
  /* 85a733 mov dword ptr [esp + 0x5c], ecx */ ST32((uint32_t)(esp + 0x5cu), ecx);
  /* 85a737 mov ecx, esp */ ecx = esp;
  /* 85a739 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85a73c mov dword ptr [esp + 0x84], 0 */ ST32((uint32_t)(esp + 0x84u), 0x0u);
  /* 85a747 mov eax, dword ptr [esp + 0x84] */ eax = LD32((uint32_t)(esp + 0x84u));
  /* 85a74e mov dword ptr [edx + 8], eax */ ST32((uint32_t)(edx + 0x8u), eax);
  /* 85a751 mov edx, dword ptr [esp + 0x70] */ edx = LD32((uint32_t)(esp + 0x70u));
  /* 85a755 mov eax, dword ptr [esp + 0x74] */ eax = LD32((uint32_t)(esp + 0x74u));
  /* 85a759 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 85a75b mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 85a75e mov eax, esp */ eax = esp;
  /* 85a760 mov dword ptr [esp + 0x78], 0 */ ST32((uint32_t)(esp + 0x78u), 0x0u);
  /* 85a768 mov edx, dword ptr [esp + 0x78] */ edx = LD32((uint32_t)(esp + 0x78u));
  /* 85a76c mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 85a76f mov ecx, dword ptr [esp + 0x64] */ ecx = LD32((uint32_t)(esp + 0x64u));
  /* 85a773 mov edx, dword ptr [esp + 0x68] */ edx = LD32((uint32_t)(esp + 0x68u));
  /* 85a777 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 85a779 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 85a77c mov dword ptr [esp + 0x6c], 0 */ ST32((uint32_t)(esp + 0x6cu), 0x0u);
  /* 85a784 mov ecx, dword ptr [esp + 0x6c] */ ecx = LD32((uint32_t)(esp + 0x6cu));
  /* 85a788 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 85a78b mov dword ptr [esp + 0x5c], 0x40000000 */ ST32((uint32_t)(esp + 0x5cu), 0x40000000u);
  /* 85a793 mov edx, dword ptr [esp + 0x5c] */ edx = LD32((uint32_t)(esp + 0x5cu));
  /* 85a797 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 85a798 mov dword ptr [esp + 0x5c], 0xc0000000 */ ST32((uint32_t)(esp + 0x5cu), 0xc0000000u);
  /* 85a7a0 mov eax, dword ptr [esp + 0x5c] */ eax = LD32((uint32_t)(esp + 0x5cu));
  /* 85a7a4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85a7a5 mov dword ptr [esp + 0x58], 0x40e00000 */ ST32((uint32_t)(esp + 0x58u), 0x40e00000u);
  /* 85a7ad mov ecx, dword ptr [esp + 0x58] */ ecx = LD32((uint32_t)(esp + 0x58u));
  /* 85a7b1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 85a7b2 mov dword ptr [esp + 0x58], 0x40800000 */ ST32((uint32_t)(esp + 0x58u), 0x40800000u);
  /* 85a7ba mov edx, dword ptr [esp + 0x58] */ edx = LD32((uint32_t)(esp + 0x58u));
  /* 85a7be push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 85a7bf mov dword ptr [esp + 0x58], 0x40000000 */ ST32((uint32_t)(esp + 0x58u), 0x40000000u);
  /* 85a7c7 mov eax, dword ptr [esp + 0x58] */ eax = LD32((uint32_t)(esp + 0x58u));
  /* 85a7cb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85a7cc mov dword ptr [esp + 0x58], 0xc0000000 */ ST32((uint32_t)(esp + 0x58u), 0xc0000000u);
  /* 85a7d4 mov ecx, dword ptr [esp + 0x58] */ ecx = LD32((uint32_t)(esp + 0x58u));
  /* 85a7d8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 85a7d9 mov dword ptr [esp + 0x58], 0x40e00000 */ ST32((uint32_t)(esp + 0x58u), 0x40e00000u);
  /* 85a7e1 mov edx, dword ptr [esp + 0x58] */ edx = LD32((uint32_t)(esp + 0x58u));
  /* 85a7e5 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 85a7e6 mov dword ptr [esp + 0x58], 0x40000000 */ ST32((uint32_t)(esp + 0x58u), 0x40000000u);
  /* 85a7ee mov eax, dword ptr [esp + 0x58] */ eax = LD32((uint32_t)(esp + 0x58u));
  /* 85a7f2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85a7f3 push 0x28 */ { uint32_t v = 0x28u; esp -= 4; ST32(esp, v); }
  /* 85a7f5 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 85a7f7 mov ecx, 0x96e9f8 */ ecx = 0x96e9f8u;
  /* 85a7fc call 0x730000 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21614)) { c->esp -= 4; ST32(c->esp, 0x85a801u); f_730000(c); RC_CHECKRET(0x85a801u, 0x730000u, 0x85a801u); } else rc_native(c, 0x730000u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x85a7fcu); }
  /* 85a801 fld qword ptr [0x87e978] */ s0 = ((f80)LDF64((uint32_t)(0x87e978u)));
  /* 85a807 fcos  */ s0 = rc_fcos(s0);
  /* 85a809 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 85a80d mov edx, dword ptr [esp] */ edx = LD32((uint32_t)(esp));
  /* 85a810 mov dword ptr [esp + 0x58], ecx */ ST32((uint32_t)(esp + 0x58u), ecx);
  /* 85a814 mov eax, edx */ eax = edx;
  /* 85a816 mov ecx, edx */ ecx = edx;
  /* 85a818 mov dword ptr [esp + 0x5c], edx */ ST32((uint32_t)(esp + 0x5cu), edx);
  /* 85a81c mov dword ptr [esp + 0x60], 0 */ ST32((uint32_t)(esp + 0x60u), 0x0u);
  /* 85a824 mov dword ptr [esp + 0x50], eax */ ST32((uint32_t)(esp + 0x50u), eax);
  /* 85a828 mov dword ptr [esp + 0x54], 0 */ ST32((uint32_t)(esp + 0x54u), 0x0u);
  /* 85a830 mov dword ptr [esp + 0x44], ecx */ ST32((uint32_t)(esp + 0x44u), ecx);
  /* 85a834 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 85a83c mov dword ptr [esp + 0x34], 0xc0000000 */ ST32((uint32_t)(esp + 0x34u), 0xc0000000u);
  /* 85a844 mov dword ptr [esp + 0x38], 0x40000000 */ ST32((uint32_t)(esp + 0x38u), 0x40000000u);
  /* 85a84c mov dword ptr [esp + 0x28], 0x41000000 */ ST32((uint32_t)(esp + 0x28u), 0x41000000u);
  /* 85a854 mov dword ptr [esp + 0x2c], 0x41700000 */ ST32((uint32_t)(esp + 0x2cu), 0x41700000u);
  /* 85a85c fst dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0);
  /* 85a860 fst dword ptr [esp + 0x4c] */ STF32((uint32_t)(esp + 0x4cu), s0);
  /* 85a864 fstp dword ptr [esp + 0x40] */ STF32((uint32_t)(esp + 0x40u), s0); ;
  /* 85a868 mov eax, dword ptr [esp + 0x58] */ eax = LD32((uint32_t)(esp + 0x58u));
  /* 85a86c sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85a86f mov edx, esp */ edx = esp;
  /* 85a871 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 85a873 mov eax, dword ptr [esp + 0x6c] */ eax = LD32((uint32_t)(esp + 0x6cu));
  /* 85a877 mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 85a87a mov dword ptr [edx + 8], eax */ ST32((uint32_t)(edx + 0x8u), eax);
  /* 85a87d mov edx, dword ptr [esp + 0x58] */ edx = LD32((uint32_t)(esp + 0x58u));
  /* 85a881 mov eax, dword ptr [esp + 0x5c] */ eax = LD32((uint32_t)(esp + 0x5cu));
  /* 85a885 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85a888 mov ecx, esp */ ecx = esp;
  /* 85a88a mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 85a88c mov edx, dword ptr [esp + 0x6c] */ edx = LD32((uint32_t)(esp + 0x6cu));
  /* 85a890 mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 85a893 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 85a896 mov ecx, dword ptr [esp + 0x58] */ ecx = LD32((uint32_t)(esp + 0x58u));
  /* 85a89a mov edx, dword ptr [esp + 0x5c] */ edx = LD32((uint32_t)(esp + 0x5cu));
  /* 85a89e sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85a8a1 mov eax, esp */ eax = esp;
  /* 85a8a3 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 85a8a5 mov ecx, dword ptr [esp + 0x6c] */ ecx = LD32((uint32_t)(esp + 0x6cu));
  /* 85a8a9 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 85a8ac mov edx, dword ptr [esp + 0x5c] */ edx = LD32((uint32_t)(esp + 0x5cu));
  /* 85a8b0 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 85a8b1 mov edx, dword ptr [esp + 0x50] */ edx = LD32((uint32_t)(esp + 0x50u));
  /* 85a8b5 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 85a8b8 mov eax, dword ptr [esp + 0x5c] */ eax = LD32((uint32_t)(esp + 0x5cu));
  /* 85a8bc mov ecx, dword ptr [esp + 0x54] */ ecx = LD32((uint32_t)(esp + 0x54u));
  /* 85a8c0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85a8c1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 85a8c2 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 85a8c3 mov dword ptr [esp + 0x58], 0x40000000 */ ST32((uint32_t)(esp + 0x58u), 0x40000000u);
  /* 85a8cb mov eax, dword ptr [esp + 0x58] */ eax = LD32((uint32_t)(esp + 0x58u));
  /* 85a8cf push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85a8d0 mov dword ptr [esp + 0x58], 0xc0000000 */ ST32((uint32_t)(esp + 0x58u), 0xc0000000u);
  /* 85a8d8 mov ecx, dword ptr [esp + 0x58] */ ecx = LD32((uint32_t)(esp + 0x58u));
  /* 85a8dc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 85a8dd mov dword ptr [esp + 0x58], 0x41600000 */ ST32((uint32_t)(esp + 0x58u), 0x41600000u);
  /* 85a8e5 mov edx, dword ptr [esp + 0x58] */ edx = LD32((uint32_t)(esp + 0x58u));
  /* 85a8e9 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 85a8ea mov dword ptr [esp + 0x58], 0x40c00000 */ ST32((uint32_t)(esp + 0x58u), 0x40c00000u);
  /* 85a8f2 mov eax, dword ptr [esp + 0x58] */ eax = LD32((uint32_t)(esp + 0x58u));
  /* 85a8f6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85a8f7 push 0x29 */ { uint32_t v = 0x29u; esp -= 4; ST32(esp, v); }
  /* 85a8f9 push 5 */ { uint32_t v = 0x5u; esp -= 4; ST32(esp, v); }
  /* 85a8fb mov ecx, 0x96ea44 */ ecx = 0x96ea44u;
  /* 85a900 call 0x730000 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21614)) { c->esp -= 4; ST32(c->esp, 0x85a905u); f_730000(c); RC_CHECKRET(0x85a905u, 0x730000u, 0x85a905u); } else rc_native(c, 0x730000u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x85a900u); }
  /* 85a905 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 85a909 mov edx, dword ptr [esp] */ edx = LD32((uint32_t)(esp));
  /* 85a90c mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 85a910 mov dword ptr [esp + 0x58], ecx */ ST32((uint32_t)(esp + 0x58u), ecx);
  /* 85a914 mov ecx, edx */ ecx = edx;
  /* 85a916 mov dword ptr [esp + 0x5c], edx */ ST32((uint32_t)(esp + 0x5cu), edx);
  /* 85a91a mov edx, eax */ edx = eax;
  /* 85a91c mov dword ptr [esp + 0x4c], eax */ ST32((uint32_t)(esp + 0x4cu), eax);
  /* 85a920 mov eax, ecx */ eax = ecx;
  /* 85a922 mov dword ptr [esp + 0x50], ecx */ ST32((uint32_t)(esp + 0x50u), ecx);
  /* 85a926 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85a929 mov dword ptr [esp + 0x4c], edx */ ST32((uint32_t)(esp + 0x4cu), edx);
  /* 85a92d mov edx, dword ptr [esp + 0x64] */ edx = LD32((uint32_t)(esp + 0x64u));
  /* 85a931 mov ecx, esp */ ecx = esp;
  /* 85a933 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 85a935 mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 85a938 mov dword ptr [esp + 0x6c], 0 */ ST32((uint32_t)(esp + 0x6cu), 0x0u);
  /* 85a940 mov edx, dword ptr [esp + 0x6c] */ edx = LD32((uint32_t)(esp + 0x6cu));
  /* 85a944 mov dword ptr [esp + 0x50], eax */ ST32((uint32_t)(esp + 0x50u), eax);
  /* 85a948 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 85a94b mov ecx, dword ptr [esp + 0x58] */ ecx = LD32((uint32_t)(esp + 0x58u));
  /* 85a94f sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85a952 mov eax, esp */ eax = esp;
  /* 85a954 mov dword ptr [esp + 0x6c], 0 */ ST32((uint32_t)(esp + 0x6cu), 0x0u);
  /* 85a95c mov dword ptr [esp + 0x60], 0 */ ST32((uint32_t)(esp + 0x60u), 0x0u);
  /* 85a964 mov dword ptr [esp + 0x4c], 0xc0000000 */ ST32((uint32_t)(esp + 0x4cu), 0xc0000000u);
  /* 85a96c mov dword ptr [esp + 0x50], 0x40000000 */ ST32((uint32_t)(esp + 0x50u), 0x40000000u);
  /* 85a974 mov dword ptr [esp + 0x40], 0x41200000 */ ST32((uint32_t)(esp + 0x40u), 0x41200000u);
  /* 85a97c mov dword ptr [esp + 0x44], 0x41c80000 */ ST32((uint32_t)(esp + 0x44u), 0x41c80000u);
  /* 85a984 mov dword ptr [esp + 0x38], 0xc0000000 */ ST32((uint32_t)(esp + 0x38u), 0xc0000000u);
  /* 85a98c mov dword ptr [esp + 0x3c], 0x40000000 */ ST32((uint32_t)(esp + 0x3cu), 0x40000000u);
  /* 85a994 mov dword ptr [esp + 0x30], 0x40e00000 */ ST32((uint32_t)(esp + 0x30u), 0x40e00000u);
  /* 85a99c mov dword ptr [esp + 0x34], 0x41a00000 */ ST32((uint32_t)(esp + 0x34u), 0x41a00000u);
  /* 85a9a4 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 85a9a6 mov edx, dword ptr [esp + 0x68] */ edx = LD32((uint32_t)(esp + 0x68u));
  /* 85a9aa mov ecx, dword ptr [esp + 0x6c] */ ecx = LD32((uint32_t)(esp + 0x6cu));
  /* 85a9ae mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 85a9b1 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 85a9b4 mov eax, dword ptr [esp + 0x58] */ eax = LD32((uint32_t)(esp + 0x58u));
  /* 85a9b8 mov ecx, dword ptr [esp + 0x5c] */ ecx = LD32((uint32_t)(esp + 0x5cu));
  /* 85a9bc sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85a9bf mov edx, esp */ edx = esp;
  /* 85a9c1 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 85a9c3 mov eax, dword ptr [esp + 0x6c] */ eax = LD32((uint32_t)(esp + 0x6cu));
  /* 85a9c7 mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 85a9ca mov ecx, dword ptr [esp + 0x5c] */ ecx = LD32((uint32_t)(esp + 0x5cu));
  /* 85a9ce push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 85a9cf mov ecx, dword ptr [esp + 0x50] */ ecx = LD32((uint32_t)(esp + 0x50u));
  /* 85a9d3 mov dword ptr [edx + 8], eax */ ST32((uint32_t)(edx + 0x8u), eax);
  /* 85a9d6 mov edx, dword ptr [esp + 0x5c] */ edx = LD32((uint32_t)(esp + 0x5cu));
  /* 85a9da mov eax, dword ptr [esp + 0x54] */ eax = LD32((uint32_t)(esp + 0x54u));
  /* 85a9de push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 85a9df mov edx, dword ptr [esp + 0x50] */ edx = LD32((uint32_t)(esp + 0x50u));
  /* 85a9e3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85a9e4 mov eax, dword ptr [esp + 0x50] */ eax = LD32((uint32_t)(esp + 0x50u));
  /* 85a9e8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 85a9e9 mov ecx, dword ptr [esp + 0x50] */ ecx = LD32((uint32_t)(esp + 0x50u));
  /* 85a9ed push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 85a9ee mov edx, dword ptr [esp + 0x50] */ edx = LD32((uint32_t)(esp + 0x50u));
  /* 85a9f2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85a9f3 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 85a9f4 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 85a9f5 push 0xd */ { uint32_t v = 0xdu; esp -= 4; ST32(esp, v); }
  /* 85a9f7 push 6 */ { uint32_t v = 0x6u; esp -= 4; ST32(esp, v); }
  /* 85a9f9 mov ecx, 0x96ea90 */ ecx = 0x96ea90u;
  /* 85a9fe call 0x730000 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21614)) { c->esp -= 4; ST32(c->esp, 0x85aa03u); f_730000(c); RC_CHECKRET(0x85aa03u, 0x730000u, 0x85aa03u); } else rc_native(c, 0x730000u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x85a9feu); }
  /* 85aa03 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 85aa07 mov ecx, dword ptr [esp] */ ecx = LD32((uint32_t)(esp));
  /* 85aa0a mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 85aa0e mov dword ptr [esp + 0x58], eax */ ST32((uint32_t)(esp + 0x58u), eax);
  /* 85aa12 mov eax, ecx */ eax = ecx;
  /* 85aa14 mov dword ptr [esp + 0x5c], ecx */ ST32((uint32_t)(esp + 0x5cu), ecx);
  /* 85aa18 mov ecx, edx */ ecx = edx;
  /* 85aa1a mov dword ptr [esp + 0x4c], edx */ ST32((uint32_t)(esp + 0x4cu), edx);
  /* 85aa1e mov edx, eax */ edx = eax;
  /* 85aa20 mov dword ptr [esp + 0x50], eax */ ST32((uint32_t)(esp + 0x50u), eax);
  /* 85aa24 mov dword ptr [esp + 0x40], ecx */ ST32((uint32_t)(esp + 0x40u), ecx);
  /* 85aa28 mov ecx, dword ptr [esp + 0x58] */ ecx = LD32((uint32_t)(esp + 0x58u));
  /* 85aa2c sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85aa2f mov eax, esp */ eax = esp;
  /* 85aa31 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 85aa33 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 85aa36 mov dword ptr [esp + 0x50], edx */ ST32((uint32_t)(esp + 0x50u), edx);
  /* 85aa3a mov dword ptr [esp + 0x6c], 0 */ ST32((uint32_t)(esp + 0x6cu), 0x0u);
  /* 85aa42 mov ecx, dword ptr [esp + 0x6c] */ ecx = LD32((uint32_t)(esp + 0x6cu));
  /* 85aa46 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 85aa49 mov eax, dword ptr [esp + 0x58] */ eax = LD32((uint32_t)(esp + 0x58u));
  /* 85aa4d mov ecx, dword ptr [esp + 0x5c] */ ecx = LD32((uint32_t)(esp + 0x5cu));
  /* 85aa51 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85aa54 mov edx, esp */ edx = esp;
  /* 85aa56 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 85aa58 mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 85aa5b mov dword ptr [esp + 0x6c], 0 */ ST32((uint32_t)(esp + 0x6cu), 0x0u);
  /* 85aa63 mov eax, dword ptr [esp + 0x6c] */ eax = LD32((uint32_t)(esp + 0x6cu));
  /* 85aa67 mov dword ptr [edx + 8], eax */ ST32((uint32_t)(edx + 0x8u), eax);
  /* 85aa6a mov edx, dword ptr [esp + 0x58] */ edx = LD32((uint32_t)(esp + 0x58u));
  /* 85aa6e mov eax, dword ptr [esp + 0x5c] */ eax = LD32((uint32_t)(esp + 0x5cu));
  /* 85aa72 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85aa75 mov ecx, esp */ ecx = esp;
  /* 85aa77 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 85aa79 mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 85aa7c mov dword ptr [esp + 0x6c], 0 */ ST32((uint32_t)(esp + 0x6cu), 0x0u);
  /* 85aa84 mov edx, dword ptr [esp + 0x6c] */ edx = LD32((uint32_t)(esp + 0x6cu));
  /* 85aa88 mov dword ptr [esp + 0x5c], 0x42480000 */ ST32((uint32_t)(esp + 0x5cu), 0x42480000u);
  /* 85aa90 mov eax, dword ptr [esp + 0x5c] */ eax = LD32((uint32_t)(esp + 0x5cu));
  /* 85aa94 mov dword ptr [esp + 0x58], 0xc2480000 */ ST32((uint32_t)(esp + 0x58u), 0xc2480000u);
  /* 85aa9c mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 85aa9f mov ecx, dword ptr [esp + 0x58] */ ecx = LD32((uint32_t)(esp + 0x58u));
  /* 85aaa3 mov dword ptr [esp + 0x4c], 0x41700000 */ ST32((uint32_t)(esp + 0x4cu), 0x41700000u);
  /* 85aaab mov dword ptr [esp + 0x50], 0x42200000 */ ST32((uint32_t)(esp + 0x50u), 0x42200000u);
  /* 85aab3 mov dword ptr [esp + 0x44], 0xc2480000 */ ST32((uint32_t)(esp + 0x44u), 0xc2480000u);
  /* 85aabb mov dword ptr [esp + 0x48], 0x42480000 */ ST32((uint32_t)(esp + 0x48u), 0x42480000u);
  /* 85aac3 mov dword ptr [esp + 0x3c], 0x41a00000 */ ST32((uint32_t)(esp + 0x3cu), 0x41a00000u);
  /* 85aacb mov dword ptr [esp + 0x40], 0x42480000 */ ST32((uint32_t)(esp + 0x40u), 0x42480000u);
  /* 85aad3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85aad4 mov edx, dword ptr [esp + 0x54] */ edx = LD32((uint32_t)(esp + 0x54u));
  /* 85aad8 mov eax, dword ptr [esp + 0x50] */ eax = LD32((uint32_t)(esp + 0x50u));
  /* 85aadc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 85aadd mov ecx, dword ptr [esp + 0x50] */ ecx = LD32((uint32_t)(esp + 0x50u));
  /* 85aae1 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 85aae2 mov edx, dword ptr [esp + 0x50] */ edx = LD32((uint32_t)(esp + 0x50u));
  /* 85aae6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85aae7 mov eax, dword ptr [esp + 0x50] */ eax = LD32((uint32_t)(esp + 0x50u));
  /* 85aaeb push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 85aaec mov ecx, dword ptr [esp + 0x50] */ ecx = LD32((uint32_t)(esp + 0x50u));
  /* 85aaf0 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 85aaf1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85aaf2 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 85aaf3 push 7 */ { uint32_t v = 0x7u; esp -= 4; ST32(esp, v); }
  /* 85aaf5 push 7 */ { uint32_t v = 0x7u; esp -= 4; ST32(esp, v); }
  /* 85aaf7 mov ecx, 0x96eadc */ ecx = 0x96eadcu;
  /* 85aafc call 0x730000 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21614)) { c->esp -= 4; ST32(c->esp, 0x85ab01u); f_730000(c); RC_CHECKRET(0x85ab01u, 0x730000u, 0x85ab01u); } else rc_native(c, 0x730000u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x85aafcu); }
  /* 85ab01 add esp, 0x64 */ { uint32_t a = esp, b = 0x64u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85ab04 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x85a0e0u); RC_RETCHK(ebp, 0x85a0e0u); RC_RETCHK(esi, 0x85a0e0u); RC_RETCHK(edi, 0x85a0e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_85ab10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39832);
  /* 85ab10 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85ab12 push 0x8a7004 */ { uint32_t v = 0x8a7004u; esp -= 4; ST32(esp, v); }
  /* 85ab17 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85ab19 mov ecx, 0x96e4c4 */ ecx = 0x96e4c4u;
  /* 85ab1e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85ab23u); f_547a00(c); RC_CHECKRET(0x85ab23u, 0x547a00u, 0x85ab23u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85ab23 push 0x86bd10 */ { uint32_t v = 0x86bd10u; esp -= 4; ST32(esp, v); }
  /* 85ab28 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85ab2du); f_822293(c); RC_CHECKRET(0x85ab2du, 0x822293u, 0x85ab2du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85ab2d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85ab2e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85ab30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39833);
  /* 85ab30 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85ab32 push 0x8a8a10 */ { uint32_t v = 0x8a8a10u; esp -= 4; ST32(esp, v); }
  /* 85ab37 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85ab39 mov ecx, 0x96e46c */ ecx = 0x96e46cu;
  /* 85ab3e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85ab43u); f_547a00(c); RC_CHECKRET(0x85ab43u, 0x547a00u, 0x85ab43u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85ab43 push 0x86bd80 */ { uint32_t v = 0x86bd80u; esp -= 4; ST32(esp, v); }
  /* 85ab48 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85ab4du); f_822293(c); RC_CHECKRET(0x85ab4du, 0x822293u, 0x85ab4du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85ab4d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85ab4e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85ab50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39834);
  /* 85ab50 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85ab52 push 0x8a7814 */ { uint32_t v = 0x8a7814u; esp -= 4; ST32(esp, v); }
  /* 85ab57 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85ab59 mov ecx, 0x96ed28 */ ecx = 0x96ed28u;
  /* 85ab5e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85ab63u); f_547a00(c); RC_CHECKRET(0x85ab63u, 0x547a00u, 0x85ab63u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85ab63 push 0x86be10 */ { uint32_t v = 0x86be10u; esp -= 4; ST32(esp, v); }
  /* 85ab68 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85ab6du); f_822293(c); RC_CHECKRET(0x85ab6du, 0x822293u, 0x85ab6du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85ab6d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85ab6e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85ab70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39835);
  /* 85ab70 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85ab72 push 0x8a8a24 */ { uint32_t v = 0x8a8a24u; esp -= 4; ST32(esp, v); }
  /* 85ab77 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85ab79 mov ecx, 0x96e564 */ ecx = 0x96e564u;
  /* 85ab7e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85ab83u); f_547a00(c); RC_CHECKRET(0x85ab83u, 0x547a00u, 0x85ab83u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85ab83 push 0x86be40 */ { uint32_t v = 0x86be40u; esp -= 4; ST32(esp, v); }
  /* 85ab88 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85ab8du); f_822293(c); RC_CHECKRET(0x85ab8du, 0x822293u, 0x85ab8du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85ab8d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85ab8e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85ab90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39836);
  /* 85ab90 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85ab92 push 0x8a8a3c */ { uint32_t v = 0x8a8a3cu; esp -= 4; ST32(esp, v); }
  /* 85ab97 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85ab99 mov ecx, 0x96dc24 */ ecx = 0x96dc24u;
  /* 85ab9e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85aba3u); f_547a00(c); RC_CHECKRET(0x85aba3u, 0x547a00u, 0x85aba3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85aba3 push 0x86be80 */ { uint32_t v = 0x86be80u; esp -= 4; ST32(esp, v); }
  /* 85aba8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85abadu); f_822293(c); RC_CHECKRET(0x85abadu, 0x822293u, 0x85abadu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85abad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85abae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85abb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39837);
  /* 85abb0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85abb2 push 0x8a8a48 */ { uint32_t v = 0x8a8a48u; esp -= 4; ST32(esp, v); }
  /* 85abb7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85abb9 mov ecx, 0x96e6cc */ ecx = 0x96e6ccu;
  /* 85abbe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85abc3u); f_547a00(c); RC_CHECKRET(0x85abc3u, 0x547a00u, 0x85abc3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85abc3 push 0x86be90 */ { uint32_t v = 0x86be90u; esp -= 4; ST32(esp, v); }
  /* 85abc8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85abcdu); f_822293(c); RC_CHECKRET(0x85abcdu, 0x822293u, 0x85abcdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85abcd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85abce ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85abd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39838);
  /* 85abd0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85abd2 push 0x8a8a5c */ { uint32_t v = 0x8a8a5cu; esp -= 4; ST32(esp, v); }
  /* 85abd7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85abd9 mov ecx, 0x96e7a8 */ ecx = 0x96e7a8u;
  /* 85abde call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85abe3u); f_547a00(c); RC_CHECKRET(0x85abe3u, 0x547a00u, 0x85abe3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85abe3 push 0x86bea0 */ { uint32_t v = 0x86bea0u; esp -= 4; ST32(esp, v); }
  /* 85abe8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85abedu); f_822293(c); RC_CHECKRET(0x85abedu, 0x822293u, 0x85abedu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85abed pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85abee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85abf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39839);
  /* 85abf0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85abf2 push 0x8a8a6c */ { uint32_t v = 0x8a8a6cu; esp -= 4; ST32(esp, v); }
  /* 85abf7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85abf9 mov ecx, 0x96ed34 */ ecx = 0x96ed34u;
  /* 85abfe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85ac03u); f_547a00(c); RC_CHECKRET(0x85ac03u, 0x547a00u, 0x85ac03u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85ac03 push 0x86beb0 */ { uint32_t v = 0x86beb0u; esp -= 4; ST32(esp, v); }
  /* 85ac08 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85ac0du); f_822293(c); RC_CHECKRET(0x85ac0du, 0x822293u, 0x85ac0du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85ac0d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85ac0e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85ac10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39840);
  /* 85ac10 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85ac12 push 0x8a8a7c */ { uint32_t v = 0x8a8a7cu; esp -= 4; ST32(esp, v); }
  /* 85ac17 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85ac19 mov ecx, 0x96e7bc */ ecx = 0x96e7bcu;
  /* 85ac1e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85ac23u); f_547a00(c); RC_CHECKRET(0x85ac23u, 0x547a00u, 0x85ac23u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85ac23 push 0x86bec0 */ { uint32_t v = 0x86bec0u; esp -= 4; ST32(esp, v); }
  /* 85ac28 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85ac2du); f_822293(c); RC_CHECKRET(0x85ac2du, 0x822293u, 0x85ac2du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85ac2d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85ac2e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85ac30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39841);
  /* 85ac30 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85ac32 push 0x8a8a8c */ { uint32_t v = 0x8a8a8cu; esp -= 4; ST32(esp, v); }
  /* 85ac37 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85ac39 mov ecx, 0x96dce8 */ ecx = 0x96dce8u;
  /* 85ac3e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85ac43u); f_547a00(c); RC_CHECKRET(0x85ac43u, 0x547a00u, 0x85ac43u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85ac43 push 0x86bed0 */ { uint32_t v = 0x86bed0u; esp -= 4; ST32(esp, v); }
  /* 85ac48 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85ac4du); f_822293(c); RC_CHECKRET(0x85ac4du, 0x822293u, 0x85ac4du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85ac4d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85ac4e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85ac50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39842);
  /* 85ac50 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85ac52 push 0x8a8a98 */ { uint32_t v = 0x8a8a98u; esp -= 4; ST32(esp, v); }
  /* 85ac57 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85ac59 mov ecx, 0x96dde8 */ ecx = 0x96dde8u;
  /* 85ac5e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85ac63u); f_547a00(c); RC_CHECKRET(0x85ac63u, 0x547a00u, 0x85ac63u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85ac63 push 0x86bee0 */ { uint32_t v = 0x86bee0u; esp -= 4; ST32(esp, v); }
  /* 85ac68 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85ac6du); f_822293(c); RC_CHECKRET(0x85ac6du, 0x822293u, 0x85ac6du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85ac6d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85ac6e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85ac70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39843);
  /* 85ac70 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85ac72 push 0x8a8aa4 */ { uint32_t v = 0x8a8aa4u; esp -= 4; ST32(esp, v); }
  /* 85ac77 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85ac79 mov ecx, 0x96dc30 */ ecx = 0x96dc30u;
  /* 85ac7e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85ac83u); f_547a00(c); RC_CHECKRET(0x85ac83u, 0x547a00u, 0x85ac83u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85ac83 push 0x86bef0 */ { uint32_t v = 0x86bef0u; esp -= 4; ST32(esp, v); }
  /* 85ac88 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85ac8du); f_822293(c); RC_CHECKRET(0x85ac8du, 0x822293u, 0x85ac8du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85ac8d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85ac8e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85ac90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39844);
  /* 85ac90 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85ac92 push 0x8a8abc */ { uint32_t v = 0x8a8abcu; esp -= 4; ST32(esp, v); }
  /* 85ac97 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85ac99 mov ecx, 0x96e774 */ ecx = 0x96e774u;
  /* 85ac9e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85aca3u); f_547a00(c); RC_CHECKRET(0x85aca3u, 0x547a00u, 0x85aca3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85aca3 push 0x86bf00 */ { uint32_t v = 0x86bf00u; esp -= 4; ST32(esp, v); }
  /* 85aca8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85acadu); f_822293(c); RC_CHECKRET(0x85acadu, 0x822293u, 0x85acadu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85acad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85acae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85acb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39845);
  /* 85acb0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85acb2 push 0x8a8ad4 */ { uint32_t v = 0x8a8ad4u; esp -= 4; ST32(esp, v); }
  /* 85acb7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85acb9 mov ecx, 0x96dc20 */ ecx = 0x96dc20u;
  /* 85acbe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85acc3u); f_547a00(c); RC_CHECKRET(0x85acc3u, 0x547a00u, 0x85acc3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85acc3 push 0x86bf10 */ { uint32_t v = 0x86bf10u; esp -= 4; ST32(esp, v); }
  /* 85acc8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85accdu); f_822293(c); RC_CHECKRET(0x85accdu, 0x822293u, 0x85accdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85accd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85acce ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85acd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39846);
  /* 85acd0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85acd2 push 0x8a8af4 */ { uint32_t v = 0x8a8af4u; esp -= 4; ST32(esp, v); }
  /* 85acd7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85acd9 mov ecx, 0x96dc2c */ ecx = 0x96dc2cu;
  /* 85acde call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85ace3u); f_547a00(c); RC_CHECKRET(0x85ace3u, 0x547a00u, 0x85ace3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85ace3 push 0x86bf20 */ { uint32_t v = 0x86bf20u; esp -= 4; ST32(esp, v); }
  /* 85ace8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85acedu); f_822293(c); RC_CHECKRET(0x85acedu, 0x822293u, 0x85acedu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85aced pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85acee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85acf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39847);
  /* 85acf0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85acf2 push 0x8a7574 */ { uint32_t v = 0x8a7574u; esp -= 4; ST32(esp, v); }
  /* 85acf7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85acf9 mov ecx, 0x96dc48 */ ecx = 0x96dc48u;
  /* 85acfe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85ad03u); f_547a00(c); RC_CHECKRET(0x85ad03u, 0x547a00u, 0x85ad03u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85ad03 push 0x86bf30 */ { uint32_t v = 0x86bf30u; esp -= 4; ST32(esp, v); }
  /* 85ad08 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85ad0du); f_822293(c); RC_CHECKRET(0x85ad0du, 0x822293u, 0x85ad0du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85ad0d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85ad0e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85ad10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39848);
  /* 85ad10 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85ad12 push 0x8a80c8 */ { uint32_t v = 0x8a80c8u; esp -= 4; ST32(esp, v); }
  /* 85ad17 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85ad19 mov ecx, 0x96eb44 */ ecx = 0x96eb44u;
  /* 85ad1e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85ad23u); f_547a00(c); RC_CHECKRET(0x85ad23u, 0x547a00u, 0x85ad23u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85ad23 push 0x86bf40 */ { uint32_t v = 0x86bf40u; esp -= 4; ST32(esp, v); }
  /* 85ad28 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85ad2du); f_822293(c); RC_CHECKRET(0x85ad2du, 0x822293u, 0x85ad2du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85ad2d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85ad2e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85ad30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39849);
  /* 85ad30 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85ad32 push 0x8a4b70 */ { uint32_t v = 0x8a4b70u; esp -= 4; ST32(esp, v); }
  /* 85ad37 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85ad39 mov ecx, 0x96e6ac */ ecx = 0x96e6acu;
  /* 85ad3e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85ad43u); f_547a00(c); RC_CHECKRET(0x85ad43u, 0x547a00u, 0x85ad43u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85ad43 push 0x86bf50 */ { uint32_t v = 0x86bf50u; esp -= 4; ST32(esp, v); }
  /* 85ad48 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85ad4du); f_822293(c); RC_CHECKRET(0x85ad4du, 0x822293u, 0x85ad4du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85ad4d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85ad4e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85ad50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39850);
  /* 85ad50 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85ad52 push 0x8a8b00 */ { uint32_t v = 0x8a8b00u; esp -= 4; ST32(esp, v); }
  /* 85ad57 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85ad59 mov ecx, 0x96e7d0 */ ecx = 0x96e7d0u;
  /* 85ad5e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85ad63u); f_547a00(c); RC_CHECKRET(0x85ad63u, 0x547a00u, 0x85ad63u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85ad63 push 0x86bf60 */ { uint32_t v = 0x86bf60u; esp -= 4; ST32(esp, v); }
  /* 85ad68 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85ad6du); f_822293(c); RC_CHECKRET(0x85ad6du, 0x822293u, 0x85ad6du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85ad6d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85ad6e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85ad70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39851);
  /* 85ad70 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85ad72 push 0x8a8b2c */ { uint32_t v = 0x8a8b2cu; esp -= 4; ST32(esp, v); }
  /* 85ad77 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85ad79 mov ecx, 0x96dc34 */ ecx = 0x96dc34u;
  /* 85ad7e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85ad83u); f_547a00(c); RC_CHECKRET(0x85ad83u, 0x547a00u, 0x85ad83u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85ad83 push 0x86bf70 */ { uint32_t v = 0x86bf70u; esp -= 4; ST32(esp, v); }
  /* 85ad88 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85ad8du); f_822293(c); RC_CHECKRET(0x85ad8du, 0x822293u, 0x85ad8du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85ad8d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85ad8e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85ad90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39852);
  /* 85ad90 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85ad92 push 0x8a8b58 */ { uint32_t v = 0x8a8b58u; esp -= 4; ST32(esp, v); }
  /* 85ad97 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85ad99 mov ecx, 0x96dc80 */ ecx = 0x96dc80u;
  /* 85ad9e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85ada3u); f_547a00(c); RC_CHECKRET(0x85ada3u, 0x547a00u, 0x85ada3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85ada3 push 0x86bf80 */ { uint32_t v = 0x86bf80u; esp -= 4; ST32(esp, v); }
  /* 85ada8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85adadu); f_822293(c); RC_CHECKRET(0x85adadu, 0x822293u, 0x85adadu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85adad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85adae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85adb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39853);
  /* 85adb0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85adb2 push 0x8a8b80 */ { uint32_t v = 0x8a8b80u; esp -= 4; ST32(esp, v); }
  /* 85adb7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85adb9 mov ecx, 0x96dc28 */ ecx = 0x96dc28u;
  /* 85adbe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85adc3u); f_547a00(c); RC_CHECKRET(0x85adc3u, 0x547a00u, 0x85adc3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85adc3 push 0x86bf90 */ { uint32_t v = 0x86bf90u; esp -= 4; ST32(esp, v); }
  /* 85adc8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85adcdu); f_822293(c); RC_CHECKRET(0x85adcdu, 0x822293u, 0x85adcdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85adcd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85adce ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85add0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39854);
  /* 85add0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85add2 push 0x8a8ba4 */ { uint32_t v = 0x8a8ba4u; esp -= 4; ST32(esp, v); }
  /* 85add7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85add9 mov ecx, 0x96eca0 */ ecx = 0x96eca0u;
  /* 85adde call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85ade3u); f_547a00(c); RC_CHECKRET(0x85ade3u, 0x547a00u, 0x85ade3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85ade3 push 0x86bfa0 */ { uint32_t v = 0x86bfa0u; esp -= 4; ST32(esp, v); }
  /* 85ade8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85adedu); f_822293(c); RC_CHECKRET(0x85adedu, 0x822293u, 0x85adedu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85aded pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85adee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85adf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39855);
  /* 85adf0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85adf2 push 0x8a8bb4 */ { uint32_t v = 0x8a8bb4u; esp -= 4; ST32(esp, v); }
  /* 85adf7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85adf9 mov ecx, 0x96e660 */ ecx = 0x96e660u;
  /* 85adfe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85ae03u); f_547a00(c); RC_CHECKRET(0x85ae03u, 0x547a00u, 0x85ae03u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85ae03 push 0x86bfb0 */ { uint32_t v = 0x86bfb0u; esp -= 4; ST32(esp, v); }
  /* 85ae08 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85ae0du); f_822293(c); RC_CHECKRET(0x85ae0du, 0x822293u, 0x85ae0du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85ae0d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85ae0e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85ae10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39856);
  /* 85ae10 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85ae12 push 0x8a8bc4 */ { uint32_t v = 0x8a8bc4u; esp -= 4; ST32(esp, v); }
  /* 85ae17 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85ae19 mov ecx, 0x96e64c */ ecx = 0x96e64cu;
  /* 85ae1e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85ae23u); f_547a00(c); RC_CHECKRET(0x85ae23u, 0x547a00u, 0x85ae23u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85ae23 push 0x86bfc0 */ { uint32_t v = 0x86bfc0u; esp -= 4; ST32(esp, v); }
  /* 85ae28 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85ae2du); f_822293(c); RC_CHECKRET(0x85ae2du, 0x822293u, 0x85ae2du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85ae2d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85ae2e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85ae30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39857);
  /* 85ae30 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85ae32 push 0x8a8bd8 */ { uint32_t v = 0x8a8bd8u; esp -= 4; ST32(esp, v); }
  /* 85ae37 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85ae39 mov ecx, 0x96e6e0 */ ecx = 0x96e6e0u;
  /* 85ae3e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85ae43u); f_547a00(c); RC_CHECKRET(0x85ae43u, 0x547a00u, 0x85ae43u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85ae43 push 0x86bfd0 */ { uint32_t v = 0x86bfd0u; esp -= 4; ST32(esp, v); }
  /* 85ae48 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85ae4du); f_822293(c); RC_CHECKRET(0x85ae4du, 0x822293u, 0x85ae4du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85ae4d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85ae4e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85ae50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39858);
  /* 85ae50 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85ae52 push 0x8a8bec */ { uint32_t v = 0x8a8becu; esp -= 4; ST32(esp, v); }
  /* 85ae57 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85ae59 mov ecx, 0x96e7b8 */ ecx = 0x96e7b8u;
  /* 85ae5e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85ae63u); f_547a00(c); RC_CHECKRET(0x85ae63u, 0x547a00u, 0x85ae63u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85ae63 push 0x86bfe0 */ { uint32_t v = 0x86bfe0u; esp -= 4; ST32(esp, v); }
  /* 85ae68 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85ae6du); f_822293(c); RC_CHECKRET(0x85ae6du, 0x822293u, 0x85ae6du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85ae6d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85ae6e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85ae70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39859);
  /* 85ae70 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85ae72 push 0x8a8bf8 */ { uint32_t v = 0x8a8bf8u; esp -= 4; ST32(esp, v); }
  /* 85ae77 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85ae79 mov ecx, 0x96e698 */ ecx = 0x96e698u;
  /* 85ae7e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85ae83u); f_547a00(c); RC_CHECKRET(0x85ae83u, 0x547a00u, 0x85ae83u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85ae83 push 0x86bff0 */ { uint32_t v = 0x86bff0u; esp -= 4; ST32(esp, v); }
  /* 85ae88 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85ae8du); f_822293(c); RC_CHECKRET(0x85ae8du, 0x822293u, 0x85ae8du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85ae8d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85ae8e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85ae90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39860);
  /* 85ae90 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85ae92 push 0x8a8c08 */ { uint32_t v = 0x8a8c08u; esp -= 4; ST32(esp, v); }
  /* 85ae97 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85ae99 mov ecx, 0x96e644 */ ecx = 0x96e644u;
  /* 85ae9e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85aea3u); f_547a00(c); RC_CHECKRET(0x85aea3u, 0x547a00u, 0x85aea3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85aea3 push 0x86c000 */ { uint32_t v = 0x86c000u; esp -= 4; ST32(esp, v); }
  /* 85aea8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85aeadu); f_822293(c); RC_CHECKRET(0x85aeadu, 0x822293u, 0x85aeadu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85aead pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85aeae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85aeb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39861);
  /* 85aeb0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85aeb2 push 0x8a8c18 */ { uint32_t v = 0x8a8c18u; esp -= 4; ST32(esp, v); }
  /* 85aeb7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85aeb9 mov ecx, 0x96ed48 */ ecx = 0x96ed48u;
  /* 85aebe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85aec3u); f_547a00(c); RC_CHECKRET(0x85aec3u, 0x547a00u, 0x85aec3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85aec3 push 0x86c010 */ { uint32_t v = 0x86c010u; esp -= 4; ST32(esp, v); }
  /* 85aec8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85aecdu); f_822293(c); RC_CHECKRET(0x85aecdu, 0x822293u, 0x85aecdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85aecd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85aece ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85aed0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39862);
  /* 85aed0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85aed2 push 0x8a8c30 */ { uint32_t v = 0x8a8c30u; esp -= 4; ST32(esp, v); }
  /* 85aed7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85aed9 mov ecx, 0x96e680 */ ecx = 0x96e680u;
  /* 85aede call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85aee3u); f_547a00(c); RC_CHECKRET(0x85aee3u, 0x547a00u, 0x85aee3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85aee3 push 0x86c020 */ { uint32_t v = 0x86c020u; esp -= 4; ST32(esp, v); }
  /* 85aee8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85aeedu); f_822293(c); RC_CHECKRET(0x85aeedu, 0x822293u, 0x85aeedu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85aeed pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85aeee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85aef0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39863);
  /* 85aef0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85aef2 push 0x8a8c48 */ { uint32_t v = 0x8a8c48u; esp -= 4; ST32(esp, v); }
  /* 85aef7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85aef9 mov ecx, 0x96e648 */ ecx = 0x96e648u;
  /* 85aefe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85af03u); f_547a00(c); RC_CHECKRET(0x85af03u, 0x547a00u, 0x85af03u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85af03 push 0x86c030 */ { uint32_t v = 0x86c030u; esp -= 4; ST32(esp, v); }
  /* 85af08 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85af0du); f_822293(c); RC_CHECKRET(0x85af0du, 0x822293u, 0x85af0du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85af0d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85af0e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85af10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39864);
  /* 85af10 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85af12 push 0x8a8c60 */ { uint32_t v = 0x8a8c60u; esp -= 4; ST32(esp, v); }
  /* 85af17 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85af19 mov ecx, 0x96e658 */ ecx = 0x96e658u;
  /* 85af1e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85af23u); f_547a00(c); RC_CHECKRET(0x85af23u, 0x547a00u, 0x85af23u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85af23 push 0x86c040 */ { uint32_t v = 0x86c040u; esp -= 4; ST32(esp, v); }
  /* 85af28 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85af2du); f_822293(c); RC_CHECKRET(0x85af2du, 0x822293u, 0x85af2du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85af2d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85af2e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85af30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39865);
  /* 85af30 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85af32 push 0x8a8c78 */ { uint32_t v = 0x8a8c78u; esp -= 4; ST32(esp, v); }
  /* 85af37 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85af39 mov ecx, 0x96e67c */ ecx = 0x96e67cu;
  /* 85af3e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85af43u); f_547a00(c); RC_CHECKRET(0x85af43u, 0x547a00u, 0x85af43u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85af43 push 0x86c050 */ { uint32_t v = 0x86c050u; esp -= 4; ST32(esp, v); }
  /* 85af48 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85af4du); f_822293(c); RC_CHECKRET(0x85af4du, 0x822293u, 0x85af4du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85af4d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85af4e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85af50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39866);
  /* 85af50 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85af52 push 0x8a8c90 */ { uint32_t v = 0x8a8c90u; esp -= 4; ST32(esp, v); }
  /* 85af57 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85af59 mov ecx, 0x96ed24 */ ecx = 0x96ed24u;
  /* 85af5e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85af63u); f_547a00(c); RC_CHECKRET(0x85af63u, 0x547a00u, 0x85af63u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85af63 push 0x86c060 */ { uint32_t v = 0x86c060u; esp -= 4; ST32(esp, v); }
  /* 85af68 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85af6du); f_822293(c); RC_CHECKRET(0x85af6du, 0x822293u, 0x85af6du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85af6d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85af6e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85af70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39867);
  /* 85af70 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85af72 push 0x8a8ca8 */ { uint32_t v = 0x8a8ca8u; esp -= 4; ST32(esp, v); }
  /* 85af77 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85af79 mov ecx, 0x96e688 */ ecx = 0x96e688u;
  /* 85af7e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85af83u); f_547a00(c); RC_CHECKRET(0x85af83u, 0x547a00u, 0x85af83u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85af83 push 0x86c070 */ { uint32_t v = 0x86c070u; esp -= 4; ST32(esp, v); }
  /* 85af88 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85af8du); f_822293(c); RC_CHECKRET(0x85af8du, 0x822293u, 0x85af8du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85af8d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85af8e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85af90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39868);
  /* 85af90 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85af92 push 0x8a8cc0 */ { uint32_t v = 0x8a8cc0u; esp -= 4; ST32(esp, v); }
  /* 85af97 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85af99 mov ecx, 0x96e65c */ ecx = 0x96e65cu;
  /* 85af9e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85afa3u); f_547a00(c); RC_CHECKRET(0x85afa3u, 0x547a00u, 0x85afa3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85afa3 push 0x86c080 */ { uint32_t v = 0x86c080u; esp -= 4; ST32(esp, v); }
  /* 85afa8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85afadu); f_822293(c); RC_CHECKRET(0x85afadu, 0x822293u, 0x85afadu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85afad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85afae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85afb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39869);
  /* 85afb0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85afb2 push 0x8a8cdc */ { uint32_t v = 0x8a8cdcu; esp -= 4; ST32(esp, v); }
  /* 85afb7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85afb9 mov ecx, 0x96ebdc */ ecx = 0x96ebdcu;
  /* 85afbe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85afc3u); f_547a00(c); RC_CHECKRET(0x85afc3u, 0x547a00u, 0x85afc3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85afc3 push 0x86c090 */ { uint32_t v = 0x86c090u; esp -= 4; ST32(esp, v); }
  /* 85afc8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85afcdu); f_822293(c); RC_CHECKRET(0x85afcdu, 0x822293u, 0x85afcdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85afcd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85afce ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85afd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39870);
  /* 85afd0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85afd2 push 0x8a8cf8 */ { uint32_t v = 0x8a8cf8u; esp -= 4; ST32(esp, v); }
  /* 85afd7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85afd9 mov ecx, 0x96e650 */ ecx = 0x96e650u;
  /* 85afde call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85afe3u); f_547a00(c); RC_CHECKRET(0x85afe3u, 0x547a00u, 0x85afe3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85afe3 push 0x86c0a0 */ { uint32_t v = 0x86c0a0u; esp -= 4; ST32(esp, v); }
  /* 85afe8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85afedu); f_822293(c); RC_CHECKRET(0x85afedu, 0x822293u, 0x85afedu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85afed pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85afee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85aff0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39871);
  /* 85aff0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85aff2 push 0x8a8d14 */ { uint32_t v = 0x8a8d14u; esp -= 4; ST32(esp, v); }
  /* 85aff7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85aff9 mov ecx, 0x96e664 */ ecx = 0x96e664u;
  /* 85affe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85b003u); f_547a00(c); RC_CHECKRET(0x85b003u, 0x547a00u, 0x85b003u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85b003 push 0x86c0b0 */ { uint32_t v = 0x86c0b0u; esp -= 4; ST32(esp, v); }
  /* 85b008 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85b00du); f_822293(c); RC_CHECKRET(0x85b00du, 0x822293u, 0x85b00du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85b00d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85b00e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85b010(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39872);
  /* 85b010 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85b013 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b015 push 0x8a8d30 */ { uint32_t v = 0x8a8d30u; esp -= 4; ST32(esp, v); }
  /* 85b01a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b01c lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 85b020 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85b025u); f_547a00(c); RC_CHECKRET(0x85b025u, 0x547a00u, 0x85b025u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85b025 mov ecx, 0x96e66c */ ecx = 0x96e66cu;
  /* 85b02a call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x85b02fu); fi_50db50(c); RC_CHECKRET(0x85b02fu, 0x50db50u, 0x85b02fu); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 85b02f push 0x37 */ { uint32_t v = 0x37u; esp -= 4; ST32(esp, v); }
  /* 85b031 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 85b032 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 85b036 mov eax, esp */ eax = esp;
  /* 85b038 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 85b03a mov ecx, 0x96e66c */ ecx = 0x96e66cu;
  /* 85b03f mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 85b043 call 0x4201e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(662)) { c->esp -= 4; ST32(c->esp, 0x85b048u); fi_4201e0(c); RC_CHECKRET(0x85b048u, 0x4201e0u, 0x85b048u); } else rc_native(c, 0x4201e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 85b048 push 0x86c0c0 */ { uint32_t v = 0x86c0c0u; esp -= 4; ST32(esp, v); }
  /* 85b04d call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85b052u); f_822293(c); RC_CHECKRET(0x85b052u, 0x822293u, 0x85b052u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85b052 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85b055 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85b060(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39873);
  /* 85b060 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85b063 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b065 push 0x8a8d30 */ { uint32_t v = 0x8a8d30u; esp -= 4; ST32(esp, v); }
  /* 85b06a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b06c lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 85b070 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85b075u); f_547a00(c); RC_CHECKRET(0x85b075u, 0x547a00u, 0x85b075u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85b075 mov ecx, 0x96ebc8 */ ecx = 0x96ebc8u;
  /* 85b07a call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x85b07fu); fi_50db50(c); RC_CHECKRET(0x85b07fu, 0x50db50u, 0x85b07fu); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 85b07f push 0x37 */ { uint32_t v = 0x37u; esp -= 4; ST32(esp, v); }
  /* 85b081 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 85b082 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 85b086 mov eax, esp */ eax = esp;
  /* 85b088 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 85b08a mov ecx, 0x96ebc8 */ ecx = 0x96ebc8u;
  /* 85b08f mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 85b093 call 0x4201e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(662)) { c->esp -= 4; ST32(c->esp, 0x85b098u); fi_4201e0(c); RC_CHECKRET(0x85b098u, 0x4201e0u, 0x85b098u); } else rc_native(c, 0x4201e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 85b098 push 0x86c0d0 */ { uint32_t v = 0x86c0d0u; esp -= 4; ST32(esp, v); }
  /* 85b09d call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85b0a2u); f_822293(c); RC_CHECKRET(0x85b0a2u, 0x822293u, 0x85b0a2u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85b0a2 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85b0a5 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85b0b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39874);
  /* 85b0b0 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85b0b3 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b0b5 push 0x8a8d44 */ { uint32_t v = 0x8a8d44u; esp -= 4; ST32(esp, v); }
  /* 85b0ba push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b0bc lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 85b0c0 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85b0c5u); f_547a00(c); RC_CHECKRET(0x85b0c5u, 0x547a00u, 0x85b0c5u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85b0c5 mov ecx, 0x96e68c */ ecx = 0x96e68cu;
  /* 85b0ca call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x85b0cfu); fi_50db50(c); RC_CHECKRET(0x85b0cfu, 0x50db50u, 0x85b0cfu); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 85b0cf push 0x37 */ { uint32_t v = 0x37u; esp -= 4; ST32(esp, v); }
  /* 85b0d1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 85b0d2 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 85b0d6 mov eax, esp */ eax = esp;
  /* 85b0d8 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 85b0da mov ecx, 0x96e68c */ ecx = 0x96e68cu;
  /* 85b0df mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 85b0e3 call 0x4201e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(662)) { c->esp -= 4; ST32(c->esp, 0x85b0e8u); fi_4201e0(c); RC_CHECKRET(0x85b0e8u, 0x4201e0u, 0x85b0e8u); } else rc_native(c, 0x4201e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 85b0e8 push 0x86c0e0 */ { uint32_t v = 0x86c0e0u; esp -= 4; ST32(esp, v); }
  /* 85b0ed call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85b0f2u); f_822293(c); RC_CHECKRET(0x85b0f2u, 0x822293u, 0x85b0f2u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85b0f2 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85b0f5 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85b100(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39875);
  /* 85b100 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85b103 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b105 push 0x8a8d5c */ { uint32_t v = 0x8a8d5cu; esp -= 4; ST32(esp, v); }
  /* 85b10a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b10c lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 85b110 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85b115u); f_547a00(c); RC_CHECKRET(0x85b115u, 0x547a00u, 0x85b115u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85b115 mov ecx, 0x96e674 */ ecx = 0x96e674u;
  /* 85b11a call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x85b11fu); fi_50db50(c); RC_CHECKRET(0x85b11fu, 0x50db50u, 0x85b11fu); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 85b11f push 0x37 */ { uint32_t v = 0x37u; esp -= 4; ST32(esp, v); }
  /* 85b121 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 85b122 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 85b126 mov eax, esp */ eax = esp;
  /* 85b128 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 85b12a mov ecx, 0x96e674 */ ecx = 0x96e674u;
  /* 85b12f mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 85b133 call 0x4201e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(662)) { c->esp -= 4; ST32(c->esp, 0x85b138u); fi_4201e0(c); RC_CHECKRET(0x85b138u, 0x4201e0u, 0x85b138u); } else rc_native(c, 0x4201e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 85b138 push 0x86c0f0 */ { uint32_t v = 0x86c0f0u; esp -= 4; ST32(esp, v); }
  /* 85b13d call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85b142u); f_822293(c); RC_CHECKRET(0x85b142u, 0x822293u, 0x85b142u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85b142 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85b145 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85b150(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39876);
  /* 85b150 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b152 push 0x8a8d78 */ { uint32_t v = 0x8a8d78u; esp -= 4; ST32(esp, v); }
  /* 85b157 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b159 mov ecx, 0x96e668 */ ecx = 0x96e668u;
  /* 85b15e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85b163u); f_547a00(c); RC_CHECKRET(0x85b163u, 0x547a00u, 0x85b163u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85b163 push 0x86c100 */ { uint32_t v = 0x86c100u; esp -= 4; ST32(esp, v); }
  /* 85b168 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85b16du); f_822293(c); RC_CHECKRET(0x85b16du, 0x822293u, 0x85b16du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85b16d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85b16e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85b170(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39877);
  /* 85b170 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b172 push 0x8a8d94 */ { uint32_t v = 0x8a8d94u; esp -= 4; ST32(esp, v); }
  /* 85b177 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b179 mov ecx, 0x96e654 */ ecx = 0x96e654u;
  /* 85b17e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85b183u); f_547a00(c); RC_CHECKRET(0x85b183u, 0x547a00u, 0x85b183u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85b183 push 0x86c110 */ { uint32_t v = 0x86c110u; esp -= 4; ST32(esp, v); }
  /* 85b188 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85b18du); f_822293(c); RC_CHECKRET(0x85b18du, 0x822293u, 0x85b18du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85b18d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85b18e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85b190(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39878);
  /* 85b190 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b192 push 0x8a8db0 */ { uint32_t v = 0x8a8db0u; esp -= 4; ST32(esp, v); }
  /* 85b197 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b199 mov ecx, 0x96e684 */ ecx = 0x96e684u;
  /* 85b19e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85b1a3u); f_547a00(c); RC_CHECKRET(0x85b1a3u, 0x547a00u, 0x85b1a3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85b1a3 push 0x86c120 */ { uint32_t v = 0x86c120u; esp -= 4; ST32(esp, v); }
  /* 85b1a8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85b1adu); f_822293(c); RC_CHECKRET(0x85b1adu, 0x822293u, 0x85b1adu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85b1ad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85b1ae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85b1b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39879);
  /* 85b1b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b1b2 push 0x8a5238 */ { uint32_t v = 0x8a5238u; esp -= 4; ST32(esp, v); }
  /* 85b1b7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b1b9 mov ecx, 0x96e694 */ ecx = 0x96e694u;
  /* 85b1be call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85b1c3u); f_547a00(c); RC_CHECKRET(0x85b1c3u, 0x547a00u, 0x85b1c3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85b1c3 push 0x86c130 */ { uint32_t v = 0x86c130u; esp -= 4; ST32(esp, v); }
  /* 85b1c8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85b1cdu); f_822293(c); RC_CHECKRET(0x85b1cdu, 0x822293u, 0x85b1cdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85b1cd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85b1ce ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85b1d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39880);
  /* 85b1d0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b1d2 push 0x8a8dbc */ { uint32_t v = 0x8a8dbcu; esp -= 4; ST32(esp, v); }
  /* 85b1d7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b1d9 mov ecx, 0x96e6a4 */ ecx = 0x96e6a4u;
  /* 85b1de call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85b1e3u); f_547a00(c); RC_CHECKRET(0x85b1e3u, 0x547a00u, 0x85b1e3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85b1e3 push 0x86c160 */ { uint32_t v = 0x86c160u; esp -= 4; ST32(esp, v); }
  /* 85b1e8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85b1edu); f_822293(c); RC_CHECKRET(0x85b1edu, 0x822293u, 0x85b1edu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85b1ed pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85b1ee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85b1f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39881);
  /* 85b1f0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b1f2 push 0x8a7848 */ { uint32_t v = 0x8a7848u; esp -= 4; ST32(esp, v); }
  /* 85b1f7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b1f9 mov ecx, 0x96dc78 */ ecx = 0x96dc78u;
  /* 85b1fe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85b203u); f_547a00(c); RC_CHECKRET(0x85b203u, 0x547a00u, 0x85b203u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85b203 push 0x86c170 */ { uint32_t v = 0x86c170u; esp -= 4; ST32(esp, v); }
  /* 85b208 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85b20du); f_822293(c); RC_CHECKRET(0x85b20du, 0x822293u, 0x85b20du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85b20d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85b20e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85b210(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39882);
  /* 85b210 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b212 push 0x87f420 */ { uint32_t v = 0x87f420u; esp -= 4; ST32(esp, v); }
  /* 85b217 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b219 mov ecx, 0x96db48 */ ecx = 0x96db48u;
  /* 85b21e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85b223u); f_547a00(c); RC_CHECKRET(0x85b223u, 0x547a00u, 0x85b223u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85b223 push 0x86c1c0 */ { uint32_t v = 0x86c1c0u; esp -= 4; ST32(esp, v); }
  /* 85b228 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85b22du); f_822293(c); RC_CHECKRET(0x85b22du, 0x822293u, 0x85b22du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85b22d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85b22e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85b230(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39883);
  /* 85b230 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b232 push 0x8a87d8 */ { uint32_t v = 0x8a87d8u; esp -= 4; ST32(esp, v); }
  /* 85b237 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b239 mov ecx, 0x96de10 */ ecx = 0x96de10u;
  /* 85b23e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85b243u); f_547a00(c); RC_CHECKRET(0x85b243u, 0x547a00u, 0x85b243u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85b243 push 0x86c1e0 */ { uint32_t v = 0x86c1e0u; esp -= 4; ST32(esp, v); }
  /* 85b248 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85b24du); f_822293(c); RC_CHECKRET(0x85b24du, 0x822293u, 0x85b24du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85b24d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85b24e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85b250(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39884);
  /* 85b250 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b252 push 0x8a8dc4 */ { uint32_t v = 0x8a8dc4u; esp -= 4; ST32(esp, v); }
  /* 85b257 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b259 mov ecx, 0x96de0c */ ecx = 0x96de0cu;
  /* 85b25e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85b263u); f_547a00(c); RC_CHECKRET(0x85b263u, 0x547a00u, 0x85b263u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85b263 push 0x86c200 */ { uint32_t v = 0x86c200u; esp -= 4; ST32(esp, v); }
  /* 85b268 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85b26du); f_822293(c); RC_CHECKRET(0x85b26du, 0x822293u, 0x85b26du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85b26d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85b26e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85b270(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39885);
  /* 85b270 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b272 push 0x8a8dd8 */ { uint32_t v = 0x8a8dd8u; esp -= 4; ST32(esp, v); }
  /* 85b277 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b279 mov ecx, 0x96ddbc */ ecx = 0x96ddbcu;
  /* 85b27e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85b283u); f_547a00(c); RC_CHECKRET(0x85b283u, 0x547a00u, 0x85b283u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85b283 push 0x86c210 */ { uint32_t v = 0x86c210u; esp -= 4; ST32(esp, v); }
  /* 85b288 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85b28du); f_822293(c); RC_CHECKRET(0x85b28du, 0x822293u, 0x85b28du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85b28d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85b28e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85b290(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39886);
  /* 85b290 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b292 push 0x8a8df0 */ { uint32_t v = 0x8a8df0u; esp -= 4; ST32(esp, v); }
  /* 85b297 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b299 mov ecx, 0x96ddd0 */ ecx = 0x96ddd0u;
  /* 85b29e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85b2a3u); f_547a00(c); RC_CHECKRET(0x85b2a3u, 0x547a00u, 0x85b2a3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85b2a3 push 0x86c240 */ { uint32_t v = 0x86c240u; esp -= 4; ST32(esp, v); }
  /* 85b2a8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85b2adu); f_822293(c); RC_CHECKRET(0x85b2adu, 0x822293u, 0x85b2adu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85b2ad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85b2ae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85b2b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39887);
  /* 85b2b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b2b2 push 0x8a8e08 */ { uint32_t v = 0x8a8e08u; esp -= 4; ST32(esp, v); }
  /* 85b2b7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b2b9 mov ecx, 0x96dc44 */ ecx = 0x96dc44u;
  /* 85b2be call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85b2c3u); f_547a00(c); RC_CHECKRET(0x85b2c3u, 0x547a00u, 0x85b2c3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85b2c3 push 0x86c250 */ { uint32_t v = 0x86c250u; esp -= 4; ST32(esp, v); }
  /* 85b2c8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85b2cdu); f_822293(c); RC_CHECKRET(0x85b2cdu, 0x822293u, 0x85b2cdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85b2cd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85b2ce ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85b2d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39888);
  /* 85b2d0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b2d2 push 0x8a8e1c */ { uint32_t v = 0x8a8e1cu; esp -= 4; ST32(esp, v); }
  /* 85b2d7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b2d9 mov ecx, 0x96ec88 */ ecx = 0x96ec88u;
  /* 85b2de call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85b2e3u); f_547a00(c); RC_CHECKRET(0x85b2e3u, 0x547a00u, 0x85b2e3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85b2e3 push 0x86c2c0 */ { uint32_t v = 0x86c2c0u; esp -= 4; ST32(esp, v); }
  /* 85b2e8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85b2edu); f_822293(c); RC_CHECKRET(0x85b2edu, 0x822293u, 0x85b2edu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85b2ed pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85b2ee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85b2f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39889);
  /* 85b2f0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b2f2 push 0x87eb2c */ { uint32_t v = 0x87eb2cu; esp -= 4; ST32(esp, v); }
  /* 85b2f7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b2f9 mov ecx, 0x96ec50 */ ecx = 0x96ec50u;
  /* 85b2fe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85b303u); f_547a00(c); RC_CHECKRET(0x85b303u, 0x547a00u, 0x85b303u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85b303 push 0x86c2d0 */ { uint32_t v = 0x86c2d0u; esp -= 4; ST32(esp, v); }
  /* 85b308 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85b30du); f_822293(c); RC_CHECKRET(0x85b30du, 0x822293u, 0x85b30du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85b30d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85b30e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85b310(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39890);
  /* 85b310 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b312 push 0x8a8e24 */ { uint32_t v = 0x8a8e24u; esp -= 4; ST32(esp, v); }
  /* 85b317 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b319 mov ecx, 0x96ec6c */ ecx = 0x96ec6cu;
  /* 85b31e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85b323u); f_547a00(c); RC_CHECKRET(0x85b323u, 0x547a00u, 0x85b323u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85b323 push 0x86c2e0 */ { uint32_t v = 0x86c2e0u; esp -= 4; ST32(esp, v); }
  /* 85b328 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85b32du); f_822293(c); RC_CHECKRET(0x85b32du, 0x822293u, 0x85b32du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85b32d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85b32e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85b330(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39891);
  /* 85b330 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b332 push 0x8a8e30 */ { uint32_t v = 0x8a8e30u; esp -= 4; ST32(esp, v); }
  /* 85b337 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b339 mov ecx, 0x96ec54 */ ecx = 0x96ec54u;
  /* 85b33e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85b343u); f_547a00(c); RC_CHECKRET(0x85b343u, 0x547a00u, 0x85b343u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85b343 push 0x86c2f0 */ { uint32_t v = 0x86c2f0u; esp -= 4; ST32(esp, v); }
  /* 85b348 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85b34du); f_822293(c); RC_CHECKRET(0x85b34du, 0x822293u, 0x85b34du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85b34d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85b34e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85b350(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39892);
  /* 85b350 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b352 push 0x8a8e3c */ { uint32_t v = 0x8a8e3cu; esp -= 4; ST32(esp, v); }
  /* 85b357 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b359 mov ecx, 0x96ec5c */ ecx = 0x96ec5cu;
  /* 85b35e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85b363u); f_547a00(c); RC_CHECKRET(0x85b363u, 0x547a00u, 0x85b363u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85b363 push 0x86c300 */ { uint32_t v = 0x86c300u; esp -= 4; ST32(esp, v); }
  /* 85b368 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85b36du); f_822293(c); RC_CHECKRET(0x85b36du, 0x822293u, 0x85b36du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85b36d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85b36e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85b370(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39893);
  /* 85b370 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b372 push 0x8a8e5c */ { uint32_t v = 0x8a8e5cu; esp -= 4; ST32(esp, v); }
  /* 85b377 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b379 mov ecx, 0x96ec58 */ ecx = 0x96ec58u;
  /* 85b37e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85b383u); f_547a00(c); RC_CHECKRET(0x85b383u, 0x547a00u, 0x85b383u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85b383 push 0x86c310 */ { uint32_t v = 0x86c310u; esp -= 4; ST32(esp, v); }
  /* 85b388 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85b38du); f_822293(c); RC_CHECKRET(0x85b38du, 0x822293u, 0x85b38du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85b38d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85b38e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85b390(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39894);
  /* 85b390 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b392 push 0x8a8e7c */ { uint32_t v = 0x8a8e7cu; esp -= 4; ST32(esp, v); }
  /* 85b397 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b399 mov ecx, 0x96ec80 */ ecx = 0x96ec80u;
  /* 85b39e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85b3a3u); f_547a00(c); RC_CHECKRET(0x85b3a3u, 0x547a00u, 0x85b3a3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85b3a3 push 0x86c320 */ { uint32_t v = 0x86c320u; esp -= 4; ST32(esp, v); }
  /* 85b3a8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85b3adu); f_822293(c); RC_CHECKRET(0x85b3adu, 0x822293u, 0x85b3adu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85b3ad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85b3ae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85b3b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39895);
  /* 85b3b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b3b2 push 0x8a8e8c */ { uint32_t v = 0x8a8e8cu; esp -= 4; ST32(esp, v); }
  /* 85b3b7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b3b9 mov ecx, 0x96ec8c */ ecx = 0x96ec8cu;
  /* 85b3be call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85b3c3u); f_547a00(c); RC_CHECKRET(0x85b3c3u, 0x547a00u, 0x85b3c3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85b3c3 push 0x86c330 */ { uint32_t v = 0x86c330u; esp -= 4; ST32(esp, v); }
  /* 85b3c8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85b3cdu); f_822293(c); RC_CHECKRET(0x85b3cdu, 0x822293u, 0x85b3cdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85b3cd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85b3ce ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85b3d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39896);
  /* 85b3d0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b3d2 push 0x8a8e9c */ { uint32_t v = 0x8a8e9cu; esp -= 4; ST32(esp, v); }
  /* 85b3d7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b3d9 mov ecx, 0x96ec60 */ ecx = 0x96ec60u;
  /* 85b3de call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85b3e3u); f_547a00(c); RC_CHECKRET(0x85b3e3u, 0x547a00u, 0x85b3e3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85b3e3 push 0x86c340 */ { uint32_t v = 0x86c340u; esp -= 4; ST32(esp, v); }
  /* 85b3e8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85b3edu); f_822293(c); RC_CHECKRET(0x85b3edu, 0x822293u, 0x85b3edu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85b3ed pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85b3ee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85b3f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39897);
  /* 85b3f0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b3f2 push 0x8a8eac */ { uint32_t v = 0x8a8eacu; esp -= 4; ST32(esp, v); }
  /* 85b3f7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b3f9 mov ecx, 0x96ee0c */ ecx = 0x96ee0cu;
  /* 85b3fe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85b403u); f_547a00(c); RC_CHECKRET(0x85b403u, 0x547a00u, 0x85b403u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85b403 push 0x86c350 */ { uint32_t v = 0x86c350u; esp -= 4; ST32(esp, v); }
  /* 85b408 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85b40du); f_822293(c); RC_CHECKRET(0x85b40du, 0x822293u, 0x85b40du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85b40d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85b40e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85b410(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39898);
  /* 85b410 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b412 push 0x8a8ebc */ { uint32_t v = 0x8a8ebcu; esp -= 4; ST32(esp, v); }
  /* 85b417 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b419 mov ecx, 0x96ec70 */ ecx = 0x96ec70u;
  /* 85b41e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85b423u); f_547a00(c); RC_CHECKRET(0x85b423u, 0x547a00u, 0x85b423u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85b423 push 0x86c360 */ { uint32_t v = 0x86c360u; esp -= 4; ST32(esp, v); }
  /* 85b428 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85b42du); f_822293(c); RC_CHECKRET(0x85b42du, 0x822293u, 0x85b42du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85b42d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85b42e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85b430(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39899);
  /* 85b430 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b432 push 0x8a8ed4 */ { uint32_t v = 0x8a8ed4u; esp -= 4; ST32(esp, v); }
  /* 85b437 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b439 mov ecx, 0x96ec34 */ ecx = 0x96ec34u;
  /* 85b43e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85b443u); f_547a00(c); RC_CHECKRET(0x85b443u, 0x547a00u, 0x85b443u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85b443 push 0x86c370 */ { uint32_t v = 0x86c370u; esp -= 4; ST32(esp, v); }
  /* 85b448 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85b44du); f_822293(c); RC_CHECKRET(0x85b44du, 0x822293u, 0x85b44du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85b44d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85b44e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85b450(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39900);
  /* 85b450 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b452 push 0x8a8eec */ { uint32_t v = 0x8a8eecu; esp -= 4; ST32(esp, v); }
  /* 85b457 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b459 mov ecx, 0x96ec48 */ ecx = 0x96ec48u;
  /* 85b45e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85b463u); f_547a00(c); RC_CHECKRET(0x85b463u, 0x547a00u, 0x85b463u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85b463 push 0x86c380 */ { uint32_t v = 0x86c380u; esp -= 4; ST32(esp, v); }
  /* 85b468 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85b46du); f_822293(c); RC_CHECKRET(0x85b46du, 0x822293u, 0x85b46du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85b46d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85b46e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85b470(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39901);
  /* 85b470 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b472 push 0x8a8f04 */ { uint32_t v = 0x8a8f04u; esp -= 4; ST32(esp, v); }
  /* 85b477 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b479 mov ecx, 0x96ed64 */ ecx = 0x96ed64u;
  /* 85b47e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85b483u); f_547a00(c); RC_CHECKRET(0x85b483u, 0x547a00u, 0x85b483u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85b483 push 0x86c390 */ { uint32_t v = 0x86c390u; esp -= 4; ST32(esp, v); }
  /* 85b488 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85b48du); f_822293(c); RC_CHECKRET(0x85b48du, 0x822293u, 0x85b48du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85b48d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85b48e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85b490(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39902);
  /* 85b490 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b492 push 0x8a8f18 */ { uint32_t v = 0x8a8f18u; esp -= 4; ST32(esp, v); }
  /* 85b497 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b499 mov ecx, 0x96ede0 */ ecx = 0x96ede0u;
  /* 85b49e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85b4a3u); f_547a00(c); RC_CHECKRET(0x85b4a3u, 0x547a00u, 0x85b4a3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85b4a3 push 0x86c3a0 */ { uint32_t v = 0x86c3a0u; esp -= 4; ST32(esp, v); }
  /* 85b4a8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85b4adu); f_822293(c); RC_CHECKRET(0x85b4adu, 0x822293u, 0x85b4adu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85b4ad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85b4ae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85b4b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39903);
  /* 85b4b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b4b2 push 0x8a8f2c */ { uint32_t v = 0x8a8f2cu; esp -= 4; ST32(esp, v); }
  /* 85b4b7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b4b9 mov ecx, 0x96ec3c */ ecx = 0x96ec3cu;
  /* 85b4be call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85b4c3u); f_547a00(c); RC_CHECKRET(0x85b4c3u, 0x547a00u, 0x85b4c3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85b4c3 push 0x86c3b0 */ { uint32_t v = 0x86c3b0u; esp -= 4; ST32(esp, v); }
  /* 85b4c8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85b4cdu); f_822293(c); RC_CHECKRET(0x85b4cdu, 0x822293u, 0x85b4cdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85b4cd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85b4ce ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85b4d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39904);
  /* 85b4d0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b4d2 push 0x8a8f48 */ { uint32_t v = 0x8a8f48u; esp -= 4; ST32(esp, v); }
  /* 85b4d7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b4d9 mov ecx, 0x96ec64 */ ecx = 0x96ec64u;
  /* 85b4de call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85b4e3u); f_547a00(c); RC_CHECKRET(0x85b4e3u, 0x547a00u, 0x85b4e3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85b4e3 push 0x86c3c0 */ { uint32_t v = 0x86c3c0u; esp -= 4; ST32(esp, v); }
  /* 85b4e8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85b4edu); f_822293(c); RC_CHECKRET(0x85b4edu, 0x822293u, 0x85b4edu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85b4ed pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85b4ee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85b4f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39905);
  /* 85b4f0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b4f2 push 0x8a8f64 */ { uint32_t v = 0x8a8f64u; esp -= 4; ST32(esp, v); }
  /* 85b4f7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b4f9 mov ecx, 0x96ec40 */ ecx = 0x96ec40u;
  /* 85b4fe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85b503u); f_547a00(c); RC_CHECKRET(0x85b503u, 0x547a00u, 0x85b503u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85b503 push 0x86c3d0 */ { uint32_t v = 0x86c3d0u; esp -= 4; ST32(esp, v); }
  /* 85b508 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85b50du); f_822293(c); RC_CHECKRET(0x85b50du, 0x822293u, 0x85b50du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85b50d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85b50e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85b510(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39906);
  /* 85b510 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b512 push 0x8a8f80 */ { uint32_t v = 0x8a8f80u; esp -= 4; ST32(esp, v); }
  /* 85b517 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b519 mov ecx, 0x96ec38 */ ecx = 0x96ec38u;
  /* 85b51e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85b523u); f_547a00(c); RC_CHECKRET(0x85b523u, 0x547a00u, 0x85b523u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85b523 push 0x86c3e0 */ { uint32_t v = 0x86c3e0u; esp -= 4; ST32(esp, v); }
  /* 85b528 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85b52du); f_822293(c); RC_CHECKRET(0x85b52du, 0x822293u, 0x85b52du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85b52d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85b52e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85b530(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39907);
  /* 85b530 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b532 push 0x8a8fa0 */ { uint32_t v = 0x8a8fa0u; esp -= 4; ST32(esp, v); }
  /* 85b537 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b539 mov ecx, 0x96ec7c */ ecx = 0x96ec7cu;
  /* 85b53e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85b543u); f_547a00(c); RC_CHECKRET(0x85b543u, 0x547a00u, 0x85b543u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85b543 push 0x86c3f0 */ { uint32_t v = 0x86c3f0u; esp -= 4; ST32(esp, v); }
  /* 85b548 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85b54du); f_822293(c); RC_CHECKRET(0x85b54du, 0x822293u, 0x85b54du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85b54d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85b54e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85b550(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39908);
  /* 85b550 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b552 push 0x8a8fbc */ { uint32_t v = 0x8a8fbcu; esp -= 4; ST32(esp, v); }
  /* 85b557 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b559 mov ecx, 0x96ec74 */ ecx = 0x96ec74u;
  /* 85b55e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85b563u); f_547a00(c); RC_CHECKRET(0x85b563u, 0x547a00u, 0x85b563u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85b563 push 0x86c400 */ { uint32_t v = 0x86c400u; esp -= 4; ST32(esp, v); }
  /* 85b568 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85b56du); f_822293(c); RC_CHECKRET(0x85b56du, 0x822293u, 0x85b56du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85b56d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85b56e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85b570(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39909);
  /* 85b570 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b572 push 0x8a8fd0 */ { uint32_t v = 0x8a8fd0u; esp -= 4; ST32(esp, v); }
  /* 85b577 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b579 mov ecx, 0x96ec90 */ ecx = 0x96ec90u;
  /* 85b57e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85b583u); f_547a00(c); RC_CHECKRET(0x85b583u, 0x547a00u, 0x85b583u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85b583 push 0x86c410 */ { uint32_t v = 0x86c410u; esp -= 4; ST32(esp, v); }
  /* 85b588 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85b58du); f_822293(c); RC_CHECKRET(0x85b58du, 0x822293u, 0x85b58du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85b58d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85b58e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85b590(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39910);
  /* 85b590 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b592 push 0x8a8fe4 */ { uint32_t v = 0x8a8fe4u; esp -= 4; ST32(esp, v); }
  /* 85b597 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b599 mov ecx, 0x96ec78 */ ecx = 0x96ec78u;
  /* 85b59e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85b5a3u); f_547a00(c); RC_CHECKRET(0x85b5a3u, 0x547a00u, 0x85b5a3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85b5a3 push 0x86c420 */ { uint32_t v = 0x86c420u; esp -= 4; ST32(esp, v); }
  /* 85b5a8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85b5adu); f_822293(c); RC_CHECKRET(0x85b5adu, 0x822293u, 0x85b5adu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85b5ad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85b5ae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85b5b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39911);
  /* 85b5b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b5b2 push 0x8a8ff8 */ { uint32_t v = 0x8a8ff8u; esp -= 4; ST32(esp, v); }
  /* 85b5b7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b5b9 mov ecx, 0x96ec84 */ ecx = 0x96ec84u;
  /* 85b5be call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85b5c3u); f_547a00(c); RC_CHECKRET(0x85b5c3u, 0x547a00u, 0x85b5c3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85b5c3 push 0x86c430 */ { uint32_t v = 0x86c430u; esp -= 4; ST32(esp, v); }
  /* 85b5c8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85b5cdu); f_822293(c); RC_CHECKRET(0x85b5cdu, 0x822293u, 0x85b5cdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85b5cd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85b5ce ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85b5d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39912);
  /* 85b5d0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b5d2 push 0x8a900c */ { uint32_t v = 0x8a900cu; esp -= 4; ST32(esp, v); }
  /* 85b5d7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b5d9 mov ecx, 0x96ec4c */ ecx = 0x96ec4cu;
  /* 85b5de call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85b5e3u); f_547a00(c); RC_CHECKRET(0x85b5e3u, 0x547a00u, 0x85b5e3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85b5e3 push 0x86c440 */ { uint32_t v = 0x86c440u; esp -= 4; ST32(esp, v); }
  /* 85b5e8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85b5edu); f_822293(c); RC_CHECKRET(0x85b5edu, 0x822293u, 0x85b5edu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85b5ed pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85b5ee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85b5f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39913);
  /* 85b5f0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b5f2 push 0x8a9020 */ { uint32_t v = 0x8a9020u; esp -= 4; ST32(esp, v); }
  /* 85b5f7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b5f9 mov ecx, 0x96ec68 */ ecx = 0x96ec68u;
  /* 85b5fe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85b603u); f_547a00(c); RC_CHECKRET(0x85b603u, 0x547a00u, 0x85b603u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85b603 push 0x86c450 */ { uint32_t v = 0x86c450u; esp -= 4; ST32(esp, v); }
  /* 85b608 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85b60du); f_822293(c); RC_CHECKRET(0x85b60du, 0x822293u, 0x85b60du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85b60d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85b60e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85b610(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39914);
  /* 85b610 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b612 push 0x8a9034 */ { uint32_t v = 0x8a9034u; esp -= 4; ST32(esp, v); }
  /* 85b617 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b619 mov ecx, 0x96ec94 */ ecx = 0x96ec94u;
  /* 85b61e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85b623u); f_547a00(c); RC_CHECKRET(0x85b623u, 0x547a00u, 0x85b623u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85b623 push 0x86c460 */ { uint32_t v = 0x86c460u; esp -= 4; ST32(esp, v); }
  /* 85b628 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85b62du); f_822293(c); RC_CHECKRET(0x85b62du, 0x822293u, 0x85b62du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85b62d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85b62e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85b630(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39915);
  /* 85b630 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b632 push 0x8a9058 */ { uint32_t v = 0x8a9058u; esp -= 4; ST32(esp, v); }
  /* 85b637 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b639 mov ecx, 0x96ed44 */ ecx = 0x96ed44u;
  /* 85b63e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85b643u); f_547a00(c); RC_CHECKRET(0x85b643u, 0x547a00u, 0x85b643u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85b643 push 0x86c470 */ { uint32_t v = 0x86c470u; esp -= 4; ST32(esp, v); }
  /* 85b648 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85b64du); f_822293(c); RC_CHECKRET(0x85b64du, 0x822293u, 0x85b64du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85b64d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85b64e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85b650(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39916);
  /* 85b650 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b652 push 0x8a906c */ { uint32_t v = 0x8a906cu; esp -= 4; ST32(esp, v); }
  /* 85b657 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b659 mov ecx, 0x96ec44 */ ecx = 0x96ec44u;
  /* 85b65e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85b663u); f_547a00(c); RC_CHECKRET(0x85b663u, 0x547a00u, 0x85b663u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85b663 push 0x86c480 */ { uint32_t v = 0x86c480u; esp -= 4; ST32(esp, v); }
  /* 85b668 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85b66du); f_822293(c); RC_CHECKRET(0x85b66du, 0x822293u, 0x85b66du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85b66d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85b66e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85b670(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39917);
  /* 85b670 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b672 push 0x8a908c */ { uint32_t v = 0x8a908cu; esp -= 4; ST32(esp, v); }
  /* 85b677 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b679 mov ecx, 0x96ebe0 */ ecx = 0x96ebe0u;
  /* 85b67e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85b683u); f_547a00(c); RC_CHECKRET(0x85b683u, 0x547a00u, 0x85b683u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85b683 push 0x86c490 */ { uint32_t v = 0x86c490u; esp -= 4; ST32(esp, v); }
  /* 85b688 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85b68du); f_822293(c); RC_CHECKRET(0x85b68du, 0x822293u, 0x85b68du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85b68d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85b68e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85b690(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39918);
  /* 85b690 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b692 push 0x87f420 */ { uint32_t v = 0x87f420u; esp -= 4; ST32(esp, v); }
  /* 85b697 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b699 mov ecx, 0x96edbc */ ecx = 0x96edbcu;
  /* 85b69e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85b6a3u); f_547a00(c); RC_CHECKRET(0x85b6a3u, 0x547a00u, 0x85b6a3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85b6a3 push 0x86c4a0 */ { uint32_t v = 0x86c4a0u; esp -= 4; ST32(esp, v); }
  /* 85b6a8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85b6adu); f_822293(c); RC_CHECKRET(0x85b6adu, 0x822293u, 0x85b6adu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85b6ad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85b6ae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85b6b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39919);
  /* 85b6b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b6b2 push 0x8a9090 */ { uint32_t v = 0x8a9090u; esp -= 4; ST32(esp, v); }
  /* 85b6b7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b6b9 mov ecx, 0x96e478 */ ecx = 0x96e478u;
  /* 85b6be call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85b6c3u); f_547a00(c); RC_CHECKRET(0x85b6c3u, 0x547a00u, 0x85b6c3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85b6c3 push 0x86c4b0 */ { uint32_t v = 0x86c4b0u; esp -= 4; ST32(esp, v); }
  /* 85b6c8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85b6cdu); f_822293(c); RC_CHECKRET(0x85b6cdu, 0x822293u, 0x85b6cdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85b6cd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85b6ce ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85b6d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39920);
  /* 85b6d0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b6d2 push 0x8a9098 */ { uint32_t v = 0x8a9098u; esp -= 4; ST32(esp, v); }
  /* 85b6d7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b6d9 mov ecx, 0x96e524 */ ecx = 0x96e524u;
  /* 85b6de call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85b6e3u); f_547a00(c); RC_CHECKRET(0x85b6e3u, 0x547a00u, 0x85b6e3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85b6e3 push 0x86c520 */ { uint32_t v = 0x86c520u; esp -= 4; ST32(esp, v); }
  /* 85b6e8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85b6edu); f_822293(c); RC_CHECKRET(0x85b6edu, 0x822293u, 0x85b6edu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85b6ed pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85b6ee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85b6f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39921);
  /* 85b6f0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b6f2 push 0x8a90b0 */ { uint32_t v = 0x8a90b0u; esp -= 4; ST32(esp, v); }
  /* 85b6f7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b6f9 mov ecx, 0x96e48c */ ecx = 0x96e48cu;
  /* 85b6fe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85b703u); f_547a00(c); RC_CHECKRET(0x85b703u, 0x547a00u, 0x85b703u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85b703 push 0x86c530 */ { uint32_t v = 0x86c530u; esp -= 4; ST32(esp, v); }
  /* 85b708 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85b70du); f_822293(c); RC_CHECKRET(0x85b70du, 0x822293u, 0x85b70du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85b70d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85b70e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85b710(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39922);
  /* 85b710 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b712 push 0x8a90c4 */ { uint32_t v = 0x8a90c4u; esp -= 4; ST32(esp, v); }
  /* 85b717 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b719 mov ecx, 0x96e508 */ ecx = 0x96e508u;
  /* 85b71e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85b723u); f_547a00(c); RC_CHECKRET(0x85b723u, 0x547a00u, 0x85b723u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85b723 push 0x86c540 */ { uint32_t v = 0x86c540u; esp -= 4; ST32(esp, v); }
  /* 85b728 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85b72du); f_822293(c); RC_CHECKRET(0x85b72du, 0x822293u, 0x85b72du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85b72d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85b72e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85b730(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39923);
  /* 85b730 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b732 push 0x87ed70 */ { uint32_t v = 0x87ed70u; esp -= 4; ST32(esp, v); }
  /* 85b737 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b739 mov ecx, 0x96e4f8 */ ecx = 0x96e4f8u;
  /* 85b73e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85b743u); f_547a00(c); RC_CHECKRET(0x85b743u, 0x547a00u, 0x85b743u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85b743 push 0x86c550 */ { uint32_t v = 0x86c550u; esp -= 4; ST32(esp, v); }
  /* 85b748 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85b74du); f_822293(c); RC_CHECKRET(0x85b74du, 0x822293u, 0x85b74du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85b74d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85b74e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85b750(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39924);
  /* 85b750 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b752 push 0x87ed7c */ { uint32_t v = 0x87ed7cu; esp -= 4; ST32(esp, v); }
  /* 85b757 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b759 mov ecx, 0x96eb54 */ ecx = 0x96eb54u;
  /* 85b75e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85b763u); f_547a00(c); RC_CHECKRET(0x85b763u, 0x547a00u, 0x85b763u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85b763 push 0x86c560 */ { uint32_t v = 0x86c560u; esp -= 4; ST32(esp, v); }
  /* 85b768 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85b76du); f_822293(c); RC_CHECKRET(0x85b76du, 0x822293u, 0x85b76du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85b76d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85b76e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85b770(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39925);
  /* 85b770 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b772 push 0x8a90dc */ { uint32_t v = 0x8a90dcu; esp -= 4; ST32(esp, v); }
  /* 85b777 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b779 mov ecx, 0x96e4e0 */ ecx = 0x96e4e0u;
  /* 85b77e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85b783u); f_547a00(c); RC_CHECKRET(0x85b783u, 0x547a00u, 0x85b783u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85b783 push 0x86c570 */ { uint32_t v = 0x86c570u; esp -= 4; ST32(esp, v); }
  /* 85b788 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85b78du); f_822293(c); RC_CHECKRET(0x85b78du, 0x822293u, 0x85b78du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85b78d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85b78e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85b790(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39926);
  /* 85b790 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b792 push 0x8a90f4 */ { uint32_t v = 0x8a90f4u; esp -= 4; ST32(esp, v); }
  /* 85b797 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b799 mov ecx, 0x96e44c */ ecx = 0x96e44cu;
  /* 85b79e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85b7a3u); f_547a00(c); RC_CHECKRET(0x85b7a3u, 0x547a00u, 0x85b7a3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85b7a3 push 0x86c580 */ { uint32_t v = 0x86c580u; esp -= 4; ST32(esp, v); }
  /* 85b7a8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85b7adu); f_822293(c); RC_CHECKRET(0x85b7adu, 0x822293u, 0x85b7adu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85b7ad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85b7ae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85b7b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39927);
  /* 85b7b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b7b2 push 0x8a9104 */ { uint32_t v = 0x8a9104u; esp -= 4; ST32(esp, v); }
  /* 85b7b7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b7b9 mov ecx, 0x96eb40 */ ecx = 0x96eb40u;
  /* 85b7be call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85b7c3u); f_547a00(c); RC_CHECKRET(0x85b7c3u, 0x547a00u, 0x85b7c3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85b7c3 push 0x86c590 */ { uint32_t v = 0x86c590u; esp -= 4; ST32(esp, v); }
  /* 85b7c8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85b7cdu); f_822293(c); RC_CHECKRET(0x85b7cdu, 0x822293u, 0x85b7cdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85b7cd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85b7ce ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85b7d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39928);
  /* 85b7d0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b7d2 push 0x8a910c */ { uint32_t v = 0x8a910cu; esp -= 4; ST32(esp, v); }
  /* 85b7d7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b7d9 mov ecx, 0x96ed1c */ ecx = 0x96ed1cu;
  /* 85b7de call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85b7e3u); f_547a00(c); RC_CHECKRET(0x85b7e3u, 0x547a00u, 0x85b7e3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85b7e3 push 0x86c5a0 */ { uint32_t v = 0x86c5a0u; esp -= 4; ST32(esp, v); }
  /* 85b7e8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85b7edu); f_822293(c); RC_CHECKRET(0x85b7edu, 0x822293u, 0x85b7edu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85b7ed pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85b7ee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85b7f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39929);
  /* 85b7f0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b7f2 push 0x8a9114 */ { uint32_t v = 0x8a9114u; esp -= 4; ST32(esp, v); }
  /* 85b7f7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b7f9 mov ecx, 0x96e528 */ ecx = 0x96e528u;
  /* 85b7fe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85b803u); f_547a00(c); RC_CHECKRET(0x85b803u, 0x547a00u, 0x85b803u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85b803 push 0x86c5b0 */ { uint32_t v = 0x86c5b0u; esp -= 4; ST32(esp, v); }
  /* 85b808 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85b80du); f_822293(c); RC_CHECKRET(0x85b80du, 0x822293u, 0x85b80du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85b80d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85b80e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85b810(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39930);
  /* 85b810 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b812 push 0x8a9124 */ { uint32_t v = 0x8a9124u; esp -= 4; ST32(esp, v); }
  /* 85b817 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b819 mov ecx, 0x96e4d0 */ ecx = 0x96e4d0u;
  /* 85b81e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85b823u); f_547a00(c); RC_CHECKRET(0x85b823u, 0x547a00u, 0x85b823u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85b823 push 0x86c5c0 */ { uint32_t v = 0x86c5c0u; esp -= 4; ST32(esp, v); }
  /* 85b828 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85b82du); f_822293(c); RC_CHECKRET(0x85b82du, 0x822293u, 0x85b82du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85b82d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85b82e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85b830(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39931);
  /* 85b830 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b832 push 0x8a913c */ { uint32_t v = 0x8a913cu; esp -= 4; ST32(esp, v); }
  /* 85b837 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b839 mov ecx, 0x96e498 */ ecx = 0x96e498u;
  /* 85b83e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85b843u); f_547a00(c); RC_CHECKRET(0x85b843u, 0x547a00u, 0x85b843u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85b843 push 0x86c5d0 */ { uint32_t v = 0x86c5d0u; esp -= 4; ST32(esp, v); }
  /* 85b848 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85b84du); f_822293(c); RC_CHECKRET(0x85b84du, 0x822293u, 0x85b84du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85b84d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85b84e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85b850(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39932);
  /* 85b850 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b852 push 0x8a9148 */ { uint32_t v = 0x8a9148u; esp -= 4; ST32(esp, v); }
  /* 85b857 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b859 mov ecx, 0x96e704 */ ecx = 0x96e704u;
  /* 85b85e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85b863u); f_547a00(c); RC_CHECKRET(0x85b863u, 0x547a00u, 0x85b863u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85b863 push 0x86c5e0 */ { uint32_t v = 0x86c5e0u; esp -= 4; ST32(esp, v); }
  /* 85b868 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85b86du); f_822293(c); RC_CHECKRET(0x85b86du, 0x822293u, 0x85b86du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85b86d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85b86e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85b870(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39933);
  /* 85b870 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b872 push 0x8a9158 */ { uint32_t v = 0x8a9158u; esp -= 4; ST32(esp, v); }
  /* 85b877 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b879 mov ecx, 0x96e454 */ ecx = 0x96e454u;
  /* 85b87e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85b883u); f_547a00(c); RC_CHECKRET(0x85b883u, 0x547a00u, 0x85b883u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85b883 push 0x86c5f0 */ { uint32_t v = 0x86c5f0u; esp -= 4; ST32(esp, v); }
  /* 85b888 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85b88du); f_822293(c); RC_CHECKRET(0x85b88du, 0x822293u, 0x85b88du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85b88d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85b88e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85b890(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39934);
  /* 85b890 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b892 push 0x87f474 */ { uint32_t v = 0x87f474u; esp -= 4; ST32(esp, v); }
  /* 85b897 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b899 mov ecx, 0x96e510 */ ecx = 0x96e510u;
  /* 85b89e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85b8a3u); f_547a00(c); RC_CHECKRET(0x85b8a3u, 0x547a00u, 0x85b8a3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85b8a3 push 0x86c600 */ { uint32_t v = 0x86c600u; esp -= 4; ST32(esp, v); }
  /* 85b8a8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85b8adu); f_822293(c); RC_CHECKRET(0x85b8adu, 0x822293u, 0x85b8adu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85b8ad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85b8ae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85b8b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39935);
  /* 85b8b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b8b2 push 0x8a9170 */ { uint32_t v = 0x8a9170u; esp -= 4; ST32(esp, v); }
  /* 85b8b7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b8b9 mov ecx, 0x96e4f0 */ ecx = 0x96e4f0u;
  /* 85b8be call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85b8c3u); f_547a00(c); RC_CHECKRET(0x85b8c3u, 0x547a00u, 0x85b8c3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85b8c3 push 0x86c610 */ { uint32_t v = 0x86c610u; esp -= 4; ST32(esp, v); }
  /* 85b8c8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85b8cdu); f_822293(c); RC_CHECKRET(0x85b8cdu, 0x822293u, 0x85b8cdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85b8cd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85b8ce ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85b8d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39936);
  /* 85b8d0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b8d2 push 0x8a9188 */ { uint32_t v = 0x8a9188u; esp -= 4; ST32(esp, v); }
  /* 85b8d7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b8d9 mov ecx, 0x96e734 */ ecx = 0x96e734u;
  /* 85b8de call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85b8e3u); f_547a00(c); RC_CHECKRET(0x85b8e3u, 0x547a00u, 0x85b8e3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85b8e3 push 0x86c620 */ { uint32_t v = 0x86c620u; esp -= 4; ST32(esp, v); }
  /* 85b8e8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85b8edu); f_822293(c); RC_CHECKRET(0x85b8edu, 0x822293u, 0x85b8edu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85b8ed pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85b8ee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85b8f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39937);
  /* 85b8f0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b8f2 push 0x8a919c */ { uint32_t v = 0x8a919cu; esp -= 4; ST32(esp, v); }
  /* 85b8f7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b8f9 mov ecx, 0x96e4e8 */ ecx = 0x96e4e8u;
  /* 85b8fe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85b903u); f_547a00(c); RC_CHECKRET(0x85b903u, 0x547a00u, 0x85b903u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85b903 push 0x86c630 */ { uint32_t v = 0x86c630u; esp -= 4; ST32(esp, v); }
  /* 85b908 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85b90du); f_822293(c); RC_CHECKRET(0x85b90du, 0x822293u, 0x85b90du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85b90d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85b90e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85b910(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39938);
  /* 85b910 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b912 push 0x8a91b4 */ { uint32_t v = 0x8a91b4u; esp -= 4; ST32(esp, v); }
  /* 85b917 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b919 mov ecx, 0x96e538 */ ecx = 0x96e538u;
  /* 85b91e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85b923u); f_547a00(c); RC_CHECKRET(0x85b923u, 0x547a00u, 0x85b923u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85b923 push 0x86c640 */ { uint32_t v = 0x86c640u; esp -= 4; ST32(esp, v); }
  /* 85b928 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85b92du); f_822293(c); RC_CHECKRET(0x85b92du, 0x822293u, 0x85b92du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85b92d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85b92e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85b930(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39939);
  /* 85b930 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b932 push 0x8a91bc */ { uint32_t v = 0x8a91bcu; esp -= 4; ST32(esp, v); }
  /* 85b937 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b939 mov ecx, 0x96e448 */ ecx = 0x96e448u;
  /* 85b93e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85b943u); f_547a00(c); RC_CHECKRET(0x85b943u, 0x547a00u, 0x85b943u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85b943 push 0x86c650 */ { uint32_t v = 0x86c650u; esp -= 4; ST32(esp, v); }
  /* 85b948 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85b94du); f_822293(c); RC_CHECKRET(0x85b94du, 0x822293u, 0x85b94du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85b94d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85b94e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85b950(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39940);
  /* 85b950 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b952 push 0x8a91c8 */ { uint32_t v = 0x8a91c8u; esp -= 4; ST32(esp, v); }
  /* 85b957 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b959 mov ecx, 0x96e5b0 */ ecx = 0x96e5b0u;
  /* 85b95e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85b963u); f_547a00(c); RC_CHECKRET(0x85b963u, 0x547a00u, 0x85b963u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85b963 push 0x86c660 */ { uint32_t v = 0x86c660u; esp -= 4; ST32(esp, v); }
  /* 85b968 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85b96du); f_822293(c); RC_CHECKRET(0x85b96du, 0x822293u, 0x85b96du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85b96d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85b96e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85b970(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39941);
  /* 85b970 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b972 push 0x87ed70 */ { uint32_t v = 0x87ed70u; esp -= 4; ST32(esp, v); }
  /* 85b977 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b979 mov ecx, 0x96e4e4 */ ecx = 0x96e4e4u;
  /* 85b97e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85b983u); f_547a00(c); RC_CHECKRET(0x85b983u, 0x547a00u, 0x85b983u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85b983 push 0x86c680 */ { uint32_t v = 0x86c680u; esp -= 4; ST32(esp, v); }
  /* 85b988 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85b98du); f_822293(c); RC_CHECKRET(0x85b98du, 0x822293u, 0x85b98du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85b98d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85b98e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85b990(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39942);
  /* 85b990 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b992 push 0x87ed7c */ { uint32_t v = 0x87ed7cu; esp -= 4; ST32(esp, v); }
  /* 85b997 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b999 mov ecx, 0x96e490 */ ecx = 0x96e490u;
  /* 85b99e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85b9a3u); f_547a00(c); RC_CHECKRET(0x85b9a3u, 0x547a00u, 0x85b9a3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85b9a3 push 0x86c690 */ { uint32_t v = 0x86c690u; esp -= 4; ST32(esp, v); }
  /* 85b9a8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85b9adu); f_822293(c); RC_CHECKRET(0x85b9adu, 0x822293u, 0x85b9adu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85b9ad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85b9ae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85b9b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39943);
  /* 85b9b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b9b2 push 0x8a91d0 */ { uint32_t v = 0x8a91d0u; esp -= 4; ST32(esp, v); }
  /* 85b9b7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b9b9 mov ecx, 0x96e480 */ ecx = 0x96e480u;
  /* 85b9be call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85b9c3u); f_547a00(c); RC_CHECKRET(0x85b9c3u, 0x547a00u, 0x85b9c3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85b9c3 push 0x86c6a0 */ { uint32_t v = 0x86c6a0u; esp -= 4; ST32(esp, v); }
  /* 85b9c8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85b9cdu); f_822293(c); RC_CHECKRET(0x85b9cdu, 0x822293u, 0x85b9cdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85b9cd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85b9ce ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85b9d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39944);
  /* 85b9d0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b9d2 push 0x8a91e0 */ { uint32_t v = 0x8a91e0u; esp -= 4; ST32(esp, v); }
  /* 85b9d7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b9d9 mov ecx, 0x96e804 */ ecx = 0x96e804u;
  /* 85b9de call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85b9e3u); f_547a00(c); RC_CHECKRET(0x85b9e3u, 0x547a00u, 0x85b9e3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85b9e3 push 0x86c6b0 */ { uint32_t v = 0x86c6b0u; esp -= 4; ST32(esp, v); }
  /* 85b9e8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85b9edu); f_822293(c); RC_CHECKRET(0x85b9edu, 0x822293u, 0x85b9edu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85b9ed pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85b9ee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85b9f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39945);
  /* 85b9f0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b9f2 push 0x8a91f4 */ { uint32_t v = 0x8a91f4u; esp -= 4; ST32(esp, v); }
  /* 85b9f7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85b9f9 mov ecx, 0x96ec30 */ ecx = 0x96ec30u;
  /* 85b9fe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85ba03u); f_547a00(c); RC_CHECKRET(0x85ba03u, 0x547a00u, 0x85ba03u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85ba03 push 0x86c6c0 */ { uint32_t v = 0x86c6c0u; esp -= 4; ST32(esp, v); }
  /* 85ba08 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85ba0du); f_822293(c); RC_CHECKRET(0x85ba0du, 0x822293u, 0x85ba0du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85ba0d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85ba0e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85ba10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39946);
  /* 85ba10 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85ba12 push 0x8a9208 */ { uint32_t v = 0x8a9208u; esp -= 4; ST32(esp, v); }
  /* 85ba17 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85ba19 mov ecx, 0x96e4fc */ ecx = 0x96e4fcu;
  /* 85ba1e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85ba23u); f_547a00(c); RC_CHECKRET(0x85ba23u, 0x547a00u, 0x85ba23u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85ba23 push 0x86c6d0 */ { uint32_t v = 0x86c6d0u; esp -= 4; ST32(esp, v); }
  /* 85ba28 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85ba2du); f_822293(c); RC_CHECKRET(0x85ba2du, 0x822293u, 0x85ba2du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85ba2d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85ba2e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85ba30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39947);
  /* 85ba30 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85ba32 push 0x8a921c */ { uint32_t v = 0x8a921cu; esp -= 4; ST32(esp, v); }
  /* 85ba37 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85ba39 mov ecx, 0x96e7c4 */ ecx = 0x96e7c4u;
  /* 85ba3e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85ba43u); f_547a00(c); RC_CHECKRET(0x85ba43u, 0x547a00u, 0x85ba43u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85ba43 push 0x86c6e0 */ { uint32_t v = 0x86c6e0u; esp -= 4; ST32(esp, v); }
  /* 85ba48 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85ba4du); f_822293(c); RC_CHECKRET(0x85ba4du, 0x822293u, 0x85ba4du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85ba4d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85ba4e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85ba50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39948);
  /* 85ba50 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85ba52 push 0x8a9228 */ { uint32_t v = 0x8a9228u; esp -= 4; ST32(esp, v); }
  /* 85ba57 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85ba59 mov ecx, 0x96edc8 */ ecx = 0x96edc8u;
  /* 85ba5e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85ba63u); f_547a00(c); RC_CHECKRET(0x85ba63u, 0x547a00u, 0x85ba63u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85ba63 push 0x86c6f0 */ { uint32_t v = 0x86c6f0u; esp -= 4; ST32(esp, v); }
  /* 85ba68 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85ba6du); f_822293(c); RC_CHECKRET(0x85ba6du, 0x822293u, 0x85ba6du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85ba6d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85ba6e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85ba70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39949);
  /* 85ba70 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85ba72 push 0x8a9234 */ { uint32_t v = 0x8a9234u; esp -= 4; ST32(esp, v); }
  /* 85ba77 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85ba79 mov ecx, 0x96e560 */ ecx = 0x96e560u;
  /* 85ba7e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85ba83u); f_547a00(c); RC_CHECKRET(0x85ba83u, 0x547a00u, 0x85ba83u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85ba83 push 0x86c700 */ { uint32_t v = 0x86c700u; esp -= 4; ST32(esp, v); }
  /* 85ba88 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85ba8du); f_822293(c); RC_CHECKRET(0x85ba8du, 0x822293u, 0x85ba8du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85ba8d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85ba8e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85ba90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39950);
  /* 85ba90 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85ba92 push 0x8a924c */ { uint32_t v = 0x8a924cu; esp -= 4; ST32(esp, v); }
  /* 85ba97 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85ba99 mov ecx, 0x96e56c */ ecx = 0x96e56cu;
  /* 85ba9e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85baa3u); f_547a00(c); RC_CHECKRET(0x85baa3u, 0x547a00u, 0x85baa3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85baa3 push 0x86c710 */ { uint32_t v = 0x86c710u; esp -= 4; ST32(esp, v); }
  /* 85baa8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85baadu); f_822293(c); RC_CHECKRET(0x85baadu, 0x822293u, 0x85baadu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85baad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85baae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85bab0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39951);
  /* 85bab0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85bab2 push 0x8a9260 */ { uint32_t v = 0x8a9260u; esp -= 4; ST32(esp, v); }
  /* 85bab7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85bab9 mov ecx, 0x96e740 */ ecx = 0x96e740u;
  /* 85babe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85bac3u); f_547a00(c); RC_CHECKRET(0x85bac3u, 0x547a00u, 0x85bac3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85bac3 push 0x86c720 */ { uint32_t v = 0x86c720u; esp -= 4; ST32(esp, v); }
  /* 85bac8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85bacdu); f_822293(c); RC_CHECKRET(0x85bacdu, 0x822293u, 0x85bacdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85bacd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85bace ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85bad0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39952);
  /* 85bad0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85bad2 push 0x8a9274 */ { uint32_t v = 0x8a9274u; esp -= 4; ST32(esp, v); }
  /* 85bad7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85bad9 mov ecx, 0x96eb38 */ ecx = 0x96eb38u;
  /* 85bade call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85bae3u); f_547a00(c); RC_CHECKRET(0x85bae3u, 0x547a00u, 0x85bae3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85bae3 push 0x86c730 */ { uint32_t v = 0x86c730u; esp -= 4; ST32(esp, v); }
  /* 85bae8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85baedu); f_822293(c); RC_CHECKRET(0x85baedu, 0x822293u, 0x85baedu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85baed pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85baee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85baf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39953);
  /* 85baf0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85baf2 push 0x8a87fc */ { uint32_t v = 0x8a87fcu; esp -= 4; ST32(esp, v); }
  /* 85baf7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85baf9 mov ecx, 0x96e544 */ ecx = 0x96e544u;
  /* 85bafe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85bb03u); f_547a00(c); RC_CHECKRET(0x85bb03u, 0x547a00u, 0x85bb03u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85bb03 push 0x86c740 */ { uint32_t v = 0x86c740u; esp -= 4; ST32(esp, v); }
  /* 85bb08 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85bb0du); f_822293(c); RC_CHECKRET(0x85bb0du, 0x822293u, 0x85bb0du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85bb0d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85bb0e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85bb10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39954);
  /* 85bb10 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 85bb11 mov ecx, 0x48 */ ecx = 0x48u;
  /* 85bb16 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 85bb18 mov edi, 0x96dea8 */ edi = 0x96dea8u;
  /* 85bb1d rep stosd dword ptr es:[edi], eax */ while (ecx) { ST32(edi, eax); edi += 4; ecx--; }
  /* 85bb1f stosb byte ptr es:[edi], al */ ST8(edi, (eax & 0xffu)); edi += 1;
  /* 85bb20 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 85bb21 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x85bb10u); RC_RETCHK(ebx, 0x85bb10u); RC_RETCHK(ebp, 0x85bb10u); RC_RETCHK(esi, 0x85bb10u); RC_RETCHK(edi, 0x85bb10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edi = edi); return;
}

void f_85bb30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39955);
  /* 85bb30 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85bb32 push 0x8a927c */ { uint32_t v = 0x8a927cu; esp -= 4; ST32(esp, v); }
  /* 85bb37 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85bb39 mov ecx, 0x96e73c */ ecx = 0x96e73cu;
  /* 85bb3e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85bb43u); f_547a00(c); RC_CHECKRET(0x85bb43u, 0x547a00u, 0x85bb43u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85bb43 push 0x86c750 */ { uint32_t v = 0x86c750u; esp -= 4; ST32(esp, v); }
  /* 85bb48 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85bb4du); f_822293(c); RC_CHECKRET(0x85bb4du, 0x822293u, 0x85bb4du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85bb4d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85bb4e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85bb50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39956);
  /* 85bb50 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85bb52 push 0x8a928c */ { uint32_t v = 0x8a928cu; esp -= 4; ST32(esp, v); }
  /* 85bb57 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85bb59 mov ecx, 0x96dd4c */ ecx = 0x96dd4cu;
  /* 85bb5e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85bb63u); f_547a00(c); RC_CHECKRET(0x85bb63u, 0x547a00u, 0x85bb63u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85bb63 push 0x86c760 */ { uint32_t v = 0x86c760u; esp -= 4; ST32(esp, v); }
  /* 85bb68 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85bb6du); f_822293(c); RC_CHECKRET(0x85bb6du, 0x822293u, 0x85bb6du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85bb6d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85bb6e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85bb70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39957);
  /* 85bb70 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85bb72 push 0x8a929c */ { uint32_t v = 0x8a929cu; esp -= 4; ST32(esp, v); }
  /* 85bb77 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85bb79 mov ecx, 0x96dd2c */ ecx = 0x96dd2cu;
  /* 85bb7e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85bb83u); f_547a00(c); RC_CHECKRET(0x85bb83u, 0x547a00u, 0x85bb83u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85bb83 push 0x86c770 */ { uint32_t v = 0x86c770u; esp -= 4; ST32(esp, v); }
  /* 85bb88 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85bb8du); f_822293(c); RC_CHECKRET(0x85bb8du, 0x822293u, 0x85bb8du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85bb8d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85bb8e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85bb90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39958);
  /* 85bb90 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85bb92 push 0x8a92ac */ { uint32_t v = 0x8a92acu; esp -= 4; ST32(esp, v); }
  /* 85bb97 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85bb99 mov ecx, 0x96dd20 */ ecx = 0x96dd20u;
  /* 85bb9e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85bba3u); f_547a00(c); RC_CHECKRET(0x85bba3u, 0x547a00u, 0x85bba3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85bba3 push 0x86c780 */ { uint32_t v = 0x86c780u; esp -= 4; ST32(esp, v); }
  /* 85bba8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85bbadu); f_822293(c); RC_CHECKRET(0x85bbadu, 0x822293u, 0x85bbadu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85bbad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85bbae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85bbb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39959);
  /* 85bbb0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85bbb2 push 0x8a92bc */ { uint32_t v = 0x8a92bcu; esp -= 4; ST32(esp, v); }
  /* 85bbb7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85bbb9 mov ecx, 0x96dd14 */ ecx = 0x96dd14u;
  /* 85bbbe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85bbc3u); f_547a00(c); RC_CHECKRET(0x85bbc3u, 0x547a00u, 0x85bbc3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85bbc3 push 0x86c790 */ { uint32_t v = 0x86c790u; esp -= 4; ST32(esp, v); }
  /* 85bbc8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85bbcdu); f_822293(c); RC_CHECKRET(0x85bbcdu, 0x822293u, 0x85bbcdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85bbcd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85bbce ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85bbd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39960);
  /* 85bbd0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85bbd2 push 0x8a87fc */ { uint32_t v = 0x8a87fcu; esp -= 4; ST32(esp, v); }
  /* 85bbd7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85bbd9 mov ecx, 0x96edd0 */ ecx = 0x96edd0u;
  /* 85bbde call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85bbe3u); f_547a00(c); RC_CHECKRET(0x85bbe3u, 0x547a00u, 0x85bbe3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85bbe3 push 0x86c7a0 */ { uint32_t v = 0x86c7a0u; esp -= 4; ST32(esp, v); }
  /* 85bbe8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85bbedu); f_822293(c); RC_CHECKRET(0x85bbedu, 0x822293u, 0x85bbedu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85bbed pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85bbee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85bbf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39961);
  /* 85bbf0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85bbf2 push 0x880c98 */ { uint32_t v = 0x880c98u; esp -= 4; ST32(esp, v); }
  /* 85bbf7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85bbf9 mov ecx, 0x96ed00 */ ecx = 0x96ed00u;
  /* 85bbfe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85bc03u); f_547a00(c); RC_CHECKRET(0x85bc03u, 0x547a00u, 0x85bc03u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85bc03 push 0x86c7b0 */ { uint32_t v = 0x86c7b0u; esp -= 4; ST32(esp, v); }
  /* 85bc08 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85bc0du); f_822293(c); RC_CHECKRET(0x85bc0du, 0x822293u, 0x85bc0du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85bc0d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85bc0e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85bc10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39962);
  /* 85bc10 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85bc12 push 0x8a73cc */ { uint32_t v = 0x8a73ccu; esp -= 4; ST32(esp, v); }
  /* 85bc17 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85bc19 mov ecx, 0x96dd1c */ ecx = 0x96dd1cu;
  /* 85bc1e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85bc23u); f_547a00(c); RC_CHECKRET(0x85bc23u, 0x547a00u, 0x85bc23u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85bc23 push 0x86c7c0 */ { uint32_t v = 0x86c7c0u; esp -= 4; ST32(esp, v); }
  /* 85bc28 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85bc2du); f_822293(c); RC_CHECKRET(0x85bc2du, 0x822293u, 0x85bc2du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85bc2d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85bc2e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85bc30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39963);
  /* 85bc30 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85bc32 push 0x8a89e4 */ { uint32_t v = 0x8a89e4u; esp -= 4; ST32(esp, v); }
  /* 85bc37 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85bc39 mov ecx, 0x96dd28 */ ecx = 0x96dd28u;
  /* 85bc3e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85bc43u); f_547a00(c); RC_CHECKRET(0x85bc43u, 0x547a00u, 0x85bc43u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85bc43 push 0x86c7d0 */ { uint32_t v = 0x86c7d0u; esp -= 4; ST32(esp, v); }
  /* 85bc48 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85bc4du); f_822293(c); RC_CHECKRET(0x85bc4du, 0x822293u, 0x85bc4du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85bc4d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85bc4e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85bc50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39964);
  /* 85bc50 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85bc52 push 0x8a92d4 */ { uint32_t v = 0x8a92d4u; esp -= 4; ST32(esp, v); }
  /* 85bc57 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85bc59 mov ecx, 0x96dd34 */ ecx = 0x96dd34u;
  /* 85bc5e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85bc63u); f_547a00(c); RC_CHECKRET(0x85bc63u, 0x547a00u, 0x85bc63u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85bc63 push 0x86c7e0 */ { uint32_t v = 0x86c7e0u; esp -= 4; ST32(esp, v); }
  /* 85bc68 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85bc6du); f_822293(c); RC_CHECKRET(0x85bc6du, 0x822293u, 0x85bc6du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85bc6d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85bc6e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85bc70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39965);
  /* 85bc70 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85bc72 push 0x8a74e4 */ { uint32_t v = 0x8a74e4u; esp -= 4; ST32(esp, v); }
  /* 85bc77 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85bc79 mov ecx, 0x96dd48 */ ecx = 0x96dd48u;
  /* 85bc7e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85bc83u); f_547a00(c); RC_CHECKRET(0x85bc83u, 0x547a00u, 0x85bc83u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85bc83 push 0x86c7f0 */ { uint32_t v = 0x86c7f0u; esp -= 4; ST32(esp, v); }
  /* 85bc88 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85bc8du); f_822293(c); RC_CHECKRET(0x85bc8du, 0x822293u, 0x85bc8du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85bc8d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85bc8e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85bc90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39966);
  /* 85bc90 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85bc92 push 0x8a7524 */ { uint32_t v = 0x8a7524u; esp -= 4; ST32(esp, v); }
  /* 85bc97 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85bc99 mov ecx, 0x96dd24 */ ecx = 0x96dd24u;
  /* 85bc9e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85bca3u); f_547a00(c); RC_CHECKRET(0x85bca3u, 0x547a00u, 0x85bca3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85bca3 push 0x86c800 */ { uint32_t v = 0x86c800u; esp -= 4; ST32(esp, v); }
  /* 85bca8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85bcadu); f_822293(c); RC_CHECKRET(0x85bcadu, 0x822293u, 0x85bcadu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85bcad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85bcae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85bcb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39967);
  /* 85bcb0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85bcb2 push 0x8a7518 */ { uint32_t v = 0x8a7518u; esp -= 4; ST32(esp, v); }
  /* 85bcb7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85bcb9 mov ecx, 0x96dd40 */ ecx = 0x96dd40u;
  /* 85bcbe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85bcc3u); f_547a00(c); RC_CHECKRET(0x85bcc3u, 0x547a00u, 0x85bcc3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85bcc3 push 0x86c810 */ { uint32_t v = 0x86c810u; esp -= 4; ST32(esp, v); }
  /* 85bcc8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85bccdu); f_822293(c); RC_CHECKRET(0x85bccdu, 0x822293u, 0x85bccdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85bccd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85bcce ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85bcd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39968);
  /* 85bcd0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85bcd2 push 0x8a750c */ { uint32_t v = 0x8a750cu; esp -= 4; ST32(esp, v); }
  /* 85bcd7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85bcd9 mov ecx, 0x96ddd4 */ ecx = 0x96ddd4u;
  /* 85bcde call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85bce3u); f_547a00(c); RC_CHECKRET(0x85bce3u, 0x547a00u, 0x85bce3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85bce3 push 0x86c820 */ { uint32_t v = 0x86c820u; esp -= 4; ST32(esp, v); }
  /* 85bce8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85bcedu); f_822293(c); RC_CHECKRET(0x85bcedu, 0x822293u, 0x85bcedu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85bced pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85bcee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85bcf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39969);
  /* 85bcf0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85bcf2 push 0x8a7500 */ { uint32_t v = 0x8a7500u; esp -= 4; ST32(esp, v); }
  /* 85bcf7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85bcf9 mov ecx, 0x96dd44 */ ecx = 0x96dd44u;
  /* 85bcfe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85bd03u); f_547a00(c); RC_CHECKRET(0x85bd03u, 0x547a00u, 0x85bd03u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85bd03 push 0x86c830 */ { uint32_t v = 0x86c830u; esp -= 4; ST32(esp, v); }
  /* 85bd08 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85bd0du); f_822293(c); RC_CHECKRET(0x85bd0du, 0x822293u, 0x85bd0du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85bd0d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85bd0e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85bd10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39970);
  /* 85bd10 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85bd12 push 0x8a74f4 */ { uint32_t v = 0x8a74f4u; esp -= 4; ST32(esp, v); }
  /* 85bd17 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85bd19 mov ecx, 0x96dd38 */ ecx = 0x96dd38u;
  /* 85bd1e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85bd23u); f_547a00(c); RC_CHECKRET(0x85bd23u, 0x547a00u, 0x85bd23u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85bd23 push 0x86c840 */ { uint32_t v = 0x86c840u; esp -= 4; ST32(esp, v); }
  /* 85bd28 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85bd2du); f_822293(c); RC_CHECKRET(0x85bd2du, 0x822293u, 0x85bd2du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85bd2d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85bd2e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85bd30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39971);
  /* 85bd30 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85bd32 push 0x8a74d4 */ { uint32_t v = 0x8a74d4u; esp -= 4; ST32(esp, v); }
  /* 85bd37 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85bd39 mov ecx, 0x96eb50 */ ecx = 0x96eb50u;
  /* 85bd3e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85bd43u); f_547a00(c); RC_CHECKRET(0x85bd43u, 0x547a00u, 0x85bd43u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85bd43 push 0x86c850 */ { uint32_t v = 0x86c850u; esp -= 4; ST32(esp, v); }
  /* 85bd48 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85bd4du); f_822293(c); RC_CHECKRET(0x85bd4du, 0x822293u, 0x85bd4du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85bd4d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85bd4e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85bd50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39972);
  /* 85bd50 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85bd52 push 0x8a7530 */ { uint32_t v = 0x8a7530u; esp -= 4; ST32(esp, v); }
  /* 85bd57 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85bd59 mov ecx, 0x96dd18 */ ecx = 0x96dd18u;
  /* 85bd5e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85bd63u); f_547a00(c); RC_CHECKRET(0x85bd63u, 0x547a00u, 0x85bd63u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85bd63 push 0x86c860 */ { uint32_t v = 0x86c860u; esp -= 4; ST32(esp, v); }
  /* 85bd68 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85bd6du); f_822293(c); RC_CHECKRET(0x85bd6du, 0x822293u, 0x85bd6du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85bd6d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85bd6e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85bd70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39973);
  /* 85bd70 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85bd72 push 0x8a92e0 */ { uint32_t v = 0x8a92e0u; esp -= 4; ST32(esp, v); }
  /* 85bd77 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85bd79 mov ecx, 0x96dd10 */ ecx = 0x96dd10u;
  /* 85bd7e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85bd83u); f_547a00(c); RC_CHECKRET(0x85bd83u, 0x547a00u, 0x85bd83u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85bd83 push 0x86c870 */ { uint32_t v = 0x86c870u; esp -= 4; ST32(esp, v); }
  /* 85bd88 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85bd8du); f_822293(c); RC_CHECKRET(0x85bd8du, 0x822293u, 0x85bd8du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85bd8d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85bd8e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85bd90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39974);
  /* 85bd90 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85bd92 push 0x8a92f4 */ { uint32_t v = 0x8a92f4u; esp -= 4; ST32(esp, v); }
  /* 85bd97 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85bd99 mov ecx, 0x96ee18 */ ecx = 0x96ee18u;
  /* 85bd9e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85bda3u); f_547a00(c); RC_CHECKRET(0x85bda3u, 0x547a00u, 0x85bda3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85bda3 push 0x86c880 */ { uint32_t v = 0x86c880u; esp -= 4; ST32(esp, v); }
  /* 85bda8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85bdadu); f_822293(c); RC_CHECKRET(0x85bdadu, 0x822293u, 0x85bdadu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85bdad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85bdae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85bdb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39975);
  /* 85bdb0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85bdb2 push 0x8a9308 */ { uint32_t v = 0x8a9308u; esp -= 4; ST32(esp, v); }
  /* 85bdb7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85bdb9 mov ecx, 0x96dd3c */ ecx = 0x96dd3cu;
  /* 85bdbe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85bdc3u); f_547a00(c); RC_CHECKRET(0x85bdc3u, 0x547a00u, 0x85bdc3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85bdc3 push 0x86c890 */ { uint32_t v = 0x86c890u; esp -= 4; ST32(esp, v); }
  /* 85bdc8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85bdcdu); f_822293(c); RC_CHECKRET(0x85bdcdu, 0x822293u, 0x85bdcdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85bdcd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85bdce ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85bdd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39976);
  /* 85bdd0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85bdd2 push 0x8a931c */ { uint32_t v = 0x8a931cu; esp -= 4; ST32(esp, v); }
  /* 85bdd7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85bdd9 mov ecx, 0x96dd30 */ ecx = 0x96dd30u;
  /* 85bdde call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85bde3u); f_547a00(c); RC_CHECKRET(0x85bde3u, 0x547a00u, 0x85bde3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85bde3 push 0x86c8a0 */ { uint32_t v = 0x86c8a0u; esp -= 4; ST32(esp, v); }
  /* 85bde8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85bdedu); f_822293(c); RC_CHECKRET(0x85bdedu, 0x822293u, 0x85bdedu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85bded pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85bdee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85bdf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39977);
  /* 85bdf0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85bdf2 push 0x8a9334 */ { uint32_t v = 0x8a9334u; esp -= 4; ST32(esp, v); }
  /* 85bdf7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85bdf9 mov ecx, 0x96ddf0 */ ecx = 0x96ddf0u;
  /* 85bdfe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85be03u); f_547a00(c); RC_CHECKRET(0x85be03u, 0x547a00u, 0x85be03u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85be03 push 0x86c8b0 */ { uint32_t v = 0x86c8b0u; esp -= 4; ST32(esp, v); }
  /* 85be08 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85be0du); f_822293(c); RC_CHECKRET(0x85be0du, 0x822293u, 0x85be0du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85be0d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85be0e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85be10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39978);
  /* 85be10 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85be12 push 0x8a934c */ { uint32_t v = 0x8a934cu; esp -= 4; ST32(esp, v); }
  /* 85be17 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85be19 mov ecx, 0x96dd54 */ ecx = 0x96dd54u;
  /* 85be1e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85be23u); f_547a00(c); RC_CHECKRET(0x85be23u, 0x547a00u, 0x85be23u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85be23 push 0x86c8c0 */ { uint32_t v = 0x86c8c0u; esp -= 4; ST32(esp, v); }
  /* 85be28 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85be2du); f_822293(c); RC_CHECKRET(0x85be2du, 0x822293u, 0x85be2du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85be2d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85be2e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85be30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39979);
  /* 85be30 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85be33 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 85be34 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 85be35 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 85be37 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 85be38 push 0x8a94b0 */ { uint32_t v = 0x8a94b0u; esp -= 4; ST32(esp, v); }
  /* 85be3d push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 85be3e lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 85be42 mov dword ptr [esp + 0x14], edi */ ST32((uint32_t)(esp + 0x14u), edi);
  /* 85be46 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85be4bu); f_547a00(c); RC_CHECKRET(0x85be4bu, 0x547a00u, 0x85be4bu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85be4b lea eax, [esp + 8] */ eax = (uint32_t)(esp + 0x8u);
  /* 85be4f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85be50 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 85be54 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 85be55 mov ecx, 0x96db50 */ ecx = 0x96db50u;
  /* 85be5a call 0x7301f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21622)) { c->esp -= 4; ST32(c->esp, 0x85be5fu); fi_7301f0(c); RC_CHECKRET(0x85be5fu, 0x7301f0u, 0x85be5fu); } else rc_native(c, 0x7301f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 85be5f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 85be60 push 0x8a949c */ { uint32_t v = 0x8a949cu; esp -= 4; ST32(esp, v); }
  /* 85be65 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 85be66 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 85be6a mov dword ptr [esp + 0x18], edi */ ST32((uint32_t)(esp + 0x18u), edi);
  /* 85be6e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85be73u); f_547a00(c); RC_CHECKRET(0x85be73u, 0x547a00u, 0x85be73u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85be73 lea edx, [esp + 0xc] */ edx = (uint32_t)(esp + 0xcu);
  /* 85be77 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 85be78 lea eax, [esp + 0xc] */ eax = (uint32_t)(esp + 0xcu);
  /* 85be7c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85be7d mov ecx, 0x96db58 */ ecx = 0x96db58u;
  /* 85be82 call 0x7301f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21622)) { c->esp -= 4; ST32(c->esp, 0x85be87u); fi_7301f0(c); RC_CHECKRET(0x85be87u, 0x7301f0u, 0x85be87u); } else rc_native(c, 0x7301f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 85be87 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 85be88 push 0x8a9484 */ { uint32_t v = 0x8a9484u; esp -= 4; ST32(esp, v); }
  /* 85be8d push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 85be8e lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 85be92 mov dword ptr [esp + 0x18], edi */ ST32((uint32_t)(esp + 0x18u), edi);
  /* 85be96 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85be9bu); f_547a00(c); RC_CHECKRET(0x85be9bu, 0x547a00u, 0x85be9bu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85be9b lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 85be9f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 85bea0 lea edx, [esp + 0xc] */ edx = (uint32_t)(esp + 0xcu);
  /* 85bea4 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 85bea5 mov ecx, 0x96db60 */ ecx = 0x96db60u;
  /* 85beaa call 0x7301f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21622)) { c->esp -= 4; ST32(c->esp, 0x85beafu); fi_7301f0(c); RC_CHECKRET(0x85beafu, 0x7301f0u, 0x85beafu); } else rc_native(c, 0x7301f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 85beaf push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 85beb0 push 0x8a946c */ { uint32_t v = 0x8a946cu; esp -= 4; ST32(esp, v); }
  /* 85beb5 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 85beb6 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 85beba mov dword ptr [esp + 0x18], edi */ ST32((uint32_t)(esp + 0x18u), edi);
  /* 85bebe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85bec3u); f_547a00(c); RC_CHECKRET(0x85bec3u, 0x547a00u, 0x85bec3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85bec3 lea eax, [esp + 0xc] */ eax = (uint32_t)(esp + 0xcu);
  /* 85bec7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85bec8 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 85becc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 85becd mov ecx, 0x96db68 */ ecx = 0x96db68u;
  /* 85bed2 call 0x7301f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21622)) { c->esp -= 4; ST32(c->esp, 0x85bed7u); fi_7301f0(c); RC_CHECKRET(0x85bed7u, 0x7301f0u, 0x85bed7u); } else rc_native(c, 0x7301f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 85bed7 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 85bed8 push 0x8a9458 */ { uint32_t v = 0x8a9458u; esp -= 4; ST32(esp, v); }
  /* 85bedd push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 85bede lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 85bee2 mov dword ptr [esp + 0x18], edi */ ST32((uint32_t)(esp + 0x18u), edi);
  /* 85bee6 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85beebu); f_547a00(c); RC_CHECKRET(0x85beebu, 0x547a00u, 0x85beebu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85beeb lea edx, [esp + 0xc] */ edx = (uint32_t)(esp + 0xcu);
  /* 85beef push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 85bef0 lea eax, [esp + 0xc] */ eax = (uint32_t)(esp + 0xcu);
  /* 85bef4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85bef5 mov ecx, 0x96db70 */ ecx = 0x96db70u;
  /* 85befa call 0x7301f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21622)) { c->esp -= 4; ST32(c->esp, 0x85beffu); fi_7301f0(c); RC_CHECKRET(0x85beffu, 0x7301f0u, 0x85beffu); } else rc_native(c, 0x7301f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 85beff push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 85bf00 push 0x8a9444 */ { uint32_t v = 0x8a9444u; esp -= 4; ST32(esp, v); }
  /* 85bf05 mov esi, 1 */ esi = 0x1u;
  /* 85bf0a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 85bf0b lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 85bf0f mov dword ptr [esp + 0x18], esi */ ST32((uint32_t)(esp + 0x18u), esi);
  /* 85bf13 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85bf18u); f_547a00(c); RC_CHECKRET(0x85bf18u, 0x547a00u, 0x85bf18u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85bf18 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 85bf1c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 85bf1d lea edx, [esp + 0xc] */ edx = (uint32_t)(esp + 0xcu);
  /* 85bf21 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 85bf22 mov ecx, 0x96db78 */ ecx = 0x96db78u;
  /* 85bf27 call 0x7301f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21622)) { c->esp -= 4; ST32(c->esp, 0x85bf2cu); fi_7301f0(c); RC_CHECKRET(0x85bf2cu, 0x7301f0u, 0x85bf2cu); } else rc_native(c, 0x7301f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 85bf2c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 85bf2d push 0x8a9430 */ { uint32_t v = 0x8a9430u; esp -= 4; ST32(esp, v); }
  /* 85bf32 mov dword ptr [esp + 0x14], esi */ ST32((uint32_t)(esp + 0x14u), esi);
  /* 85bf36 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 85bf37 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 85bf3b call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85bf40u); f_547a00(c); RC_CHECKRET(0x85bf40u, 0x547a00u, 0x85bf40u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85bf40 lea eax, [esp + 0xc] */ eax = (uint32_t)(esp + 0xcu);
  /* 85bf44 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85bf45 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 85bf49 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 85bf4a mov ecx, 0x96db80 */ ecx = 0x96db80u;
  /* 85bf4f call 0x7301f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21622)) { c->esp -= 4; ST32(c->esp, 0x85bf54u); fi_7301f0(c); RC_CHECKRET(0x85bf54u, 0x7301f0u, 0x85bf54u); } else rc_native(c, 0x7301f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 85bf54 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 85bf55 push 0x8a9414 */ { uint32_t v = 0x8a9414u; esp -= 4; ST32(esp, v); }
  /* 85bf5a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 85bf5b lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 85bf5f mov dword ptr [esp + 0x18], esi */ ST32((uint32_t)(esp + 0x18u), esi);
  /* 85bf63 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85bf68u); f_547a00(c); RC_CHECKRET(0x85bf68u, 0x547a00u, 0x85bf68u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85bf68 lea edx, [esp + 0xc] */ edx = (uint32_t)(esp + 0xcu);
  /* 85bf6c push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 85bf6d lea eax, [esp + 0xc] */ eax = (uint32_t)(esp + 0xcu);
  /* 85bf71 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85bf72 mov ecx, 0x96db88 */ ecx = 0x96db88u;
  /* 85bf77 call 0x7301f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21622)) { c->esp -= 4; ST32(c->esp, 0x85bf7cu); fi_7301f0(c); RC_CHECKRET(0x85bf7cu, 0x7301f0u, 0x85bf7cu); } else rc_native(c, 0x7301f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 85bf7c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 85bf7d push 0x8a93fc */ { uint32_t v = 0x8a93fcu; esp -= 4; ST32(esp, v); }
  /* 85bf82 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 85bf83 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 85bf87 mov dword ptr [esp + 0x18], esi */ ST32((uint32_t)(esp + 0x18u), esi);
  /* 85bf8b call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85bf90u); f_547a00(c); RC_CHECKRET(0x85bf90u, 0x547a00u, 0x85bf90u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85bf90 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 85bf94 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 85bf95 lea edx, [esp + 0xc] */ edx = (uint32_t)(esp + 0xcu);
  /* 85bf99 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 85bf9a mov ecx, 0x96db90 */ ecx = 0x96db90u;
  /* 85bf9f call 0x7301f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21622)) { c->esp -= 4; ST32(c->esp, 0x85bfa4u); fi_7301f0(c); RC_CHECKRET(0x85bfa4u, 0x7301f0u, 0x85bfa4u); } else rc_native(c, 0x7301f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 85bfa4 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 85bfa5 push 0x8a93e0 */ { uint32_t v = 0x8a93e0u; esp -= 4; ST32(esp, v); }
  /* 85bfaa push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 85bfab lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 85bfaf mov dword ptr [esp + 0x18], esi */ ST32((uint32_t)(esp + 0x18u), esi);
  /* 85bfb3 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85bfb8u); f_547a00(c); RC_CHECKRET(0x85bfb8u, 0x547a00u, 0x85bfb8u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85bfb8 lea eax, [esp + 0xc] */ eax = (uint32_t)(esp + 0xcu);
  /* 85bfbc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85bfbd lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 85bfc1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 85bfc2 mov ecx, 0x96db98 */ ecx = 0x96db98u;
  /* 85bfc7 call 0x7301f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21622)) { c->esp -= 4; ST32(c->esp, 0x85bfccu); fi_7301f0(c); RC_CHECKRET(0x85bfccu, 0x7301f0u, 0x85bfccu); } else rc_native(c, 0x7301f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 85bfcc push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 85bfcd push 0x8a93c4 */ { uint32_t v = 0x8a93c4u; esp -= 4; ST32(esp, v); }
  /* 85bfd2 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 85bfd3 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 85bfd7 mov dword ptr [esp + 0x18], esi */ ST32((uint32_t)(esp + 0x18u), esi);
  /* 85bfdb call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85bfe0u); f_547a00(c); RC_CHECKRET(0x85bfe0u, 0x547a00u, 0x85bfe0u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85bfe0 lea edx, [esp + 0xc] */ edx = (uint32_t)(esp + 0xcu);
  /* 85bfe4 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 85bfe5 lea eax, [esp + 0xc] */ eax = (uint32_t)(esp + 0xcu);
  /* 85bfe9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85bfea mov ecx, 0x96dba0 */ ecx = 0x96dba0u;
  /* 85bfef call 0x7301f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21622)) { c->esp -= 4; ST32(c->esp, 0x85bff4u); fi_7301f0(c); RC_CHECKRET(0x85bff4u, 0x7301f0u, 0x85bff4u); } else rc_native(c, 0x7301f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 85bff4 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 85bff5 push 0x8a93a4 */ { uint32_t v = 0x8a93a4u; esp -= 4; ST32(esp, v); }
  /* 85bffa push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 85bffb lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 85bfff mov dword ptr [esp + 0x18], esi */ ST32((uint32_t)(esp + 0x18u), esi);
  /* 85c003 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85c008u); f_547a00(c); RC_CHECKRET(0x85c008u, 0x547a00u, 0x85c008u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85c008 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 85c00c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 85c00d lea edx, [esp + 0xc] */ edx = (uint32_t)(esp + 0xcu);
  /* 85c011 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 85c012 mov ecx, 0x96dba8 */ ecx = 0x96dba8u;
  /* 85c017 call 0x7301f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21622)) { c->esp -= 4; ST32(c->esp, 0x85c01cu); fi_7301f0(c); RC_CHECKRET(0x85c01cu, 0x7301f0u, 0x85c01cu); } else rc_native(c, 0x7301f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 85c01c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 85c01d push 0x8a9390 */ { uint32_t v = 0x8a9390u; esp -= 4; ST32(esp, v); }
  /* 85c022 mov esi, 2 */ esi = 0x2u;
  /* 85c027 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 85c028 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 85c02c mov dword ptr [esp + 0x18], esi */ ST32((uint32_t)(esp + 0x18u), esi);
  /* 85c030 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85c035u); f_547a00(c); RC_CHECKRET(0x85c035u, 0x547a00u, 0x85c035u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85c035 lea eax, [esp + 0xc] */ eax = (uint32_t)(esp + 0xcu);
  /* 85c039 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85c03a lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 85c03e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 85c03f mov ecx, 0x96dbb0 */ ecx = 0x96dbb0u;
  /* 85c044 call 0x7301f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21622)) { c->esp -= 4; ST32(c->esp, 0x85c049u); fi_7301f0(c); RC_CHECKRET(0x85c049u, 0x7301f0u, 0x85c049u); } else rc_native(c, 0x7301f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 85c049 mov dword ptr [esp + 0xc], esi */ ST32((uint32_t)(esp + 0xcu), esi);
  /* 85c04d push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 85c04e push 0x8a937c */ { uint32_t v = 0x8a937cu; esp -= 4; ST32(esp, v); }
  /* 85c053 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 85c054 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 85c058 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85c05du); f_547a00(c); RC_CHECKRET(0x85c05du, 0x547a00u, 0x85c05du); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85c05d lea edx, [esp + 0xc] */ edx = (uint32_t)(esp + 0xcu);
  /* 85c061 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 85c062 lea eax, [esp + 0xc] */ eax = (uint32_t)(esp + 0xcu);
  /* 85c066 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85c067 mov ecx, 0x96dbb8 */ ecx = 0x96dbb8u;
  /* 85c06c call 0x7301f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21622)) { c->esp -= 4; ST32(c->esp, 0x85c071u); fi_7301f0(c); RC_CHECKRET(0x85c071u, 0x7301f0u, 0x85c071u); } else rc_native(c, 0x7301f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 85c071 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 85c072 push 0x8a9364 */ { uint32_t v = 0x8a9364u; esp -= 4; ST32(esp, v); }
  /* 85c077 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 85c078 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 85c07c mov dword ptr [esp + 0x18], esi */ ST32((uint32_t)(esp + 0x18u), esi);
  /* 85c080 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85c085u); f_547a00(c); RC_CHECKRET(0x85c085u, 0x547a00u, 0x85c085u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85c085 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 85c089 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 85c08a lea edx, [esp + 0xc] */ edx = (uint32_t)(esp + 0xcu);
  /* 85c08e push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 85c08f mov ecx, 0x96dbc0 */ ecx = 0x96dbc0u;
  /* 85c094 call 0x7301f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21622)) { c->esp -= 4; ST32(c->esp, 0x85c099u); fi_7301f0(c); RC_CHECKRET(0x85c099u, 0x7301f0u, 0x85c099u); } else rc_native(c, 0x7301f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 85c099 push 0x86dd10 */ { uint32_t v = 0x86dd10u; esp -= 4; ST32(esp, v); }
  /* 85c09e call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85c0a3u); f_822293(c); RC_CHECKRET(0x85c0a3u, 0x822293u, 0x85c0a3u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85c0a3 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85c0a6 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 85c0a7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 85c0a8 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85c0ab ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x85be30u); RC_RETCHK(edi, 0x85be30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85c0b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39980);
  /* 85c0b0 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85c0b3 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c0b5 push 0x8a9458 */ { uint32_t v = 0x8a9458u; esp -= 4; ST32(esp, v); }
  /* 85c0ba push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c0bc lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 85c0c0 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85c0c5u); f_547a00(c); RC_CHECKRET(0x85c0c5u, 0x547a00u, 0x85c0c5u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85c0c5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c0c7 push 0x8a94b0 */ { uint32_t v = 0x8a94b0u; esp -= 4; ST32(esp, v); }
  /* 85c0cc push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c0ce lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 85c0d2 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85c0d7u); f_547a00(c); RC_CHECKRET(0x85c0d7u, 0x547a00u, 0x85c0d7u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85c0d7 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 85c0da push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85c0db lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 85c0df push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 85c0e0 mov ecx, 0x96eb5c */ ecx = 0x96eb5cu;
  /* 85c0e5 call 0x7301f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21622)) { c->esp -= 4; ST32(c->esp, 0x85c0eau); fi_7301f0(c); RC_CHECKRET(0x85c0eau, 0x7301f0u, 0x85c0eau); } else rc_native(c, 0x7301f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 85c0ea push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c0ec push 0x8a93fc */ { uint32_t v = 0x8a93fcu; esp -= 4; ST32(esp, v); }
  /* 85c0f1 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c0f3 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 85c0f7 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85c0fcu); f_547a00(c); RC_CHECKRET(0x85c0fcu, 0x547a00u, 0x85c0fcu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85c0fc push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c0fe push 0x8a9444 */ { uint32_t v = 0x8a9444u; esp -= 4; ST32(esp, v); }
  /* 85c103 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c105 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 85c109 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85c10eu); f_547a00(c); RC_CHECKRET(0x85c10eu, 0x547a00u, 0x85c10eu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85c10e lea edx, [esp + 4] */ edx = (uint32_t)(esp + 0x4u);
  /* 85c112 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 85c113 lea eax, [esp + 4] */ eax = (uint32_t)(esp + 0x4u);
  /* 85c117 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85c118 mov ecx, 0x96eb64 */ ecx = 0x96eb64u;
  /* 85c11d call 0x7301f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21622)) { c->esp -= 4; ST32(c->esp, 0x85c122u); fi_7301f0(c); RC_CHECKRET(0x85c122u, 0x7301f0u, 0x85c122u); } else rc_native(c, 0x7301f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 85c122 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c124 push 0x8a93a4 */ { uint32_t v = 0x8a93a4u; esp -= 4; ST32(esp, v); }
  /* 85c129 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c12b lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 85c12f call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85c134u); f_547a00(c); RC_CHECKRET(0x85c134u, 0x547a00u, 0x85c134u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85c134 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c136 push 0x8a93e0 */ { uint32_t v = 0x8a93e0u; esp -= 4; ST32(esp, v); }
  /* 85c13b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c13d lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 85c141 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85c146u); f_547a00(c); RC_CHECKRET(0x85c146u, 0x547a00u, 0x85c146u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85c146 lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 85c14a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 85c14b lea edx, [esp + 4] */ edx = (uint32_t)(esp + 0x4u);
  /* 85c14f push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 85c150 mov ecx, 0x96eb6c */ ecx = 0x96eb6cu;
  /* 85c155 call 0x7301f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21622)) { c->esp -= 4; ST32(c->esp, 0x85c15au); fi_7301f0(c); RC_CHECKRET(0x85c15au, 0x7301f0u, 0x85c15au); } else rc_native(c, 0x7301f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 85c15a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c15c push 0x8a9364 */ { uint32_t v = 0x8a9364u; esp -= 4; ST32(esp, v); }
  /* 85c161 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c163 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 85c167 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85c16cu); f_547a00(c); RC_CHECKRET(0x85c16cu, 0x547a00u, 0x85c16cu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85c16c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c16e push 0x8a9390 */ { uint32_t v = 0x8a9390u; esp -= 4; ST32(esp, v); }
  /* 85c173 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c175 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 85c179 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85c17eu); f_547a00(c); RC_CHECKRET(0x85c17eu, 0x547a00u, 0x85c17eu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85c17e lea eax, [esp + 4] */ eax = (uint32_t)(esp + 0x4u);
  /* 85c182 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85c183 lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 85c187 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 85c188 mov ecx, 0x96eb74 */ ecx = 0x96eb74u;
  /* 85c18d call 0x7301f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21622)) { c->esp -= 4; ST32(c->esp, 0x85c192u); fi_7301f0(c); RC_CHECKRET(0x85c192u, 0x7301f0u, 0x85c192u); } else rc_native(c, 0x7301f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 85c192 push 0x86dd30 */ { uint32_t v = 0x86dd30u; esp -= 4; ST32(esp, v); }
  /* 85c197 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85c19cu); f_822293(c); RC_CHECKRET(0x85c19cu, 0x822293u, 0x85c19cu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85c19c add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85c19f ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85c1a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39981);
  /* 85c1a0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c1a2 push 0x8931c0 */ { uint32_t v = 0x8931c0u; esp -= 4; ST32(esp, v); }
  /* 85c1a7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c1a9 mov ecx, 0x96dd5c */ ecx = 0x96dd5cu;
  /* 85c1ae call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85c1b3u); f_547a00(c); RC_CHECKRET(0x85c1b3u, 0x547a00u, 0x85c1b3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85c1b3 push 0x86c8d0 */ { uint32_t v = 0x86c8d0u; esp -= 4; ST32(esp, v); }
  /* 85c1b8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85c1bdu); f_822293(c); RC_CHECKRET(0x85c1bdu, 0x822293u, 0x85c1bdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85c1bd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85c1be ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85c1c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39982);
  /* 85c1c0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c1c2 push 0x880c70 */ { uint32_t v = 0x880c70u; esp -= 4; ST32(esp, v); }
  /* 85c1c7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c1c9 mov ecx, 0x96dd0c */ ecx = 0x96dd0cu;
  /* 85c1ce call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85c1d3u); f_547a00(c); RC_CHECKRET(0x85c1d3u, 0x547a00u, 0x85c1d3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85c1d3 push 0x86c8e0 */ { uint32_t v = 0x86c8e0u; esp -= 4; ST32(esp, v); }
  /* 85c1d8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85c1ddu); f_822293(c); RC_CHECKRET(0x85c1ddu, 0x822293u, 0x85c1ddu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85c1dd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85c1de ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85c1e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39983);
  /* 85c1e0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c1e2 push 0x8a799c */ { uint32_t v = 0x8a799cu; esp -= 4; ST32(esp, v); }
  /* 85c1e7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c1e9 mov ecx, 0x96e7a0 */ ecx = 0x96e7a0u;
  /* 85c1ee call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85c1f3u); f_547a00(c); RC_CHECKRET(0x85c1f3u, 0x547a00u, 0x85c1f3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85c1f3 push 0x86c8f0 */ { uint32_t v = 0x86c8f0u; esp -= 4; ST32(esp, v); }
  /* 85c1f8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85c1fdu); f_822293(c); RC_CHECKRET(0x85c1fdu, 0x822293u, 0x85c1fdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85c1fd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85c1fe ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85c200(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39984);
  /* 85c200 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c202 push 0x8a79ac */ { uint32_t v = 0x8a79acu; esp -= 4; ST32(esp, v); }
  /* 85c207 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c209 mov ecx, 0x96dbcc */ ecx = 0x96dbccu;
  /* 85c20e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85c213u); f_547a00(c); RC_CHECKRET(0x85c213u, 0x547a00u, 0x85c213u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85c213 push 0x86c920 */ { uint32_t v = 0x86c920u; esp -= 4; ST32(esp, v); }
  /* 85c218 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85c21du); f_822293(c); RC_CHECKRET(0x85c21du, 0x822293u, 0x85c21du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85c21d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85c21e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85c220(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39985);
  /* 85c220 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c222 push 0x8a79c0 */ { uint32_t v = 0x8a79c0u; esp -= 4; ST32(esp, v); }
  /* 85c227 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c229 mov ecx, 0x96e714 */ ecx = 0x96e714u;
  /* 85c22e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85c233u); f_547a00(c); RC_CHECKRET(0x85c233u, 0x547a00u, 0x85c233u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85c233 push 0x86c950 */ { uint32_t v = 0x86c950u; esp -= 4; ST32(esp, v); }
  /* 85c238 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85c23du); f_822293(c); RC_CHECKRET(0x85c23du, 0x822293u, 0x85c23du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85c23d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85c23e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85c240(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39986);
  /* 85c240 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c242 push 0x8a79d4 */ { uint32_t v = 0x8a79d4u; esp -= 4; ST32(esp, v); }
  /* 85c247 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c249 mov ecx, 0x96e808 */ ecx = 0x96e808u;
  /* 85c24e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85c253u); f_547a00(c); RC_CHECKRET(0x85c253u, 0x547a00u, 0x85c253u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85c253 push 0x86c980 */ { uint32_t v = 0x86c980u; esp -= 4; ST32(esp, v); }
  /* 85c258 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85c25du); f_822293(c); RC_CHECKRET(0x85c25du, 0x822293u, 0x85c25du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85c25d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85c25e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85c260(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39987);
  /* 85c260 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c262 push 0x8a79e4 */ { uint32_t v = 0x8a79e4u; esp -= 4; ST32(esp, v); }
  /* 85c267 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c269 mov ecx, 0x96e828 */ ecx = 0x96e828u;
  /* 85c26e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85c273u); f_547a00(c); RC_CHECKRET(0x85c273u, 0x547a00u, 0x85c273u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85c273 push 0x86c9b0 */ { uint32_t v = 0x86c9b0u; esp -= 4; ST32(esp, v); }
  /* 85c278 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85c27du); f_822293(c); RC_CHECKRET(0x85c27du, 0x822293u, 0x85c27du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85c27d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85c27e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85c280(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39988);
  /* 85c280 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c282 push 0x8a79f8 */ { uint32_t v = 0x8a79f8u; esp -= 4; ST32(esp, v); }
  /* 85c287 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c289 mov ecx, 0x96dc38 */ ecx = 0x96dc38u;
  /* 85c28e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85c293u); f_547a00(c); RC_CHECKRET(0x85c293u, 0x547a00u, 0x85c293u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85c293 push 0x86c9e0 */ { uint32_t v = 0x86c9e0u; esp -= 4; ST32(esp, v); }
  /* 85c298 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85c29du); f_822293(c); RC_CHECKRET(0x85c29du, 0x822293u, 0x85c29du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85c29d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85c29e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85c2a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39989);
  /* 85c2a0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c2a2 push 0x8a7a0c */ { uint32_t v = 0x8a7a0cu; esp -= 4; ST32(esp, v); }
  /* 85c2a7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c2a9 mov ecx, 0x96e77c */ ecx = 0x96e77cu;
  /* 85c2ae call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85c2b3u); f_547a00(c); RC_CHECKRET(0x85c2b3u, 0x547a00u, 0x85c2b3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85c2b3 push 0x86ca10 */ { uint32_t v = 0x86ca10u; esp -= 4; ST32(esp, v); }
  /* 85c2b8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85c2bdu); f_822293(c); RC_CHECKRET(0x85c2bdu, 0x822293u, 0x85c2bdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85c2bd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85c2be ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85c2c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39990);
  /* 85c2c0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c2c2 push 0x8a7a20 */ { uint32_t v = 0x8a7a20u; esp -= 4; ST32(esp, v); }
  /* 85c2c7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c2c9 mov ecx, 0x96eba4 */ ecx = 0x96eba4u;
  /* 85c2ce call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85c2d3u); f_547a00(c); RC_CHECKRET(0x85c2d3u, 0x547a00u, 0x85c2d3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85c2d3 push 0x86ca40 */ { uint32_t v = 0x86ca40u; esp -= 4; ST32(esp, v); }
  /* 85c2d8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85c2ddu); f_822293(c); RC_CHECKRET(0x85c2ddu, 0x822293u, 0x85c2ddu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85c2dd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85c2de ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85c2e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39991);
  /* 85c2e0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c2e2 push 0x8a7a34 */ { uint32_t v = 0x8a7a34u; esp -= 4; ST32(esp, v); }
  /* 85c2e7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c2e9 mov ecx, 0x96edf8 */ ecx = 0x96edf8u;
  /* 85c2ee call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85c2f3u); f_547a00(c); RC_CHECKRET(0x85c2f3u, 0x547a00u, 0x85c2f3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85c2f3 push 0x86ca70 */ { uint32_t v = 0x86ca70u; esp -= 4; ST32(esp, v); }
  /* 85c2f8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85c2fdu); f_822293(c); RC_CHECKRET(0x85c2fdu, 0x822293u, 0x85c2fdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85c2fd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85c2fe ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85c300(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39992);
  /* 85c300 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c302 push 0x8a7a48 */ { uint32_t v = 0x8a7a48u; esp -= 4; ST32(esp, v); }
  /* 85c307 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c309 mov ecx, 0x96dd50 */ ecx = 0x96dd50u;
  /* 85c30e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85c313u); f_547a00(c); RC_CHECKRET(0x85c313u, 0x547a00u, 0x85c313u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85c313 push 0x86caa0 */ { uint32_t v = 0x86caa0u; esp -= 4; ST32(esp, v); }
  /* 85c318 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85c31du); f_822293(c); RC_CHECKRET(0x85c31du, 0x822293u, 0x85c31du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85c31d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85c31e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85c320(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39993);
  /* 85c320 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c322 push 0x8a7a60 */ { uint32_t v = 0x8a7a60u; esp -= 4; ST32(esp, v); }
  /* 85c327 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c329 mov ecx, 0x96ecb4 */ ecx = 0x96ecb4u;
  /* 85c32e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85c333u); f_547a00(c); RC_CHECKRET(0x85c333u, 0x547a00u, 0x85c333u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85c333 push 0x86cad0 */ { uint32_t v = 0x86cad0u; esp -= 4; ST32(esp, v); }
  /* 85c338 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85c33du); f_822293(c); RC_CHECKRET(0x85c33du, 0x822293u, 0x85c33du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85c33d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85c33e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85c340(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39994);
  /* 85c340 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c342 push 0x8a7a70 */ { uint32_t v = 0x8a7a70u; esp -= 4; ST32(esp, v); }
  /* 85c347 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c349 mov ecx, 0x96de48 */ ecx = 0x96de48u;
  /* 85c34e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85c353u); f_547a00(c); RC_CHECKRET(0x85c353u, 0x547a00u, 0x85c353u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85c353 push 0x86cb00 */ { uint32_t v = 0x86cb00u; esp -= 4; ST32(esp, v); }
  /* 85c358 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85c35du); f_822293(c); RC_CHECKRET(0x85c35du, 0x822293u, 0x85c35du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85c35d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85c35e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85c360(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39995);
  /* 85c360 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c362 push 0x8a7a88 */ { uint32_t v = 0x8a7a88u; esp -= 4; ST32(esp, v); }
  /* 85c367 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c369 mov ecx, 0x96ee14 */ ecx = 0x96ee14u;
  /* 85c36e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85c373u); f_547a00(c); RC_CHECKRET(0x85c373u, 0x547a00u, 0x85c373u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85c373 push 0x86cb30 */ { uint32_t v = 0x86cb30u; esp -= 4; ST32(esp, v); }
  /* 85c378 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85c37du); f_822293(c); RC_CHECKRET(0x85c37du, 0x822293u, 0x85c37du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85c37d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85c37e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85c380(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39996);
  /* 85c380 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c382 push 0x8a7aa0 */ { uint32_t v = 0x8a7aa0u; esp -= 4; ST32(esp, v); }
  /* 85c387 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c389 mov ecx, 0x96eb30 */ ecx = 0x96eb30u;
  /* 85c38e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85c393u); f_547a00(c); RC_CHECKRET(0x85c393u, 0x547a00u, 0x85c393u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85c393 push 0x86cb60 */ { uint32_t v = 0x86cb60u; esp -= 4; ST32(esp, v); }
  /* 85c398 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85c39du); f_822293(c); RC_CHECKRET(0x85c39du, 0x822293u, 0x85c39du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85c39d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85c39e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85c3a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39997);
  /* 85c3a0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c3a2 push 0x8a7ab8 */ { uint32_t v = 0x8a7ab8u; esp -= 4; ST32(esp, v); }
  /* 85c3a7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c3a9 mov ecx, 0x96dd9c */ ecx = 0x96dd9cu;
  /* 85c3ae call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85c3b3u); f_547a00(c); RC_CHECKRET(0x85c3b3u, 0x547a00u, 0x85c3b3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85c3b3 push 0x86cb90 */ { uint32_t v = 0x86cb90u; esp -= 4; ST32(esp, v); }
  /* 85c3b8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85c3bdu); f_822293(c); RC_CHECKRET(0x85c3bdu, 0x822293u, 0x85c3bdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85c3bd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85c3be ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85c3c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39998);
  /* 85c3c0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c3c2 push 0x8a7ac8 */ { uint32_t v = 0x8a7ac8u; esp -= 4; ST32(esp, v); }
  /* 85c3c7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c3c9 mov ecx, 0x96de60 */ ecx = 0x96de60u;
  /* 85c3ce call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85c3d3u); f_547a00(c); RC_CHECKRET(0x85c3d3u, 0x547a00u, 0x85c3d3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85c3d3 push 0x86cbc0 */ { uint32_t v = 0x86cbc0u; esp -= 4; ST32(esp, v); }
  /* 85c3d8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85c3ddu); f_822293(c); RC_CHECKRET(0x85c3ddu, 0x822293u, 0x85c3ddu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85c3dd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85c3de ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85c3e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(39999);
  /* 85c3e0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c3e2 push 0x8a7ad8 */ { uint32_t v = 0x8a7ad8u; esp -= 4; ST32(esp, v); }
  /* 85c3e7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c3e9 mov ecx, 0x96dc3c */ ecx = 0x96dc3cu;
  /* 85c3ee call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85c3f3u); f_547a00(c); RC_CHECKRET(0x85c3f3u, 0x547a00u, 0x85c3f3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85c3f3 push 0x86cbf0 */ { uint32_t v = 0x86cbf0u; esp -= 4; ST32(esp, v); }
  /* 85c3f8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85c3fdu); f_822293(c); RC_CHECKRET(0x85c3fdu, 0x822293u, 0x85c3fdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85c3fd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85c3fe ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85c400(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40000);
  /* 85c400 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c402 push 0x8a7aec */ { uint32_t v = 0x8a7aecu; esp -= 4; ST32(esp, v); }
  /* 85c407 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c409 mov ecx, 0x96e748 */ ecx = 0x96e748u;
  /* 85c40e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85c413u); f_547a00(c); RC_CHECKRET(0x85c413u, 0x547a00u, 0x85c413u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85c413 push 0x86cc20 */ { uint32_t v = 0x86cc20u; esp -= 4; ST32(esp, v); }
  /* 85c418 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85c41du); f_822293(c); RC_CHECKRET(0x85c41du, 0x822293u, 0x85c41du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85c41d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85c41e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85c420(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40001);
  /* 85c420 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c422 push 0x8a7b10 */ { uint32_t v = 0x8a7b10u; esp -= 4; ST32(esp, v); }
  /* 85c427 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c429 mov ecx, 0x96edcc */ ecx = 0x96edccu;
  /* 85c42e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85c433u); f_547a00(c); RC_CHECKRET(0x85c433u, 0x547a00u, 0x85c433u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85c433 push 0x86cc50 */ { uint32_t v = 0x86cc50u; esp -= 4; ST32(esp, v); }
  /* 85c438 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85c43du); f_822293(c); RC_CHECKRET(0x85c43du, 0x822293u, 0x85c43du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85c43d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85c43e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85c440(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40002);
  /* 85c440 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c442 push 0x8a7b2c */ { uint32_t v = 0x8a7b2cu; esp -= 4; ST32(esp, v); }
  /* 85c447 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c449 mov ecx, 0x96e584 */ ecx = 0x96e584u;
  /* 85c44e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85c453u); f_547a00(c); RC_CHECKRET(0x85c453u, 0x547a00u, 0x85c453u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85c453 push 0x86cc80 */ { uint32_t v = 0x86cc80u; esp -= 4; ST32(esp, v); }
  /* 85c458 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85c45du); f_822293(c); RC_CHECKRET(0x85c45du, 0x822293u, 0x85c45du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85c45d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85c45e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85c460(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40003);
  /* 85c460 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c462 push 0x8a7b48 */ { uint32_t v = 0x8a7b48u; esp -= 4; ST32(esp, v); }
  /* 85c467 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c469 mov ecx, 0x96e5c8 */ ecx = 0x96e5c8u;
  /* 85c46e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85c473u); f_547a00(c); RC_CHECKRET(0x85c473u, 0x547a00u, 0x85c473u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85c473 push 0x86ccb0 */ { uint32_t v = 0x86ccb0u; esp -= 4; ST32(esp, v); }
  /* 85c478 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85c47du); f_822293(c); RC_CHECKRET(0x85c47du, 0x822293u, 0x85c47du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85c47d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85c47e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85c480(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40004);
  /* 85c480 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c482 push 0x8a7b64 */ { uint32_t v = 0x8a7b64u; esp -= 4; ST32(esp, v); }
  /* 85c487 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c489 mov ecx, 0x96ee24 */ ecx = 0x96ee24u;
  /* 85c48e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85c493u); f_547a00(c); RC_CHECKRET(0x85c493u, 0x547a00u, 0x85c493u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85c493 push 0x86cce0 */ { uint32_t v = 0x86cce0u; esp -= 4; ST32(esp, v); }
  /* 85c498 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85c49du); f_822293(c); RC_CHECKRET(0x85c49du, 0x822293u, 0x85c49du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85c49d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85c49e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85c4a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40005);
  /* 85c4a0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c4a2 push 0x8a7b80 */ { uint32_t v = 0x8a7b80u; esp -= 4; ST32(esp, v); }
  /* 85c4a7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c4a9 mov ecx, 0x96db4c */ ecx = 0x96db4cu;
  /* 85c4ae call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85c4b3u); f_547a00(c); RC_CHECKRET(0x85c4b3u, 0x547a00u, 0x85c4b3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85c4b3 push 0x86cd10 */ { uint32_t v = 0x86cd10u; esp -= 4; ST32(esp, v); }
  /* 85c4b8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85c4bdu); f_822293(c); RC_CHECKRET(0x85c4bdu, 0x822293u, 0x85c4bdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85c4bd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85c4be ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85c4c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40006);
  /* 85c4c0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c4c2 push 0x8a7b90 */ { uint32_t v = 0x8a7b90u; esp -= 4; ST32(esp, v); }
  /* 85c4c7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c4c9 mov ecx, 0x96ec98 */ ecx = 0x96ec98u;
  /* 85c4ce call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85c4d3u); f_547a00(c); RC_CHECKRET(0x85c4d3u, 0x547a00u, 0x85c4d3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85c4d3 push 0x86cd40 */ { uint32_t v = 0x86cd40u; esp -= 4; ST32(esp, v); }
  /* 85c4d8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85c4ddu); f_822293(c); RC_CHECKRET(0x85c4ddu, 0x822293u, 0x85c4ddu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85c4dd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85c4de ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85c4e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40007);
  /* 85c4e0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c4e2 push 0x8a7ba4 */ { uint32_t v = 0x8a7ba4u; esp -= 4; ST32(esp, v); }
  /* 85c4e7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c4e9 mov ecx, 0x96dce4 */ ecx = 0x96dce4u;
  /* 85c4ee call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85c4f3u); f_547a00(c); RC_CHECKRET(0x85c4f3u, 0x547a00u, 0x85c4f3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85c4f3 push 0x86cd70 */ { uint32_t v = 0x86cd70u; esp -= 4; ST32(esp, v); }
  /* 85c4f8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85c4fdu); f_822293(c); RC_CHECKRET(0x85c4fdu, 0x822293u, 0x85c4fdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85c4fd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85c4fe ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85c500(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40008);
  /* 85c500 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c502 push 0x8a7bbc */ { uint32_t v = 0x8a7bbcu; esp -= 4; ST32(esp, v); }
  /* 85c507 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c509 mov ecx, 0x96dc18 */ ecx = 0x96dc18u;
  /* 85c50e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85c513u); f_547a00(c); RC_CHECKRET(0x85c513u, 0x547a00u, 0x85c513u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85c513 push 0x86cda0 */ { uint32_t v = 0x86cda0u; esp -= 4; ST32(esp, v); }
  /* 85c518 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85c51du); f_822293(c); RC_CHECKRET(0x85c51du, 0x822293u, 0x85c51du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85c51d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85c51e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85c520(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40009);
  /* 85c520 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c522 push 0x8a7bd4 */ { uint32_t v = 0x8a7bd4u; esp -= 4; ST32(esp, v); }
  /* 85c527 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c529 mov ecx, 0x96dc64 */ ecx = 0x96dc64u;
  /* 85c52e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85c533u); f_547a00(c); RC_CHECKRET(0x85c533u, 0x547a00u, 0x85c533u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85c533 push 0x86cdd0 */ { uint32_t v = 0x86cdd0u; esp -= 4; ST32(esp, v); }
  /* 85c538 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85c53du); f_822293(c); RC_CHECKRET(0x85c53du, 0x822293u, 0x85c53du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85c53d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85c53e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85c540(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40010);
  /* 85c540 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c542 push 0x8a7bec */ { uint32_t v = 0x8a7becu; esp -= 4; ST32(esp, v); }
  /* 85c547 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c549 mov ecx, 0x96e41c */ ecx = 0x96e41cu;
  /* 85c54e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85c553u); f_547a00(c); RC_CHECKRET(0x85c553u, 0x547a00u, 0x85c553u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85c553 push 0x86ce00 */ { uint32_t v = 0x86ce00u; esp -= 4; ST32(esp, v); }
  /* 85c558 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85c55du); f_822293(c); RC_CHECKRET(0x85c55du, 0x822293u, 0x85c55du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85c55d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85c55e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85c560(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40011);
  /* 85c560 mov eax, dword ptr [0x9384dc] */ eax = LD32((uint32_t)(0x9384dcu));
  /* 85c565 mov dword ptr [0x96dbd0], eax */ ST32((uint32_t)(0x96dbd0u), eax);
  /* 85c56a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85c560u); RC_RETCHK(edx, 0x85c560u); RC_RETCHK(ebx, 0x85c560u); RC_RETCHK(ebp, 0x85c560u); RC_RETCHK(esi, 0x85c560u); RC_RETCHK(edi, 0x85c560u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85c570(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40012);
  /* 85c570 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c572 push 0x87f420 */ { uint32_t v = 0x87f420u; esp -= 4; ST32(esp, v); }
  /* 85c577 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c579 mov ecx, 0x96e72c */ ecx = 0x96e72cu;
  /* 85c57e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85c583u); f_547a00(c); RC_CHECKRET(0x85c583u, 0x547a00u, 0x85c583u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85c583 push 0x86ce30 */ { uint32_t v = 0x86ce30u; esp -= 4; ST32(esp, v); }
  /* 85c588 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85c58du); f_822293(c); RC_CHECKRET(0x85c58du, 0x822293u, 0x85c58du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85c58d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85c58e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85c590(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40013);
  /* 85c590 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c592 push 0x8a9090 */ { uint32_t v = 0x8a9090u; esp -= 4; ST32(esp, v); }
  /* 85c597 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c599 mov ecx, 0x96eb90 */ ecx = 0x96eb90u;
  /* 85c59e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85c5a3u); f_547a00(c); RC_CHECKRET(0x85c5a3u, 0x547a00u, 0x85c5a3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85c5a3 push 0x86ce40 */ { uint32_t v = 0x86ce40u; esp -= 4; ST32(esp, v); }
  /* 85c5a8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85c5adu); f_822293(c); RC_CHECKRET(0x85c5adu, 0x822293u, 0x85c5adu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85c5ad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85c5ae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85c5b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40014);
  /* 85c5b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c5b2 push 0x8a94c4 */ { uint32_t v = 0x8a94c4u; esp -= 4; ST32(esp, v); }
  /* 85c5b7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c5b9 mov ecx, 0x96dc1c */ ecx = 0x96dc1cu;
  /* 85c5be call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85c5c3u); f_547a00(c); RC_CHECKRET(0x85c5c3u, 0x547a00u, 0x85c5c3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85c5c3 push 0x86ce50 */ { uint32_t v = 0x86ce50u; esp -= 4; ST32(esp, v); }
  /* 85c5c8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85c5cdu); f_822293(c); RC_CHECKRET(0x85c5cdu, 0x822293u, 0x85c5cdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85c5cd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85c5ce ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85c5d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40015);
  /* 85c5d0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c5d2 push 0x8a94d8 */ { uint32_t v = 0x8a94d8u; esp -= 4; ST32(esp, v); }
  /* 85c5d7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c5d9 mov ecx, 0x96e780 */ ecx = 0x96e780u;
  /* 85c5de call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85c5e3u); f_547a00(c); RC_CHECKRET(0x85c5e3u, 0x547a00u, 0x85c5e3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85c5e3 push 0x86ce60 */ { uint32_t v = 0x86ce60u; esp -= 4; ST32(esp, v); }
  /* 85c5e8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85c5edu); f_822293(c); RC_CHECKRET(0x85c5edu, 0x822293u, 0x85c5edu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85c5ed pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85c5ee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85c5f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40016);
  /* 85c5f0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c5f2 push 0x8a4b84 */ { uint32_t v = 0x8a4b84u; esp -= 4; ST32(esp, v); }
  /* 85c5f7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c5f9 mov ecx, 0x96de44 */ ecx = 0x96de44u;
  /* 85c5fe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85c603u); f_547a00(c); RC_CHECKRET(0x85c603u, 0x547a00u, 0x85c603u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85c603 push 0x86ce70 */ { uint32_t v = 0x86ce70u; esp -= 4; ST32(esp, v); }
  /* 85c608 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85c60du); f_822293(c); RC_CHECKRET(0x85c60du, 0x822293u, 0x85c60du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85c60d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85c60e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85c610(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40017);
  /* 85c610 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c612 push 0x8a9158 */ { uint32_t v = 0x8a9158u; esp -= 4; ST32(esp, v); }
  /* 85c617 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c619 mov ecx, 0x96edf4 */ ecx = 0x96edf4u;
  /* 85c61e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85c623u); f_547a00(c); RC_CHECKRET(0x85c623u, 0x547a00u, 0x85c623u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85c623 push 0x86ce80 */ { uint32_t v = 0x86ce80u; esp -= 4; ST32(esp, v); }
  /* 85c628 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85c62du); f_822293(c); RC_CHECKRET(0x85c62du, 0x822293u, 0x85c62du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85c62d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85c62e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85c630(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40018);
  /* 85c630 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c632 push 0x8a94ec */ { uint32_t v = 0x8a94ecu; esp -= 4; ST32(esp, v); }
  /* 85c637 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c639 mov ecx, 0x96ee00 */ ecx = 0x96ee00u;
  /* 85c63e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85c643u); f_547a00(c); RC_CHECKRET(0x85c643u, 0x547a00u, 0x85c643u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85c643 push 0x86ce90 */ { uint32_t v = 0x86ce90u; esp -= 4; ST32(esp, v); }
  /* 85c648 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85c64du); f_822293(c); RC_CHECKRET(0x85c64du, 0x822293u, 0x85c64du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85c64d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85c64e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85c650(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40019);
  /* 85c650 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c652 push 0x8a9500 */ { uint32_t v = 0x8a9500u; esp -= 4; ST32(esp, v); }
  /* 85c657 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c659 mov ecx, 0x96ebe4 */ ecx = 0x96ebe4u;
  /* 85c65e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85c663u); f_547a00(c); RC_CHECKRET(0x85c663u, 0x547a00u, 0x85c663u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85c663 push 0x86cea0 */ { uint32_t v = 0x86cea0u; esp -= 4; ST32(esp, v); }
  /* 85c668 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85c66du); f_822293(c); RC_CHECKRET(0x85c66du, 0x822293u, 0x85c66du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85c66d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85c66e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85c670(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40020);
  /* 85c670 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c672 push 0x8a9518 */ { uint32_t v = 0x8a9518u; esp -= 4; ST32(esp, v); }
  /* 85c677 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c679 mov ecx, 0x96e824 */ ecx = 0x96e824u;
  /* 85c67e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85c683u); f_547a00(c); RC_CHECKRET(0x85c683u, 0x547a00u, 0x85c683u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85c683 push 0x86ceb0 */ { uint32_t v = 0x86ceb0u; esp -= 4; ST32(esp, v); }
  /* 85c688 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85c68du); f_822293(c); RC_CHECKRET(0x85c68du, 0x822293u, 0x85c68du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85c68d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85c68e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85c690(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40021);
  /* 85c690 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c692 push 0x8a7368 */ { uint32_t v = 0x8a7368u; esp -= 4; ST32(esp, v); }
  /* 85c697 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c699 mov ecx, 0x96dc4c */ ecx = 0x96dc4cu;
  /* 85c69e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85c6a3u); f_547a00(c); RC_CHECKRET(0x85c6a3u, 0x547a00u, 0x85c6a3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85c6a3 push 0x86cec0 */ { uint32_t v = 0x86cec0u; esp -= 4; ST32(esp, v); }
  /* 85c6a8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85c6adu); f_822293(c); RC_CHECKRET(0x85c6adu, 0x822293u, 0x85c6adu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85c6ad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85c6ae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85c6b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40022);
  /* 85c6b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c6b2 push 0x8875d8 */ { uint32_t v = 0x8875d8u; esp -= 4; ST32(esp, v); }
  /* 85c6b7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c6b9 mov ecx, 0x96ed04 */ ecx = 0x96ed04u;
  /* 85c6be call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85c6c3u); f_547a00(c); RC_CHECKRET(0x85c6c3u, 0x547a00u, 0x85c6c3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85c6c3 push 0x86cf00 */ { uint32_t v = 0x86cf00u; esp -= 4; ST32(esp, v); }
  /* 85c6c8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85c6cdu); f_822293(c); RC_CHECKRET(0x85c6cdu, 0x822293u, 0x85c6cdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85c6cd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85c6ce ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85c6d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40023);
  /* 85c6d0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c6d2 push 0x8a9530 */ { uint32_t v = 0x8a9530u; esp -= 4; ST32(esp, v); }
  /* 85c6d7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c6d9 mov ecx, 0x96eba0 */ ecx = 0x96eba0u;
  /* 85c6de call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85c6e3u); f_547a00(c); RC_CHECKRET(0x85c6e3u, 0x547a00u, 0x85c6e3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85c6e3 push 0x86cf10 */ { uint32_t v = 0x86cf10u; esp -= 4; ST32(esp, v); }
  /* 85c6e8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85c6edu); f_822293(c); RC_CHECKRET(0x85c6edu, 0x822293u, 0x85c6edu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85c6ed pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85c6ee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85c6f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40024);
  /* 85c6f0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c6f2 push 0x8a9538 */ { uint32_t v = 0x8a9538u; esp -= 4; ST32(esp, v); }
  /* 85c6f7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c6f9 mov ecx, 0x96ecd0 */ ecx = 0x96ecd0u;
  /* 85c6fe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85c703u); f_547a00(c); RC_CHECKRET(0x85c703u, 0x547a00u, 0x85c703u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85c703 push 0x86cf20 */ { uint32_t v = 0x86cf20u; esp -= 4; ST32(esp, v); }
  /* 85c708 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85c70du); f_822293(c); RC_CHECKRET(0x85c70du, 0x822293u, 0x85c70du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85c70d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85c70e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85c710(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40025);
  /* 85c710 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c712 push 0x8a9550 */ { uint32_t v = 0x8a9550u; esp -= 4; ST32(esp, v); }
  /* 85c717 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c719 mov ecx, 0x96eb9c */ ecx = 0x96eb9cu;
  /* 85c71e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85c723u); f_547a00(c); RC_CHECKRET(0x85c723u, 0x547a00u, 0x85c723u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85c723 push 0x86cf30 */ { uint32_t v = 0x86cf30u; esp -= 4; ST32(esp, v); }
  /* 85c728 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85c72du); f_822293(c); RC_CHECKRET(0x85c72du, 0x822293u, 0x85c72du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85c72d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85c72e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85c730(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40026);
  /* 85c730 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c732 push 0x8a9564 */ { uint32_t v = 0x8a9564u; esp -= 4; ST32(esp, v); }
  /* 85c737 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c739 mov ecx, 0x96ed5c */ ecx = 0x96ed5cu;
  /* 85c73e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85c743u); f_547a00(c); RC_CHECKRET(0x85c743u, 0x547a00u, 0x85c743u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85c743 push 0x86cf40 */ { uint32_t v = 0x86cf40u; esp -= 4; ST32(esp, v); }
  /* 85c748 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85c74du); f_822293(c); RC_CHECKRET(0x85c74du, 0x822293u, 0x85c74du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85c74d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85c74e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85c750(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40027);
  /* 85c750 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c752 push 0x8a9570 */ { uint32_t v = 0x8a9570u; esp -= 4; ST32(esp, v); }
  /* 85c757 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c759 mov ecx, 0x96e760 */ ecx = 0x96e760u;
  /* 85c75e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85c763u); f_547a00(c); RC_CHECKRET(0x85c763u, 0x547a00u, 0x85c763u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85c763 push 0x86cf50 */ { uint32_t v = 0x86cf50u; esp -= 4; ST32(esp, v); }
  /* 85c768 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85c76du); f_822293(c); RC_CHECKRET(0x85c76du, 0x822293u, 0x85c76du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85c76d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85c76e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85c770(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40028);
  /* 85c770 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c772 push 0x8a957c */ { uint32_t v = 0x8a957cu; esp -= 4; ST32(esp, v); }
  /* 85c777 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c779 mov ecx, 0x96e708 */ ecx = 0x96e708u;
  /* 85c77e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85c783u); f_547a00(c); RC_CHECKRET(0x85c783u, 0x547a00u, 0x85c783u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85c783 push 0x86cf60 */ { uint32_t v = 0x86cf60u; esp -= 4; ST32(esp, v); }
  /* 85c788 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85c78du); f_822293(c); RC_CHECKRET(0x85c78du, 0x822293u, 0x85c78du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85c78d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85c78e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85c790(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40029);
  /* 85c790 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c792 push 0x8a9594 */ { uint32_t v = 0x8a9594u; esp -= 4; ST32(esp, v); }
  /* 85c797 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c799 mov ecx, 0x96eb7c */ ecx = 0x96eb7cu;
  /* 85c79e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85c7a3u); f_547a00(c); RC_CHECKRET(0x85c7a3u, 0x547a00u, 0x85c7a3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85c7a3 push 0x86cf70 */ { uint32_t v = 0x86cf70u; esp -= 4; ST32(esp, v); }
  /* 85c7a8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85c7adu); f_822293(c); RC_CHECKRET(0x85c7adu, 0x822293u, 0x85c7adu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85c7ad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85c7ae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85c7b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40030);
  /* 85c7b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c7b2 push 0x8a9530 */ { uint32_t v = 0x8a9530u; esp -= 4; ST32(esp, v); }
  /* 85c7b7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c7b9 mov ecx, 0x96e7cc */ ecx = 0x96e7ccu;
  /* 85c7be call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85c7c3u); f_547a00(c); RC_CHECKRET(0x85c7c3u, 0x547a00u, 0x85c7c3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85c7c3 push 0x86cf80 */ { uint32_t v = 0x86cf80u; esp -= 4; ST32(esp, v); }
  /* 85c7c8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85c7cdu); f_822293(c); RC_CHECKRET(0x85c7cdu, 0x822293u, 0x85c7cdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85c7cd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85c7ce ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85c7d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40031);
  /* 85c7d0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c7d2 push 0x8a95ac */ { uint32_t v = 0x8a95acu; esp -= 4; ST32(esp, v); }
  /* 85c7d7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c7d9 mov ecx, 0x96eb48 */ ecx = 0x96eb48u;
  /* 85c7de call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85c7e3u); f_547a00(c); RC_CHECKRET(0x85c7e3u, 0x547a00u, 0x85c7e3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85c7e3 push 0x86cf90 */ { uint32_t v = 0x86cf90u; esp -= 4; ST32(esp, v); }
  /* 85c7e8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85c7edu); f_822293(c); RC_CHECKRET(0x85c7edu, 0x822293u, 0x85c7edu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85c7ed pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85c7ee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85c7f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40032);
  /* 85c7f0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c7f2 push 0x8a95bc */ { uint32_t v = 0x8a95bcu; esp -= 4; ST32(esp, v); }
  /* 85c7f7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c7f9 mov ecx, 0x96e7a4 */ ecx = 0x96e7a4u;
  /* 85c7fe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85c803u); f_547a00(c); RC_CHECKRET(0x85c803u, 0x547a00u, 0x85c803u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85c803 push 0x86cfa0 */ { uint32_t v = 0x86cfa0u; esp -= 4; ST32(esp, v); }
  /* 85c808 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85c80du); f_822293(c); RC_CHECKRET(0x85c80du, 0x822293u, 0x85c80du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85c80d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85c80e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85c810(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40033);
  /* 85c810 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c812 push 0x8a95c8 */ { uint32_t v = 0x8a95c8u; esp -= 4; ST32(esp, v); }
  /* 85c817 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c819 mov ecx, 0x96ed4c */ ecx = 0x96ed4cu;
  /* 85c81e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85c823u); f_547a00(c); RC_CHECKRET(0x85c823u, 0x547a00u, 0x85c823u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85c823 push 0x86cfb0 */ { uint32_t v = 0x86cfb0u; esp -= 4; ST32(esp, v); }
  /* 85c828 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85c82du); f_822293(c); RC_CHECKRET(0x85c82du, 0x822293u, 0x85c82du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85c82d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85c82e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85c830(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40034);
  /* 85c830 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c832 push 0x8a95d4 */ { uint32_t v = 0x8a95d4u; esp -= 4; ST32(esp, v); }
  /* 85c837 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c839 mov ecx, 0x96e78c */ ecx = 0x96e78cu;
  /* 85c83e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85c843u); f_547a00(c); RC_CHECKRET(0x85c843u, 0x547a00u, 0x85c843u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85c843 push 0x86cfc0 */ { uint32_t v = 0x86cfc0u; esp -= 4; ST32(esp, v); }
  /* 85c848 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85c84du); f_822293(c); RC_CHECKRET(0x85c84du, 0x822293u, 0x85c84du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85c84d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85c84e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85c850(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40035);
  /* 85c850 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c852 push 0x8a95e4 */ { uint32_t v = 0x8a95e4u; esp -= 4; ST32(esp, v); }
  /* 85c857 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c859 mov ecx, 0x96ee04 */ ecx = 0x96ee04u;
  /* 85c85e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85c863u); f_547a00(c); RC_CHECKRET(0x85c863u, 0x547a00u, 0x85c863u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85c863 push 0x86cfd0 */ { uint32_t v = 0x86cfd0u; esp -= 4; ST32(esp, v); }
  /* 85c868 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85c86du); f_822293(c); RC_CHECKRET(0x85c86du, 0x822293u, 0x85c86du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85c86d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85c86e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85c870(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40036);
  /* 85c870 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c872 push 0x8a95f0 */ { uint32_t v = 0x8a95f0u; esp -= 4; ST32(esp, v); }
  /* 85c877 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c879 mov ecx, 0x96eb58 */ ecx = 0x96eb58u;
  /* 85c87e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85c883u); f_547a00(c); RC_CHECKRET(0x85c883u, 0x547a00u, 0x85c883u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85c883 push 0x86cfe0 */ { uint32_t v = 0x86cfe0u; esp -= 4; ST32(esp, v); }
  /* 85c888 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85c88du); f_822293(c); RC_CHECKRET(0x85c88du, 0x822293u, 0x85c88du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85c88d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85c88e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85c890(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40037);
  /* 85c890 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c892 push 0x8a9600 */ { uint32_t v = 0x8a9600u; esp -= 4; ST32(esp, v); }
  /* 85c897 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c899 mov ecx, 0x96e784 */ ecx = 0x96e784u;
  /* 85c89e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85c8a3u); f_547a00(c); RC_CHECKRET(0x85c8a3u, 0x547a00u, 0x85c8a3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85c8a3 push 0x86cff0 */ { uint32_t v = 0x86cff0u; esp -= 4; ST32(esp, v); }
  /* 85c8a8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85c8adu); f_822293(c); RC_CHECKRET(0x85c8adu, 0x822293u, 0x85c8adu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85c8ad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85c8ae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85c8b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40038);
  /* 85c8b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c8b2 push 0x8a9610 */ { uint32_t v = 0x8a9610u; esp -= 4; ST32(esp, v); }
  /* 85c8b7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c8b9 mov ecx, 0x96e5ac */ ecx = 0x96e5acu;
  /* 85c8be call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85c8c3u); f_547a00(c); RC_CHECKRET(0x85c8c3u, 0x547a00u, 0x85c8c3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85c8c3 push 0x86d000 */ { uint32_t v = 0x86d000u; esp -= 4; ST32(esp, v); }
  /* 85c8c8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85c8cdu); f_822293(c); RC_CHECKRET(0x85c8cdu, 0x822293u, 0x85c8cdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85c8cd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85c8ce ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85c8d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40039);
  /* 85c8d0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c8d2 push 0x8a9620 */ { uint32_t v = 0x8a9620u; esp -= 4; ST32(esp, v); }
  /* 85c8d7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c8d9 mov ecx, 0x96dcf0 */ ecx = 0x96dcf0u;
  /* 85c8de call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85c8e3u); f_547a00(c); RC_CHECKRET(0x85c8e3u, 0x547a00u, 0x85c8e3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85c8e3 push 0x86d010 */ { uint32_t v = 0x86d010u; esp -= 4; ST32(esp, v); }
  /* 85c8e8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85c8edu); f_822293(c); RC_CHECKRET(0x85c8edu, 0x822293u, 0x85c8edu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85c8ed pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85c8ee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

