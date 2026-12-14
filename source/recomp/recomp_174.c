#include "recomp.h"
#include "leaves.h"

void f_849370(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38280);
  /* 849370 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849372 push 0x87f670 */ { uint32_t v = 0x87f670u; esp -= 4; ST32(esp, v); }
  /* 849377 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849379 mov ecx, 0x958794 */ ecx = 0x958794u;
  /* 84937e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849383u); f_547a00(c); RC_CHECKRET(0x849383u, 0x547a00u, 0x849383u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849383 push 0x865470 */ { uint32_t v = 0x865470u; esp -= 4; ST32(esp, v); }
  /* 849388 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84938du); f_822293(c); RC_CHECKRET(0x84938du, 0x822293u, 0x84938du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84938d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84938e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_849390(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38281);
  /* 849390 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849392 push 0x87f67c */ { uint32_t v = 0x87f67cu; esp -= 4; ST32(esp, v); }
  /* 849397 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849399 mov ecx, 0x958898 */ ecx = 0x958898u;
  /* 84939e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x8493a3u); f_547a00(c); RC_CHECKRET(0x8493a3u, 0x547a00u, 0x8493a3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 8493a3 push 0x865480 */ { uint32_t v = 0x865480u; esp -= 4; ST32(esp, v); }
  /* 8493a8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8493adu); f_822293(c); RC_CHECKRET(0x8493adu, 0x822293u, 0x8493adu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8493ad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8493ae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8493b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38282);
  /* 8493b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8493b2 push 0x87f684 */ { uint32_t v = 0x87f684u; esp -= 4; ST32(esp, v); }
  /* 8493b7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8493b9 mov ecx, 0x958104 */ ecx = 0x958104u;
  /* 8493be call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x8493c3u); f_547a00(c); RC_CHECKRET(0x8493c3u, 0x547a00u, 0x8493c3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 8493c3 push 0x865490 */ { uint32_t v = 0x865490u; esp -= 4; ST32(esp, v); }
  /* 8493c8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8493cdu); f_822293(c); RC_CHECKRET(0x8493cdu, 0x822293u, 0x8493cdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8493cd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8493ce ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8493d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38283);
  /* 8493d0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8493d2 push 0x87f68c */ { uint32_t v = 0x87f68cu; esp -= 4; ST32(esp, v); }
  /* 8493d7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8493d9 mov ecx, 0x9585d8 */ ecx = 0x9585d8u;
  /* 8493de call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x8493e3u); f_547a00(c); RC_CHECKRET(0x8493e3u, 0x547a00u, 0x8493e3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 8493e3 push 0x8654a0 */ { uint32_t v = 0x8654a0u; esp -= 4; ST32(esp, v); }
  /* 8493e8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8493edu); f_822293(c); RC_CHECKRET(0x8493edu, 0x822293u, 0x8493edu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8493ed pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8493ee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8493f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38284);
  /* 8493f0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8493f2 push 0x87f698 */ { uint32_t v = 0x87f698u; esp -= 4; ST32(esp, v); }
  /* 8493f7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8493f9 mov ecx, 0x95919c */ ecx = 0x95919cu;
  /* 8493fe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849403u); f_547a00(c); RC_CHECKRET(0x849403u, 0x547a00u, 0x849403u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849403 push 0x8654b0 */ { uint32_t v = 0x8654b0u; esp -= 4; ST32(esp, v); }
  /* 849408 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84940du); f_822293(c); RC_CHECKRET(0x84940du, 0x822293u, 0x84940du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84940d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84940e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_849410(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38285);
  /* 849410 mov ecx, 0x9582fc */ ecx = 0x9582fcu;
  /* 849415 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x84941au); fi_50db50(c); RC_CHECKRET(0x84941au, 0x50db50u, 0x84941au); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 84941a push 0x8654c0 */ { uint32_t v = 0x8654c0u; esp -= 4; ST32(esp, v); }
  /* 84941f call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x849424u); f_822293(c); RC_CHECKRET(0x849424u, 0x822293u, 0x849424u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 849424 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 849425 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_849430(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38286);
  /* 849430 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849432 push 0x87f6a4 */ { uint32_t v = 0x87f6a4u; esp -= 4; ST32(esp, v); }
  /* 849437 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849439 mov ecx, 0x9588a0 */ ecx = 0x9588a0u;
  /* 84943e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849443u); f_547a00(c); RC_CHECKRET(0x849443u, 0x547a00u, 0x849443u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849443 push 0x865510 */ { uint32_t v = 0x865510u; esp -= 4; ST32(esp, v); }
  /* 849448 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84944du); f_822293(c); RC_CHECKRET(0x84944du, 0x822293u, 0x84944du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84944d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84944e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_849450(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38287);
  /* 849450 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849452 push 0x87f6b4 */ { uint32_t v = 0x87f6b4u; esp -= 4; ST32(esp, v); }
  /* 849457 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849459 mov ecx, 0x958864 */ ecx = 0x958864u;
  /* 84945e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849463u); f_547a00(c); RC_CHECKRET(0x849463u, 0x547a00u, 0x849463u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849463 push 0x865520 */ { uint32_t v = 0x865520u; esp -= 4; ST32(esp, v); }
  /* 849468 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84946du); f_822293(c); RC_CHECKRET(0x84946du, 0x822293u, 0x84946du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84946d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84946e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_849470(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38288);
  /* 849470 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849472 push 0x87f6c8 */ { uint32_t v = 0x87f6c8u; esp -= 4; ST32(esp, v); }
  /* 849477 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849479 mov ecx, 0x958838 */ ecx = 0x958838u;
  /* 84947e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849483u); f_547a00(c); RC_CHECKRET(0x849483u, 0x547a00u, 0x849483u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849483 push 0x865530 */ { uint32_t v = 0x865530u; esp -= 4; ST32(esp, v); }
  /* 849488 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84948du); f_822293(c); RC_CHECKRET(0x84948du, 0x822293u, 0x84948du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84948d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84948e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_849490(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38289);
  /* 849490 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849492 push 0x87f6d8 */ { uint32_t v = 0x87f6d8u; esp -= 4; ST32(esp, v); }
  /* 849497 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849499 mov ecx, 0x958e24 */ ecx = 0x958e24u;
  /* 84949e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x8494a3u); f_547a00(c); RC_CHECKRET(0x8494a3u, 0x547a00u, 0x8494a3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 8494a3 push 0x865550 */ { uint32_t v = 0x865550u; esp -= 4; ST32(esp, v); }
  /* 8494a8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8494adu); f_822293(c); RC_CHECKRET(0x8494adu, 0x822293u, 0x8494adu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8494ad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8494ae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8494b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38290);
  /* 8494b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8494b2 push 0x87f6f4 */ { uint32_t v = 0x87f6f4u; esp -= 4; ST32(esp, v); }
  /* 8494b7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8494b9 mov ecx, 0x9588a4 */ ecx = 0x9588a4u;
  /* 8494be call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x8494c3u); f_547a00(c); RC_CHECKRET(0x8494c3u, 0x547a00u, 0x8494c3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 8494c3 push 0x865560 */ { uint32_t v = 0x865560u; esp -= 4; ST32(esp, v); }
  /* 8494c8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8494cdu); f_822293(c); RC_CHECKRET(0x8494cdu, 0x822293u, 0x8494cdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8494cd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8494ce ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8494d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38291);
  /* 8494d0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8494d2 push 0x87f70c */ { uint32_t v = 0x87f70cu; esp -= 4; ST32(esp, v); }
  /* 8494d7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8494d9 mov ecx, 0x9585ac */ ecx = 0x9585acu;
  /* 8494de call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x8494e3u); f_547a00(c); RC_CHECKRET(0x8494e3u, 0x547a00u, 0x8494e3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 8494e3 push 0x865570 */ { uint32_t v = 0x865570u; esp -= 4; ST32(esp, v); }
  /* 8494e8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8494edu); f_822293(c); RC_CHECKRET(0x8494edu, 0x822293u, 0x8494edu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8494ed pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8494ee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8494f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38292);
  /* 8494f0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8494f2 push 0x87f724 */ { uint32_t v = 0x87f724u; esp -= 4; ST32(esp, v); }
  /* 8494f7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8494f9 mov ecx, 0x9587b0 */ ecx = 0x9587b0u;
  /* 8494fe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849503u); f_547a00(c); RC_CHECKRET(0x849503u, 0x547a00u, 0x849503u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849503 push 0x865580 */ { uint32_t v = 0x865580u; esp -= 4; ST32(esp, v); }
  /* 849508 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84950du); f_822293(c); RC_CHECKRET(0x84950du, 0x822293u, 0x84950du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84950d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84950e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_849510(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38293);
  /* 849510 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849512 push 0x87f73c */ { uint32_t v = 0x87f73cu; esp -= 4; ST32(esp, v); }
  /* 849517 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849519 mov ecx, 0x9587fc */ ecx = 0x9587fcu;
  /* 84951e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849523u); f_547a00(c); RC_CHECKRET(0x849523u, 0x547a00u, 0x849523u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849523 push 0x865590 */ { uint32_t v = 0x865590u; esp -= 4; ST32(esp, v); }
  /* 849528 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84952du); f_822293(c); RC_CHECKRET(0x84952du, 0x822293u, 0x84952du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84952d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84952e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_849530(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38294);
  /* 849530 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849532 push 0x87f74c */ { uint32_t v = 0x87f74cu; esp -= 4; ST32(esp, v); }
  /* 849537 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849539 mov ecx, 0x9583b4 */ ecx = 0x9583b4u;
  /* 84953e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849543u); f_547a00(c); RC_CHECKRET(0x849543u, 0x547a00u, 0x849543u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849543 push 0x8655a0 */ { uint32_t v = 0x8655a0u; esp -= 4; ST32(esp, v); }
  /* 849548 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84954du); f_822293(c); RC_CHECKRET(0x84954du, 0x822293u, 0x84954du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84954d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84954e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_849550(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38295);
  /* 849550 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849552 push 0x87f750 */ { uint32_t v = 0x87f750u; esp -= 4; ST32(esp, v); }
  /* 849557 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849559 mov ecx, 0x9583d0 */ ecx = 0x9583d0u;
  /* 84955e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849563u); f_547a00(c); RC_CHECKRET(0x849563u, 0x547a00u, 0x849563u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849563 push 0x8655b0 */ { uint32_t v = 0x8655b0u; esp -= 4; ST32(esp, v); }
  /* 849568 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84956du); f_822293(c); RC_CHECKRET(0x84956du, 0x822293u, 0x84956du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84956d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84956e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_849570(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38296);
  /* 849570 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849572 push 0x87f75c */ { uint32_t v = 0x87f75cu; esp -= 4; ST32(esp, v); }
  /* 849577 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849579 mov ecx, 0x958718 */ ecx = 0x958718u;
  /* 84957e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849583u); f_547a00(c); RC_CHECKRET(0x849583u, 0x547a00u, 0x849583u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849583 push 0x8655c0 */ { uint32_t v = 0x8655c0u; esp -= 4; ST32(esp, v); }
  /* 849588 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84958du); f_822293(c); RC_CHECKRET(0x84958du, 0x822293u, 0x84958du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84958d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84958e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_849590(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38297);
  /* 849590 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849592 push 0x87f768 */ { uint32_t v = 0x87f768u; esp -= 4; ST32(esp, v); }
  /* 849597 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849599 mov ecx, 0x9584ec */ ecx = 0x9584ecu;
  /* 84959e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x8495a3u); f_547a00(c); RC_CHECKRET(0x8495a3u, 0x547a00u, 0x8495a3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 8495a3 push 0x8655d0 */ { uint32_t v = 0x8655d0u; esp -= 4; ST32(esp, v); }
  /* 8495a8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8495adu); f_822293(c); RC_CHECKRET(0x8495adu, 0x822293u, 0x8495adu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8495ad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8495ae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8495b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38298);
  /* 8495b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8495b2 push 0x87f774 */ { uint32_t v = 0x87f774u; esp -= 4; ST32(esp, v); }
  /* 8495b7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8495b9 mov ecx, 0x958550 */ ecx = 0x958550u;
  /* 8495be call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x8495c3u); f_547a00(c); RC_CHECKRET(0x8495c3u, 0x547a00u, 0x8495c3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 8495c3 push 0x8655e0 */ { uint32_t v = 0x8655e0u; esp -= 4; ST32(esp, v); }
  /* 8495c8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8495cdu); f_822293(c); RC_CHECKRET(0x8495cdu, 0x822293u, 0x8495cdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8495cd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8495ce ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8495d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38299);
  /* 8495d0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8495d2 push 0x87f784 */ { uint32_t v = 0x87f784u; esp -= 4; ST32(esp, v); }
  /* 8495d7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8495d9 mov ecx, 0x958e5c */ ecx = 0x958e5cu;
  /* 8495de call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x8495e3u); f_547a00(c); RC_CHECKRET(0x8495e3u, 0x547a00u, 0x8495e3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 8495e3 push 0x8655f0 */ { uint32_t v = 0x8655f0u; esp -= 4; ST32(esp, v); }
  /* 8495e8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8495edu); f_822293(c); RC_CHECKRET(0x8495edu, 0x822293u, 0x8495edu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8495ed pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8495ee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8495f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38300);
  /* 8495f0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8495f2 push 0x87f798 */ { uint32_t v = 0x87f798u; esp -= 4; ST32(esp, v); }
  /* 8495f7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8495f9 mov ecx, 0x958e54 */ ecx = 0x958e54u;
  /* 8495fe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849603u); f_547a00(c); RC_CHECKRET(0x849603u, 0x547a00u, 0x849603u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849603 push 0x865600 */ { uint32_t v = 0x865600u; esp -= 4; ST32(esp, v); }
  /* 849608 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84960du); f_822293(c); RC_CHECKRET(0x84960du, 0x822293u, 0x84960du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84960d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84960e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_849610(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38301);
  /* 849610 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849612 push 0x87f7a8 */ { uint32_t v = 0x87f7a8u; esp -= 4; ST32(esp, v); }
  /* 849617 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849619 mov ecx, 0x958420 */ ecx = 0x958420u;
  /* 84961e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849623u); f_547a00(c); RC_CHECKRET(0x849623u, 0x547a00u, 0x849623u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849623 push 0x865610 */ { uint32_t v = 0x865610u; esp -= 4; ST32(esp, v); }
  /* 849628 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84962du); f_822293(c); RC_CHECKRET(0x84962du, 0x822293u, 0x84962du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84962d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84962e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_849630(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38302);
  /* 849630 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849632 push 0x87f7bc */ { uint32_t v = 0x87f7bcu; esp -= 4; ST32(esp, v); }
  /* 849637 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849639 mov ecx, 0x958818 */ ecx = 0x958818u;
  /* 84963e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849643u); f_547a00(c); RC_CHECKRET(0x849643u, 0x547a00u, 0x849643u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849643 push 0x865620 */ { uint32_t v = 0x865620u; esp -= 4; ST32(esp, v); }
  /* 849648 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84964du); f_822293(c); RC_CHECKRET(0x84964du, 0x822293u, 0x84964du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84964d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84964e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_849650(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38303);
  /* 849650 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849652 push 0x87f7dc */ { uint32_t v = 0x87f7dcu; esp -= 4; ST32(esp, v); }
  /* 849657 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849659 mov ecx, 0x958430 */ ecx = 0x958430u;
  /* 84965e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849663u); f_547a00(c); RC_CHECKRET(0x849663u, 0x547a00u, 0x849663u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849663 push 0x865630 */ { uint32_t v = 0x865630u; esp -= 4; ST32(esp, v); }
  /* 849668 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84966du); f_822293(c); RC_CHECKRET(0x84966du, 0x822293u, 0x84966du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84966d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84966e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_849670(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38304);
  /* 849670 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849672 push 0x87f7e4 */ { uint32_t v = 0x87f7e4u; esp -= 4; ST32(esp, v); }
  /* 849677 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849679 mov ecx, 0x9583bc */ ecx = 0x9583bcu;
  /* 84967e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849683u); f_547a00(c); RC_CHECKRET(0x849683u, 0x547a00u, 0x849683u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849683 push 0x865640 */ { uint32_t v = 0x865640u; esp -= 4; ST32(esp, v); }
  /* 849688 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84968du); f_822293(c); RC_CHECKRET(0x84968du, 0x822293u, 0x84968du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84968d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84968e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_849690(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38305);
  /* 849690 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849692 push 0x87f7f0 */ { uint32_t v = 0x87f7f0u; esp -= 4; ST32(esp, v); }
  /* 849697 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849699 mov ecx, 0x9584c4 */ ecx = 0x9584c4u;
  /* 84969e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x8496a3u); f_547a00(c); RC_CHECKRET(0x8496a3u, 0x547a00u, 0x8496a3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 8496a3 push 0x865650 */ { uint32_t v = 0x865650u; esp -= 4; ST32(esp, v); }
  /* 8496a8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8496adu); f_822293(c); RC_CHECKRET(0x8496adu, 0x822293u, 0x8496adu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8496ad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8496ae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8496b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38306);
  /* 8496b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8496b2 push 0x87f804 */ { uint32_t v = 0x87f804u; esp -= 4; ST32(esp, v); }
  /* 8496b7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8496b9 mov ecx, 0x958500 */ ecx = 0x958500u;
  /* 8496be call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x8496c3u); f_547a00(c); RC_CHECKRET(0x8496c3u, 0x547a00u, 0x8496c3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 8496c3 push 0x865660 */ { uint32_t v = 0x865660u; esp -= 4; ST32(esp, v); }
  /* 8496c8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8496cdu); f_822293(c); RC_CHECKRET(0x8496cdu, 0x822293u, 0x8496cdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8496cd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8496ce ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8496d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38307);
  /* 8496d0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8496d2 push 0x87f810 */ { uint32_t v = 0x87f810u; esp -= 4; ST32(esp, v); }
  /* 8496d7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8496d9 mov ecx, 0x958810 */ ecx = 0x958810u;
  /* 8496de call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x8496e3u); f_547a00(c); RC_CHECKRET(0x8496e3u, 0x547a00u, 0x8496e3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 8496e3 push 0x865670 */ { uint32_t v = 0x865670u; esp -= 4; ST32(esp, v); }
  /* 8496e8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8496edu); f_822293(c); RC_CHECKRET(0x8496edu, 0x822293u, 0x8496edu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8496ed pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8496ee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8496f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38308);
  /* 8496f0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8496f2 push 0x87f824 */ { uint32_t v = 0x87f824u; esp -= 4; ST32(esp, v); }
  /* 8496f7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8496f9 mov ecx, 0x9584d0 */ ecx = 0x9584d0u;
  /* 8496fe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849703u); f_547a00(c); RC_CHECKRET(0x849703u, 0x547a00u, 0x849703u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849703 push 0x865680 */ { uint32_t v = 0x865680u; esp -= 4; ST32(esp, v); }
  /* 849708 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84970du); f_822293(c); RC_CHECKRET(0x84970du, 0x822293u, 0x84970du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84970d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84970e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_849710(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38309);
  /* 849710 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849712 push 0x87f83c */ { uint32_t v = 0x87f83cu; esp -= 4; ST32(esp, v); }
  /* 849717 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849719 mov ecx, 0x9587c4 */ ecx = 0x9587c4u;
  /* 84971e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849723u); f_547a00(c); RC_CHECKRET(0x849723u, 0x547a00u, 0x849723u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849723 push 0x865690 */ { uint32_t v = 0x865690u; esp -= 4; ST32(esp, v); }
  /* 849728 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84972du); f_822293(c); RC_CHECKRET(0x84972du, 0x822293u, 0x84972du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84972d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84972e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_849730(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38310);
  /* 849730 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849732 push 0x87f85c */ { uint32_t v = 0x87f85cu; esp -= 4; ST32(esp, v); }
  /* 849737 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849739 mov ecx, 0x9583a0 */ ecx = 0x9583a0u;
  /* 84973e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849743u); f_547a00(c); RC_CHECKRET(0x849743u, 0x547a00u, 0x849743u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849743 push 0x8656a0 */ { uint32_t v = 0x8656a0u; esp -= 4; ST32(esp, v); }
  /* 849748 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84974du); f_822293(c); RC_CHECKRET(0x84974du, 0x822293u, 0x84974du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84974d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84974e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_849750(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38311);
  /* 849750 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849752 push 0x87f868 */ { uint32_t v = 0x87f868u; esp -= 4; ST32(esp, v); }
  /* 849757 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849759 mov ecx, 0x95848c */ ecx = 0x95848cu;
  /* 84975e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849763u); f_547a00(c); RC_CHECKRET(0x849763u, 0x547a00u, 0x849763u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849763 push 0x8656b0 */ { uint32_t v = 0x8656b0u; esp -= 4; ST32(esp, v); }
  /* 849768 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84976du); f_822293(c); RC_CHECKRET(0x84976du, 0x822293u, 0x84976du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84976d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84976e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_849770(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38312);
  /* 849770 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849772 push 0x87f874 */ { uint32_t v = 0x87f874u; esp -= 4; ST32(esp, v); }
  /* 849777 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849779 mov ecx, 0x958490 */ ecx = 0x958490u;
  /* 84977e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849783u); f_547a00(c); RC_CHECKRET(0x849783u, 0x547a00u, 0x849783u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849783 push 0x8656c0 */ { uint32_t v = 0x8656c0u; esp -= 4; ST32(esp, v); }
  /* 849788 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84978du); f_822293(c); RC_CHECKRET(0x84978du, 0x822293u, 0x84978du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84978d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84978e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_849790(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38313);
  /* 849790 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849792 push 0x87f884 */ { uint32_t v = 0x87f884u; esp -= 4; ST32(esp, v); }
  /* 849797 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849799 mov ecx, 0x95883c */ ecx = 0x95883cu;
  /* 84979e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x8497a3u); f_547a00(c); RC_CHECKRET(0x8497a3u, 0x547a00u, 0x8497a3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 8497a3 push 0x8656d0 */ { uint32_t v = 0x8656d0u; esp -= 4; ST32(esp, v); }
  /* 8497a8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8497adu); f_822293(c); RC_CHECKRET(0x8497adu, 0x822293u, 0x8497adu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8497ad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8497ae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8497b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38314);
  /* 8497b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8497b2 push 0x87f890 */ { uint32_t v = 0x87f890u; esp -= 4; ST32(esp, v); }
  /* 8497b7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8497b9 mov ecx, 0x9584b4 */ ecx = 0x9584b4u;
  /* 8497be call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x8497c3u); f_547a00(c); RC_CHECKRET(0x8497c3u, 0x547a00u, 0x8497c3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 8497c3 push 0x8656e0 */ { uint32_t v = 0x8656e0u; esp -= 4; ST32(esp, v); }
  /* 8497c8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8497cdu); f_822293(c); RC_CHECKRET(0x8497cdu, 0x822293u, 0x8497cdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8497cd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8497ce ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8497d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38315);
  /* 8497d0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8497d2 push 0x87f8a0 */ { uint32_t v = 0x87f8a0u; esp -= 4; ST32(esp, v); }
  /* 8497d7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8497d9 mov ecx, 0x9584a4 */ ecx = 0x9584a4u;
  /* 8497de call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x8497e3u); f_547a00(c); RC_CHECKRET(0x8497e3u, 0x547a00u, 0x8497e3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 8497e3 push 0x8656f0 */ { uint32_t v = 0x8656f0u; esp -= 4; ST32(esp, v); }
  /* 8497e8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8497edu); f_822293(c); RC_CHECKRET(0x8497edu, 0x822293u, 0x8497edu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8497ed pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8497ee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8497f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38316);
  /* 8497f0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8497f2 push 0x87f8b4 */ { uint32_t v = 0x87f8b4u; esp -= 4; ST32(esp, v); }
  /* 8497f7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8497f9 mov ecx, 0x958734 */ ecx = 0x958734u;
  /* 8497fe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849803u); f_547a00(c); RC_CHECKRET(0x849803u, 0x547a00u, 0x849803u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849803 push 0x865700 */ { uint32_t v = 0x865700u; esp -= 4; ST32(esp, v); }
  /* 849808 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84980du); f_822293(c); RC_CHECKRET(0x84980du, 0x822293u, 0x84980du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84980d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84980e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_849810(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38317);
  /* 849810 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849812 push 0x87f8cc */ { uint32_t v = 0x87f8ccu; esp -= 4; ST32(esp, v); }
  /* 849817 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849819 mov ecx, 0x958414 */ ecx = 0x958414u;
  /* 84981e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849823u); f_547a00(c); RC_CHECKRET(0x849823u, 0x547a00u, 0x849823u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849823 push 0x865710 */ { uint32_t v = 0x865710u; esp -= 4; ST32(esp, v); }
  /* 849828 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84982du); f_822293(c); RC_CHECKRET(0x84982du, 0x822293u, 0x84982du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84982d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84982e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_849830(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38318);
  /* 849830 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849832 push 0x87f8dc */ { uint32_t v = 0x87f8dcu; esp -= 4; ST32(esp, v); }
  /* 849837 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849839 mov ecx, 0x958cc8 */ ecx = 0x958cc8u;
  /* 84983e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849843u); f_547a00(c); RC_CHECKRET(0x849843u, 0x547a00u, 0x849843u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849843 push 0x865720 */ { uint32_t v = 0x865720u; esp -= 4; ST32(esp, v); }
  /* 849848 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84984du); f_822293(c); RC_CHECKRET(0x84984du, 0x822293u, 0x84984du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84984d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84984e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_849850(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38319);
  /* 849850 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849852 push 0x87f8ec */ { uint32_t v = 0x87f8ecu; esp -= 4; ST32(esp, v); }
  /* 849857 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849859 mov ecx, 0x9585b0 */ ecx = 0x9585b0u;
  /* 84985e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849863u); f_547a00(c); RC_CHECKRET(0x849863u, 0x547a00u, 0x849863u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849863 push 0x865730 */ { uint32_t v = 0x865730u; esp -= 4; ST32(esp, v); }
  /* 849868 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84986du); f_822293(c); RC_CHECKRET(0x84986du, 0x822293u, 0x84986du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84986d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84986e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_849870(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38320);
  /* 849870 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849872 push 0x87f8fc */ { uint32_t v = 0x87f8fcu; esp -= 4; ST32(esp, v); }
  /* 849877 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849879 mov ecx, 0x95889c */ ecx = 0x95889cu;
  /* 84987e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849883u); f_547a00(c); RC_CHECKRET(0x849883u, 0x547a00u, 0x849883u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849883 push 0x865740 */ { uint32_t v = 0x865740u; esp -= 4; ST32(esp, v); }
  /* 849888 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84988du); f_822293(c); RC_CHECKRET(0x84988du, 0x822293u, 0x84988du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84988d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84988e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_849890(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38321);
  /* 849890 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849892 push 0x87f908 */ { uint32_t v = 0x87f908u; esp -= 4; ST32(esp, v); }
  /* 849897 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849899 mov ecx, 0x9585d4 */ ecx = 0x9585d4u;
  /* 84989e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x8498a3u); f_547a00(c); RC_CHECKRET(0x8498a3u, 0x547a00u, 0x8498a3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 8498a3 push 0x865750 */ { uint32_t v = 0x865750u; esp -= 4; ST32(esp, v); }
  /* 8498a8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8498adu); f_822293(c); RC_CHECKRET(0x8498adu, 0x822293u, 0x8498adu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8498ad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8498ae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8498b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38322);
  /* 8498b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8498b2 push 0x87eb50 */ { uint32_t v = 0x87eb50u; esp -= 4; ST32(esp, v); }
  /* 8498b7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8498b9 mov ecx, 0x9584e8 */ ecx = 0x9584e8u;
  /* 8498be call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x8498c3u); f_547a00(c); RC_CHECKRET(0x8498c3u, 0x547a00u, 0x8498c3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 8498c3 push 0x865760 */ { uint32_t v = 0x865760u; esp -= 4; ST32(esp, v); }
  /* 8498c8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8498cdu); f_822293(c); RC_CHECKRET(0x8498cdu, 0x822293u, 0x8498cdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8498cd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8498ce ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8498d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38323);
  /* 8498d0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8498d2 push 0x87f930 */ { uint32_t v = 0x87f930u; esp -= 4; ST32(esp, v); }
  /* 8498d7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8498d9 mov ecx, 0x958558 */ ecx = 0x958558u;
  /* 8498de call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x8498e3u); f_547a00(c); RC_CHECKRET(0x8498e3u, 0x547a00u, 0x8498e3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 8498e3 push 0x865770 */ { uint32_t v = 0x865770u; esp -= 4; ST32(esp, v); }
  /* 8498e8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8498edu); f_822293(c); RC_CHECKRET(0x8498edu, 0x822293u, 0x8498edu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8498ed pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8498ee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8498f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38324);
  /* 8498f0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8498f2 push 0x87f940 */ { uint32_t v = 0x87f940u; esp -= 4; ST32(esp, v); }
  /* 8498f7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8498f9 mov ecx, 0x958744 */ ecx = 0x958744u;
  /* 8498fe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849903u); f_547a00(c); RC_CHECKRET(0x849903u, 0x547a00u, 0x849903u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849903 push 0x865780 */ { uint32_t v = 0x865780u; esp -= 4; ST32(esp, v); }
  /* 849908 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84990du); f_822293(c); RC_CHECKRET(0x84990du, 0x822293u, 0x84990du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84990d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84990e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_849910(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38325);
  /* 849910 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849912 push 0x87f960 */ { uint32_t v = 0x87f960u; esp -= 4; ST32(esp, v); }
  /* 849917 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849919 mov ecx, 0x95850c */ ecx = 0x95850cu;
  /* 84991e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849923u); f_547a00(c); RC_CHECKRET(0x849923u, 0x547a00u, 0x849923u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849923 push 0x865790 */ { uint32_t v = 0x865790u; esp -= 4; ST32(esp, v); }
  /* 849928 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84992du); f_822293(c); RC_CHECKRET(0x84992du, 0x822293u, 0x84992du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84992d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84992e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_849930(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38326);
  /* 849930 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849932 push 0x87f978 */ { uint32_t v = 0x87f978u; esp -= 4; ST32(esp, v); }
  /* 849937 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849939 mov ecx, 0x959194 */ ecx = 0x959194u;
  /* 84993e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849943u); f_547a00(c); RC_CHECKRET(0x849943u, 0x547a00u, 0x849943u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849943 push 0x8657a0 */ { uint32_t v = 0x8657a0u; esp -= 4; ST32(esp, v); }
  /* 849948 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84994du); f_822293(c); RC_CHECKRET(0x84994du, 0x822293u, 0x84994du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84994d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84994e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_849950(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38327);
  /* 849950 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849952 push 0x87f990 */ { uint32_t v = 0x87f990u; esp -= 4; ST32(esp, v); }
  /* 849957 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849959 mov ecx, 0x958390 */ ecx = 0x958390u;
  /* 84995e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849963u); f_547a00(c); RC_CHECKRET(0x849963u, 0x547a00u, 0x849963u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849963 push 0x8657b0 */ { uint32_t v = 0x8657b0u; esp -= 4; ST32(esp, v); }
  /* 849968 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84996du); f_822293(c); RC_CHECKRET(0x84996du, 0x822293u, 0x84996du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84996d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84996e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_849970(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38328);
  /* 849970 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849972 push 0x87f9a4 */ { uint32_t v = 0x87f9a4u; esp -= 4; ST32(esp, v); }
  /* 849977 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849979 mov ecx, 0x9584d4 */ ecx = 0x9584d4u;
  /* 84997e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849983u); f_547a00(c); RC_CHECKRET(0x849983u, 0x547a00u, 0x849983u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849983 push 0x8657c0 */ { uint32_t v = 0x8657c0u; esp -= 4; ST32(esp, v); }
  /* 849988 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84998du); f_822293(c); RC_CHECKRET(0x84998du, 0x822293u, 0x84998du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84998d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84998e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_849990(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38329);
  /* 849990 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849992 push 0x87f9b8 */ { uint32_t v = 0x87f9b8u; esp -= 4; ST32(esp, v); }
  /* 849997 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849999 mov ecx, 0x958860 */ ecx = 0x958860u;
  /* 84999e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x8499a3u); f_547a00(c); RC_CHECKRET(0x8499a3u, 0x547a00u, 0x8499a3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 8499a3 push 0x8657d0 */ { uint32_t v = 0x8657d0u; esp -= 4; ST32(esp, v); }
  /* 8499a8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8499adu); f_822293(c); RC_CHECKRET(0x8499adu, 0x822293u, 0x8499adu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8499ad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8499ae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8499b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38330);
  /* 8499b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8499b2 push 0x87f9cc */ { uint32_t v = 0x87f9ccu; esp -= 4; ST32(esp, v); }
  /* 8499b7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8499b9 mov ecx, 0x958460 */ ecx = 0x958460u;
  /* 8499be call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x8499c3u); f_547a00(c); RC_CHECKRET(0x8499c3u, 0x547a00u, 0x8499c3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 8499c3 push 0x8657e0 */ { uint32_t v = 0x8657e0u; esp -= 4; ST32(esp, v); }
  /* 8499c8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8499cdu); f_822293(c); RC_CHECKRET(0x8499cdu, 0x822293u, 0x8499cdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8499cd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8499ce ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8499d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38331);
  /* 8499d0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8499d2 push 0x87f9e0 */ { uint32_t v = 0x87f9e0u; esp -= 4; ST32(esp, v); }
  /* 8499d7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8499d9 mov ecx, 0x958c2c */ ecx = 0x958c2cu;
  /* 8499de call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x8499e3u); f_547a00(c); RC_CHECKRET(0x8499e3u, 0x547a00u, 0x8499e3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 8499e3 push 0x8657f0 */ { uint32_t v = 0x8657f0u; esp -= 4; ST32(esp, v); }
  /* 8499e8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x8499edu); f_822293(c); RC_CHECKRET(0x8499edu, 0x822293u, 0x8499edu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 8499ed pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 8499ee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_8499f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38332);
  /* 8499f0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8499f2 push 0x87f9f8 */ { uint32_t v = 0x87f9f8u; esp -= 4; ST32(esp, v); }
  /* 8499f7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 8499f9 mov ecx, 0x958520 */ ecx = 0x958520u;
  /* 8499fe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849a03u); f_547a00(c); RC_CHECKRET(0x849a03u, 0x547a00u, 0x849a03u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849a03 push 0x865800 */ { uint32_t v = 0x865800u; esp -= 4; ST32(esp, v); }
  /* 849a08 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x849a0du); f_822293(c); RC_CHECKRET(0x849a0du, 0x822293u, 0x849a0du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 849a0d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 849a0e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_849a10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38333);
  /* 849a10 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849a12 push 0x87fe44 */ { uint32_t v = 0x87fe44u; esp -= 4; ST32(esp, v); }
  /* 849a17 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849a19 mov ecx, 0x958cd0 */ ecx = 0x958cd0u;
  /* 849a1e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849a23u); f_547a00(c); RC_CHECKRET(0x849a23u, 0x547a00u, 0x849a23u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849a23 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849a25 push 0x87fe30 */ { uint32_t v = 0x87fe30u; esp -= 4; ST32(esp, v); }
  /* 849a2a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849a2c mov ecx, 0x958cd4 */ ecx = 0x958cd4u;
  /* 849a31 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849a36u); f_547a00(c); RC_CHECKRET(0x849a36u, 0x547a00u, 0x849a36u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849a36 mov ecx, 0x958cd8 */ ecx = 0x958cd8u;
  /* 849a3b call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x849a40u); fi_50db50(c); RC_CHECKRET(0x849a40u, 0x50db50u, 0x849a40u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 849a40 mov ecx, 0x958cdc */ ecx = 0x958cdcu;
  /* 849a45 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x849a4au); fi_50db50(c); RC_CHECKRET(0x849a4au, 0x50db50u, 0x849a4au); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 849a4a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849a4c push 0x87fe20 */ { uint32_t v = 0x87fe20u; esp -= 4; ST32(esp, v); }
  /* 849a51 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849a53 mov ecx, 0x958ce0 */ ecx = 0x958ce0u;
  /* 849a58 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849a5du); f_547a00(c); RC_CHECKRET(0x849a5du, 0x547a00u, 0x849a5du); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849a5d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849a5f push 0x87fe0c */ { uint32_t v = 0x87fe0cu; esp -= 4; ST32(esp, v); }
  /* 849a64 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849a66 mov ecx, 0x958ce4 */ ecx = 0x958ce4u;
  /* 849a6b call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849a70u); f_547a00(c); RC_CHECKRET(0x849a70u, 0x547a00u, 0x849a70u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849a70 mov ecx, 0x958ce8 */ ecx = 0x958ce8u;
  /* 849a75 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x849a7au); fi_50db50(c); RC_CHECKRET(0x849a7au, 0x50db50u, 0x849a7au); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 849a7a mov ecx, 0x958cec */ ecx = 0x958cecu;
  /* 849a7f call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x849a84u); fi_50db50(c); RC_CHECKRET(0x849a84u, 0x50db50u, 0x849a84u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 849a84 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849a86 push 0x87fdf8 */ { uint32_t v = 0x87fdf8u; esp -= 4; ST32(esp, v); }
  /* 849a8b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849a8d mov ecx, 0x958cf0 */ ecx = 0x958cf0u;
  /* 849a92 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849a97u); f_547a00(c); RC_CHECKRET(0x849a97u, 0x547a00u, 0x849a97u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849a97 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849a99 push 0x87fde0 */ { uint32_t v = 0x87fde0u; esp -= 4; ST32(esp, v); }
  /* 849a9e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849aa0 mov ecx, 0x958cf4 */ ecx = 0x958cf4u;
  /* 849aa5 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849aaau); f_547a00(c); RC_CHECKRET(0x849aaau, 0x547a00u, 0x849aaau); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849aaa mov ecx, 0x958cf8 */ ecx = 0x958cf8u;
  /* 849aaf call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x849ab4u); fi_50db50(c); RC_CHECKRET(0x849ab4u, 0x50db50u, 0x849ab4u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 849ab4 mov ecx, 0x958cfc */ ecx = 0x958cfcu;
  /* 849ab9 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x849abeu); fi_50db50(c); RC_CHECKRET(0x849abeu, 0x50db50u, 0x849abeu); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 849abe push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849ac0 push 0x87fdc8 */ { uint32_t v = 0x87fdc8u; esp -= 4; ST32(esp, v); }
  /* 849ac5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849ac7 mov ecx, 0x958d00 */ ecx = 0x958d00u;
  /* 849acc call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849ad1u); f_547a00(c); RC_CHECKRET(0x849ad1u, 0x547a00u, 0x849ad1u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849ad1 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849ad3 push 0x87fdac */ { uint32_t v = 0x87fdacu; esp -= 4; ST32(esp, v); }
  /* 849ad8 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849ada mov ecx, 0x958d04 */ ecx = 0x958d04u;
  /* 849adf call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849ae4u); f_547a00(c); RC_CHECKRET(0x849ae4u, 0x547a00u, 0x849ae4u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849ae4 mov ecx, 0x958d08 */ ecx = 0x958d08u;
  /* 849ae9 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x849aeeu); fi_50db50(c); RC_CHECKRET(0x849aeeu, 0x50db50u, 0x849aeeu); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 849aee mov ecx, 0x958d0c */ ecx = 0x958d0cu;
  /* 849af3 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x849af8u); fi_50db50(c); RC_CHECKRET(0x849af8u, 0x50db50u, 0x849af8u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 849af8 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849afa push 0x87fd94 */ { uint32_t v = 0x87fd94u; esp -= 4; ST32(esp, v); }
  /* 849aff push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849b01 mov ecx, 0x958d10 */ ecx = 0x958d10u;
  /* 849b06 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849b0bu); f_547a00(c); RC_CHECKRET(0x849b0bu, 0x547a00u, 0x849b0bu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849b0b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849b0d push 0x87fd7c */ { uint32_t v = 0x87fd7cu; esp -= 4; ST32(esp, v); }
  /* 849b12 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849b14 mov ecx, 0x958d14 */ ecx = 0x958d14u;
  /* 849b19 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849b1eu); f_547a00(c); RC_CHECKRET(0x849b1eu, 0x547a00u, 0x849b1eu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849b1e mov ecx, 0x958d18 */ ecx = 0x958d18u;
  /* 849b23 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x849b28u); fi_50db50(c); RC_CHECKRET(0x849b28u, 0x50db50u, 0x849b28u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 849b28 mov ecx, 0x958d1c */ ecx = 0x958d1cu;
  /* 849b2d call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x849b32u); fi_50db50(c); RC_CHECKRET(0x849b32u, 0x50db50u, 0x849b32u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 849b32 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849b34 push 0x87fd60 */ { uint32_t v = 0x87fd60u; esp -= 4; ST32(esp, v); }
  /* 849b39 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849b3b mov ecx, 0x958d20 */ ecx = 0x958d20u;
  /* 849b40 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849b45u); f_547a00(c); RC_CHECKRET(0x849b45u, 0x547a00u, 0x849b45u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849b45 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849b47 push 0x87fd44 */ { uint32_t v = 0x87fd44u; esp -= 4; ST32(esp, v); }
  /* 849b4c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849b4e mov ecx, 0x958d24 */ ecx = 0x958d24u;
  /* 849b53 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849b58u); f_547a00(c); RC_CHECKRET(0x849b58u, 0x547a00u, 0x849b58u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849b58 mov ecx, 0x958d28 */ ecx = 0x958d28u;
  /* 849b5d call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x849b62u); fi_50db50(c); RC_CHECKRET(0x849b62u, 0x50db50u, 0x849b62u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 849b62 mov ecx, 0x958d2c */ ecx = 0x958d2cu;
  /* 849b67 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x849b6cu); fi_50db50(c); RC_CHECKRET(0x849b6cu, 0x50db50u, 0x849b6cu); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 849b6c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849b6e push 0x87fd2c */ { uint32_t v = 0x87fd2cu; esp -= 4; ST32(esp, v); }
  /* 849b73 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849b75 mov ecx, 0x958d30 */ ecx = 0x958d30u;
  /* 849b7a call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849b7fu); f_547a00(c); RC_CHECKRET(0x849b7fu, 0x547a00u, 0x849b7fu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849b7f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849b81 push 0x87fd14 */ { uint32_t v = 0x87fd14u; esp -= 4; ST32(esp, v); }
  /* 849b86 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849b88 mov ecx, 0x958d34 */ ecx = 0x958d34u;
  /* 849b8d call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849b92u); f_547a00(c); RC_CHECKRET(0x849b92u, 0x547a00u, 0x849b92u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849b92 mov ecx, 0x958d38 */ ecx = 0x958d38u;
  /* 849b97 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x849b9cu); fi_50db50(c); RC_CHECKRET(0x849b9cu, 0x50db50u, 0x849b9cu); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 849b9c mov ecx, 0x958d3c */ ecx = 0x958d3cu;
  /* 849ba1 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x849ba6u); fi_50db50(c); RC_CHECKRET(0x849ba6u, 0x50db50u, 0x849ba6u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 849ba6 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849ba8 push 0x87fcfc */ { uint32_t v = 0x87fcfcu; esp -= 4; ST32(esp, v); }
  /* 849bad push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849baf mov ecx, 0x958d40 */ ecx = 0x958d40u;
  /* 849bb4 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849bb9u); f_547a00(c); RC_CHECKRET(0x849bb9u, 0x547a00u, 0x849bb9u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849bb9 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849bbb push 0x87fce4 */ { uint32_t v = 0x87fce4u; esp -= 4; ST32(esp, v); }
  /* 849bc0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849bc2 mov ecx, 0x958d44 */ ecx = 0x958d44u;
  /* 849bc7 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849bccu); f_547a00(c); RC_CHECKRET(0x849bccu, 0x547a00u, 0x849bccu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849bcc mov ecx, 0x958d48 */ ecx = 0x958d48u;
  /* 849bd1 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x849bd6u); fi_50db50(c); RC_CHECKRET(0x849bd6u, 0x50db50u, 0x849bd6u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 849bd6 mov ecx, 0x958d4c */ ecx = 0x958d4cu;
  /* 849bdb call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x849be0u); fi_50db50(c); RC_CHECKRET(0x849be0u, 0x50db50u, 0x849be0u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 849be0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849be2 push 0x87fccc */ { uint32_t v = 0x87fcccu; esp -= 4; ST32(esp, v); }
  /* 849be7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849be9 mov ecx, 0x958d50 */ ecx = 0x958d50u;
  /* 849bee call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849bf3u); f_547a00(c); RC_CHECKRET(0x849bf3u, 0x547a00u, 0x849bf3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849bf3 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849bf5 push 0x87fcb0 */ { uint32_t v = 0x87fcb0u; esp -= 4; ST32(esp, v); }
  /* 849bfa push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849bfc mov ecx, 0x958d54 */ ecx = 0x958d54u;
  /* 849c01 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849c06u); f_547a00(c); RC_CHECKRET(0x849c06u, 0x547a00u, 0x849c06u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849c06 mov ecx, 0x958d58 */ ecx = 0x958d58u;
  /* 849c0b call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x849c10u); fi_50db50(c); RC_CHECKRET(0x849c10u, 0x50db50u, 0x849c10u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 849c10 mov ecx, 0x958d5c */ ecx = 0x958d5cu;
  /* 849c15 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x849c1au); fi_50db50(c); RC_CHECKRET(0x849c1au, 0x50db50u, 0x849c1au); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 849c1a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849c1c push 0x87fc98 */ { uint32_t v = 0x87fc98u; esp -= 4; ST32(esp, v); }
  /* 849c21 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849c23 mov ecx, 0x958d60 */ ecx = 0x958d60u;
  /* 849c28 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849c2du); f_547a00(c); RC_CHECKRET(0x849c2du, 0x547a00u, 0x849c2du); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849c2d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849c2f push 0x87fc80 */ { uint32_t v = 0x87fc80u; esp -= 4; ST32(esp, v); }
  /* 849c34 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849c36 mov ecx, 0x958d64 */ ecx = 0x958d64u;
  /* 849c3b call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849c40u); f_547a00(c); RC_CHECKRET(0x849c40u, 0x547a00u, 0x849c40u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849c40 mov ecx, 0x958d68 */ ecx = 0x958d68u;
  /* 849c45 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x849c4au); fi_50db50(c); RC_CHECKRET(0x849c4au, 0x50db50u, 0x849c4au); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 849c4a mov ecx, 0x958d6c */ ecx = 0x958d6cu;
  /* 849c4f call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x849c54u); fi_50db50(c); RC_CHECKRET(0x849c54u, 0x50db50u, 0x849c54u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 849c54 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849c56 push 0x87fc68 */ { uint32_t v = 0x87fc68u; esp -= 4; ST32(esp, v); }
  /* 849c5b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849c5d mov ecx, 0x958d70 */ ecx = 0x958d70u;
  /* 849c62 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849c67u); f_547a00(c); RC_CHECKRET(0x849c67u, 0x547a00u, 0x849c67u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849c67 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849c69 push 0x87fc4c */ { uint32_t v = 0x87fc4cu; esp -= 4; ST32(esp, v); }
  /* 849c6e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849c70 mov ecx, 0x958d74 */ ecx = 0x958d74u;
  /* 849c75 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849c7au); f_547a00(c); RC_CHECKRET(0x849c7au, 0x547a00u, 0x849c7au); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849c7a mov ecx, 0x958d78 */ ecx = 0x958d78u;
  /* 849c7f call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x849c84u); fi_50db50(c); RC_CHECKRET(0x849c84u, 0x50db50u, 0x849c84u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 849c84 mov ecx, 0x958d7c */ ecx = 0x958d7cu;
  /* 849c89 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x849c8eu); fi_50db50(c); RC_CHECKRET(0x849c8eu, 0x50db50u, 0x849c8eu); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 849c8e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849c90 push 0x87fc34 */ { uint32_t v = 0x87fc34u; esp -= 4; ST32(esp, v); }
  /* 849c95 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849c97 mov ecx, 0x958d80 */ ecx = 0x958d80u;
  /* 849c9c call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849ca1u); f_547a00(c); RC_CHECKRET(0x849ca1u, 0x547a00u, 0x849ca1u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849ca1 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849ca3 push 0x87fc18 */ { uint32_t v = 0x87fc18u; esp -= 4; ST32(esp, v); }
  /* 849ca8 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849caa mov ecx, 0x958d84 */ ecx = 0x958d84u;
  /* 849caf call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849cb4u); f_547a00(c); RC_CHECKRET(0x849cb4u, 0x547a00u, 0x849cb4u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849cb4 mov ecx, 0x958d88 */ ecx = 0x958d88u;
  /* 849cb9 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x849cbeu); fi_50db50(c); RC_CHECKRET(0x849cbeu, 0x50db50u, 0x849cbeu); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 849cbe mov ecx, 0x958d8c */ ecx = 0x958d8cu;
  /* 849cc3 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x849cc8u); fi_50db50(c); RC_CHECKRET(0x849cc8u, 0x50db50u, 0x849cc8u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 849cc8 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849cca push 0x87fc00 */ { uint32_t v = 0x87fc00u; esp -= 4; ST32(esp, v); }
  /* 849ccf push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849cd1 mov ecx, 0x958d90 */ ecx = 0x958d90u;
  /* 849cd6 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849cdbu); f_547a00(c); RC_CHECKRET(0x849cdbu, 0x547a00u, 0x849cdbu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849cdb push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849cdd push 0x87fbe4 */ { uint32_t v = 0x87fbe4u; esp -= 4; ST32(esp, v); }
  /* 849ce2 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849ce4 mov ecx, 0x958d94 */ ecx = 0x958d94u;
  /* 849ce9 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849ceeu); f_547a00(c); RC_CHECKRET(0x849ceeu, 0x547a00u, 0x849ceeu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849cee mov ecx, 0x958d98 */ ecx = 0x958d98u;
  /* 849cf3 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x849cf8u); fi_50db50(c); RC_CHECKRET(0x849cf8u, 0x50db50u, 0x849cf8u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 849cf8 mov ecx, 0x958d9c */ ecx = 0x958d9cu;
  /* 849cfd call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x849d02u); fi_50db50(c); RC_CHECKRET(0x849d02u, 0x50db50u, 0x849d02u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 849d02 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849d04 push 0x87fbd0 */ { uint32_t v = 0x87fbd0u; esp -= 4; ST32(esp, v); }
  /* 849d09 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849d0b mov ecx, 0x958da0 */ ecx = 0x958da0u;
  /* 849d10 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849d15u); f_547a00(c); RC_CHECKRET(0x849d15u, 0x547a00u, 0x849d15u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849d15 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849d17 push 0x87fbb8 */ { uint32_t v = 0x87fbb8u; esp -= 4; ST32(esp, v); }
  /* 849d1c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849d1e mov ecx, 0x958da4 */ ecx = 0x958da4u;
  /* 849d23 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849d28u); f_547a00(c); RC_CHECKRET(0x849d28u, 0x547a00u, 0x849d28u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849d28 mov ecx, 0x958da8 */ ecx = 0x958da8u;
  /* 849d2d call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x849d32u); fi_50db50(c); RC_CHECKRET(0x849d32u, 0x50db50u, 0x849d32u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 849d32 mov ecx, 0x958dac */ ecx = 0x958dacu;
  /* 849d37 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x849d3cu); fi_50db50(c); RC_CHECKRET(0x849d3cu, 0x50db50u, 0x849d3cu); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 849d3c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849d3e push 0x87fba0 */ { uint32_t v = 0x87fba0u; esp -= 4; ST32(esp, v); }
  /* 849d43 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849d45 mov ecx, 0x958db0 */ ecx = 0x958db0u;
  /* 849d4a call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849d4fu); f_547a00(c); RC_CHECKRET(0x849d4fu, 0x547a00u, 0x849d4fu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849d4f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849d51 push 0x87fb84 */ { uint32_t v = 0x87fb84u; esp -= 4; ST32(esp, v); }
  /* 849d56 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849d58 mov ecx, 0x958db4 */ ecx = 0x958db4u;
  /* 849d5d call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849d62u); f_547a00(c); RC_CHECKRET(0x849d62u, 0x547a00u, 0x849d62u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849d62 mov ecx, 0x958db8 */ ecx = 0x958db8u;
  /* 849d67 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x849d6cu); fi_50db50(c); RC_CHECKRET(0x849d6cu, 0x50db50u, 0x849d6cu); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 849d6c mov ecx, 0x958dbc */ ecx = 0x958dbcu;
  /* 849d71 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x849d76u); fi_50db50(c); RC_CHECKRET(0x849d76u, 0x50db50u, 0x849d76u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 849d76 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849d78 push 0x87fb68 */ { uint32_t v = 0x87fb68u; esp -= 4; ST32(esp, v); }
  /* 849d7d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849d7f mov ecx, 0x958dc0 */ ecx = 0x958dc0u;
  /* 849d84 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849d89u); f_547a00(c); RC_CHECKRET(0x849d89u, 0x547a00u, 0x849d89u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849d89 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849d8b push 0x87fb48 */ { uint32_t v = 0x87fb48u; esp -= 4; ST32(esp, v); }
  /* 849d90 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849d92 mov ecx, 0x958dc4 */ ecx = 0x958dc4u;
  /* 849d97 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849d9cu); f_547a00(c); RC_CHECKRET(0x849d9cu, 0x547a00u, 0x849d9cu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849d9c mov ecx, 0x958dc8 */ ecx = 0x958dc8u;
  /* 849da1 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x849da6u); fi_50db50(c); RC_CHECKRET(0x849da6u, 0x50db50u, 0x849da6u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 849da6 mov ecx, 0x958dcc */ ecx = 0x958dccu;
  /* 849dab call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x849db0u); fi_50db50(c); RC_CHECKRET(0x849db0u, 0x50db50u, 0x849db0u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 849db0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849db2 push 0x87fb24 */ { uint32_t v = 0x87fb24u; esp -= 4; ST32(esp, v); }
  /* 849db7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849db9 mov ecx, 0x958dd0 */ ecx = 0x958dd0u;
  /* 849dbe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849dc3u); f_547a00(c); RC_CHECKRET(0x849dc3u, 0x547a00u, 0x849dc3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849dc3 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849dc5 push 0x87fb00 */ { uint32_t v = 0x87fb00u; esp -= 4; ST32(esp, v); }
  /* 849dca push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849dcc mov ecx, 0x958dd4 */ ecx = 0x958dd4u;
  /* 849dd1 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849dd6u); f_547a00(c); RC_CHECKRET(0x849dd6u, 0x547a00u, 0x849dd6u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849dd6 mov ecx, 0x958dd8 */ ecx = 0x958dd8u;
  /* 849ddb call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x849de0u); fi_50db50(c); RC_CHECKRET(0x849de0u, 0x50db50u, 0x849de0u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 849de0 mov ecx, 0x958ddc */ ecx = 0x958ddcu;
  /* 849de5 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x849deau); fi_50db50(c); RC_CHECKRET(0x849deau, 0x50db50u, 0x849deau); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 849dea push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849dec push 0x87fae4 */ { uint32_t v = 0x87fae4u; esp -= 4; ST32(esp, v); }
  /* 849df1 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849df3 mov ecx, 0x958de0 */ ecx = 0x958de0u;
  /* 849df8 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849dfdu); f_547a00(c); RC_CHECKRET(0x849dfdu, 0x547a00u, 0x849dfdu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849dfd push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849dff push 0x87fac4 */ { uint32_t v = 0x87fac4u; esp -= 4; ST32(esp, v); }
  /* 849e04 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849e06 mov ecx, 0x958de4 */ ecx = 0x958de4u;
  /* 849e0b call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849e10u); f_547a00(c); RC_CHECKRET(0x849e10u, 0x547a00u, 0x849e10u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849e10 mov ecx, 0x958de8 */ ecx = 0x958de8u;
  /* 849e15 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x849e1au); fi_50db50(c); RC_CHECKRET(0x849e1au, 0x50db50u, 0x849e1au); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 849e1a mov ecx, 0x958dec */ ecx = 0x958decu;
  /* 849e1f call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x849e24u); fi_50db50(c); RC_CHECKRET(0x849e24u, 0x50db50u, 0x849e24u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 849e24 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849e26 push 0x87faa0 */ { uint32_t v = 0x87faa0u; esp -= 4; ST32(esp, v); }
  /* 849e2b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849e2d mov ecx, 0x958df0 */ ecx = 0x958df0u;
  /* 849e32 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849e37u); f_547a00(c); RC_CHECKRET(0x849e37u, 0x547a00u, 0x849e37u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849e37 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849e39 push 0x87fa78 */ { uint32_t v = 0x87fa78u; esp -= 4; ST32(esp, v); }
  /* 849e3e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849e40 mov ecx, 0x958df4 */ ecx = 0x958df4u;
  /* 849e45 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849e4au); f_547a00(c); RC_CHECKRET(0x849e4au, 0x547a00u, 0x849e4au); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849e4a mov ecx, 0x958df8 */ ecx = 0x958df8u;
  /* 849e4f call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x849e54u); fi_50db50(c); RC_CHECKRET(0x849e54u, 0x50db50u, 0x849e54u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 849e54 mov ecx, 0x958dfc */ ecx = 0x958dfcu;
  /* 849e59 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x849e5eu); fi_50db50(c); RC_CHECKRET(0x849e5eu, 0x50db50u, 0x849e5eu); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 849e5e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849e60 push 0x87fa60 */ { uint32_t v = 0x87fa60u; esp -= 4; ST32(esp, v); }
  /* 849e65 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849e67 mov ecx, 0x958e00 */ ecx = 0x958e00u;
  /* 849e6c call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849e71u); f_547a00(c); RC_CHECKRET(0x849e71u, 0x547a00u, 0x849e71u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849e71 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849e73 push 0x87fa44 */ { uint32_t v = 0x87fa44u; esp -= 4; ST32(esp, v); }
  /* 849e78 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849e7a mov ecx, 0x958e04 */ ecx = 0x958e04u;
  /* 849e7f call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849e84u); f_547a00(c); RC_CHECKRET(0x849e84u, 0x547a00u, 0x849e84u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849e84 mov ecx, 0x958e08 */ ecx = 0x958e08u;
  /* 849e89 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x849e8eu); fi_50db50(c); RC_CHECKRET(0x849e8eu, 0x50db50u, 0x849e8eu); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 849e8e mov ecx, 0x958e0c */ ecx = 0x958e0cu;
  /* 849e93 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x849e98u); fi_50db50(c); RC_CHECKRET(0x849e98u, 0x50db50u, 0x849e98u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 849e98 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849e9a push 0x87fa28 */ { uint32_t v = 0x87fa28u; esp -= 4; ST32(esp, v); }
  /* 849e9f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849ea1 mov ecx, 0x958e10 */ ecx = 0x958e10u;
  /* 849ea6 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849eabu); f_547a00(c); RC_CHECKRET(0x849eabu, 0x547a00u, 0x849eabu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849eab push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849ead push 0x87fa0c */ { uint32_t v = 0x87fa0cu; esp -= 4; ST32(esp, v); }
  /* 849eb2 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849eb4 mov ecx, 0x958e14 */ ecx = 0x958e14u;
  /* 849eb9 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849ebeu); f_547a00(c); RC_CHECKRET(0x849ebeu, 0x547a00u, 0x849ebeu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849ebe mov ecx, 0x958e18 */ ecx = 0x958e18u;
  /* 849ec3 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x849ec8u); fi_50db50(c); RC_CHECKRET(0x849ec8u, 0x50db50u, 0x849ec8u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 849ec8 mov ecx, 0x958e1c */ ecx = 0x958e1cu;
  /* 849ecd call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x849ed2u); fi_50db50(c); RC_CHECKRET(0x849ed2u, 0x50db50u, 0x849ed2u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 849ed2 push 0x8664a0 */ { uint32_t v = 0x8664a0u; esp -= 4; ST32(esp, v); }
  /* 849ed7 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x849edcu); f_822293(c); RC_CHECKRET(0x849edcu, 0x822293u, 0x849edcu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 849edc pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 849edd ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_849ee0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38334);
  /* 849ee0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849ee2 push 0x87fe58 */ { uint32_t v = 0x87fe58u; esp -= 4; ST32(esp, v); }
  /* 849ee7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849ee9 mov ecx, 0x958840 */ ecx = 0x958840u;
  /* 849eee call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849ef3u); f_547a00(c); RC_CHECKRET(0x849ef3u, 0x547a00u, 0x849ef3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849ef3 push 0x865810 */ { uint32_t v = 0x865810u; esp -= 4; ST32(esp, v); }
  /* 849ef8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x849efdu); f_822293(c); RC_CHECKRET(0x849efdu, 0x822293u, 0x849efdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 849efd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 849efe ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_849f00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38335);
  /* 849f00 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849f02 push 0x87fe70 */ { uint32_t v = 0x87fe70u; esp -= 4; ST32(esp, v); }
  /* 849f07 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849f09 mov ecx, 0x958830 */ ecx = 0x958830u;
  /* 849f0e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849f13u); f_547a00(c); RC_CHECKRET(0x849f13u, 0x547a00u, 0x849f13u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849f13 push 0x865820 */ { uint32_t v = 0x865820u; esp -= 4; ST32(esp, v); }
  /* 849f18 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x849f1du); f_822293(c); RC_CHECKRET(0x849f1du, 0x822293u, 0x849f1du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 849f1d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 849f1e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_849f20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38336);
  /* 849f20 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849f22 push 0x87fe84 */ { uint32_t v = 0x87fe84u; esp -= 4; ST32(esp, v); }
  /* 849f27 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849f29 mov ecx, 0x958748 */ ecx = 0x958748u;
  /* 849f2e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849f33u); f_547a00(c); RC_CHECKRET(0x849f33u, 0x547a00u, 0x849f33u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849f33 push 0x865830 */ { uint32_t v = 0x865830u; esp -= 4; ST32(esp, v); }
  /* 849f38 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x849f3du); f_822293(c); RC_CHECKRET(0x849f3du, 0x822293u, 0x849f3du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 849f3d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 849f3e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_849f40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38337);
  /* 849f40 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849f42 push 0x87fe98 */ { uint32_t v = 0x87fe98u; esp -= 4; ST32(esp, v); }
  /* 849f47 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849f49 mov ecx, 0x95853c */ ecx = 0x95853cu;
  /* 849f4e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849f53u); f_547a00(c); RC_CHECKRET(0x849f53u, 0x547a00u, 0x849f53u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849f53 push 0x865840 */ { uint32_t v = 0x865840u; esp -= 4; ST32(esp, v); }
  /* 849f58 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x849f5du); f_822293(c); RC_CHECKRET(0x849f5du, 0x822293u, 0x849f5du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 849f5d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 849f5e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_849f60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38338);
  /* 849f60 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849f62 push 0x87feb0 */ { uint32_t v = 0x87feb0u; esp -= 4; ST32(esp, v); }
  /* 849f67 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849f69 mov ecx, 0x958478 */ ecx = 0x958478u;
  /* 849f6e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849f73u); f_547a00(c); RC_CHECKRET(0x849f73u, 0x547a00u, 0x849f73u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849f73 push 0x865850 */ { uint32_t v = 0x865850u; esp -= 4; ST32(esp, v); }
  /* 849f78 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x849f7du); f_822293(c); RC_CHECKRET(0x849f7du, 0x822293u, 0x849f7du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 849f7d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 849f7e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_849f80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38339);
  /* 849f80 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849f82 push 0x87fec4 */ { uint32_t v = 0x87fec4u; esp -= 4; ST32(esp, v); }
  /* 849f87 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849f89 mov ecx, 0x9584f0 */ ecx = 0x9584f0u;
  /* 849f8e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849f93u); f_547a00(c); RC_CHECKRET(0x849f93u, 0x547a00u, 0x849f93u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849f93 push 0x865860 */ { uint32_t v = 0x865860u; esp -= 4; ST32(esp, v); }
  /* 849f98 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x849f9du); f_822293(c); RC_CHECKRET(0x849f9du, 0x822293u, 0x849f9du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 849f9d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 849f9e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_849fa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38340);
  /* 849fa0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849fa2 push 0x87fed4 */ { uint32_t v = 0x87fed4u; esp -= 4; ST32(esp, v); }
  /* 849fa7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849fa9 mov ecx, 0x95836c */ ecx = 0x95836cu;
  /* 849fae call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849fb3u); f_547a00(c); RC_CHECKRET(0x849fb3u, 0x547a00u, 0x849fb3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849fb3 push 0x8658a0 */ { uint32_t v = 0x8658a0u; esp -= 4; ST32(esp, v); }
  /* 849fb8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x849fbdu); f_822293(c); RC_CHECKRET(0x849fbdu, 0x822293u, 0x849fbdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 849fbd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 849fbe ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_849fc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38341);
  /* 849fc0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849fc2 push 0x87fedc */ { uint32_t v = 0x87fedcu; esp -= 4; ST32(esp, v); }
  /* 849fc7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849fc9 mov ecx, 0x9585dc */ ecx = 0x9585dcu;
  /* 849fce call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849fd3u); f_547a00(c); RC_CHECKRET(0x849fd3u, 0x547a00u, 0x849fd3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849fd3 push 0x8658b0 */ { uint32_t v = 0x8658b0u; esp -= 4; ST32(esp, v); }
  /* 849fd8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x849fddu); f_822293(c); RC_CHECKRET(0x849fddu, 0x822293u, 0x849fddu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 849fdd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 849fde ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_849fe0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38342);
  /* 849fe0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849fe2 push 0x87fee8 */ { uint32_t v = 0x87fee8u; esp -= 4; ST32(esp, v); }
  /* 849fe7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 849fe9 mov ecx, 0x95810c */ ecx = 0x95810cu;
  /* 849fee call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x849ff3u); f_547a00(c); RC_CHECKRET(0x849ff3u, 0x547a00u, 0x849ff3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 849ff3 push 0x8658c0 */ { uint32_t v = 0x8658c0u; esp -= 4; ST32(esp, v); }
  /* 849ff8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x849ffdu); f_822293(c); RC_CHECKRET(0x849ffdu, 0x822293u, 0x849ffdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 849ffd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 849ffe ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84a000(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38343);
  /* 84a000 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a002 push 0x87fef4 */ { uint32_t v = 0x87fef4u; esp -= 4; ST32(esp, v); }
  /* 84a007 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a009 mov ecx, 0x958364 */ ecx = 0x958364u;
  /* 84a00e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84a013u); f_547a00(c); RC_CHECKRET(0x84a013u, 0x547a00u, 0x84a013u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84a013 push 0x8658d0 */ { uint32_t v = 0x8658d0u; esp -= 4; ST32(esp, v); }
  /* 84a018 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84a01du); f_822293(c); RC_CHECKRET(0x84a01du, 0x822293u, 0x84a01du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84a01d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84a01e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84a020(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38344);
  /* 84a020 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a022 push 0x87ff08 */ { uint32_t v = 0x87ff08u; esp -= 4; ST32(esp, v); }
  /* 84a027 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a029 mov ecx, 0x958e38 */ ecx = 0x958e38u;
  /* 84a02e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84a033u); f_547a00(c); RC_CHECKRET(0x84a033u, 0x547a00u, 0x84a033u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84a033 push 0x8658e0 */ { uint32_t v = 0x8658e0u; esp -= 4; ST32(esp, v); }
  /* 84a038 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84a03du); f_822293(c); RC_CHECKRET(0x84a03du, 0x822293u, 0x84a03du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84a03d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84a03e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84a040(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38345);
  /* 84a040 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a042 push 0x87eb9c */ { uint32_t v = 0x87eb9cu; esp -= 4; ST32(esp, v); }
  /* 84a047 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a049 mov ecx, 0x9584a8 */ ecx = 0x9584a8u;
  /* 84a04e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84a053u); f_547a00(c); RC_CHECKRET(0x84a053u, 0x547a00u, 0x84a053u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84a053 push 0x865900 */ { uint32_t v = 0x865900u; esp -= 4; ST32(esp, v); }
  /* 84a058 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84a05du); f_822293(c); RC_CHECKRET(0x84a05du, 0x822293u, 0x84a05du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84a05d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84a05e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84a060(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38346);
  /* 84a060 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a062 push 0x87ff1c */ { uint32_t v = 0x87ff1cu; esp -= 4; ST32(esp, v); }
  /* 84a067 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a069 mov ecx, 0x958454 */ ecx = 0x958454u;
  /* 84a06e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84a073u); f_547a00(c); RC_CHECKRET(0x84a073u, 0x547a00u, 0x84a073u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84a073 push 0x865910 */ { uint32_t v = 0x865910u; esp -= 4; ST32(esp, v); }
  /* 84a078 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84a07du); f_822293(c); RC_CHECKRET(0x84a07du, 0x822293u, 0x84a07du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84a07d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84a07e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84a080(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38347);
  /* 84a080 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a082 push 0x87ff34 */ { uint32_t v = 0x87ff34u; esp -= 4; ST32(esp, v); }
  /* 84a087 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a089 mov ecx, 0x958134 */ ecx = 0x958134u;
  /* 84a08e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84a093u); f_547a00(c); RC_CHECKRET(0x84a093u, 0x547a00u, 0x84a093u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84a093 push 0x865920 */ { uint32_t v = 0x865920u; esp -= 4; ST32(esp, v); }
  /* 84a098 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84a09du); f_822293(c); RC_CHECKRET(0x84a09du, 0x822293u, 0x84a09du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84a09d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84a09e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84a0a0(Ctx* restrict c) {
  f80 s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38348);
  /* 84a0a0 fld qword ptr [0x87ff48] */ s0 = ((f80)LDF64((uint32_t)(0x87ff48u)));
  /* 84a0a6 fcos  */ s0 = rc_fcos(s0);
  /* 84a0a8 fstp dword ptr [0x958338] */ STF32((uint32_t)(0x958338u), s0); ;
  /* 84a0ae ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x84a0a0u); RC_RETCHK(ecx, 0x84a0a0u); RC_RETCHK(edx, 0x84a0a0u); RC_RETCHK(ebx, 0x84a0a0u); RC_RETCHK(ebp, 0x84a0a0u); RC_RETCHK(esi, 0x84a0a0u); RC_RETCHK(edi, 0x84a0a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_84a0b0(Ctx* restrict c) {
  f80 s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38349);
  /* 84a0b0 fld qword ptr [0x87ff48] */ s0 = ((f80)LDF64((uint32_t)(0x87ff48u)));
  /* 84a0b6 fsin  */ s0 = rc_fsin(s0);
  /* 84a0b8 fstp dword ptr [0x958368] */ STF32((uint32_t)(0x958368u), s0); ;
  /* 84a0be ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x84a0b0u); RC_RETCHK(ecx, 0x84a0b0u); RC_RETCHK(edx, 0x84a0b0u); RC_RETCHK(ebx, 0x84a0b0u); RC_RETCHK(ebp, 0x84a0b0u); RC_RETCHK(esi, 0x84a0b0u); RC_RETCHK(edi, 0x84a0b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_84a0c0(Ctx* restrict c) {
  f80 s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38350);
  /* 84a0c0 fld qword ptr [0x87ff50] */ s0 = ((f80)LDF64((uint32_t)(0x87ff50u)));
  /* 84a0c6 fcos  */ s0 = rc_fcos(s0);
  /* 84a0c8 fstp dword ptr [0x958108] */ STF32((uint32_t)(0x958108u), s0); ;
  /* 84a0ce ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x84a0c0u); RC_RETCHK(ecx, 0x84a0c0u); RC_RETCHK(edx, 0x84a0c0u); RC_RETCHK(ebx, 0x84a0c0u); RC_RETCHK(ebp, 0x84a0c0u); RC_RETCHK(esi, 0x84a0c0u); RC_RETCHK(edi, 0x84a0c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_84a0d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38351);
  /* 84a0d0 mov dword ptr [0x9585f4], 0x3f32c432 */ ST32((uint32_t)(0x9585f4u), 0x3f32c432u);
  /* 84a0da ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x84a0d0u); RC_RETCHK(ecx, 0x84a0d0u); RC_RETCHK(edx, 0x84a0d0u); RC_RETCHK(ebx, 0x84a0d0u); RC_RETCHK(ebp, 0x84a0d0u); RC_RETCHK(esi, 0x84a0d0u); RC_RETCHK(edi, 0x84a0d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_84a0e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38352);
  /* 84a0e0 mov dword ptr [0x958360], 0x3f5f7263 */ ST32((uint32_t)(0x958360u), 0x3f5f7263u);
  /* 84a0ea ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x84a0e0u); RC_RETCHK(ecx, 0x84a0e0u); RC_RETCHK(edx, 0x84a0e0u); RC_RETCHK(ebx, 0x84a0e0u); RC_RETCHK(ebp, 0x84a0e0u); RC_RETCHK(esi, 0x84a0e0u); RC_RETCHK(edi, 0x84a0e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_84a0f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38353);
  /* 84a0f0 mov eax, dword ptr [0x91f41c] */ eax = LD32((uint32_t)(0x91f41cu));
  /* 84a0f5 mov dword ptr [0x9585bc], eax */ ST32((uint32_t)(0x9585bcu), eax);
  /* 84a0fa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x84a0f0u); RC_RETCHK(edx, 0x84a0f0u); RC_RETCHK(ebx, 0x84a0f0u); RC_RETCHK(ebp, 0x84a0f0u); RC_RETCHK(esi, 0x84a0f0u); RC_RETCHK(edi, 0x84a0f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_84a100(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38354);
  /* 84a100 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a102 push 0x87ff58 */ { uint32_t v = 0x87ff58u; esp -= 4; ST32(esp, v); }
  /* 84a107 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a109 mov ecx, 0x958bd4 */ ecx = 0x958bd4u;
  /* 84a10e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84a113u); f_547a00(c); RC_CHECKRET(0x84a113u, 0x547a00u, 0x84a113u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84a113 push 0x865930 */ { uint32_t v = 0x865930u; esp -= 4; ST32(esp, v); }
  /* 84a118 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84a11du); f_822293(c); RC_CHECKRET(0x84a11du, 0x822293u, 0x84a11du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84a11d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84a11e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84a120(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38355);
  /* 84a120 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a122 push 0x87ff68 */ { uint32_t v = 0x87ff68u; esp -= 4; ST32(esp, v); }
  /* 84a127 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a129 mov ecx, 0x958378 */ ecx = 0x958378u;
  /* 84a12e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84a133u); f_547a00(c); RC_CHECKRET(0x84a133u, 0x547a00u, 0x84a133u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84a133 push 0x865940 */ { uint32_t v = 0x865940u; esp -= 4; ST32(esp, v); }
  /* 84a138 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84a13du); f_822293(c); RC_CHECKRET(0x84a13du, 0x822293u, 0x84a13du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84a13d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84a13e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84a140(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38356);
  /* 84a140 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a142 push 0x87ff88 */ { uint32_t v = 0x87ff88u; esp -= 4; ST32(esp, v); }
  /* 84a147 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a149 mov ecx, 0x958580 */ ecx = 0x958580u;
  /* 84a14e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84a153u); f_547a00(c); RC_CHECKRET(0x84a153u, 0x547a00u, 0x84a153u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84a153 push 0x865950 */ { uint32_t v = 0x865950u; esp -= 4; ST32(esp, v); }
  /* 84a158 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84a15du); f_822293(c); RC_CHECKRET(0x84a15du, 0x822293u, 0x84a15du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84a15d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84a15e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84a160(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38357);
  /* 84a160 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a162 push 0x87ffac */ { uint32_t v = 0x87ffacu; esp -= 4; ST32(esp, v); }
  /* 84a167 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a169 mov ecx, 0x958798 */ ecx = 0x958798u;
  /* 84a16e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84a173u); f_547a00(c); RC_CHECKRET(0x84a173u, 0x547a00u, 0x84a173u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84a173 push 0x865960 */ { uint32_t v = 0x865960u; esp -= 4; ST32(esp, v); }
  /* 84a178 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84a17du); f_822293(c); RC_CHECKRET(0x84a17du, 0x822293u, 0x84a17du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84a17d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84a17e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84a180(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38358);
  /* 84a180 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a182 push 0x87ffc0 */ { uint32_t v = 0x87ffc0u; esp -= 4; ST32(esp, v); }
  /* 84a187 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a189 mov ecx, 0x958374 */ ecx = 0x958374u;
  /* 84a18e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84a193u); f_547a00(c); RC_CHECKRET(0x84a193u, 0x547a00u, 0x84a193u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84a193 push 0x865970 */ { uint32_t v = 0x865970u; esp -= 4; ST32(esp, v); }
  /* 84a198 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84a19du); f_822293(c); RC_CHECKRET(0x84a19du, 0x822293u, 0x84a19du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84a19d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84a19e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84a1a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38359);
  /* 84a1a0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a1a2 push 0x87ffd8 */ { uint32_t v = 0x87ffd8u; esp -= 4; ST32(esp, v); }
  /* 84a1a7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a1a9 mov ecx, 0x958174 */ ecx = 0x958174u;
  /* 84a1ae call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84a1b3u); f_547a00(c); RC_CHECKRET(0x84a1b3u, 0x547a00u, 0x84a1b3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84a1b3 push 0x865980 */ { uint32_t v = 0x865980u; esp -= 4; ST32(esp, v); }
  /* 84a1b8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84a1bdu); f_822293(c); RC_CHECKRET(0x84a1bdu, 0x822293u, 0x84a1bdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84a1bd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84a1be ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84a1c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38360);
  /* 84a1c0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a1c2 push 0x87ffe4 */ { uint32_t v = 0x87ffe4u; esp -= 4; ST32(esp, v); }
  /* 84a1c7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a1c9 mov ecx, 0x958884 */ ecx = 0x958884u;
  /* 84a1ce call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84a1d3u); f_547a00(c); RC_CHECKRET(0x84a1d3u, 0x547a00u, 0x84a1d3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84a1d3 push 0x865990 */ { uint32_t v = 0x865990u; esp -= 4; ST32(esp, v); }
  /* 84a1d8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84a1ddu); f_822293(c); RC_CHECKRET(0x84a1ddu, 0x822293u, 0x84a1ddu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84a1dd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84a1de ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84a1e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38361);
  /* 84a1e0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a1e2 push 0x87fff4 */ { uint32_t v = 0x87fff4u; esp -= 4; ST32(esp, v); }
  /* 84a1e7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a1e9 mov ecx, 0x958140 */ ecx = 0x958140u;
  /* 84a1ee call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84a1f3u); f_547a00(c); RC_CHECKRET(0x84a1f3u, 0x547a00u, 0x84a1f3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84a1f3 push 0x8659a0 */ { uint32_t v = 0x8659a0u; esp -= 4; ST32(esp, v); }
  /* 84a1f8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84a1fdu); f_822293(c); RC_CHECKRET(0x84a1fdu, 0x822293u, 0x84a1fdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84a1fd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84a1fe ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84a200(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38362);
  /* 84a200 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a202 push 0x880004 */ { uint32_t v = 0x880004u; esp -= 4; ST32(esp, v); }
  /* 84a207 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a209 mov ecx, 0x9587d0 */ ecx = 0x9587d0u;
  /* 84a20e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84a213u); f_547a00(c); RC_CHECKRET(0x84a213u, 0x547a00u, 0x84a213u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84a213 push 0x8659b0 */ { uint32_t v = 0x8659b0u; esp -= 4; ST32(esp, v); }
  /* 84a218 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84a21du); f_822293(c); RC_CHECKRET(0x84a21du, 0x822293u, 0x84a21du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84a21d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84a21e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84a220(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38363);
  /* 84a220 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a222 push 0x880014 */ { uint32_t v = 0x880014u; esp -= 4; ST32(esp, v); }
  /* 84a227 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a229 mov ecx, 0x95813c */ ecx = 0x95813cu;
  /* 84a22e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84a233u); f_547a00(c); RC_CHECKRET(0x84a233u, 0x547a00u, 0x84a233u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84a233 push 0x8659c0 */ { uint32_t v = 0x8659c0u; esp -= 4; ST32(esp, v); }
  /* 84a238 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84a23du); f_822293(c); RC_CHECKRET(0x84a23du, 0x822293u, 0x84a23du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84a23d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84a23e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84a240(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38364);
  /* 84a240 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a242 push 0x88002c */ { uint32_t v = 0x88002cu; esp -= 4; ST32(esp, v); }
  /* 84a247 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a249 mov ecx, 0x9585f0 */ ecx = 0x9585f0u;
  /* 84a24e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84a253u); f_547a00(c); RC_CHECKRET(0x84a253u, 0x547a00u, 0x84a253u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84a253 push 0x8659d0 */ { uint32_t v = 0x8659d0u; esp -= 4; ST32(esp, v); }
  /* 84a258 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84a25du); f_822293(c); RC_CHECKRET(0x84a25du, 0x822293u, 0x84a25du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84a25d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84a25e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84a260(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38365);
  /* 84a260 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 84a261 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 84a262 mov esi, 0x958188 */ esi = 0x958188u;
  /* 84a267 mov edi, 2 */ edi = 0x2u;
  /* 84a26c lea esp, [esp] */ esp = (uint32_t)(esp);
L_84a270:
  /* 84a270 mov ecx, esi */ ecx = esi;
  /* 84a272 call 0x4bd930 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5438)) { c->esp -= 4; ST32(c->esp, 0x84a277u); f_4bd930(c); RC_CHECKRET(0x84a277u, 0x4bd930u, 0x84a277u); } else rc_native(c, 0x4bd930u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 84a277 add esi, 0x9c */ { uint32_t a = esi, b = 0x9cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 84a27d dec edi */ { uint32_t a = edi, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 84a27e jne 0x84a270 */ if (!zf) { BARRIER; goto L_84a270; }
  /* 84a280 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 84a281 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 84a282 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x84a260u); RC_RETCHK(ebx, 0x84a260u); RC_RETCHK(ebp, 0x84a260u); RC_RETCHK(esi, 0x84a260u); RC_RETCHK(edi, 0x84a260u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_84a290(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38366);
  /* 84a290 mov ecx, 0x958e70 */ ecx = 0x958e70u;
  /* 84a295 call 0x527010 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(8583)) { c->esp -= 4; ST32(c->esp, 0x84a29au); f_527010(c); RC_CHECKRET(0x84a29au, 0x527010u, 0x84a29au); } else rc_native(c, 0x527010u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 84a29a mov ecx, 0x958f74 */ ecx = 0x958f74u;
  /* 84a29f call 0x527010 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(8583)) { c->esp -= 4; ST32(c->esp, 0x84a2a4u); f_527010(c); RC_CHECKRET(0x84a2a4u, 0x527010u, 0x84a2a4u); } else rc_native(c, 0x527010u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 84a2a4 mov ecx, 0x959078 */ ecx = 0x959078u;
  /* 84a2a9 jmp 0x527010 */ SYNC_OUT; rc_tail(c, 0x527010u); return;
}

void f_84a2b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38367);
  /* 84a2b0 mov ecx, 0x9588a8 */ ecx = 0x9588a8u;
  /* 84a2b5 call 0x527010 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(8583)) { c->esp -= 4; ST32(c->esp, 0x84a2bau); f_527010(c); RC_CHECKRET(0x84a2bau, 0x527010u, 0x84a2bau); } else rc_native(c, 0x527010u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 84a2ba mov ecx, 0x9589ac */ ecx = 0x9589acu;
  /* 84a2bf call 0x527010 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(8583)) { c->esp -= 4; ST32(c->esp, 0x84a2c4u); f_527010(c); RC_CHECKRET(0x84a2c4u, 0x527010u, 0x84a2c4u); } else rc_native(c, 0x527010u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 84a2c4 mov ecx, 0x958ab0 */ ecx = 0x958ab0u;
  /* 84a2c9 jmp 0x527010 */ SYNC_OUT; rc_tail(c, 0x527010u); return;
}

void f_84a2d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38368);
  /* 84a2d0 mov ecx, 0x958610 */ ecx = 0x958610u;
  /* 84a2d5 jmp 0x527010 */ SYNC_OUT; rc_tail(c, 0x527010u); return;
}

void f_84a2e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38369);
  /* 84a2e0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a2e2 push 0x880058 */ { uint32_t v = 0x880058u; esp -= 4; ST32(esp, v); }
  /* 84a2e7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a2e9 mov ecx, 0x9585f8 */ ecx = 0x9585f8u;
  /* 84a2ee call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84a2f3u); f_547a00(c); RC_CHECKRET(0x84a2f3u, 0x547a00u, 0x84a2f3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84a2f3 push 0x8659e0 */ { uint32_t v = 0x8659e0u; esp -= 4; ST32(esp, v); }
  /* 84a2f8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84a2fdu); f_822293(c); RC_CHECKRET(0x84a2fdu, 0x822293u, 0x84a2fdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84a2fd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84a2fe ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84a300(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38370);
  /* 84a300 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a302 push 0x880068 */ { uint32_t v = 0x880068u; esp -= 4; ST32(esp, v); }
  /* 84a307 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a309 mov ecx, 0x95873c */ ecx = 0x95873cu;
  /* 84a30e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84a313u); f_547a00(c); RC_CHECKRET(0x84a313u, 0x547a00u, 0x84a313u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84a313 push 0x8659f0 */ { uint32_t v = 0x8659f0u; esp -= 4; ST32(esp, v); }
  /* 84a318 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84a31du); f_822293(c); RC_CHECKRET(0x84a31du, 0x822293u, 0x84a31du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84a31d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84a31e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84a320(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38371);
  /* 84a320 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a322 push 0x88007c */ { uint32_t v = 0x88007cu; esp -= 4; ST32(esp, v); }
  /* 84a327 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a329 mov ecx, 0x9582d0 */ ecx = 0x9582d0u;
  /* 84a32e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84a333u); f_547a00(c); RC_CHECKRET(0x84a333u, 0x547a00u, 0x84a333u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84a333 push 0x865a00 */ { uint32_t v = 0x865a00u; esp -= 4; ST32(esp, v); }
  /* 84a338 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84a33du); f_822293(c); RC_CHECKRET(0x84a33du, 0x822293u, 0x84a33du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84a33d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84a33e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84a340(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38372);
  /* 84a340 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a342 push 0x87eb9c */ { uint32_t v = 0x87eb9cu; esp -= 4; ST32(esp, v); }
  /* 84a347 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a349 mov ecx, 0x9584bc */ ecx = 0x9584bcu;
  /* 84a34e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84a353u); f_547a00(c); RC_CHECKRET(0x84a353u, 0x547a00u, 0x84a353u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84a353 push 0x865a10 */ { uint32_t v = 0x865a10u; esp -= 4; ST32(esp, v); }
  /* 84a358 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84a35du); f_822293(c); RC_CHECKRET(0x84a35du, 0x822293u, 0x84a35du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84a35d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84a35e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84a360(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38373);
  /* 84a360 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a362 push 0x880090 */ { uint32_t v = 0x880090u; esp -= 4; ST32(esp, v); }
  /* 84a367 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a369 mov ecx, 0x958e60 */ ecx = 0x958e60u;
  /* 84a36e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84a373u); f_547a00(c); RC_CHECKRET(0x84a373u, 0x547a00u, 0x84a373u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84a373 push 0x865a20 */ { uint32_t v = 0x865a20u; esp -= 4; ST32(esp, v); }
  /* 84a378 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84a37du); f_822293(c); RC_CHECKRET(0x84a37du, 0x822293u, 0x84a37du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84a37d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84a37e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84a380(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38374);
  /* 84a380 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a382 push 0x8800a4 */ { uint32_t v = 0x8800a4u; esp -= 4; ST32(esp, v); }
  /* 84a387 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a389 mov ecx, 0x958790 */ ecx = 0x958790u;
  /* 84a38e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84a393u); f_547a00(c); RC_CHECKRET(0x84a393u, 0x547a00u, 0x84a393u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84a393 push 0x865a50 */ { uint32_t v = 0x865a50u; esp -= 4; ST32(esp, v); }
  /* 84a398 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84a39du); f_822293(c); RC_CHECKRET(0x84a39du, 0x822293u, 0x84a39du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84a39d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84a39e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84a3a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38375);
  /* 84a3a0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a3a2 push 0x8800b8 */ { uint32_t v = 0x8800b8u; esp -= 4; ST32(esp, v); }
  /* 84a3a7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a3a9 mov ecx, 0x9584fc */ ecx = 0x9584fcu;
  /* 84a3ae call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84a3b3u); f_547a00(c); RC_CHECKRET(0x84a3b3u, 0x547a00u, 0x84a3b3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84a3b3 push 0x865a70 */ { uint32_t v = 0x865a70u; esp -= 4; ST32(esp, v); }
  /* 84a3b8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84a3bdu); f_822293(c); RC_CHECKRET(0x84a3bdu, 0x822293u, 0x84a3bdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84a3bd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84a3be ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84a3c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38376);
  /* 84a3c0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a3c2 push 0x8800c4 */ { uint32_t v = 0x8800c4u; esp -= 4; ST32(esp, v); }
  /* 84a3c7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a3c9 mov ecx, 0x9583b8 */ ecx = 0x9583b8u;
  /* 84a3ce call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84a3d3u); f_547a00(c); RC_CHECKRET(0x84a3d3u, 0x547a00u, 0x84a3d3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84a3d3 push 0x865a80 */ { uint32_t v = 0x865a80u; esp -= 4; ST32(esp, v); }
  /* 84a3d8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84a3ddu); f_822293(c); RC_CHECKRET(0x84a3ddu, 0x822293u, 0x84a3ddu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84a3dd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84a3de ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84a3e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38377);
  /* 84a3e0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a3e2 push 0x8800dc */ { uint32_t v = 0x8800dcu; esp -= 4; ST32(esp, v); }
  /* 84a3e7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a3e9 mov ecx, 0x958524 */ ecx = 0x958524u;
  /* 84a3ee call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84a3f3u); f_547a00(c); RC_CHECKRET(0x84a3f3u, 0x547a00u, 0x84a3f3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84a3f3 push 0x865a90 */ { uint32_t v = 0x865a90u; esp -= 4; ST32(esp, v); }
  /* 84a3f8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84a3fdu); f_822293(c); RC_CHECKRET(0x84a3fdu, 0x822293u, 0x84a3fdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84a3fd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84a3fe ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84a400(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38378);
  /* 84a400 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a402 push 0x8800f4 */ { uint32_t v = 0x8800f4u; esp -= 4; ST32(esp, v); }
  /* 84a407 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a409 mov ecx, 0x95882c */ ecx = 0x95882cu;
  /* 84a40e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84a413u); f_547a00(c); RC_CHECKRET(0x84a413u, 0x547a00u, 0x84a413u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84a413 push 0x865aa0 */ { uint32_t v = 0x865aa0u; esp -= 4; ST32(esp, v); }
  /* 84a418 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84a41du); f_822293(c); RC_CHECKRET(0x84a41du, 0x822293u, 0x84a41du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84a41d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84a41e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84a420(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38379);
  /* 84a420 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a422 push 0x880110 */ { uint32_t v = 0x880110u; esp -= 4; ST32(esp, v); }
  /* 84a427 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a429 mov ecx, 0x9585c0 */ ecx = 0x9585c0u;
  /* 84a42e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84a433u); f_547a00(c); RC_CHECKRET(0x84a433u, 0x547a00u, 0x84a433u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84a433 push 0x865ab0 */ { uint32_t v = 0x865ab0u; esp -= 4; ST32(esp, v); }
  /* 84a438 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84a43du); f_822293(c); RC_CHECKRET(0x84a43du, 0x822293u, 0x84a43du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84a43d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84a43e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84a440(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38380);
  /* 84a440 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a442 push 0x880124 */ { uint32_t v = 0x880124u; esp -= 4; ST32(esp, v); }
  /* 84a447 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a449 mov ecx, 0x9587e0 */ ecx = 0x9587e0u;
  /* 84a44e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84a453u); f_547a00(c); RC_CHECKRET(0x84a453u, 0x547a00u, 0x84a453u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84a453 push 0x865ac0 */ { uint32_t v = 0x865ac0u; esp -= 4; ST32(esp, v); }
  /* 84a458 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84a45du); f_822293(c); RC_CHECKRET(0x84a45du, 0x822293u, 0x84a45du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84a45d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84a45e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84a460(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38381);
  /* 84a460 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a462 push 0x8800b8 */ { uint32_t v = 0x8800b8u; esp -= 4; ST32(esp, v); }
  /* 84a467 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a469 mov ecx, 0x9584ac */ ecx = 0x9584acu;
  /* 84a46e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84a473u); f_547a00(c); RC_CHECKRET(0x84a473u, 0x547a00u, 0x84a473u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84a473 push 0x865ad0 */ { uint32_t v = 0x865ad0u; esp -= 4; ST32(esp, v); }
  /* 84a478 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84a47du); f_822293(c); RC_CHECKRET(0x84a47du, 0x822293u, 0x84a47du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84a47d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84a47e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84a480(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38382);
  /* 84a480 mov dword ptr [0x95847c], 0x40490fdb */ ST32((uint32_t)(0x95847cu), 0x40490fdbu);
  /* 84a48a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x84a480u); RC_RETCHK(ecx, 0x84a480u); RC_RETCHK(edx, 0x84a480u); RC_RETCHK(ebx, 0x84a480u); RC_RETCHK(ebp, 0x84a480u); RC_RETCHK(esi, 0x84a480u); RC_RETCHK(edi, 0x84a480u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_84a490(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38383);
  /* 84a490 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a492 push 0x880138 */ { uint32_t v = 0x880138u; esp -= 4; ST32(esp, v); }
  /* 84a497 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a499 mov ecx, 0x9584b8 */ ecx = 0x9584b8u;
  /* 84a49e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84a4a3u); f_547a00(c); RC_CHECKRET(0x84a4a3u, 0x547a00u, 0x84a4a3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84a4a3 push 0x865ae0 */ { uint32_t v = 0x865ae0u; esp -= 4; ST32(esp, v); }
  /* 84a4a8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84a4adu); f_822293(c); RC_CHECKRET(0x84a4adu, 0x822293u, 0x84a4adu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84a4ad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84a4ae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84a4b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38384);
  /* 84a4b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a4b2 push 0x880140 */ { uint32_t v = 0x880140u; esp -= 4; ST32(esp, v); }
  /* 84a4b7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a4b9 mov ecx, 0x958300 */ ecx = 0x958300u;
  /* 84a4be call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84a4c3u); f_547a00(c); RC_CHECKRET(0x84a4c3u, 0x547a00u, 0x84a4c3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84a4c3 push 0x865af0 */ { uint32_t v = 0x865af0u; esp -= 4; ST32(esp, v); }
  /* 84a4c8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84a4cdu); f_822293(c); RC_CHECKRET(0x84a4cdu, 0x822293u, 0x84a4cdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84a4cd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84a4ce ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84a4d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38385);
  /* 84a4d0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a4d2 push 0x880150 */ { uint32_t v = 0x880150u; esp -= 4; ST32(esp, v); }
  /* 84a4d7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a4d9 mov ecx, 0x9591a4 */ ecx = 0x9591a4u;
  /* 84a4de call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84a4e3u); f_547a00(c); RC_CHECKRET(0x84a4e3u, 0x547a00u, 0x84a4e3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84a4e3 push 0x865b00 */ { uint32_t v = 0x865b00u; esp -= 4; ST32(esp, v); }
  /* 84a4e8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84a4edu); f_822293(c); RC_CHECKRET(0x84a4edu, 0x822293u, 0x84a4edu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84a4ed pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84a4ee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84a4f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38386);
  /* 84a4f0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a4f2 push 0x880164 */ { uint32_t v = 0x880164u; esp -= 4; ST32(esp, v); }
  /* 84a4f7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a4f9 mov ecx, 0x9584c8 */ ecx = 0x9584c8u;
  /* 84a4fe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84a503u); f_547a00(c); RC_CHECKRET(0x84a503u, 0x547a00u, 0x84a503u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84a503 push 0x865b20 */ { uint32_t v = 0x865b20u; esp -= 4; ST32(esp, v); }
  /* 84a508 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84a50du); f_822293(c); RC_CHECKRET(0x84a50du, 0x822293u, 0x84a50du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84a50d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84a50e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84a510(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38387);
  /* 84a510 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a512 push 0x88016c */ { uint32_t v = 0x88016cu; esp -= 4; ST32(esp, v); }
  /* 84a517 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a519 mov ecx, 0x958e64 */ ecx = 0x958e64u;
  /* 84a51e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84a523u); f_547a00(c); RC_CHECKRET(0x84a523u, 0x547a00u, 0x84a523u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84a523 push 0x865b30 */ { uint32_t v = 0x865b30u; esp -= 4; ST32(esp, v); }
  /* 84a528 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84a52du); f_822293(c); RC_CHECKRET(0x84a52du, 0x822293u, 0x84a52du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84a52d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84a52e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84a530(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38388);
  /* 84a530 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a532 push 0x880180 */ { uint32_t v = 0x880180u; esp -= 4; ST32(esp, v); }
  /* 84a537 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a539 mov ecx, 0x958c30 */ ecx = 0x958c30u;
  /* 84a53e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84a543u); f_547a00(c); RC_CHECKRET(0x84a543u, 0x547a00u, 0x84a543u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84a543 push 0x865b40 */ { uint32_t v = 0x865b40u; esp -= 4; ST32(esp, v); }
  /* 84a548 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84a54du); f_822293(c); RC_CHECKRET(0x84a54du, 0x822293u, 0x84a54du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84a54d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84a54e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84a550(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38389);
  /* 84a550 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a552 push 0x8801a0 */ { uint32_t v = 0x8801a0u; esp -= 4; ST32(esp, v); }
  /* 84a557 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a559 mov ecx, 0x958e3c */ ecx = 0x958e3cu;
  /* 84a55e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84a563u); f_547a00(c); RC_CHECKRET(0x84a563u, 0x547a00u, 0x84a563u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84a563 push 0x865b50 */ { uint32_t v = 0x865b50u; esp -= 4; ST32(esp, v); }
  /* 84a568 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84a56du); f_822293(c); RC_CHECKRET(0x84a56du, 0x822293u, 0x84a56du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84a56d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84a56e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84a570(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38390);
  /* 84a570 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a572 push 0x8801b0 */ { uint32_t v = 0x8801b0u; esp -= 4; ST32(esp, v); }
  /* 84a577 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a579 mov ecx, 0x958334 */ ecx = 0x958334u;
  /* 84a57e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84a583u); f_547a00(c); RC_CHECKRET(0x84a583u, 0x547a00u, 0x84a583u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84a583 push 0x865b60 */ { uint32_t v = 0x865b60u; esp -= 4; ST32(esp, v); }
  /* 84a588 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84a58du); f_822293(c); RC_CHECKRET(0x84a58du, 0x822293u, 0x84a58du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84a58d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84a58e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84a590(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38391);
  /* 84a590 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a592 push 0x8801c0 */ { uint32_t v = 0x8801c0u; esp -= 4; ST32(esp, v); }
  /* 84a597 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a599 mov ecx, 0x958130 */ ecx = 0x958130u;
  /* 84a59e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84a5a3u); f_547a00(c); RC_CHECKRET(0x84a5a3u, 0x547a00u, 0x84a5a3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84a5a3 push 0x865b70 */ { uint32_t v = 0x865b70u; esp -= 4; ST32(esp, v); }
  /* 84a5a8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84a5adu); f_822293(c); RC_CHECKRET(0x84a5adu, 0x822293u, 0x84a5adu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84a5ad pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84a5ae ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84a5b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38392);
  /* 84a5b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a5b2 push 0x8801d4 */ { uint32_t v = 0x8801d4u; esp -= 4; ST32(esp, v); }
  /* 84a5b7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a5b9 mov ecx, 0x958408 */ ecx = 0x958408u;
  /* 84a5be call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84a5c3u); f_547a00(c); RC_CHECKRET(0x84a5c3u, 0x547a00u, 0x84a5c3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84a5c3 push 0x865b80 */ { uint32_t v = 0x865b80u; esp -= 4; ST32(esp, v); }
  /* 84a5c8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84a5cdu); f_822293(c); RC_CHECKRET(0x84a5cdu, 0x822293u, 0x84a5cdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84a5cd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84a5ce ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84a5d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38393);
  /* 84a5d0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a5d2 push 0x8801e8 */ { uint32_t v = 0x8801e8u; esp -= 4; ST32(esp, v); }
  /* 84a5d7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a5d9 mov ecx, 0x958870 */ ecx = 0x958870u;
  /* 84a5de call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84a5e3u); f_547a00(c); RC_CHECKRET(0x84a5e3u, 0x547a00u, 0x84a5e3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84a5e3 push 0x865b90 */ { uint32_t v = 0x865b90u; esp -= 4; ST32(esp, v); }
  /* 84a5e8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84a5edu); f_822293(c); RC_CHECKRET(0x84a5edu, 0x822293u, 0x84a5edu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84a5ed pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84a5ee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84a5f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38394);
  /* 84a5f0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a5f2 push 0x8801f8 */ { uint32_t v = 0x8801f8u; esp -= 4; ST32(esp, v); }
  /* 84a5f7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a5f9 mov ecx, 0x958534 */ ecx = 0x958534u;
  /* 84a5fe call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84a603u); f_547a00(c); RC_CHECKRET(0x84a603u, 0x547a00u, 0x84a603u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84a603 push 0x865ba0 */ { uint32_t v = 0x865ba0u; esp -= 4; ST32(esp, v); }
  /* 84a608 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84a60du); f_822293(c); RC_CHECKRET(0x84a60du, 0x822293u, 0x84a60du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84a60d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84a60e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84a610(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38395);
  /* 84a610 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a612 push 0x880204 */ { uint32_t v = 0x880204u; esp -= 4; ST32(esp, v); }
  /* 84a617 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a619 mov ecx, 0x9583a8 */ ecx = 0x9583a8u;
  /* 84a61e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84a623u); f_547a00(c); RC_CHECKRET(0x84a623u, 0x547a00u, 0x84a623u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84a623 push 0x865bb0 */ { uint32_t v = 0x865bb0u; esp -= 4; ST32(esp, v); }
  /* 84a628 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84a62du); f_822293(c); RC_CHECKRET(0x84a62du, 0x822293u, 0x84a62du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84a62d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84a62e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84a630(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38396);
  /* 84a630 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a632 push 0x880210 */ { uint32_t v = 0x880210u; esp -= 4; ST32(esp, v); }
  /* 84a637 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a639 mov ecx, 0x958464 */ ecx = 0x958464u;
  /* 84a63e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84a643u); f_547a00(c); RC_CHECKRET(0x84a643u, 0x547a00u, 0x84a643u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84a643 push 0x865bc0 */ { uint32_t v = 0x865bc0u; esp -= 4; ST32(esp, v); }
  /* 84a648 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84a64du); f_822293(c); RC_CHECKRET(0x84a64du, 0x822293u, 0x84a64du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84a64d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84a64e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84a650(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38397);
  /* 84a650 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a652 push 0x88021c */ { uint32_t v = 0x88021cu; esp -= 4; ST32(esp, v); }
  /* 84a657 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a659 mov ecx, 0x9585a8 */ ecx = 0x9585a8u;
  /* 84a65e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84a663u); f_547a00(c); RC_CHECKRET(0x84a663u, 0x547a00u, 0x84a663u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84a663 push 0x865bd0 */ { uint32_t v = 0x865bd0u; esp -= 4; ST32(esp, v); }
  /* 84a668 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84a66du); f_822293(c); RC_CHECKRET(0x84a66du, 0x822293u, 0x84a66du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84a66d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84a66e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84a670(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38398);
  /* 84a670 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a672 push 0x880228 */ { uint32_t v = 0x880228u; esp -= 4; ST32(esp, v); }
  /* 84a677 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a679 mov ecx, 0x958554 */ ecx = 0x958554u;
  /* 84a67e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84a683u); f_547a00(c); RC_CHECKRET(0x84a683u, 0x547a00u, 0x84a683u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84a683 push 0x865be0 */ { uint32_t v = 0x865be0u; esp -= 4; ST32(esp, v); }
  /* 84a688 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84a68du); f_822293(c); RC_CHECKRET(0x84a68du, 0x822293u, 0x84a68du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84a68d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84a68e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84a690(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38399);
  /* 84a690 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 84a693 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a695 push 0x880234 */ { uint32_t v = 0x880234u; esp -= 4; ST32(esp, v); }
  /* 84a69a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a69c lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 84a6a0 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84a6a5u); f_547a00(c); RC_CHECKRET(0x84a6a5u, 0x547a00u, 0x84a6a5u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84a6a5 mov ecx, 0x95881c */ ecx = 0x95881cu;
  /* 84a6aa call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x84a6afu); fi_50db50(c); RC_CHECKRET(0x84a6afu, 0x50db50u, 0x84a6afu); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 84a6af push 0x37 */ { uint32_t v = 0x37u; esp -= 4; ST32(esp, v); }
  /* 84a6b1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 84a6b2 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 84a6b6 mov eax, esp */ eax = esp;
  /* 84a6b8 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 84a6ba mov ecx, 0x95881c */ ecx = 0x95881cu;
  /* 84a6bf mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 84a6c3 call 0x4201e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(662)) { c->esp -= 4; ST32(c->esp, 0x84a6c8u); fi_4201e0(c); RC_CHECKRET(0x84a6c8u, 0x4201e0u, 0x84a6c8u); } else rc_native(c, 0x4201e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 84a6c8 push 0x865bf0 */ { uint32_t v = 0x865bf0u; esp -= 4; ST32(esp, v); }
  /* 84a6cd call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84a6d2u); f_822293(c); RC_CHECKRET(0x84a6d2u, 0x822293u, 0x84a6d2u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84a6d2 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 84a6d5 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84a6e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38400);
  /* 84a6e0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a6e2 push 0x87ebdc */ { uint32_t v = 0x87ebdcu; esp -= 4; ST32(esp, v); }
  /* 84a6e7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a6e9 mov ecx, 0x958470 */ ecx = 0x958470u;
  /* 84a6ee call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84a6f3u); f_547a00(c); RC_CHECKRET(0x84a6f3u, 0x547a00u, 0x84a6f3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84a6f3 push 0x865c00 */ { uint32_t v = 0x865c00u; esp -= 4; ST32(esp, v); }
  /* 84a6f8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84a6fdu); f_822293(c); RC_CHECKRET(0x84a6fdu, 0x822293u, 0x84a6fdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84a6fd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84a6fe ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84a700(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38401);
  /* 84a700 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a702 push 0x87ebec */ { uint32_t v = 0x87ebecu; esp -= 4; ST32(esp, v); }
  /* 84a707 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a709 mov ecx, 0x9583c0 */ ecx = 0x9583c0u;
  /* 84a70e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84a713u); f_547a00(c); RC_CHECKRET(0x84a713u, 0x547a00u, 0x84a713u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84a713 push 0x865c30 */ { uint32_t v = 0x865c30u; esp -= 4; ST32(esp, v); }
  /* 84a718 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84a71du); f_822293(c); RC_CHECKRET(0x84a71du, 0x822293u, 0x84a71du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84a71d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84a71e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84a720(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38402);
  /* 84a720 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a722 push 0x87ebf8 */ { uint32_t v = 0x87ebf8u; esp -= 4; ST32(esp, v); }
  /* 84a727 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a729 mov ecx, 0x958484 */ ecx = 0x958484u;
  /* 84a72e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84a733u); f_547a00(c); RC_CHECKRET(0x84a733u, 0x547a00u, 0x84a733u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84a733 push 0x865c60 */ { uint32_t v = 0x865c60u; esp -= 4; ST32(esp, v); }
  /* 84a738 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84a73du); f_822293(c); RC_CHECKRET(0x84a73du, 0x822293u, 0x84a73du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84a73d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84a73e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84a740(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38403);
  /* 84a740 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a742 push 0x880244 */ { uint32_t v = 0x880244u; esp -= 4; ST32(esp, v); }
  /* 84a747 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a749 mov ecx, 0x958530 */ ecx = 0x958530u;
  /* 84a74e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84a753u); f_547a00(c); RC_CHECKRET(0x84a753u, 0x547a00u, 0x84a753u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84a753 push 0x865c90 */ { uint32_t v = 0x865c90u; esp -= 4; ST32(esp, v); }
  /* 84a758 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84a75du); f_822293(c); RC_CHECKRET(0x84a75du, 0x822293u, 0x84a75du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84a75d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84a75e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84a760(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38404);
  /* 84a760 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a762 push 0x880294 */ { uint32_t v = 0x880294u; esp -= 4; ST32(esp, v); }
  /* 84a767 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a769 mov ecx, 0x958bd8 */ ecx = 0x958bd8u;
  /* 84a76e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84a773u); f_547a00(c); RC_CHECKRET(0x84a773u, 0x547a00u, 0x84a773u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84a773 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a775 push 0x880284 */ { uint32_t v = 0x880284u; esp -= 4; ST32(esp, v); }
  /* 84a77a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a77c mov ecx, 0x958bdc */ ecx = 0x958bdcu;
  /* 84a781 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84a786u); f_547a00(c); RC_CHECKRET(0x84a786u, 0x547a00u, 0x84a786u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84a786 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a788 push 0x880274 */ { uint32_t v = 0x880274u; esp -= 4; ST32(esp, v); }
  /* 84a78d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a78f mov ecx, 0x958be0 */ ecx = 0x958be0u;
  /* 84a794 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84a799u); f_547a00(c); RC_CHECKRET(0x84a799u, 0x547a00u, 0x84a799u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84a799 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a79b push 0x880264 */ { uint32_t v = 0x880264u; esp -= 4; ST32(esp, v); }
  /* 84a7a0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a7a2 mov ecx, 0x958be4 */ ecx = 0x958be4u;
  /* 84a7a7 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84a7acu); f_547a00(c); RC_CHECKRET(0x84a7acu, 0x547a00u, 0x84a7acu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84a7ac push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a7ae push 0x880254 */ { uint32_t v = 0x880254u; esp -= 4; ST32(esp, v); }
  /* 84a7b3 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a7b5 mov ecx, 0x958be8 */ ecx = 0x958be8u;
  /* 84a7ba call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84a7bfu); f_547a00(c); RC_CHECKRET(0x84a7bfu, 0x547a00u, 0x84a7bfu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84a7bf push 0x865ca0 */ { uint32_t v = 0x865ca0u; esp -= 4; ST32(esp, v); }
  /* 84a7c4 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84a7c9u); f_822293(c); RC_CHECKRET(0x84a7c9u, 0x822293u, 0x84a7c9u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84a7c9 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84a7ca ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84a7d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38405);
  /* 84a7d0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a7d2 push 0x8802dc */ { uint32_t v = 0x8802dcu; esp -= 4; ST32(esp, v); }
  /* 84a7d7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a7d9 mov ecx, 0x9583d8 */ ecx = 0x9583d8u;
  /* 84a7de call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84a7e3u); f_547a00(c); RC_CHECKRET(0x84a7e3u, 0x547a00u, 0x84a7e3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84a7e3 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a7e5 push 0x8802d4 */ { uint32_t v = 0x8802d4u; esp -= 4; ST32(esp, v); }
  /* 84a7ea push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a7ec mov ecx, 0x9583dc */ ecx = 0x9583dcu;
  /* 84a7f1 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84a7f6u); f_547a00(c); RC_CHECKRET(0x84a7f6u, 0x547a00u, 0x84a7f6u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84a7f6 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a7f8 push 0x8802c4 */ { uint32_t v = 0x8802c4u; esp -= 4; ST32(esp, v); }
  /* 84a7fd push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a7ff mov ecx, 0x9583e0 */ ecx = 0x9583e0u;
  /* 84a804 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84a809u); f_547a00(c); RC_CHECKRET(0x84a809u, 0x547a00u, 0x84a809u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84a809 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a80b push 0x8802b4 */ { uint32_t v = 0x8802b4u; esp -= 4; ST32(esp, v); }
  /* 84a810 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a812 mov ecx, 0x9583e4 */ ecx = 0x9583e4u;
  /* 84a817 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84a81cu); f_547a00(c); RC_CHECKRET(0x84a81cu, 0x547a00u, 0x84a81cu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84a81c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a81e push 0x8802a4 */ { uint32_t v = 0x8802a4u; esp -= 4; ST32(esp, v); }
  /* 84a823 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a825 mov ecx, 0x9583e8 */ ecx = 0x9583e8u;
  /* 84a82a call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84a82fu); f_547a00(c); RC_CHECKRET(0x84a82fu, 0x547a00u, 0x84a82fu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84a82f push 0x865cc0 */ { uint32_t v = 0x865cc0u; esp -= 4; ST32(esp, v); }
  /* 84a834 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84a839u); f_822293(c); RC_CHECKRET(0x84a839u, 0x822293u, 0x84a839u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84a839 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84a83a ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84a840(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38406);
  /* 84a840 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a842 push 0x8802e8 */ { uint32_t v = 0x8802e8u; esp -= 4; ST32(esp, v); }
  /* 84a847 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a849 mov ecx, 0x958528 */ ecx = 0x958528u;
  /* 84a84e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84a853u); f_547a00(c); RC_CHECKRET(0x84a853u, 0x547a00u, 0x84a853u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84a853 push 0x865ce0 */ { uint32_t v = 0x865ce0u; esp -= 4; ST32(esp, v); }
  /* 84a858 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84a85du); f_822293(c); RC_CHECKRET(0x84a85du, 0x822293u, 0x84a85du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84a85d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84a85e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84a860(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38407);
  /* 84a860 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a862 push 0x8802f4 */ { uint32_t v = 0x8802f4u; esp -= 4; ST32(esp, v); }
  /* 84a867 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a869 mov ecx, 0x958398 */ ecx = 0x958398u;
  /* 84a86e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84a873u); f_547a00(c); RC_CHECKRET(0x84a873u, 0x547a00u, 0x84a873u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84a873 push 0x865cf0 */ { uint32_t v = 0x865cf0u; esp -= 4; ST32(esp, v); }
  /* 84a878 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84a87du); f_822293(c); RC_CHECKRET(0x84a87du, 0x822293u, 0x84a87du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84a87d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84a87e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84a880(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38408);
  /* 84a880 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a882 push 0x880300 */ { uint32_t v = 0x880300u; esp -= 4; ST32(esp, v); }
  /* 84a887 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a889 mov ecx, 0x958e30 */ ecx = 0x958e30u;
  /* 84a88e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84a893u); f_547a00(c); RC_CHECKRET(0x84a893u, 0x547a00u, 0x84a893u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84a893 push 0x865d10 */ { uint32_t v = 0x865d10u; esp -= 4; ST32(esp, v); }
  /* 84a898 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84a89du); f_822293(c); RC_CHECKRET(0x84a89du, 0x822293u, 0x84a89du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84a89d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84a89e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84a8a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38409);
  /* 84a8a0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a8a2 push 0x88030c */ { uint32_t v = 0x88030cu; esp -= 4; ST32(esp, v); }
  /* 84a8a7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a8a9 mov ecx, 0x958540 */ ecx = 0x958540u;
  /* 84a8ae call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84a8b3u); f_547a00(c); RC_CHECKRET(0x84a8b3u, 0x547a00u, 0x84a8b3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84a8b3 push 0x865d20 */ { uint32_t v = 0x865d20u; esp -= 4; ST32(esp, v); }
  /* 84a8b8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84a8bdu); f_822293(c); RC_CHECKRET(0x84a8bdu, 0x822293u, 0x84a8bdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84a8bd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84a8be ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84a8c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38410);
  /* 84a8c0 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 84a8c3 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a8c5 push 0x880318 */ { uint32_t v = 0x880318u; esp -= 4; ST32(esp, v); }
  /* 84a8ca push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a8cc lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 84a8d0 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84a8d5u); f_547a00(c); RC_CHECKRET(0x84a8d5u, 0x547a00u, 0x84a8d5u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84a8d5 mov ecx, 0x95843c */ ecx = 0x95843cu;
  /* 84a8da call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x84a8dfu); fi_50db50(c); RC_CHECKRET(0x84a8dfu, 0x50db50u, 0x84a8dfu); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 84a8df push 0x37 */ { uint32_t v = 0x37u; esp -= 4; ST32(esp, v); }
  /* 84a8e1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 84a8e2 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 84a8e6 mov eax, esp */ eax = esp;
  /* 84a8e8 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 84a8ea mov ecx, 0x95843c */ ecx = 0x95843cu;
  /* 84a8ef mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 84a8f3 call 0x4201e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(662)) { c->esp -= 4; ST32(c->esp, 0x84a8f8u); fi_4201e0(c); RC_CHECKRET(0x84a8f8u, 0x4201e0u, 0x84a8f8u); } else rc_native(c, 0x4201e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 84a8f8 push 0x865d30 */ { uint32_t v = 0x865d30u; esp -= 4; ST32(esp, v); }
  /* 84a8fd call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84a902u); f_822293(c); RC_CHECKRET(0x84a902u, 0x822293u, 0x84a902u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84a902 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 84a905 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84a910(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38411);
  /* 84a910 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 84a913 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a915 push 0x88032c */ { uint32_t v = 0x88032cu; esp -= 4; ST32(esp, v); }
  /* 84a91a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a91c lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 84a920 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84a925u); f_547a00(c); RC_CHECKRET(0x84a925u, 0x547a00u, 0x84a925u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84a925 mov ecx, 0x9583ac */ ecx = 0x9583acu;
  /* 84a92a call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x84a92fu); fi_50db50(c); RC_CHECKRET(0x84a92fu, 0x50db50u, 0x84a92fu); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 84a92f push 0x37 */ { uint32_t v = 0x37u; esp -= 4; ST32(esp, v); }
  /* 84a931 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 84a932 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 84a936 mov eax, esp */ eax = esp;
  /* 84a938 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 84a93a mov ecx, 0x9583ac */ ecx = 0x9583acu;
  /* 84a93f mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 84a943 call 0x4201e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(662)) { c->esp -= 4; ST32(c->esp, 0x84a948u); fi_4201e0(c); RC_CHECKRET(0x84a948u, 0x4201e0u, 0x84a948u); } else rc_native(c, 0x4201e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 84a948 push 0x865d40 */ { uint32_t v = 0x865d40u; esp -= 4; ST32(esp, v); }
  /* 84a94d call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84a952u); f_822293(c); RC_CHECKRET(0x84a952u, 0x822293u, 0x84a952u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84a952 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 84a955 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84a960(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38412);
  /* 84a960 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a962 push 0x87ec08 */ { uint32_t v = 0x87ec08u; esp -= 4; ST32(esp, v); }
  /* 84a967 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a969 mov ecx, 0x95839c */ ecx = 0x95839cu;
  /* 84a96e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84a973u); f_547a00(c); RC_CHECKRET(0x84a973u, 0x547a00u, 0x84a973u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84a973 push 0x865d50 */ { uint32_t v = 0x865d50u; esp -= 4; ST32(esp, v); }
  /* 84a978 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84a97du); f_822293(c); RC_CHECKRET(0x84a97du, 0x822293u, 0x84a97du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84a97d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84a97e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84a980(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38413);
  /* 84a980 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a982 push 0x87ec18 */ { uint32_t v = 0x87ec18u; esp -= 4; ST32(esp, v); }
  /* 84a987 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a989 mov ecx, 0x958494 */ ecx = 0x958494u;
  /* 84a98e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84a993u); f_547a00(c); RC_CHECKRET(0x84a993u, 0x547a00u, 0x84a993u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84a993 push 0x865d80 */ { uint32_t v = 0x865d80u; esp -= 4; ST32(esp, v); }
  /* 84a998 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84a99du); f_822293(c); RC_CHECKRET(0x84a99du, 0x822293u, 0x84a99du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84a99d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84a99e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84a9a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38414);
  /* 84a9a0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a9a2 push 0x880340 */ { uint32_t v = 0x880340u; esp -= 4; ST32(esp, v); }
  /* 84a9a7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a9a9 mov ecx, 0x958514 */ ecx = 0x958514u;
  /* 84a9ae call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84a9b3u); f_547a00(c); RC_CHECKRET(0x84a9b3u, 0x547a00u, 0x84a9b3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84a9b3 push 0x865db0 */ { uint32_t v = 0x865db0u; esp -= 4; ST32(esp, v); }
  /* 84a9b8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84a9bdu); f_822293(c); RC_CHECKRET(0x84a9bdu, 0x822293u, 0x84a9bdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84a9bd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84a9be ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84a9c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38415);
  /* 84a9c0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a9c2 push 0x880350 */ { uint32_t v = 0x880350u; esp -= 4; ST32(esp, v); }
  /* 84a9c7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a9c9 mov ecx, 0x9583f0 */ ecx = 0x9583f0u;
  /* 84a9ce call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84a9d3u); f_547a00(c); RC_CHECKRET(0x84a9d3u, 0x547a00u, 0x84a9d3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84a9d3 push 0x865de0 */ { uint32_t v = 0x865de0u; esp -= 4; ST32(esp, v); }
  /* 84a9d8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84a9ddu); f_822293(c); RC_CHECKRET(0x84a9ddu, 0x822293u, 0x84a9ddu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84a9dd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84a9de ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84a9e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38416);
  /* 84a9e0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a9e2 push 0x880364 */ { uint32_t v = 0x880364u; esp -= 4; ST32(esp, v); }
  /* 84a9e7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84a9e9 mov ecx, 0x9584cc */ ecx = 0x9584ccu;
  /* 84a9ee call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84a9f3u); f_547a00(c); RC_CHECKRET(0x84a9f3u, 0x547a00u, 0x84a9f3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84a9f3 push 0x865df0 */ { uint32_t v = 0x865df0u; esp -= 4; ST32(esp, v); }
  /* 84a9f8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84a9fdu); f_822293(c); RC_CHECKRET(0x84a9fdu, 0x822293u, 0x84a9fdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84a9fd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84a9fe ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84aa00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38417);
  /* 84aa00 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84aa02 push 0x880370 */ { uint32_t v = 0x880370u; esp -= 4; ST32(esp, v); }
  /* 84aa07 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84aa09 mov ecx, 0x958e68 */ ecx = 0x958e68u;
  /* 84aa0e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84aa13u); f_547a00(c); RC_CHECKRET(0x84aa13u, 0x547a00u, 0x84aa13u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84aa13 push 0x865e00 */ { uint32_t v = 0x865e00u; esp -= 4; ST32(esp, v); }
  /* 84aa18 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84aa1du); f_822293(c); RC_CHECKRET(0x84aa1du, 0x822293u, 0x84aa1du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84aa1d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84aa1e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84aa20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38418);
  /* 84aa20 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 84aa23 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84aa25 push 0x880370 */ { uint32_t v = 0x880370u; esp -= 4; ST32(esp, v); }
  /* 84aa2a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84aa2c lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 84aa30 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84aa35u); f_547a00(c); RC_CHECKRET(0x84aa35u, 0x547a00u, 0x84aa35u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84aa35 mov ecx, 0x958878 */ ecx = 0x958878u;
  /* 84aa3a call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x84aa3fu); fi_50db50(c); RC_CHECKRET(0x84aa3fu, 0x50db50u, 0x84aa3fu); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 84aa3f push 0x37 */ { uint32_t v = 0x37u; esp -= 4; ST32(esp, v); }
  /* 84aa41 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 84aa42 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 84aa46 mov eax, esp */ eax = esp;
  /* 84aa48 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 84aa4a mov ecx, 0x958878 */ ecx = 0x958878u;
  /* 84aa4f mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 84aa53 call 0x4201e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(662)) { c->esp -= 4; ST32(c->esp, 0x84aa58u); fi_4201e0(c); RC_CHECKRET(0x84aa58u, 0x4201e0u, 0x84aa58u); } else rc_native(c, 0x4201e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 84aa58 push 0x865e10 */ { uint32_t v = 0x865e10u; esp -= 4; ST32(esp, v); }
  /* 84aa5d call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84aa62u); f_822293(c); RC_CHECKRET(0x84aa62u, 0x822293u, 0x84aa62u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84aa62 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 84aa65 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84aa70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38419);
  /* 84aa70 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 84aa73 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84aa75 push 0x880380 */ { uint32_t v = 0x880380u; esp -= 4; ST32(esp, v); }
  /* 84aa7a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84aa7c lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 84aa80 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84aa85u); f_547a00(c); RC_CHECKRET(0x84aa85u, 0x547a00u, 0x84aa85u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84aa85 mov ecx, 0x958858 */ ecx = 0x958858u;
  /* 84aa8a call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x84aa8fu); fi_50db50(c); RC_CHECKRET(0x84aa8fu, 0x50db50u, 0x84aa8fu); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 84aa8f push 0x37 */ { uint32_t v = 0x37u; esp -= 4; ST32(esp, v); }
  /* 84aa91 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 84aa92 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 84aa96 mov eax, esp */ eax = esp;
  /* 84aa98 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 84aa9a mov ecx, 0x958858 */ ecx = 0x958858u;
  /* 84aa9f mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 84aaa3 call 0x4201e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(662)) { c->esp -= 4; ST32(c->esp, 0x84aaa8u); fi_4201e0(c); RC_CHECKRET(0x84aaa8u, 0x4201e0u, 0x84aaa8u); } else rc_native(c, 0x4201e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 84aaa8 push 0x865e20 */ { uint32_t v = 0x865e20u; esp -= 4; ST32(esp, v); }
  /* 84aaad call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84aab2u); f_822293(c); RC_CHECKRET(0x84aab2u, 0x822293u, 0x84aab2u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84aab2 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 84aab5 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84aac0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38420);
  /* 84aac0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84aac2 push 0x87ec94 */ { uint32_t v = 0x87ec94u; esp -= 4; ST32(esp, v); }
  /* 84aac7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84aac9 mov ecx, 0x958824 */ ecx = 0x958824u;
  /* 84aace call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84aad3u); f_547a00(c); RC_CHECKRET(0x84aad3u, 0x547a00u, 0x84aad3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84aad3 push 0x865e30 */ { uint32_t v = 0x865e30u; esp -= 4; ST32(esp, v); }
  /* 84aad8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84aaddu); f_822293(c); RC_CHECKRET(0x84aaddu, 0x822293u, 0x84aaddu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84aadd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84aade ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84aae0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38421);
  /* 84aae0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84aae2 push 0x87eca4 */ { uint32_t v = 0x87eca4u; esp -= 4; ST32(esp, v); }
  /* 84aae7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84aae9 mov ecx, 0x958428 */ ecx = 0x958428u;
  /* 84aaee call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84aaf3u); f_547a00(c); RC_CHECKRET(0x84aaf3u, 0x547a00u, 0x84aaf3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84aaf3 push 0x865e60 */ { uint32_t v = 0x865e60u; esp -= 4; ST32(esp, v); }
  /* 84aaf8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84aafdu); f_822293(c); RC_CHECKRET(0x84aafdu, 0x822293u, 0x84aafdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84aafd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84aafe ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84ab00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38422);
  /* 84ab00 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84ab02 push 0x87ecb8 */ { uint32_t v = 0x87ecb8u; esp -= 4; ST32(esp, v); }
  /* 84ab07 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84ab09 mov ecx, 0x9584a0 */ ecx = 0x9584a0u;
  /* 84ab0e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84ab13u); f_547a00(c); RC_CHECKRET(0x84ab13u, 0x547a00u, 0x84ab13u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84ab13 push 0x865e90 */ { uint32_t v = 0x865e90u; esp -= 4; ST32(esp, v); }
  /* 84ab18 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84ab1du); f_822293(c); RC_CHECKRET(0x84ab1du, 0x822293u, 0x84ab1du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84ab1d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84ab1e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84ab20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38423);
  /* 84ab20 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84ab22 push 0x87eccc */ { uint32_t v = 0x87ecccu; esp -= 4; ST32(esp, v); }
  /* 84ab27 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84ab29 mov ecx, 0x958874 */ ecx = 0x958874u;
  /* 84ab2e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84ab33u); f_547a00(c); RC_CHECKRET(0x84ab33u, 0x547a00u, 0x84ab33u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84ab33 push 0x865ec0 */ { uint32_t v = 0x865ec0u; esp -= 4; ST32(esp, v); }
  /* 84ab38 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84ab3du); f_822293(c); RC_CHECKRET(0x84ab3du, 0x822293u, 0x84ab3du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84ab3d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84ab3e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84ab40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38424);
  /* 84ab40 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84ab42 push 0x87ecdc */ { uint32_t v = 0x87ecdcu; esp -= 4; ST32(esp, v); }
  /* 84ab47 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84ab49 mov ecx, 0x958730 */ ecx = 0x958730u;
  /* 84ab4e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84ab53u); f_547a00(c); RC_CHECKRET(0x84ab53u, 0x547a00u, 0x84ab53u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84ab53 push 0x865ef0 */ { uint32_t v = 0x865ef0u; esp -= 4; ST32(esp, v); }
  /* 84ab58 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84ab5du); f_822293(c); RC_CHECKRET(0x84ab5du, 0x822293u, 0x84ab5du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84ab5d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84ab5e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84ab60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38425);
  /* 84ab60 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84ab62 push 0x880394 */ { uint32_t v = 0x880394u; esp -= 4; ST32(esp, v); }
  /* 84ab67 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84ab69 mov ecx, 0x958814 */ ecx = 0x958814u;
  /* 84ab6e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84ab73u); f_547a00(c); RC_CHECKRET(0x84ab73u, 0x547a00u, 0x84ab73u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84ab73 push 0x865f20 */ { uint32_t v = 0x865f20u; esp -= 4; ST32(esp, v); }
  /* 84ab78 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84ab7du); f_822293(c); RC_CHECKRET(0x84ab7du, 0x822293u, 0x84ab7du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84ab7d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84ab7e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84ab80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38426);
  /* 84ab80 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84ab82 push 0x8803a4 */ { uint32_t v = 0x8803a4u; esp -= 4; ST32(esp, v); }
  /* 84ab87 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84ab89 mov ecx, 0x9584dc */ ecx = 0x9584dcu;
  /* 84ab8e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84ab93u); f_547a00(c); RC_CHECKRET(0x84ab93u, 0x547a00u, 0x84ab93u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84ab93 push 0x865f30 */ { uint32_t v = 0x865f30u; esp -= 4; ST32(esp, v); }
  /* 84ab98 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84ab9du); f_822293(c); RC_CHECKRET(0x84ab9du, 0x822293u, 0x84ab9du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84ab9d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84ab9e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84aba0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38427);
  /* 84aba0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84aba2 push 0x8803ac */ { uint32_t v = 0x8803acu; esp -= 4; ST32(esp, v); }
  /* 84aba7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84aba9 mov ecx, 0x958444 */ ecx = 0x958444u;
  /* 84abae call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84abb3u); f_547a00(c); RC_CHECKRET(0x84abb3u, 0x547a00u, 0x84abb3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84abb3 push 0x865f40 */ { uint32_t v = 0x865f40u; esp -= 4; ST32(esp, v); }
  /* 84abb8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84abbdu); f_822293(c); RC_CHECKRET(0x84abbdu, 0x822293u, 0x84abbdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84abbd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84abbe ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84abc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38428);
  /* 84abc0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84abc2 push 0x8803bc */ { uint32_t v = 0x8803bcu; esp -= 4; ST32(esp, v); }
  /* 84abc7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84abc9 mov ecx, 0x958548 */ ecx = 0x958548u;
  /* 84abce call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84abd3u); f_547a00(c); RC_CHECKRET(0x84abd3u, 0x547a00u, 0x84abd3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84abd3 push 0x865f50 */ { uint32_t v = 0x865f50u; esp -= 4; ST32(esp, v); }
  /* 84abd8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84abddu); f_822293(c); RC_CHECKRET(0x84abddu, 0x822293u, 0x84abddu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84abdd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84abde ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84abe0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38429);
  /* 84abe0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84abe2 push 0x8803cc */ { uint32_t v = 0x8803ccu; esp -= 4; ST32(esp, v); }
  /* 84abe7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84abe9 mov ecx, 0x9583a4 */ ecx = 0x9583a4u;
  /* 84abee call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84abf3u); f_547a00(c); RC_CHECKRET(0x84abf3u, 0x547a00u, 0x84abf3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84abf3 push 0x865f60 */ { uint32_t v = 0x865f60u; esp -= 4; ST32(esp, v); }
  /* 84abf8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84abfdu); f_822293(c); RC_CHECKRET(0x84abfdu, 0x822293u, 0x84abfdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84abfd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84abfe ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84ac00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38430);
  /* 84ac00 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84ac02 push 0x8803dc */ { uint32_t v = 0x8803dcu; esp -= 4; ST32(esp, v); }
  /* 84ac07 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84ac09 mov ecx, 0x958448 */ ecx = 0x958448u;
  /* 84ac0e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84ac13u); f_547a00(c); RC_CHECKRET(0x84ac13u, 0x547a00u, 0x84ac13u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84ac13 push 0x865f70 */ { uint32_t v = 0x865f70u; esp -= 4; ST32(esp, v); }
  /* 84ac18 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84ac1du); f_822293(c); RC_CHECKRET(0x84ac1du, 0x822293u, 0x84ac1du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84ac1d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84ac1e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84ac20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38431);
  /* 84ac20 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 84ac23 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84ac25 push 0x8803ec */ { uint32_t v = 0x8803ecu; esp -= 4; ST32(esp, v); }
  /* 84ac2a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84ac2c lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 84ac30 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84ac35u); f_547a00(c); RC_CHECKRET(0x84ac35u, 0x547a00u, 0x84ac35u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84ac35 mov ecx, 0x9587f0 */ ecx = 0x9587f0u;
  /* 84ac3a call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x84ac3fu); fi_50db50(c); RC_CHECKRET(0x84ac3fu, 0x50db50u, 0x84ac3fu); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 84ac3f push 0x37 */ { uint32_t v = 0x37u; esp -= 4; ST32(esp, v); }
  /* 84ac41 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 84ac42 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 84ac46 mov eax, esp */ eax = esp;
  /* 84ac48 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 84ac4a mov ecx, 0x9587f0 */ ecx = 0x9587f0u;
  /* 84ac4f mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 84ac53 call 0x4201e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(662)) { c->esp -= 4; ST32(c->esp, 0x84ac58u); fi_4201e0(c); RC_CHECKRET(0x84ac58u, 0x4201e0u, 0x84ac58u); } else rc_native(c, 0x4201e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 84ac58 push 0x865f80 */ { uint32_t v = 0x865f80u; esp -= 4; ST32(esp, v); }
  /* 84ac5d call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84ac62u); f_822293(c); RC_CHECKRET(0x84ac62u, 0x822293u, 0x84ac62u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84ac62 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 84ac65 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84ac70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38432);
  /* 84ac70 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 84ac73 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84ac75 push 0x880400 */ { uint32_t v = 0x880400u; esp -= 4; ST32(esp, v); }
  /* 84ac7a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84ac7c lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 84ac80 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84ac85u); f_547a00(c); RC_CHECKRET(0x84ac85u, 0x547a00u, 0x84ac85u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84ac85 mov ecx, 0x9587d4 */ ecx = 0x9587d4u;
  /* 84ac8a call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x84ac8fu); fi_50db50(c); RC_CHECKRET(0x84ac8fu, 0x50db50u, 0x84ac8fu); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 84ac8f push 0x37 */ { uint32_t v = 0x37u; esp -= 4; ST32(esp, v); }
  /* 84ac91 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 84ac92 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 84ac96 mov eax, esp */ eax = esp;
  /* 84ac98 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 84ac9a mov ecx, 0x9587d4 */ ecx = 0x9587d4u;
  /* 84ac9f mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 84aca3 call 0x4201e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(662)) { c->esp -= 4; ST32(c->esp, 0x84aca8u); fi_4201e0(c); RC_CHECKRET(0x84aca8u, 0x4201e0u, 0x84aca8u); } else rc_native(c, 0x4201e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 84aca8 push 0x865f90 */ { uint32_t v = 0x865f90u; esp -= 4; ST32(esp, v); }
  /* 84acad call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84acb2u); f_822293(c); RC_CHECKRET(0x84acb2u, 0x822293u, 0x84acb2u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84acb2 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 84acb5 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84acc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38433);
  /* 84acc0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84acc2 push 0x880418 */ { uint32_t v = 0x880418u; esp -= 4; ST32(esp, v); }
  /* 84acc7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84acc9 mov ecx, 0x9587dc */ ecx = 0x9587dcu;
  /* 84acce call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84acd3u); f_547a00(c); RC_CHECKRET(0x84acd3u, 0x547a00u, 0x84acd3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84acd3 push 0x865fa0 */ { uint32_t v = 0x865fa0u; esp -= 4; ST32(esp, v); }
  /* 84acd8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84acddu); f_822293(c); RC_CHECKRET(0x84acddu, 0x822293u, 0x84acddu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84acdd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84acde ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84ace0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38434);
  /* 84ace0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84ace2 push 0x88042c */ { uint32_t v = 0x88042cu; esp -= 4; ST32(esp, v); }
  /* 84ace7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84ace9 mov ecx, 0x9585a4 */ ecx = 0x9585a4u;
  /* 84acee call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84acf3u); f_547a00(c); RC_CHECKRET(0x84acf3u, 0x547a00u, 0x84acf3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84acf3 push 0x865fc0 */ { uint32_t v = 0x865fc0u; esp -= 4; ST32(esp, v); }
  /* 84acf8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84acfdu); f_822293(c); RC_CHECKRET(0x84acfdu, 0x822293u, 0x84acfdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84acfd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84acfe ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84ad00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38435);
  /* 84ad00 mov ecx, 0x9585fc */ ecx = 0x9585fcu;
  /* 84ad05 call 0x43d2c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1441)) { c->esp -= 4; ST32(c->esp, 0x84ad0au); fi_43d2c0(c); RC_CHECKRET(0x84ad0au, 0x43d2c0u, 0x84ad0au); } else rc_native(c, 0x43d2c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 84ad0a push 0x8664e0 */ { uint32_t v = 0x8664e0u; esp -= 4; ST32(esp, v); }
  /* 84ad0f call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84ad14u); f_822293(c); RC_CHECKRET(0x84ad14u, 0x822293u, 0x84ad14u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84ad14 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84ad15 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84ad20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38436);
  /* 84ad20 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84ad22 push 0x87ed00 */ { uint32_t v = 0x87ed00u; esp -= 4; ST32(esp, v); }
  /* 84ad27 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84ad29 mov ecx, 0x958480 */ ecx = 0x958480u;
  /* 84ad2e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84ad33u); f_547a00(c); RC_CHECKRET(0x84ad33u, 0x547a00u, 0x84ad33u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84ad33 push 0x865fd0 */ { uint32_t v = 0x865fd0u; esp -= 4; ST32(esp, v); }
  /* 84ad38 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84ad3du); f_822293(c); RC_CHECKRET(0x84ad3du, 0x822293u, 0x84ad3du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84ad3d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84ad3e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84ad40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38437);
  /* 84ad40 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84ad42 push 0x87ed10 */ { uint32_t v = 0x87ed10u; esp -= 4; ST32(esp, v); }
  /* 84ad47 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84ad49 mov ecx, 0x9587cc */ ecx = 0x9587ccu;
  /* 84ad4e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84ad53u); f_547a00(c); RC_CHECKRET(0x84ad53u, 0x547a00u, 0x84ad53u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84ad53 push 0x866000 */ { uint32_t v = 0x866000u; esp -= 4; ST32(esp, v); }
  /* 84ad58 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84ad5du); f_822293(c); RC_CHECKRET(0x84ad5du, 0x822293u, 0x84ad5du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84ad5d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84ad5e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84ad60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38438);
  /* 84ad60 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84ad62 push 0x87ed20 */ { uint32_t v = 0x87ed20u; esp -= 4; ST32(esp, v); }
  /* 84ad67 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84ad69 mov ecx, 0x95846c */ ecx = 0x95846cu;
  /* 84ad6e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84ad73u); f_547a00(c); RC_CHECKRET(0x84ad73u, 0x547a00u, 0x84ad73u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84ad73 push 0x866030 */ { uint32_t v = 0x866030u; esp -= 4; ST32(esp, v); }
  /* 84ad78 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84ad7du); f_822293(c); RC_CHECKRET(0x84ad7du, 0x822293u, 0x84ad7du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84ad7d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84ad7e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84ad80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38439);
  /* 84ad80 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84ad82 push 0x87ed3c */ { uint32_t v = 0x87ed3cu; esp -= 4; ST32(esp, v); }
  /* 84ad87 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84ad89 mov ecx, 0x958e2c */ ecx = 0x958e2cu;
  /* 84ad8e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84ad93u); f_547a00(c); RC_CHECKRET(0x84ad93u, 0x547a00u, 0x84ad93u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84ad93 push 0x866060 */ { uint32_t v = 0x866060u; esp -= 4; ST32(esp, v); }
  /* 84ad98 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84ad9du); f_822293(c); RC_CHECKRET(0x84ad9du, 0x822293u, 0x84ad9du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84ad9d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84ad9e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84ada0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38440);
  /* 84ada0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84ada2 push 0x87ed4c */ { uint32_t v = 0x87ed4cu; esp -= 4; ST32(esp, v); }
  /* 84ada7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84ada9 mov ecx, 0x958738 */ ecx = 0x958738u;
  /* 84adae call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84adb3u); f_547a00(c); RC_CHECKRET(0x84adb3u, 0x547a00u, 0x84adb3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84adb3 push 0x866090 */ { uint32_t v = 0x866090u; esp -= 4; ST32(esp, v); }
  /* 84adb8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84adbdu); f_822293(c); RC_CHECKRET(0x84adbdu, 0x822293u, 0x84adbdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84adbd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84adbe ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84adc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38441);
  /* 84adc0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84adc2 push 0x87ed60 */ { uint32_t v = 0x87ed60u; esp -= 4; ST32(esp, v); }
  /* 84adc7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84adc9 mov ecx, 0x9584d8 */ ecx = 0x9584d8u;
  /* 84adce call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84add3u); f_547a00(c); RC_CHECKRET(0x84add3u, 0x547a00u, 0x84add3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84add3 push 0x8660b0 */ { uint32_t v = 0x8660b0u; esp -= 4; ST32(esp, v); }
  /* 84add8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84adddu); f_822293(c); RC_CHECKRET(0x84adddu, 0x822293u, 0x84adddu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84addd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84adde ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84ade0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38442);
  /* 84ade0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84ade2 push 0x87ed70 */ { uint32_t v = 0x87ed70u; esp -= 4; ST32(esp, v); }
  /* 84ade7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84ade9 mov ecx, 0x958434 */ ecx = 0x958434u;
  /* 84adee call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84adf3u); f_547a00(c); RC_CHECKRET(0x84adf3u, 0x547a00u, 0x84adf3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84adf3 push 0x8660d0 */ { uint32_t v = 0x8660d0u; esp -= 4; ST32(esp, v); }
  /* 84adf8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84adfdu); f_822293(c); RC_CHECKRET(0x84adfdu, 0x822293u, 0x84adfdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84adfd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84adfe ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84ae00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38443);
  /* 84ae00 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84ae02 push 0x87ed7c */ { uint32_t v = 0x87ed7cu; esp -= 4; ST32(esp, v); }
  /* 84ae07 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84ae09 mov ecx, 0x958bcc */ ecx = 0x958bccu;
  /* 84ae0e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84ae13u); f_547a00(c); RC_CHECKRET(0x84ae13u, 0x547a00u, 0x84ae13u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84ae13 push 0x8660f0 */ { uint32_t v = 0x8660f0u; esp -= 4; ST32(esp, v); }
  /* 84ae18 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84ae1du); f_822293(c); RC_CHECKRET(0x84ae1du, 0x822293u, 0x84ae1du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84ae1d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84ae1e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84ae20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38444);
  /* 84ae20 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84ae22 push 0x87ed88 */ { uint32_t v = 0x87ed88u; esp -= 4; ST32(esp, v); }
  /* 84ae27 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84ae29 mov ecx, 0x958458 */ ecx = 0x958458u;
  /* 84ae2e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84ae33u); f_547a00(c); RC_CHECKRET(0x84ae33u, 0x547a00u, 0x84ae33u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84ae33 push 0x866110 */ { uint32_t v = 0x866110u; esp -= 4; ST32(esp, v); }
  /* 84ae38 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84ae3du); f_822293(c); RC_CHECKRET(0x84ae3du, 0x822293u, 0x84ae3du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84ae3d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84ae3e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84ae40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38445);
  /* 84ae40 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84ae42 push 0x87ed9c */ { uint32_t v = 0x87ed9cu; esp -= 4; ST32(esp, v); }
  /* 84ae47 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84ae49 mov ecx, 0x958424 */ ecx = 0x958424u;
  /* 84ae4e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84ae53u); f_547a00(c); RC_CHECKRET(0x84ae53u, 0x547a00u, 0x84ae53u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84ae53 push 0x866130 */ { uint32_t v = 0x866130u; esp -= 4; ST32(esp, v); }
  /* 84ae58 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84ae5du); f_822293(c); RC_CHECKRET(0x84ae5du, 0x822293u, 0x84ae5du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84ae5d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84ae5e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84ae60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38446);
  /* 84ae60 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84ae62 push 0x880440 */ { uint32_t v = 0x880440u; esp -= 4; ST32(esp, v); }
  /* 84ae67 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84ae69 mov ecx, 0x958e58 */ ecx = 0x958e58u;
  /* 84ae6e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84ae73u); f_547a00(c); RC_CHECKRET(0x84ae73u, 0x547a00u, 0x84ae73u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84ae73 push 0x866150 */ { uint32_t v = 0x866150u; esp -= 4; ST32(esp, v); }
  /* 84ae78 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84ae7du); f_822293(c); RC_CHECKRET(0x84ae7du, 0x822293u, 0x84ae7du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84ae7d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84ae7e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84ae80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38447);
  /* 84ae80 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84ae82 push 0x87edb4 */ { uint32_t v = 0x87edb4u; esp -= 4; ST32(esp, v); }
  /* 84ae87 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84ae89 mov ecx, 0x9587e8 */ ecx = 0x9587e8u;
  /* 84ae8e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84ae93u); f_547a00(c); RC_CHECKRET(0x84ae93u, 0x547a00u, 0x84ae93u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84ae93 push 0x866160 */ { uint32_t v = 0x866160u; esp -= 4; ST32(esp, v); }
  /* 84ae98 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84ae9du); f_822293(c); RC_CHECKRET(0x84ae9du, 0x822293u, 0x84ae9du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84ae9d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84ae9e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84aea0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38448);
  /* 84aea0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84aea2 push 0x87edc0 */ { uint32_t v = 0x87edc0u; esp -= 4; ST32(esp, v); }
  /* 84aea7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84aea9 mov ecx, 0x9584f8 */ ecx = 0x9584f8u;
  /* 84aeae call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84aeb3u); f_547a00(c); RC_CHECKRET(0x84aeb3u, 0x547a00u, 0x84aeb3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84aeb3 push 0x866180 */ { uint32_t v = 0x866180u; esp -= 4; ST32(esp, v); }
  /* 84aeb8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84aebdu); f_822293(c); RC_CHECKRET(0x84aebdu, 0x822293u, 0x84aebdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84aebd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84aebe ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84aec0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38449);
  /* 84aec0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84aec2 push 0x87edd0 */ { uint32_t v = 0x87edd0u; esp -= 4; ST32(esp, v); }
  /* 84aec7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84aec9 mov ecx, 0x958418 */ ecx = 0x958418u;
  /* 84aece call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84aed3u); f_547a00(c); RC_CHECKRET(0x84aed3u, 0x547a00u, 0x84aed3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84aed3 push 0x8661a0 */ { uint32_t v = 0x8661a0u; esp -= 4; ST32(esp, v); }
  /* 84aed8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84aeddu); f_822293(c); RC_CHECKRET(0x84aeddu, 0x822293u, 0x84aeddu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84aedd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84aede ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84aee0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38450);
  /* 84aee0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84aee2 push 0x87ede0 */ { uint32_t v = 0x87ede0u; esp -= 4; ST32(esp, v); }
  /* 84aee7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84aee9 mov ecx, 0x9583cc */ ecx = 0x9583ccu;
  /* 84aeee call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84aef3u); f_547a00(c); RC_CHECKRET(0x84aef3u, 0x547a00u, 0x84aef3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84aef3 push 0x8661c0 */ { uint32_t v = 0x8661c0u; esp -= 4; ST32(esp, v); }
  /* 84aef8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84aefdu); f_822293(c); RC_CHECKRET(0x84aefdu, 0x822293u, 0x84aefdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84aefd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84aefe ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84af00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38451);
  /* 84af00 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84af02 push 0x87e990 */ { uint32_t v = 0x87e990u; esp -= 4; ST32(esp, v); }
  /* 84af07 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84af09 mov ecx, 0x958544 */ ecx = 0x958544u;
  /* 84af0e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84af13u); f_547a00(c); RC_CHECKRET(0x84af13u, 0x547a00u, 0x84af13u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84af13 push 0x8661e0 */ { uint32_t v = 0x8661e0u; esp -= 4; ST32(esp, v); }
  /* 84af18 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84af1du); f_822293(c); RC_CHECKRET(0x84af1du, 0x822293u, 0x84af1du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84af1d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84af1e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84af20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38452);
  /* 84af20 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84af22 push 0x880450 */ { uint32_t v = 0x880450u; esp -= 4; ST32(esp, v); }
  /* 84af27 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84af29 mov ecx, 0x9585b8 */ ecx = 0x9585b8u;
  /* 84af2e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84af33u); f_547a00(c); RC_CHECKRET(0x84af33u, 0x547a00u, 0x84af33u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84af33 push 0x8661f0 */ { uint32_t v = 0x8661f0u; esp -= 4; ST32(esp, v); }
  /* 84af38 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84af3du); f_822293(c); RC_CHECKRET(0x84af3du, 0x822293u, 0x84af3du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84af3d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84af3e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84af40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38453);
  /* 84af40 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84af42 push 0x880464 */ { uint32_t v = 0x880464u; esp -= 4; ST32(esp, v); }
  /* 84af47 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84af49 mov ecx, 0x958394 */ ecx = 0x958394u;
  /* 84af4e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84af53u); f_547a00(c); RC_CHECKRET(0x84af53u, 0x547a00u, 0x84af53u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84af53 push 0x866200 */ { uint32_t v = 0x866200u; esp -= 4; ST32(esp, v); }
  /* 84af58 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84af5du); f_822293(c); RC_CHECKRET(0x84af5du, 0x822293u, 0x84af5du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84af5d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84af5e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84af60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38454);
  /* 84af60 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84af62 push 0x88046c */ { uint32_t v = 0x88046cu; esp -= 4; ST32(esp, v); }
  /* 84af67 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84af69 mov ecx, 0x95845c */ ecx = 0x95845cu;
  /* 84af6e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84af73u); f_547a00(c); RC_CHECKRET(0x84af73u, 0x547a00u, 0x84af73u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84af73 push 0x866210 */ { uint32_t v = 0x866210u; esp -= 4; ST32(esp, v); }
  /* 84af78 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84af7du); f_822293(c); RC_CHECKRET(0x84af7du, 0x822293u, 0x84af7du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84af7d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84af7e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84af80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38455);
  /* 84af80 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84af82 push 0x88047c */ { uint32_t v = 0x88047cu; esp -= 4; ST32(esp, v); }
  /* 84af87 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84af89 mov ecx, 0x95841c */ ecx = 0x95841cu;
  /* 84af8e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84af93u); f_547a00(c); RC_CHECKRET(0x84af93u, 0x547a00u, 0x84af93u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84af93 push 0x866220 */ { uint32_t v = 0x866220u; esp -= 4; ST32(esp, v); }
  /* 84af98 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84af9du); f_822293(c); RC_CHECKRET(0x84af9du, 0x822293u, 0x84af9du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84af9d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84af9e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84afa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38456);
  /* 84afa0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84afa2 push 0x880498 */ { uint32_t v = 0x880498u; esp -= 4; ST32(esp, v); }
  /* 84afa7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84afa9 mov ecx, 0x959198 */ ecx = 0x959198u;
  /* 84afae call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84afb3u); f_547a00(c); RC_CHECKRET(0x84afb3u, 0x547a00u, 0x84afb3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84afb3 push 0x866230 */ { uint32_t v = 0x866230u; esp -= 4; ST32(esp, v); }
  /* 84afb8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84afbdu); f_822293(c); RC_CHECKRET(0x84afbdu, 0x822293u, 0x84afbdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84afbd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84afbe ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84afc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38457);
  /* 84afc0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84afc2 push 0x8804a4 */ { uint32_t v = 0x8804a4u; esp -= 4; ST32(esp, v); }
  /* 84afc7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84afc9 mov ecx, 0x9583c4 */ ecx = 0x9583c4u;
  /* 84afce call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84afd3u); f_547a00(c); RC_CHECKRET(0x84afd3u, 0x547a00u, 0x84afd3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84afd3 push 0x866240 */ { uint32_t v = 0x866240u; esp -= 4; ST32(esp, v); }
  /* 84afd8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84afddu); f_822293(c); RC_CHECKRET(0x84afddu, 0x822293u, 0x84afddu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84afdd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84afde ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84afe0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38458);
  /* 84afe0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84afe2 push 0x8804b4 */ { uint32_t v = 0x8804b4u; esp -= 4; ST32(esp, v); }
  /* 84afe7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84afe9 mov ecx, 0x958714 */ ecx = 0x958714u;
  /* 84afee call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84aff3u); f_547a00(c); RC_CHECKRET(0x84aff3u, 0x547a00u, 0x84aff3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84aff3 push 0x866250 */ { uint32_t v = 0x866250u; esp -= 4; ST32(esp, v); }
  /* 84aff8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84affdu); f_822293(c); RC_CHECKRET(0x84affdu, 0x822293u, 0x84affdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84affd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84affe ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84b000(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38459);
  /* 84b000 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84b002 push 0x8804c8 */ { uint32_t v = 0x8804c8u; esp -= 4; ST32(esp, v); }
  /* 84b007 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84b009 mov ecx, 0x958844 */ ecx = 0x958844u;
  /* 84b00e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84b013u); f_547a00(c); RC_CHECKRET(0x84b013u, 0x547a00u, 0x84b013u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84b013 push 0x866260 */ { uint32_t v = 0x866260u; esp -= 4; ST32(esp, v); }
  /* 84b018 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84b01du); f_822293(c); RC_CHECKRET(0x84b01du, 0x822293u, 0x84b01du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84b01d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84b01e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84b020(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38460);
  /* 84b020 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84b022 push 0x8804e4 */ { uint32_t v = 0x8804e4u; esp -= 4; ST32(esp, v); }
  /* 84b027 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84b029 mov ecx, 0x9584f4 */ ecx = 0x9584f4u;
  /* 84b02e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84b033u); f_547a00(c); RC_CHECKRET(0x84b033u, 0x547a00u, 0x84b033u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84b033 push 0x866270 */ { uint32_t v = 0x866270u; esp -= 4; ST32(esp, v); }
  /* 84b038 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84b03du); f_822293(c); RC_CHECKRET(0x84b03du, 0x822293u, 0x84b03du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84b03d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84b03e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84b040(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38461);
  /* 84b040 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84b042 push 0x8804f8 */ { uint32_t v = 0x8804f8u; esp -= 4; ST32(esp, v); }
  /* 84b047 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84b049 mov ecx, 0x958400 */ ecx = 0x958400u;
  /* 84b04e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84b053u); f_547a00(c); RC_CHECKRET(0x84b053u, 0x547a00u, 0x84b053u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84b053 push 0x866280 */ { uint32_t v = 0x866280u; esp -= 4; ST32(esp, v); }
  /* 84b058 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84b05du); f_822293(c); RC_CHECKRET(0x84b05du, 0x822293u, 0x84b05du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84b05d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84b05e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84b060(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38462);
  /* 84b060 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84b062 push 0x880504 */ { uint32_t v = 0x880504u; esp -= 4; ST32(esp, v); }
  /* 84b067 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84b069 mov ecx, 0x9583c8 */ ecx = 0x9583c8u;
  /* 84b06e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84b073u); f_547a00(c); RC_CHECKRET(0x84b073u, 0x547a00u, 0x84b073u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84b073 push 0x866290 */ { uint32_t v = 0x866290u; esp -= 4; ST32(esp, v); }
  /* 84b078 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84b07du); f_822293(c); RC_CHECKRET(0x84b07du, 0x822293u, 0x84b07du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84b07d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84b07e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84b080(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38463);
  /* 84b080 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84b082 push 0x88050c */ { uint32_t v = 0x88050cu; esp -= 4; ST32(esp, v); }
  /* 84b087 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84b089 mov ecx, 0x9591a0 */ ecx = 0x9591a0u;
  /* 84b08e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84b093u); f_547a00(c); RC_CHECKRET(0x84b093u, 0x547a00u, 0x84b093u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84b093 push 0x8662a0 */ { uint32_t v = 0x8662a0u; esp -= 4; ST32(esp, v); }
  /* 84b098 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84b09du); f_822293(c); RC_CHECKRET(0x84b09du, 0x822293u, 0x84b09du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84b09d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84b09e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84b0a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38464);
  /* 84b0a0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84b0a2 push 0x88051c */ { uint32_t v = 0x88051cu; esp -= 4; ST32(esp, v); }
  /* 84b0a7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84b0a9 mov ecx, 0x958518 */ ecx = 0x958518u;
  /* 84b0ae call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84b0b3u); f_547a00(c); RC_CHECKRET(0x84b0b3u, 0x547a00u, 0x84b0b3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84b0b3 push 0x8662b0 */ { uint32_t v = 0x8662b0u; esp -= 4; ST32(esp, v); }
  /* 84b0b8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84b0bdu); f_822293(c); RC_CHECKRET(0x84b0bdu, 0x822293u, 0x84b0bdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84b0bd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84b0be ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84b0c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38465);
  /* 84b0c0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84b0c2 push 0x880528 */ { uint32_t v = 0x880528u; esp -= 4; ST32(esp, v); }
  /* 84b0c7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84b0c9 mov ecx, 0x95844c */ ecx = 0x95844cu;
  /* 84b0ce call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84b0d3u); f_547a00(c); RC_CHECKRET(0x84b0d3u, 0x547a00u, 0x84b0d3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84b0d3 push 0x8662c0 */ { uint32_t v = 0x8662c0u; esp -= 4; ST32(esp, v); }
  /* 84b0d8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84b0ddu); f_822293(c); RC_CHECKRET(0x84b0ddu, 0x822293u, 0x84b0ddu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84b0dd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84b0de ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84b0e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38466);
  /* 84b0e0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84b0e2 push 0x880534 */ { uint32_t v = 0x880534u; esp -= 4; ST32(esp, v); }
  /* 84b0e7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84b0e9 mov ecx, 0x9584b0 */ ecx = 0x9584b0u;
  /* 84b0ee call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84b0f3u); f_547a00(c); RC_CHECKRET(0x84b0f3u, 0x547a00u, 0x84b0f3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84b0f3 push 0x8662e0 */ { uint32_t v = 0x8662e0u; esp -= 4; ST32(esp, v); }
  /* 84b0f8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84b0fdu); f_822293(c); RC_CHECKRET(0x84b0fdu, 0x822293u, 0x84b0fdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84b0fd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84b0fe ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84b100(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38467);
  /* 84b100 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84b102 push 0x87e990 */ { uint32_t v = 0x87e990u; esp -= 4; ST32(esp, v); }
  /* 84b107 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84b109 mov ecx, 0x9583d4 */ ecx = 0x9583d4u;
  /* 84b10e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84b113u); f_547a00(c); RC_CHECKRET(0x84b113u, 0x547a00u, 0x84b113u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84b113 push 0x866300 */ { uint32_t v = 0x866300u; esp -= 4; ST32(esp, v); }
  /* 84b118 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84b11du); f_822293(c); RC_CHECKRET(0x84b11du, 0x822293u, 0x84b11du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84b11d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84b11e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84b120(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38468);
  /* 84b120 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84b122 push 0x87eef8 */ { uint32_t v = 0x87eef8u; esp -= 4; ST32(esp, v); }
  /* 84b127 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84b129 mov ecx, 0x95852c */ ecx = 0x95852cu;
  /* 84b12e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84b133u); f_547a00(c); RC_CHECKRET(0x84b133u, 0x547a00u, 0x84b133u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84b133 push 0x866310 */ { uint32_t v = 0x866310u; esp -= 4; ST32(esp, v); }
  /* 84b138 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84b13du); f_822293(c); RC_CHECKRET(0x84b13du, 0x822293u, 0x84b13du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84b13d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84b13e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84b140(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38469);
  /* 84b140 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84b142 push 0x880540 */ { uint32_t v = 0x880540u; esp -= 4; ST32(esp, v); }
  /* 84b147 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84b149 mov ecx, 0x958508 */ ecx = 0x958508u;
  /* 84b14e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84b153u); f_547a00(c); RC_CHECKRET(0x84b153u, 0x547a00u, 0x84b153u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84b153 push 0x866320 */ { uint32_t v = 0x866320u; esp -= 4; ST32(esp, v); }
  /* 84b158 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84b15du); f_822293(c); RC_CHECKRET(0x84b15du, 0x822293u, 0x84b15du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84b15d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84b15e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84b160(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38470);
  /* 84b160 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84b162 push 0x88055c */ { uint32_t v = 0x88055cu; esp -= 4; ST32(esp, v); }
  /* 84b167 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84b169 mov ecx, 0x958510 */ ecx = 0x958510u;
  /* 84b16e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84b173u); f_547a00(c); RC_CHECKRET(0x84b173u, 0x547a00u, 0x84b173u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84b173 push 0x866330 */ { uint32_t v = 0x866330u; esp -= 4; ST32(esp, v); }
  /* 84b178 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84b17du); f_822293(c); RC_CHECKRET(0x84b17du, 0x822293u, 0x84b17du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84b17d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84b17e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84b180(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38471);
  /* 84b180 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84b182 push 0x880578 */ { uint32_t v = 0x880578u; esp -= 4; ST32(esp, v); }
  /* 84b187 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84b189 mov ecx, 0x9587ec */ ecx = 0x9587ecu;
  /* 84b18e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84b193u); f_547a00(c); RC_CHECKRET(0x84b193u, 0x547a00u, 0x84b193u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84b193 push 0x866340 */ { uint32_t v = 0x866340u; esp -= 4; ST32(esp, v); }
  /* 84b198 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84b19du); f_822293(c); RC_CHECKRET(0x84b19du, 0x822293u, 0x84b19du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84b19d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84b19e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84b1a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38472);
  /* 84b1a0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84b1a2 push 0x880594 */ { uint32_t v = 0x880594u; esp -= 4; ST32(esp, v); }
  /* 84b1a7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84b1a9 mov ecx, 0x958868 */ ecx = 0x958868u;
  /* 84b1ae call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84b1b3u); f_547a00(c); RC_CHECKRET(0x84b1b3u, 0x547a00u, 0x84b1b3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84b1b3 push 0x866350 */ { uint32_t v = 0x866350u; esp -= 4; ST32(esp, v); }
  /* 84b1b8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84b1bdu); f_822293(c); RC_CHECKRET(0x84b1bdu, 0x822293u, 0x84b1bdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84b1bd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84b1be ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84b1c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38473);
  /* 84b1c0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84b1c2 push 0x8805b0 */ { uint32_t v = 0x8805b0u; esp -= 4; ST32(esp, v); }
  /* 84b1c7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84b1c9 mov ecx, 0x958504 */ ecx = 0x958504u;
  /* 84b1ce call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84b1d3u); f_547a00(c); RC_CHECKRET(0x84b1d3u, 0x547a00u, 0x84b1d3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84b1d3 push 0x866360 */ { uint32_t v = 0x866360u; esp -= 4; ST32(esp, v); }
  /* 84b1d8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84b1ddu); f_822293(c); RC_CHECKRET(0x84b1ddu, 0x822293u, 0x84b1ddu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84b1dd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84b1de ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84b1e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38474);
  /* 84b1e0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84b1e2 push 0x8805c0 */ { uint32_t v = 0x8805c0u; esp -= 4; ST32(esp, v); }
  /* 84b1e7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84b1e9 mov ecx, 0x95842c */ ecx = 0x95842cu;
  /* 84b1ee call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84b1f3u); f_547a00(c); RC_CHECKRET(0x84b1f3u, 0x547a00u, 0x84b1f3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84b1f3 push 0x866370 */ { uint32_t v = 0x866370u; esp -= 4; ST32(esp, v); }
  /* 84b1f8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84b1fdu); f_822293(c); RC_CHECKRET(0x84b1fdu, 0x822293u, 0x84b1fdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84b1fd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84b1fe ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84b200(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38475);
  goto L_84b200;
L_48bd30:
  /* 48bd30 mov eax, ecx */ eax = ecx;
  /* 48bd32 lea edx, [eax + 0x14] */ edx = (uint32_t)(eax + 0x14u);
  /* 48bd35 add edx, 0x14 */ { uint32_t a = edx, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 48bd38 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 48bd39 xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 48bd3b mov dword ptr [eax], ebx */ ST32((uint32_t)(eax), ebx);
  /* 48bd3d mov dword ptr [edx - 0x14], ebx */ ST32((uint32_t)(edx + 0xffffffecu), ebx);
  /* 48bd40 mov dword ptr [eax + 4], ebx */ ST32((uint32_t)(eax + 0x4u), ebx);
  /* 48bd43 mov dword ptr [edx - 0x10], ebx */ ST32((uint32_t)(edx + 0xfffffff0u), ebx);
  /* 48bd46 mov byte ptr [eax + 0xc], bl */ ST8((uint32_t)(eax + 0xcu), (ebx & 0xffu));
  /* 48bd49 mov byte ptr [edx - 8], bl */ ST8((uint32_t)(edx + 0xfffffff8u), (ebx & 0xffu));
  /* 48bd4c mov dword ptr [eax + 0x10], ebx */ ST32((uint32_t)(eax + 0x10u), ebx);
  /* 48bd4f mov dword ptr [edx - 4], ebx */ ST32((uint32_t)(edx + 0xfffffffcu), ebx);
  /* 48bd52 mov dword ptr [eax + 8], ebx */ ST32((uint32_t)(eax + 0x8u), ebx);
  /* 48bd55 mov dword ptr [edx - 0xc], ebx */ ST32((uint32_t)(edx + 0xfffffff4u), ebx);
  /* 48bd58 mov dword ptr [edx], ebx */ ST32((uint32_t)(edx), ebx);
  /* 48bd5a mov dword ptr [edx + 4], ebx */ ST32((uint32_t)(edx + 0x4u), ebx);
  /* 48bd5d mov byte ptr [edx + 0xc], bl */ ST8((uint32_t)(edx + 0xcu), (ebx & 0xffu));
  /* 48bd60 mov dword ptr [edx + 0x10], ebx */ ST32((uint32_t)(edx + 0x10u), ebx);
  /* 48bd63 mov dword ptr [edx + 8], ebx */ ST32((uint32_t)(edx + 0x8u), ebx);
  /* 48bd66 add edx, 0x14 */ { uint32_t a = edx, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 48bd69 mov dword ptr [edx], ebx */ ST32((uint32_t)(edx), ebx);
  /* 48bd6b mov dword ptr [edx + 4], ebx */ ST32((uint32_t)(edx + 0x4u), ebx);
  /* 48bd6e mov byte ptr [edx + 0xc], bl */ ST8((uint32_t)(edx + 0xcu), (ebx & 0xffu));
  /* 48bd71 mov dword ptr [edx + 0x10], ebx */ ST32((uint32_t)(edx + 0x10u), ebx);
  /* 48bd74 mov dword ptr [edx + 8], ebx */ ST32((uint32_t)(edx + 0x8u), ebx);
  /* 48bd77 add edx, 0x14 */ { uint32_t a = edx, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 48bd7a mov dword ptr [edx], ebx */ ST32((uint32_t)(edx), ebx);
  /* 48bd7c mov dword ptr [edx + 4], ebx */ ST32((uint32_t)(edx + 0x4u), ebx);
  /* 48bd7f mov byte ptr [edx + 0xc], bl */ ST8((uint32_t)(edx + 0xcu), (ebx & 0xffu));
  /* 48bd82 mov dword ptr [edx + 0x10], ebx */ ST32((uint32_t)(edx + 0x10u), ebx);
  /* 48bd85 mov dword ptr [edx + 8], ebx */ ST32((uint32_t)(edx + 0x8u), ebx);
  /* 48bd88 add edx, 0x14 */ { uint32_t a = edx, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 48bd8b mov dword ptr [edx], ebx */ ST32((uint32_t)(edx), ebx);
  /* 48bd8d mov dword ptr [edx + 4], ebx */ ST32((uint32_t)(edx + 0x4u), ebx);
  /* 48bd90 mov byte ptr [edx + 0xc], bl */ ST8((uint32_t)(edx + 0xcu), (ebx & 0xffu));
  /* 48bd93 mov dword ptr [edx + 0x10], ebx */ ST32((uint32_t)(edx + 0x10u), ebx);
  /* 48bd96 mov dword ptr [edx + 8], ebx */ ST32((uint32_t)(edx + 0x8u), ebx);
  /* 48bd99 add edx, 0x14 */ { uint32_t a = edx, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 48bd9c mov dword ptr [edx], ebx */ ST32((uint32_t)(edx), ebx);
  /* 48bd9e mov dword ptr [edx + 4], ebx */ ST32((uint32_t)(edx + 0x4u), ebx);
  /* 48bda1 mov byte ptr [edx + 0xc], bl */ ST8((uint32_t)(edx + 0xcu), (ebx & 0xffu));
  /* 48bda4 mov dword ptr [edx + 0x10], ebx */ ST32((uint32_t)(edx + 0x10u), ebx);
  /* 48bda7 mov dword ptr [edx + 8], ebx */ ST32((uint32_t)(edx + 0x8u), ebx);
  /* 48bdaa mov dword ptr [eax + 0x8c], ebx */ ST32((uint32_t)(eax + 0x8cu), ebx);
  /* 48bdb0 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 48bdb1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebp, 0x84b200u); RC_RETCHK(esi, 0x84b200u); RC_RETCHK(edi, 0x84b200u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx); return;
L_84b200:
  /* 84b200 mov ecx, 0x958c38 */ ecx = 0x958c38u;
  /* 84b205 jmp 0x48bd30 */ BARRIER; goto L_48bd30;
}

void f_84b210(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38476);
  /* 84b210 push 0xc0 */ { uint32_t v = 0xc0u; esp -= 4; ST32(esp, v); }
  /* 84b215 mov ecx, 0x958bf0 */ ecx = 0x958bf0u;
  /* 84b21a call 0x48e850 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(3915)) { c->esp -= 4; ST32(c->esp, 0x84b21fu); f_48e850(c); RC_CHECKRET(0x84b21fu, 0x48e850u, 0x84b21fu); } else rc_native(c, 0x48e850u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84b21f push 0x8664c0 */ { uint32_t v = 0x8664c0u; esp -= 4; ST32(esp, v); }
  /* 84b224 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84b229u); f_822293(c); RC_CHECKRET(0x84b229u, 0x822293u, 0x84b229u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84b229 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84b22a ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84b230(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38477);
  /* 84b230 mov ecx, 0x958164 */ ecx = 0x958164u;
  /* 84b235 call 0x504d60 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(7159)) { c->esp -= 4; ST32(c->esp, 0x84b23au); f_504d60(c); RC_CHECKRET(0x84b23au, 0x504d60u, 0x84b23au); } else rc_native(c, 0x504d60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84b23a push 0x8664f0 */ { uint32_t v = 0x8664f0u; esp -= 4; ST32(esp, v); }
  /* 84b23f mov dword ptr [0x958168], eax */ ST32((uint32_t)(0x958168u), eax);
  /* 84b244 mov dword ptr [0x95816c], 0 */ ST32((uint32_t)(0x95816cu), 0x0u);
  /* 84b24e call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84b253u); f_822293(c); RC_CHECKRET(0x84b253u, 0x822293u, 0x84b253u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84b253 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84b254 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84b260(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38478);
  /* 84b260 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84b262 push 0x87ee04 */ { uint32_t v = 0x87ee04u; esp -= 4; ST32(esp, v); }
  /* 84b267 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84b269 mov ecx, 0x958bec */ ecx = 0x958becu;
  /* 84b26e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84b273u); f_547a00(c); RC_CHECKRET(0x84b273u, 0x547a00u, 0x84b273u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84b273 push 0x8663a0 */ { uint32_t v = 0x8663a0u; esp -= 4; ST32(esp, v); }
  /* 84b278 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84b27du); f_822293(c); RC_CHECKRET(0x84b27du, 0x822293u, 0x84b27du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84b27d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84b27e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84b280(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38479);
  /* 84b280 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84b282 push 0x8805d4 */ { uint32_t v = 0x8805d4u; esp -= 4; ST32(esp, v); }
  /* 84b287 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84b289 mov ecx, 0x958ccc */ ecx = 0x958cccu;
  /* 84b28e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84b293u); f_547a00(c); RC_CHECKRET(0x84b293u, 0x547a00u, 0x84b293u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84b293 push 0x8663d0 */ { uint32_t v = 0x8663d0u; esp -= 4; ST32(esp, v); }
  /* 84b298 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84b29du); f_822293(c); RC_CHECKRET(0x84b29du, 0x822293u, 0x84b29du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84b29d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84b29e ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84b2a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38480);
  /* 84b2a0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84b2a2 push 0x8805dc */ { uint32_t v = 0x8805dcu; esp -= 4; ST32(esp, v); }
  /* 84b2a7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84b2a9 mov ecx, 0x958410 */ ecx = 0x958410u;
  /* 84b2ae call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84b2b3u); f_547a00(c); RC_CHECKRET(0x84b2b3u, 0x547a00u, 0x84b2b3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84b2b3 push 0x866410 */ { uint32_t v = 0x866410u; esp -= 4; ST32(esp, v); }
  /* 84b2b8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84b2bdu); f_822293(c); RC_CHECKRET(0x84b2bdu, 0x822293u, 0x84b2bdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84b2bd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84b2be ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84b2c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38481);
  /* 84b2c0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84b2c2 push 0x8805dc */ { uint32_t v = 0x8805dcu; esp -= 4; ST32(esp, v); }
  /* 84b2c7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 84b2c9 mov ecx, 0x9584e0 */ ecx = 0x9584e0u;
  /* 84b2ce call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x84b2d3u); f_547a00(c); RC_CHECKRET(0x84b2d3u, 0x547a00u, 0x84b2d3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 84b2d3 push 0x866420 */ { uint32_t v = 0x866420u; esp -= 4; ST32(esp, v); }
  /* 84b2d8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x84b2ddu); f_822293(c); RC_CHECKRET(0x84b2ddu, 0x822293u, 0x84b2ddu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 84b2dd pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 84b2de ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_84b2e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38482);
  /* 84b2e0 mov al, byte ptr [0x970d68] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x970d68u))) & 0xffu) << 0);
  /* 84b2e5 mov byte ptr [0x959604], al */ ST8((uint32_t)(0x959604u), (eax & 0xffu));
  /* 84b2ea ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x84b2e0u); RC_RETCHK(edx, 0x84b2e0u); RC_RETCHK(ebx, 0x84b2e0u); RC_RETCHK(ebp, 0x84b2e0u); RC_RETCHK(esi, 0x84b2e0u); RC_RETCHK(edi, 0x84b2e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_84b2f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38483);
  /* 84b2f0 mov al, byte ptr [0x9770c8] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x9770c8u))) & 0xffu) << 0);
  /* 84b2f5 mov byte ptr [0x959754], al */ ST8((uint32_t)(0x959754u), (eax & 0xffu));
  /* 84b2fa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x84b2f0u); RC_RETCHK(edx, 0x84b2f0u); RC_RETCHK(ebx, 0x84b2f0u); RC_RETCHK(ebp, 0x84b2f0u); RC_RETCHK(esi, 0x84b2f0u); RC_RETCHK(edi, 0x84b2f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_84b300(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38484);
  /* 84b300 mov al, byte ptr [0x972900] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x972900u))) & 0xffu) << 0);
  /* 84b305 mov byte ptr [0x959628], al */ ST8((uint32_t)(0x959628u), (eax & 0xffu));
  /* 84b30a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x84b300u); RC_RETCHK(edx, 0x84b300u); RC_RETCHK(ebx, 0x84b300u); RC_RETCHK(ebp, 0x84b300u); RC_RETCHK(esi, 0x84b300u); RC_RETCHK(edi, 0x84b300u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_84b310(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38485);
  /* 84b310 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 84b311 mov ebp, esp */ ebp = esp;
  /* 84b313 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 84b316 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 84b319 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 84b31c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 84b31d lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 84b321 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 84b322 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 84b326 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 84b327 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 84b32b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 84b32c mov ecx, 0x959700 */ ecx = 0x959700u;
  /* 84b331 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 84b339 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 84b341 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 84b349 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 84b351 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 84b359 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 84b361 mov dword ptr [esp + 0x28], 0x3f800000 */ ST32((uint32_t)(esp + 0x28u), 0x3f800000u);
  /* 84b369 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 84b371 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 84b379 mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 84b381 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 84b389 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 84b391 mov dword ptr [esp + 0x40], 0x3f800000 */ ST32((uint32_t)(esp + 0x40u), 0x3f800000u);
  /* 84b399 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 84b3a1 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 84b3a9 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 84b3b1 call 0x4019a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(49)) { c->esp -= 4; ST32(c->esp, 0x84b3b6u); f_4019a0(c); RC_CHECKRET(0x84b3b6u, 0x4019a0u, 0x84b3b6u); } else rc_native(c, 0x4019a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 84b3b6 mov esp, ebp */ esp = ebp;
  /* 84b3b8 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 84b3b9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84b310u); RC_RETCHK(ebp, 0x84b310u); RC_RETCHK(esi, 0x84b310u); RC_RETCHK(edi, 0x84b310u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp); return;
}

void f_84b3c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38486);
  /* 84b3c0 mov eax, 0x871d48 */ eax = 0x871d48u;
  /* 84b3c5 mov edx, 0x959618 */ edx = 0x959618u;
  /* 84b3ca sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84b3cc lea esp, [esp] */ esp = (uint32_t)(esp);
L_84b3d0:
  /* 84b3d0 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84b3d2 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84b3d5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84b3d6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84b3d8 jne 0x84b3d0 */ if (!zf) { BARRIER; goto L_84b3d0; }
  /* 84b3da ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84b3c0u); RC_RETCHK(ebp, 0x84b3c0u); RC_RETCHK(esi, 0x84b3c0u); RC_RETCHK(edi, 0x84b3c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84b3e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38487);
  goto L_84b3e0;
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
L_84b3e0:
  /* 84b3e0 mov ecx, 0x9595d0 */ ecx = 0x9595d0u;
  /* 84b3e5 jmp 0x40e330 */ BARRIER; goto L_40e330;
}

void f_84b3f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38488);
  /* 84b3f0 mov eax, 0x871d50 */ eax = 0x871d50u;
  /* 84b3f5 mov edx, 0x9595b0 */ edx = 0x9595b0u;
  /* 84b3fa sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84b3fc lea esp, [esp] */ esp = (uint32_t)(esp);
L_84b400:
  /* 84b400 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84b402 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84b405 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84b406 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84b408 jne 0x84b400 */ if (!zf) { BARRIER; goto L_84b400; }
  /* 84b40a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84b3f0u); RC_RETCHK(ebp, 0x84b3f0u); RC_RETCHK(esi, 0x84b3f0u); RC_RETCHK(edi, 0x84b3f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84b410(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38489);
  /* 84b410 mov eax, 0x871d58 */ eax = 0x871d58u;
  /* 84b415 mov edx, 0x9595a0 */ edx = 0x9595a0u;
  /* 84b41a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84b41c lea esp, [esp] */ esp = (uint32_t)(esp);
L_84b420:
  /* 84b420 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84b422 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84b425 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84b426 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84b428 jne 0x84b420 */ if (!zf) { BARRIER; goto L_84b420; }
  /* 84b42a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84b410u); RC_RETCHK(ebp, 0x84b410u); RC_RETCHK(esi, 0x84b410u); RC_RETCHK(edi, 0x84b410u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84b430(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38490);
  /* 84b430 mov eax, 0x871d5c */ eax = 0x871d5cu;
  /* 84b435 mov edx, 0x959770 */ edx = 0x959770u;
  /* 84b43a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84b43c lea esp, [esp] */ esp = (uint32_t)(esp);
L_84b440:
  /* 84b440 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84b442 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84b445 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84b446 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84b448 jne 0x84b440 */ if (!zf) { BARRIER; goto L_84b440; }
  /* 84b44a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84b430u); RC_RETCHK(ebp, 0x84b430u); RC_RETCHK(esi, 0x84b430u); RC_RETCHK(edi, 0x84b430u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84b450(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38491);
  /* 84b450 mov eax, 0x871d64 */ eax = 0x871d64u;
  /* 84b455 mov edx, 0x959608 */ edx = 0x959608u;
  /* 84b45a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84b45c lea esp, [esp] */ esp = (uint32_t)(esp);
L_84b460:
  /* 84b460 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84b462 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84b465 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84b466 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84b468 jne 0x84b460 */ if (!zf) { BARRIER; goto L_84b460; }
  /* 84b46a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84b450u); RC_RETCHK(ebp, 0x84b450u); RC_RETCHK(esi, 0x84b450u); RC_RETCHK(edi, 0x84b450u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84b470(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38492);
  /* 84b470 mov eax, 0x871d6c */ eax = 0x871d6cu;
  /* 84b475 mov edx, 0x959868 */ edx = 0x959868u;
  /* 84b47a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84b47c lea esp, [esp] */ esp = (uint32_t)(esp);
L_84b480:
  /* 84b480 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84b482 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84b485 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84b486 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84b488 jne 0x84b480 */ if (!zf) { BARRIER; goto L_84b480; }
  /* 84b48a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84b470u); RC_RETCHK(ebp, 0x84b470u); RC_RETCHK(esi, 0x84b470u); RC_RETCHK(edi, 0x84b470u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84b490(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38493);
  /* 84b490 mov eax, 0x871d74 */ eax = 0x871d74u;
  /* 84b495 mov edx, 0x9596bc */ edx = 0x9596bcu;
  /* 84b49a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84b49c lea esp, [esp] */ esp = (uint32_t)(esp);
L_84b4a0:
  /* 84b4a0 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84b4a2 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84b4a5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84b4a6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84b4a8 jne 0x84b4a0 */ if (!zf) { BARRIER; goto L_84b4a0; }
  /* 84b4aa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84b490u); RC_RETCHK(ebp, 0x84b490u); RC_RETCHK(esi, 0x84b490u); RC_RETCHK(edi, 0x84b490u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84b4b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38494);
  /* 84b4b0 mov eax, 0x871d80 */ eax = 0x871d80u;
  /* 84b4b5 mov edx, 0x9595f4 */ edx = 0x9595f4u;
  /* 84b4ba sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84b4bc lea esp, [esp] */ esp = (uint32_t)(esp);
L_84b4c0:
  /* 84b4c0 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84b4c2 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84b4c5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84b4c6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84b4c8 jne 0x84b4c0 */ if (!zf) { BARRIER; goto L_84b4c0; }
  /* 84b4ca ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84b4b0u); RC_RETCHK(ebp, 0x84b4b0u); RC_RETCHK(esi, 0x84b4b0u); RC_RETCHK(edi, 0x84b4b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84b4d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38495);
  /* 84b4d0 mov eax, 0x871d88 */ eax = 0x871d88u;
  /* 84b4d5 mov edx, 0x959744 */ edx = 0x959744u;
  /* 84b4da sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84b4dc lea esp, [esp] */ esp = (uint32_t)(esp);
L_84b4e0:
  /* 84b4e0 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84b4e2 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84b4e5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84b4e6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84b4e8 jne 0x84b4e0 */ if (!zf) { BARRIER; goto L_84b4e0; }
  /* 84b4ea ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84b4d0u); RC_RETCHK(ebp, 0x84b4d0u); RC_RETCHK(esi, 0x84b4d0u); RC_RETCHK(edi, 0x84b4d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84b4f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38496);
  /* 84b4f0 mov eax, 0x871d90 */ eax = 0x871d90u;
  /* 84b4f5 mov edx, 0x95964c */ edx = 0x95964cu;
  /* 84b4fa sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84b4fc lea esp, [esp] */ esp = (uint32_t)(esp);
L_84b500:
  /* 84b500 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84b502 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84b505 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84b506 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84b508 jne 0x84b500 */ if (!zf) { BARRIER; goto L_84b500; }
  /* 84b50a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84b4f0u); RC_RETCHK(ebp, 0x84b4f0u); RC_RETCHK(esi, 0x84b4f0u); RC_RETCHK(edi, 0x84b4f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84b510(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38497);
  /* 84b510 mov eax, 0x871d98 */ eax = 0x871d98u;
  /* 84b515 mov edx, 0x95962c */ edx = 0x95962cu;
  /* 84b51a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84b51c lea esp, [esp] */ esp = (uint32_t)(esp);
L_84b520:
  /* 84b520 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84b522 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84b525 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84b526 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84b528 jne 0x84b520 */ if (!zf) { BARRIER; goto L_84b520; }
  /* 84b52a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84b510u); RC_RETCHK(ebp, 0x84b510u); RC_RETCHK(esi, 0x84b510u); RC_RETCHK(edi, 0x84b510u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84b530(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38498);
  /* 84b530 mov eax, 0x871da0 */ eax = 0x871da0u;
  /* 84b535 mov edx, 0x95969c */ edx = 0x95969cu;
  /* 84b53a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84b53c lea esp, [esp] */ esp = (uint32_t)(esp);
L_84b540:
  /* 84b540 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84b542 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84b545 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84b546 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84b548 jne 0x84b540 */ if (!zf) { BARRIER; goto L_84b540; }
  /* 84b54a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84b530u); RC_RETCHK(ebp, 0x84b530u); RC_RETCHK(esi, 0x84b530u); RC_RETCHK(edi, 0x84b530u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_84b550(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(38499);
  /* 84b550 mov eax, 0x871dac */ eax = 0x871dacu;
  /* 84b555 mov edx, 0x9596ec */ edx = 0x9596ecu;
  /* 84b55a sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 84b55c lea esp, [esp] */ esp = (uint32_t)(esp);
L_84b560:
  /* 84b560 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 84b562 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 84b565 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 84b566 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 84b568 jne 0x84b560 */ if (!zf) { BARRIER; goto L_84b560; }
  /* 84b56a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x84b550u); RC_RETCHK(ebp, 0x84b550u); RC_RETCHK(esi, 0x84b550u); RC_RETCHK(edi, 0x84b550u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

