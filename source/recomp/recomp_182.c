#include "recomp.h"
#include "leaves.h"

void f_85c8f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40040);
  /* 85c8f0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c8f2 push 0x8a95f0 */ { uint32_t v = 0x8a95f0u; esp -= 4; ST32(esp, v); }
  /* 85c8f7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c8f9 mov ecx, 0x96ecd4 */ ecx = 0x96ecd4u;
  /* 85c8fe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85c903u); f_547a00(c); RC_CHECKRET(0x85c903u, 0x547a00u, 0x85c903u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85c903 push 0x86d020 */ { uint32_t v = 0x86d020u; esp -= 4; ST32(esp, v); }
  /* 85c908 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85c90du); f_822293(c); RC_CHECKRET(0x85c90du, 0x822293u, 0x85c90du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85c90d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85c90e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85c910(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40041);
  /* 85c910 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c912 push 0x8a9600 */ { uint32_t v = 0x8a9600u; esp -= 4; ST32(esp, v); }
  /* 85c917 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c919 mov ecx, 0x96dc60 */ ecx = 0x96dc60u;
  /* 85c91e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85c923u); f_547a00(c); RC_CHECKRET(0x85c923u, 0x547a00u, 0x85c923u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85c923 push 0x86d030 */ { uint32_t v = 0x86d030u; esp -= 4; ST32(esp, v); }
  /* 85c928 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85c92du); f_822293(c); RC_CHECKRET(0x85c92du, 0x822293u, 0x85c92du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85c92d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85c92e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85c930(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40042);
  /* 85c930 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c932 push 0x8a9630 */ { uint32_t v = 0x8a9630u; esp -= 4; ST32(esp, v); }
  /* 85c937 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c939 mov ecx, 0x96dc84 */ ecx = 0x96dc84u;
  /* 85c93e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85c943u); f_547a00(c); RC_CHECKRET(0x85c943u, 0x547a00u, 0x85c943u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85c943 push 0x86d040 */ { uint32_t v = 0x86d040u; esp -= 4; ST32(esp, v); }
  /* 85c948 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85c94du); f_822293(c); RC_CHECKRET(0x85c94du, 0x822293u, 0x85c94du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85c94d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85c94e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85c950(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40043);
  /* 85c950 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c952 push 0x8a9640 */ { uint32_t v = 0x8a9640u; esp -= 4; ST32(esp, v); }
  /* 85c957 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c959 mov ecx, 0x96e6fc */ ecx = 0x96e6fcu;
  /* 85c95e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85c963u); f_547a00(c); RC_CHECKRET(0x85c963u, 0x547a00u, 0x85c963u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85c963 push 0x86d050 */ { uint32_t v = 0x86d050u; esp -= 4; ST32(esp, v); }
  /* 85c968 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85c96du); f_822293(c); RC_CHECKRET(0x85c96du, 0x822293u, 0x85c96du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85c96d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85c96e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85c970(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40044);
  /* 85c970 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c972 push 0x8875d8 */ { uint32_t v = 0x8875d8u; esp -= 4; ST32(esp, v); }
  /* 85c977 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c979 mov ecx, 0x96edac */ ecx = 0x96edacu;
  /* 85c97e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85c983u); f_547a00(c); RC_CHECKRET(0x85c983u, 0x547a00u, 0x85c983u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85c983 push 0x86d060 */ { uint32_t v = 0x86d060u; esp -= 4; ST32(esp, v); }
  /* 85c988 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85c98du); f_822293(c); RC_CHECKRET(0x85c98du, 0x822293u, 0x85c98du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85c98d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85c98e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85c990(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40045);
  /* 85c990 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c992 push 0x8a9650 */ { uint32_t v = 0x8a9650u; esp -= 4; ST32(esp, v); }
  /* 85c997 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c999 mov ecx, 0x96dbd4 */ ecx = 0x96dbd4u;
  /* 85c99e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85c9a3u); f_547a00(c); RC_CHECKRET(0x85c9a3u, 0x547a00u, 0x85c9a3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85c9a3 push 0x86d070 */ { uint32_t v = 0x86d070u; esp -= 4; ST32(esp, v); }
  /* 85c9a8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85c9adu); f_822293(c); RC_CHECKRET(0x85c9adu, 0x822293u, 0x85c9adu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85c9ad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85c9ae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85c9b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40046);
  /* 85c9b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c9b2 push 0x8a9660 */ { uint32_t v = 0x8a9660u; esp -= 4; ST32(esp, v); }
  /* 85c9b7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c9b9 mov ecx, 0x96de64 */ ecx = 0x96de64u;
  /* 85c9be call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85c9c3u); f_547a00(c); RC_CHECKRET(0x85c9c3u, 0x547a00u, 0x85c9c3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85c9c3 push 0x86d080 */ { uint32_t v = 0x86d080u; esp -= 4; ST32(esp, v); }
  /* 85c9c8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85c9cdu); f_822293(c); RC_CHECKRET(0x85c9cdu, 0x822293u, 0x85c9cdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85c9cd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85c9ce ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85c9d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40047);
  /* 85c9d0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c9d2 push 0x8a9674 */ { uint32_t v = 0x8a9674u; esp -= 4; ST32(esp, v); }
  /* 85c9d7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c9d9 mov ecx, 0x96ed3c */ ecx = 0x96ed3cu;
  /* 85c9de call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85c9e3u); f_547a00(c); RC_CHECKRET(0x85c9e3u, 0x547a00u, 0x85c9e3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85c9e3 push 0x86d090 */ { uint32_t v = 0x86d090u; esp -= 4; ST32(esp, v); }
  /* 85c9e8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85c9edu); f_822293(c); RC_CHECKRET(0x85c9edu, 0x822293u, 0x85c9edu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85c9ed pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85c9ee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85c9f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40048);
  /* 85c9f0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c9f2 push 0x8a968c */ { uint32_t v = 0x8a968cu; esp -= 4; ST32(esp, v); }
  /* 85c9f7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85c9f9 mov ecx, 0x96eba8 */ ecx = 0x96eba8u;
  /* 85c9fe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85ca03u); f_547a00(c); RC_CHECKRET(0x85ca03u, 0x547a00u, 0x85ca03u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85ca03 push 0x86d0a0 */ { uint32_t v = 0x86d0a0u; esp -= 4; ST32(esp, v); }
  /* 85ca08 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85ca0du); f_822293(c); RC_CHECKRET(0x85ca0du, 0x822293u, 0x85ca0du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85ca0d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85ca0e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85ca10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40049);
  /* 85ca10 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85ca12 push 0x8a969c */ { uint32_t v = 0x8a969cu; esp -= 4; ST32(esp, v); }
  /* 85ca17 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85ca19 mov ecx, 0x96ed60 */ ecx = 0x96ed60u;
  /* 85ca1e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85ca23u); f_547a00(c); RC_CHECKRET(0x85ca23u, 0x547a00u, 0x85ca23u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85ca23 push 0x86d0b0 */ { uint32_t v = 0x86d0b0u; esp -= 4; ST32(esp, v); }
  /* 85ca28 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85ca2du); f_822293(c); RC_CHECKRET(0x85ca2du, 0x822293u, 0x85ca2du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85ca2d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85ca2e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85ca30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40050);
  /* 85ca30 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85ca32 push 0x8a96b0 */ { uint32_t v = 0x8a96b0u; esp -= 4; ST32(esp, v); }
  /* 85ca37 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85ca39 mov ecx, 0x96ebb8 */ ecx = 0x96ebb8u;
  /* 85ca3e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85ca43u); f_547a00(c); RC_CHECKRET(0x85ca43u, 0x547a00u, 0x85ca43u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85ca43 push 0x86d0c0 */ { uint32_t v = 0x86d0c0u; esp -= 4; ST32(esp, v); }
  /* 85ca48 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85ca4du); f_822293(c); RC_CHECKRET(0x85ca4du, 0x822293u, 0x85ca4du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85ca4d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85ca4e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85ca50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40051);
  /* 85ca50 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85ca52 push 0x8a96d0 */ { uint32_t v = 0x8a96d0u; esp -= 4; ST32(esp, v); }
  /* 85ca57 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85ca59 mov ecx, 0x96ebac */ ecx = 0x96ebacu;
  /* 85ca5e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85ca63u); f_547a00(c); RC_CHECKRET(0x85ca63u, 0x547a00u, 0x85ca63u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85ca63 push 0x86d0d0 */ { uint32_t v = 0x86d0d0u; esp -= 4; ST32(esp, v); }
  /* 85ca68 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85ca6du); f_822293(c); RC_CHECKRET(0x85ca6du, 0x822293u, 0x85ca6du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85ca6d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85ca6e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85ca70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40052);
  /* 85ca70 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85ca72 push 0x8a96f0 */ { uint32_t v = 0x8a96f0u; esp -= 4; ST32(esp, v); }
  /* 85ca77 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85ca79 mov ecx, 0x96ebbc */ ecx = 0x96ebbcu;
  /* 85ca7e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85ca83u); f_547a00(c); RC_CHECKRET(0x85ca83u, 0x547a00u, 0x85ca83u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85ca83 push 0x86d0e0 */ { uint32_t v = 0x86d0e0u; esp -= 4; ST32(esp, v); }
  /* 85ca88 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85ca8du); f_822293(c); RC_CHECKRET(0x85ca8du, 0x822293u, 0x85ca8du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85ca8d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85ca8e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85ca90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40053);
  /* 85ca90 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85ca92 push 0x8a9710 */ { uint32_t v = 0x8a9710u; esp -= 4; ST32(esp, v); }
  /* 85ca97 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85ca99 mov ecx, 0x96ebb4 */ ecx = 0x96ebb4u;
  /* 85ca9e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85caa3u); f_547a00(c); RC_CHECKRET(0x85caa3u, 0x547a00u, 0x85caa3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85caa3 push 0x86d0f0 */ { uint32_t v = 0x86d0f0u; esp -= 4; ST32(esp, v); }
  /* 85caa8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85caadu); f_822293(c); RC_CHECKRET(0x85caadu, 0x822293u, 0x85caadu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85caad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85caae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85cab0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40054);
  /* 85cab0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85cab2 push 0x8a9730 */ { uint32_t v = 0x8a9730u; esp -= 4; ST32(esp, v); }
  /* 85cab7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85cab9 mov ecx, 0x96ebb0 */ ecx = 0x96ebb0u;
  /* 85cabe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85cac3u); f_547a00(c); RC_CHECKRET(0x85cac3u, 0x547a00u, 0x85cac3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85cac3 push 0x86d100 */ { uint32_t v = 0x86d100u; esp -= 4; ST32(esp, v); }
  /* 85cac8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85cacdu); f_822293(c); RC_CHECKRET(0x85cacdu, 0x822293u, 0x85cacdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85cacd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85cace ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85cad0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40055);
  /* 85cad0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85cad2 push 0x8a9744 */ { uint32_t v = 0x8a9744u; esp -= 4; ST32(esp, v); }
  /* 85cad7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85cad9 mov ecx, 0x96edfc */ ecx = 0x96edfcu;
  /* 85cade call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85cae3u); f_547a00(c); RC_CHECKRET(0x85cae3u, 0x547a00u, 0x85cae3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85cae3 push 0x86d110 */ { uint32_t v = 0x86d110u; esp -= 4; ST32(esp, v); }
  /* 85cae8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85caedu); f_822293(c); RC_CHECKRET(0x85caedu, 0x822293u, 0x85caedu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85caed pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85caee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85caf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40056);
  /* 85caf0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85caf2 push 0x8a5238 */ { uint32_t v = 0x8a5238u; esp -= 4; ST32(esp, v); }
  /* 85caf7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85caf9 mov ecx, 0x96ebc0 */ ecx = 0x96ebc0u;
  /* 85cafe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85cb03u); f_547a00(c); RC_CHECKRET(0x85cb03u, 0x547a00u, 0x85cb03u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85cb03 push 0x86d120 */ { uint32_t v = 0x86d120u; esp -= 4; ST32(esp, v); }
  /* 85cb08 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85cb0du); f_822293(c); RC_CHECKRET(0x85cb0du, 0x822293u, 0x85cb0du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85cb0d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85cb0e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85cb10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40057);
  /* 85cb10 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85cb12 push 0x8a9760 */ { uint32_t v = 0x8a9760u; esp -= 4; ST32(esp, v); }
  /* 85cb17 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85cb19 mov ecx, 0x96ebc4 */ ecx = 0x96ebc4u;
  /* 85cb1e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85cb23u); f_547a00(c); RC_CHECKRET(0x85cb23u, 0x547a00u, 0x85cb23u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85cb23 push 0x86d130 */ { uint32_t v = 0x86d130u; esp -= 4; ST32(esp, v); }
  /* 85cb28 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85cb2du); f_822293(c); RC_CHECKRET(0x85cb2du, 0x822293u, 0x85cb2du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85cb2d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85cb2e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85cb30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40058);
  /* 85cb30 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85cb32 push 0x8a9768 */ { uint32_t v = 0x8a9768u; esp -= 4; ST32(esp, v); }
  /* 85cb37 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85cb39 mov ecx, 0x96ebd4 */ ecx = 0x96ebd4u;
  /* 85cb3e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85cb43u); f_547a00(c); RC_CHECKRET(0x85cb43u, 0x547a00u, 0x85cb43u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85cb43 push 0x86d140 */ { uint32_t v = 0x86d140u; esp -= 4; ST32(esp, v); }
  /* 85cb48 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85cb4du); f_822293(c); RC_CHECKRET(0x85cb4du, 0x822293u, 0x85cb4du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85cb4d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85cb4e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85cb50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40059);
  /* 85cb50 mov eax, dword ptr [0x93852c] */ eax = LD32((uint32_t)(0x93852cu));
  /* 85cb55 mov ecx, dword ptr [0x938530] */ ecx = LD32((uint32_t)(0x938530u));
  /* 85cb5b mov edx, dword ptr [0x938534] */ edx = LD32((uint32_t)(0x938534u));
  /* 85cb61 mov dword ptr [0x96ecdc], eax */ ST32((uint32_t)(0x96ecdcu), eax);
  /* 85cb66 mov dword ptr [0x96ece0], ecx */ ST32((uint32_t)(0x96ece0u), ecx);
  /* 85cb6c mov dword ptr [0x96ece4], edx */ ST32((uint32_t)(0x96ece4u), edx);
  /* 85cb72 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x85cb50u); RC_RETCHK(ebp, 0x85cb50u); RC_RETCHK(esi, 0x85cb50u); RC_RETCHK(edi, 0x85cb50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_85cb80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40060);
  /* 85cb80 mov eax, dword ptr [0x938538] */ eax = LD32((uint32_t)(0x938538u));
  /* 85cb85 mov ecx, dword ptr [0x93853c] */ ecx = LD32((uint32_t)(0x93853cu));
  /* 85cb8b mov edx, dword ptr [0x938540] */ edx = LD32((uint32_t)(0x938540u));
  /* 85cb91 mov dword ptr [0x96e5d4], eax */ ST32((uint32_t)(0x96e5d4u), eax);
  /* 85cb96 mov dword ptr [0x96e5d8], ecx */ ST32((uint32_t)(0x96e5d8u), ecx);
  /* 85cb9c mov dword ptr [0x96e5dc], edx */ ST32((uint32_t)(0x96e5dcu), edx);
  /* 85cba2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x85cb80u); RC_RETCHK(ebp, 0x85cb80u); RC_RETCHK(esi, 0x85cb80u); RC_RETCHK(edi, 0x85cb80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_85cbb0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40061);
  /* 85cbb0 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85cbb3 fld dword ptr [0x938540] */ s0 = ((rc_ff)LDF32((uint32_t)(0x938540u)));
  /* 85cbb9 fmul dword ptr [0x96ece0] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x96ece0u));
  /* 85cbbf fld dword ptr [0x96ece4] */ s1 = ((rc_ff)LDF32((uint32_t)(0x96ece4u)));
  /* 85cbc5 fmul dword ptr [0x93853c] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x93853cu));
  /* 85cbcb fsubp st(1) */ s0 = s0 - s1; ;
  /* 85cbcd fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
  /* 85cbd0 mov eax, dword ptr [esp] */ eax = LD32((uint32_t)(esp));
  /* 85cbd3 fld dword ptr [0x96ece4] */ s0 = ((rc_ff)LDF32((uint32_t)(0x96ece4u)));
  /* 85cbd9 mov dword ptr [0x96e6d0], eax */ ST32((uint32_t)(0x96e6d0u), eax);
  /* 85cbde fmul dword ptr [0x938538] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x938538u));
  /* 85cbe4 fld dword ptr [0x938540] */ s1 = ((rc_ff)LDF32((uint32_t)(0x938540u)));
  /* 85cbea fmul dword ptr [0x96ecdc] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x96ecdcu));
  /* 85cbf0 fsubp st(1) */ s0 = s0 - s1; ;
  /* 85cbf2 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s0); ;
  /* 85cbf6 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 85cbfa fld dword ptr [0x93853c] */ s0 = ((rc_ff)LDF32((uint32_t)(0x93853cu)));
  /* 85cc00 mov dword ptr [0x96e6d4], ecx */ ST32((uint32_t)(0x96e6d4u), ecx);
  /* 85cc06 fmul dword ptr [0x96ecdc] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x96ecdcu));
  /* 85cc0c fld dword ptr [0x96ece0] */ s1 = ((rc_ff)LDF32((uint32_t)(0x96ece0u)));
  /* 85cc12 fmul dword ptr [0x938538] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x938538u));
  /* 85cc18 fsubp st(1) */ s0 = s0 - s1; ;
  /* 85cc1a fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 85cc1e mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 85cc22 mov dword ptr [0x96e6d8], edx */ ST32((uint32_t)(0x96e6d8u), edx);
  /* 85cc28 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85cc2b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x85cbb0u); RC_RETCHK(ebp, 0x85cbb0u); RC_RETCHK(esi, 0x85cbb0u); RC_RETCHK(edi, 0x85cbb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_85cc30(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40062);
  /* 85cc30 fld dword ptr [0x9384e8] */ s0 = ((rc_ff)LDF32((uint32_t)(0x9384e8u)));
  /* 85cc36 mov eax, dword ptr [0x9384ec] */ eax = LD32((uint32_t)(0x9384ecu));
  /* 85cc3b fsub dword ptr [0x9384e4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(0x9384e4u));
  /* 85cc41 mov dword ptr [0x96e754], eax */ ST32((uint32_t)(0x96e754u), eax);
  /* 85cc46 fmul dword ptr [0x9384fc] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x9384fcu));
  /* 85cc4c fadd dword ptr [0x9384e4] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(0x9384e4u));
  /* 85cc52 fstp dword ptr [0x96e750] */ STF32((uint32_t)(0x96e750u), s0); ;
  /* 85cc58 fld dword ptr [0x9384f8] */ s0 = ((rc_ff)LDF32((uint32_t)(0x9384f8u)));
  /* 85cc5e fsub dword ptr [0x9384f4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(0x9384f4u));
  /* 85cc64 fmul dword ptr [0x9384fc] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x9384fcu));
  /* 85cc6a fadd dword ptr [0x9384f4] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(0x9384f4u));
  /* 85cc70 fstp dword ptr [0x96e758] */ STF32((uint32_t)(0x96e758u), s0); ;
  /* 85cc76 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85cc30u); RC_RETCHK(edx, 0x85cc30u); RC_RETCHK(ebx, 0x85cc30u); RC_RETCHK(ebp, 0x85cc30u); RC_RETCHK(esi, 0x85cc30u); RC_RETCHK(edi, 0x85cc30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85cc80(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40063);
  /* 85cc80 fld dword ptr [0x96e758] */ s0 = ((rc_ff)LDF32((uint32_t)(0x96e758u)));
  /* 85cc86 mov ecx, dword ptr [0x9387dc] */ ecx = LD32((uint32_t)(0x9387dcu));
  /* 85cc8c fadd dword ptr [0x9387e0] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(0x9387e0u));
  /* 85cc92 mov eax, dword ptr [0x9387d8] */ eax = LD32((uint32_t)(0x9387d8u));
  /* 85cc97 mov edx, ecx */ edx = ecx;
  /* 85cc99 mov dword ptr [0x96e5e0], eax */ ST32((uint32_t)(0x96e5e0u), eax);
  /* 85cc9e fst dword ptr [0x96e5e8] */ STF32((uint32_t)(0x96e5e8u), s0);
  /* 85cca4 mov eax, ecx */ eax = ecx;
  /* 85cca6 fld dword ptr [0x96e750] */ s1 = ((rc_ff)LDF32((uint32_t)(0x96e750u)));
  /* 85ccac mov dword ptr [0x96e5e4], ecx */ ST32((uint32_t)(0x96e5e4u), ecx);
  /* 85ccb2 fadd dword ptr [0x9387d8] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(0x9387d8u));
  /* 85ccb8 mov ecx, dword ptr [0x9387e0] */ ecx = LD32((uint32_t)(0x9387e0u));
  /* 85ccbe mov dword ptr [0x96e5fc], eax */ ST32((uint32_t)(0x96e5fcu), eax);
  /* 85ccc3 mov eax, dword ptr [0x9387d8] */ eax = LD32((uint32_t)(0x9387d8u));
  /* 85ccc8 fst dword ptr [0x96e5ec] */ STF32((uint32_t)(0x96e5ecu), s1);
  /* 85ccce mov dword ptr [0x96e600], ecx */ ST32((uint32_t)(0x96e600u), ecx);
  /* 85ccd4 fld st(1) */ s2 = (s0);
  /* 85ccd6 mov ecx, edx */ ecx = edx;
  /* 85ccd8 fstp dword ptr [0x96e5f4] */ STF32((uint32_t)(0x96e5f4u), s2); ;
  /* 85ccde mov dword ptr [0x96e610], eax */ ST32((uint32_t)(0x96e610u), eax);
  /* 85cce3 mov dword ptr [0x96e614], ecx */ ST32((uint32_t)(0x96e614u), ecx);
  /* 85cce9 mov ecx, dword ptr [0x9387e0] */ ecx = LD32((uint32_t)(0x9387e0u));
  /* 85ccef fst dword ptr [0x96e5f8] */ STF32((uint32_t)(0x96e5f8u), s1);
  /* 85ccf5 fstp dword ptr [0x96e604] */ STF32((uint32_t)(0x96e604u), s1); ;
  /* 85ccfb mov eax, edx */ eax = edx;
  /* 85ccfd fld dword ptr [0x9387e0] */ s1 = ((rc_ff)LDF32((uint32_t)(0x9387e0u)));
  /* 85cd03 mov dword ptr [0x96e5f0], edx */ ST32((uint32_t)(0x96e5f0u), edx);
  /* 85cd09 fsub dword ptr [0x96e758] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(0x96e758u));
  /* 85cd0f mov dword ptr [0x96e608], edx */ ST32((uint32_t)(0x96e608u), edx);
  /* 85cd15 mov dword ptr [0x96e620], edx */ ST32((uint32_t)(0x96e620u), edx);
  /* 85cd1b mov dword ptr [0x96e62c], eax */ ST32((uint32_t)(0x96e62cu), eax);
  /* 85cd20 fst dword ptr [0x96e60c] */ STF32((uint32_t)(0x96e60cu), s1);
  /* 85cd26 mov dword ptr [0x96e630], ecx */ ST32((uint32_t)(0x96e630u), ecx);
  /* 85cd2c fst dword ptr [0x96e618] */ STF32((uint32_t)(0x96e618u), s1);
  /* 85cd32 mov dword ptr [0x96e638], edx */ ST32((uint32_t)(0x96e638u), edx);
  /* 85cd38 fld dword ptr [0x9387d8] */ s2 = ((rc_ff)LDF32((uint32_t)(0x9387d8u)));
  /* 85cd3e fsub dword ptr [0x96e750] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(0x96e750u));
  /* 85cd44 fst dword ptr [0x96e61c] */ STF32((uint32_t)(0x96e61cu), s2);
  /* 85cd4a fxch st(1) */ { f80 t = s2; s2 = s1; s1 = t; }
  /* 85cd4c fstp dword ptr [0x96e624] */ STF32((uint32_t)(0x96e624u), s2); ;
  /* 85cd52 fst dword ptr [0x96e628] */ STF32((uint32_t)(0x96e628u), s1);
  /* 85cd58 fstp dword ptr [0x96e634] */ STF32((uint32_t)(0x96e634u), s1); ;
  /* 85cd5e fstp dword ptr [0x96e63c] */ STF32((uint32_t)(0x96e63cu), s0); ;
  /* 85cd64 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x85cc80u); RC_RETCHK(ebp, 0x85cc80u); RC_RETCHK(esi, 0x85cc80u); RC_RETCHK(edi, 0x85cc80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_85cd70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40064);
  /* 85cd70 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85cd72 push 0x87f420 */ { uint32_t v = 0x87f420u; esp -= 4; ST32(esp, v); }
  /* 85cd77 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85cd79 mov ecx, 0x96e74c */ ecx = 0x96e74cu;
  /* 85cd7e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85cd83u); f_547a00(c); RC_CHECKRET(0x85cd83u, 0x547a00u, 0x85cd83u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85cd83 push 0x86d200 */ { uint32_t v = 0x86d200u; esp -= 4; ST32(esp, v); }
  /* 85cd88 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85cd8du); f_822293(c); RC_CHECKRET(0x85cd8du, 0x822293u, 0x85cd8du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85cd8d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85cd8e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85cd90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40065);
  /* 85cd90 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85cd92 push 0x8a571c */ { uint32_t v = 0x8a571cu; esp -= 4; ST32(esp, v); }
  /* 85cd97 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85cd99 mov ecx, 0x96e6dc */ ecx = 0x96e6dcu;
  /* 85cd9e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85cda3u); f_547a00(c); RC_CHECKRET(0x85cda3u, 0x547a00u, 0x85cda3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85cda3 push 0x86d240 */ { uint32_t v = 0x86d240u; esp -= 4; ST32(esp, v); }
  /* 85cda8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85cdadu); f_822293(c); RC_CHECKRET(0x85cdadu, 0x822293u, 0x85cdadu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85cdad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85cdae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85cdb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40066);
  /* 85cdb0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85cdb2 push 0x8a9770 */ { uint32_t v = 0x8a9770u; esp -= 4; ST32(esp, v); }
  /* 85cdb7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85cdb9 mov ecx, 0x96ed54 */ ecx = 0x96ed54u;
  /* 85cdbe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85cdc3u); f_547a00(c); RC_CHECKRET(0x85cdc3u, 0x547a00u, 0x85cdc3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85cdc3 push 0x86d250 */ { uint32_t v = 0x86d250u; esp -= 4; ST32(esp, v); }
  /* 85cdc8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85cdcdu); f_822293(c); RC_CHECKRET(0x85cdcdu, 0x822293u, 0x85cdcdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85cdcd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85cdce ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85cdd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40067);
  /* 85cdd0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85cdd2 push 0x8a7d74 */ { uint32_t v = 0x8a7d74u; esp -= 4; ST32(esp, v); }
  /* 85cdd7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85cdd9 mov ecx, 0x96eb98 */ ecx = 0x96eb98u;
  /* 85cdde call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85cde3u); f_547a00(c); RC_CHECKRET(0x85cde3u, 0x547a00u, 0x85cde3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85cde3 push 0x86d260 */ { uint32_t v = 0x86d260u; esp -= 4; ST32(esp, v); }
  /* 85cde8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85cdedu); f_822293(c); RC_CHECKRET(0x85cdedu, 0x822293u, 0x85cdedu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85cded pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85cdee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85cdf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40068);
  /* 85cdf0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85cdf2 push 0x8a9778 */ { uint32_t v = 0x8a9778u; esp -= 4; ST32(esp, v); }
  /* 85cdf7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85cdf9 mov ecx, 0x96e4c8 */ ecx = 0x96e4c8u;
  /* 85cdfe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85ce03u); f_547a00(c); RC_CHECKRET(0x85ce03u, 0x547a00u, 0x85ce03u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85ce03 push 0x86d350 */ { uint32_t v = 0x86d350u; esp -= 4; ST32(esp, v); }
  /* 85ce08 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85ce0du); f_822293(c); RC_CHECKRET(0x85ce0du, 0x822293u, 0x85ce0du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85ce0d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85ce0e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85ce10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40069);
  /* 85ce10 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85ce12 push 0x8a9788 */ { uint32_t v = 0x8a9788u; esp -= 4; ST32(esp, v); }
  /* 85ce17 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85ce19 mov ecx, 0x96e450 */ ecx = 0x96e450u;
  /* 85ce1e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85ce23u); f_547a00(c); RC_CHECKRET(0x85ce23u, 0x547a00u, 0x85ce23u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85ce23 push 0x86d3c0 */ { uint32_t v = 0x86d3c0u; esp -= 4; ST32(esp, v); }
  /* 85ce28 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85ce2du); f_822293(c); RC_CHECKRET(0x85ce2du, 0x822293u, 0x85ce2du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85ce2d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85ce2e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85ce30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40070);
  /* 85ce30 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85ce32 push 0x8a7f28 */ { uint32_t v = 0x8a7f28u; esp -= 4; ST32(esp, v); }
  /* 85ce37 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85ce39 mov ecx, 0x96e7ac */ ecx = 0x96e7acu;
  /* 85ce3e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85ce43u); f_547a00(c); RC_CHECKRET(0x85ce43u, 0x547a00u, 0x85ce43u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85ce43 push 0x86d400 */ { uint32_t v = 0x86d400u; esp -= 4; ST32(esp, v); }
  /* 85ce48 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85ce4du); f_822293(c); RC_CHECKRET(0x85ce4du, 0x822293u, 0x85ce4du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85ce4d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85ce4e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85ce50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40071);
  /* 85ce50 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85ce52 push 0x8a9798 */ { uint32_t v = 0x8a9798u; esp -= 4; ST32(esp, v); }
  /* 85ce57 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85ce59 mov ecx, 0x96dbfc */ ecx = 0x96dbfcu;
  /* 85ce5e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85ce63u); f_547a00(c); RC_CHECKRET(0x85ce63u, 0x547a00u, 0x85ce63u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85ce63 push 0x86d410 */ { uint32_t v = 0x86d410u; esp -= 4; ST32(esp, v); }
  /* 85ce68 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85ce6du); f_822293(c); RC_CHECKRET(0x85ce6du, 0x822293u, 0x85ce6du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85ce6d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85ce6e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85ce70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40072);
  /* 85ce70 mov eax, dword ptr [0x8826a0] */ eax = LD32((uint32_t)(0x8826a0u));
  /* 85ce75 mov dword ptr [0x96ed0c], eax */ ST32((uint32_t)(0x96ed0cu), eax);
  /* 85ce7a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85ce70u); RC_RETCHK(edx, 0x85ce70u); RC_RETCHK(ebx, 0x85ce70u); RC_RETCHK(ebp, 0x85ce70u); RC_RETCHK(esi, 0x85ce70u); RC_RETCHK(edi, 0x85ce70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85ce80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40073);
  /* 85ce80 mov eax, dword ptr [0x8826a0] */ eax = LD32((uint32_t)(0x8826a0u));
  /* 85ce85 mov dword ptr [0x96ddcc], eax */ ST32((uint32_t)(0x96ddccu), eax);
  /* 85ce8a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85ce80u); RC_RETCHK(edx, 0x85ce80u); RC_RETCHK(ebx, 0x85ce80u); RC_RETCHK(ebp, 0x85ce80u); RC_RETCHK(esi, 0x85ce80u); RC_RETCHK(edi, 0x85ce80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85ce90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40074);
  /* 85ce90 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85ce92 push 0x8a97a4 */ { uint32_t v = 0x8a97a4u; esp -= 4; ST32(esp, v); }
  /* 85ce97 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85ce99 mov ecx, 0x96e494 */ ecx = 0x96e494u;
  /* 85ce9e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85cea3u); f_547a00(c); RC_CHECKRET(0x85cea3u, 0x547a00u, 0x85cea3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85cea3 push 0x86d470 */ { uint32_t v = 0x86d470u; esp -= 4; ST32(esp, v); }
  /* 85cea8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85ceadu); f_822293(c); RC_CHECKRET(0x85ceadu, 0x822293u, 0x85ceadu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85cead pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85ceae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85ceb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40075);
  /* 85ceb0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85ceb2 push 0x893108 */ { uint32_t v = 0x893108u; esp -= 4; ST32(esp, v); }
  /* 85ceb7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85ceb9 mov ecx, 0x96e4a8 */ ecx = 0x96e4a8u;
  /* 85cebe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85cec3u); f_547a00(c); RC_CHECKRET(0x85cec3u, 0x547a00u, 0x85cec3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85cec3 push 0x86d4c0 */ { uint32_t v = 0x86d4c0u; esp -= 4; ST32(esp, v); }
  /* 85cec8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85cecdu); f_822293(c); RC_CHECKRET(0x85cecdu, 0x822293u, 0x85cecdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85cecd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85cece ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85ced0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40076);
  /* 85ced0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85ced2 push 0x8a97b8 */ { uint32_t v = 0x8a97b8u; esp -= 4; ST32(esp, v); }
  /* 85ced7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85ced9 mov ecx, 0x96e558 */ ecx = 0x96e558u;
  /* 85cede call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85cee3u); f_547a00(c); RC_CHECKRET(0x85cee3u, 0x547a00u, 0x85cee3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85cee3 push 0x86d4d0 */ { uint32_t v = 0x86d4d0u; esp -= 4; ST32(esp, v); }
  /* 85cee8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85ceedu); f_822293(c); RC_CHECKRET(0x85ceedu, 0x822293u, 0x85ceedu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85ceed pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85ceee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85cef0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40077);
  /* 85cef0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85cef2 push 0x8a97c8 */ { uint32_t v = 0x8a97c8u; esp -= 4; ST32(esp, v); }
  /* 85cef7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85cef9 mov ecx, 0x96ed38 */ ecx = 0x96ed38u;
  /* 85cefe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85cf03u); f_547a00(c); RC_CHECKRET(0x85cf03u, 0x547a00u, 0x85cf03u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85cf03 push 0x86d4e0 */ { uint32_t v = 0x86d4e0u; esp -= 4; ST32(esp, v); }
  /* 85cf08 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85cf0du); f_822293(c); RC_CHECKRET(0x85cf0du, 0x822293u, 0x85cf0du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85cf0d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85cf0e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85cf10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40078);
  /* 85cf10 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85cf12 push 0x8a97d8 */ { uint32_t v = 0x8a97d8u; esp -= 4; ST32(esp, v); }
  /* 85cf17 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85cf19 mov ecx, 0x96e4ac */ ecx = 0x96e4acu;
  /* 85cf1e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85cf23u); f_547a00(c); RC_CHECKRET(0x85cf23u, 0x547a00u, 0x85cf23u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85cf23 push 0x86d4f0 */ { uint32_t v = 0x86d4f0u; esp -= 4; ST32(esp, v); }
  /* 85cf28 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85cf2du); f_822293(c); RC_CHECKRET(0x85cf2du, 0x822293u, 0x85cf2du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85cf2d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85cf2e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85cf30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40079);
  /* 85cf30 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85cf32 push 0x8a97e8 */ { uint32_t v = 0x8a97e8u; esp -= 4; ST32(esp, v); }
  /* 85cf37 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85cf39 mov ecx, 0x96e474 */ ecx = 0x96e474u;
  /* 85cf3e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85cf43u); f_547a00(c); RC_CHECKRET(0x85cf43u, 0x547a00u, 0x85cf43u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85cf43 push 0x86d500 */ { uint32_t v = 0x86d500u; esp -= 4; ST32(esp, v); }
  /* 85cf48 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85cf4du); f_822293(c); RC_CHECKRET(0x85cf4du, 0x822293u, 0x85cf4du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85cf4d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85cf4e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85cf50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40080);
  /* 85cf50 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85cf52 push 0x8a97f8 */ { uint32_t v = 0x8a97f8u; esp -= 4; ST32(esp, v); }
  /* 85cf57 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85cf59 mov ecx, 0x96edb0 */ ecx = 0x96edb0u;
  /* 85cf5e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85cf63u); f_547a00(c); RC_CHECKRET(0x85cf63u, 0x547a00u, 0x85cf63u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85cf63 push 0x86d510 */ { uint32_t v = 0x86d510u; esp -= 4; ST32(esp, v); }
  /* 85cf68 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85cf6du); f_822293(c); RC_CHECKRET(0x85cf6du, 0x822293u, 0x85cf6du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85cf6d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85cf6e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85cf70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40081);
  /* 85cf70 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85cf72 push 0x8a9814 */ { uint32_t v = 0x8a9814u; esp -= 4; ST32(esp, v); }
  /* 85cf77 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85cf79 mov ecx, 0x96e500 */ ecx = 0x96e500u;
  /* 85cf7e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85cf83u); f_547a00(c); RC_CHECKRET(0x85cf83u, 0x547a00u, 0x85cf83u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85cf83 push 0x86d520 */ { uint32_t v = 0x86d520u; esp -= 4; ST32(esp, v); }
  /* 85cf88 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85cf8du); f_822293(c); RC_CHECKRET(0x85cf8du, 0x822293u, 0x85cf8du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85cf8d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85cf8e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85cf90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40082);
  /* 85cf90 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85cf92 push 0x8a9830 */ { uint32_t v = 0x8a9830u; esp -= 4; ST32(esp, v); }
  /* 85cf97 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85cf99 mov ecx, 0x96e55c */ ecx = 0x96e55cu;
  /* 85cf9e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85cfa3u); f_547a00(c); RC_CHECKRET(0x85cfa3u, 0x547a00u, 0x85cfa3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85cfa3 push 0x86d530 */ { uint32_t v = 0x86d530u; esp -= 4; ST32(esp, v); }
  /* 85cfa8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85cfadu); f_822293(c); RC_CHECKRET(0x85cfadu, 0x822293u, 0x85cfadu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85cfad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85cfae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85cfb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40083);
  /* 85cfb0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85cfb2 push 0x8a9840 */ { uint32_t v = 0x8a9840u; esp -= 4; ST32(esp, v); }
  /* 85cfb7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85cfb9 mov ecx, 0x96ee1c */ ecx = 0x96ee1cu;
  /* 85cfbe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85cfc3u); f_547a00(c); RC_CHECKRET(0x85cfc3u, 0x547a00u, 0x85cfc3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85cfc3 push 0x86d540 */ { uint32_t v = 0x86d540u; esp -= 4; ST32(esp, v); }
  /* 85cfc8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85cfcdu); f_822293(c); RC_CHECKRET(0x85cfcdu, 0x822293u, 0x85cfcdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85cfcd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85cfce ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85cfd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40084);
  /* 85cfd0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85cfd2 push 0x8a9854 */ { uint32_t v = 0x8a9854u; esp -= 4; ST32(esp, v); }
  /* 85cfd7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85cfd9 mov ecx, 0x96e6a0 */ ecx = 0x96e6a0u;
  /* 85cfde call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85cfe3u); f_547a00(c); RC_CHECKRET(0x85cfe3u, 0x547a00u, 0x85cfe3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85cfe3 push 0x86d550 */ { uint32_t v = 0x86d550u; esp -= 4; ST32(esp, v); }
  /* 85cfe8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85cfedu); f_822293(c); RC_CHECKRET(0x85cfedu, 0x822293u, 0x85cfedu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85cfed pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85cfee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85cff0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40085);
  /* 85cff0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85cff2 push 0x8a7f98 */ { uint32_t v = 0x8a7f98u; esp -= 4; ST32(esp, v); }
  /* 85cff7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85cff9 mov ecx, 0x96e540 */ ecx = 0x96e540u;
  /* 85cffe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85d003u); f_547a00(c); RC_CHECKRET(0x85d003u, 0x547a00u, 0x85d003u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85d003 push 0x86d560 */ { uint32_t v = 0x86d560u; esp -= 4; ST32(esp, v); }
  /* 85d008 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85d00du); f_822293(c); RC_CHECKRET(0x85d00du, 0x822293u, 0x85d00du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85d00d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85d00e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85d010(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40086);
  /* 85d010 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d012 push 0x8a7fb0 */ { uint32_t v = 0x8a7fb0u; esp -= 4; ST32(esp, v); }
  /* 85d017 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d019 mov ecx, 0x96e4c0 */ ecx = 0x96e4c0u;
  /* 85d01e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85d023u); f_547a00(c); RC_CHECKRET(0x85d023u, 0x547a00u, 0x85d023u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85d023 push 0x86d590 */ { uint32_t v = 0x86d590u; esp -= 4; ST32(esp, v); }
  /* 85d028 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85d02du); f_822293(c); RC_CHECKRET(0x85d02du, 0x822293u, 0x85d02du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85d02d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85d02e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85d030(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40087);
  /* 85d030 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d032 push 0x8a7fc8 */ { uint32_t v = 0x8a7fc8u; esp -= 4; ST32(esp, v); }
  /* 85d037 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d039 mov ecx, 0x96e460 */ ecx = 0x96e460u;
  /* 85d03e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85d043u); f_547a00(c); RC_CHECKRET(0x85d043u, 0x547a00u, 0x85d043u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85d043 push 0x86d5c0 */ { uint32_t v = 0x86d5c0u; esp -= 4; ST32(esp, v); }
  /* 85d048 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85d04du); f_822293(c); RC_CHECKRET(0x85d04du, 0x822293u, 0x85d04du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85d04d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85d04e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85d050(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40088);
  /* 85d050 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d052 push 0x8a7fdc */ { uint32_t v = 0x8a7fdcu; esp -= 4; ST32(esp, v); }
  /* 85d057 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d059 mov ecx, 0x96e4ec */ ecx = 0x96e4ecu;
  /* 85d05e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85d063u); f_547a00(c); RC_CHECKRET(0x85d063u, 0x547a00u, 0x85d063u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85d063 push 0x86d5f0 */ { uint32_t v = 0x86d5f0u; esp -= 4; ST32(esp, v); }
  /* 85d068 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85d06du); f_822293(c); RC_CHECKRET(0x85d06du, 0x822293u, 0x85d06du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85d06d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85d06e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85d070(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40089);
  /* 85d070 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d072 push 0x8a7fec */ { uint32_t v = 0x8a7fecu; esp -= 4; ST32(esp, v); }
  /* 85d077 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d079 mov ecx, 0x96eddc */ ecx = 0x96eddcu;
  /* 85d07e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85d083u); f_547a00(c); RC_CHECKRET(0x85d083u, 0x547a00u, 0x85d083u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85d083 push 0x86d620 */ { uint32_t v = 0x86d620u; esp -= 4; ST32(esp, v); }
  /* 85d088 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85d08du); f_822293(c); RC_CHECKRET(0x85d08du, 0x822293u, 0x85d08du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85d08d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85d08e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85d090(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40090);
  /* 85d090 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d092 push 0x8a8004 */ { uint32_t v = 0x8a8004u; esp -= 4; ST32(esp, v); }
  /* 85d097 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d099 mov ecx, 0x96e52c */ ecx = 0x96e52cu;
  /* 85d09e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85d0a3u); f_547a00(c); RC_CHECKRET(0x85d0a3u, 0x547a00u, 0x85d0a3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85d0a3 push 0x86d650 */ { uint32_t v = 0x86d650u; esp -= 4; ST32(esp, v); }
  /* 85d0a8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85d0adu); f_822293(c); RC_CHECKRET(0x85d0adu, 0x822293u, 0x85d0adu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85d0ad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85d0ae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85d0b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40091);
  /* 85d0b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d0b2 push 0x8a801c */ { uint32_t v = 0x8a801cu; esp -= 4; ST32(esp, v); }
  /* 85d0b7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d0b9 mov ecx, 0x96e6c8 */ ecx = 0x96e6c8u;
  /* 85d0be call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85d0c3u); f_547a00(c); RC_CHECKRET(0x85d0c3u, 0x547a00u, 0x85d0c3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85d0c3 push 0x86d680 */ { uint32_t v = 0x86d680u; esp -= 4; ST32(esp, v); }
  /* 85d0c8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85d0cdu); f_822293(c); RC_CHECKRET(0x85d0cdu, 0x822293u, 0x85d0cdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85d0cd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85d0ce ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85d0d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40092);
  /* 85d0d0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d0d2 push 0x8a8030 */ { uint32_t v = 0x8a8030u; esp -= 4; ST32(esp, v); }
  /* 85d0d7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d0d9 mov ecx, 0x96e7c8 */ ecx = 0x96e7c8u;
  /* 85d0de call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85d0e3u); f_547a00(c); RC_CHECKRET(0x85d0e3u, 0x547a00u, 0x85d0e3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85d0e3 push 0x86d6b0 */ { uint32_t v = 0x86d6b0u; esp -= 4; ST32(esp, v); }
  /* 85d0e8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85d0edu); f_822293(c); RC_CHECKRET(0x85d0edu, 0x822293u, 0x85d0edu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85d0ed pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85d0ee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85d0f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40093);
  /* 85d0f0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d0f2 push 0x8a9868 */ { uint32_t v = 0x8a9868u; esp -= 4; ST32(esp, v); }
  /* 85d0f7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d0f9 mov ecx, 0x96e49c */ ecx = 0x96e49cu;
  /* 85d0fe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85d103u); f_547a00(c); RC_CHECKRET(0x85d103u, 0x547a00u, 0x85d103u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85d103 push 0x86d720 */ { uint32_t v = 0x86d720u; esp -= 4; ST32(esp, v); }
  /* 85d108 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85d10du); f_822293(c); RC_CHECKRET(0x85d10du, 0x822293u, 0x85d10du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85d10d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85d10e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85d110(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40094);
  /* 85d110 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d112 push 0x8a8044 */ { uint32_t v = 0x8a8044u; esp -= 4; ST32(esp, v); }
  /* 85d117 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d119 mov ecx, 0x96e580 */ ecx = 0x96e580u;
  /* 85d11e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85d123u); f_547a00(c); RC_CHECKRET(0x85d123u, 0x547a00u, 0x85d123u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85d123 push 0x86d730 */ { uint32_t v = 0x86d730u; esp -= 4; ST32(esp, v); }
  /* 85d128 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85d12du); f_822293(c); RC_CHECKRET(0x85d12du, 0x822293u, 0x85d12du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85d12d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85d12e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85d130(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40095);
  /* 85d130 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d132 push 0x8a8058 */ { uint32_t v = 0x8a8058u; esp -= 4; ST32(esp, v); }
  /* 85d137 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d139 mov ecx, 0x96e458 */ ecx = 0x96e458u;
  /* 85d13e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85d143u); f_547a00(c); RC_CHECKRET(0x85d143u, 0x547a00u, 0x85d143u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85d143 push 0x86d760 */ { uint32_t v = 0x86d760u; esp -= 4; ST32(esp, v); }
  /* 85d148 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85d14du); f_822293(c); RC_CHECKRET(0x85d14du, 0x822293u, 0x85d14du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85d14d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85d14e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85d150(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40096);
  /* 85d150 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d152 push 0x8a571c */ { uint32_t v = 0x8a571cu; esp -= 4; ST32(esp, v); }
  /* 85d157 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d159 mov ecx, 0x96e5cc */ ecx = 0x96e5ccu;
  /* 85d15e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85d163u); f_547a00(c); RC_CHECKRET(0x85d163u, 0x547a00u, 0x85d163u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85d163 push 0x86d790 */ { uint32_t v = 0x86d790u; esp -= 4; ST32(esp, v); }
  /* 85d168 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85d16du); f_822293(c); RC_CHECKRET(0x85d16du, 0x822293u, 0x85d16du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85d16d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85d16e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85d170(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40097);
  /* 85d170 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d172 push 0x87f420 */ { uint32_t v = 0x87f420u; esp -= 4; ST32(esp, v); }
  /* 85d177 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d179 mov ecx, 0x96e514 */ ecx = 0x96e514u;
  /* 85d17e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85d183u); f_547a00(c); RC_CHECKRET(0x85d183u, 0x547a00u, 0x85d183u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85d183 push 0x86d7a0 */ { uint32_t v = 0x86d7a0u; esp -= 4; ST32(esp, v); }
  /* 85d188 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85d18du); f_822293(c); RC_CHECKRET(0x85d18du, 0x822293u, 0x85d18du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85d18d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85d18e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85d190(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40098);
  /* 85d190 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d192 push 0x8a9090 */ { uint32_t v = 0x8a9090u; esp -= 4; ST32(esp, v); }
  /* 85d197 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d199 mov ecx, 0x96e45c */ ecx = 0x96e45cu;
  /* 85d19e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85d1a3u); f_547a00(c); RC_CHECKRET(0x85d1a3u, 0x547a00u, 0x85d1a3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85d1a3 push 0x86d7b0 */ { uint32_t v = 0x86d7b0u; esp -= 4; ST32(esp, v); }
  /* 85d1a8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85d1adu); f_822293(c); RC_CHECKRET(0x85d1adu, 0x822293u, 0x85d1adu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85d1ad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85d1ae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85d1b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40099);
  /* 85d1b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d1b2 push 0x8a9880 */ { uint32_t v = 0x8a9880u; esp -= 4; ST32(esp, v); }
  /* 85d1b7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d1b9 mov ecx, 0x96e4cc */ ecx = 0x96e4ccu;
  /* 85d1be call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85d1c3u); f_547a00(c); RC_CHECKRET(0x85d1c3u, 0x547a00u, 0x85d1c3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85d1c3 push 0x86d7c0 */ { uint32_t v = 0x86d7c0u; esp -= 4; ST32(esp, v); }
  /* 85d1c8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85d1cdu); f_822293(c); RC_CHECKRET(0x85d1cdu, 0x822293u, 0x85d1cdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85d1cd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85d1ce ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85d1d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40100);
  /* 85d1d0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d1d2 push 0x8a9890 */ { uint32_t v = 0x8a9890u; esp -= 4; ST32(esp, v); }
  /* 85d1d7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d1d9 mov ecx, 0x96e4dc */ ecx = 0x96e4dcu;
  /* 85d1de call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85d1e3u); f_547a00(c); RC_CHECKRET(0x85d1e3u, 0x547a00u, 0x85d1e3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85d1e3 push 0x86d7d0 */ { uint32_t v = 0x86d7d0u; esp -= 4; ST32(esp, v); }
  /* 85d1e8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85d1edu); f_822293(c); RC_CHECKRET(0x85d1edu, 0x822293u, 0x85d1edu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85d1ed pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85d1ee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85d1f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40101);
  /* 85d1f0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d1f2 push 0x8a98a0 */ { uint32_t v = 0x8a98a0u; esp -= 4; ST32(esp, v); }
  /* 85d1f7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d1f9 mov ecx, 0x96ecb8 */ ecx = 0x96ecb8u;
  /* 85d1fe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85d203u); f_547a00(c); RC_CHECKRET(0x85d203u, 0x547a00u, 0x85d203u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85d203 push 0x86d7e0 */ { uint32_t v = 0x86d7e0u; esp -= 4; ST32(esp, v); }
  /* 85d208 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85d20du); f_822293(c); RC_CHECKRET(0x85d20du, 0x822293u, 0x85d20du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85d20d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85d20e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85d210(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40102);
  /* 85d210 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d212 push 0x8a98b0 */ { uint32_t v = 0x8a98b0u; esp -= 4; ST32(esp, v); }
  /* 85d217 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d219 mov ecx, 0x96e47c */ ecx = 0x96e47cu;
  /* 85d21e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85d223u); f_547a00(c); RC_CHECKRET(0x85d223u, 0x547a00u, 0x85d223u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85d223 push 0x86d7f0 */ { uint32_t v = 0x86d7f0u; esp -= 4; ST32(esp, v); }
  /* 85d228 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85d22du); f_822293(c); RC_CHECKRET(0x85d22du, 0x822293u, 0x85d22du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85d22d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85d22e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85d230(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40103);
  /* 85d230 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d232 push 0x8a9158 */ { uint32_t v = 0x8a9158u; esp -= 4; ST32(esp, v); }
  /* 85d237 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d239 mov ecx, 0x96e550 */ ecx = 0x96e550u;
  /* 85d23e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85d243u); f_547a00(c); RC_CHECKRET(0x85d243u, 0x547a00u, 0x85d243u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85d243 push 0x86d800 */ { uint32_t v = 0x86d800u; esp -= 4; ST32(esp, v); }
  /* 85d248 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85d24du); f_822293(c); RC_CHECKRET(0x85d24du, 0x822293u, 0x85d24du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85d24d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85d24e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85d250(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40104);
  /* 85d250 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d252 push 0x8a9564 */ { uint32_t v = 0x8a9564u; esp -= 4; ST32(esp, v); }
  /* 85d257 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d259 mov ecx, 0x96e82c */ ecx = 0x96e82cu;
  /* 85d25e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85d263u); f_547a00(c); RC_CHECKRET(0x85d263u, 0x547a00u, 0x85d263u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85d263 push 0x86d850 */ { uint32_t v = 0x86d850u; esp -= 4; ST32(esp, v); }
  /* 85d268 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85d26du); f_822293(c); RC_CHECKRET(0x85d26du, 0x822293u, 0x85d26du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85d26d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85d26e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85d270(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40105);
  /* 85d270 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d272 push 0x8a9570 */ { uint32_t v = 0x8a9570u; esp -= 4; ST32(esp, v); }
  /* 85d277 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d279 mov ecx, 0x96eb2c */ ecx = 0x96eb2cu;
  /* 85d27e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85d283u); f_547a00(c); RC_CHECKRET(0x85d283u, 0x547a00u, 0x85d283u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85d283 push 0x86d860 */ { uint32_t v = 0x86d860u; esp -= 4; ST32(esp, v); }
  /* 85d288 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85d28du); f_822293(c); RC_CHECKRET(0x85d28du, 0x822293u, 0x85d28du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85d28d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85d28e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85d290(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40106);
  /* 85d290 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d292 push 0x8a957c */ { uint32_t v = 0x8a957cu; esp -= 4; ST32(esp, v); }
  /* 85d297 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d299 mov ecx, 0x96e6e4 */ ecx = 0x96e6e4u;
  /* 85d29e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85d2a3u); f_547a00(c); RC_CHECKRET(0x85d2a3u, 0x547a00u, 0x85d2a3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85d2a3 push 0x86d870 */ { uint32_t v = 0x86d870u; esp -= 4; ST32(esp, v); }
  /* 85d2a8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85d2adu); f_822293(c); RC_CHECKRET(0x85d2adu, 0x822293u, 0x85d2adu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85d2ad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85d2ae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85d2b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40107);
  /* 85d2b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d2b2 push 0x8a9594 */ { uint32_t v = 0x8a9594u; esp -= 4; ST32(esp, v); }
  /* 85d2b7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d2b9 mov ecx, 0x96e5d0 */ ecx = 0x96e5d0u;
  /* 85d2be call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85d2c3u); f_547a00(c); RC_CHECKRET(0x85d2c3u, 0x547a00u, 0x85d2c3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85d2c3 push 0x86d880 */ { uint32_t v = 0x86d880u; esp -= 4; ST32(esp, v); }
  /* 85d2c8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85d2cdu); f_822293(c); RC_CHECKRET(0x85d2cdu, 0x822293u, 0x85d2cdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85d2cd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85d2ce ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85d2d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40108);
  /* 85d2d0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d2d2 push 0x8a9530 */ { uint32_t v = 0x8a9530u; esp -= 4; ST32(esp, v); }
  /* 85d2d7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d2d9 mov ecx, 0x96e6c4 */ ecx = 0x96e6c4u;
  /* 85d2de call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85d2e3u); f_547a00(c); RC_CHECKRET(0x85d2e3u, 0x547a00u, 0x85d2e3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85d2e3 push 0x86d890 */ { uint32_t v = 0x86d890u; esp -= 4; ST32(esp, v); }
  /* 85d2e8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85d2edu); f_822293(c); RC_CHECKRET(0x85d2edu, 0x822293u, 0x85d2edu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85d2ed pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85d2ee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85d2f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40109);
  /* 85d2f0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d2f2 push 0x8a95ac */ { uint32_t v = 0x8a95acu; esp -= 4; ST32(esp, v); }
  /* 85d2f7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d2f9 mov ecx, 0x96eb34 */ ecx = 0x96eb34u;
  /* 85d2fe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85d303u); f_547a00(c); RC_CHECKRET(0x85d303u, 0x547a00u, 0x85d303u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85d303 push 0x86d8a0 */ { uint32_t v = 0x86d8a0u; esp -= 4; ST32(esp, v); }
  /* 85d308 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85d30du); f_822293(c); RC_CHECKRET(0x85d30du, 0x822293u, 0x85d30du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85d30d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85d30e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85d310(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40110);
  /* 85d310 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d312 push 0x8a98c4 */ { uint32_t v = 0x8a98c4u; esp -= 4; ST32(esp, v); }
  /* 85d317 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d319 mov ecx, 0x96e518 */ ecx = 0x96e518u;
  /* 85d31e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85d323u); f_547a00(c); RC_CHECKRET(0x85d323u, 0x547a00u, 0x85d323u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85d323 push 0x86d8b0 */ { uint32_t v = 0x86d8b0u; esp -= 4; ST32(esp, v); }
  /* 85d328 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85d32du); f_822293(c); RC_CHECKRET(0x85d32du, 0x822293u, 0x85d32du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85d32d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85d32e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85d330(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40111);
  /* 85d330 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d332 push 0x8a77dc */ { uint32_t v = 0x8a77dcu; esp -= 4; ST32(esp, v); }
  /* 85d337 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d339 mov ecx, 0x96e568 */ ecx = 0x96e568u;
  /* 85d33e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85d343u); f_547a00(c); RC_CHECKRET(0x85d343u, 0x547a00u, 0x85d343u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85d343 push 0x86d8c0 */ { uint32_t v = 0x86d8c0u; esp -= 4; ST32(esp, v); }
  /* 85d348 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85d34du); f_822293(c); RC_CHECKRET(0x85d34du, 0x822293u, 0x85d34du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85d34d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85d34e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85d350(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40112);
  /* 85d350 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d352 push 0x8a98d4 */ { uint32_t v = 0x8a98d4u; esp -= 4; ST32(esp, v); }
  /* 85d357 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d359 mov ecx, 0x96e468 */ ecx = 0x96e468u;
  /* 85d35e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85d363u); f_547a00(c); RC_CHECKRET(0x85d363u, 0x547a00u, 0x85d363u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85d363 push 0x86d8d0 */ { uint32_t v = 0x86d8d0u; esp -= 4; ST32(esp, v); }
  /* 85d368 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85d36du); f_822293(c); RC_CHECKRET(0x85d36du, 0x822293u, 0x85d36du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85d36d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85d36e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85d370(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40113);
  /* 85d370 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d372 push 0x8a98e8 */ { uint32_t v = 0x8a98e8u; esp -= 4; ST32(esp, v); }
  /* 85d377 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d379 mov ecx, 0x96e738 */ ecx = 0x96e738u;
  /* 85d37e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85d383u); f_547a00(c); RC_CHECKRET(0x85d383u, 0x547a00u, 0x85d383u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85d383 push 0x86d8e0 */ { uint32_t v = 0x86d8e0u; esp -= 4; ST32(esp, v); }
  /* 85d388 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85d38du); f_822293(c); RC_CHECKRET(0x85d38du, 0x822293u, 0x85d38du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85d38d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85d38e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85d390(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40114);
  /* 85d390 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d392 push 0x8a98f4 */ { uint32_t v = 0x8a98f4u; esp -= 4; ST32(esp, v); }
  /* 85d397 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d399 mov ecx, 0x96de4c */ ecx = 0x96de4cu;
  /* 85d39e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85d3a3u); f_547a00(c); RC_CHECKRET(0x85d3a3u, 0x547a00u, 0x85d3a3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85d3a3 push 0x86d8f0 */ { uint32_t v = 0x86d8f0u; esp -= 4; ST32(esp, v); }
  /* 85d3a8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85d3adu); f_822293(c); RC_CHECKRET(0x85d3adu, 0x822293u, 0x85d3adu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85d3ad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85d3ae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85d3b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40115);
  /* 85d3b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d3b2 push 0x8a9904 */ { uint32_t v = 0x8a9904u; esp -= 4; ST32(esp, v); }
  /* 85d3b7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d3b9 mov ecx, 0x96e5c0 */ ecx = 0x96e5c0u;
  /* 85d3be call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85d3c3u); f_547a00(c); RC_CHECKRET(0x85d3c3u, 0x547a00u, 0x85d3c3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85d3c3 push 0x86d900 */ { uint32_t v = 0x86d900u; esp -= 4; ST32(esp, v); }
  /* 85d3c8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85d3cdu); f_822293(c); RC_CHECKRET(0x85d3cdu, 0x822293u, 0x85d3cdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85d3cd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85d3ce ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85d3d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40116);
  /* 85d3d0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d3d2 push 0x8a9914 */ { uint32_t v = 0x8a9914u; esp -= 4; ST32(esp, v); }
  /* 85d3d7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d3d9 mov ecx, 0x96e718 */ ecx = 0x96e718u;
  /* 85d3de call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85d3e3u); f_547a00(c); RC_CHECKRET(0x85d3e3u, 0x547a00u, 0x85d3e3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85d3e3 push 0x86d910 */ { uint32_t v = 0x86d910u; esp -= 4; ST32(esp, v); }
  /* 85d3e8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85d3edu); f_822293(c); RC_CHECKRET(0x85d3edu, 0x822293u, 0x85d3edu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85d3ed pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85d3ee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85d3f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40117);
  /* 85d3f0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d3f2 push 0x8a9928 */ { uint32_t v = 0x8a9928u; esp -= 4; ST32(esp, v); }
  /* 85d3f7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d3f9 mov ecx, 0x96ed58 */ ecx = 0x96ed58u;
  /* 85d3fe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85d403u); f_547a00(c); RC_CHECKRET(0x85d403u, 0x547a00u, 0x85d403u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85d403 push 0x86d920 */ { uint32_t v = 0x86d920u; esp -= 4; ST32(esp, v); }
  /* 85d408 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85d40du); f_822293(c); RC_CHECKRET(0x85d40du, 0x822293u, 0x85d40du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85d40d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85d40e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85d410(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40118);
  /* 85d410 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d412 push 0x8a91b4 */ { uint32_t v = 0x8a91b4u; esp -= 4; ST32(esp, v); }
  /* 85d417 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d419 mov ecx, 0x96dca0 */ ecx = 0x96dca0u;
  /* 85d41e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85d423u); f_547a00(c); RC_CHECKRET(0x85d423u, 0x547a00u, 0x85d423u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85d423 push 0x86d950 */ { uint32_t v = 0x86d950u; esp -= 4; ST32(esp, v); }
  /* 85d428 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85d42du); f_822293(c); RC_CHECKRET(0x85d42du, 0x822293u, 0x85d42du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85d42d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85d42e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85d430(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40119);
  /* 85d430 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d432 push 0x8a993c */ { uint32_t v = 0x8a993cu; esp -= 4; ST32(esp, v); }
  /* 85d437 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d439 mov ecx, 0x96edb8 */ ecx = 0x96edb8u;
  /* 85d43e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85d443u); f_547a00(c); RC_CHECKRET(0x85d443u, 0x547a00u, 0x85d443u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85d443 push 0x86d960 */ { uint32_t v = 0x86d960u; esp -= 4; ST32(esp, v); }
  /* 85d448 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85d44du); f_822293(c); RC_CHECKRET(0x85d44du, 0x822293u, 0x85d44du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85d44d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85d44e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85d450(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40120);
  /* 85d450 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d452 push 0x8a9948 */ { uint32_t v = 0x8a9948u; esp -= 4; ST32(esp, v); }
  /* 85d457 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d459 mov ecx, 0x96de50 */ ecx = 0x96de50u;
  /* 85d45e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85d463u); f_547a00(c); RC_CHECKRET(0x85d463u, 0x547a00u, 0x85d463u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85d463 push 0x86d970 */ { uint32_t v = 0x86d970u; esp -= 4; ST32(esp, v); }
  /* 85d468 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85d46du); f_822293(c); RC_CHECKRET(0x85d46du, 0x822293u, 0x85d46du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85d46d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85d46e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85d470(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40121);
  /* 85d470 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d472 push 0x8a9954 */ { uint32_t v = 0x8a9954u; esp -= 4; ST32(esp, v); }
  /* 85d477 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d479 mov ecx, 0x96de6c */ ecx = 0x96de6cu;
  /* 85d47e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85d483u); f_547a00(c); RC_CHECKRET(0x85d483u, 0x547a00u, 0x85d483u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85d483 push 0x86d980 */ { uint32_t v = 0x86d980u; esp -= 4; ST32(esp, v); }
  /* 85d488 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85d48du); f_822293(c); RC_CHECKRET(0x85d48du, 0x822293u, 0x85d48du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85d48d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85d48e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85d490(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40122);
  /* 85d490 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d492 push 0x8a9960 */ { uint32_t v = 0x8a9960u; esp -= 4; ST32(esp, v); }
  /* 85d497 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d499 mov ecx, 0x96dca8 */ ecx = 0x96dca8u;
  /* 85d49e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85d4a3u); f_547a00(c); RC_CHECKRET(0x85d4a3u, 0x547a00u, 0x85d4a3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85d4a3 push 0x86d990 */ { uint32_t v = 0x86d990u; esp -= 4; ST32(esp, v); }
  /* 85d4a8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85d4adu); f_822293(c); RC_CHECKRET(0x85d4adu, 0x822293u, 0x85d4adu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85d4ad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85d4ae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85d4b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40123);
  /* 85d4b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d4b2 push 0x8a996c */ { uint32_t v = 0x8a996cu; esp -= 4; ST32(esp, v); }
  /* 85d4b7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d4b9 mov ecx, 0x96dcc8 */ ecx = 0x96dcc8u;
  /* 85d4be call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85d4c3u); f_547a00(c); RC_CHECKRET(0x85d4c3u, 0x547a00u, 0x85d4c3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85d4c3 push 0x86d9a0 */ { uint32_t v = 0x86d9a0u; esp -= 4; ST32(esp, v); }
  /* 85d4c8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85d4cdu); f_822293(c); RC_CHECKRET(0x85d4cdu, 0x822293u, 0x85d4cdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85d4cd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85d4ce ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85d4d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40124);
  /* 85d4d0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d4d2 push 0x8a9978 */ { uint32_t v = 0x8a9978u; esp -= 4; ST32(esp, v); }
  /* 85d4d7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d4d9 mov ecx, 0x96ed20 */ ecx = 0x96ed20u;
  /* 85d4de call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85d4e3u); f_547a00(c); RC_CHECKRET(0x85d4e3u, 0x547a00u, 0x85d4e3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85d4e3 push 0x86d9b0 */ { uint32_t v = 0x86d9b0u; esp -= 4; ST32(esp, v); }
  /* 85d4e8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85d4edu); f_822293(c); RC_CHECKRET(0x85d4edu, 0x822293u, 0x85d4edu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85d4ed pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85d4ee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85d4f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40125);
  /* 85d4f0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d4f2 push 0x8a9980 */ { uint32_t v = 0x8a9980u; esp -= 4; ST32(esp, v); }
  /* 85d4f7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d4f9 mov ecx, 0x96dce0 */ ecx = 0x96dce0u;
  /* 85d4fe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85d503u); f_547a00(c); RC_CHECKRET(0x85d503u, 0x547a00u, 0x85d503u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85d503 push 0x86d9c0 */ { uint32_t v = 0x86d9c0u; esp -= 4; ST32(esp, v); }
  /* 85d508 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85d50du); f_822293(c); RC_CHECKRET(0x85d50du, 0x822293u, 0x85d50du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85d50d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85d50e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85d510(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40126);
  /* 85d510 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d512 push 0x8a998c */ { uint32_t v = 0x8a998cu; esp -= 4; ST32(esp, v); }
  /* 85d517 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d519 mov ecx, 0x96dc90 */ ecx = 0x96dc90u;
  /* 85d51e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85d523u); f_547a00(c); RC_CHECKRET(0x85d523u, 0x547a00u, 0x85d523u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85d523 push 0x86d9d0 */ { uint32_t v = 0x86d9d0u; esp -= 4; ST32(esp, v); }
  /* 85d528 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85d52du); f_822293(c); RC_CHECKRET(0x85d52du, 0x822293u, 0x85d52du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85d52d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85d52e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85d530(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40127);
  /* 85d530 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d532 push 0x8a9994 */ { uint32_t v = 0x8a9994u; esp -= 4; ST32(esp, v); }
  /* 85d537 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d539 mov ecx, 0x96dcb8 */ ecx = 0x96dcb8u;
  /* 85d53e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85d543u); f_547a00(c); RC_CHECKRET(0x85d543u, 0x547a00u, 0x85d543u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85d543 push 0x86d9e0 */ { uint32_t v = 0x86d9e0u; esp -= 4; ST32(esp, v); }
  /* 85d548 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85d54du); f_822293(c); RC_CHECKRET(0x85d54du, 0x822293u, 0x85d54du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85d54d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85d54e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85d550(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40128);
  /* 85d550 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d552 push 0x8a99a0 */ { uint32_t v = 0x8a99a0u; esp -= 4; ST32(esp, v); }
  /* 85d557 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d559 mov ecx, 0x96dcd4 */ ecx = 0x96dcd4u;
  /* 85d55e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85d563u); f_547a00(c); RC_CHECKRET(0x85d563u, 0x547a00u, 0x85d563u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85d563 push 0x86d9f0 */ { uint32_t v = 0x86d9f0u; esp -= 4; ST32(esp, v); }
  /* 85d568 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85d56du); f_822293(c); RC_CHECKRET(0x85d56du, 0x822293u, 0x85d56du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85d56d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85d56e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85d570(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40129);
  /* 85d570 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d572 push 0x8a99b0 */ { uint32_t v = 0x8a99b0u; esp -= 4; ST32(esp, v); }
  /* 85d577 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d579 mov ecx, 0x96eb94 */ ecx = 0x96eb94u;
  /* 85d57e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85d583u); f_547a00(c); RC_CHECKRET(0x85d583u, 0x547a00u, 0x85d583u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85d583 push 0x86da00 */ { uint32_t v = 0x86da00u; esp -= 4; ST32(esp, v); }
  /* 85d588 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85d58du); f_822293(c); RC_CHECKRET(0x85d58du, 0x822293u, 0x85d58du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85d58d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85d58e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85d590(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40130);
  /* 85d590 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d592 push 0x8a99bc */ { uint32_t v = 0x8a99bcu; esp -= 4; ST32(esp, v); }
  /* 85d597 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d599 mov ecx, 0x96e744 */ ecx = 0x96e744u;
  /* 85d59e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85d5a3u); f_547a00(c); RC_CHECKRET(0x85d5a3u, 0x547a00u, 0x85d5a3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85d5a3 push 0x86da10 */ { uint32_t v = 0x86da10u; esp -= 4; ST32(esp, v); }
  /* 85d5a8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85d5adu); f_822293(c); RC_CHECKRET(0x85d5adu, 0x822293u, 0x85d5adu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85d5ad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85d5ae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85d5b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40131);
  /* 85d5b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d5b2 push 0x8a99c4 */ { uint32_t v = 0x8a99c4u; esp -= 4; ST32(esp, v); }
  /* 85d5b7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d5b9 mov ecx, 0x96dcdc */ ecx = 0x96dcdcu;
  /* 85d5be call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85d5c3u); f_547a00(c); RC_CHECKRET(0x85d5c3u, 0x547a00u, 0x85d5c3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85d5c3 push 0x86da20 */ { uint32_t v = 0x86da20u; esp -= 4; ST32(esp, v); }
  /* 85d5c8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85d5cdu); f_822293(c); RC_CHECKRET(0x85d5cdu, 0x822293u, 0x85d5cdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85d5cd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85d5ce ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85d5d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40132);
  /* 85d5d0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d5d2 push 0x8a99cc */ { uint32_t v = 0x8a99ccu; esp -= 4; ST32(esp, v); }
  /* 85d5d7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d5d9 mov ecx, 0x96ed14 */ ecx = 0x96ed14u;
  /* 85d5de call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85d5e3u); f_547a00(c); RC_CHECKRET(0x85d5e3u, 0x547a00u, 0x85d5e3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85d5e3 push 0x86da30 */ { uint32_t v = 0x86da30u; esp -= 4; ST32(esp, v); }
  /* 85d5e8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85d5edu); f_822293(c); RC_CHECKRET(0x85d5edu, 0x822293u, 0x85d5edu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85d5ed pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85d5ee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85d5f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40133);
  /* 85d5f0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d5f2 push 0x8a99d4 */ { uint32_t v = 0x8a99d4u; esp -= 4; ST32(esp, v); }
  /* 85d5f7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d5f9 mov ecx, 0x96dcd0 */ ecx = 0x96dcd0u;
  /* 85d5fe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85d603u); f_547a00(c); RC_CHECKRET(0x85d603u, 0x547a00u, 0x85d603u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85d603 push 0x86da40 */ { uint32_t v = 0x86da40u; esp -= 4; ST32(esp, v); }
  /* 85d608 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85d60du); f_822293(c); RC_CHECKRET(0x85d60du, 0x822293u, 0x85d60du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85d60d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85d60e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85d610(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40134);
  /* 85d610 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d612 push 0x8a99dc */ { uint32_t v = 0x8a99dcu; esp -= 4; ST32(esp, v); }
  /* 85d617 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d619 mov ecx, 0x96dc88 */ ecx = 0x96dc88u;
  /* 85d61e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85d623u); f_547a00(c); RC_CHECKRET(0x85d623u, 0x547a00u, 0x85d623u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85d623 push 0x86da50 */ { uint32_t v = 0x86da50u; esp -= 4; ST32(esp, v); }
  /* 85d628 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85d62du); f_822293(c); RC_CHECKRET(0x85d62du, 0x822293u, 0x85d62du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85d62d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85d62e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85d630(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40135);
  /* 85d630 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d632 push 0x8a99e4 */ { uint32_t v = 0x8a99e4u; esp -= 4; ST32(esp, v); }
  /* 85d637 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d639 mov ecx, 0x96ee10 */ ecx = 0x96ee10u;
  /* 85d63e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85d643u); f_547a00(c); RC_CHECKRET(0x85d643u, 0x547a00u, 0x85d643u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85d643 push 0x86da60 */ { uint32_t v = 0x86da60u; esp -= 4; ST32(esp, v); }
  /* 85d648 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85d64du); f_822293(c); RC_CHECKRET(0x85d64du, 0x822293u, 0x85d64du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85d64d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85d64e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85d650(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40136);
  /* 85d650 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d652 push 0x8a99ec */ { uint32_t v = 0x8a99ecu; esp -= 4; ST32(esp, v); }
  /* 85d657 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d659 mov ecx, 0x96dcb4 */ ecx = 0x96dcb4u;
  /* 85d65e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85d663u); f_547a00(c); RC_CHECKRET(0x85d663u, 0x547a00u, 0x85d663u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85d663 push 0x86da70 */ { uint32_t v = 0x86da70u; esp -= 4; ST32(esp, v); }
  /* 85d668 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85d66du); f_822293(c); RC_CHECKRET(0x85d66du, 0x822293u, 0x85d66du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85d66d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85d66e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85d670(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40137);
  /* 85d670 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d672 push 0x8a99f8 */ { uint32_t v = 0x8a99f8u; esp -= 4; ST32(esp, v); }
  /* 85d677 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d679 mov ecx, 0x96dcf4 */ ecx = 0x96dcf4u;
  /* 85d67e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85d683u); f_547a00(c); RC_CHECKRET(0x85d683u, 0x547a00u, 0x85d683u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85d683 push 0x86da80 */ { uint32_t v = 0x86da80u; esp -= 4; ST32(esp, v); }
  /* 85d688 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85d68du); f_822293(c); RC_CHECKRET(0x85d68du, 0x822293u, 0x85d68du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85d68d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85d68e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85d690(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40138);
  /* 85d690 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d692 push 0x8a9a04 */ { uint32_t v = 0x8a9a04u; esp -= 4; ST32(esp, v); }
  /* 85d697 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d699 mov ecx, 0x96dc98 */ ecx = 0x96dc98u;
  /* 85d69e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85d6a3u); f_547a00(c); RC_CHECKRET(0x85d6a3u, 0x547a00u, 0x85d6a3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85d6a3 push 0x86da90 */ { uint32_t v = 0x86da90u; esp -= 4; ST32(esp, v); }
  /* 85d6a8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85d6adu); f_822293(c); RC_CHECKRET(0x85d6adu, 0x822293u, 0x85d6adu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85d6ad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85d6ae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85d6b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40139);
  /* 85d6b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d6b2 push 0x8a9a10 */ { uint32_t v = 0x8a9a10u; esp -= 4; ST32(esp, v); }
  /* 85d6b7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d6b9 mov ecx, 0x96dcbc */ ecx = 0x96dcbcu;
  /* 85d6be call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85d6c3u); f_547a00(c); RC_CHECKRET(0x85d6c3u, 0x547a00u, 0x85d6c3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85d6c3 push 0x86daa0 */ { uint32_t v = 0x86daa0u; esp -= 4; ST32(esp, v); }
  /* 85d6c8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85d6cdu); f_822293(c); RC_CHECKRET(0x85d6cdu, 0x822293u, 0x85d6cdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85d6cd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85d6ce ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85d6d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40140);
  /* 85d6d0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d6d2 push 0x8a9a1c */ { uint32_t v = 0x8a9a1cu; esp -= 4; ST32(esp, v); }
  /* 85d6d7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d6d9 mov ecx, 0x96ddec */ ecx = 0x96ddecu;
  /* 85d6de call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85d6e3u); f_547a00(c); RC_CHECKRET(0x85d6e3u, 0x547a00u, 0x85d6e3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85d6e3 push 0x86dab0 */ { uint32_t v = 0x86dab0u; esp -= 4; ST32(esp, v); }
  /* 85d6e8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85d6edu); f_822293(c); RC_CHECKRET(0x85d6edu, 0x822293u, 0x85d6edu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85d6ed pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85d6ee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85d6f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40141);
  /* 85d6f0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d6f2 push 0x8a9a28 */ { uint32_t v = 0x8a9a28u; esp -= 4; ST32(esp, v); }
  /* 85d6f7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d6f9 mov ecx, 0x96dc94 */ ecx = 0x96dc94u;
  /* 85d6fe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85d703u); f_547a00(c); RC_CHECKRET(0x85d703u, 0x547a00u, 0x85d703u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85d703 push 0x86dac0 */ { uint32_t v = 0x86dac0u; esp -= 4; ST32(esp, v); }
  /* 85d708 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85d70du); f_822293(c); RC_CHECKRET(0x85d70du, 0x822293u, 0x85d70du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85d70d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85d70e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85d710(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40142);
  /* 85d710 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d712 push 0x8a9a30 */ { uint32_t v = 0x8a9a30u; esp -= 4; ST32(esp, v); }
  /* 85d717 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d719 mov ecx, 0x96dcb0 */ ecx = 0x96dcb0u;
  /* 85d71e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85d723u); f_547a00(c); RC_CHECKRET(0x85d723u, 0x547a00u, 0x85d723u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85d723 push 0x86dad0 */ { uint32_t v = 0x86dad0u; esp -= 4; ST32(esp, v); }
  /* 85d728 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85d72du); f_822293(c); RC_CHECKRET(0x85d72du, 0x822293u, 0x85d72du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85d72d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85d72e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85d730(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40143);
  /* 85d730 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d732 push 0x8a9a40 */ { uint32_t v = 0x8a9a40u; esp -= 4; ST32(esp, v); }
  /* 85d737 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d739 mov ecx, 0x96e410 */ ecx = 0x96e410u;
  /* 85d73e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85d743u); f_547a00(c); RC_CHECKRET(0x85d743u, 0x547a00u, 0x85d743u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85d743 push 0x86dae0 */ { uint32_t v = 0x86dae0u; esp -= 4; ST32(esp, v); }
  /* 85d748 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85d74du); f_822293(c); RC_CHECKRET(0x85d74du, 0x822293u, 0x85d74du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85d74d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85d74e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85d750(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40144);
  /* 85d750 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d752 push 0x8a9a54 */ { uint32_t v = 0x8a9a54u; esp -= 4; ST32(esp, v); }
  /* 85d757 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d759 mov ecx, 0x96ee08 */ ecx = 0x96ee08u;
  /* 85d75e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85d763u); f_547a00(c); RC_CHECKRET(0x85d763u, 0x547a00u, 0x85d763u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85d763 push 0x86daf0 */ { uint32_t v = 0x86daf0u; esp -= 4; ST32(esp, v); }
  /* 85d768 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85d76du); f_822293(c); RC_CHECKRET(0x85d76du, 0x822293u, 0x85d76du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85d76d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85d76e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85d770(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40145);
  /* 85d770 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d772 push 0x8a9a68 */ { uint32_t v = 0x8a9a68u; esp -= 4; ST32(esp, v); }
  /* 85d777 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d779 mov ecx, 0x96dc8c */ ecx = 0x96dc8cu;
  /* 85d77e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85d783u); f_547a00(c); RC_CHECKRET(0x85d783u, 0x547a00u, 0x85d783u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85d783 push 0x86db00 */ { uint32_t v = 0x86db00u; esp -= 4; ST32(esp, v); }
  /* 85d788 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85d78du); f_822293(c); RC_CHECKRET(0x85d78du, 0x822293u, 0x85d78du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85d78d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85d78e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85d790(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40146);
  /* 85d790 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d792 push 0x8a9a80 */ { uint32_t v = 0x8a9a80u; esp -= 4; ST32(esp, v); }
  /* 85d797 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d799 mov ecx, 0x96dd58 */ ecx = 0x96dd58u;
  /* 85d79e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85d7a3u); f_547a00(c); RC_CHECKRET(0x85d7a3u, 0x547a00u, 0x85d7a3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85d7a3 push 0x86db10 */ { uint32_t v = 0x86db10u; esp -= 4; ST32(esp, v); }
  /* 85d7a8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85d7adu); f_822293(c); RC_CHECKRET(0x85d7adu, 0x822293u, 0x85d7adu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85d7ad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85d7ae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85d7b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40147);
  /* 85d7b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d7b2 push 0x8a9a94 */ { uint32_t v = 0x8a9a94u; esp -= 4; ST32(esp, v); }
  /* 85d7b7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d7b9 mov ecx, 0x96dcd8 */ ecx = 0x96dcd8u;
  /* 85d7be call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85d7c3u); f_547a00(c); RC_CHECKRET(0x85d7c3u, 0x547a00u, 0x85d7c3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85d7c3 push 0x86db20 */ { uint32_t v = 0x86db20u; esp -= 4; ST32(esp, v); }
  /* 85d7c8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85d7cdu); f_822293(c); RC_CHECKRET(0x85d7cdu, 0x822293u, 0x85d7cdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85d7cd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85d7ce ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85d7d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40148);
  /* 85d7d0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d7d2 push 0x8a9aa4 */ { uint32_t v = 0x8a9aa4u; esp -= 4; ST32(esp, v); }
  /* 85d7d7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d7d9 mov ecx, 0x96e418 */ ecx = 0x96e418u;
  /* 85d7de call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85d7e3u); f_547a00(c); RC_CHECKRET(0x85d7e3u, 0x547a00u, 0x85d7e3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85d7e3 push 0x86db30 */ { uint32_t v = 0x86db30u; esp -= 4; ST32(esp, v); }
  /* 85d7e8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85d7edu); f_822293(c); RC_CHECKRET(0x85d7edu, 0x822293u, 0x85d7edu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85d7ed pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85d7ee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85d7f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40149);
  /* 85d7f0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d7f2 push 0x8a9ab4 */ { uint32_t v = 0x8a9ab4u; esp -= 4; ST32(esp, v); }
  /* 85d7f7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d7f9 mov ecx, 0x96dc9c */ ecx = 0x96dc9cu;
  /* 85d7fe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85d803u); f_547a00(c); RC_CHECKRET(0x85d803u, 0x547a00u, 0x85d803u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85d803 push 0x86db40 */ { uint32_t v = 0x86db40u; esp -= 4; ST32(esp, v); }
  /* 85d808 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85d80du); f_822293(c); RC_CHECKRET(0x85d80du, 0x822293u, 0x85d80du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85d80d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85d80e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85d810(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40150);
  /* 85d810 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d812 push 0x8a9ac4 */ { uint32_t v = 0x8a9ac4u; esp -= 4; ST32(esp, v); }
  /* 85d817 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d819 mov ecx, 0x96ebd0 */ ecx = 0x96ebd0u;
  /* 85d81e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85d823u); f_547a00(c); RC_CHECKRET(0x85d823u, 0x547a00u, 0x85d823u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85d823 push 0x86db50 */ { uint32_t v = 0x86db50u; esp -= 4; ST32(esp, v); }
  /* 85d828 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85d82du); f_822293(c); RC_CHECKRET(0x85d82du, 0x822293u, 0x85d82du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85d82d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85d82e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85d830(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40151);
  /* 85d830 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d832 push 0x8a9ad8 */ { uint32_t v = 0x8a9ad8u; esp -= 4; ST32(esp, v); }
  /* 85d837 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d839 mov ecx, 0x96dcc0 */ ecx = 0x96dcc0u;
  /* 85d83e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85d843u); f_547a00(c); RC_CHECKRET(0x85d843u, 0x547a00u, 0x85d843u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85d843 push 0x86db60 */ { uint32_t v = 0x86db60u; esp -= 4; ST32(esp, v); }
  /* 85d848 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85d84du); f_822293(c); RC_CHECKRET(0x85d84du, 0x822293u, 0x85d84du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85d84d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85d84e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85d850(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40152);
  /* 85d850 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d852 push 0x8a9ae8 */ { uint32_t v = 0x8a9ae8u; esp -= 4; ST32(esp, v); }
  /* 85d857 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d859 mov ecx, 0x96dccc */ ecx = 0x96dcccu;
  /* 85d85e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85d863u); f_547a00(c); RC_CHECKRET(0x85d863u, 0x547a00u, 0x85d863u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85d863 push 0x86db70 */ { uint32_t v = 0x86db70u; esp -= 4; ST32(esp, v); }
  /* 85d868 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85d86du); f_822293(c); RC_CHECKRET(0x85d86du, 0x822293u, 0x85d86du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85d86d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85d86e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85d870(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40153);
  /* 85d870 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d872 push 0x8a9af8 */ { uint32_t v = 0x8a9af8u; esp -= 4; ST32(esp, v); }
  /* 85d877 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d879 mov ecx, 0x96de28 */ ecx = 0x96de28u;
  /* 85d87e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85d883u); f_547a00(c); RC_CHECKRET(0x85d883u, 0x547a00u, 0x85d883u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85d883 push 0x86db80 */ { uint32_t v = 0x86db80u; esp -= 4; ST32(esp, v); }
  /* 85d888 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85d88du); f_822293(c); RC_CHECKRET(0x85d88du, 0x822293u, 0x85d88du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85d88d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85d88e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85d890(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40154);
  /* 85d890 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d892 push 0x8a9b0c */ { uint32_t v = 0x8a9b0cu; esp -= 4; ST32(esp, v); }
  /* 85d897 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d899 mov ecx, 0x96de24 */ ecx = 0x96de24u;
  /* 85d89e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85d8a3u); f_547a00(c); RC_CHECKRET(0x85d8a3u, 0x547a00u, 0x85d8a3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85d8a3 push 0x86db90 */ { uint32_t v = 0x86db90u; esp -= 4; ST32(esp, v); }
  /* 85d8a8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85d8adu); f_822293(c); RC_CHECKRET(0x85d8adu, 0x822293u, 0x85d8adu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85d8ad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85d8ae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85d8b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40155);
  /* 85d8b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d8b2 push 0x8a9b20 */ { uint32_t v = 0x8a9b20u; esp -= 4; ST32(esp, v); }
  /* 85d8b7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d8b9 mov ecx, 0x96dca4 */ ecx = 0x96dca4u;
  /* 85d8be call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85d8c3u); f_547a00(c); RC_CHECKRET(0x85d8c3u, 0x547a00u, 0x85d8c3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85d8c3 push 0x86dba0 */ { uint32_t v = 0x86dba0u; esp -= 4; ST32(esp, v); }
  /* 85d8c8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85d8cdu); f_822293(c); RC_CHECKRET(0x85d8cdu, 0x822293u, 0x85d8cdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85d8cd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85d8ce ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85d8d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40156);
  /* 85d8d0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d8d2 push 0x8a9b30 */ { uint32_t v = 0x8a9b30u; esp -= 4; ST32(esp, v); }
  /* 85d8d7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d8d9 mov ecx, 0x96e5b4 */ ecx = 0x96e5b4u;
  /* 85d8de call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85d8e3u); f_547a00(c); RC_CHECKRET(0x85d8e3u, 0x547a00u, 0x85d8e3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85d8e3 push 0x86dbb0 */ { uint32_t v = 0x86dbb0u; esp -= 4; ST32(esp, v); }
  /* 85d8e8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85d8edu); f_822293(c); RC_CHECKRET(0x85d8edu, 0x822293u, 0x85d8edu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85d8ed pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85d8ee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85d8f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40157);
  /* 85d8f0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d8f2 push 0x8a9b44 */ { uint32_t v = 0x8a9b44u; esp -= 4; ST32(esp, v); }
  /* 85d8f7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d8f9 mov ecx, 0x96de70 */ ecx = 0x96de70u;
  /* 85d8fe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85d903u); f_547a00(c); RC_CHECKRET(0x85d903u, 0x547a00u, 0x85d903u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85d903 push 0x86dbc0 */ { uint32_t v = 0x86dbc0u; esp -= 4; ST32(esp, v); }
  /* 85d908 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85d90du); f_822293(c); RC_CHECKRET(0x85d90du, 0x822293u, 0x85d90du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85d90d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85d90e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85d910(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40158);
  /* 85d910 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d912 push 0x8a9b54 */ { uint32_t v = 0x8a9b54u; esp -= 4; ST32(esp, v); }
  /* 85d917 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d919 mov ecx, 0x96e420 */ ecx = 0x96e420u;
  /* 85d91e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85d923u); f_547a00(c); RC_CHECKRET(0x85d923u, 0x547a00u, 0x85d923u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85d923 push 0x86dbd0 */ { uint32_t v = 0x86dbd0u; esp -= 4; ST32(esp, v); }
  /* 85d928 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85d92du); f_822293(c); RC_CHECKRET(0x85d92du, 0x822293u, 0x85d92du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85d92d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85d92e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85d930(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40159);
  /* 85d930 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d932 push 0x8a9b6c */ { uint32_t v = 0x8a9b6cu; esp -= 4; ST32(esp, v); }
  /* 85d937 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d939 mov ecx, 0x96de68 */ ecx = 0x96de68u;
  /* 85d93e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85d943u); f_547a00(c); RC_CHECKRET(0x85d943u, 0x547a00u, 0x85d943u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85d943 push 0x86dbe0 */ { uint32_t v = 0x86dbe0u; esp -= 4; ST32(esp, v); }
  /* 85d948 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85d94du); f_822293(c); RC_CHECKRET(0x85d94du, 0x822293u, 0x85d94du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85d94d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85d94e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85d950(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40160);
  /* 85d950 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d952 push 0x8a9b84 */ { uint32_t v = 0x8a9b84u; esp -= 4; ST32(esp, v); }
  /* 85d957 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d959 mov ecx, 0x96dcac */ ecx = 0x96dcacu;
  /* 85d95e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85d963u); f_547a00(c); RC_CHECKRET(0x85d963u, 0x547a00u, 0x85d963u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85d963 push 0x86dbf0 */ { uint32_t v = 0x86dbf0u; esp -= 4; ST32(esp, v); }
  /* 85d968 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85d96du); f_822293(c); RC_CHECKRET(0x85d96du, 0x822293u, 0x85d96du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85d96d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85d96e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85d970(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40161);
  /* 85d970 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d972 push 0x8a9b94 */ { uint32_t v = 0x8a9b94u; esp -= 4; ST32(esp, v); }
  /* 85d977 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d979 mov ecx, 0x96dcc4 */ ecx = 0x96dcc4u;
  /* 85d97e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85d983u); f_547a00(c); RC_CHECKRET(0x85d983u, 0x547a00u, 0x85d983u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85d983 push 0x86dc00 */ { uint32_t v = 0x86dc00u; esp -= 4; ST32(esp, v); }
  /* 85d988 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85d98du); f_822293(c); RC_CHECKRET(0x85d98du, 0x822293u, 0x85d98du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85d98d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85d98e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85d990(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40162);
  /* 85d990 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d992 push 0x8a9ba4 */ { uint32_t v = 0x8a9ba4u; esp -= 4; ST32(esp, v); }
  /* 85d997 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d999 mov ecx, 0x96e6a8 */ ecx = 0x96e6a8u;
  /* 85d99e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85d9a3u); f_547a00(c); RC_CHECKRET(0x85d9a3u, 0x547a00u, 0x85d9a3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85d9a3 push 0x86dc10 */ { uint32_t v = 0x86dc10u; esp -= 4; ST32(esp, v); }
  /* 85d9a8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85d9adu); f_822293(c); RC_CHECKRET(0x85d9adu, 0x822293u, 0x85d9adu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85d9ad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85d9ae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85d9b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40163);
  /* 85d9b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d9b2 push 0x8a5248 */ { uint32_t v = 0x8a5248u; esp -= 4; ST32(esp, v); }
  /* 85d9b7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d9b9 mov ecx, 0x96eda8 */ ecx = 0x96eda8u;
  /* 85d9be call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85d9c3u); f_547a00(c); RC_CHECKRET(0x85d9c3u, 0x547a00u, 0x85d9c3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85d9c3 push 0x86dc20 */ { uint32_t v = 0x86dc20u; esp -= 4; ST32(esp, v); }
  /* 85d9c8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85d9cdu); f_822293(c); RC_CHECKRET(0x85d9cdu, 0x822293u, 0x85d9cdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85d9cd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85d9ce ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85d9d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40164);
  /* 85d9d0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d9d2 push 0x8a9bb0 */ { uint32_t v = 0x8a9bb0u; esp -= 4; ST32(esp, v); }
  /* 85d9d7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d9d9 mov ecx, 0x96e7c0 */ ecx = 0x96e7c0u;
  /* 85d9de call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85d9e3u); f_547a00(c); RC_CHECKRET(0x85d9e3u, 0x547a00u, 0x85d9e3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85d9e3 push 0x86dc30 */ { uint32_t v = 0x86dc30u; esp -= 4; ST32(esp, v); }
  /* 85d9e8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85d9edu); f_822293(c); RC_CHECKRET(0x85d9edu, 0x822293u, 0x85d9edu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85d9ed pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85d9ee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85d9f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40165);
  /* 85d9f0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d9f2 push 0x880c3c */ { uint32_t v = 0x880c3cu; esp -= 4; ST32(esp, v); }
  /* 85d9f7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85d9f9 mov ecx, 0x96e710 */ ecx = 0x96e710u;
  /* 85d9fe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85da03u); f_547a00(c); RC_CHECKRET(0x85da03u, 0x547a00u, 0x85da03u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85da03 push 0x86dc40 */ { uint32_t v = 0x86dc40u; esp -= 4; ST32(esp, v); }
  /* 85da08 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85da0du); f_822293(c); RC_CHECKRET(0x85da0du, 0x822293u, 0x85da0du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85da0d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85da0e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85da10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40166);
  /* 85da10 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85da12 push 0x87f420 */ { uint32_t v = 0x87f420u; esp -= 4; ST32(esp, v); }
  /* 85da17 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85da19 mov ecx, 0x96e788 */ ecx = 0x96e788u;
  /* 85da1e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85da23u); f_547a00(c); RC_CHECKRET(0x85da23u, 0x547a00u, 0x85da23u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85da23 push 0x86dc60 */ { uint32_t v = 0x86dc60u; esp -= 4; ST32(esp, v); }
  /* 85da28 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85da2du); f_822293(c); RC_CHECKRET(0x85da2du, 0x822293u, 0x85da2du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85da2d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85da2e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85da30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40167);
  /* 85da30 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85da32 push 0x8a571c */ { uint32_t v = 0x8a571cu; esp -= 4; ST32(esp, v); }
  /* 85da37 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 85da39 mov ecx, 0x96e6e8 */ ecx = 0x96e6e8u;
  /* 85da3e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x85da43u); f_547a00(c); RC_CHECKRET(0x85da43u, 0x547a00u, 0x85da43u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 85da43 push 0x86dc80 */ { uint32_t v = 0x86dc80u; esp -= 4; ST32(esp, v); }
  /* 85da48 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85da4du); f_822293(c); RC_CHECKRET(0x85da4du, 0x822293u, 0x85da4du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85da4d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85da4e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85da50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40168);
  /* 85da50 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 85da55 mov byte ptr [0x96f85c], al */ ST8((uint32_t)(0x96f85cu), (eax & 0xffu));
  /* 85da5a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85da50u); RC_RETCHK(edx, 0x85da50u); RC_RETCHK(ebx, 0x85da50u); RC_RETCHK(ebp, 0x85da50u); RC_RETCHK(esi, 0x85da50u); RC_RETCHK(edi, 0x85da50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85da60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40169);
  /* 85da60 mov al, byte ptr [0x9770c8] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x9770c8u))) & 0xffu) << 0);
  /* 85da65 mov byte ptr [0x96fc58], al */ ST8((uint32_t)(0x96fc58u), (eax & 0xffu));
  /* 85da6a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85da60u); RC_RETCHK(edx, 0x85da60u); RC_RETCHK(ebx, 0x85da60u); RC_RETCHK(ebp, 0x85da60u); RC_RETCHK(esi, 0x85da60u); RC_RETCHK(edi, 0x85da60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85da70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40170);
  /* 85da70 mov eax, 0x871d48 */ eax = 0x871d48u;
  /* 85da75 mov edx, 0x96f860 */ edx = 0x96f860u;
  /* 85da7a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 85da7c lea esp, [esp] */ esp = (uint32_t)(esp);
L_85da80:
  /* 85da80 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 85da82 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 85da85 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 85da86 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 85da88 jne 0x85da80 */ if (!zf) { BARRIER; goto L_85da80; }
  /* 85da8a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x85da70u); RC_RETCHK(ebp, 0x85da70u); RC_RETCHK(esi, 0x85da70u); RC_RETCHK(edi, 0x85da70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_85da90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40171);
  /* 85da90 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 85da95 mov byte ptr [0x96fc88], al */ ST8((uint32_t)(0x96fc88u), (eax & 0xffu));
  /* 85da9a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85da90u); RC_RETCHK(edx, 0x85da90u); RC_RETCHK(ebx, 0x85da90u); RC_RETCHK(ebp, 0x85da90u); RC_RETCHK(esi, 0x85da90u); RC_RETCHK(edi, 0x85da90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85daa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40172);
  /* 85daa0 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 85daa1 mov ebp, esp */ ebp = esp;
  /* 85daa3 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85daa6 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85daa9 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 85daac push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85daad lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 85dab1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 85dab2 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 85dab6 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 85dab7 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 85dabb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85dabc mov ecx, 0x96fb40 */ ecx = 0x96fb40u;
  /* 85dac1 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 85dac9 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 85dad1 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 85dad9 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 85dae1 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 85dae9 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 85daf1 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 85daf9 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 85db01 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 85db09 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 85db11 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 85db19 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 85db21 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 85db29 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 85db31 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 85db39 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 85db41 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x85db46u); f_4019a0(c); RC_CHECKRET(0x85db46u, 0x4019a0u, 0x85db46u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 85db46 mov esp, ebp */ esp = ebp;
  /* 85db48 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 85db49 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x85daa0u); RC_RETCHK(ebp, 0x85daa0u); RC_RETCHK(esi, 0x85daa0u); RC_RETCHK(edi, 0x85daa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_85db50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40173);
  goto L_85db50;
L_40e330:
  /* 40e330 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 40e331 mov al, byte ptr [0x95a6d4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x95a6d4u))) & 0xffu) << 0);
  /* 40e336 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 40e338 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 40e339 mov esi, ecx */ esi = ecx;
  /* 40e33b jne 0x40fc76 */ if (!zf) { goto L_40fc76; }
  /* 40e341 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e343 push 0x8709d8 */ { uint32_t v = 0x8709d8u; esp -= 4; ST32(esp, v); }
  /* 40e348 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e34a lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e34e mov byte ptr [0x95a6d4], 1 */ ST8((uint32_t)(0x95a6d4u), 0x1u);
  /* 40e355 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e35au); f_547a00(c); RC_CHECKRET(0x40e35au, 0x547a00u, 0x40e35au); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e35a mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40e35e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e360 push 0x8709c8 */ { uint32_t v = 0x8709c8u; esp -= 4; ST32(esp, v); }
  /* 40e365 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e367 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e36b mov dword ptr [0x95a968], eax */ ST32((uint32_t)(0x95a968u), eax);
  /* 40e370 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e375u); f_547a00(c); RC_CHECKRET(0x40e375u, 0x547a00u, 0x40e375u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e375 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40e379 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e37b push 0x8709bc */ { uint32_t v = 0x8709bcu; esp -= 4; ST32(esp, v); }
  /* 40e380 mov dword ptr [0x95b780], ecx */ ST32((uint32_t)(0x95b780u), ecx);
  /* 40e386 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e388 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e38c call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e391u); f_547a00(c); RC_CHECKRET(0x40e391u, 0x547a00u, 0x40e391u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e391 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40e395 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e397 push 0x8709b0 */ { uint32_t v = 0x8709b0u; esp -= 4; ST32(esp, v); }
  /* 40e39c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e39e lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e3a2 mov dword ptr [0x95ac10], edx */ ST32((uint32_t)(0x95ac10u), edx);
  /* 40e3a8 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e3adu); f_547a00(c); RC_CHECKRET(0x40e3adu, 0x547a00u, 0x40e3adu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e3ad mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40e3b1 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e3b3 push 0x8709a8 */ { uint32_t v = 0x8709a8u; esp -= 4; ST32(esp, v); }
  /* 40e3b8 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e3ba lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e3be mov dword ptr [0x95a93c], eax */ ST32((uint32_t)(0x95a93cu), eax);
  /* 40e3c3 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e3c8u); f_547a00(c); RC_CHECKRET(0x40e3c8u, 0x547a00u, 0x40e3c8u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e3c8 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40e3cc push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e3ce push 0x87099c */ { uint32_t v = 0x87099cu; esp -= 4; ST32(esp, v); }
  /* 40e3d3 mov dword ptr [0x95aaac], ecx */ ST32((uint32_t)(0x95aaacu), ecx);
  /* 40e3d9 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e3db lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e3df call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e3e4u); f_547a00(c); RC_CHECKRET(0x40e3e4u, 0x547a00u, 0x40e3e4u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e3e4 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40e3e8 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e3ea push 0x870990 */ { uint32_t v = 0x870990u; esp -= 4; ST32(esp, v); }
  /* 40e3ef push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e3f1 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e3f5 mov dword ptr [0x95ba24], edx */ ST32((uint32_t)(0x95ba24u), edx);
  /* 40e3fb call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e400u); f_547a00(c); RC_CHECKRET(0x40e400u, 0x547a00u, 0x40e400u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e400 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40e404 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e406 push 0x870984 */ { uint32_t v = 0x870984u; esp -= 4; ST32(esp, v); }
  /* 40e40b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e40d lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e411 mov dword ptr [0x95ab74], eax */ ST32((uint32_t)(0x95ab74u), eax);
  /* 40e416 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e41bu); f_547a00(c); RC_CHECKRET(0x40e41bu, 0x547a00u, 0x40e41bu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e41b mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40e41f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e421 push 0x870978 */ { uint32_t v = 0x870978u; esp -= 4; ST32(esp, v); }
  /* 40e426 mov dword ptr [0x95a8e4], ecx */ ST32((uint32_t)(0x95a8e4u), ecx);
  /* 40e42c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e42e lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e432 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e437u); f_547a00(c); RC_CHECKRET(0x40e437u, 0x547a00u, 0x40e437u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e437 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40e43b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e43d push 0x87096c */ { uint32_t v = 0x87096cu; esp -= 4; ST32(esp, v); }
  /* 40e442 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e444 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e448 mov dword ptr [0x95a8c4], edx */ ST32((uint32_t)(0x95a8c4u), edx);
  /* 40e44e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e453u); f_547a00(c); RC_CHECKRET(0x40e453u, 0x547a00u, 0x40e453u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e453 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40e457 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e459 push 0x87095c */ { uint32_t v = 0x87095cu; esp -= 4; ST32(esp, v); }
  /* 40e45e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e460 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e464 mov dword ptr [0x95af60], eax */ ST32((uint32_t)(0x95af60u), eax);
  /* 40e469 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e46eu); f_547a00(c); RC_CHECKRET(0x40e46eu, 0x547a00u, 0x40e46eu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e46e mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40e472 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e474 push 0x870954 */ { uint32_t v = 0x870954u; esp -= 4; ST32(esp, v); }
  /* 40e479 mov dword ptr [0x95b9f0], ecx */ ST32((uint32_t)(0x95b9f0u), ecx);
  /* 40e47f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e481 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e485 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e48au); f_547a00(c); RC_CHECKRET(0x40e48au, 0x547a00u, 0x40e48au); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e48a mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40e48e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e490 push 0x870948 */ { uint32_t v = 0x870948u; esp -= 4; ST32(esp, v); }
  /* 40e495 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e497 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e49b mov dword ptr [0x95b998], edx */ ST32((uint32_t)(0x95b998u), edx);
  /* 40e4a1 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e4a6u); f_547a00(c); RC_CHECKRET(0x40e4a6u, 0x547a00u, 0x40e4a6u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e4a6 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40e4aa push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e4ac push 0x870934 */ { uint32_t v = 0x870934u; esp -= 4; ST32(esp, v); }
  /* 40e4b1 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e4b3 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e4b7 mov dword ptr [0x95a868], eax */ ST32((uint32_t)(0x95a868u), eax);
  /* 40e4bc call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e4c1u); f_547a00(c); RC_CHECKRET(0x40e4c1u, 0x547a00u, 0x40e4c1u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e4c1 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40e4c5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e4c7 push 0x870920 */ { uint32_t v = 0x870920u; esp -= 4; ST32(esp, v); }
  /* 40e4cc mov dword ptr [0x95aaf0], ecx */ ST32((uint32_t)(0x95aaf0u), ecx);
  /* 40e4d2 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e4d4 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e4d8 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e4ddu); f_547a00(c); RC_CHECKRET(0x40e4ddu, 0x547a00u, 0x40e4ddu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e4dd mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40e4e1 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e4e3 push 0x870904 */ { uint32_t v = 0x870904u; esp -= 4; ST32(esp, v); }
  /* 40e4e8 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e4ea lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e4ee mov dword ptr [0x95abd8], edx */ ST32((uint32_t)(0x95abd8u), edx);
  /* 40e4f4 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e4f9u); f_547a00(c); RC_CHECKRET(0x40e4f9u, 0x547a00u, 0x40e4f9u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e4f9 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40e4fd push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e4ff push 0x8708f8 */ { uint32_t v = 0x8708f8u; esp -= 4; ST32(esp, v); }
  /* 40e504 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e506 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e50a mov dword ptr [0x95aac0], eax */ ST32((uint32_t)(0x95aac0u), eax);
  /* 40e50f call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e514u); f_547a00(c); RC_CHECKRET(0x40e514u, 0x547a00u, 0x40e514u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e514 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40e518 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e51a push 0x8708e8 */ { uint32_t v = 0x8708e8u; esp -= 4; ST32(esp, v); }
  /* 40e51f mov dword ptr [0x95b968], ecx */ ST32((uint32_t)(0x95b968u), ecx);
  /* 40e525 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e527 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e52b call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e530u); f_547a00(c); RC_CHECKRET(0x40e530u, 0x547a00u, 0x40e530u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e530 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40e534 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e536 push 0x8708e0 */ { uint32_t v = 0x8708e0u; esp -= 4; ST32(esp, v); }
  /* 40e53b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e53d lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e541 mov dword ptr [0x95b9f4], edx */ ST32((uint32_t)(0x95b9f4u), edx);
  /* 40e547 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e54cu); f_547a00(c); RC_CHECKRET(0x40e54cu, 0x547a00u, 0x40e54cu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e54c mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40e550 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e552 push 0x8708d4 */ { uint32_t v = 0x8708d4u; esp -= 4; ST32(esp, v); }
  /* 40e557 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e559 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e55d mov dword ptr [0x95a8c8], eax */ ST32((uint32_t)(0x95a8c8u), eax);
  /* 40e562 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e567u); f_547a00(c); RC_CHECKRET(0x40e567u, 0x547a00u, 0x40e567u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e567 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40e56b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e56d push 0x8708cc */ { uint32_t v = 0x8708ccu; esp -= 4; ST32(esp, v); }
  /* 40e572 mov dword ptr [0x95a940], ecx */ ST32((uint32_t)(0x95a940u), ecx);
  /* 40e578 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e57a lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e57e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e583u); f_547a00(c); RC_CHECKRET(0x40e583u, 0x547a00u, 0x40e583u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e583 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40e587 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e589 push 0x8708c0 */ { uint32_t v = 0x8708c0u; esp -= 4; ST32(esp, v); }
  /* 40e58e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e590 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e594 mov dword ptr [0x95a974], edx */ ST32((uint32_t)(0x95a974u), edx);
  /* 40e59a call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e59fu); f_547a00(c); RC_CHECKRET(0x40e59fu, 0x547a00u, 0x40e59fu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e59f mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40e5a3 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e5a5 push 0x8708b8 */ { uint32_t v = 0x8708b8u; esp -= 4; ST32(esp, v); }
  /* 40e5aa push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e5ac lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e5b0 mov dword ptr [0x95a988], eax */ ST32((uint32_t)(0x95a988u), eax);
  /* 40e5b5 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e5bau); f_547a00(c); RC_CHECKRET(0x40e5bau, 0x547a00u, 0x40e5bau); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e5ba mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40e5be mov dword ptr [0x95a92c], ecx */ ST32((uint32_t)(0x95a92cu), ecx);
  /* 40e5c4 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e5c6 push 0x8708ac */ { uint32_t v = 0x8708acu; esp -= 4; ST32(esp, v); }
  /* 40e5cb push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e5cd lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e5d1 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e5d6u); f_547a00(c); RC_CHECKRET(0x40e5d6u, 0x547a00u, 0x40e5d6u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e5d6 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40e5da push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e5dc push 0x8708a4 */ { uint32_t v = 0x8708a4u; esp -= 4; ST32(esp, v); }
  /* 40e5e1 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e5e3 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e5e7 mov dword ptr [0x95ba2c], edx */ ST32((uint32_t)(0x95ba2cu), edx);
  /* 40e5ed call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e5f2u); f_547a00(c); RC_CHECKRET(0x40e5f2u, 0x547a00u, 0x40e5f2u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e5f2 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40e5f6 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e5f8 push 0x87088c */ { uint32_t v = 0x87088cu; esp -= 4; ST32(esp, v); }
  /* 40e5fd push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e5ff lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e603 mov dword ptr [0x95af38], eax */ ST32((uint32_t)(0x95af38u), eax);
  /* 40e608 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e60du); f_547a00(c); RC_CHECKRET(0x40e60du, 0x547a00u, 0x40e60du); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e60d mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40e611 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e613 push 0x870880 */ { uint32_t v = 0x870880u; esp -= 4; ST32(esp, v); }
  /* 40e618 mov dword ptr [0x95ba64], ecx */ ST32((uint32_t)(0x95ba64u), ecx);
  /* 40e61e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e620 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e624 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e629u); f_547a00(c); RC_CHECKRET(0x40e629u, 0x547a00u, 0x40e629u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e629 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40e62d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e62f push 0x870874 */ { uint32_t v = 0x870874u; esp -= 4; ST32(esp, v); }
  /* 40e634 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e636 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e63a mov dword ptr [0x95a910], edx */ ST32((uint32_t)(0x95a910u), edx);
  /* 40e640 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e645u); f_547a00(c); RC_CHECKRET(0x40e645u, 0x547a00u, 0x40e645u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e645 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40e649 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e64b push 0x870868 */ { uint32_t v = 0x870868u; esp -= 4; ST32(esp, v); }
  /* 40e650 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e652 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e656 mov dword ptr [0x95aae4], eax */ ST32((uint32_t)(0x95aae4u), eax);
  /* 40e65b call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e660u); f_547a00(c); RC_CHECKRET(0x40e660u, 0x547a00u, 0x40e660u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e660 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40e664 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e666 push 0x87085c */ { uint32_t v = 0x87085cu; esp -= 4; ST32(esp, v); }
  /* 40e66b mov dword ptr [0x95a854], ecx */ ST32((uint32_t)(0x95a854u), ecx);
  /* 40e671 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e673 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e677 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e67cu); f_547a00(c); RC_CHECKRET(0x40e67cu, 0x547a00u, 0x40e67cu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e67c mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40e680 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e682 push 0x870850 */ { uint32_t v = 0x870850u; esp -= 4; ST32(esp, v); }
  /* 40e687 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e689 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e68d mov dword ptr [0x95ad34], edx */ ST32((uint32_t)(0x95ad34u), edx);
  /* 40e693 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e698u); f_547a00(c); RC_CHECKRET(0x40e698u, 0x547a00u, 0x40e698u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e698 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40e69c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e69e push 0x870844 */ { uint32_t v = 0x870844u; esp -= 4; ST32(esp, v); }
  /* 40e6a3 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e6a5 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e6a9 mov dword ptr [0x95b8c4], eax */ ST32((uint32_t)(0x95b8c4u), eax);
  /* 40e6ae call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e6b3u); f_547a00(c); RC_CHECKRET(0x40e6b3u, 0x547a00u, 0x40e6b3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e6b3 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40e6b7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e6b9 push 0x87082c */ { uint32_t v = 0x87082cu; esp -= 4; ST32(esp, v); }
  /* 40e6be mov dword ptr [0x95ab30], ecx */ ST32((uint32_t)(0x95ab30u), ecx);
  /* 40e6c4 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e6c6 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e6ca call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e6cfu); f_547a00(c); RC_CHECKRET(0x40e6cfu, 0x547a00u, 0x40e6cfu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e6cf mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40e6d3 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e6d5 push 0x870824 */ { uint32_t v = 0x870824u; esp -= 4; ST32(esp, v); }
  /* 40e6da push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e6dc lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e6e0 mov dword ptr [0x95aca4], edx */ ST32((uint32_t)(0x95aca4u), edx);
  /* 40e6e6 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e6ebu); f_547a00(c); RC_CHECKRET(0x40e6ebu, 0x547a00u, 0x40e6ebu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e6eb mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40e6ef push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e6f1 push 0x870818 */ { uint32_t v = 0x870818u; esp -= 4; ST32(esp, v); }
  /* 40e6f6 mov dword ptr [0x95b9f8], eax */ ST32((uint32_t)(0x95b9f8u), eax);
  /* 40e6fb push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e6fd lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e701 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e706u); f_547a00(c); RC_CHECKRET(0x40e706u, 0x547a00u, 0x40e706u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e706 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40e70a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e70c push 0x87080c */ { uint32_t v = 0x87080cu; esp -= 4; ST32(esp, v); }
  /* 40e711 mov dword ptr [0x95ad2c], ecx */ ST32((uint32_t)(0x95ad2cu), ecx);
  /* 40e717 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e719 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e71d call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e722u); f_547a00(c); RC_CHECKRET(0x40e722u, 0x547a00u, 0x40e722u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e722 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40e726 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e728 push 0x870800 */ { uint32_t v = 0x870800u; esp -= 4; ST32(esp, v); }
  /* 40e72d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e72f lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e733 mov dword ptr [0x95aa20], edx */ ST32((uint32_t)(0x95aa20u), edx);
  /* 40e739 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e73eu); f_547a00(c); RC_CHECKRET(0x40e73eu, 0x547a00u, 0x40e73eu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e73e mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40e742 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e744 push 0x8707f4 */ { uint32_t v = 0x8707f4u; esp -= 4; ST32(esp, v); }
  /* 40e749 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e74b lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e74f mov dword ptr [0x95baf8], eax */ ST32((uint32_t)(0x95baf8u), eax);
  /* 40e754 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e759u); f_547a00(c); RC_CHECKRET(0x40e759u, 0x547a00u, 0x40e759u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e759 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40e75d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e75f push 0x8707e4 */ { uint32_t v = 0x8707e4u; esp -= 4; ST32(esp, v); }
  /* 40e764 mov dword ptr [0x95b7e4], ecx */ ST32((uint32_t)(0x95b7e4u), ecx);
  /* 40e76a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e76c lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e770 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e775u); f_547a00(c); RC_CHECKRET(0x40e775u, 0x547a00u, 0x40e775u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e775 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40e779 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e77b push 0x8707d8 */ { uint32_t v = 0x8707d8u; esp -= 4; ST32(esp, v); }
  /* 40e780 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e782 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e786 mov dword ptr [0x95b7f0], edx */ ST32((uint32_t)(0x95b7f0u), edx);
  /* 40e78c call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e791u); f_547a00(c); RC_CHECKRET(0x40e791u, 0x547a00u, 0x40e791u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e791 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40e795 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e797 push 0x8707cc */ { uint32_t v = 0x8707ccu; esp -= 4; ST32(esp, v); }
  /* 40e79c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e79e lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e7a2 mov dword ptr [0x95b7d0], eax */ ST32((uint32_t)(0x95b7d0u), eax);
  /* 40e7a7 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e7acu); f_547a00(c); RC_CHECKRET(0x40e7acu, 0x547a00u, 0x40e7acu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e7ac mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40e7b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e7b2 push 0x8707b8 */ { uint32_t v = 0x8707b8u; esp -= 4; ST32(esp, v); }
  /* 40e7b7 mov dword ptr [0x95b98c], ecx */ ST32((uint32_t)(0x95b98cu), ecx);
  /* 40e7bd push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e7bf lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e7c3 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e7c8u); f_547a00(c); RC_CHECKRET(0x40e7c8u, 0x547a00u, 0x40e7c8u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e7c8 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40e7cc push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e7ce push 0x8707a8 */ { uint32_t v = 0x8707a8u; esp -= 4; ST32(esp, v); }
  /* 40e7d3 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e7d5 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e7d9 mov dword ptr [0x95aa28], edx */ ST32((uint32_t)(0x95aa28u), edx);
  /* 40e7df call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e7e4u); f_547a00(c); RC_CHECKRET(0x40e7e4u, 0x547a00u, 0x40e7e4u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e7e4 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40e7e8 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e7ea push 0x870794 */ { uint32_t v = 0x870794u; esp -= 4; ST32(esp, v); }
  /* 40e7ef push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e7f1 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e7f5 mov dword ptr [0x95aaf4], eax */ ST32((uint32_t)(0x95aaf4u), eax);
  /* 40e7fa call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e7ffu); f_547a00(c); RC_CHECKRET(0x40e7ffu, 0x547a00u, 0x40e7ffu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e7ff mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40e803 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e805 push 0x870784 */ { uint32_t v = 0x870784u; esp -= 4; ST32(esp, v); }
  /* 40e80a mov dword ptr [0x95af70], ecx */ ST32((uint32_t)(0x95af70u), ecx);
  /* 40e810 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e812 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e816 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e81bu); f_547a00(c); RC_CHECKRET(0x40e81bu, 0x547a00u, 0x40e81bu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e81b mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40e81f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e821 push 0x870770 */ { uint32_t v = 0x870770u; esp -= 4; ST32(esp, v); }
  /* 40e826 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e828 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e82c mov dword ptr [0x95ac54], edx */ ST32((uint32_t)(0x95ac54u), edx);
  /* 40e832 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e837u); f_547a00(c); RC_CHECKRET(0x40e837u, 0x547a00u, 0x40e837u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e837 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40e83b mov dword ptr [0x95b82c], eax */ ST32((uint32_t)(0x95b82cu), eax);
  /* 40e840 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e842 push 0x87075c */ { uint32_t v = 0x87075cu; esp -= 4; ST32(esp, v); }
  /* 40e847 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e849 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e84d call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e852u); f_547a00(c); RC_CHECKRET(0x40e852u, 0x547a00u, 0x40e852u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e852 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40e856 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e858 push 0x870750 */ { uint32_t v = 0x870750u; esp -= 4; ST32(esp, v); }
  /* 40e85d mov dword ptr [0x95a880], ecx */ ST32((uint32_t)(0x95a880u), ecx);
  /* 40e863 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e865 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e869 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e86eu); f_547a00(c); RC_CHECKRET(0x40e86eu, 0x547a00u, 0x40e86eu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e86e mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40e872 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e874 push 0x87073c */ { uint32_t v = 0x87073cu; esp -= 4; ST32(esp, v); }
  /* 40e879 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e87b lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e87f mov dword ptr [0x95ab4c], edx */ ST32((uint32_t)(0x95ab4cu), edx);
  /* 40e885 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e88au); f_547a00(c); RC_CHECKRET(0x40e88au, 0x547a00u, 0x40e88au); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e88a mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40e88e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e890 push 0x870728 */ { uint32_t v = 0x870728u; esp -= 4; ST32(esp, v); }
  /* 40e895 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e897 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e89b mov dword ptr [0x95b9d4], eax */ ST32((uint32_t)(0x95b9d4u), eax);
  /* 40e8a0 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e8a5u); f_547a00(c); RC_CHECKRET(0x40e8a5u, 0x547a00u, 0x40e8a5u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e8a5 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40e8a9 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e8ab push 0x870714 */ { uint32_t v = 0x870714u; esp -= 4; ST32(esp, v); }
  /* 40e8b0 mov dword ptr [0x95ac9c], ecx */ ST32((uint32_t)(0x95ac9cu), ecx);
  /* 40e8b6 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e8b8 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e8bc call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e8c1u); f_547a00(c); RC_CHECKRET(0x40e8c1u, 0x547a00u, 0x40e8c1u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e8c1 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40e8c5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e8c7 push 0x870700 */ { uint32_t v = 0x870700u; esp -= 4; ST32(esp, v); }
  /* 40e8cc push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e8ce lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e8d2 mov dword ptr [0x95a9dc], edx */ ST32((uint32_t)(0x95a9dcu), edx);
  /* 40e8d8 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e8ddu); f_547a00(c); RC_CHECKRET(0x40e8ddu, 0x547a00u, 0x40e8ddu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e8dd mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40e8e1 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e8e3 push 0x8706f8 */ { uint32_t v = 0x8706f8u; esp -= 4; ST32(esp, v); }
  /* 40e8e8 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e8ea lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e8ee mov dword ptr [0x95b7c4], eax */ ST32((uint32_t)(0x95b7c4u), eax);
  /* 40e8f3 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e8f8u); f_547a00(c); RC_CHECKRET(0x40e8f8u, 0x547a00u, 0x40e8f8u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e8f8 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40e8fc push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e8fe push 0x8706e8 */ { uint32_t v = 0x8706e8u; esp -= 4; ST32(esp, v); }
  /* 40e903 mov dword ptr [0x95ab60], ecx */ ST32((uint32_t)(0x95ab60u), ecx);
  /* 40e909 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e90b lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e90f call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e914u); f_547a00(c); RC_CHECKRET(0x40e914u, 0x547a00u, 0x40e914u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e914 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40e918 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e91a push 0x8706d8 */ { uint32_t v = 0x8706d8u; esp -= 4; ST32(esp, v); }
  /* 40e91f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e921 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e925 mov dword ptr [0x95ac00], edx */ ST32((uint32_t)(0x95ac00u), edx);
  /* 40e92b call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e930u); f_547a00(c); RC_CHECKRET(0x40e930u, 0x547a00u, 0x40e930u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e930 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40e934 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e936 push 0x8706c8 */ { uint32_t v = 0x8706c8u; esp -= 4; ST32(esp, v); }
  /* 40e93b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e93d lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e941 mov dword ptr [0x95b978], eax */ ST32((uint32_t)(0x95b978u), eax);
  /* 40e946 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e94bu); f_547a00(c); RC_CHECKRET(0x40e94bu, 0x547a00u, 0x40e94bu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e94b mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40e94f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e951 push 0x8706bc */ { uint32_t v = 0x8706bcu; esp -= 4; ST32(esp, v); }
  /* 40e956 mov dword ptr [0x95ac08], ecx */ ST32((uint32_t)(0x95ac08u), ecx);
  /* 40e95c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e95e lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e962 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e967u); f_547a00(c); RC_CHECKRET(0x40e967u, 0x547a00u, 0x40e967u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e967 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40e96b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e96d push 0x8706b0 */ { uint32_t v = 0x8706b0u; esp -= 4; ST32(esp, v); }
  /* 40e972 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e974 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e978 mov dword ptr [0x95a96c], edx */ ST32((uint32_t)(0x95a96cu), edx);
  /* 40e97e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e983u); f_547a00(c); RC_CHECKRET(0x40e983u, 0x547a00u, 0x40e983u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e983 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40e987 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e989 push 0x8706a4 */ { uint32_t v = 0x8706a4u; esp -= 4; ST32(esp, v); }
  /* 40e98e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e990 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e994 mov dword ptr [0x95ac74], eax */ ST32((uint32_t)(0x95ac74u), eax);
  /* 40e999 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e99eu); f_547a00(c); RC_CHECKRET(0x40e99eu, 0x547a00u, 0x40e99eu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e99e mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40e9a2 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e9a4 push 0x870690 */ { uint32_t v = 0x870690u; esp -= 4; ST32(esp, v); }
  /* 40e9a9 mov dword ptr [0x95aa1c], ecx */ ST32((uint32_t)(0x95aa1cu), ecx);
  /* 40e9af push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e9b1 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e9b5 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e9bau); f_547a00(c); RC_CHECKRET(0x40e9bau, 0x547a00u, 0x40e9bau); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e9ba mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40e9be push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e9c0 push 0x87067c */ { uint32_t v = 0x87067cu; esp -= 4; ST32(esp, v); }
  /* 40e9c5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e9c7 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e9cb mov dword ptr [0x95aa4c], edx */ ST32((uint32_t)(0x95aa4cu), edx);
  /* 40e9d1 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e9d6u); f_547a00(c); RC_CHECKRET(0x40e9d6u, 0x547a00u, 0x40e9d6u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e9d6 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40e9da push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e9dc push 0x870668 */ { uint32_t v = 0x870668u; esp -= 4; ST32(esp, v); }
  /* 40e9e1 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e9e3 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40e9e7 mov dword ptr [0x95acf0], eax */ ST32((uint32_t)(0x95acf0u), eax);
  /* 40e9ec call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40e9f1u); f_547a00(c); RC_CHECKRET(0x40e9f1u, 0x547a00u, 0x40e9f1u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40e9f1 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40e9f5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40e9f7 push 0x870658 */ { uint32_t v = 0x870658u; esp -= 4; ST32(esp, v); }
  /* 40e9fc mov dword ptr [0x95b9cc], ecx */ ST32((uint32_t)(0x95b9ccu), ecx);
  /* 40ea02 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ea04 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40ea08 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40ea0du); f_547a00(c); RC_CHECKRET(0x40ea0du, 0x547a00u, 0x40ea0du); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40ea0d mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40ea11 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ea13 push 0x87064c */ { uint32_t v = 0x87064cu; esp -= 4; ST32(esp, v); }
  /* 40ea18 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ea1a lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40ea1e mov dword ptr [0x95af68], edx */ ST32((uint32_t)(0x95af68u), edx);
  /* 40ea24 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40ea29u); f_547a00(c); RC_CHECKRET(0x40ea29u, 0x547a00u, 0x40ea29u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40ea29 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40ea2d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ea2f push 0x87063c */ { uint32_t v = 0x87063cu; esp -= 4; ST32(esp, v); }
  /* 40ea34 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ea36 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40ea3a mov dword ptr [0x95a8b0], eax */ ST32((uint32_t)(0x95a8b0u), eax);
  /* 40ea3f call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40ea44u); f_547a00(c); RC_CHECKRET(0x40ea44u, 0x547a00u, 0x40ea44u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40ea44 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40ea48 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ea4a push 0x870630 */ { uint32_t v = 0x870630u; esp -= 4; ST32(esp, v); }
  /* 40ea4f mov dword ptr [0x95ab34], ecx */ ST32((uint32_t)(0x95ab34u), ecx);
  /* 40ea55 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ea57 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40ea5b call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40ea60u); f_547a00(c); RC_CHECKRET(0x40ea60u, 0x547a00u, 0x40ea60u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40ea60 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40ea64 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ea66 push 0x870624 */ { uint32_t v = 0x870624u; esp -= 4; ST32(esp, v); }
  /* 40ea6b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ea6d lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40ea71 mov dword ptr [0x95ac58], edx */ ST32((uint32_t)(0x95ac58u), edx);
  /* 40ea77 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40ea7cu); f_547a00(c); RC_CHECKRET(0x40ea7cu, 0x547a00u, 0x40ea7cu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40ea7c mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40ea80 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ea82 push 0x87060c */ { uint32_t v = 0x87060cu; esp -= 4; ST32(esp, v); }
  /* 40ea87 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ea89 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40ea8d mov dword ptr [0x95ac38], eax */ ST32((uint32_t)(0x95ac38u), eax);
  /* 40ea92 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40ea97u); f_547a00(c); RC_CHECKRET(0x40ea97u, 0x547a00u, 0x40ea97u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40ea97 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40ea9b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ea9d push 0x8705f4 */ { uint32_t v = 0x8705f4u; esp -= 4; ST32(esp, v); }
  /* 40eaa2 mov dword ptr [0x95ab04], ecx */ ST32((uint32_t)(0x95ab04u), ecx);
  /* 40eaa8 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40eaaa lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40eaae call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40eab3u); f_547a00(c); RC_CHECKRET(0x40eab3u, 0x547a00u, 0x40eab3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40eab3 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40eab7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40eab9 mov dword ptr [0x95a864], edx */ ST32((uint32_t)(0x95a864u), edx);
  /* 40eabf push 0x8705d8 */ { uint32_t v = 0x8705d8u; esp -= 4; ST32(esp, v); }
  /* 40eac4 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40eac6 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40eaca call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40eacfu); f_547a00(c); RC_CHECKRET(0x40eacfu, 0x547a00u, 0x40eacfu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40eacf mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40ead3 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ead5 push 0x8705bc */ { uint32_t v = 0x8705bcu; esp -= 4; ST32(esp, v); }
  /* 40eada push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40eadc lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40eae0 mov dword ptr [0x95b8d8], eax */ ST32((uint32_t)(0x95b8d8u), eax);
  /* 40eae5 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40eaeau); f_547a00(c); RC_CHECKRET(0x40eaeau, 0x547a00u, 0x40eaeau); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40eaea mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40eaee push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40eaf0 push 0x8705a4 */ { uint32_t v = 0x8705a4u; esp -= 4; ST32(esp, v); }
  /* 40eaf5 mov dword ptr [0x95abdc], ecx */ ST32((uint32_t)(0x95abdcu), ecx);
  /* 40eafb push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40eafd lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40eb01 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40eb06u); f_547a00(c); RC_CHECKRET(0x40eb06u, 0x547a00u, 0x40eb06u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40eb06 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40eb0a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40eb0c push 0x870590 */ { uint32_t v = 0x870590u; esp -= 4; ST32(esp, v); }
  /* 40eb11 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40eb13 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40eb17 mov dword ptr [0x95af44], edx */ ST32((uint32_t)(0x95af44u), edx);
  /* 40eb1d call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40eb22u); f_547a00(c); RC_CHECKRET(0x40eb22u, 0x547a00u, 0x40eb22u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40eb22 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40eb26 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40eb28 push 0x870580 */ { uint32_t v = 0x870580u; esp -= 4; ST32(esp, v); }
  /* 40eb2d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40eb2f lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40eb33 mov dword ptr [0x95ab28], eax */ ST32((uint32_t)(0x95ab28u), eax);
  /* 40eb38 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40eb3du); f_547a00(c); RC_CHECKRET(0x40eb3du, 0x547a00u, 0x40eb3du); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40eb3d mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40eb41 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40eb43 push 0x87056c */ { uint32_t v = 0x87056cu; esp -= 4; ST32(esp, v); }
  /* 40eb48 mov dword ptr [0x95aa34], ecx */ ST32((uint32_t)(0x95aa34u), ecx);
  /* 40eb4e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40eb50 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40eb54 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40eb59u); f_547a00(c); RC_CHECKRET(0x40eb59u, 0x547a00u, 0x40eb59u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40eb59 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40eb5d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40eb5f push 0x870560 */ { uint32_t v = 0x870560u; esp -= 4; ST32(esp, v); }
  /* 40eb64 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40eb66 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40eb6a mov dword ptr [0x95a8c0], edx */ ST32((uint32_t)(0x95a8c0u), edx);
  /* 40eb70 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40eb75u); f_547a00(c); RC_CHECKRET(0x40eb75u, 0x547a00u, 0x40eb75u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40eb75 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40eb79 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40eb7b push 0x870550 */ { uint32_t v = 0x870550u; esp -= 4; ST32(esp, v); }
  /* 40eb80 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40eb82 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40eb86 mov dword ptr [0x95aa44], eax */ ST32((uint32_t)(0x95aa44u), eax);
  /* 40eb8b call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40eb90u); f_547a00(c); RC_CHECKRET(0x40eb90u, 0x547a00u, 0x40eb90u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40eb90 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40eb94 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40eb96 push 0x870540 */ { uint32_t v = 0x870540u; esp -= 4; ST32(esp, v); }
  /* 40eb9b mov dword ptr [0x95a9a8], ecx */ ST32((uint32_t)(0x95a9a8u), ecx);
  /* 40eba1 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40eba3 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40eba7 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40ebacu); f_547a00(c); RC_CHECKRET(0x40ebacu, 0x547a00u, 0x40ebacu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40ebac mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40ebb0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ebb2 push 0x870528 */ { uint32_t v = 0x870528u; esp -= 4; ST32(esp, v); }
  /* 40ebb7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ebb9 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40ebbd mov dword ptr [0x95ac78], edx */ ST32((uint32_t)(0x95ac78u), edx);
  /* 40ebc3 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40ebc8u); f_547a00(c); RC_CHECKRET(0x40ebc8u, 0x547a00u, 0x40ebc8u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40ebc8 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40ebcc push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ebce push 0x870510 */ { uint32_t v = 0x870510u; esp -= 4; ST32(esp, v); }
  /* 40ebd3 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ebd5 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40ebd9 mov dword ptr [0x95b8b0], eax */ ST32((uint32_t)(0x95b8b0u), eax);
  /* 40ebde call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40ebe3u); f_547a00(c); RC_CHECKRET(0x40ebe3u, 0x547a00u, 0x40ebe3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40ebe3 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40ebe7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ebe9 push 0x8704f8 */ { uint32_t v = 0x8704f8u; esp -= 4; ST32(esp, v); }
  /* 40ebee mov dword ptr [0x95ac34], ecx */ ST32((uint32_t)(0x95ac34u), ecx);
  /* 40ebf4 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ebf6 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40ebfa call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40ebffu); f_547a00(c); RC_CHECKRET(0x40ebffu, 0x547a00u, 0x40ebffu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40ebff mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40ec03 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ec05 push 0x8704dc */ { uint32_t v = 0x8704dcu; esp -= 4; ST32(esp, v); }
  /* 40ec0a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ec0c lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40ec10 mov dword ptr [0x95af30], edx */ ST32((uint32_t)(0x95af30u), edx);
  /* 40ec16 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40ec1bu); f_547a00(c); RC_CHECKRET(0x40ec1bu, 0x547a00u, 0x40ec1bu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40ec1b mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40ec1f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ec21 push 0x8704c8 */ { uint32_t v = 0x8704c8u; esp -= 4; ST32(esp, v); }
  /* 40ec26 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ec28 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40ec2c mov dword ptr [0x95b99c], eax */ ST32((uint32_t)(0x95b99cu), eax);
  /* 40ec31 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40ec36u); f_547a00(c); RC_CHECKRET(0x40ec36u, 0x547a00u, 0x40ec36u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40ec36 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40ec3a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ec3c push 0x8704b0 */ { uint32_t v = 0x8704b0u; esp -= 4; ST32(esp, v); }
  /* 40ec41 mov dword ptr [0x95af48], ecx */ ST32((uint32_t)(0x95af48u), ecx);
  /* 40ec47 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ec49 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40ec4d call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40ec52u); f_547a00(c); RC_CHECKRET(0x40ec52u, 0x547a00u, 0x40ec52u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40ec52 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40ec56 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ec58 push 0x870498 */ { uint32_t v = 0x870498u; esp -= 4; ST32(esp, v); }
  /* 40ec5d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ec5f lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40ec63 mov dword ptr [0x95a954], edx */ ST32((uint32_t)(0x95a954u), edx);
  /* 40ec69 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40ec6eu); f_547a00(c); RC_CHECKRET(0x40ec6eu, 0x547a00u, 0x40ec6eu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40ec6e mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40ec72 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ec74 push 0x870480 */ { uint32_t v = 0x870480u; esp -= 4; ST32(esp, v); }
  /* 40ec79 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ec7b lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40ec7f mov dword ptr [0x95acf8], eax */ ST32((uint32_t)(0x95acf8u), eax);
  /* 40ec84 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40ec89u); f_547a00(c); RC_CHECKRET(0x40ec89u, 0x547a00u, 0x40ec89u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40ec89 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40ec8d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ec8f push 0x870468 */ { uint32_t v = 0x870468u; esp -= 4; ST32(esp, v); }
  /* 40ec94 mov dword ptr [0x95a8b8], ecx */ ST32((uint32_t)(0x95a8b8u), ecx);
  /* 40ec9a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ec9c lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40eca0 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40eca5u); f_547a00(c); RC_CHECKRET(0x40eca5u, 0x547a00u, 0x40eca5u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40eca5 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40eca9 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ecab push 0x870454 */ { uint32_t v = 0x870454u; esp -= 4; ST32(esp, v); }
  /* 40ecb0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ecb2 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40ecb6 mov dword ptr [0x95ad24], edx */ ST32((uint32_t)(0x95ad24u), edx);
  /* 40ecbc call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40ecc1u); f_547a00(c); RC_CHECKRET(0x40ecc1u, 0x547a00u, 0x40ecc1u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40ecc1 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40ecc5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ecc7 push 0x87044c */ { uint32_t v = 0x87044cu; esp -= 4; ST32(esp, v); }
  /* 40eccc push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ecce lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40ecd2 mov dword ptr [0x95a8f0], eax */ ST32((uint32_t)(0x95a8f0u), eax);
  /* 40ecd7 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40ecdcu); f_547a00(c); RC_CHECKRET(0x40ecdcu, 0x547a00u, 0x40ecdcu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40ecdc mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40ece0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ece2 push 0x870444 */ { uint32_t v = 0x870444u; esp -= 4; ST32(esp, v); }
  /* 40ece7 mov dword ptr [0x95aa80], ecx */ ST32((uint32_t)(0x95aa80u), ecx);
  /* 40eced push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ecef lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40ecf3 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40ecf8u); f_547a00(c); RC_CHECKRET(0x40ecf8u, 0x547a00u, 0x40ecf8u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40ecf8 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40ecfc push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ecfe push 0x87042c */ { uint32_t v = 0x87042cu; esp -= 4; ST32(esp, v); }
  /* 40ed03 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ed05 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40ed09 mov dword ptr [0x95b9a4], edx */ ST32((uint32_t)(0x95b9a4u), edx);
  /* 40ed0f call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40ed14u); f_547a00(c); RC_CHECKRET(0x40ed14u, 0x547a00u, 0x40ed14u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40ed14 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40ed18 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ed1a push 0x870418 */ { uint32_t v = 0x870418u; esp -= 4; ST32(esp, v); }
  /* 40ed1f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ed21 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40ed25 mov dword ptr [0x95b7e0], eax */ ST32((uint32_t)(0x95b7e0u), eax);
  /* 40ed2a call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40ed2fu); f_547a00(c); RC_CHECKRET(0x40ed2fu, 0x547a00u, 0x40ed2fu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40ed2f mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40ed33 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ed35 push 0x870404 */ { uint32_t v = 0x870404u; esp -= 4; ST32(esp, v); }
  /* 40ed3a mov dword ptr [0x95ac14], ecx */ ST32((uint32_t)(0x95ac14u), ecx);
  /* 40ed40 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ed42 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40ed46 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40ed4bu); f_547a00(c); RC_CHECKRET(0x40ed4bu, 0x547a00u, 0x40ed4bu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40ed4b mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40ed4f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ed51 push 0x8703ec */ { uint32_t v = 0x8703ecu; esp -= 4; ST32(esp, v); }
  /* 40ed56 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ed58 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40ed5c mov dword ptr [0x95af6c], edx */ ST32((uint32_t)(0x95af6cu), edx);
  /* 40ed62 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40ed67u); f_547a00(c); RC_CHECKRET(0x40ed67u, 0x547a00u, 0x40ed67u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40ed67 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40ed6b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ed6d push 0x8703dc */ { uint32_t v = 0x8703dcu; esp -= 4; ST32(esp, v); }
  /* 40ed72 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ed74 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40ed78 mov dword ptr [0x95a9e0], eax */ ST32((uint32_t)(0x95a9e0u), eax);
  /* 40ed7d call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40ed82u); f_547a00(c); RC_CHECKRET(0x40ed82u, 0x547a00u, 0x40ed82u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40ed82 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40ed86 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ed88 push 0x8703c0 */ { uint32_t v = 0x8703c0u; esp -= 4; ST32(esp, v); }
  /* 40ed8d mov dword ptr [0x95a914], ecx */ ST32((uint32_t)(0x95a914u), ecx);
  /* 40ed93 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ed95 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40ed99 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40ed9eu); f_547a00(c); RC_CHECKRET(0x40ed9eu, 0x547a00u, 0x40ed9eu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40ed9e mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40eda2 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40eda4 push 0x8703b4 */ { uint32_t v = 0x8703b4u; esp -= 4; ST32(esp, v); }
  /* 40eda9 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40edab lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40edaf mov dword ptr [0x95aa2c], edx */ ST32((uint32_t)(0x95aa2cu), edx);
  /* 40edb5 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40edbau); f_547a00(c); RC_CHECKRET(0x40edbau, 0x547a00u, 0x40edbau); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40edba mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40edbe push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40edc0 push 0x8703a8 */ { uint32_t v = 0x8703a8u; esp -= 4; ST32(esp, v); }
  /* 40edc5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40edc7 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40edcb mov dword ptr [0x95b8c8], eax */ ST32((uint32_t)(0x95b8c8u), eax);
  /* 40edd0 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40edd5u); f_547a00(c); RC_CHECKRET(0x40edd5u, 0x547a00u, 0x40edd5u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40edd5 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40edd9 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40eddb push 0x87039c */ { uint32_t v = 0x87039cu; esp -= 4; ST32(esp, v); }
  /* 40ede0 mov dword ptr [0x95a8a8], ecx */ ST32((uint32_t)(0x95a8a8u), ecx);
  /* 40ede6 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ede8 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40edec call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40edf1u); f_547a00(c); RC_CHECKRET(0x40edf1u, 0x547a00u, 0x40edf1u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40edf1 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40edf5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40edf7 push 0x870390 */ { uint32_t v = 0x870390u; esp -= 4; ST32(esp, v); }
  /* 40edfc push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40edfe lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40ee02 mov dword ptr [0x95a918], edx */ ST32((uint32_t)(0x95a918u), edx);
  /* 40ee08 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40ee0du); f_547a00(c); RC_CHECKRET(0x40ee0du, 0x547a00u, 0x40ee0du); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40ee0d mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40ee11 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ee13 push 0x870384 */ { uint32_t v = 0x870384u; esp -= 4; ST32(esp, v); }
  /* 40ee18 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ee1a lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40ee1e mov dword ptr [0x95b834], eax */ ST32((uint32_t)(0x95b834u), eax);
  /* 40ee23 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40ee28u); f_547a00(c); RC_CHECKRET(0x40ee28u, 0x547a00u, 0x40ee28u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40ee28 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40ee2c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ee2e push 0x870370 */ { uint32_t v = 0x870370u; esp -= 4; ST32(esp, v); }
  /* 40ee33 mov dword ptr [0x95b7cc], ecx */ ST32((uint32_t)(0x95b7ccu), ecx);
  /* 40ee39 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ee3b lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40ee3f call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40ee44u); f_547a00(c); RC_CHECKRET(0x40ee44u, 0x547a00u, 0x40ee44u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40ee44 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40ee48 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ee4a push 0x870354 */ { uint32_t v = 0x870354u; esp -= 4; ST32(esp, v); }
  /* 40ee4f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ee51 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40ee55 mov dword ptr [0x95aaec], edx */ ST32((uint32_t)(0x95aaecu), edx);
  /* 40ee5b call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40ee60u); f_547a00(c); RC_CHECKRET(0x40ee60u, 0x547a00u, 0x40ee60u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40ee60 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40ee64 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ee66 push 0x870338 */ { uint32_t v = 0x870338u; esp -= 4; ST32(esp, v); }
  /* 40ee6b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ee6d lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40ee71 mov dword ptr [0x95a9f0], eax */ ST32((uint32_t)(0x95a9f0u), eax);
  /* 40ee76 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40ee7bu); f_547a00(c); RC_CHECKRET(0x40ee7bu, 0x547a00u, 0x40ee7bu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40ee7b mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40ee7f mov dword ptr [0x95b9ac], ecx */ ST32((uint32_t)(0x95b9acu), ecx);
  /* 40ee85 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ee87 push 0x87031c */ { uint32_t v = 0x87031cu; esp -= 4; ST32(esp, v); }
  /* 40ee8c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ee8e lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40ee92 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40ee97u); f_547a00(c); RC_CHECKRET(0x40ee97u, 0x547a00u, 0x40ee97u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40ee97 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40ee9b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ee9d push 0x8702fc */ { uint32_t v = 0x8702fcu; esp -= 4; ST32(esp, v); }
  /* 40eea2 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40eea4 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40eea8 mov dword ptr [0x95aa18], edx */ ST32((uint32_t)(0x95aa18u), edx);
  /* 40eeae call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40eeb3u); f_547a00(c); RC_CHECKRET(0x40eeb3u, 0x547a00u, 0x40eeb3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40eeb3 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40eeb7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40eeb9 push 0x8702e0 */ { uint32_t v = 0x8702e0u; esp -= 4; ST32(esp, v); }
  /* 40eebe push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40eec0 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40eec4 mov dword ptr [0x95b8d0], eax */ ST32((uint32_t)(0x95b8d0u), eax);
  /* 40eec9 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40eeceu); f_547a00(c); RC_CHECKRET(0x40eeceu, 0x547a00u, 0x40eeceu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40eece mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40eed2 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40eed4 push 0x8702c0 */ { uint32_t v = 0x8702c0u; esp -= 4; ST32(esp, v); }
  /* 40eed9 mov dword ptr [0x95a8ac], ecx */ ST32((uint32_t)(0x95a8acu), ecx);
  /* 40eedf push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40eee1 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40eee5 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40eeeau); f_547a00(c); RC_CHECKRET(0x40eeeau, 0x547a00u, 0x40eeeau); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40eeea mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40eeee push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40eef0 push 0x870298 */ { uint32_t v = 0x870298u; esp -= 4; ST32(esp, v); }
  /* 40eef5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40eef7 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40eefb mov dword ptr [0x95a970], edx */ ST32((uint32_t)(0x95a970u), edx);
  /* 40ef01 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40ef06u); f_547a00(c); RC_CHECKRET(0x40ef06u, 0x547a00u, 0x40ef06u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40ef06 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40ef0a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ef0c push 0x870284 */ { uint32_t v = 0x870284u; esp -= 4; ST32(esp, v); }
  /* 40ef11 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ef13 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40ef17 mov dword ptr [0x95b990], eax */ ST32((uint32_t)(0x95b990u), eax);
  /* 40ef1c call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40ef21u); f_547a00(c); RC_CHECKRET(0x40ef21u, 0x547a00u, 0x40ef21u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40ef21 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40ef25 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ef27 push 0x870270 */ { uint32_t v = 0x870270u; esp -= 4; ST32(esp, v); }
  /* 40ef2c mov dword ptr [0x95ab2c], ecx */ ST32((uint32_t)(0x95ab2cu), ecx);
  /* 40ef32 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ef34 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40ef38 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40ef3du); f_547a00(c); RC_CHECKRET(0x40ef3du, 0x547a00u, 0x40ef3du); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40ef3d mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40ef41 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ef43 push 0x870258 */ { uint32_t v = 0x870258u; esp -= 4; ST32(esp, v); }
  /* 40ef48 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ef4a lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40ef4e mov dword ptr [0x95b9d8], edx */ ST32((uint32_t)(0x95b9d8u), edx);
  /* 40ef54 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40ef59u); f_547a00(c); RC_CHECKRET(0x40ef59u, 0x547a00u, 0x40ef59u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40ef59 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40ef5d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ef5f push 0x87023c */ { uint32_t v = 0x87023cu; esp -= 4; ST32(esp, v); }
  /* 40ef64 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ef66 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40ef6a mov dword ptr [0x95b858], eax */ ST32((uint32_t)(0x95b858u), eax);
  /* 40ef6f call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40ef74u); f_547a00(c); RC_CHECKRET(0x40ef74u, 0x547a00u, 0x40ef74u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40ef74 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40ef78 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ef7a push 0x870224 */ { uint32_t v = 0x870224u; esp -= 4; ST32(esp, v); }
  /* 40ef7f mov dword ptr [0x95a858], ecx */ ST32((uint32_t)(0x95a858u), ecx);
  /* 40ef85 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ef87 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40ef8b call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40ef90u); f_547a00(c); RC_CHECKRET(0x40ef90u, 0x547a00u, 0x40ef90u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40ef90 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40ef94 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ef96 push 0x870208 */ { uint32_t v = 0x870208u; esp -= 4; ST32(esp, v); }
  /* 40ef9b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40ef9d lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40efa1 mov dword ptr [0x95a920], edx */ ST32((uint32_t)(0x95a920u), edx);
  /* 40efa7 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40efacu); f_547a00(c); RC_CHECKRET(0x40efacu, 0x547a00u, 0x40efacu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40efac mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40efb0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40efb2 push 0x870200 */ { uint32_t v = 0x870200u; esp -= 4; ST32(esp, v); }
  /* 40efb7 mov dword ptr [0x95aa10], eax */ ST32((uint32_t)(0x95aa10u), eax);
  /* 40efbc push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40efbe lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40efc2 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40efc7u); f_547a00(c); RC_CHECKRET(0x40efc7u, 0x547a00u, 0x40efc7u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40efc7 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40efcb push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40efcd push 0x8701f8 */ { uint32_t v = 0x8701f8u; esp -= 4; ST32(esp, v); }
  /* 40efd2 mov dword ptr [0x95ba44], ecx */ ST32((uint32_t)(0x95ba44u), ecx);
  /* 40efd8 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40efda lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40efde call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40efe3u); f_547a00(c); RC_CHECKRET(0x40efe3u, 0x547a00u, 0x40efe3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40efe3 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40efe7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40efe9 push 0x8701f0 */ { uint32_t v = 0x8701f0u; esp -= 4; ST32(esp, v); }
  /* 40efee push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40eff0 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40eff4 mov dword ptr [0x95acd8], edx */ ST32((uint32_t)(0x95acd8u), edx);
  /* 40effa call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40efffu); f_547a00(c); RC_CHECKRET(0x40efffu, 0x547a00u, 0x40efffu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40efff mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40f003 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f005 push 0x8701ec */ { uint32_t v = 0x8701ecu; esp -= 4; ST32(esp, v); }
  /* 40f00a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f00c lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f010 mov dword ptr [0x95aad8], eax */ ST32((uint32_t)(0x95aad8u), eax);
  /* 40f015 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f01au); f_547a00(c); RC_CHECKRET(0x40f01au, 0x547a00u, 0x40f01au); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f01a mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40f01e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f020 push 0x8701e4 */ { uint32_t v = 0x8701e4u; esp -= 4; ST32(esp, v); }
  /* 40f025 mov dword ptr [0x95a91c], ecx */ ST32((uint32_t)(0x95a91cu), ecx);
  /* 40f02b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f02d lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f031 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f036u); f_547a00(c); RC_CHECKRET(0x40f036u, 0x547a00u, 0x40f036u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f036 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40f03a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f03c push 0x8701d8 */ { uint32_t v = 0x8701d8u; esp -= 4; ST32(esp, v); }
  /* 40f041 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f043 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f047 mov dword ptr [0x95a85c], edx */ ST32((uint32_t)(0x95a85cu), edx);
  /* 40f04d call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f052u); f_547a00(c); RC_CHECKRET(0x40f052u, 0x547a00u, 0x40f052u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f052 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40f056 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f058 push 0x8701d0 */ { uint32_t v = 0x8701d0u; esp -= 4; ST32(esp, v); }
  /* 40f05d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f05f lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f063 mov dword ptr [0x95aae8], eax */ ST32((uint32_t)(0x95aae8u), eax);
  /* 40f068 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f06du); f_547a00(c); RC_CHECKRET(0x40f06du, 0x547a00u, 0x40f06du); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f06d mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40f071 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f073 push 0x8701c8 */ { uint32_t v = 0x8701c8u; esp -= 4; ST32(esp, v); }
  /* 40f078 mov dword ptr [0x95ad0c], ecx */ ST32((uint32_t)(0x95ad0cu), ecx);
  /* 40f07e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f080 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f084 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f089u); f_547a00(c); RC_CHECKRET(0x40f089u, 0x547a00u, 0x40f089u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f089 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40f08d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f08f push 0x8701b8 */ { uint32_t v = 0x8701b8u; esp -= 4; ST32(esp, v); }
  /* 40f094 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f096 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f09a mov dword ptr [0x95a944], edx */ ST32((uint32_t)(0x95a944u), edx);
  /* 40f0a0 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f0a5u); f_547a00(c); RC_CHECKRET(0x40f0a5u, 0x547a00u, 0x40f0a5u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f0a5 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40f0a9 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f0ab push 0x8701ac */ { uint32_t v = 0x8701acu; esp -= 4; ST32(esp, v); }
  /* 40f0b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f0b2 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f0b6 mov dword ptr [0x95a934], eax */ ST32((uint32_t)(0x95a934u), eax);
  /* 40f0bb call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f0c0u); f_547a00(c); RC_CHECKRET(0x40f0c0u, 0x547a00u, 0x40f0c0u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f0c0 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40f0c4 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f0c6 push 0x8701a0 */ { uint32_t v = 0x8701a0u; esp -= 4; ST32(esp, v); }
  /* 40f0cb mov dword ptr [0x95aa38], ecx */ ST32((uint32_t)(0x95aa38u), ecx);
  /* 40f0d1 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f0d3 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f0d7 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f0dcu); f_547a00(c); RC_CHECKRET(0x40f0dcu, 0x547a00u, 0x40f0dcu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f0dc mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40f0e0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f0e2 push 0x87018c */ { uint32_t v = 0x87018cu; esp -= 4; ST32(esp, v); }
  /* 40f0e7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f0e9 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f0ed mov dword ptr [0x95ba5c], edx */ ST32((uint32_t)(0x95ba5cu), edx);
  /* 40f0f3 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f0f8u); f_547a00(c); RC_CHECKRET(0x40f0f8u, 0x547a00u, 0x40f0f8u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f0f8 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40f0fc mov dword ptr [0x95ad30], eax */ ST32((uint32_t)(0x95ad30u), eax);
  /* 40f101 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f103 push 0x87017c */ { uint32_t v = 0x87017cu; esp -= 4; ST32(esp, v); }
  /* 40f108 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f10a lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f10e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f113u); f_547a00(c); RC_CHECKRET(0x40f113u, 0x547a00u, 0x40f113u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f113 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40f117 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f119 push 0x87016c */ { uint32_t v = 0x87016cu; esp -= 4; ST32(esp, v); }
  /* 40f11e mov dword ptr [0x95aa14], ecx */ ST32((uint32_t)(0x95aa14u), ecx);
  /* 40f124 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f126 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f12a call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f12fu); f_547a00(c); RC_CHECKRET(0x40f12fu, 0x547a00u, 0x40f12fu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f12f mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40f133 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f135 push 0x87015c */ { uint32_t v = 0x87015cu; esp -= 4; ST32(esp, v); }
  /* 40f13a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f13c lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f140 mov dword ptr [0x95a8ec], edx */ ST32((uint32_t)(0x95a8ecu), edx);
  /* 40f146 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f14bu); f_547a00(c); RC_CHECKRET(0x40f14bu, 0x547a00u, 0x40f14bu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f14b mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40f14f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f151 push 0x87014c */ { uint32_t v = 0x87014cu; esp -= 4; ST32(esp, v); }
  /* 40f156 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f158 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f15c mov dword ptr [0x95aa40], eax */ ST32((uint32_t)(0x95aa40u), eax);
  /* 40f161 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f166u); f_547a00(c); RC_CHECKRET(0x40f166u, 0x547a00u, 0x40f166u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f166 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40f16a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f16c push 0x870140 */ { uint32_t v = 0x870140u; esp -= 4; ST32(esp, v); }
  /* 40f171 mov dword ptr [0x95b860], ecx */ ST32((uint32_t)(0x95b860u), ecx);
  /* 40f177 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f179 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f17d call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f182u); f_547a00(c); RC_CHECKRET(0x40f182u, 0x547a00u, 0x40f182u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f182 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40f186 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f188 push 0x870134 */ { uint32_t v = 0x870134u; esp -= 4; ST32(esp, v); }
  /* 40f18d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f18f lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f193 mov dword ptr [0x95aa60], edx */ ST32((uint32_t)(0x95aa60u), edx);
  /* 40f199 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f19eu); f_547a00(c); RC_CHECKRET(0x40f19eu, 0x547a00u, 0x40f19eu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f19e mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40f1a2 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f1a4 push 0x870124 */ { uint32_t v = 0x870124u; esp -= 4; ST32(esp, v); }
  /* 40f1a9 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f1ab lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f1af mov dword ptr [0x95aa48], eax */ ST32((uint32_t)(0x95aa48u), eax);
  /* 40f1b4 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f1b9u); f_547a00(c); RC_CHECKRET(0x40f1b9u, 0x547a00u, 0x40f1b9u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f1b9 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40f1bd push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f1bf push 0x870114 */ { uint32_t v = 0x870114u; esp -= 4; ST32(esp, v); }
  /* 40f1c4 mov dword ptr [0x95b77c], ecx */ ST32((uint32_t)(0x95b77cu), ecx);
  /* 40f1ca push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f1cc lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f1d0 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f1d5u); f_547a00(c); RC_CHECKRET(0x40f1d5u, 0x547a00u, 0x40f1d5u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f1d5 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40f1d9 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f1db push 0x870100 */ { uint32_t v = 0x870100u; esp -= 4; ST32(esp, v); }
  /* 40f1e0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f1e2 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f1e6 mov dword ptr [0x95a9e4], edx */ ST32((uint32_t)(0x95a9e4u), edx);
  /* 40f1ec call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f1f1u); f_547a00(c); RC_CHECKRET(0x40f1f1u, 0x547a00u, 0x40f1f1u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f1f1 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40f1f5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f1f7 push 0x8700ec */ { uint32_t v = 0x8700ecu; esp -= 4; ST32(esp, v); }
  /* 40f1fc push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f1fe lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f202 mov dword ptr [0x95ac04], eax */ ST32((uint32_t)(0x95ac04u), eax);
  /* 40f207 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f20cu); f_547a00(c); RC_CHECKRET(0x40f20cu, 0x547a00u, 0x40f20cu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f20c mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40f210 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f212 push 0x8700dc */ { uint32_t v = 0x8700dcu; esp -= 4; ST32(esp, v); }
  /* 40f217 mov dword ptr [0x95a994], ecx */ ST32((uint32_t)(0x95a994u), ecx);
  /* 40f21d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f21f lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f223 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f228u); f_547a00(c); RC_CHECKRET(0x40f228u, 0x547a00u, 0x40f228u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f228 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40f22c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f22e push 0x8700cc */ { uint32_t v = 0x8700ccu; esp -= 4; ST32(esp, v); }
  /* 40f233 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f235 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f239 mov dword ptr [0x95ad38], edx */ ST32((uint32_t)(0x95ad38u), edx);
  /* 40f23f call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f244u); f_547a00(c); RC_CHECKRET(0x40f244u, 0x547a00u, 0x40f244u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f244 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40f248 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f24a push 0x8700c0 */ { uint32_t v = 0x8700c0u; esp -= 4; ST32(esp, v); }
  /* 40f24f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f251 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f255 mov dword ptr [0x95ba58], eax */ ST32((uint32_t)(0x95ba58u), eax);
  /* 40f25a call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f25fu); f_547a00(c); RC_CHECKRET(0x40f25fu, 0x547a00u, 0x40f25fu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f25f mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40f263 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f265 push 0x8700b4 */ { uint32_t v = 0x8700b4u; esp -= 4; ST32(esp, v); }
  /* 40f26a mov dword ptr [0x95b8bc], ecx */ ST32((uint32_t)(0x95b8bcu), ecx);
  /* 40f270 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f272 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f276 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f27bu); f_547a00(c); RC_CHECKRET(0x40f27bu, 0x547a00u, 0x40f27bu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f27b mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40f27f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f281 push 0x8700a8 */ { uint32_t v = 0x8700a8u; esp -= 4; ST32(esp, v); }
  /* 40f286 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f288 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f28c mov dword ptr [0x95b808], edx */ ST32((uint32_t)(0x95b808u), edx);
  /* 40f292 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f297u); f_547a00(c); RC_CHECKRET(0x40f297u, 0x547a00u, 0x40f297u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f297 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40f29b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f29d push 0x87009c */ { uint32_t v = 0x87009cu; esp -= 4; ST32(esp, v); }
  /* 40f2a2 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f2a4 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f2a8 mov dword ptr [0x95b7d4], eax */ ST32((uint32_t)(0x95b7d4u), eax);
  /* 40f2ad call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f2b2u); f_547a00(c); RC_CHECKRET(0x40f2b2u, 0x547a00u, 0x40f2b2u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f2b2 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40f2b6 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f2b8 push 0x870090 */ { uint32_t v = 0x870090u; esp -= 4; ST32(esp, v); }
  /* 40f2bd mov dword ptr [0x95b96c], ecx */ ST32((uint32_t)(0x95b96cu), ecx);
  /* 40f2c3 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f2c5 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f2c9 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f2ceu); f_547a00(c); RC_CHECKRET(0x40f2ceu, 0x547a00u, 0x40f2ceu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f2ce mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40f2d2 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f2d4 push 0x870084 */ { uint32_t v = 0x870084u; esp -= 4; ST32(esp, v); }
  /* 40f2d9 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f2db lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f2df mov dword ptr [0x95b8d4], edx */ ST32((uint32_t)(0x95b8d4u), edx);
  /* 40f2e5 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f2eau); f_547a00(c); RC_CHECKRET(0x40f2eau, 0x547a00u, 0x40f2eau); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f2ea mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40f2ee push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f2f0 push 0x870078 */ { uint32_t v = 0x870078u; esp -= 4; ST32(esp, v); }
  /* 40f2f5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f2f7 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f2fb mov dword ptr [0x95ac30], eax */ ST32((uint32_t)(0x95ac30u), eax);
  /* 40f300 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f305u); f_547a00(c); RC_CHECKRET(0x40f305u, 0x547a00u, 0x40f305u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f305 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40f309 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f30b push 0x87006c */ { uint32_t v = 0x87006cu; esp -= 4; ST32(esp, v); }
  /* 40f310 mov dword ptr [0x95b7e8], ecx */ ST32((uint32_t)(0x95b7e8u), ecx);
  /* 40f316 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f318 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f31c call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f321u); f_547a00(c); RC_CHECKRET(0x40f321u, 0x547a00u, 0x40f321u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f321 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40f325 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f327 push 0x87005c */ { uint32_t v = 0x87005cu; esp -= 4; ST32(esp, v); }
  /* 40f32c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f32e lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f332 mov dword ptr [0x95b7c8], edx */ ST32((uint32_t)(0x95b7c8u), edx);
  /* 40f338 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f33du); f_547a00(c); RC_CHECKRET(0x40f33du, 0x547a00u, 0x40f33du); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f33d mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40f341 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f343 push 0x87004c */ { uint32_t v = 0x87004cu; esp -= 4; ST32(esp, v); }
  /* 40f348 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f34a lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f34e mov dword ptr [0x95a9b0], eax */ ST32((uint32_t)(0x95a9b0u), eax);
  /* 40f353 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f358u); f_547a00(c); RC_CHECKRET(0x40f358u, 0x547a00u, 0x40f358u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f358 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40f35c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f35e push 0x87003c */ { uint32_t v = 0x87003cu; esp -= 4; ST32(esp, v); }
  /* 40f363 mov dword ptr [0x95b8b8], ecx */ ST32((uint32_t)(0x95b8b8u), ecx);
  /* 40f369 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f36b lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f36f call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f374u); f_547a00(c); RC_CHECKRET(0x40f374u, 0x547a00u, 0x40f374u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f374 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40f378 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f37a mov dword ptr [0x95ace0], edx */ ST32((uint32_t)(0x95ace0u), edx);
  /* 40f380 push 0x87002c */ { uint32_t v = 0x87002cu; esp -= 4; ST32(esp, v); }
  /* 40f385 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f387 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f38b call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f390u); f_547a00(c); RC_CHECKRET(0x40f390u, 0x547a00u, 0x40f390u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f390 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40f394 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f396 push 0x870020 */ { uint32_t v = 0x870020u; esp -= 4; ST32(esp, v); }
  /* 40f39b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f39d lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f3a1 mov dword ptr [0x95ba60], eax */ ST32((uint32_t)(0x95ba60u), eax);
  /* 40f3a6 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f3abu); f_547a00(c); RC_CHECKRET(0x40f3abu, 0x547a00u, 0x40f3abu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f3ab mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40f3af push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f3b1 push 0x870014 */ { uint32_t v = 0x870014u; esp -= 4; ST32(esp, v); }
  /* 40f3b6 mov dword ptr [0x95aadc], ecx */ ST32((uint32_t)(0x95aadcu), ecx);
  /* 40f3bc push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f3be lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f3c2 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f3c7u); f_547a00(c); RC_CHECKRET(0x40f3c7u, 0x547a00u, 0x40f3c7u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f3c7 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40f3cb push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f3cd push 0x870004 */ { uint32_t v = 0x870004u; esp -= 4; ST32(esp, v); }
  /* 40f3d2 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f3d4 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f3d8 mov dword ptr [0x95aac4], edx */ ST32((uint32_t)(0x95aac4u), edx);
  /* 40f3de call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f3e3u); f_547a00(c); RC_CHECKRET(0x40f3e3u, 0x547a00u, 0x40f3e3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f3e3 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40f3e7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f3e9 push 0x86fff4 */ { uint32_t v = 0x86fff4u; esp -= 4; ST32(esp, v); }
  /* 40f3ee push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f3f0 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f3f4 mov dword ptr [0x95a908], eax */ ST32((uint32_t)(0x95a908u), eax);
  /* 40f3f9 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f3feu); f_547a00(c); RC_CHECKRET(0x40f3feu, 0x547a00u, 0x40f3feu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f3fe mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40f402 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f404 push 0x86ffe0 */ { uint32_t v = 0x86ffe0u; esp -= 4; ST32(esp, v); }
  /* 40f409 mov dword ptr [0x95b9e8], ecx */ ST32((uint32_t)(0x95b9e8u), ecx);
  /* 40f40f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f411 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f415 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f41au); f_547a00(c); RC_CHECKRET(0x40f41au, 0x547a00u, 0x40f41au); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f41a mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40f41e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f420 push 0x86ffc8 */ { uint32_t v = 0x86ffc8u; esp -= 4; ST32(esp, v); }
  /* 40f425 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f427 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f42b mov dword ptr [0x95ba30], edx */ ST32((uint32_t)(0x95ba30u), edx);
  /* 40f431 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f436u); f_547a00(c); RC_CHECKRET(0x40f436u, 0x547a00u, 0x40f436u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f436 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40f43a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f43c push 0x86ffb0 */ { uint32_t v = 0x86ffb0u; esp -= 4; ST32(esp, v); }
  /* 40f441 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f443 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f447 mov dword ptr [0x95ac28], eax */ ST32((uint32_t)(0x95ac28u), eax);
  /* 40f44c call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f451u); f_547a00(c); RC_CHECKRET(0x40f451u, 0x547a00u, 0x40f451u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f451 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40f455 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f457 push 0x86ff98 */ { uint32_t v = 0x86ff98u; esp -= 4; ST32(esp, v); }
  /* 40f45c mov dword ptr [0x95b810], ecx */ ST32((uint32_t)(0x95b810u), ecx);
  /* 40f462 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f464 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f468 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f46du); f_547a00(c); RC_CHECKRET(0x40f46du, 0x547a00u, 0x40f46du); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f46d mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40f471 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f473 push 0x86ff84 */ { uint32_t v = 0x86ff84u; esp -= 4; ST32(esp, v); }
  /* 40f478 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f47a lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f47e mov dword ptr [0x95b9e0], edx */ ST32((uint32_t)(0x95b9e0u), edx);
  /* 40f484 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f489u); f_547a00(c); RC_CHECKRET(0x40f489u, 0x547a00u, 0x40f489u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f489 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40f48d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f48f push 0x86ff70 */ { uint32_t v = 0x86ff70u; esp -= 4; ST32(esp, v); }
  /* 40f494 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f496 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f49a mov dword ptr [0x95ac2c], eax */ ST32((uint32_t)(0x95ac2cu), eax);
  /* 40f49f call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f4a4u); f_547a00(c); RC_CHECKRET(0x40f4a4u, 0x547a00u, 0x40f4a4u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f4a4 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40f4a8 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f4aa push 0x86ff5c */ { uint32_t v = 0x86ff5cu; esp -= 4; ST32(esp, v); }
  /* 40f4af mov dword ptr [0x95b8b4], ecx */ ST32((uint32_t)(0x95b8b4u), ecx);
  /* 40f4b5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f4b7 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f4bb call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f4c0u); f_547a00(c); RC_CHECKRET(0x40f4c0u, 0x547a00u, 0x40f4c0u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f4c0 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40f4c4 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f4c6 push 0x86ff44 */ { uint32_t v = 0x86ff44u; esp -= 4; ST32(esp, v); }
  /* 40f4cb push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f4cd lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f4d1 mov dword ptr [0x95ac6c], edx */ ST32((uint32_t)(0x95ac6cu), edx);
  /* 40f4d7 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f4dcu); f_547a00(c); RC_CHECKRET(0x40f4dcu, 0x547a00u, 0x40f4dcu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f4dc mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40f4e0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f4e2 push 0x86ff30 */ { uint32_t v = 0x86ff30u; esp -= 4; ST32(esp, v); }
  /* 40f4e7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f4e9 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f4ed mov dword ptr [0x95aa04], eax */ ST32((uint32_t)(0x95aa04u), eax);
  /* 40f4f2 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f4f7u); f_547a00(c); RC_CHECKRET(0x40f4f7u, 0x547a00u, 0x40f4f7u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f4f7 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40f4fb push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f4fd push 0x86ff18 */ { uint32_t v = 0x86ff18u; esp -= 4; ST32(esp, v); }
  /* 40f502 mov dword ptr [0x95b9ec], ecx */ ST32((uint32_t)(0x95b9ecu), ecx);
  /* 40f508 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f50a lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f50e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f513u); f_547a00(c); RC_CHECKRET(0x40f513u, 0x547a00u, 0x40f513u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f513 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40f517 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f519 push 0x86ff00 */ { uint32_t v = 0x86ff00u; esp -= 4; ST32(esp, v); }
  /* 40f51e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f520 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f524 mov dword ptr [0x95b97c], edx */ ST32((uint32_t)(0x95b97cu), edx);
  /* 40f52a call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f52fu); f_547a00(c); RC_CHECKRET(0x40f52fu, 0x547a00u, 0x40f52fu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f52f mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40f533 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f535 push 0x86fee8 */ { uint32_t v = 0x86fee8u; esp -= 4; ST32(esp, v); }
  /* 40f53a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f53c lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f540 mov dword ptr [0x95af34], eax */ ST32((uint32_t)(0x95af34u), eax);
  /* 40f545 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f54au); f_547a00(c); RC_CHECKRET(0x40f54au, 0x547a00u, 0x40f54au); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f54a mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40f54e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f550 push 0x86fed4 */ { uint32_t v = 0x86fed4u; esp -= 4; ST32(esp, v); }
  /* 40f555 mov dword ptr [0x95aa64], ecx */ ST32((uint32_t)(0x95aa64u), ecx);
  /* 40f55b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f55d lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f561 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f566u); f_547a00(c); RC_CHECKRET(0x40f566u, 0x547a00u, 0x40f566u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f566 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40f56a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f56c push 0x86fec0 */ { uint32_t v = 0x86fec0u; esp -= 4; ST32(esp, v); }
  /* 40f571 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f573 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f577 mov dword ptr [0x95ab48], edx */ ST32((uint32_t)(0x95ab48u), edx);
  /* 40f57d call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f582u); f_547a00(c); RC_CHECKRET(0x40f582u, 0x547a00u, 0x40f582u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f582 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40f586 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f588 push 0x86feac */ { uint32_t v = 0x86feacu; esp -= 4; ST32(esp, v); }
  /* 40f58d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f58f lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f593 mov dword ptr [0x95b9a8], eax */ ST32((uint32_t)(0x95b9a8u), eax);
  /* 40f598 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f59du); f_547a00(c); RC_CHECKRET(0x40f59du, 0x547a00u, 0x40f59du); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f59d mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40f5a1 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f5a3 push 0x86fe94 */ { uint32_t v = 0x86fe94u; esp -= 4; ST32(esp, v); }
  /* 40f5a8 mov dword ptr [0x95a8cc], ecx */ ST32((uint32_t)(0x95a8ccu), ecx);
  /* 40f5ae push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f5b0 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f5b4 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f5b9u); f_547a00(c); RC_CHECKRET(0x40f5b9u, 0x547a00u, 0x40f5b9u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f5b9 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40f5bd push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f5bf push 0x86fe84 */ { uint32_t v = 0x86fe84u; esp -= 4; ST32(esp, v); }
  /* 40f5c4 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f5c6 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f5ca mov dword ptr [0x95b85c], edx */ ST32((uint32_t)(0x95b85cu), edx);
  /* 40f5d0 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f5d5u); f_547a00(c); RC_CHECKRET(0x40f5d5u, 0x547a00u, 0x40f5d5u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f5d5 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40f5d9 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f5db push 0x86fe74 */ { uint32_t v = 0x86fe74u; esp -= 4; ST32(esp, v); }
  /* 40f5e0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f5e2 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f5e6 mov dword ptr [0x95b9d0], eax */ ST32((uint32_t)(0x95b9d0u), eax);
  /* 40f5eb call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f5f0u); f_547a00(c); RC_CHECKRET(0x40f5f0u, 0x547a00u, 0x40f5f0u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f5f0 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40f5f4 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f5f6 push 0x86fe64 */ { uint32_t v = 0x86fe64u; esp -= 4; ST32(esp, v); }
  /* 40f5fb mov dword ptr [0x95aab0], ecx */ ST32((uint32_t)(0x95aab0u), ecx);
  /* 40f601 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f603 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f607 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f60cu); f_547a00(c); RC_CHECKRET(0x40f60cu, 0x547a00u, 0x40f60cu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f60c mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40f610 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f612 push 0x86fe54 */ { uint32_t v = 0x86fe54u; esp -= 4; ST32(esp, v); }
  /* 40f617 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f619 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f61d mov dword ptr [0x95b960], edx */ ST32((uint32_t)(0x95b960u), edx);
  /* 40f623 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f628u); f_547a00(c); RC_CHECKRET(0x40f628u, 0x547a00u, 0x40f628u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f628 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40f62c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f62e push 0x86fe3c */ { uint32_t v = 0x86fe3cu; esp -= 4; ST32(esp, v); }
  /* 40f633 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f635 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f639 mov dword ptr [0x95a90c], eax */ ST32((uint32_t)(0x95a90cu), eax);
  /* 40f63e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f643u); f_547a00(c); RC_CHECKRET(0x40f643u, 0x547a00u, 0x40f643u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f643 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40f647 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f649 push 0x86fe24 */ { uint32_t v = 0x86fe24u; esp -= 4; ST32(esp, v); }
  /* 40f64e mov dword ptr [0x95b9c8], ecx */ ST32((uint32_t)(0x95b9c8u), ecx);
  /* 40f654 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f656 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f65a call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f65fu); f_547a00(c); RC_CHECKRET(0x40f65fu, 0x547a00u, 0x40f65fu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f65f mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40f663 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f665 push 0x86fe08 */ { uint32_t v = 0x86fe08u; esp -= 4; ST32(esp, v); }
  /* 40f66a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f66c lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f670 mov dword ptr [0x95a884], edx */ ST32((uint32_t)(0x95a884u), edx);
  /* 40f676 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f67bu); f_547a00(c); RC_CHECKRET(0x40f67bu, 0x547a00u, 0x40f67bu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f67b mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40f67f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f681 push 0x86fde8 */ { uint32_t v = 0x86fde8u; esp -= 4; ST32(esp, v); }
  /* 40f686 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f688 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f68c mov dword ptr [0x95ab20], eax */ ST32((uint32_t)(0x95ab20u), eax);
  /* 40f691 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f696u); f_547a00(c); RC_CHECKRET(0x40f696u, 0x547a00u, 0x40f696u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f696 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40f69a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f69c push 0x86fdc8 */ { uint32_t v = 0x86fdc8u; esp -= 4; ST32(esp, v); }
  /* 40f6a1 mov dword ptr [0x95ab08], ecx */ ST32((uint32_t)(0x95ab08u), ecx);
  /* 40f6a7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f6a9 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f6ad call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f6b2u); f_547a00(c); RC_CHECKRET(0x40f6b2u, 0x547a00u, 0x40f6b2u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f6b2 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40f6b6 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f6b8 push 0x86fdb0 */ { uint32_t v = 0x86fdb0u; esp -= 4; ST32(esp, v); }
  /* 40f6bd push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f6bf lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f6c3 mov dword ptr [0x95a8d0], edx */ ST32((uint32_t)(0x95a8d0u), edx);
  /* 40f6c9 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f6ceu); f_547a00(c); RC_CHECKRET(0x40f6ceu, 0x547a00u, 0x40f6ceu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f6ce mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40f6d2 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f6d4 push 0x86fd94 */ { uint32_t v = 0x86fd94u; esp -= 4; ST32(esp, v); }
  /* 40f6d9 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f6db lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f6df mov dword ptr [0x95aca0], eax */ ST32((uint32_t)(0x95aca0u), eax);
  /* 40f6e4 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f6e9u); f_547a00(c); RC_CHECKRET(0x40f6e9u, 0x547a00u, 0x40f6e9u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f6e9 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40f6ed push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f6ef push 0x86fd80 */ { uint32_t v = 0x86fd80u; esp -= 4; ST32(esp, v); }
  /* 40f6f4 mov dword ptr [0x95b7ec], ecx */ ST32((uint32_t)(0x95b7ecu), ecx);
  /* 40f6fa push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f6fc lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f700 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f705u); f_547a00(c); RC_CHECKRET(0x40f705u, 0x547a00u, 0x40f705u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f705 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40f709 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f70b push 0x86fd64 */ { uint32_t v = 0x86fd64u; esp -= 4; ST32(esp, v); }
  /* 40f710 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f712 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f716 mov dword ptr [0x95a948], edx */ ST32((uint32_t)(0x95a948u), edx);
  /* 40f71c call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f721u); f_547a00(c); RC_CHECKRET(0x40f721u, 0x547a00u, 0x40f721u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f721 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40f725 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f727 push 0x86fd4c */ { uint32_t v = 0x86fd4cu; esp -= 4; ST32(esp, v); }
  /* 40f72c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f72e lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f732 mov dword ptr [0x95a898], eax */ ST32((uint32_t)(0x95a898u), eax);
  /* 40f737 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f73cu); f_547a00(c); RC_CHECKRET(0x40f73cu, 0x547a00u, 0x40f73cu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f73c mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40f740 mov dword ptr [0x95b7dc], ecx */ ST32((uint32_t)(0x95b7dcu), ecx);
  /* 40f746 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f748 push 0x86fd38 */ { uint32_t v = 0x86fd38u; esp -= 4; ST32(esp, v); }
  /* 40f74d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f74f lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f753 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f758u); f_547a00(c); RC_CHECKRET(0x40f758u, 0x547a00u, 0x40f758u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f758 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40f75c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f75e push 0x86fd1c */ { uint32_t v = 0x86fd1cu; esp -= 4; ST32(esp, v); }
  /* 40f763 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f765 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f769 mov dword ptr [0x95b984], edx */ ST32((uint32_t)(0x95b984u), edx);
  /* 40f76f call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f774u); f_547a00(c); RC_CHECKRET(0x40f774u, 0x547a00u, 0x40f774u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f774 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40f778 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f77a push 0x86fcfc */ { uint32_t v = 0x86fcfcu; esp -= 4; ST32(esp, v); }
  /* 40f77f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f781 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f785 mov dword ptr [0x95aa7c], eax */ ST32((uint32_t)(0x95aa7cu), eax);
  /* 40f78a call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f78fu); f_547a00(c); RC_CHECKRET(0x40f78fu, 0x547a00u, 0x40f78fu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f78f mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40f793 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f795 push 0x86fcdc */ { uint32_t v = 0x86fcdcu; esp -= 4; ST32(esp, v); }
  /* 40f79a mov dword ptr [0x95a9ec], ecx */ ST32((uint32_t)(0x95a9ecu), ecx);
  /* 40f7a0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f7a2 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f7a6 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f7abu); f_547a00(c); RC_CHECKRET(0x40f7abu, 0x547a00u, 0x40f7abu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f7ab mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40f7af push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f7b1 push 0x86fcc8 */ { uint32_t v = 0x86fcc8u; esp -= 4; ST32(esp, v); }
  /* 40f7b6 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f7b8 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f7bc mov dword ptr [0x95b80c], edx */ ST32((uint32_t)(0x95b80cu), edx);
  /* 40f7c2 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f7c7u); f_547a00(c); RC_CHECKRET(0x40f7c7u, 0x547a00u, 0x40f7c7u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f7c7 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40f7cb push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f7cd push 0x86fcb4 */ { uint32_t v = 0x86fcb4u; esp -= 4; ST32(esp, v); }
  /* 40f7d2 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f7d4 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f7d8 mov dword ptr [0x95ac64], eax */ ST32((uint32_t)(0x95ac64u), eax);
  /* 40f7dd call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f7e2u); f_547a00(c); RC_CHECKRET(0x40f7e2u, 0x547a00u, 0x40f7e2u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f7e2 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40f7e6 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f7e8 push 0x86fca4 */ { uint32_t v = 0x86fca4u; esp -= 4; ST32(esp, v); }
  /* 40f7ed mov dword ptr [0x95acec], ecx */ ST32((uint32_t)(0x95acecu), ecx);
  /* 40f7f3 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f7f5 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f7f9 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f7feu); f_547a00(c); RC_CHECKRET(0x40f7feu, 0x547a00u, 0x40f7feu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f7fe mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40f802 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f804 push 0x86fc90 */ { uint32_t v = 0x86fc90u; esp -= 4; ST32(esp, v); }
  /* 40f809 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f80b lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f80f mov dword ptr [0x95ba0c], edx */ ST32((uint32_t)(0x95ba0cu), edx);
  /* 40f815 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f81au); f_547a00(c); RC_CHECKRET(0x40f81au, 0x547a00u, 0x40f81au); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f81a mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40f81e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f820 push 0x86fc78 */ { uint32_t v = 0x86fc78u; esp -= 4; ST32(esp, v); }
  /* 40f825 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f827 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f82b mov dword ptr [0x95ab0c], eax */ ST32((uint32_t)(0x95ab0cu), eax);
  /* 40f830 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f835u); f_547a00(c); RC_CHECKRET(0x40f835u, 0x547a00u, 0x40f835u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f835 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40f839 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f83b push 0x86fc60 */ { uint32_t v = 0x86fc60u; esp -= 4; ST32(esp, v); }
  /* 40f840 mov dword ptr [0x95ac94], ecx */ ST32((uint32_t)(0x95ac94u), ecx);
  /* 40f846 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f848 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f84c call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f851u); f_547a00(c); RC_CHECKRET(0x40f851u, 0x547a00u, 0x40f851u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f851 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40f855 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f857 push 0x86fc50 */ { uint32_t v = 0x86fc50u; esp -= 4; ST32(esp, v); }
  /* 40f85c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f85e lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f862 mov dword ptr [0x95b788], edx */ ST32((uint32_t)(0x95b788u), edx);
  /* 40f868 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f86du); f_547a00(c); RC_CHECKRET(0x40f86du, 0x547a00u, 0x40f86du); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f86d mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40f871 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f873 push 0x86fc44 */ { uint32_t v = 0x86fc44u; esp -= 4; ST32(esp, v); }
  /* 40f878 mov dword ptr [0x95ab24], eax */ ST32((uint32_t)(0x95ab24u), eax);
  /* 40f87d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f87f lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f883 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f888u); f_547a00(c); RC_CHECKRET(0x40f888u, 0x547a00u, 0x40f888u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f888 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40f88c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f88e push 0x86fc34 */ { uint32_t v = 0x86fc34u; esp -= 4; ST32(esp, v); }
  /* 40f893 mov dword ptr [0x95a94c], ecx */ ST32((uint32_t)(0x95a94cu), ecx);
  /* 40f899 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f89b lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f89f call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f8a4u); f_547a00(c); RC_CHECKRET(0x40f8a4u, 0x547a00u, 0x40f8a4u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f8a4 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40f8a8 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f8aa push 0x86fc24 */ { uint32_t v = 0x86fc24u; esp -= 4; ST32(esp, v); }
  /* 40f8af push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f8b1 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f8b5 mov dword ptr [0x95abd0], edx */ ST32((uint32_t)(0x95abd0u), edx);
  /* 40f8bb call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f8c0u); f_547a00(c); RC_CHECKRET(0x40f8c0u, 0x547a00u, 0x40f8c0u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f8c0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40f8c4 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f8c6 push 0x86fc0c */ { uint32_t v = 0x86fc0cu; esp -= 4; ST32(esp, v); }
  /* 40f8cb push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f8cd lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f8d1 mov dword ptr [0x95aa30], eax */ ST32((uint32_t)(0x95aa30u), eax);
  /* 40f8d6 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f8dbu); f_547a00(c); RC_CHECKRET(0x40f8dbu, 0x547a00u, 0x40f8dbu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f8db mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40f8df push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f8e1 push 0x86fbf8 */ { uint32_t v = 0x86fbf8u; esp -= 4; ST32(esp, v); }
  /* 40f8e6 mov dword ptr [0x95ba74], ecx */ ST32((uint32_t)(0x95ba74u), ecx);
  /* 40f8ec push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f8ee lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f8f2 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f8f7u); f_547a00(c); RC_CHECKRET(0x40f8f7u, 0x547a00u, 0x40f8f7u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f8f7 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40f8fb push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f8fd push 0x86fbe4 */ { uint32_t v = 0x86fbe4u; esp -= 4; ST32(esp, v); }
  /* 40f902 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f904 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f908 mov dword ptr [0x95ac3c], edx */ ST32((uint32_t)(0x95ac3cu), edx);
  /* 40f90e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f913u); f_547a00(c); RC_CHECKRET(0x40f913u, 0x547a00u, 0x40f913u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f913 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40f917 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f919 push 0x86fbcc */ { uint32_t v = 0x86fbccu; esp -= 4; ST32(esp, v); }
  /* 40f91e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f920 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f924 mov dword ptr [0x95a990], eax */ ST32((uint32_t)(0x95a990u), eax);
  /* 40f929 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f92eu); f_547a00(c); RC_CHECKRET(0x40f92eu, 0x547a00u, 0x40f92eu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f92e mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40f932 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f934 push 0x86fbb0 */ { uint32_t v = 0x86fbb0u; esp -= 4; ST32(esp, v); }
  /* 40f939 mov dword ptr [0x95aa08], ecx */ ST32((uint32_t)(0x95aa08u), ecx);
  /* 40f93f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f941 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f945 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f94au); f_547a00(c); RC_CHECKRET(0x40f94au, 0x547a00u, 0x40f94au); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f94a mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40f94e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f950 push 0x86fb98 */ { uint32_t v = 0x86fb98u; esp -= 4; ST32(esp, v); }
  /* 40f955 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f957 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f95b mov dword ptr [0x95ba6c], edx */ ST32((uint32_t)(0x95ba6cu), edx);
  /* 40f961 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f966u); f_547a00(c); RC_CHECKRET(0x40f966u, 0x547a00u, 0x40f966u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f966 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40f96a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f96c push 0x86fb7c */ { uint32_t v = 0x86fb7cu; esp -= 4; ST32(esp, v); }
  /* 40f971 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f973 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f977 mov dword ptr [0x95ba70], eax */ ST32((uint32_t)(0x95ba70u), eax);
  /* 40f97c call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f981u); f_547a00(c); RC_CHECKRET(0x40f981u, 0x547a00u, 0x40f981u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f981 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40f985 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f987 push 0x86fb60 */ { uint32_t v = 0x86fb60u; esp -= 4; ST32(esp, v); }
  /* 40f98c mov dword ptr [0x95abe0], ecx */ ST32((uint32_t)(0x95abe0u), ecx);
  /* 40f992 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f994 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f998 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f99du); f_547a00(c); RC_CHECKRET(0x40f99du, 0x547a00u, 0x40f99du); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f99d mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40f9a1 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f9a3 push 0x86fb44 */ { uint32_t v = 0x86fb44u; esp -= 4; ST32(esp, v); }
  /* 40f9a8 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f9aa lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f9ae mov dword ptr [0x95b778], edx */ ST32((uint32_t)(0x95b778u), edx);
  /* 40f9b4 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f9b9u); f_547a00(c); RC_CHECKRET(0x40f9b9u, 0x547a00u, 0x40f9b9u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f9b9 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40f9bd mov dword ptr [0x95a9b4], eax */ ST32((uint32_t)(0x95a9b4u), eax);
  /* 40f9c2 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f9c4 push 0x86fb28 */ { uint32_t v = 0x86fb28u; esp -= 4; ST32(esp, v); }
  /* 40f9c9 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f9cb lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f9cf call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f9d4u); f_547a00(c); RC_CHECKRET(0x40f9d4u, 0x547a00u, 0x40f9d4u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f9d4 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40f9d8 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f9da push 0x86fb0c */ { uint32_t v = 0x86fb0cu; esp -= 4; ST32(esp, v); }
  /* 40f9df mov dword ptr [0x95b9e4], ecx */ ST32((uint32_t)(0x95b9e4u), ecx);
  /* 40f9e5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f9e7 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40f9eb call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40f9f0u); f_547a00(c); RC_CHECKRET(0x40f9f0u, 0x547a00u, 0x40f9f0u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40f9f0 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40f9f4 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f9f6 push 0x86faf0 */ { uint32_t v = 0x86faf0u; esp -= 4; ST32(esp, v); }
  /* 40f9fb push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40f9fd lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40fa01 mov dword ptr [0x95ac7c], edx */ ST32((uint32_t)(0x95ac7cu), edx);
  /* 40fa07 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40fa0cu); f_547a00(c); RC_CHECKRET(0x40fa0cu, 0x547a00u, 0x40fa0cu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40fa0c mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40fa10 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40fa12 push 0x86fad4 */ { uint32_t v = 0x86fad4u; esp -= 4; ST32(esp, v); }
  /* 40fa17 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40fa19 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40fa1d mov dword ptr [0x95ab00], eax */ ST32((uint32_t)(0x95ab00u), eax);
  /* 40fa22 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40fa27u); f_547a00(c); RC_CHECKRET(0x40fa27u, 0x547a00u, 0x40fa27u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40fa27 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40fa2b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40fa2d push 0x86fab8 */ { uint32_t v = 0x86fab8u; esp -= 4; ST32(esp, v); }
  /* 40fa32 mov dword ptr [0x95aa84], ecx */ ST32((uint32_t)(0x95aa84u), ecx);
  /* 40fa38 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40fa3a lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40fa3e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40fa43u); f_547a00(c); RC_CHECKRET(0x40fa43u, 0x547a00u, 0x40fa43u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40fa43 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40fa47 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40fa49 push 0x86fa9c */ { uint32_t v = 0x86fa9cu; esp -= 4; ST32(esp, v); }
  /* 40fa4e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40fa50 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40fa54 mov dword ptr [0x95b988], edx */ ST32((uint32_t)(0x95b988u), edx);
  /* 40fa5a call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40fa5fu); f_547a00(c); RC_CHECKRET(0x40fa5fu, 0x547a00u, 0x40fa5fu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40fa5f mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40fa63 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40fa65 push 0x86fa80 */ { uint32_t v = 0x86fa80u; esp -= 4; ST32(esp, v); }
  /* 40fa6a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40fa6c lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40fa70 mov dword ptr [0x95aa88], eax */ ST32((uint32_t)(0x95aa88u), eax);
  /* 40fa75 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40fa7au); f_547a00(c); RC_CHECKRET(0x40fa7au, 0x547a00u, 0x40fa7au); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40fa7a mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40fa7e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40fa80 push 0x86fa64 */ { uint32_t v = 0x86fa64u; esp -= 4; ST32(esp, v); }
  /* 40fa85 mov dword ptr [0x95ac0c], ecx */ ST32((uint32_t)(0x95ac0cu), ecx);
  /* 40fa8b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40fa8d lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40fa91 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40fa96u); f_547a00(c); RC_CHECKRET(0x40fa96u, 0x547a00u, 0x40fa96u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40fa96 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40fa9a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40fa9c push 0x86fa48 */ { uint32_t v = 0x86fa48u; esp -= 4; ST32(esp, v); }
  /* 40faa1 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40faa3 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40faa7 mov dword ptr [0x95ba14], edx */ ST32((uint32_t)(0x95ba14u), edx);
  /* 40faad call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40fab2u); f_547a00(c); RC_CHECKRET(0x40fab2u, 0x547a00u, 0x40fab2u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40fab2 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40fab6 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40fab8 push 0x86fa2c */ { uint32_t v = 0x86fa2cu; esp -= 4; ST32(esp, v); }
  /* 40fabd push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40fabf lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40fac3 mov dword ptr [0x95b974], eax */ ST32((uint32_t)(0x95b974u), eax);
  /* 40fac8 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40facdu); f_547a00(c); RC_CHECKRET(0x40facdu, 0x547a00u, 0x40facdu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40facd mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40fad1 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40fad3 push 0x86fa10 */ { uint32_t v = 0x86fa10u; esp -= 4; ST32(esp, v); }
  /* 40fad8 mov dword ptr [0x95a9ac], ecx */ ST32((uint32_t)(0x95a9acu), ecx);
  /* 40fade push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40fae0 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40fae4 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40fae9u); f_547a00(c); RC_CHECKRET(0x40fae9u, 0x547a00u, 0x40fae9u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40fae9 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40faed push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40faef push 0x86f9f4 */ { uint32_t v = 0x86f9f4u; esp -= 4; ST32(esp, v); }
  /* 40faf4 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40faf6 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40fafa mov dword ptr [0x95b9b0], edx */ ST32((uint32_t)(0x95b9b0u), edx);
  /* 40fb00 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40fb05u); f_547a00(c); RC_CHECKRET(0x40fb05u, 0x547a00u, 0x40fb05u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40fb05 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40fb09 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40fb0b push 0x86f9d8 */ { uint32_t v = 0x86f9d8u; esp -= 4; ST32(esp, v); }
  /* 40fb10 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40fb12 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40fb16 mov dword ptr [0x95ab10], eax */ ST32((uint32_t)(0x95ab10u), eax);
  /* 40fb1b call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40fb20u); f_547a00(c); RC_CHECKRET(0x40fb20u, 0x547a00u, 0x40fb20u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40fb20 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40fb24 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40fb26 push 0x86f9bc */ { uint32_t v = 0x86f9bcu; esp -= 4; ST32(esp, v); }
  /* 40fb2b mov dword ptr [0x95a8bc], ecx */ ST32((uint32_t)(0x95a8bcu), ecx);
  /* 40fb31 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40fb33 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40fb37 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40fb3cu); f_547a00(c); RC_CHECKRET(0x40fb3cu, 0x547a00u, 0x40fb3cu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40fb3c mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40fb40 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40fb42 push 0x86f9a0 */ { uint32_t v = 0x86f9a0u; esp -= 4; ST32(esp, v); }
  /* 40fb47 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40fb49 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40fb4d mov dword ptr [0x95b7d8], edx */ ST32((uint32_t)(0x95b7d8u), edx);
  /* 40fb53 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40fb58u); f_547a00(c); RC_CHECKRET(0x40fb58u, 0x547a00u, 0x40fb58u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40fb58 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40fb5c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40fb5e push 0x86f984 */ { uint32_t v = 0x86f984u; esp -= 4; ST32(esp, v); }
  /* 40fb63 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40fb65 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40fb69 mov dword ptr [0x95a930], eax */ ST32((uint32_t)(0x95a930u), eax);
  /* 40fb6e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40fb73u); f_547a00(c); RC_CHECKRET(0x40fb73u, 0x547a00u, 0x40fb73u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40fb73 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40fb77 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40fb79 push 0x86f968 */ { uint32_t v = 0x86f968u; esp -= 4; ST32(esp, v); }
  /* 40fb7e mov dword ptr [0x95b994], ecx */ ST32((uint32_t)(0x95b994u), ecx);
  /* 40fb84 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40fb86 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40fb8a call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40fb8fu); f_547a00(c); RC_CHECKRET(0x40fb8fu, 0x547a00u, 0x40fb8fu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40fb8f mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40fb93 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40fb95 push 0x86f94c */ { uint32_t v = 0x86f94cu; esp -= 4; ST32(esp, v); }
  /* 40fb9a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40fb9c lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40fba0 mov dword ptr [0x95a9b8], edx */ ST32((uint32_t)(0x95a9b8u), edx);
  /* 40fba6 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40fbabu); f_547a00(c); RC_CHECKRET(0x40fbabu, 0x547a00u, 0x40fbabu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40fbab mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40fbaf push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40fbb1 push 0x86f930 */ { uint32_t v = 0x86f930u; esp -= 4; ST32(esp, v); }
  /* 40fbb6 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40fbb8 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40fbbc mov dword ptr [0x95ac40], eax */ ST32((uint32_t)(0x95ac40u), eax);
  /* 40fbc1 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40fbc6u); f_547a00(c); RC_CHECKRET(0x40fbc6u, 0x547a00u, 0x40fbc6u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40fbc6 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40fbca push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40fbcc push 0x86f914 */ { uint32_t v = 0x86f914u; esp -= 4; ST32(esp, v); }
  /* 40fbd1 mov dword ptr [0x95a89c], ecx */ ST32((uint32_t)(0x95a89cu), ecx);
  /* 40fbd7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40fbd9 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40fbdd call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40fbe2u); f_547a00(c); RC_CHECKRET(0x40fbe2u, 0x547a00u, 0x40fbe2u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40fbe2 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40fbe6 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40fbe8 push 0x86f8f8 */ { uint32_t v = 0x86f8f8u; esp -= 4; ST32(esp, v); }
  /* 40fbed push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40fbef lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40fbf3 mov dword ptr [0x95a9e8], edx */ ST32((uint32_t)(0x95a9e8u), edx);
  /* 40fbf9 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40fbfeu); f_547a00(c); RC_CHECKRET(0x40fbfeu, 0x547a00u, 0x40fbfeu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40fbfe mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40fc02 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40fc04 push 0x86f8d8 */ { uint32_t v = 0x86f8d8u; esp -= 4; ST32(esp, v); }
  /* 40fc09 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40fc0b lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40fc0f mov dword ptr [0x95b830], eax */ ST32((uint32_t)(0x95b830u), eax);
  /* 40fc14 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40fc19u); f_547a00(c); RC_CHECKRET(0x40fc19u, 0x547a00u, 0x40fc19u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40fc19 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40fc1d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40fc1f push 0x86f8b8 */ { uint32_t v = 0x86f8b8u; esp -= 4; ST32(esp, v); }
  /* 40fc24 mov dword ptr [0x95ac98], ecx */ ST32((uint32_t)(0x95ac98u), ecx);
  /* 40fc2a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40fc2c lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40fc30 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40fc35u); f_547a00(c); RC_CHECKRET(0x40fc35u, 0x547a00u, 0x40fc35u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40fc35 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 40fc39 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40fc3b mov dword ptr [0x95ba10], edx */ ST32((uint32_t)(0x95ba10u), edx);
  /* 40fc41 push 0x86f898 */ { uint32_t v = 0x86f898u; esp -= 4; ST32(esp, v); }
  /* 40fc46 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40fc48 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40fc4c call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40fc51u); f_547a00(c); RC_CHECKRET(0x40fc51u, 0x547a00u, 0x40fc51u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40fc51 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 40fc55 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40fc57 push 0x86f87c */ { uint32_t v = 0x86f87cu; esp -= 4; ST32(esp, v); }
  /* 40fc5c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 40fc5e lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 40fc62 mov dword ptr [0x95af64], eax */ ST32((uint32_t)(0x95af64u), eax);
  /* 40fc67 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x40fc6cu); f_547a00(c); RC_CHECKRET(0x40fc6cu, 0x547a00u, 0x40fc6cu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 40fc6c mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 40fc70 mov dword ptr [0x95a86c], ecx */ ST32((uint32_t)(0x95a86cu), ecx);
L_40fc76:
  /* 40fc76 mov eax, esi */ eax = esi;
  /* 40fc78 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 40fc79 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 40fc7a ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_85db50:
  /* 85db50 mov ecx, 0x96f848 */ ecx = 0x96f848u;
  /* 85db55 jmp 0x40e330 */ BARRIER; goto L_40e330;
}

void f_85db60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40174);
  /* 85db60 mov eax, 0x871d50 */ eax = 0x871d50u;
  /* 85db65 mov edx, 0x96f828 */ edx = 0x96f828u;
  /* 85db6a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 85db6c lea esp, [esp] */ esp = (uint32_t)(esp);
L_85db70:
  /* 85db70 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 85db72 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 85db75 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 85db76 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 85db78 jne 0x85db70 */ if (!zf) { BARRIER; goto L_85db70; }
  /* 85db7a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x85db60u); RC_RETCHK(ebp, 0x85db60u); RC_RETCHK(esi, 0x85db60u); RC_RETCHK(edi, 0x85db60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_85db80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40175);
  /* 85db80 mov eax, 0x871d58 */ eax = 0x871d58u;
  /* 85db85 mov edx, 0x96f8b0 */ edx = 0x96f8b0u;
  /* 85db8a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 85db8c lea esp, [esp] */ esp = (uint32_t)(esp);
L_85db90:
  /* 85db90 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 85db92 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 85db95 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 85db96 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 85db98 jne 0x85db90 */ if (!zf) { BARRIER; goto L_85db90; }
  /* 85db9a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x85db80u); RC_RETCHK(ebp, 0x85db80u); RC_RETCHK(esi, 0x85db80u); RC_RETCHK(edi, 0x85db80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_85dba0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40176);
  /* 85dba0 mov eax, 0x871d5c */ eax = 0x871d5cu;
  /* 85dba5 mov edx, 0x96fc78 */ edx = 0x96fc78u;
  /* 85dbaa sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 85dbac lea esp, [esp] */ esp = (uint32_t)(esp);
L_85dbb0:
  /* 85dbb0 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 85dbb2 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 85dbb5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 85dbb6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 85dbb8 jne 0x85dbb0 */ if (!zf) { BARRIER; goto L_85dbb0; }
  /* 85dbba ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x85dba0u); RC_RETCHK(ebp, 0x85dba0u); RC_RETCHK(esi, 0x85dba0u); RC_RETCHK(edi, 0x85dba0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_85dbc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40177);
  /* 85dbc0 mov eax, 0x871d64 */ eax = 0x871d64u;
  /* 85dbc5 mov edx, 0x96fce8 */ edx = 0x96fce8u;
  /* 85dbca sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 85dbcc lea esp, [esp] */ esp = (uint32_t)(esp);
L_85dbd0:
  /* 85dbd0 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 85dbd2 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 85dbd5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 85dbd6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 85dbd8 jne 0x85dbd0 */ if (!zf) { BARRIER; goto L_85dbd0; }
  /* 85dbda ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x85dbc0u); RC_RETCHK(ebp, 0x85dbc0u); RC_RETCHK(esi, 0x85dbc0u); RC_RETCHK(edi, 0x85dbc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_85dbe0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40178);
  /* 85dbe0 mov eax, 0x871d6c */ eax = 0x871d6cu;
  /* 85dbe5 mov edx, 0x96f928 */ edx = 0x96f928u;
  /* 85dbea sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 85dbec lea esp, [esp] */ esp = (uint32_t)(esp);
L_85dbf0:
  /* 85dbf0 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 85dbf2 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 85dbf5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 85dbf6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 85dbf8 jne 0x85dbf0 */ if (!zf) { BARRIER; goto L_85dbf0; }
  /* 85dbfa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x85dbe0u); RC_RETCHK(ebp, 0x85dbe0u); RC_RETCHK(esi, 0x85dbe0u); RC_RETCHK(edi, 0x85dbe0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_85dc00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40179);
  /* 85dc00 mov eax, 0x871d74 */ eax = 0x871d74u;
  /* 85dc05 mov edx, 0x96f93c */ edx = 0x96f93cu;
  /* 85dc0a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 85dc0c lea esp, [esp] */ esp = (uint32_t)(esp);
L_85dc10:
  /* 85dc10 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 85dc12 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 85dc15 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 85dc16 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 85dc18 jne 0x85dc10 */ if (!zf) { BARRIER; goto L_85dc10; }
  /* 85dc1a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x85dc00u); RC_RETCHK(ebp, 0x85dc00u); RC_RETCHK(esi, 0x85dc00u); RC_RETCHK(edi, 0x85dc00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_85dc20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40180);
  /* 85dc20 mov eax, 0x871d80 */ eax = 0x871d80u;
  /* 85dc25 mov edx, 0x96fc48 */ edx = 0x96fc48u;
  /* 85dc2a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 85dc2c lea esp, [esp] */ esp = (uint32_t)(esp);
L_85dc30:
  /* 85dc30 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 85dc32 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 85dc35 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 85dc36 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 85dc38 jne 0x85dc30 */ if (!zf) { BARRIER; goto L_85dc30; }
  /* 85dc3a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x85dc20u); RC_RETCHK(ebp, 0x85dc20u); RC_RETCHK(esi, 0x85dc20u); RC_RETCHK(edi, 0x85dc20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_85dc40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40181);
  /* 85dc40 mov eax, 0x871d88 */ eax = 0x871d88u;
  /* 85dc45 mov edx, 0x96f880 */ edx = 0x96f880u;
  /* 85dc4a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 85dc4c lea esp, [esp] */ esp = (uint32_t)(esp);
L_85dc50:
  /* 85dc50 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 85dc52 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 85dc55 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 85dc56 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 85dc58 jne 0x85dc50 */ if (!zf) { BARRIER; goto L_85dc50; }
  /* 85dc5a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x85dc40u); RC_RETCHK(ebp, 0x85dc40u); RC_RETCHK(esi, 0x85dc40u); RC_RETCHK(edi, 0x85dc40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_85dc60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40182);
  /* 85dc60 mov eax, 0x871d90 */ eax = 0x871d90u;
  /* 85dc65 mov edx, 0x96f8a0 */ edx = 0x96f8a0u;
  /* 85dc6a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 85dc6c lea esp, [esp] */ esp = (uint32_t)(esp);
L_85dc70:
  /* 85dc70 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 85dc72 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 85dc75 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 85dc76 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 85dc78 jne 0x85dc70 */ if (!zf) { BARRIER; goto L_85dc70; }
  /* 85dc7a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x85dc60u); RC_RETCHK(ebp, 0x85dc60u); RC_RETCHK(esi, 0x85dc60u); RC_RETCHK(edi, 0x85dc60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_85dc80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40183);
  /* 85dc80 mov eax, 0x871d98 */ eax = 0x871d98u;
  /* 85dc85 mov edx, 0x96f870 */ edx = 0x96f870u;
  /* 85dc8a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 85dc8c lea esp, [esp] */ esp = (uint32_t)(esp);
L_85dc90:
  /* 85dc90 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 85dc92 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 85dc95 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 85dc96 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 85dc98 jne 0x85dc90 */ if (!zf) { BARRIER; goto L_85dc90; }
  /* 85dc9a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x85dc80u); RC_RETCHK(ebp, 0x85dc80u); RC_RETCHK(esi, 0x85dc80u); RC_RETCHK(edi, 0x85dc80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_85dca0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40184);
  /* 85dca0 mov eax, 0x871da0 */ eax = 0x871da0u;
  /* 85dca5 mov edx, 0x96f95c */ edx = 0x96f95cu;
  /* 85dcaa sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 85dcac lea esp, [esp] */ esp = (uint32_t)(esp);
L_85dcb0:
  /* 85dcb0 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 85dcb2 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 85dcb5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 85dcb6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 85dcb8 jne 0x85dcb0 */ if (!zf) { BARRIER; goto L_85dcb0; }
  /* 85dcba ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x85dca0u); RC_RETCHK(ebp, 0x85dca0u); RC_RETCHK(esi, 0x85dca0u); RC_RETCHK(edi, 0x85dca0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_85dcc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40185);
  /* 85dcc0 mov eax, 0x871dac */ eax = 0x871dacu;
  /* 85dcc5 mov edx, 0x96f94c */ edx = 0x96f94cu;
  /* 85dcca sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 85dccc lea esp, [esp] */ esp = (uint32_t)(esp);
L_85dcd0:
  /* 85dcd0 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 85dcd2 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 85dcd5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 85dcd6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 85dcd8 jne 0x85dcd0 */ if (!zf) { BARRIER; goto L_85dcd0; }
  /* 85dcda ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x85dcc0u); RC_RETCHK(ebp, 0x85dcc0u); RC_RETCHK(esi, 0x85dcc0u); RC_RETCHK(edi, 0x85dcc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_85dce0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40186);
  /* 85dce0 mov eax, 0x871db4 */ eax = 0x871db4u;
  /* 85dce5 mov edx, 0x96fcf8 */ edx = 0x96fcf8u;
  /* 85dcea sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 85dcec lea esp, [esp] */ esp = (uint32_t)(esp);
L_85dcf0:
  /* 85dcf0 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 85dcf2 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 85dcf5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 85dcf6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 85dcf8 jne 0x85dcf0 */ if (!zf) { BARRIER; goto L_85dcf0; }
  /* 85dcfa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x85dce0u); RC_RETCHK(ebp, 0x85dce0u); RC_RETCHK(esi, 0x85dce0u); RC_RETCHK(edi, 0x85dce0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_85dd00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40187);
  /* 85dd00 mov eax, 0x871dbc */ eax = 0x871dbcu;
  /* 85dd05 mov edx, 0x96f838 */ edx = 0x96f838u;
  /* 85dd0a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 85dd0c lea esp, [esp] */ esp = (uint32_t)(esp);
L_85dd10:
  /* 85dd10 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 85dd12 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 85dd15 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 85dd16 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 85dd18 jne 0x85dd10 */ if (!zf) { BARRIER; goto L_85dd10; }
  /* 85dd1a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x85dd00u); RC_RETCHK(ebp, 0x85dd00u); RC_RETCHK(esi, 0x85dd00u); RC_RETCHK(edi, 0x85dd00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_85dd20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40188);
  /* 85dd20 mov eax, 0x871dc8 */ eax = 0x871dc8u;
  /* 85dd25 mov edx, 0x96fca4 */ edx = 0x96fca4u;
  /* 85dd2a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 85dd2c lea esp, [esp] */ esp = (uint32_t)(esp);
L_85dd30:
  /* 85dd30 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 85dd32 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 85dd35 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 85dd36 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 85dd38 jne 0x85dd30 */ if (!zf) { BARRIER; goto L_85dd30; }
  /* 85dd3a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x85dd20u); RC_RETCHK(ebp, 0x85dd20u); RC_RETCHK(esi, 0x85dd20u); RC_RETCHK(edi, 0x85dd20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_85dd40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40189);
  /* 85dd40 mov eax, 0x871dd4 */ eax = 0x871dd4u;
  /* 85dd45 mov edx, 0x96fc5c */ edx = 0x96fc5cu;
  /* 85dd4a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 85dd4c lea esp, [esp] */ esp = (uint32_t)(esp);
L_85dd50:
  /* 85dd50 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 85dd52 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 85dd55 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 85dd56 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 85dd58 jne 0x85dd50 */ if (!zf) { BARRIER; goto L_85dd50; }
  /* 85dd5a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x85dd40u); RC_RETCHK(ebp, 0x85dd40u); RC_RETCHK(esi, 0x85dd40u); RC_RETCHK(edi, 0x85dd40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_85dd60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40190);
  /* 85dd60 mov eax, 0x871ddc */ eax = 0x871ddcu;
  /* 85dd65 mov edx, 0x96f8d0 */ edx = 0x96f8d0u;
  /* 85dd6a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 85dd6c lea esp, [esp] */ esp = (uint32_t)(esp);
L_85dd70:
  /* 85dd70 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 85dd72 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 85dd75 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 85dd76 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 85dd78 jne 0x85dd70 */ if (!zf) { BARRIER; goto L_85dd70; }
  /* 85dd7a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x85dd60u); RC_RETCHK(ebp, 0x85dd60u); RC_RETCHK(esi, 0x85dd60u); RC_RETCHK(edi, 0x85dd60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_85dd80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40191);
  /* 85dd80 mov eax, 0x871de8 */ eax = 0x871de8u;
  /* 85dd85 mov edx, 0x96f84c */ edx = 0x96f84cu;
  /* 85dd8a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 85dd8c lea esp, [esp] */ esp = (uint32_t)(esp);
L_85dd90:
  /* 85dd90 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 85dd92 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 85dd95 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 85dd96 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 85dd98 jne 0x85dd90 */ if (!zf) { BARRIER; goto L_85dd90; }
  /* 85dd9a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x85dd80u); RC_RETCHK(ebp, 0x85dd80u); RC_RETCHK(esi, 0x85dd80u); RC_RETCHK(edi, 0x85dd80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_85dda0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40192);
  /* 85dda0 mov eax, 0x871df0 */ eax = 0x871df0u;
  /* 85dda5 mov edx, 0x96f8e0 */ edx = 0x96f8e0u;
  /* 85ddaa sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 85ddac lea esp, [esp] */ esp = (uint32_t)(esp);
L_85ddb0:
  /* 85ddb0 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 85ddb2 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 85ddb5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 85ddb6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 85ddb8 jne 0x85ddb0 */ if (!zf) { BARRIER; goto L_85ddb0; }
  /* 85ddba ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x85dda0u); RC_RETCHK(ebp, 0x85dda0u); RC_RETCHK(esi, 0x85dda0u); RC_RETCHK(edi, 0x85dda0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_85ddc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40193);
  /* 85ddc0 mov eax, 0x871df8 */ eax = 0x871df8u;
  /* 85ddc5 mov edx, 0x96f890 */ edx = 0x96f890u;
  /* 85ddca sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 85ddcc lea esp, [esp] */ esp = (uint32_t)(esp);
L_85ddd0:
  /* 85ddd0 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 85ddd2 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 85ddd5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 85ddd6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 85ddd8 jne 0x85ddd0 */ if (!zf) { BARRIER; goto L_85ddd0; }
  /* 85ddda ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x85ddc0u); RC_RETCHK(ebp, 0x85ddc0u); RC_RETCHK(esi, 0x85ddc0u); RC_RETCHK(edi, 0x85ddc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_85dde0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40194);
  /* 85dde0 mov eax, 0x871e00 */ eax = 0x871e00u;
  /* 85dde5 mov edx, 0x96fcc8 */ edx = 0x96fcc8u;
  /* 85ddea sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 85ddec lea esp, [esp] */ esp = (uint32_t)(esp);
L_85ddf0:
  /* 85ddf0 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 85ddf2 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 85ddf5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 85ddf6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 85ddf8 jne 0x85ddf0 */ if (!zf) { BARRIER; goto L_85ddf0; }
  /* 85ddfa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x85dde0u); RC_RETCHK(ebp, 0x85dde0u); RC_RETCHK(esi, 0x85dde0u); RC_RETCHK(edi, 0x85dde0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_85de00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40195);
  /* 85de00 mov al, byte ptr [0x9847c8] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x9847c8u))) & 0xffu) << 0);
  /* 85de05 mov byte ptr [0x96f938], al */ ST8((uint32_t)(0x96f938u), (eax & 0xffu));
  /* 85de0a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85de00u); RC_RETCHK(edx, 0x85de00u); RC_RETCHK(ebx, 0x85de00u); RC_RETCHK(ebp, 0x85de00u); RC_RETCHK(esi, 0x85de00u); RC_RETCHK(edi, 0x85de00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85de10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40196);
  /* 85de10 mov eax, 0x871e0c */ eax = 0x871e0cu;
  /* 85de15 mov edx, 0x96fcb8 */ edx = 0x96fcb8u;
  /* 85de1a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 85de1c lea esp, [esp] */ esp = (uint32_t)(esp);
L_85de20:
  /* 85de20 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 85de22 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 85de25 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 85de26 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 85de28 jne 0x85de20 */ if (!zf) { BARRIER; goto L_85de20; }
  /* 85de2a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x85de10u); RC_RETCHK(ebp, 0x85de10u); RC_RETCHK(esi, 0x85de10u); RC_RETCHK(edi, 0x85de10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_85de30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40197);
  /* 85de30 mov eax, 0x871e14 */ eax = 0x871e14u;
  /* 85de35 mov edx, 0x96f8c0 */ edx = 0x96f8c0u;
  /* 85de3a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 85de3c lea esp, [esp] */ esp = (uint32_t)(esp);
L_85de40:
  /* 85de40 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 85de42 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 85de45 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 85de46 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 85de48 jne 0x85de40 */ if (!zf) { BARRIER; goto L_85de40; }
  /* 85de4a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x85de30u); RC_RETCHK(ebp, 0x85de30u); RC_RETCHK(esi, 0x85de30u); RC_RETCHK(edi, 0x85de30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_85de50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40198);
  /* 85de50 mov eax, 0x871e20 */ eax = 0x871e20u;
  /* 85de55 mov edx, 0x96f918 */ edx = 0x96f918u;
  /* 85de5a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 85de5c lea esp, [esp] */ esp = (uint32_t)(esp);
L_85de60:
  /* 85de60 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 85de62 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 85de65 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 85de66 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 85de68 jne 0x85de60 */ if (!zf) { BARRIER; goto L_85de60; }
  /* 85de6a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x85de50u); RC_RETCHK(ebp, 0x85de50u); RC_RETCHK(esi, 0x85de50u); RC_RETCHK(edi, 0x85de50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_85de70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40199);
  /* 85de70 mov eax, dword ptr [0x971e88] */ eax = LD32((uint32_t)(0x971e88u));
  /* 85de75 mov dword ptr [0x96fca0], eax */ ST32((uint32_t)(0x96fca0u), eax);
  /* 85de7a inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 85de7b mov dword ptr [0x971e88], eax */ ST32((uint32_t)(0x971e88u), eax);
  /* 85de80 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85de70u); RC_RETCHK(edx, 0x85de70u); RC_RETCHK(ebx, 0x85de70u); RC_RETCHK(ebp, 0x85de70u); RC_RETCHK(esi, 0x85de70u); RC_RETCHK(edi, 0x85de70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85de90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40200);
  /* 85de90 mov dword ptr [0x96fcb4], 0x3e800000 */ ST32((uint32_t)(0x96fcb4u), 0x3e800000u);
  /* 85de9a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x85de90u); RC_RETCHK(ecx, 0x85de90u); RC_RETCHK(edx, 0x85de90u); RC_RETCHK(ebx, 0x85de90u); RC_RETCHK(ebp, 0x85de90u); RC_RETCHK(esi, 0x85de90u); RC_RETCHK(edi, 0x85de90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85dea0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40201);
  /* 85dea0 mov eax, dword ptr [0x9392fc] */ eax = LD32((uint32_t)(0x9392fcu));
  /* 85dea5 mov ecx, dword ptr [0x939300] */ ecx = LD32((uint32_t)(0x939300u));
  /* 85deab mov dword ptr [0x96f9b0], eax */ ST32((uint32_t)(0x96f9b0u), eax);
  /* 85deb0 mov dword ptr [0x96f9b4], ecx */ ST32((uint32_t)(0x96f9b4u), ecx);
  /* 85deb6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x85dea0u); RC_RETCHK(ebx, 0x85dea0u); RC_RETCHK(ebp, 0x85dea0u); RC_RETCHK(esi, 0x85dea0u); RC_RETCHK(edi, 0x85dea0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_85dec0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40202);
  /* 85dec0 fild dword ptr [0x96f9b0] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(0x96f9b0u)));
  /* 85dec6 fdivr dword ptr [0x86f840] */ s0 = (rc_ff)LDF32((uint32_t)(0x86f840u)) / s0;
  /* 85decc fstp dword ptr [0x96facc] */ STF32((uint32_t)(0x96faccu), s0); ;
  /* 85ded2 fild dword ptr [0x96f9b4] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(0x96f9b4u)));
  /* 85ded8 fdivr dword ptr [0x86f840] */ s0 = (rc_ff)LDF32((uint32_t)(0x86f840u)) / s0;
  /* 85dede fstp dword ptr [0x96fad0] */ STF32((uint32_t)(0x96fad0u), s0); ;
  /* 85dee4 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x85dec0u); RC_RETCHK(ecx, 0x85dec0u); RC_RETCHK(edx, 0x85dec0u); RC_RETCHK(ebx, 0x85dec0u); RC_RETCHK(ebp, 0x85dec0u); RC_RETCHK(esi, 0x85dec0u); RC_RETCHK(edi, 0x85dec0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85def0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40203);
  /* 85def0 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85def3 fild dword ptr [0x9392fc] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(0x9392fcu)));
  /* 85def9 mov dword ptr [esp], 0 */ ST32((uint32_t)(esp), 0x0u);
  /* 85df00 mov eax, dword ptr [esp] */ eax = LD32((uint32_t)(esp));
  /* 85df03 mov dword ptr [esp + 4], 0 */ ST32((uint32_t)(esp + 0x4u), 0x0u);
  /* 85df0b mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 85df0f fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 85df13 fild dword ptr [0x939300] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(0x939300u)));
  /* 85df19 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 85df1d mov dword ptr [0x96fabc], eax */ ST32((uint32_t)(0x96fabcu), eax);
  /* 85df22 mov dword ptr [0x96fac0], ecx */ ST32((uint32_t)(0x96fac0u), ecx);
  /* 85df28 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 85df2c mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 85df30 mov dword ptr [0x96fac4], edx */ ST32((uint32_t)(0x96fac4u), edx);
  /* 85df36 mov dword ptr [0x96fac8], eax */ ST32((uint32_t)(0x96fac8u), eax);
  /* 85df3b add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85df3e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x85def0u); RC_RETCHK(ebp, 0x85def0u); RC_RETCHK(esi, 0x85def0u); RC_RETCHK(edi, 0x85def0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_85df40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40204);
  /* 85df40 mov ecx, 0x96f9b8 */ ecx = 0x96f9b8u;
  /* 85df45 call 0x402650 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(94)) { c->esp -= 4; ST32(c->esp, 0x85df4au); fi_402650(c); RC_CHECKRET(0x85df4au, 0x402650u, 0x85df4au); } else rc_native(c, 0x402650u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 85df4a push 0x86dd50 */ { uint32_t v = 0x86dd50u; esp -= 4; ST32(esp, v); }
  /* 85df4f call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85df54u); f_822293(c); RC_CHECKRET(0x85df54u, 0x822293u, 0x85df54u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85df54 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85df55 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85df60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40205);
  /* 85df60 mov ecx, 0x96f970 */ ecx = 0x96f970u;
  /* 85df65 call 0x402650 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(94)) { c->esp -= 4; ST32(c->esp, 0x85df6au); fi_402650(c); RC_CHECKRET(0x85df6au, 0x402650u, 0x85df6au); } else rc_native(c, 0x402650u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 85df6a push 0x86dd60 */ { uint32_t v = 0x86dd60u; esp -= 4; ST32(esp, v); }
  /* 85df6f call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85df74u); f_822293(c); RC_CHECKRET(0x85df74u, 0x822293u, 0x85df74u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85df74 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85df75 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85df80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40206);
  /* 85df80 mov ecx, 0x96fc08 */ ecx = 0x96fc08u;
  /* 85df85 call 0x402650 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(94)) { c->esp -= 4; ST32(c->esp, 0x85df8au); fi_402650(c); RC_CHECKRET(0x85df8au, 0x402650u, 0x85df8au); } else rc_native(c, 0x402650u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 85df8a push 0x86dd70 */ { uint32_t v = 0x86dd70u; esp -= 4; ST32(esp, v); }
  /* 85df8f call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85df94u); f_822293(c); RC_CHECKRET(0x85df94u, 0x822293u, 0x85df94u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85df94 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85df95 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85dfa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40207);
  /* 85dfa0 mov ecx, 0x96fb00 */ ecx = 0x96fb00u;
  /* 85dfa5 call 0x402650 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(94)) { c->esp -= 4; ST32(c->esp, 0x85dfaau); fi_402650(c); RC_CHECKRET(0x85dfaau, 0x402650u, 0x85dfaau); } else rc_native(c, 0x402650u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 85dfaa push 0x86dd80 */ { uint32_t v = 0x86dd80u; esp -= 4; ST32(esp, v); }
  /* 85dfaf call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85dfb4u); f_822293(c); RC_CHECKRET(0x85dfb4u, 0x822293u, 0x85dfb4u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85dfb4 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85dfb5 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85dfc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40208);
  /* 85dfc0 mov dword ptr [0x96fc9c], 0x8aa308 */ ST32((uint32_t)(0x96fc9cu), 0x8aa308u);
  /* 85dfca ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x85dfc0u); RC_RETCHK(ecx, 0x85dfc0u); RC_RETCHK(edx, 0x85dfc0u); RC_RETCHK(ebx, 0x85dfc0u); RC_RETCHK(ebp, 0x85dfc0u); RC_RETCHK(esi, 0x85dfc0u); RC_RETCHK(edi, 0x85dfc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85dfd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40209);
  /* 85dfd0 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 85dfd6 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 85dfd8 push 0x8454db */ { uint32_t v = 0x8454dbu; esp -= 4; ST32(esp, v); }
  /* 85dfdd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85dfde mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 85dfe5 sub esp, 0x84 */ { uint32_t a = esp, b = 0x84u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85dfeb mov dword ptr [0x96fc74], 0x8aa2c0 */ ST32((uint32_t)(0x96fc74u), 0x8aa2c0u);
  /* 85dff5 mov ecx, dword ptr [esp + 0x84] */ ecx = LD32((uint32_t)(esp + 0x84u));
  /* 85dffc mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 85e003 add esp, 0x90 */ { uint32_t a = esp, b = 0x90u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85e009 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x85dfd0u); RC_RETCHK(ebx, 0x85dfd0u); RC_RETCHK(ebp, 0x85dfd0u); RC_RETCHK(esi, 0x85dfd0u); RC_RETCHK(edi, 0x85dfd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_85e010(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40210);
  /* 85e010 sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85e013 push 0x870a94 */ { uint32_t v = 0x870a94u; esp -= 4; ST32(esp, v); }
  /* 85e018 lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 85e01c call 0x4018d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(46)) { c->esp -= 4; ST32(c->esp, 0x85e021u); f_4018d0(c); RC_CHECKRET(0x85e021u, 0x4018d0u, 0x85e021u); } else rc_native(c, 0x4018d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 85e021 mov eax, dword ptr [0x977154] */ eax = LD32((uint32_t)(0x977154u));
  /* 85e026 mov ecx, dword ptr [esp] */ ecx = LD32((uint32_t)(esp));
  /* 85e029 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 85e02d mov dword ptr [0x96fbdc], eax */ ST32((uint32_t)(0x96fbdcu), eax);
  /* 85e032 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 85e036 mov dword ptr [0x96fbe0], ecx */ ST32((uint32_t)(0x96fbe0u), ecx);
  /* 85e03c mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 85e040 mov dword ptr [0x96fbe4], edx */ ST32((uint32_t)(0x96fbe4u), edx);
  /* 85e046 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 85e04a mov dword ptr [0x96fbe8], eax */ ST32((uint32_t)(0x96fbe8u), eax);
  /* 85e04f mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 85e053 mov dword ptr [0x96fbec], ecx */ ST32((uint32_t)(0x96fbecu), ecx);
  /* 85e059 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 85e05d mov dword ptr [0x96fbf0], edx */ ST32((uint32_t)(0x96fbf0u), edx);
  /* 85e063 mov edx, dword ptr [esp + 0x1c] */ edx = LD32((uint32_t)(esp + 0x1cu));
  /* 85e067 mov dword ptr [0x96fbf4], eax */ ST32((uint32_t)(0x96fbf4u), eax);
  /* 85e06c mov eax, dword ptr [0x96fc9c] */ eax = LD32((uint32_t)(0x96fc9cu));
  /* 85e071 mov dword ptr [0x96fbf8], ecx */ ST32((uint32_t)(0x96fbf8u), ecx);
  /* 85e077 mov ecx, dword ptr [0x96fc74] */ ecx = LD32((uint32_t)(0x96fc74u));
  /* 85e07d mov dword ptr [0x977154], 0x96fbd8 */ ST32((uint32_t)(0x977154u), 0x96fbd8u);
  /* 85e087 mov dword ptr [0x96fbd8], 0x8919b4 */ ST32((uint32_t)(0x96fbd8u), 0x8919b4u);
  /* 85e091 mov dword ptr [0x96fbfc], edx */ ST32((uint32_t)(0x96fbfcu), edx);
  /* 85e097 mov dword ptr [0x96fc00], eax */ ST32((uint32_t)(0x96fc00u), eax);
  /* 85e09c mov dword ptr [0x96fc04], ecx */ ST32((uint32_t)(0x96fc04u), ecx);
  /* 85e0a2 add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85e0a5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x85e010u); RC_RETCHK(ebp, 0x85e010u); RC_RETCHK(esi, 0x85e010u); RC_RETCHK(edi, 0x85e010u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85e0b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40211);
  /* 85e0b0 mov ecx, 0x96f900 */ ecx = 0x96f900u;
  /* 85e0b5 call 0x734950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21855)) { c->esp -= 4; ST32(c->esp, 0x85e0bau); fi_734950(c); RC_CHECKRET(0x85e0bau, 0x734950u, 0x85e0bau); } else rc_native(c, 0x734950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 85e0ba push 0x86ddd0 */ { uint32_t v = 0x86ddd0u; esp -= 4; ST32(esp, v); }
  /* 85e0bf call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85e0c4u); f_822293(c); RC_CHECKRET(0x85e0c4u, 0x822293u, 0x85e0c4u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85e0c4 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85e0c5 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85e0d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40212);
  /* 85e0d0 mov ecx, 0x96f8f8 */ ecx = 0x96f8f8u;
  /* 85e0d5 call 0x7349b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21858)) { c->esp -= 4; ST32(c->esp, 0x85e0dau); fi_7349b0(c); RC_CHECKRET(0x85e0dau, 0x7349b0u, 0x85e0dau); } else rc_native(c, 0x7349b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 85e0da push 0x86dde0 */ { uint32_t v = 0x86dde0u; esp -= 4; ST32(esp, v); }
  /* 85e0df call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85e0e4u); f_822293(c); RC_CHECKRET(0x85e0e4u, 0x822293u, 0x85e0e4u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85e0e4 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85e0e5 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85e0f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40213);
  /* 85e0f0 mov ecx, 0x96f908 */ ecx = 0x96f908u;
  /* 85e0f5 call 0x734a10 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21861)) { c->esp -= 4; ST32(c->esp, 0x85e0fau); fi_734a10(c); RC_CHECKRET(0x85e0fau, 0x734a10u, 0x85e0fau); } else rc_native(c, 0x734a10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 85e0fa push 0x86ddf0 */ { uint32_t v = 0x86ddf0u; esp -= 4; ST32(esp, v); }
  /* 85e0ff call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85e104u); f_822293(c); RC_CHECKRET(0x85e104u, 0x822293u, 0x85e104u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85e104 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85e105 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85e110(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40214);
  /* 85e110 mov ecx, 0x96fc94 */ ecx = 0x96fc94u;
  /* 85e115 call 0x734a70 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21864)) { c->esp -= 4; ST32(c->esp, 0x85e11au); fi_734a70(c); RC_CHECKRET(0x85e11au, 0x734a70u, 0x85e11au); } else rc_native(c, 0x734a70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 85e11a push 0x86de00 */ { uint32_t v = 0x86de00u; esp -= 4; ST32(esp, v); }
  /* 85e11f call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85e124u); f_822293(c); RC_CHECKRET(0x85e124u, 0x822293u, 0x85e124u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85e124 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85e125 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85e130(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40215);
  /* 85e130 mov ecx, 0x96f8f0 */ ecx = 0x96f8f0u;
  /* 85e135 call 0x734ad0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21867)) { c->esp -= 4; ST32(c->esp, 0x85e13au); fi_734ad0(c); RC_CHECKRET(0x85e13au, 0x734ad0u, 0x85e13au); } else rc_native(c, 0x734ad0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 85e13a push 0x86de10 */ { uint32_t v = 0x86de10u; esp -= 4; ST32(esp, v); }
  /* 85e13f call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85e144u); f_822293(c); RC_CHECKRET(0x85e144u, 0x822293u, 0x85e144u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85e144 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85e145 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85e150(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40216);
  /* 85e150 mov ecx, 0x96fc8c */ ecx = 0x96fc8cu;
  /* 85e155 call 0x734b30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21870)) { c->esp -= 4; ST32(c->esp, 0x85e15au); fi_734b30(c); RC_CHECKRET(0x85e15au, 0x734b30u, 0x85e15au); } else rc_native(c, 0x734b30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 85e15a push 0x86de20 */ { uint32_t v = 0x86de20u; esp -= 4; ST32(esp, v); }
  /* 85e15f call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85e164u); f_822293(c); RC_CHECKRET(0x85e164u, 0x822293u, 0x85e164u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85e164 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85e165 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85e170(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40217);
  /* 85e170 mov ecx, 0x96fc6c */ ecx = 0x96fc6cu;
  /* 85e175 call 0x734b90 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21873)) { c->esp -= 4; ST32(c->esp, 0x85e17au); fi_734b90(c); RC_CHECKRET(0x85e17au, 0x734b90u, 0x85e17au); } else rc_native(c, 0x734b90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 85e17a push 0x86de30 */ { uint32_t v = 0x86de30u; esp -= 4; ST32(esp, v); }
  /* 85e17f call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85e184u); f_822293(c); RC_CHECKRET(0x85e184u, 0x822293u, 0x85e184u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85e184 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85e185 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85e190(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40218);
  /* 85e190 mov ecx, 0x96f910 */ ecx = 0x96f910u;
  /* 85e195 call 0x734bf0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21876)) { c->esp -= 4; ST32(c->esp, 0x85e19au); fi_734bf0(c); RC_CHECKRET(0x85e19au, 0x734bf0u, 0x85e19au); } else rc_native(c, 0x734bf0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 85e19a push 0x86de40 */ { uint32_t v = 0x86de40u; esp -= 4; ST32(esp, v); }
  /* 85e19f call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85e1a4u); f_822293(c); RC_CHECKRET(0x85e1a4u, 0x822293u, 0x85e1a4u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85e1a4 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85e1a5 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85e1b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40219);
  /* 85e1b0 push 0x8aa994 */ { uint32_t v = 0x8aa994u; esp -= 4; ST32(esp, v); }
  /* 85e1b5 mov ecx, 0x96fb80 */ ecx = 0x96fb80u;
  /* 85e1ba call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x85e1bfu); f_421100(c); RC_CHECKRET(0x85e1bfu, 0x421100u, 0x85e1bfu); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 85e1bf push 0x86dd90 */ { uint32_t v = 0x86dd90u; esp -= 4; ST32(esp, v); }
  /* 85e1c4 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85e1c9u); f_822293(c); RC_CHECKRET(0x85e1c9u, 0x822293u, 0x85e1c9u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85e1c9 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85e1ca ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85e1d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40220);
  /* 85e1d0 mov ecx, 0x96fb90 */ ecx = 0x96fb90u;
  /* 85e1d5 call 0x52ab30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(8640)) { c->esp -= 4; ST32(c->esp, 0x85e1dau); f_52ab30(c); RC_CHECKRET(0x85e1dau, 0x52ab30u, 0x85e1dau); } else rc_native(c, 0x52ab30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 85e1da push 0x86ddc0 */ { uint32_t v = 0x86ddc0u; esp -= 4; ST32(esp, v); }
  /* 85e1df call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x85e1e4u); f_822293(c); RC_CHECKRET(0x85e1e4u, 0x822293u, 0x85e1e4u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 85e1e4 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 85e1e5 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_85e1f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40221);
  /* 85e1f0 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 85e1f5 mov byte ptr [0x970044], al */ ST8((uint32_t)(0x970044u), (eax & 0xffu));
  /* 85e1fa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85e1f0u); RC_RETCHK(edx, 0x85e1f0u); RC_RETCHK(ebx, 0x85e1f0u); RC_RETCHK(ebp, 0x85e1f0u); RC_RETCHK(esi, 0x85e1f0u); RC_RETCHK(edi, 0x85e1f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85e200(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40222);
  /* 85e200 mov al, byte ptr [0x9770c8] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x9770c8u))) & 0xffu) << 0);
  /* 85e205 mov byte ptr [0x970045], al */ ST8((uint32_t)(0x970045u), (eax & 0xffu));
  /* 85e20a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85e200u); RC_RETCHK(edx, 0x85e200u); RC_RETCHK(ebx, 0x85e200u); RC_RETCHK(ebp, 0x85e200u); RC_RETCHK(esi, 0x85e200u); RC_RETCHK(edi, 0x85e200u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85e210(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40223);
  /* 85e210 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 85e215 mov byte ptr [0x970051], al */ ST8((uint32_t)(0x970051u), (eax & 0xffu));
  /* 85e21a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85e210u); RC_RETCHK(edx, 0x85e210u); RC_RETCHK(ebx, 0x85e210u); RC_RETCHK(ebp, 0x85e210u); RC_RETCHK(esi, 0x85e210u); RC_RETCHK(edi, 0x85e210u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85e220(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40224);
  /* 85e220 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 85e225 mov byte ptr [0x970050], al */ ST8((uint32_t)(0x970050u), (eax & 0xffu));
  /* 85e22a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85e220u); RC_RETCHK(edx, 0x85e220u); RC_RETCHK(ebx, 0x85e220u); RC_RETCHK(ebp, 0x85e220u); RC_RETCHK(esi, 0x85e220u); RC_RETCHK(edi, 0x85e220u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85e230(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40225);
  /* 85e230 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 85e231 mov ebp, esp */ ebp = esp;
  /* 85e233 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85e236 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85e239 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 85e23c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85e23d lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 85e241 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 85e242 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 85e246 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 85e247 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 85e24b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85e24c mov ecx, 0x970060 */ ecx = 0x970060u;
  /* 85e251 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 85e259 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 85e261 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 85e269 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 85e271 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 85e279 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 85e281 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 85e289 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 85e291 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 85e299 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 85e2a1 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 85e2a9 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 85e2b1 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 85e2b9 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 85e2c1 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 85e2c9 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 85e2d1 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x85e2d6u); f_4019a0(c); RC_CHECKRET(0x85e2d6u, 0x4019a0u, 0x85e2d6u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 85e2d6 mov esp, ebp */ esp = ebp;
  /* 85e2d8 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 85e2d9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x85e230u); RC_RETCHK(ebp, 0x85e230u); RC_RETCHK(esi, 0x85e230u); RC_RETCHK(edi, 0x85e230u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_85e2e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40226);
  /* 85e2e0 mov eax, dword ptr [0x970d4c] */ eax = LD32((uint32_t)(0x970d4cu));
  /* 85e2e5 mov dword ptr [0x939444], eax */ ST32((uint32_t)(0x939444u), eax);
  /* 85e2ea mov dword ptr [0x970d4c], 0x939440 */ ST32((uint32_t)(0x970d4cu), 0x939440u);
  /* 85e2f4 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85e2e0u); RC_RETCHK(edx, 0x85e2e0u); RC_RETCHK(ebx, 0x85e2e0u); RC_RETCHK(ebp, 0x85e2e0u); RC_RETCHK(esi, 0x85e2e0u); RC_RETCHK(edi, 0x85e2e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85e300(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40227);
  /* 85e300 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 85e305 mov byte ptr [0x9700a1], al */ ST8((uint32_t)(0x9700a1u), (eax & 0xffu));
  /* 85e30a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85e300u); RC_RETCHK(edx, 0x85e300u); RC_RETCHK(ebx, 0x85e300u); RC_RETCHK(ebp, 0x85e300u); RC_RETCHK(esi, 0x85e300u); RC_RETCHK(edi, 0x85e300u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85e310(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40228);
  /* 85e310 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 85e315 mov byte ptr [0x9700a0], al */ ST8((uint32_t)(0x9700a0u), (eax & 0xffu));
  /* 85e31a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85e310u); RC_RETCHK(edx, 0x85e310u); RC_RETCHK(ebx, 0x85e310u); RC_RETCHK(ebp, 0x85e310u); RC_RETCHK(esi, 0x85e310u); RC_RETCHK(edi, 0x85e310u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85e320(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40229);
  /* 85e320 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 85e321 mov ebp, esp */ ebp = esp;
  /* 85e323 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85e326 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85e329 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 85e32c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85e32d lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 85e331 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 85e332 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 85e336 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 85e337 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 85e33b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85e33c mov ecx, 0x9700b0 */ ecx = 0x9700b0u;
  /* 85e341 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 85e349 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 85e351 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 85e359 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 85e361 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 85e369 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 85e371 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 85e379 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 85e381 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 85e389 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 85e391 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 85e399 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 85e3a1 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 85e3a9 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 85e3b1 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 85e3b9 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 85e3c1 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x85e3c6u); f_4019a0(c); RC_CHECKRET(0x85e3c6u, 0x4019a0u, 0x85e3c6u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 85e3c6 mov esp, ebp */ esp = ebp;
  /* 85e3c8 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 85e3c9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x85e320u); RC_RETCHK(ebp, 0x85e320u); RC_RETCHK(esi, 0x85e320u); RC_RETCHK(edi, 0x85e320u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_85e3d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40230);
  /* 85e3d0 mov eax, dword ptr [0x970d4c] */ eax = LD32((uint32_t)(0x970d4cu));
  /* 85e3d5 mov dword ptr [0x9394b4], eax */ ST32((uint32_t)(0x9394b4u), eax);
  /* 85e3da mov dword ptr [0x970d4c], 0x9394b0 */ ST32((uint32_t)(0x970d4cu), 0x9394b0u);
  /* 85e3e4 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85e3d0u); RC_RETCHK(edx, 0x85e3d0u); RC_RETCHK(ebx, 0x85e3d0u); RC_RETCHK(ebp, 0x85e3d0u); RC_RETCHK(esi, 0x85e3d0u); RC_RETCHK(edi, 0x85e3d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85e3f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40231);
  /* 85e3f0 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 85e3f5 mov byte ptr [0x9700f1], al */ ST8((uint32_t)(0x9700f1u), (eax & 0xffu));
  /* 85e3fa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85e3f0u); RC_RETCHK(edx, 0x85e3f0u); RC_RETCHK(ebx, 0x85e3f0u); RC_RETCHK(ebp, 0x85e3f0u); RC_RETCHK(esi, 0x85e3f0u); RC_RETCHK(edi, 0x85e3f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85e400(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40232);
  /* 85e400 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 85e405 mov byte ptr [0x9700f0], al */ ST8((uint32_t)(0x9700f0u), (eax & 0xffu));
  /* 85e40a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85e400u); RC_RETCHK(edx, 0x85e400u); RC_RETCHK(ebx, 0x85e400u); RC_RETCHK(ebp, 0x85e400u); RC_RETCHK(esi, 0x85e400u); RC_RETCHK(edi, 0x85e400u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85e410(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40233);
  /* 85e410 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 85e411 mov ebp, esp */ ebp = esp;
  /* 85e413 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85e416 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85e419 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 85e41c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85e41d lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 85e421 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 85e422 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 85e426 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 85e427 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 85e42b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85e42c mov ecx, 0x970100 */ ecx = 0x970100u;
  /* 85e431 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 85e439 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 85e441 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 85e449 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 85e451 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 85e459 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 85e461 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 85e469 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 85e471 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 85e479 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 85e481 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 85e489 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 85e491 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 85e499 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 85e4a1 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 85e4a9 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 85e4b1 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x85e4b6u); f_4019a0(c); RC_CHECKRET(0x85e4b6u, 0x4019a0u, 0x85e4b6u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 85e4b6 mov esp, ebp */ esp = ebp;
  /* 85e4b8 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 85e4b9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x85e410u); RC_RETCHK(ebp, 0x85e410u); RC_RETCHK(esi, 0x85e410u); RC_RETCHK(edi, 0x85e410u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_85e4c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40234);
  /* 85e4c0 mov eax, dword ptr [0x970d4c] */ eax = LD32((uint32_t)(0x970d4cu));
  /* 85e4c5 mov dword ptr [0x939514], eax */ ST32((uint32_t)(0x939514u), eax);
  /* 85e4ca mov dword ptr [0x970d4c], 0x939510 */ ST32((uint32_t)(0x970d4cu), 0x939510u);
  /* 85e4d4 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85e4c0u); RC_RETCHK(edx, 0x85e4c0u); RC_RETCHK(ebx, 0x85e4c0u); RC_RETCHK(ebp, 0x85e4c0u); RC_RETCHK(esi, 0x85e4c0u); RC_RETCHK(edi, 0x85e4c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85e4e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40235);
  /* 85e4e0 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 85e4e5 mov byte ptr [0x970141], al */ ST8((uint32_t)(0x970141u), (eax & 0xffu));
  /* 85e4ea ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85e4e0u); RC_RETCHK(edx, 0x85e4e0u); RC_RETCHK(ebx, 0x85e4e0u); RC_RETCHK(ebp, 0x85e4e0u); RC_RETCHK(esi, 0x85e4e0u); RC_RETCHK(edi, 0x85e4e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85e4f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40236);
  /* 85e4f0 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 85e4f5 mov byte ptr [0x970140], al */ ST8((uint32_t)(0x970140u), (eax & 0xffu));
  /* 85e4fa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85e4f0u); RC_RETCHK(edx, 0x85e4f0u); RC_RETCHK(ebx, 0x85e4f0u); RC_RETCHK(ebp, 0x85e4f0u); RC_RETCHK(esi, 0x85e4f0u); RC_RETCHK(edi, 0x85e4f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85e500(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40237);
  /* 85e500 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 85e501 mov ebp, esp */ ebp = esp;
  /* 85e503 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85e506 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85e509 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 85e50c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85e50d lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 85e511 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 85e512 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 85e516 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 85e517 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 85e51b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85e51c mov ecx, 0x970150 */ ecx = 0x970150u;
  /* 85e521 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 85e529 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 85e531 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 85e539 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 85e541 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 85e549 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 85e551 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 85e559 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 85e561 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 85e569 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 85e571 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 85e579 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 85e581 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 85e589 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 85e591 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 85e599 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 85e5a1 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x85e5a6u); f_4019a0(c); RC_CHECKRET(0x85e5a6u, 0x4019a0u, 0x85e5a6u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 85e5a6 mov esp, ebp */ esp = ebp;
  /* 85e5a8 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 85e5a9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x85e500u); RC_RETCHK(ebp, 0x85e500u); RC_RETCHK(esi, 0x85e500u); RC_RETCHK(edi, 0x85e500u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_85e5b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40238);
  /* 85e5b0 mov eax, dword ptr [0x970d4c] */ eax = LD32((uint32_t)(0x970d4cu));
  /* 85e5b5 mov dword ptr [0x939584], eax */ ST32((uint32_t)(0x939584u), eax);
  /* 85e5ba mov dword ptr [0x970d4c], 0x939580 */ ST32((uint32_t)(0x970d4cu), 0x939580u);
  /* 85e5c4 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85e5b0u); RC_RETCHK(edx, 0x85e5b0u); RC_RETCHK(ebx, 0x85e5b0u); RC_RETCHK(ebp, 0x85e5b0u); RC_RETCHK(esi, 0x85e5b0u); RC_RETCHK(edi, 0x85e5b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85e5d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40239);
  /* 85e5d0 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 85e5d5 mov byte ptr [0x970191], al */ ST8((uint32_t)(0x970191u), (eax & 0xffu));
  /* 85e5da ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85e5d0u); RC_RETCHK(edx, 0x85e5d0u); RC_RETCHK(ebx, 0x85e5d0u); RC_RETCHK(ebp, 0x85e5d0u); RC_RETCHK(esi, 0x85e5d0u); RC_RETCHK(edi, 0x85e5d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85e5e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40240);
  /* 85e5e0 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 85e5e5 mov byte ptr [0x970190], al */ ST8((uint32_t)(0x970190u), (eax & 0xffu));
  /* 85e5ea ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85e5e0u); RC_RETCHK(edx, 0x85e5e0u); RC_RETCHK(ebx, 0x85e5e0u); RC_RETCHK(ebp, 0x85e5e0u); RC_RETCHK(esi, 0x85e5e0u); RC_RETCHK(edi, 0x85e5e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85e5f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40241);
  /* 85e5f0 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 85e5f1 mov ebp, esp */ ebp = esp;
  /* 85e5f3 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85e5f6 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85e5f9 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 85e5fc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85e5fd lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 85e601 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 85e602 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 85e606 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 85e607 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 85e60b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85e60c mov ecx, 0x9701a0 */ ecx = 0x9701a0u;
  /* 85e611 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 85e619 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 85e621 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 85e629 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 85e631 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 85e639 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 85e641 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 85e649 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 85e651 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 85e659 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 85e661 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 85e669 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 85e671 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 85e679 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 85e681 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 85e689 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 85e691 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x85e696u); f_4019a0(c); RC_CHECKRET(0x85e696u, 0x4019a0u, 0x85e696u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 85e696 mov esp, ebp */ esp = ebp;
  /* 85e698 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 85e699 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x85e5f0u); RC_RETCHK(ebp, 0x85e5f0u); RC_RETCHK(esi, 0x85e5f0u); RC_RETCHK(edi, 0x85e5f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_85e6a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40242);
  /* 85e6a0 mov eax, dword ptr [0x970d4c] */ eax = LD32((uint32_t)(0x970d4cu));
  /* 85e6a5 mov dword ptr [0x9395f4], eax */ ST32((uint32_t)(0x9395f4u), eax);
  /* 85e6aa mov dword ptr [0x970d4c], 0x9395f0 */ ST32((uint32_t)(0x970d4cu), 0x9395f0u);
  /* 85e6b4 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85e6a0u); RC_RETCHK(edx, 0x85e6a0u); RC_RETCHK(ebx, 0x85e6a0u); RC_RETCHK(ebp, 0x85e6a0u); RC_RETCHK(esi, 0x85e6a0u); RC_RETCHK(edi, 0x85e6a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85e6c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40243);
  /* 85e6c0 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 85e6c5 mov byte ptr [0x9701e1], al */ ST8((uint32_t)(0x9701e1u), (eax & 0xffu));
  /* 85e6ca ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85e6c0u); RC_RETCHK(edx, 0x85e6c0u); RC_RETCHK(ebx, 0x85e6c0u); RC_RETCHK(ebp, 0x85e6c0u); RC_RETCHK(esi, 0x85e6c0u); RC_RETCHK(edi, 0x85e6c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85e6d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40244);
  /* 85e6d0 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 85e6d5 mov byte ptr [0x9701e0], al */ ST8((uint32_t)(0x9701e0u), (eax & 0xffu));
  /* 85e6da ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85e6d0u); RC_RETCHK(edx, 0x85e6d0u); RC_RETCHK(ebx, 0x85e6d0u); RC_RETCHK(ebp, 0x85e6d0u); RC_RETCHK(esi, 0x85e6d0u); RC_RETCHK(edi, 0x85e6d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85e6e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40245);
  /* 85e6e0 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 85e6e1 mov ebp, esp */ ebp = esp;
  /* 85e6e3 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85e6e6 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85e6e9 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 85e6ec push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85e6ed lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 85e6f1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 85e6f2 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 85e6f6 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 85e6f7 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 85e6fb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85e6fc mov ecx, 0x9701f0 */ ecx = 0x9701f0u;
  /* 85e701 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 85e709 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 85e711 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 85e719 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 85e721 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 85e729 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 85e731 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 85e739 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 85e741 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 85e749 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 85e751 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 85e759 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 85e761 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 85e769 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 85e771 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 85e779 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 85e781 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x85e786u); f_4019a0(c); RC_CHECKRET(0x85e786u, 0x4019a0u, 0x85e786u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 85e786 mov esp, ebp */ esp = ebp;
  /* 85e788 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 85e789 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x85e6e0u); RC_RETCHK(ebp, 0x85e6e0u); RC_RETCHK(esi, 0x85e6e0u); RC_RETCHK(edi, 0x85e6e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_85e790(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40246);
  /* 85e790 mov eax, dword ptr [0x970d4c] */ eax = LD32((uint32_t)(0x970d4cu));
  /* 85e795 mov dword ptr [0x939674], eax */ ST32((uint32_t)(0x939674u), eax);
  /* 85e79a mov dword ptr [0x970d4c], 0x939670 */ ST32((uint32_t)(0x970d4cu), 0x939670u);
  /* 85e7a4 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85e790u); RC_RETCHK(edx, 0x85e790u); RC_RETCHK(ebx, 0x85e790u); RC_RETCHK(ebp, 0x85e790u); RC_RETCHK(esi, 0x85e790u); RC_RETCHK(edi, 0x85e790u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85e7b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40247);
  /* 85e7b0 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 85e7b5 mov byte ptr [0x970231], al */ ST8((uint32_t)(0x970231u), (eax & 0xffu));
  /* 85e7ba ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85e7b0u); RC_RETCHK(edx, 0x85e7b0u); RC_RETCHK(ebx, 0x85e7b0u); RC_RETCHK(ebp, 0x85e7b0u); RC_RETCHK(esi, 0x85e7b0u); RC_RETCHK(edi, 0x85e7b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85e7c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40248);
  /* 85e7c0 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 85e7c5 mov byte ptr [0x970230], al */ ST8((uint32_t)(0x970230u), (eax & 0xffu));
  /* 85e7ca ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85e7c0u); RC_RETCHK(edx, 0x85e7c0u); RC_RETCHK(ebx, 0x85e7c0u); RC_RETCHK(ebp, 0x85e7c0u); RC_RETCHK(esi, 0x85e7c0u); RC_RETCHK(edi, 0x85e7c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85e7d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40249);
  /* 85e7d0 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 85e7d1 mov ebp, esp */ ebp = esp;
  /* 85e7d3 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85e7d6 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85e7d9 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 85e7dc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85e7dd lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 85e7e1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 85e7e2 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 85e7e6 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 85e7e7 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 85e7eb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85e7ec mov ecx, 0x970240 */ ecx = 0x970240u;
  /* 85e7f1 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 85e7f9 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 85e801 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 85e809 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 85e811 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 85e819 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 85e821 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 85e829 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 85e831 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 85e839 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 85e841 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 85e849 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 85e851 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 85e859 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 85e861 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 85e869 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 85e871 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x85e876u); f_4019a0(c); RC_CHECKRET(0x85e876u, 0x4019a0u, 0x85e876u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 85e876 mov esp, ebp */ esp = ebp;
  /* 85e878 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 85e879 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x85e7d0u); RC_RETCHK(ebp, 0x85e7d0u); RC_RETCHK(esi, 0x85e7d0u); RC_RETCHK(edi, 0x85e7d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_85e880(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40250);
  /* 85e880 mov eax, dword ptr [0x970d4c] */ eax = LD32((uint32_t)(0x970d4cu));
  /* 85e885 mov dword ptr [0x9396d4], eax */ ST32((uint32_t)(0x9396d4u), eax);
  /* 85e88a mov dword ptr [0x970d4c], 0x9396d0 */ ST32((uint32_t)(0x970d4cu), 0x9396d0u);
  /* 85e894 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85e880u); RC_RETCHK(edx, 0x85e880u); RC_RETCHK(ebx, 0x85e880u); RC_RETCHK(ebp, 0x85e880u); RC_RETCHK(esi, 0x85e880u); RC_RETCHK(edi, 0x85e880u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85e8a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40251);
  /* 85e8a0 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 85e8a5 mov byte ptr [0x970281], al */ ST8((uint32_t)(0x970281u), (eax & 0xffu));
  /* 85e8aa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85e8a0u); RC_RETCHK(edx, 0x85e8a0u); RC_RETCHK(ebx, 0x85e8a0u); RC_RETCHK(ebp, 0x85e8a0u); RC_RETCHK(esi, 0x85e8a0u); RC_RETCHK(edi, 0x85e8a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85e8b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40252);
  /* 85e8b0 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 85e8b5 mov byte ptr [0x970280], al */ ST8((uint32_t)(0x970280u), (eax & 0xffu));
  /* 85e8ba ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85e8b0u); RC_RETCHK(edx, 0x85e8b0u); RC_RETCHK(ebx, 0x85e8b0u); RC_RETCHK(ebp, 0x85e8b0u); RC_RETCHK(esi, 0x85e8b0u); RC_RETCHK(edi, 0x85e8b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85e8c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40253);
  /* 85e8c0 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 85e8c1 mov ebp, esp */ ebp = esp;
  /* 85e8c3 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85e8c6 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85e8c9 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 85e8cc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85e8cd lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 85e8d1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 85e8d2 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 85e8d6 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 85e8d7 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 85e8db push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85e8dc mov ecx, 0x970290 */ ecx = 0x970290u;
  /* 85e8e1 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 85e8e9 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 85e8f1 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 85e8f9 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 85e901 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 85e909 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 85e911 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 85e919 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 85e921 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 85e929 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 85e931 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 85e939 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 85e941 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 85e949 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 85e951 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 85e959 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 85e961 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x85e966u); f_4019a0(c); RC_CHECKRET(0x85e966u, 0x4019a0u, 0x85e966u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 85e966 mov esp, ebp */ esp = ebp;
  /* 85e968 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 85e969 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x85e8c0u); RC_RETCHK(ebp, 0x85e8c0u); RC_RETCHK(esi, 0x85e8c0u); RC_RETCHK(edi, 0x85e8c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_85e970(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40254);
  /* 85e970 mov eax, dword ptr [0x970d4c] */ eax = LD32((uint32_t)(0x970d4cu));
  /* 85e975 mov dword ptr [0x939744], eax */ ST32((uint32_t)(0x939744u), eax);
  /* 85e97a mov dword ptr [0x970d4c], 0x939740 */ ST32((uint32_t)(0x970d4cu), 0x939740u);
  /* 85e984 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85e970u); RC_RETCHK(edx, 0x85e970u); RC_RETCHK(ebx, 0x85e970u); RC_RETCHK(ebp, 0x85e970u); RC_RETCHK(esi, 0x85e970u); RC_RETCHK(edi, 0x85e970u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85e990(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40255);
  /* 85e990 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 85e995 mov byte ptr [0x9702d1], al */ ST8((uint32_t)(0x9702d1u), (eax & 0xffu));
  /* 85e99a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85e990u); RC_RETCHK(edx, 0x85e990u); RC_RETCHK(ebx, 0x85e990u); RC_RETCHK(ebp, 0x85e990u); RC_RETCHK(esi, 0x85e990u); RC_RETCHK(edi, 0x85e990u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85e9a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40256);
  /* 85e9a0 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 85e9a5 mov byte ptr [0x9702d0], al */ ST8((uint32_t)(0x9702d0u), (eax & 0xffu));
  /* 85e9aa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85e9a0u); RC_RETCHK(edx, 0x85e9a0u); RC_RETCHK(ebx, 0x85e9a0u); RC_RETCHK(ebp, 0x85e9a0u); RC_RETCHK(esi, 0x85e9a0u); RC_RETCHK(edi, 0x85e9a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85e9b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40257);
  /* 85e9b0 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 85e9b1 mov ebp, esp */ ebp = esp;
  /* 85e9b3 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85e9b6 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 85e9b9 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 85e9bc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85e9bd lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 85e9c1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 85e9c2 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 85e9c6 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 85e9c7 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 85e9cb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 85e9cc mov ecx, 0x9702e0 */ ecx = 0x9702e0u;
  /* 85e9d1 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 85e9d9 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 85e9e1 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 85e9e9 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 85e9f1 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 85e9f9 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 85ea01 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 85ea09 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 85ea11 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 85ea19 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 85ea21 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 85ea29 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 85ea31 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 85ea39 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 85ea41 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 85ea49 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 85ea51 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x85ea56u); f_4019a0(c); RC_CHECKRET(0x85ea56u, 0x4019a0u, 0x85ea56u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 85ea56 mov esp, ebp */ esp = ebp;
  /* 85ea58 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 85ea59 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x85e9b0u); RC_RETCHK(ebp, 0x85e9b0u); RC_RETCHK(esi, 0x85e9b0u); RC_RETCHK(edi, 0x85e9b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_85ea60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40258);
  /* 85ea60 mov eax, dword ptr [0x970d4c] */ eax = LD32((uint32_t)(0x970d4cu));
  /* 85ea65 mov dword ptr [0x9397b4], eax */ ST32((uint32_t)(0x9397b4u), eax);
  /* 85ea6a mov dword ptr [0x970d4c], 0x9397b0 */ ST32((uint32_t)(0x970d4cu), 0x9397b0u);
  /* 85ea74 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85ea60u); RC_RETCHK(edx, 0x85ea60u); RC_RETCHK(ebx, 0x85ea60u); RC_RETCHK(ebp, 0x85ea60u); RC_RETCHK(esi, 0x85ea60u); RC_RETCHK(edi, 0x85ea60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_85ea80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(40259);
  /* 85ea80 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 85ea85 mov byte ptr [0x970321], al */ ST8((uint32_t)(0x970321u), (eax & 0xffu));
  /* 85ea8a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x85ea80u); RC_RETCHK(edx, 0x85ea80u); RC_RETCHK(ebx, 0x85ea80u); RC_RETCHK(ebp, 0x85ea80u); RC_RETCHK(esi, 0x85ea80u); RC_RETCHK(edi, 0x85ea80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

