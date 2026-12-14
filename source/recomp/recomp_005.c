#include "recomp.h"
#include "leaves.h"

void f_439190(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1100);
  /* 439190 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 439191 mov esi, ecx */ esi = ecx;
  /* 439193 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x439198u); fi_6bd950(c); RC_CHECKRET(0x439198u, 0x6bd950u, 0x439198u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 439198 mov dword ptr [esi], 0x877b78 */ ST32((uint32_t)(esi), 0x877b78u);
  /* 43919e mov eax, esi */ eax = esi;
  /* 4391a0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4391a1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x439190u); RC_RETCHK(ebx, 0x439190u); RC_RETCHK(ebp, 0x439190u); RC_RETCHK(esi, 0x439190u); RC_RETCHK(edi, 0x439190u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_4391b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1101);
  /* 4391b0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4391b1 mov esi, ecx */ esi = ecx;
  /* 4391b3 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x4391b8u); fi_6bd950(c); RC_CHECKRET(0x4391b8u, 0x6bd950u, 0x4391b8u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4391b8 mov byte ptr [esi + 0x30], 0 */ ST8((uint32_t)(esi + 0x30u), 0x0u);
  /* 4391bc mov dword ptr [esi], 0x877bb8 */ ST32((uint32_t)(esi), 0x877bb8u);
  /* 4391c2 mov eax, esi */ eax = esi;
  /* 4391c4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4391c5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4391b0u); RC_RETCHK(ebx, 0x4391b0u); RC_RETCHK(ebp, 0x4391b0u); RC_RETCHK(esi, 0x4391b0u); RC_RETCHK(edi, 0x4391b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_4391d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1102);
  /* 4391d0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4391d1 mov esi, ecx */ esi = ecx;
  /* 4391d3 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x4391d8u); fi_6bd950(c); RC_CHECKRET(0x4391d8u, 0x6bd950u, 0x4391d8u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4391d8 mov dword ptr [esi], 0x877c08 */ ST32((uint32_t)(esi), 0x877c08u);
  /* 4391de mov byte ptr [esi + 0x30], 0 */ ST8((uint32_t)(esi + 0x30u), 0x0u);
  /* 4391e2 mov eax, esi */ eax = esi;
  /* 4391e4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4391e5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4391d0u); RC_RETCHK(ebx, 0x4391d0u); RC_RETCHK(ebp, 0x4391d0u); RC_RETCHK(esi, 0x4391d0u); RC_RETCHK(edi, 0x4391d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_4391f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1103);
  /* 4391f0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4391f1 mov esi, ecx */ esi = ecx;
  /* 4391f3 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x4391f8u); fi_6bd950(c); RC_CHECKRET(0x4391f8u, 0x6bd950u, 0x4391f8u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4391f8 mov byte ptr [esi + 0x30], 0 */ ST8((uint32_t)(esi + 0x30u), 0x0u);
  /* 4391fc mov dword ptr [esi], 0x877c48 */ ST32((uint32_t)(esi), 0x877c48u);
  /* 439202 mov eax, esi */ eax = esi;
  /* 439204 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 439205 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4391f0u); RC_RETCHK(ebx, 0x4391f0u); RC_RETCHK(ebp, 0x4391f0u); RC_RETCHK(esi, 0x4391f0u); RC_RETCHK(edi, 0x4391f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_439210(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1104);
  /* 439210 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 439211 mov esi, ecx */ esi = ecx;
  /* 439213 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x439218u); fi_6bd950(c); RC_CHECKRET(0x439218u, 0x6bd950u, 0x439218u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 439218 mov dword ptr [esi], 0x877c90 */ ST32((uint32_t)(esi), 0x877c90u);
  /* 43921e mov eax, esi */ eax = esi;
  /* 439220 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 439221 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x439210u); RC_RETCHK(ebx, 0x439210u); RC_RETCHK(ebp, 0x439210u); RC_RETCHK(esi, 0x439210u); RC_RETCHK(edi, 0x439210u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_439230(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1105);
  /* 439230 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 439231 mov esi, ecx */ esi = ecx;
  /* 439233 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x439238u); fi_6bd950(c); RC_CHECKRET(0x439238u, 0x6bd950u, 0x439238u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 439238 mov byte ptr [esi + 0x30], 0 */ ST8((uint32_t)(esi + 0x30u), 0x0u);
  /* 43923c mov dword ptr [esi], 0x877cd0 */ ST32((uint32_t)(esi), 0x877cd0u);
  /* 439242 mov eax, esi */ eax = esi;
  /* 439244 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 439245 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x439230u); RC_RETCHK(ebx, 0x439230u); RC_RETCHK(ebp, 0x439230u); RC_RETCHK(esi, 0x439230u); RC_RETCHK(edi, 0x439230u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_439250(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1106);
  /* 439250 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 439251 mov esi, ecx */ esi = ecx;
  /* 439253 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x439258u); fi_6bd950(c); RC_CHECKRET(0x439258u, 0x6bd950u, 0x439258u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 439258 mov dword ptr [esi], 0x877d20 */ ST32((uint32_t)(esi), 0x877d20u);
  /* 43925e mov eax, esi */ eax = esi;
  /* 439260 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 439261 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x439250u); RC_RETCHK(ebx, 0x439250u); RC_RETCHK(ebp, 0x439250u); RC_RETCHK(esi, 0x439250u); RC_RETCHK(edi, 0x439250u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_439270(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1107);
  /* 439270 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 439271 mov esi, ecx */ esi = ecx;
  /* 439273 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x439278u); fi_6bd950(c); RC_CHECKRET(0x439278u, 0x6bd950u, 0x439278u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 439278 mov dword ptr [esi], 0x877d60 */ ST32((uint32_t)(esi), 0x877d60u);
  /* 43927e mov eax, esi */ eax = esi;
  /* 439280 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 439281 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x439270u); RC_RETCHK(ebx, 0x439270u); RC_RETCHK(ebp, 0x439270u); RC_RETCHK(esi, 0x439270u); RC_RETCHK(edi, 0x439270u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_439290(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1108);
  /* 439290 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 439291 mov esi, ecx */ esi = ecx;
  /* 439293 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x439298u); fi_6bd950(c); RC_CHECKRET(0x439298u, 0x6bd950u, 0x439298u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 439298 mov dword ptr [esi], 0x877da0 */ ST32((uint32_t)(esi), 0x877da0u);
  /* 43929e mov eax, esi */ eax = esi;
  /* 4392a0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4392a1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x439290u); RC_RETCHK(ebx, 0x439290u); RC_RETCHK(ebp, 0x439290u); RC_RETCHK(esi, 0x439290u); RC_RETCHK(edi, 0x439290u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_4392b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1109);
  /* 4392b0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4392b1 mov esi, ecx */ esi = ecx;
  /* 4392b3 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x4392b8u); fi_6bd950(c); RC_CHECKRET(0x4392b8u, 0x6bd950u, 0x4392b8u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4392b8 mov dword ptr [esi], 0x877de0 */ ST32((uint32_t)(esi), 0x877de0u);
  /* 4392be mov eax, esi */ eax = esi;
  /* 4392c0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4392c1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4392b0u); RC_RETCHK(ebx, 0x4392b0u); RC_RETCHK(ebp, 0x4392b0u); RC_RETCHK(esi, 0x4392b0u); RC_RETCHK(edi, 0x4392b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_4392d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1110);
  /* 4392d0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4392d1 mov esi, ecx */ esi = ecx;
  /* 4392d3 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x4392d8u); fi_6bd950(c); RC_CHECKRET(0x4392d8u, 0x6bd950u, 0x4392d8u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4392d8 mov dword ptr [esi], 0x877e20 */ ST32((uint32_t)(esi), 0x877e20u);
  /* 4392de mov eax, esi */ eax = esi;
  /* 4392e0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4392e1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4392d0u); RC_RETCHK(ebx, 0x4392d0u); RC_RETCHK(ebp, 0x4392d0u); RC_RETCHK(esi, 0x4392d0u); RC_RETCHK(edi, 0x4392d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_4392f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1111);
  /* 4392f0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4392f1 mov esi, ecx */ esi = ecx;
  /* 4392f3 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x4392f8u); fi_6bd950(c); RC_CHECKRET(0x4392f8u, 0x6bd950u, 0x4392f8u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4392f8 mov dword ptr [esi], 0x877e60 */ ST32((uint32_t)(esi), 0x877e60u);
  /* 4392fe mov eax, esi */ eax = esi;
  /* 439300 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 439301 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4392f0u); RC_RETCHK(ebx, 0x4392f0u); RC_RETCHK(ebp, 0x4392f0u); RC_RETCHK(esi, 0x4392f0u); RC_RETCHK(edi, 0x4392f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_439310(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1112);
  /* 439310 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 439311 mov esi, ecx */ esi = ecx;
  /* 439313 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x439318u); fi_6bd950(c); RC_CHECKRET(0x439318u, 0x6bd950u, 0x439318u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 439318 mov dword ptr [esi], 0x877ea0 */ ST32((uint32_t)(esi), 0x877ea0u);
  /* 43931e mov eax, esi */ eax = esi;
  /* 439320 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 439321 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x439310u); RC_RETCHK(ebx, 0x439310u); RC_RETCHK(ebp, 0x439310u); RC_RETCHK(esi, 0x439310u); RC_RETCHK(edi, 0x439310u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_439330(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1113);
  /* 439330 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 439331 mov esi, ecx */ esi = ecx;
  /* 439333 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x439338u); fi_6bd950(c); RC_CHECKRET(0x439338u, 0x6bd950u, 0x439338u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 439338 mov dword ptr [esi], 0x877ee0 */ ST32((uint32_t)(esi), 0x877ee0u);
  /* 43933e mov byte ptr [esi + 0x30], 0 */ ST8((uint32_t)(esi + 0x30u), 0x0u);
  /* 439342 mov eax, esi */ eax = esi;
  /* 439344 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 439345 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x439330u); RC_RETCHK(ebx, 0x439330u); RC_RETCHK(ebp, 0x439330u); RC_RETCHK(esi, 0x439330u); RC_RETCHK(edi, 0x439330u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_439350(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1114);
  /* 439350 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 439351 mov esi, ecx */ esi = ecx;
  /* 439353 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x439358u); fi_6bd950(c); RC_CHECKRET(0x439358u, 0x6bd950u, 0x439358u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 439358 mov dword ptr [esi], 0x877f20 */ ST32((uint32_t)(esi), 0x877f20u);
  /* 43935e mov eax, esi */ eax = esi;
  /* 439360 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 439361 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x439350u); RC_RETCHK(ebx, 0x439350u); RC_RETCHK(ebp, 0x439350u); RC_RETCHK(esi, 0x439350u); RC_RETCHK(edi, 0x439350u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_439370(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1115);
  /* 439370 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 439371 mov esi, ecx */ esi = ecx;
  /* 439373 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x439378u); fi_6bd950(c); RC_CHECKRET(0x439378u, 0x6bd950u, 0x439378u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 439378 mov dword ptr [esi], 0x877f60 */ ST32((uint32_t)(esi), 0x877f60u);
  /* 43937e mov eax, esi */ eax = esi;
  /* 439380 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 439381 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x439370u); RC_RETCHK(ebx, 0x439370u); RC_RETCHK(ebp, 0x439370u); RC_RETCHK(esi, 0x439370u); RC_RETCHK(edi, 0x439370u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_439390(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1116);
  /* 439390 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 439391 mov esi, ecx */ esi = ecx;
  /* 439393 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x439398u); fi_6bd950(c); RC_CHECKRET(0x439398u, 0x6bd950u, 0x439398u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 439398 mov dword ptr [esi], 0x877fa0 */ ST32((uint32_t)(esi), 0x877fa0u);
  /* 43939e mov eax, esi */ eax = esi;
  /* 4393a0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4393a1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x439390u); RC_RETCHK(ebx, 0x439390u); RC_RETCHK(ebp, 0x439390u); RC_RETCHK(esi, 0x439390u); RC_RETCHK(edi, 0x439390u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_4393b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1117);
  /* 4393b0 mov eax, 0x6c */ eax = 0x6cu;
  /* 4393b5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4393b0u); RC_RETCHK(edx, 0x4393b0u); RC_RETCHK(ebx, 0x4393b0u); RC_RETCHK(ebp, 0x4393b0u); RC_RETCHK(esi, 0x4393b0u); RC_RETCHK(edi, 0x4393b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4393c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1118);
  /* 4393c0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4393c1 mov esi, ecx */ esi = ecx;
  /* 4393c3 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x4393c8u); fi_6bd950(c); RC_CHECKRET(0x4393c8u, 0x6bd950u, 0x4393c8u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4393c8 mov dword ptr [esi], 0x877fe0 */ ST32((uint32_t)(esi), 0x877fe0u);
  /* 4393ce mov eax, esi */ eax = esi;
  /* 4393d0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4393d1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4393c0u); RC_RETCHK(ebx, 0x4393c0u); RC_RETCHK(ebp, 0x4393c0u); RC_RETCHK(esi, 0x4393c0u); RC_RETCHK(edi, 0x4393c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_4393e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1119);
  /* 4393e0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4393e1 mov esi, ecx */ esi = ecx;
  /* 4393e3 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x4393e8u); fi_6bd950(c); RC_CHECKRET(0x4393e8u, 0x6bd950u, 0x4393e8u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4393e8 mov dword ptr [esi], 0x878020 */ ST32((uint32_t)(esi), 0x878020u);
  /* 4393ee mov eax, esi */ eax = esi;
  /* 4393f0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4393f1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4393e0u); RC_RETCHK(ebx, 0x4393e0u); RC_RETCHK(ebp, 0x4393e0u); RC_RETCHK(esi, 0x4393e0u); RC_RETCHK(edi, 0x4393e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_439400(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1120);
  /* 439400 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 439401 mov esi, ecx */ esi = ecx;
  /* 439403 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x439408u); fi_6bd950(c); RC_CHECKRET(0x439408u, 0x6bd950u, 0x439408u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 439408 mov dword ptr [esi], 0x878068 */ ST32((uint32_t)(esi), 0x878068u);
  /* 43940e mov eax, esi */ eax = esi;
  /* 439410 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 439411 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x439400u); RC_RETCHK(ebx, 0x439400u); RC_RETCHK(ebp, 0x439400u); RC_RETCHK(esi, 0x439400u); RC_RETCHK(edi, 0x439400u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_439420(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1121);
  /* 439420 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 439421 mov esi, ecx */ esi = ecx;
  /* 439423 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x439428u); fi_6bd950(c); RC_CHECKRET(0x439428u, 0x6bd950u, 0x439428u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 439428 mov dword ptr [esi], 0x8780b0 */ ST32((uint32_t)(esi), 0x8780b0u);
  /* 43942e mov eax, esi */ eax = esi;
  /* 439430 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 439431 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x439420u); RC_RETCHK(ebx, 0x439420u); RC_RETCHK(ebp, 0x439420u); RC_RETCHK(esi, 0x439420u); RC_RETCHK(edi, 0x439420u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_439440(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1122);
  /* 439440 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 439441 mov esi, ecx */ esi = ecx;
  /* 439443 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x439448u); fi_6bd950(c); RC_CHECKRET(0x439448u, 0x6bd950u, 0x439448u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 439448 mov byte ptr [esi + 0x30], 0 */ ST8((uint32_t)(esi + 0x30u), 0x0u);
  /* 43944c mov dword ptr [esi], 0x8780f8 */ ST32((uint32_t)(esi), 0x8780f8u);
  /* 439452 mov eax, esi */ eax = esi;
  /* 439454 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 439455 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x439440u); RC_RETCHK(ebx, 0x439440u); RC_RETCHK(ebp, 0x439440u); RC_RETCHK(esi, 0x439440u); RC_RETCHK(edi, 0x439440u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_439460(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1123);
  /* 439460 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 439461 mov esi, ecx */ esi = ecx;
  /* 439463 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x439468u); fi_6bd950(c); RC_CHECKRET(0x439468u, 0x6bd950u, 0x439468u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 439468 mov dword ptr [esi], 0x878140 */ ST32((uint32_t)(esi), 0x878140u);
  /* 43946e mov eax, esi */ eax = esi;
  /* 439470 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 439471 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x439460u); RC_RETCHK(ebx, 0x439460u); RC_RETCHK(ebp, 0x439460u); RC_RETCHK(esi, 0x439460u); RC_RETCHK(edi, 0x439460u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_439480(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1124);
  /* 439480 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 439481 mov esi, ecx */ esi = ecx;
  /* 439483 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x439488u); fi_6bd950(c); RC_CHECKRET(0x439488u, 0x6bd950u, 0x439488u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 439488 mov dword ptr [esi], 0x878180 */ ST32((uint32_t)(esi), 0x878180u);
  /* 43948e mov eax, esi */ eax = esi;
  /* 439490 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 439491 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x439480u); RC_RETCHK(ebx, 0x439480u); RC_RETCHK(ebp, 0x439480u); RC_RETCHK(esi, 0x439480u); RC_RETCHK(edi, 0x439480u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_4394a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1125);
  /* 4394a0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 4394a2 push 0x824628 */ { uint32_t v = 0x824628u; esp -= 4; ST32(esp, v); }
  /* 4394a7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 4394ad push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4394ae mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 4394b5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4394b6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4394b7 mov esi, ecx */ esi = ecx;
  /* 4394b9 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 4394bd call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x4394c2u); fi_6bd950(c); RC_CHECKRET(0x4394c2u, 0x6bd950u, 0x4394c2u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4394c2 lea ecx, [esi + 0x34] */ ecx = (uint32_t)(esi + 0x34u);
  /* 4394c5 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 4394cd mov dword ptr [esi], 0x8781c0 */ ST32((uint32_t)(esi), 0x8781c0u);
  /* 4394d3 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x4394d8u); fi_50db50(c); RC_CHECKRET(0x4394d8u, 0x50db50u, 0x4394d8u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 4394d8 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 4394dc mov eax, esi */ eax = esi;
  /* 4394de pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4394df mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 4394e6 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4394e9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4394a0u); RC_RETCHK(ebx, 0x4394a0u); RC_RETCHK(ebp, 0x4394a0u); RC_RETCHK(esi, 0x4394a0u); RC_RETCHK(edi, 0x4394a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_4394f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1126);
  /* 4394f0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 4394f2 push 0x824628 */ { uint32_t v = 0x824628u; esp -= 4; ST32(esp, v); }
  /* 4394f7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 4394fd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4394fe mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 439505 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 439506 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 439507 mov esi, ecx */ esi = ecx;
  /* 439509 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 43950b mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 43950f mov byte ptr [esi + 0x28], al */ ST8((uint32_t)(esi + 0x28u), (eax & 0xffu));
  /* 439512 lea ecx, [esi + 0x34] */ ecx = (uint32_t)(esi + 0x34u);
  /* 439515 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 439519 mov dword ptr [esi], 0x8781c0 */ ST32((uint32_t)(esi), 0x8781c0u);
  /* 43951f call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x439524u); fi_50db50(c); RC_CHECKRET(0x439524u, 0x50db50u, 0x439524u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 439524 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 439528 mov eax, esi */ eax = esi;
  /* 43952a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43952b mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 439532 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 439535 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x4394f0u); RC_RETCHK(ebx, 0x4394f0u); RC_RETCHK(ebp, 0x4394f0u); RC_RETCHK(esi, 0x4394f0u); RC_RETCHK(edi, 0x4394f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_439540(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1127);
  /* 439540 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 439541 mov esi, ecx */ esi = ecx;
  /* 439543 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x439548u); fi_6bd950(c); RC_CHECKRET(0x439548u, 0x6bd950u, 0x439548u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 439548 mov dword ptr [esi], 0x878200 */ ST32((uint32_t)(esi), 0x878200u);
  /* 43954e mov eax, esi */ eax = esi;
  /* 439550 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 439551 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x439540u); RC_RETCHK(ebx, 0x439540u); RC_RETCHK(ebp, 0x439540u); RC_RETCHK(esi, 0x439540u); RC_RETCHK(edi, 0x439540u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_439560(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1128);
  /* 439560 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 439561 mov esi, ecx */ esi = ecx;
  /* 439563 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x439568u); fi_6bd950(c); RC_CHECKRET(0x439568u, 0x6bd950u, 0x439568u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 439568 mov dword ptr [esi], 0x878240 */ ST32((uint32_t)(esi), 0x878240u);
  /* 43956e mov eax, esi */ eax = esi;
  /* 439570 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 439571 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x439560u); RC_RETCHK(ebx, 0x439560u); RC_RETCHK(ebp, 0x439560u); RC_RETCHK(esi, 0x439560u); RC_RETCHK(edi, 0x439560u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_439580(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1129);
  /* 439580 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 439581 mov esi, ecx */ esi = ecx;
  /* 439583 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x439588u); fi_6bd950(c); RC_CHECKRET(0x439588u, 0x6bd950u, 0x439588u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 439588 mov dword ptr [esi], 0x878280 */ ST32((uint32_t)(esi), 0x878280u);
  /* 43958e mov eax, esi */ eax = esi;
  /* 439590 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 439591 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x439580u); RC_RETCHK(ebx, 0x439580u); RC_RETCHK(ebp, 0x439580u); RC_RETCHK(esi, 0x439580u); RC_RETCHK(edi, 0x439580u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_4395a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1130);
  /* 4395a0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4395a1 mov esi, ecx */ esi = ecx;
  /* 4395a3 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x4395a8u); fi_6bd950(c); RC_CHECKRET(0x4395a8u, 0x6bd950u, 0x4395a8u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4395a8 mov dword ptr [esi], 0x8782c0 */ ST32((uint32_t)(esi), 0x8782c0u);
  /* 4395ae mov eax, esi */ eax = esi;
  /* 4395b0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4395b1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4395a0u); RC_RETCHK(ebx, 0x4395a0u); RC_RETCHK(ebp, 0x4395a0u); RC_RETCHK(esi, 0x4395a0u); RC_RETCHK(edi, 0x4395a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_4395c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1131);
  /* 4395c0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4395c1 mov esi, ecx */ esi = ecx;
  /* 4395c3 call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x4395c8u); fi_6bd950(c); RC_CHECKRET(0x4395c8u, 0x6bd950u, 0x4395c8u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 4395c8 mov byte ptr [esi + 0x38], 0 */ ST8((uint32_t)(esi + 0x38u), 0x0u);
  /* 4395cc mov dword ptr [esi], 0x878300 */ ST32((uint32_t)(esi), 0x878300u);
  /* 4395d2 mov eax, esi */ eax = esi;
  /* 4395d4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4395d5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x4395c0u); RC_RETCHK(ebx, 0x4395c0u); RC_RETCHK(ebp, 0x4395c0u); RC_RETCHK(esi, 0x4395c0u); RC_RETCHK(edi, 0x4395c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_4395e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1132);
  /* 4395e0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 4395e2 push 0x824628 */ { uint32_t v = 0x824628u; esp -= 4; ST32(esp, v); }
  /* 4395e7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 4395ed push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4395ee mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 4395f5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4395f6 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4395f8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4395f9 mov esi, ecx */ esi = ecx;
  /* 4395fb mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 4395ff mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 439602 mov dword ptr [esi + 0xc], eax */ ST32((uint32_t)(esi + 0xcu), eax);
  /* 439605 mov dword ptr [esi + 0x10], eax */ ST32((uint32_t)(esi + 0x10u), eax);
  /* 439608 mov dword ptr [esi + 0x14], eax */ ST32((uint32_t)(esi + 0x14u), eax);
  /* 43960b mov dword ptr [esi + 0x18], eax */ ST32((uint32_t)(esi + 0x18u), eax);
  /* 43960e mov dword ptr [esi + 0x1c], eax */ ST32((uint32_t)(esi + 0x1cu), eax);
  /* 439611 mov dword ptr [esi + 0x20], eax */ ST32((uint32_t)(esi + 0x20u), eax);
  /* 439614 mov dword ptr [esi + 0x24], eax */ ST32((uint32_t)(esi + 0x24u), eax);
  /* 439617 lea ecx, [esi + 0x28] */ ecx = (uint32_t)(esi + 0x28u);
  /* 43961a mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 43961e mov dword ptr [esi], 0x878340 */ ST32((uint32_t)(esi), 0x878340u);
  /* 439624 call 0x49e570 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4574)) { c->esp -= 4; ST32(c->esp, 0x439629u); f_49e570(c); RC_CHECKRET(0x439629u, 0x49e570u, 0x439629u); } else rc_native(c, 0x49e570u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 439629 lea ecx, [esi + 0x30] */ ecx = (uint32_t)(esi + 0x30u);
  /* 43962c call 0x49e570 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4574)) { c->esp -= 4; ST32(c->esp, 0x439631u); f_49e570(c); RC_CHECKRET(0x439631u, 0x49e570u, 0x439631u); } else rc_native(c, 0x49e570u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 439631 lea ecx, [esi + 0x38] */ ecx = (uint32_t)(esi + 0x38u);
  /* 439634 call 0x49e570 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4574)) { c->esp -= 4; ST32(c->esp, 0x439639u); f_49e570(c); RC_CHECKRET(0x439639u, 0x49e570u, 0x439639u); } else rc_native(c, 0x49e570u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 439639 lea ecx, [esi + 0x40] */ ecx = (uint32_t)(esi + 0x40u);
  /* 43963c call 0x49e570 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4574)) { c->esp -= 4; ST32(c->esp, 0x439641u); f_49e570(c); RC_CHECKRET(0x439641u, 0x49e570u, 0x439641u); } else rc_native(c, 0x49e570u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 439641 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 439645 mov eax, esi */ eax = esi;
  /* 439647 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 439648 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 43964f add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 439652 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x4395e0u); RC_RETCHK(ebx, 0x4395e0u); RC_RETCHK(ebp, 0x4395e0u); RC_RETCHK(esi, 0x4395e0u); RC_RETCHK(edi, 0x4395e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_439660(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1133);
  /* 439660 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 439662 push 0x824628 */ { uint32_t v = 0x824628u; esp -= 4; ST32(esp, v); }
  /* 439667 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 43966d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43966e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 439675 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 439676 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 439678 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 439679 mov esi, ecx */ esi = ecx;
  /* 43967b mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 43967f mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 439682 mov dword ptr [esi + 0xc], eax */ ST32((uint32_t)(esi + 0xcu), eax);
  /* 439685 mov dword ptr [esi + 0x10], eax */ ST32((uint32_t)(esi + 0x10u), eax);
  /* 439688 mov dword ptr [esi + 0x14], eax */ ST32((uint32_t)(esi + 0x14u), eax);
  /* 43968b mov dword ptr [esi + 0x18], eax */ ST32((uint32_t)(esi + 0x18u), eax);
  /* 43968e mov dword ptr [esi + 0x1c], eax */ ST32((uint32_t)(esi + 0x1cu), eax);
  /* 439691 mov dword ptr [esi + 0x20], eax */ ST32((uint32_t)(esi + 0x20u), eax);
  /* 439694 mov dword ptr [esi + 0x24], eax */ ST32((uint32_t)(esi + 0x24u), eax);
  /* 439697 lea ecx, [esi + 0x28] */ ecx = (uint32_t)(esi + 0x28u);
  /* 43969a mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 43969e mov dword ptr [esi], 0x878380 */ ST32((uint32_t)(esi), 0x878380u);
  /* 4396a4 call 0x49e800 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4581)) { c->esp -= 4; ST32(c->esp, 0x4396a9u); f_49e800(c); RC_CHECKRET(0x4396a9u, 0x49e800u, 0x4396a9u); } else rc_native(c, 0x49e800u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 4396a9 lea ecx, [esi + 0x30] */ ecx = (uint32_t)(esi + 0x30u);
  /* 4396ac call 0x49e800 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4581)) { c->esp -= 4; ST32(c->esp, 0x4396b1u); f_49e800(c); RC_CHECKRET(0x4396b1u, 0x49e800u, 0x4396b1u); } else rc_native(c, 0x49e800u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 4396b1 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 4396b5 mov eax, esi */ eax = esi;
  /* 4396b7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4396b8 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 4396bf add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 4396c2 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x439660u); RC_RETCHK(ebx, 0x439660u); RC_RETCHK(ebp, 0x439660u); RC_RETCHK(esi, 0x439660u); RC_RETCHK(edi, 0x439660u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_4396d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1134);
  /* 4396d0 jmp 0x4a0f30 */ SYNC_OUT; rc_tail(c, 0x4a0f30u); return;
}

void f_4396e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1135);
  /* 4396e0 mov eax, 0x64 */ eax = 0x64u;
  /* 4396e5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4396e0u); RC_RETCHK(edx, 0x4396e0u); RC_RETCHK(ebx, 0x4396e0u); RC_RETCHK(ebp, 0x4396e0u); RC_RETCHK(esi, 0x4396e0u); RC_RETCHK(edi, 0x4396e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4396f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1136);
  /* 4396f0 mov eax, 0x18 */ eax = 0x18u;
  /* 4396f5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4396f0u); RC_RETCHK(edx, 0x4396f0u); RC_RETCHK(ebx, 0x4396f0u); RC_RETCHK(ebp, 0x4396f0u); RC_RETCHK(esi, 0x4396f0u); RC_RETCHK(edi, 0x4396f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_439700(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1137);
  /* 439700 mov eax, ecx */ eax = ecx;
  /* 439702 xor cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ecx = (ecx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 439704 mov dword ptr [eax], 0x878a00 */ ST32((uint32_t)(eax), 0x878a00u);
  /* 43970a mov byte ptr [eax + 0x20], cl */ ST8((uint32_t)(eax + 0x20u), (ecx & 0xffu));
  /* 43970d mov byte ptr [eax + 0x48], cl */ ST8((uint32_t)(eax + 0x48u), (ecx & 0xffu));
  /* 439710 mov byte ptr [eax + 0x49], cl */ ST8((uint32_t)(eax + 0x49u), (ecx & 0xffu));
  /* 439713 mov byte ptr [eax + 0x68], cl */ ST8((uint32_t)(eax + 0x68u), (ecx & 0xffu));
  /* 439716 mov byte ptr [eax + 0x70], cl */ ST8((uint32_t)(eax + 0x70u), (ecx & 0xffu));
  /* 439719 mov byte ptr [eax + 0x71], cl */ ST8((uint32_t)(eax + 0x71u), (ecx & 0xffu));
  /* 43971c mov byte ptr [eax + 0x72], cl */ ST8((uint32_t)(eax + 0x72u), (ecx & 0xffu));
  /* 43971f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x439700u); RC_RETCHK(ebx, 0x439700u); RC_RETCHK(ebp, 0x439700u); RC_RETCHK(esi, 0x439700u); RC_RETCHK(edi, 0x439700u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_439720(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1138);
  /* 439720 mov eax, ecx */ eax = ecx;
  /* 439722 xor cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ecx = (ecx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 439724 mov dword ptr [eax], 0x878a00 */ ST32((uint32_t)(eax), 0x878a00u);
  /* 43972a mov byte ptr [eax + 0x20], cl */ ST8((uint32_t)(eax + 0x20u), (ecx & 0xffu));
  /* 43972d mov byte ptr [eax + 0x48], cl */ ST8((uint32_t)(eax + 0x48u), (ecx & 0xffu));
  /* 439730 mov byte ptr [eax + 0x49], cl */ ST8((uint32_t)(eax + 0x49u), (ecx & 0xffu));
  /* 439733 mov byte ptr [eax + 0x68], cl */ ST8((uint32_t)(eax + 0x68u), (ecx & 0xffu));
  /* 439736 mov byte ptr [eax + 0x70], cl */ ST8((uint32_t)(eax + 0x70u), (ecx & 0xffu));
  /* 439739 mov byte ptr [eax + 0x71], cl */ ST8((uint32_t)(eax + 0x71u), (ecx & 0xffu));
  /* 43973c mov byte ptr [eax + 0x72], cl */ ST8((uint32_t)(eax + 0x72u), (ecx & 0xffu));
  /* 43973f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x439720u); RC_RETCHK(ebx, 0x439720u); RC_RETCHK(ebp, 0x439720u); RC_RETCHK(esi, 0x439720u); RC_RETCHK(edi, 0x439720u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_439750(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1139);
  /* 439750 mov eax, ecx */ eax = ecx;
  /* 439752 xor cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ecx = (ecx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 439754 mov dword ptr [eax], 0x878a50 */ ST32((uint32_t)(eax), 0x878a50u);
  /* 43975a mov byte ptr [eax + 0x4c], cl */ ST8((uint32_t)(eax + 0x4cu), (ecx & 0xffu));
  /* 43975d mov byte ptr [eax + 0x4d], cl */ ST8((uint32_t)(eax + 0x4du), (ecx & 0xffu));
  /* 439760 mov byte ptr [eax + 0x4e], cl */ ST8((uint32_t)(eax + 0x4eu), (ecx & 0xffu));
  /* 439763 mov byte ptr [eax + 0x4f], cl */ ST8((uint32_t)(eax + 0x4fu), (ecx & 0xffu));
  /* 439766 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x439750u); RC_RETCHK(ebx, 0x439750u); RC_RETCHK(ebp, 0x439750u); RC_RETCHK(esi, 0x439750u); RC_RETCHK(edi, 0x439750u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_439770(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1140);
  /* 439770 mov eax, ecx */ eax = ecx;
  /* 439772 xor cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ecx = (ecx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 439774 mov dword ptr [eax], 0x878aa0 */ ST32((uint32_t)(eax), 0x878aa0u);
  /* 43977a mov byte ptr [eax + 0x44], cl */ ST8((uint32_t)(eax + 0x44u), (ecx & 0xffu));
  /* 43977d mov byte ptr [eax + 0x45], cl */ ST8((uint32_t)(eax + 0x45u), (ecx & 0xffu));
  /* 439780 mov byte ptr [eax + 0x46], cl */ ST8((uint32_t)(eax + 0x46u), (ecx & 0xffu));
  /* 439783 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x439770u); RC_RETCHK(ebx, 0x439770u); RC_RETCHK(ebp, 0x439770u); RC_RETCHK(esi, 0x439770u); RC_RETCHK(edi, 0x439770u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_439790(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1141);
  /* 439790 mov eax, 0x60 */ eax = 0x60u;
  /* 439795 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x439790u); RC_RETCHK(edx, 0x439790u); RC_RETCHK(ebx, 0x439790u); RC_RETCHK(ebp, 0x439790u); RC_RETCHK(esi, 0x439790u); RC_RETCHK(edi, 0x439790u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4397a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1142);
  /* 4397a0 mov eax, 0x74 */ eax = 0x74u;
  /* 4397a5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4397a0u); RC_RETCHK(edx, 0x4397a0u); RC_RETCHK(ebx, 0x4397a0u); RC_RETCHK(ebp, 0x4397a0u); RC_RETCHK(esi, 0x4397a0u); RC_RETCHK(edi, 0x4397a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4397b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1143);
  /* 4397b0 mov eax, 0x14 */ eax = 0x14u;
  /* 4397b5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x4397b0u); RC_RETCHK(edx, 0x4397b0u); RC_RETCHK(ebx, 0x4397b0u); RC_RETCHK(ebp, 0x4397b0u); RC_RETCHK(esi, 0x4397b0u); RC_RETCHK(edi, 0x4397b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_4397c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1144);
  /* 4397c0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 4397c2 push 0x824628 */ { uint32_t v = 0x824628u; esp -= 4; ST32(esp, v); }
  /* 4397c7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 4397cd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4397ce mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 4397d5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4397d6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4397d7 mov esi, ecx */ esi = ecx;
  /* 4397d9 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 4397dd lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 4397e0 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 4397e8 mov dword ptr [esi], 0x873618 */ ST32((uint32_t)(esi), 0x873618u);
  /* 4397ee call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x4397f3u); fi_50db50(c); RC_CHECKRET(0x4397f3u, 0x50db50u, 0x4397f3u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 4397f3 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 4397f7 mov dword ptr [esi], 0x8793d4 */ ST32((uint32_t)(esi), 0x8793d4u);
  /* 4397fd mov dword ptr [esi + 0xc], 0 */ ST32((uint32_t)(esi + 0xcu), 0x0u);
  /* 439804 mov eax, esi */ eax = esi;
  /* 439806 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 439807 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 43980e add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 439811 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x4397c0u); RC_RETCHK(ebx, 0x4397c0u); RC_RETCHK(ebp, 0x4397c0u); RC_RETCHK(esi, 0x4397c0u); RC_RETCHK(edi, 0x4397c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void __attribute__((hot)) f_439820(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1145);
  /* 439820 mov eax, 0xb0 */ eax = 0xb0u;
  /* 439825 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x439820u); RC_RETCHK(edx, 0x439820u); RC_RETCHK(ebx, 0x439820u); RC_RETCHK(ebp, 0x439820u); RC_RETCHK(esi, 0x439820u); RC_RETCHK(edi, 0x439820u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_439830(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1146);
  /* 439830 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 439831 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 439832 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 439833 mov edi, dword ptr [esp + 0x10] */ edi = LD32((uint32_t)(esp + 0x10u));
  /* 439837 mov esi, edi */ esi = edi;
  /* 439839 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 43983b mov edx, ecx */ edx = ecx;
  /* 43983d sub esi, ecx */ { uint32_t a = esi, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 43983f nop  */ 
L_439840:
  /* 439840 mov ebx, dword ptr [edx] */ ebx = LD32((uint32_t)(edx));
  /* 439842 cmp ebx, dword ptr [esi + edx] */ { uint32_t a = ebx, b = LD32((uint32_t)(esi + edx)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 439845 jne 0x439861 */ if (!zf) { goto L_439861; }
  /* 439847 mov ebx, dword ptr [edx + 4] */ ebx = LD32((uint32_t)(edx + 0x4u));
  /* 43984a cmp ebx, dword ptr [esi + edx + 4] */ { uint32_t a = ebx, b = LD32((uint32_t)(esi + edx + 0x4u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43984e jne 0x439861 */ if (!zf) { goto L_439861; }
  /* 439850 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 439851 add edx, 8 */ { uint32_t a = edx, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 439854 cmp eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 439857 jl 0x439840 */ if ((sf!=of)) { BARRIER; goto L_439840; }
  /* 439859 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43985a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43985b xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 43985d pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 43985e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x439830u); RC_RETCHK(ebp, 0x439830u); RC_RETCHK(esi, 0x439830u); RC_RETCHK(edi, 0x439830u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
L_439861:
  /* 439861 mov edx, dword ptr [ecx + eax*8 + 4] */ edx = LD32((uint32_t)(ecx + eax*8 + 0x4u));
  /* 439865 cmp edx, dword ptr [edi + eax*8 + 4] */ { uint32_t a = edx, b = LD32((uint32_t)(edi + eax*8 + 0x4u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 439869 jb 0x439880 */ if (cf) { goto L_439880; }
  /* 43986b ja 0x439875 */ if (!(cf|zf)) { goto L_439875; }
  /* 43986d mov ecx, dword ptr [ecx + eax*8] */ ecx = LD32((uint32_t)(ecx + eax*8));
  /* 439870 cmp ecx, dword ptr [edi + eax*8] */ { uint32_t a = ecx, b = LD32((uint32_t)(edi + eax*8)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 439873 jbe 0x439880 */ if ((cf|zf)) { goto L_439880; }
L_439875:
  /* 439875 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 439876 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 439877 mov eax, 1 */ eax = 0x1u;
  /* 43987c pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 43987d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x439830u); RC_RETCHK(ebp, 0x439830u); RC_RETCHK(esi, 0x439830u); RC_RETCHK(edi, 0x439830u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
L_439880:
  /* 439880 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 439881 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 439882 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 439884 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 439885 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x439830u); RC_RETCHK(ebp, 0x439830u); RC_RETCHK(esi, 0x439830u); RC_RETCHK(edi, 0x439830u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_439890(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1147);
  /* 439890 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 439891 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 439892 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 439893 mov edi, dword ptr [esp + 0x10] */ edi = LD32((uint32_t)(esp + 0x10u));
  /* 439897 mov esi, edi */ esi = edi;
  /* 439899 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 43989b mov edx, ecx */ edx = ecx;
  /* 43989d sub esi, ecx */ { uint32_t a = esi, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 43989f nop  */ 
L_4398a0:
  /* 4398a0 mov ebx, dword ptr [edx] */ ebx = LD32((uint32_t)(edx));
  /* 4398a2 cmp ebx, dword ptr [esi + edx] */ { uint32_t a = ebx, b = LD32((uint32_t)(esi + edx)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4398a5 jne 0x4398c1 */ if (!zf) { goto L_4398c1; }
  /* 4398a7 mov ebx, dword ptr [edx + 4] */ ebx = LD32((uint32_t)(edx + 0x4u));
  /* 4398aa cmp ebx, dword ptr [esi + edx + 4] */ { uint32_t a = ebx, b = LD32((uint32_t)(esi + edx + 0x4u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4398ae jne 0x4398c1 */ if (!zf) { goto L_4398c1; }
  /* 4398b0 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4398b1 add edx, 8 */ { uint32_t a = edx, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 4398b4 cmp eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4398b7 jl 0x4398a0 */ if ((sf!=of)) { BARRIER; goto L_4398a0; }
  /* 4398b9 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4398ba pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4398bb xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 4398bd pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4398be ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x439890u); RC_RETCHK(ebp, 0x439890u); RC_RETCHK(esi, 0x439890u); RC_RETCHK(edi, 0x439890u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
L_4398c1:
  /* 4398c1 mov edx, dword ptr [ecx + eax*8 + 4] */ edx = LD32((uint32_t)(ecx + eax*8 + 0x4u));
  /* 4398c5 cmp edx, dword ptr [edi + eax*8 + 4] */ { uint32_t a = edx, b = LD32((uint32_t)(edi + eax*8 + 0x4u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4398c9 ja 0x4398e0 */ if (!(cf|zf)) { goto L_4398e0; }
  /* 4398cb jb 0x4398d5 */ if (cf) { goto L_4398d5; }
  /* 4398cd mov ecx, dword ptr [ecx + eax*8] */ ecx = LD32((uint32_t)(ecx + eax*8));
  /* 4398d0 cmp ecx, dword ptr [edi + eax*8] */ { uint32_t a = ecx, b = LD32((uint32_t)(edi + eax*8)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 4398d3 jae 0x4398e0 */ if (!cf) { goto L_4398e0; }
L_4398d5:
  /* 4398d5 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4398d6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4398d7 mov eax, 1 */ eax = 0x1u;
  /* 4398dc pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4398dd ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x439890u); RC_RETCHK(ebp, 0x439890u); RC_RETCHK(esi, 0x439890u); RC_RETCHK(edi, 0x439890u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
L_4398e0:
  /* 4398e0 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 4398e1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 4398e2 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 4398e4 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 4398e5 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x439890u); RC_RETCHK(ebp, 0x439890u); RC_RETCHK(esi, 0x439890u); RC_RETCHK(edi, 0x439890u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_4398f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1148);
  /* 4398f0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 4398f1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 4398f2 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 4398f6 mov eax, ecx */ eax = ecx;
  /* 4398f8 mov ecx, esi */ ecx = esi;
  /* 4398fa push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 4398fb lea edi, [ecx + 1] */ edi = (uint32_t)(ecx + 0x1u);
  /* 4398fe xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
L_439900:
  /* 439900 mov bl, byte ptr [ecx] */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx))) & 0xffu) << 0);
  /* 439902 inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 439903 cmp bl, dl */ { uint32_t a = (ebx & 0xffu), b = (edx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 439905 jne 0x439900 */ if (!zf) { BARRIER; goto L_439900; }
  /* 439907 sub ecx, edi */ { uint32_t a = ecx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 439909 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 43990b mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 43990e mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 439911 mov dword ptr [eax + 0xc], edx */ ST32((uint32_t)(eax + 0xcu), edx);
  /* 439914 mov dword ptr [eax + 0x10], edx */ ST32((uint32_t)(eax + 0x10u), edx);
  /* 439917 mov dword ptr [eax + 0x14], edx */ ST32((uint32_t)(eax + 0x14u), edx);
  /* 43991a mov dword ptr [eax + 0x18], edx */ ST32((uint32_t)(eax + 0x18u), edx);
  /* 43991d mov dword ptr [eax + 0x1c], edx */ ST32((uint32_t)(eax + 0x1cu), edx);
  /* 439920 mov edx, ecx */ edx = ecx;
  /* 439922 shr ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 439925 mov edi, eax */ edi = eax;
  /* 439927 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 439929 mov ecx, edx */ ecx = edx;
  /* 43992b and ecx, 3 */ { uint32_t a = ecx, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 43992e rep movsb byte ptr es:[edi], byte ptr [esi] */ while (ecx) { ST8(edi, LD8(esi)); esi += 1; edi += 1; ecx--; }
  /* 439930 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 439931 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 439932 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 439933 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x4398f0u); RC_RETCHK(ebp, 0x4398f0u); RC_RETCHK(esi, 0x4398f0u); RC_RETCHK(edi, 0x4398f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_439940(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1149);
  /* 439940 mov eax, ecx */ eax = ecx;
  /* 439942 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 439946 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 439948 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 43994a mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 43994d mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 439950 mov edx, dword ptr [ecx + 8] */ edx = LD32((uint32_t)(ecx + 0x8u));
  /* 439953 mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 439956 mov edx, dword ptr [ecx + 0xc] */ edx = LD32((uint32_t)(ecx + 0xcu));
  /* 439959 mov dword ptr [eax + 0xc], edx */ ST32((uint32_t)(eax + 0xcu), edx);
  /* 43995c mov edx, dword ptr [ecx + 0x10] */ edx = LD32((uint32_t)(ecx + 0x10u));
  /* 43995f mov dword ptr [eax + 0x10], edx */ ST32((uint32_t)(eax + 0x10u), edx);
  /* 439962 mov edx, dword ptr [ecx + 0x14] */ edx = LD32((uint32_t)(ecx + 0x14u));
  /* 439965 mov dword ptr [eax + 0x14], edx */ ST32((uint32_t)(eax + 0x14u), edx);
  /* 439968 mov edx, dword ptr [ecx + 0x18] */ edx = LD32((uint32_t)(ecx + 0x18u));
  /* 43996b mov dword ptr [eax + 0x18], edx */ ST32((uint32_t)(eax + 0x18u), edx);
  /* 43996e mov ecx, dword ptr [ecx + 0x1c] */ ecx = LD32((uint32_t)(ecx + 0x1cu));
  /* 439971 mov dword ptr [eax + 0x1c], ecx */ ST32((uint32_t)(eax + 0x1cu), ecx);
  /* 439974 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x439940u); RC_RETCHK(ebp, 0x439940u); RC_RETCHK(esi, 0x439940u); RC_RETCHK(edi, 0x439940u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_439980(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1150);
  /* 439980 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 439982 push 0x8245f2 */ { uint32_t v = 0x8245f2u; esp -= 4; ST32(esp, v); }
  /* 439987 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 43998d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43998e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 439995 sub esp, 0x44 */ { uint32_t a = esp, b = 0x44u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 439998 push 0x879434 */ { uint32_t v = 0x879434u; esp -= 4; ST32(esp, v); }
  /* 43999d lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 4399a1 call dword ptr [0x86f1e4] */ { uint32_t t = LD32((uint32_t)(0x86f1e4u)); SYNC_OUT; rc_call(c, t, 0x4399a7u); SYNC_IN; }
  /* 4399a7 lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 4399ab mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 4399b3 call dword ptr [0x86f2cc] */ { uint32_t t = LD32((uint32_t)(0x86f2ccu)); SYNC_OUT; rc_call(c, t, 0x4399b9u); SYNC_IN; }
  /* 4399b9 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 4399bc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 4399bd lea ecx, [esp + 0x2c] */ ecx = (uint32_t)(esp + 0x2cu);
  /* 4399c1 mov byte ptr [esp + 0x50], 1 */ ST8((uint32_t)(esp + 0x50u), 0x1u);
  /* 4399c6 mov dword ptr [esp + 0x20], 0x86f844 */ ST32((uint32_t)(esp + 0x20u), 0x86f844u);
  /* 4399ce call dword ptr [0x86f1ec] */ { uint32_t t = LD32((uint32_t)(0x86f1ecu)); SYNC_OUT; rc_call(c, t, 0x4399d4u); SYNC_IN; }
  /* 4399d4 push 0x8ebc98 */ { uint32_t v = 0x8ebc98u; esp -= 4; ST32(esp, v); }
  /* 4399d9 lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 4399dd push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 4399de mov byte ptr [esp + 0x54], 0 */ ST8((uint32_t)(esp + 0x54u), 0x0u);
  /* 4399e3 mov dword ptr [esp + 0x24], 0x86f84c */ ST32((uint32_t)(esp + 0x24u), 0x86f84cu);
  /* 4399eb call 0x8221d6 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26270)) { c->esp -= 4; ST32(c->esp, 0x4399f0u); f_8221d6(c); RC_CHECKRET(0x4399f0u, 0x8221d6u, 0x4399f0u); } else rc_native(c, 0x8221d6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_4399f0;
L_4399f0:
  /* 4399f0 int3  */ SYNC_OUT; rc_trap(c, 0x4399f0u, "int3"); return;
}

void f_439a00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1151);
  /* 439a00 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 439a04 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 439a08 mov al, byte ptr [eax] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 439a0a mov cl, byte ptr [ecx] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx))) & 0xffu) << 0);
  /* 439a0c cmp al, cl */ { uint32_t a = (eax & 0xffu), b = (ecx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 439a0e jle 0x439a16 */ if ((zf|(sf!=of))) { goto L_439a16; }
  /* 439a10 mov eax, 1 */ eax = 0x1u;
  /* 439a15 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x439a00u); RC_RETCHK(ebp, 0x439a00u); RC_RETCHK(esi, 0x439a00u); RC_RETCHK(edi, 0x439a00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_439a16:
  /* 439a16 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 439a18 cmp al, cl */ { uint32_t a = (eax & 0xffu), b = (ecx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 439a1a setge dl */ edx = (edx & 0xffffff00u) | (((uint32_t)((sf==of)) & 0xffu) << 0);
  /* 439a1d dec edx */ { uint32_t a = edx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 439a1e mov eax, edx */ eax = edx;
  /* 439a20 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x439a00u); RC_RETCHK(ebp, 0x439a00u); RC_RETCHK(esi, 0x439a00u); RC_RETCHK(edi, 0x439a00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_439a30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1152);
  /* 439a30 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 439a34 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 439a38 mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 439a3a mov ecx, dword ptr [ecx] */ ecx = LD32((uint32_t)(ecx));
  /* 439a3c mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 439a3e mov ecx, dword ptr [ecx] */ ecx = LD32((uint32_t)(ecx));
  /* 439a40 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 439a42 jle 0x439a4a */ if ((zf|(sf!=of))) { goto L_439a4a; }
  /* 439a44 mov eax, 1 */ eax = 0x1u;
  /* 439a49 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x439a30u); RC_RETCHK(ebp, 0x439a30u); RC_RETCHK(esi, 0x439a30u); RC_RETCHK(edi, 0x439a30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_439a4a:
  /* 439a4a xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 439a4c cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 439a4e setge dl */ edx = (edx & 0xffffff00u) | (((uint32_t)((sf==of)) & 0xffu) << 0);
  /* 439a51 dec edx */ { uint32_t a = edx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 439a52 mov eax, edx */ eax = edx;
  /* 439a54 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x439a30u); RC_RETCHK(ebp, 0x439a30u); RC_RETCHK(esi, 0x439a30u); RC_RETCHK(edi, 0x439a30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_439a60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1153);
  /* 439a60 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 439a61 mov ebx, ecx */ ebx = ecx;
  /* 439a63 mov eax, dword ptr [ebx + 0xc] */ eax = LD32((uint32_t)(ebx + 0xcu));
  /* 439a66 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 439a67 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 439a6b cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 439a6d jle 0x439abe */ if ((zf|(sf!=of))) { goto L_439abe; }
  /* 439a6f push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 439a70 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 439a71 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 439a72 call 0x82206b */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26256)) { c->esp -= 4; ST32(c->esp, 0x439a77u); f_82206b(c); RC_CHECKRET(0x439a77u, 0x82206bu, 0x439a77u); } else rc_native(c, 0x82206bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 439a77 mov esi, dword ptr [ebx + 8] */ esi = LD32((uint32_t)(ebx + 0x8u));
  /* 439a7a add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 439a7d test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 439a7f mov ebp, eax */ ebp = eax;
  /* 439a81 je 0x439ab6 */ if (zf) { goto L_439ab6; }
  /* 439a83 mov ecx, dword ptr [ebx + 4] */ ecx = LD32((uint32_t)(ebx + 0x4u));
  /* 439a86 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 439a88 jle 0x439a9e */ if ((zf|(sf!=of))) { goto L_439a9e; }
  /* 439a8a mov eax, ecx */ eax = ecx;
  /* 439a8c shr ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 439a8f mov edi, ebp */ edi = ebp;
  /* 439a91 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 439a93 mov ecx, eax */ ecx = eax;
  /* 439a95 and ecx, 3 */ { uint32_t a = ecx, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 439a98 rep movsb byte ptr es:[edi], byte ptr [esi] */ while (ecx) { ST8(edi, LD8(esi)); esi += 1; edi += 1; ecx--; }
  /* 439a9a mov edi, dword ptr [esp + 0x14] */ edi = LD32((uint32_t)(esp + 0x14u));
L_439a9e:
  /* 439a9e mov eax, dword ptr [ebx + 8] */ eax = LD32((uint32_t)(ebx + 0x8u));
  /* 439aa1 cmp eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 439aa3 jl 0x439aad */ if ((sf!=of)) { goto L_439aad; }
  /* 439aa5 mov ecx, dword ptr [ebx] */ ecx = LD32((uint32_t)(ebx));
  /* 439aa7 add ecx, ebx */ { uint32_t a = ecx, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 439aa9 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 439aab jle 0x439ab6 */ if ((zf|(sf!=of))) { goto L_439ab6; }
L_439aad:
  /* 439aad push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 439aae call 0x82209a */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26263)) { c->esp -= 4; ST32(c->esp, 0x439ab3u); f_82209a(c); RC_CHECKRET(0x439ab3u, 0x82209au, 0x439ab3u); } else rc_native(c, 0x82209au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 439ab3 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_439ab6:
  /* 439ab6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 439ab7 mov dword ptr [ebx + 8], ebp */ ST32((uint32_t)(ebx + 0x8u), ebp);
  /* 439aba mov dword ptr [ebx + 0xc], edi */ ST32((uint32_t)(ebx + 0xcu), edi);
  /* 439abd pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
L_439abe:
  /* 439abe pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 439abf pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 439ac0 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x439a60u); RC_RETCHK(edi, 0x439a60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_439ad0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1154);
  /* 439ad0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 439ad1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 439ad2 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 439ad6 mov esi, dword ptr [edi + 4] */ esi = LD32((uint32_t)(edi + 0x4u));
  /* 439ad9 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 439adb je 0x439ae3 */ if (zf) { goto L_439ae3; }
  /* 439add movsx edx, byte ptr [esi + 0x10] */ edx = ((uint32_t)(int8_t)LD8((uint32_t)(esi + 0x10u)) & 0xffffffffu);
  /* 439ae1 jmp 0x439ae6 */ goto L_439ae6;
L_439ae3:
  /* 439ae3 or edx, 0xffffffff */ { uint32_t a = edx, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
L_439ae6:
  /* 439ae6 mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 439ae9 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 439aeb je 0x439af3 */ if (zf) { goto L_439af3; }
  /* 439aed movsx ecx, byte ptr [eax + 0x10] */ ecx = ((uint32_t)(int8_t)LD8((uint32_t)(eax + 0x10u)) & 0xffffffffu);
  /* 439af1 jmp 0x439af6 */ goto L_439af6;
L_439af3:
  /* 439af3 or ecx, 0xffffffff */ { uint32_t a = ecx, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
L_439af6:
  /* 439af6 cmp dl, cl */ { uint32_t a = (edx & 0xffu), b = (ecx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 439af8 jle 0x439b0b */ if ((zf|(sf!=of))) { goto L_439b0b; }
  /* 439afa test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 439afc je 0x439b1c */ if (zf) { goto L_439b1c; }
  /* 439afe mov al, byte ptr [esi + 0x10] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x10u))) & 0xffu) << 0);
  /* 439b01 inc al */ { uint32_t a = (eax & 0xffu), r; r = (a + 1) & 0xffu; of = r == 0x80u; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 439b03 mov byte ptr [edi + 0x10], al */ ST8((uint32_t)(edi + 0x10u), (eax & 0xffu));
  /* 439b06 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 439b07 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 439b08 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x439ad0u); RC_RETCHK(ebp, 0x439ad0u); RC_RETCHK(esi, 0x439ad0u); RC_RETCHK(edi, 0x439ad0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_439b0b:
  /* 439b0b test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 439b0d je 0x439b1c */ if (zf) { goto L_439b1c; }
  /* 439b0f mov al, byte ptr [eax + 0x10] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x10u))) & 0xffu) << 0);
  /* 439b12 inc al */ { uint32_t a = (eax & 0xffu), r; r = (a + 1) & 0xffu; of = r == 0x80u; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 439b14 mov byte ptr [edi + 0x10], al */ ST8((uint32_t)(edi + 0x10u), (eax & 0xffu));
  /* 439b17 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 439b18 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 439b19 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x439ad0u); RC_RETCHK(ebp, 0x439ad0u); RC_RETCHK(esi, 0x439ad0u); RC_RETCHK(edi, 0x439ad0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_439b1c:
  /* 439b1c or al, 0xff */ { uint32_t a = (eax & 0xffu), b = 0xffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 439b1e inc al */ { uint32_t a = (eax & 0xffu), r; r = (a + 1) & 0xffu; of = r == 0x80u; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 439b20 mov byte ptr [edi + 0x10], al */ ST8((uint32_t)(edi + 0x10u), (eax & 0xffu));
  /* 439b23 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 439b24 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 439b25 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x439ad0u); RC_RETCHK(ebp, 0x439ad0u); RC_RETCHK(esi, 0x439ad0u); RC_RETCHK(edi, 0x439ad0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_439b30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1155);
  /* 439b30 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 439b34 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 439b36 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 439b38 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 439b3c mov ecx, dword ptr [edx] */ ecx = LD32((uint32_t)(edx));
  /* 439b3e mov ecx, dword ptr [ecx] */ ecx = LD32((uint32_t)(ecx));
  /* 439b40 cmp ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 439b42 jle 0x439b4a */ if ((zf|(sf!=of))) { goto L_439b4a; }
  /* 439b44 mov eax, 1 */ eax = 0x1u;
  /* 439b49 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x439b30u); RC_RETCHK(ebp, 0x439b30u); RC_RETCHK(esi, 0x439b30u); RC_RETCHK(edi, 0x439b30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_439b4a:
  /* 439b4a xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 439b4c cmp ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 439b4e setge dl */ edx = (edx & 0xffffff00u) | (((uint32_t)((sf==of)) & 0xffu) << 0);
  /* 439b51 dec edx */ { uint32_t a = edx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 439b52 mov eax, edx */ eax = edx;
  /* 439b54 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x439b30u); RC_RETCHK(ebp, 0x439b30u); RC_RETCHK(esi, 0x439b30u); RC_RETCHK(edi, 0x439b30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_439b60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1156);
  /* 439b60 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 439b62 push 0x824613 */ { uint32_t v = 0x824613u; esp -= 4; ST32(esp, v); }
  /* 439b67 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 439b6d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 439b6e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 439b75 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 439b76 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 439b77 mov esi, dword ptr [esp + 0x18] */ esi = LD32((uint32_t)(esp + 0x18u));
  /* 439b7b mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 439b7d mov dword ptr [esp + 4], ecx */ ST32((uint32_t)(esp + 0x4u), ecx);
  /* 439b81 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 439b83 cmp ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 439b85 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 439b89 je 0x439b91 */ if (zf) { goto L_439b91; }
  /* 439b8b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 439b8c call 0x615dd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14040)) { c->esp -= 4; ST32(c->esp, 0x439b91u); f_615dd0(c); RC_CHECKRET(0x439b91u, 0x615dd0u, 0x439b91u); } else rc_native(c, 0x615dd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
L_439b91:
  /* 439b91 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 439b95 mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 439b97 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 439b98 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 439b9f add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 439ba2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x439b60u); RC_RETCHK(ebx, 0x439b60u); RC_RETCHK(ebp, 0x439b60u); RC_RETCHK(esi, 0x439b60u); RC_RETCHK(edi, 0x439b60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_439bb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1157);
  /* 439bb0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 439bb2 push 0x824613 */ { uint32_t v = 0x824613u; esp -= 4; ST32(esp, v); }
  /* 439bb7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 439bbd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 439bbe mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 439bc5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 439bc6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 439bc7 mov esi, dword ptr [esp + 0x18] */ esi = LD32((uint32_t)(esp + 0x18u));
  /* 439bcb mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 439bcd mov dword ptr [esp + 4], ecx */ ST32((uint32_t)(esp + 0x4u), ecx);
  /* 439bd1 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 439bd3 cmp ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 439bd5 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 439bd9 je 0x439be1 */ if (zf) { goto L_439be1; }
  /* 439bdb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 439bdc call 0x6cc130 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(18733)) { c->esp -= 4; ST32(c->esp, 0x439be1u); f_6cc130(c); RC_CHECKRET(0x439be1u, 0x6cc130u, 0x439be1u); } else rc_native(c, 0x6cc130u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
L_439be1:
  /* 439be1 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 439be5 mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 439be7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 439be8 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 439bef add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 439bf2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x439bb0u); RC_RETCHK(ebp, 0x439bb0u); RC_RETCHK(esi, 0x439bb0u); RC_RETCHK(edi, 0x439bb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_439c00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1158);
  /* 439c00 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 439c02 push 0x824613 */ { uint32_t v = 0x824613u; esp -= 4; ST32(esp, v); }
  /* 439c07 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 439c0d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 439c0e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 439c15 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 439c16 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 439c17 mov esi, dword ptr [esp + 0x18] */ esi = LD32((uint32_t)(esp + 0x18u));
  /* 439c1b mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 439c1d mov dword ptr [esp + 4], ecx */ ST32((uint32_t)(esp + 0x4u), ecx);
  /* 439c21 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 439c23 cmp ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 439c25 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 439c29 je 0x439c31 */ if (zf) { goto L_439c31; }
  /* 439c2b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 439c2c call 0x499a80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4489)) { c->esp -= 4; ST32(c->esp, 0x439c31u); f_499a80(c); RC_CHECKRET(0x439c31u, 0x499a80u, 0x439c31u); } else rc_native(c, 0x499a80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
L_439c31:
  /* 439c31 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 439c35 mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 439c37 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 439c38 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 439c3f add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 439c42 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x439c00u); RC_RETCHK(ebx, 0x439c00u); RC_RETCHK(ebp, 0x439c00u); RC_RETCHK(esi, 0x439c00u); RC_RETCHK(edi, 0x439c00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_439c50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1159);
  /* 439c50 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 439c52 push 0x824613 */ { uint32_t v = 0x824613u; esp -= 4; ST32(esp, v); }
  /* 439c57 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 439c5d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 439c5e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 439c65 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 439c66 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 439c67 mov esi, dword ptr [esp + 0x18] */ esi = LD32((uint32_t)(esp + 0x18u));
  /* 439c6b mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 439c6d mov dword ptr [esp + 4], ecx */ ST32((uint32_t)(esp + 0x4u), ecx);
  /* 439c71 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 439c73 cmp ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 439c75 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 439c79 je 0x439c81 */ if (zf) { goto L_439c81; }
  /* 439c7b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 439c7c call 0x493d70 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4145)) { c->esp -= 4; ST32(c->esp, 0x439c81u); f_493d70(c); RC_CHECKRET(0x439c81u, 0x493d70u, 0x439c81u); } else rc_native(c, 0x493d70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
L_439c81:
  /* 439c81 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 439c85 mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 439c87 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 439c88 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 439c8f add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 439c92 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x439c50u); RC_RETCHK(ebx, 0x439c50u); RC_RETCHK(ebp, 0x439c50u); RC_RETCHK(esi, 0x439c50u); RC_RETCHK(edi, 0x439c50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void __attribute__((hot)) f_439ca0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1160);
  /* 439ca0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 439ca2 push 0x824613 */ { uint32_t v = 0x824613u; esp -= 4; ST32(esp, v); }
  /* 439ca7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 439cad push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 439cae mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 439cb5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 439cb6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 439cb7 mov esi, dword ptr [esp + 0x18] */ esi = LD32((uint32_t)(esp + 0x18u));
  /* 439cbb mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 439cbd mov dword ptr [esp + 4], ecx */ ST32((uint32_t)(esp + 0x4u), ecx);
  /* 439cc1 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 439cc3 cmp ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 439cc5 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 439cc9 je 0x439cd1 */ if (zf) { goto L_439cd1; }
  /* 439ccb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 439ccc call 0x4ac690 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4865)) { c->esp -= 4; ST32(c->esp, 0x439cd1u); f_4ac690(c); RC_CHECKRET(0x439cd1u, 0x4ac690u, 0x439cd1u); } else rc_native(c, 0x4ac690u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
L_439cd1:
  /* 439cd1 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 439cd5 mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 439cd7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 439cd8 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 439cdf add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 439ce2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebp, 0x439ca0u); RC_RETCHK(esi, 0x439ca0u); RC_RETCHK(edi, 0x439ca0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_439cf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1161);
  /* 439cf0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 439cf2 push 0x824613 */ { uint32_t v = 0x824613u; esp -= 4; ST32(esp, v); }
  /* 439cf7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 439cfd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 439cfe mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 439d05 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 439d06 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 439d07 mov esi, dword ptr [esp + 0x18] */ esi = LD32((uint32_t)(esp + 0x18u));
  /* 439d0b mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 439d0d mov dword ptr [esp + 4], ecx */ ST32((uint32_t)(esp + 0x4u), ecx);
  /* 439d11 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 439d13 cmp ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 439d15 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 439d19 je 0x439d21 */ if (zf) { goto L_439d21; }
  /* 439d1b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 439d1c call 0x4ac6b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4866)) { c->esp -= 4; ST32(c->esp, 0x439d21u); f_4ac6b0(c); RC_CHECKRET(0x439d21u, 0x4ac6b0u, 0x439d21u); } else rc_native(c, 0x4ac6b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
L_439d21:
  /* 439d21 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 439d25 mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 439d27 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 439d28 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 439d2f add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 439d32 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebp, 0x439cf0u); RC_RETCHK(esi, 0x439cf0u); RC_RETCHK(edi, 0x439cf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_439d40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1162);
  /* 439d40 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 439d41 mov esi, ecx */ esi = ecx;
  /* 439d43 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x439d48u); fi_50db50(c); RC_CHECKRET(0x439d48u, 0x50db50u, 0x439d48u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 439d48 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 439d4c mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 439d50 mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 439d52 mov dword ptr [esi + 4], ecx */ ST32((uint32_t)(esi + 0x4u), ecx);
  /* 439d55 mov eax, esi */ eax = esi;
  /* 439d57 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 439d58 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(edx, 0x439d40u); RC_RETCHK(ebx, 0x439d40u); RC_RETCHK(ebp, 0x439d40u); RC_RETCHK(esi, 0x439d40u); RC_RETCHK(edi, 0x439d40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void __attribute__((hot)) f_439d60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1163);
  /* 439d60 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 439d61 mov esi, ecx */ esi = ecx;
  /* 439d63 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x439d68u); fi_50db50(c); RC_CHECKRET(0x439d68u, 0x50db50u, 0x439d68u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 439d68 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 439d6c mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 439d6e mov dword ptr [esi], ecx */ ST32((uint32_t)(esi), ecx);
  /* 439d70 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 439d73 mov dword ptr [esi + 4], edx */ ST32((uint32_t)(esi + 0x4u), edx);
  /* 439d76 mov eax, esi */ eax = esi;
  /* 439d78 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 439d79 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x439d60u); RC_RETCHK(ebp, 0x439d60u); RC_RETCHK(esi, 0x439d60u); RC_RETCHK(edi, 0x439d60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_439d80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1164);
  /* 439d80 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 439d82 push 0x824628 */ { uint32_t v = 0x824628u; esp -= 4; ST32(esp, v); }
  /* 439d87 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 439d8d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 439d8e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 439d95 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 439d96 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 439d97 mov esi, ecx */ esi = ecx;
  /* 439d99 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 439d9d mov dword ptr [esi], 0x87365c */ ST32((uint32_t)(esi), 0x87365cu);
  /* 439da3 mov eax, dword ptr [esi + 0x2c] */ eax = LD32((uint32_t)(esi + 0x2cu));
  /* 439da6 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 439da8 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 439db0 je 0x439dcf */ if (zf) { goto L_439dcf; }
  /* 439db2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 439db3 call 0x4d51e0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(6361)) { c->esp -= 4; ST32(c->esp, 0x439db8u); f_4d51e0(c); RC_CHECKRET(0x439db8u, 0x4d51e0u, 0x439db8u); } else rc_native(c, 0x4d51e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 439db8 mov ecx, dword ptr [esi + 0x2c] */ ecx = LD32((uint32_t)(esi + 0x2cu));
  /* 439dbb add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 439dbe test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 439dc0 je 0x439dc8 */ if (zf) { goto L_439dc8; }
  /* 439dc2 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 439dc4 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 439dc6 call dword ptr [eax] */ { uint32_t t = LD32((uint32_t)(eax)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x439dc8u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_439dc8:
  /* 439dc8 mov dword ptr [esi + 0x2c], 0 */ ST32((uint32_t)(esi + 0x2cu), 0x0u);
L_439dcf:
  /* 439dcf mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 439dd3 mov dword ptr [esi], 0x873600 */ ST32((uint32_t)(esi), 0x873600u);
  /* 439dd9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 439dda mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 439de1 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 439de4 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x439d80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_439df0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1165);
  /* 439df0 mov eax, 1 */ eax = 0x1u;
  /* 439df5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x439df0u); RC_RETCHK(edx, 0x439df0u); RC_RETCHK(ebx, 0x439df0u); RC_RETCHK(ebp, 0x439df0u); RC_RETCHK(esi, 0x439df0u); RC_RETCHK(edi, 0x439df0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_439e00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1166);
  /* 439e00 mov eax, 0x40 */ eax = 0x40u;
  /* 439e05 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x439e00u); RC_RETCHK(edx, 0x439e00u); RC_RETCHK(ebx, 0x439e00u); RC_RETCHK(ebp, 0x439e00u); RC_RETCHK(esi, 0x439e00u); RC_RETCHK(edi, 0x439e00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_439e10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1167);
  /* 439e10 mov eax, 2 */ eax = 0x2u;
  /* 439e15 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x439e10u); RC_RETCHK(edx, 0x439e10u); RC_RETCHK(ebx, 0x439e10u); RC_RETCHK(ebp, 0x439e10u); RC_RETCHK(esi, 0x439e10u); RC_RETCHK(edi, 0x439e10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_439e20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1168);
  /* 439e20 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 439e22 push 0x824648 */ { uint32_t v = 0x824648u; esp -= 4; ST32(esp, v); }
  /* 439e27 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 439e2d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 439e2e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 439e35 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 439e36 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 439e37 mov esi, ecx */ esi = ecx;
  /* 439e39 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 439e3a xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 439e3c mov dword ptr [esp + 8], esi */ ST32((uint32_t)(esp + 0x8u), esi);
  /* 439e40 mov dword ptr [esi + 8], edi */ ST32((uint32_t)(esi + 0x8u), edi);
  /* 439e43 mov dword ptr [esi + 0xc], edi */ ST32((uint32_t)(esi + 0xcu), edi);
  /* 439e46 mov dword ptr [esi + 0x10], edi */ ST32((uint32_t)(esi + 0x10u), edi);
  /* 439e49 mov dword ptr [esi + 0x14], edi */ ST32((uint32_t)(esi + 0x14u), edi);
  /* 439e4c mov dword ptr [esi + 0x18], edi */ ST32((uint32_t)(esi + 0x18u), edi);
  /* 439e4f mov dword ptr [esi + 0x1c], edi */ ST32((uint32_t)(esi + 0x1cu), edi);
  /* 439e52 mov dword ptr [esi + 0x20], edi */ ST32((uint32_t)(esi + 0x20u), edi);
  /* 439e55 mov dword ptr [esi + 0x24], edi */ ST32((uint32_t)(esi + 0x24u), edi);
  /* 439e58 lea ecx, [esi + 0x40] */ ecx = (uint32_t)(esi + 0x40u);
  /* 439e5b mov dword ptr [esp + 0x14], edi */ ST32((uint32_t)(esp + 0x14u), edi);
  /* 439e5f mov dword ptr [esi], 0x8794b0 */ ST32((uint32_t)(esi), 0x8794b0u);
  /* 439e65 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x439e6au); fi_50db50(c); RC_CHECKRET(0x439e6au, 0x50db50u, 0x439e6au); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 439e6a mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 439e6e mov dword ptr [esi + 0x48], edi */ ST32((uint32_t)(esi + 0x48u), edi);
  /* 439e71 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 439e72 mov eax, esi */ eax = esi;
  /* 439e74 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 439e75 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 439e7c add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 439e7f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x439e20u); RC_RETCHK(ebx, 0x439e20u); RC_RETCHK(ebp, 0x439e20u); RC_RETCHK(esi, 0x439e20u); RC_RETCHK(edi, 0x439e20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_439e90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1169);
  /* 439e90 mov eax, 3 */ eax = 0x3u;
  /* 439e95 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x439e90u); RC_RETCHK(edx, 0x439e90u); RC_RETCHK(ebx, 0x439e90u); RC_RETCHK(ebp, 0x439e90u); RC_RETCHK(esi, 0x439e90u); RC_RETCHK(edi, 0x439e90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_439ea0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1170);
  /* 439ea0 mov eax, 0x50 */ eax = 0x50u;
  /* 439ea5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x439ea0u); RC_RETCHK(edx, 0x439ea0u); RC_RETCHK(ebx, 0x439ea0u); RC_RETCHK(ebp, 0x439ea0u); RC_RETCHK(esi, 0x439ea0u); RC_RETCHK(edi, 0x439ea0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_439eb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1171);
  /* 439eb0 mov eax, ecx */ eax = ecx;
  /* 439eb2 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 439eb4 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 439eb7 mov dword ptr [eax + 0xc], ecx */ ST32((uint32_t)(eax + 0xcu), ecx);
  /* 439eba mov dword ptr [eax + 0x10], ecx */ ST32((uint32_t)(eax + 0x10u), ecx);
  /* 439ebd mov dword ptr [eax + 0x14], ecx */ ST32((uint32_t)(eax + 0x14u), ecx);
  /* 439ec0 mov dword ptr [eax + 0x18], ecx */ ST32((uint32_t)(eax + 0x18u), ecx);
  /* 439ec3 mov dword ptr [eax + 0x1c], ecx */ ST32((uint32_t)(eax + 0x1cu), ecx);
  /* 439ec6 mov dword ptr [eax + 0x20], ecx */ ST32((uint32_t)(eax + 0x20u), ecx);
  /* 439ec9 mov dword ptr [eax + 0x24], ecx */ ST32((uint32_t)(eax + 0x24u), ecx);
  /* 439ecc mov dword ptr [eax], 0x8794e4 */ ST32((uint32_t)(eax), 0x8794e4u);
  /* 439ed2 mov dword ptr [eax + 0x40], ecx */ ST32((uint32_t)(eax + 0x40u), ecx);
  /* 439ed5 mov dword ptr [eax + 0x44], ecx */ ST32((uint32_t)(eax + 0x44u), ecx);
  /* 439ed8 mov dword ptr [eax + 0x48], ecx */ ST32((uint32_t)(eax + 0x48u), ecx);
  /* 439edb mov dword ptr [eax + 0x4c], ecx */ ST32((uint32_t)(eax + 0x4cu), ecx);
  /* 439ede mov dword ptr [eax + 0x50], ecx */ ST32((uint32_t)(eax + 0x50u), ecx);
  /* 439ee1 mov dword ptr [eax + 0x54], ecx */ ST32((uint32_t)(eax + 0x54u), ecx);
  /* 439ee4 mov dword ptr [eax + 0x58], ecx */ ST32((uint32_t)(eax + 0x58u), ecx);
  /* 439ee7 mov dword ptr [eax + 0x5c], ecx */ ST32((uint32_t)(eax + 0x5cu), ecx);
  /* 439eea mov dword ptr [eax + 0x60], ecx */ ST32((uint32_t)(eax + 0x60u), ecx);
  /* 439eed mov dword ptr [eax + 0x64], ecx */ ST32((uint32_t)(eax + 0x64u), ecx);
  /* 439ef0 mov dword ptr [eax + 0x68], ecx */ ST32((uint32_t)(eax + 0x68u), ecx);
  /* 439ef3 mov dword ptr [eax + 0x6c], ecx */ ST32((uint32_t)(eax + 0x6cu), ecx);
  /* 439ef6 mov dword ptr [eax + 0x70], ecx */ ST32((uint32_t)(eax + 0x70u), ecx);
  /* 439ef9 mov dword ptr [eax + 0x74], ecx */ ST32((uint32_t)(eax + 0x74u), ecx);
  /* 439efc mov dword ptr [eax + 0x78], ecx */ ST32((uint32_t)(eax + 0x78u), ecx);
  /* 439eff mov dword ptr [eax + 0x7c], ecx */ ST32((uint32_t)(eax + 0x7cu), ecx);
  /* 439f02 mov dword ptr [eax + 0x8c], ecx */ ST32((uint32_t)(eax + 0x8cu), ecx);
  /* 439f08 mov dword ptr [eax + 0x90], ecx */ ST32((uint32_t)(eax + 0x90u), ecx);
  /* 439f0e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x439eb0u); RC_RETCHK(ebx, 0x439eb0u); RC_RETCHK(ebp, 0x439eb0u); RC_RETCHK(esi, 0x439eb0u); RC_RETCHK(edi, 0x439eb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_439f20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1172);
  /* 439f20 mov eax, 4 */ eax = 0x4u;
  /* 439f25 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x439f20u); RC_RETCHK(edx, 0x439f20u); RC_RETCHK(ebx, 0x439f20u); RC_RETCHK(ebp, 0x439f20u); RC_RETCHK(esi, 0x439f20u); RC_RETCHK(edi, 0x439f20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_439f30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1173);
  /* 439f30 mov eax, 0x98 */ eax = 0x98u;
  /* 439f35 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x439f30u); RC_RETCHK(edx, 0x439f30u); RC_RETCHK(ebx, 0x439f30u); RC_RETCHK(ebp, 0x439f30u); RC_RETCHK(esi, 0x439f30u); RC_RETCHK(edi, 0x439f30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_439f40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1174);
  /* 439f40 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 439f41 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 439f42 mov esi, ecx */ esi = ecx;
  /* 439f44 call 0x4c3f10 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5804)) { c->esp -= 4; ST32(c->esp, 0x439f49u); fi_4c3f10(c); RC_CHECKRET(0x439f49u, 0x4c3f10u, 0x439f49u); } else rc_native(c, 0x4c3f10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 439f49 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 439f4d cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 439f4f je 0x439f64 */ if (zf) { goto L_439f64; }
  /* 439f51 mov ecx, esi */ ecx = esi;
  /* 439f53 call 0x4c3f00 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5803)) { c->esp -= 4; ST32(c->esp, 0x439f58u); fi_4c3f00(c); RC_CHECKRET(0x439f58u, 0x4c3f00u, 0x439f58u); } else rc_native(c, 0x4c3f00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 439f58 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 439f5a je 0x439f64 */ if (zf) { goto L_439f64; }
  /* 439f5c cmp edi, 0x23d */ { uint32_t a = edi, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 439f62 jne 0x439f6b */ if (!zf) { goto L_439f6b; }
L_439f64:
  /* 439f64 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 439f65 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 439f67 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 439f68 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x439f40u); RC_RETCHK(ebx, 0x439f40u); RC_RETCHK(ebp, 0x439f40u); RC_RETCHK(esi, 0x439f40u); RC_RETCHK(edi, 0x439f40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_439f6b:
  /* 439f6b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 439f6c xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 439f6e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 439f6f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x439f40u); RC_RETCHK(ebx, 0x439f40u); RC_RETCHK(ebp, 0x439f40u); RC_RETCHK(esi, 0x439f40u); RC_RETCHK(edi, 0x439f40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_439f80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1175);
  /* 439f80 mov eax, 5 */ eax = 0x5u;
  /* 439f85 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x439f80u); RC_RETCHK(edx, 0x439f80u); RC_RETCHK(ebx, 0x439f80u); RC_RETCHK(ebp, 0x439f80u); RC_RETCHK(esi, 0x439f80u); RC_RETCHK(edi, 0x439f80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_439f90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1176);
  /* 439f90 mov eax, 0x70 */ eax = 0x70u;
  /* 439f95 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x439f90u); RC_RETCHK(edx, 0x439f90u); RC_RETCHK(ebx, 0x439f90u); RC_RETCHK(ebp, 0x439f90u); RC_RETCHK(esi, 0x439f90u); RC_RETCHK(edi, 0x439f90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_439fa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1177);
  /* 439fa0 call 0x4c3f00 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5803)) { c->esp -= 4; ST32(c->esp, 0x439fa5u); fi_4c3f00(c); RC_CHECKRET(0x439fa5u, 0x4c3f00u, 0x439fa5u); } else rc_native(c, 0x4c3f00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 439fa5 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 439fa9 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 439fab jne 0x439fb2 */ if (!zf) { goto L_439fb2; }
  /* 439fad mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 439faf ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x439fa0u); RC_RETCHK(ebx, 0x439fa0u); RC_RETCHK(ebp, 0x439fa0u); RC_RETCHK(esi, 0x439fa0u); RC_RETCHK(edi, 0x439fa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
L_439fb2:
  /* 439fb2 cmp ecx, 0x23d */ { uint32_t a = ecx, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 439fb8 sete al */ eax = (eax & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 439fbb ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x439fa0u); RC_RETCHK(ebx, 0x439fa0u); RC_RETCHK(ebp, 0x439fa0u); RC_RETCHK(esi, 0x439fa0u); RC_RETCHK(edi, 0x439fa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_439fc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1178);
  /* 439fc0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 439fc1 mov esi, ecx */ esi = ecx;
  /* 439fc3 call 0x439d80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(1164)) { c->esp -= 4; ST32(c->esp, 0x439fc8u); f_439d80(c); RC_CHECKRET(0x439fc8u, 0x439d80u, 0x439fc8u); } else rc_native(c, 0x439d80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 439fc8 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 439fcd je 0x439fd8 */ if (zf) { goto L_439fd8; }
  /* 439fcf push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 439fd0 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x439fd5u); f_82207c(c); RC_CHECKRET(0x439fd5u, 0x82207cu, 0x439fd5u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_439fd5;
L_439fd8:
  /* 439fd8 mov eax, esi */ eax = esi;
  /* 439fda pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 439fdb ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x439fc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_439fd5:
  /* 439fd5 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_439fd8;
}

void f_439fe0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1179);
  /* 439fe0 mov dword ptr [ecx], 0x879448 */ ST32((uint32_t)(ecx), 0x879448u);
  /* 439fe6 jmp 0x439d80 */ SYNC_OUT; rc_tail(c, 0x439d80u); return;
}

void f_439ff0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1180);
  /* 439ff0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 439ff1 mov esi, ecx */ esi = ecx;
  /* 439ff3 call 0x439fe0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(1179)) { c->esp -= 4; ST32(c->esp, 0x439ff8u); f_439fe0(c); RC_CHECKRET(0x439ff8u, 0x439fe0u, 0x439ff8u); } else rc_native(c, 0x439fe0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 439ff8 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 439ffd je 0x43a008 */ if (zf) { goto L_43a008; }
  /* 439fff push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43a000 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x43a005u); f_82207c(c); RC_CHECKRET(0x43a005u, 0x82207cu, 0x43a005u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_43a005;
L_43a008:
  /* 43a008 mov eax, esi */ eax = esi;
  /* 43a00a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43a00b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x439ff0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_43a005:
  /* 43a005 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_43a008;
}

void f_43a010(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1181);
  /* 43a010 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43a011 mov esi, ecx */ esi = ecx;
  /* 43a013 call 0x43a030 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(1182)) { c->esp -= 4; ST32(c->esp, 0x43a018u); f_43a030(c); RC_CHECKRET(0x43a018u, 0x43a030u, 0x43a018u); } else rc_native(c, 0x43a030u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 43a018 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43a01d je 0x43a028 */ if (zf) { goto L_43a028; }
  /* 43a01f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43a020 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x43a025u); f_82207c(c); RC_CHECKRET(0x43a025u, 0x82207cu, 0x43a025u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_43a025;
L_43a028:
  /* 43a028 mov eax, esi */ eax = esi;
  /* 43a02a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43a02b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x43a010u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_43a025:
  /* 43a025 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_43a028;
}

void f_43a030(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1182);
  /* 43a030 mov dword ptr [ecx], 0x879518 */ ST32((uint32_t)(ecx), 0x879518u);
  /* 43a036 jmp 0x439d80 */ SYNC_OUT; rc_tail(c, 0x439d80u); return;
}

void __attribute__((hot)) f_43a040(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1183);
  /* 43a040 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43a041 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43a042 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 43a044 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 43a046 mov esi, ecx */ esi = ecx;
  /* 43a048 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 43a04a lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 43a04e mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 43a056 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x43a05bu); f_547a00(c); RC_CHECKRET(0x43a05bu, 0x547a00u, 0x43a05bu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 43a05b mov ecx, dword ptr [esi + 0x2c] */ ecx = LD32((uint32_t)(esi + 0x2cu));
  /* 43a05e mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 43a062 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 43a066 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 43a068 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 43a06b mov dword ptr [eax + 8], 0x4b */ ST32((uint32_t)(eax + 0x8u), 0x4bu);
  /* 43a072 mov dword ptr [eax + 0xc], 0 */ ST32((uint32_t)(eax + 0xcu), 0x0u);
  /* 43a079 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43a07a pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 43a07b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x43a040u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43a080(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1184);
  /* 43a080 mov al, byte ptr [esp + 4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x4u))) & 0xffu) << 0);
  /* 43a084 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43a086 mov al, byte ptr [ecx + 0x10] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x10u))) & 0xffu) << 0);
  /* 43a089 je 0x43a093 */ if (zf) { goto L_43a093; }
  /* 43a08b or al, 2 */ { uint32_t a = (eax & 0xffu), b = 0x2u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 43a08d mov byte ptr [ecx + 0x10], al */ ST8((uint32_t)(ecx + 0x10u), (eax & 0xffu));
  /* 43a090 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x43a080u); RC_RETCHK(edx, 0x43a080u); RC_RETCHK(ebx, 0x43a080u); RC_RETCHK(ebp, 0x43a080u); RC_RETCHK(esi, 0x43a080u); RC_RETCHK(edi, 0x43a080u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_43a093:
  /* 43a093 and al, 0xfd */ { uint32_t a = (eax & 0xffu), b = 0xfdu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 43a095 mov byte ptr [ecx + 0x10], al */ ST8((uint32_t)(ecx + 0x10u), (eax & 0xffu));
  /* 43a098 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x43a080u); RC_RETCHK(edx, 0x43a080u); RC_RETCHK(ebx, 0x43a080u); RC_RETCHK(ebp, 0x43a080u); RC_RETCHK(esi, 0x43a080u); RC_RETCHK(edi, 0x43a080u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_43a0a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1185);
  /* 43a0a0 and byte ptr [ecx + 0x10], 0xfe */ { uint32_t A = (uint32_t)(ecx + 0x10u); uint32_t a = LD8(A), b = 0xfeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ST8(A, r); }
  /* 43a0a4 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x43a0a0u); RC_RETCHK(ecx, 0x43a0a0u); RC_RETCHK(edx, 0x43a0a0u); RC_RETCHK(ebx, 0x43a0a0u); RC_RETCHK(ebp, 0x43a0a0u); RC_RETCHK(esi, 0x43a0a0u); RC_RETCHK(edi, 0x43a0a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_43a0b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1186);
  /* 43a0b0 movsx eax, byte ptr [ecx + 0x10] */ eax = ((uint32_t)(int8_t)LD8((uint32_t)(ecx + 0x10u)) & 0xffffffffu);
  /* 43a0b4 mov ecx, eax */ ecx = eax;
  /* 43a0b6 shr ecx, 4 */ { uint32_t a = ecx, n = 0x4u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 43a0b9 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43a0bc jne 0x43a0c8 */ if (!zf) { goto L_43a0c8; }
  /* 43a0be shr eax, 5 */ { uint32_t a = eax, n = 0x5u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 43a0c1 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43a0c3 jne 0x43a0c8 */ if (!zf) { goto L_43a0c8; }
  /* 43a0c5 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 43a0c7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x43a0b0u); RC_RETCHK(ebx, 0x43a0b0u); RC_RETCHK(ebp, 0x43a0b0u); RC_RETCHK(esi, 0x43a0b0u); RC_RETCHK(edi, 0x43a0b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
L_43a0c8:
  /* 43a0c8 mov eax, 1 */ eax = 0x1u;
  /* 43a0cd ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x43a0b0u); RC_RETCHK(ebx, 0x43a0b0u); RC_RETCHK(ebp, 0x43a0b0u); RC_RETCHK(esi, 0x43a0b0u); RC_RETCHK(edi, 0x43a0b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void __attribute__((hot)) f_43a0d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1187);
  /* 43a0d0 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 43a0d2 mov al, byte ptr [ecx + 0x10] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x10u))) & 0xffu) << 0);
  /* 43a0d5 shr eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 43a0d8 and al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 43a0da ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x43a0d0u); RC_RETCHK(edx, 0x43a0d0u); RC_RETCHK(ebx, 0x43a0d0u); RC_RETCHK(ebp, 0x43a0d0u); RC_RETCHK(esi, 0x43a0d0u); RC_RETCHK(edi, 0x43a0d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_43a0e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1188);
  /* 43a0e0 mov al, byte ptr [esp + 4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x4u))) & 0xffu) << 0);
  /* 43a0e4 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43a0e6 mov al, byte ptr [ecx + 0x10] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x10u))) & 0xffu) << 0);
  /* 43a0e9 je 0x43a0f3 */ if (zf) { goto L_43a0f3; }
  /* 43a0eb or al, 4 */ { uint32_t a = (eax & 0xffu), b = 0x4u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 43a0ed mov byte ptr [ecx + 0x10], al */ ST8((uint32_t)(ecx + 0x10u), (eax & 0xffu));
  /* 43a0f0 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x43a0e0u); RC_RETCHK(edx, 0x43a0e0u); RC_RETCHK(ebx, 0x43a0e0u); RC_RETCHK(ebp, 0x43a0e0u); RC_RETCHK(esi, 0x43a0e0u); RC_RETCHK(edi, 0x43a0e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_43a0f3:
  /* 43a0f3 and al, 0xfb */ { uint32_t a = (eax & 0xffu), b = 0xfbu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 43a0f5 mov byte ptr [ecx + 0x10], al */ ST8((uint32_t)(ecx + 0x10u), (eax & 0xffu));
  /* 43a0f8 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x43a0e0u); RC_RETCHK(edx, 0x43a0e0u); RC_RETCHK(ebx, 0x43a0e0u); RC_RETCHK(ebp, 0x43a0e0u); RC_RETCHK(esi, 0x43a0e0u); RC_RETCHK(edi, 0x43a0e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_43a100(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1189);
  /* 43a100 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 43a104 cmp eax, 0xb0 */ { uint32_t a = eax, b = 0xb0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43a109 ja 0x43a117 */ if (!(cf|zf)) { goto L_43a117; }
  /* 43a10b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 43a10d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43a10e call 0x59f750 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11046)) { c->esp -= 4; ST32(c->esp, 0x43a113u); f_59f750(c); RC_CHECKRET(0x43a113u, 0x59f750u, 0x43a113u); } else rc_native(c, 0x59f750u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 43a113 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43a116 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_43a117:
  /* 43a117 mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 43a11b jmp 0x822046 */ SYNC_OUT; rc_tail(c, 0x822046u); return;
}

void f_43a120(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1190);
  /* 43a120 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43a121 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43a122 mov esi, ecx */ esi = ecx;
  /* 43a124 call 0x68dd60 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17204)) { c->esp -= 4; ST32(c->esp, 0x43a129u); fi_68dd60(c); RC_CHECKRET(0x43a129u, 0x68dd60u, 0x43a129u); } else rc_native(c, 0x68dd60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43a129 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 43a12d cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43a12f je 0x43a144 */ if (zf) { goto L_43a144; }
  /* 43a131 mov ecx, esi */ ecx = esi;
  /* 43a133 call 0x68dd20 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17200)) { c->esp -= 4; ST32(c->esp, 0x43a138u); fi_68dd20(c); RC_CHECKRET(0x43a138u, 0x68dd20u, 0x43a138u); } else rc_native(c, 0x68dd20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43a138 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43a13a je 0x43a144 */ if (zf) { goto L_43a144; }
  /* 43a13c cmp edi, 0x23d */ { uint32_t a = edi, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43a142 jne 0x43a14b */ if (!zf) { goto L_43a14b; }
L_43a144:
  /* 43a144 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43a145 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43a147 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43a148 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43a120u); RC_RETCHK(ebx, 0x43a120u); RC_RETCHK(ebp, 0x43a120u); RC_RETCHK(esi, 0x43a120u); RC_RETCHK(edi, 0x43a120u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_43a14b:
  /* 43a14b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43a14c xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 43a14e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43a14f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43a120u); RC_RETCHK(ebx, 0x43a120u); RC_RETCHK(ebp, 0x43a120u); RC_RETCHK(esi, 0x43a120u); RC_RETCHK(edi, 0x43a120u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43a160(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1191);
  /* 43a160 call 0x68dd20 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17200)) { c->esp -= 4; ST32(c->esp, 0x43a165u); fi_68dd20(c); RC_CHECKRET(0x43a165u, 0x68dd20u, 0x43a165u); } else rc_native(c, 0x68dd20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43a165 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 43a169 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43a16b jne 0x43a172 */ if (!zf) { goto L_43a172; }
  /* 43a16d mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43a16f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43a160u); RC_RETCHK(ebx, 0x43a160u); RC_RETCHK(ebp, 0x43a160u); RC_RETCHK(esi, 0x43a160u); RC_RETCHK(edi, 0x43a160u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
L_43a172:
  /* 43a172 cmp ecx, 0x23d */ { uint32_t a = ecx, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43a178 sete al */ eax = (eax & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 43a17b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43a160u); RC_RETCHK(ebx, 0x43a160u); RC_RETCHK(ebp, 0x43a160u); RC_RETCHK(esi, 0x43a160u); RC_RETCHK(edi, 0x43a160u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_43a180(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1192);
  /* 43a180 call 0x68dd70 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17205)) { c->esp -= 4; ST32(c->esp, 0x43a185u); fi_68dd70(c); RC_CHECKRET(0x43a185u, 0x68dd70u, 0x43a185u); } else rc_native(c, 0x68dd70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43a185 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 43a189 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43a18b jne 0x43a192 */ if (!zf) { goto L_43a192; }
  /* 43a18d mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43a18f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43a180u); RC_RETCHK(ebx, 0x43a180u); RC_RETCHK(ebp, 0x43a180u); RC_RETCHK(esi, 0x43a180u); RC_RETCHK(edi, 0x43a180u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
L_43a192:
  /* 43a192 cmp ecx, 0x23d */ { uint32_t a = ecx, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43a198 sete al */ eax = (eax & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 43a19b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43a180u); RC_RETCHK(ebx, 0x43a180u); RC_RETCHK(ebp, 0x43a180u); RC_RETCHK(esi, 0x43a180u); RC_RETCHK(edi, 0x43a180u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_43a1a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1193);
  /* 43a1a0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 43a1a2 push 0x824668 */ { uint32_t v = 0x824668u; esp -= 4; ST32(esp, v); }
  /* 43a1a7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 43a1ad push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43a1ae mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 43a1b5 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43a1b8 mov ecx, dword ptr [0x9583fc] */ ecx = LD32((uint32_t)(0x9583fcu));
  /* 43a1be mov edx, 0x15b */ edx = 0x15bu;
  /* 43a1c3 mov dword ptr [esp + 4], ecx */ ST32((uint32_t)(esp + 0x4u), ecx);
  /* 43a1c7 mov dword ptr [esp + 8], edx */ ST32((uint32_t)(esp + 0x8u), edx);
  /* 43a1cb sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43a1ce mov eax, esp */ eax = esp;
  /* 43a1d0 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 43a1d2 mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 43a1d6 mov dword ptr [esp + 0x1c], 0 */ ST32((uint32_t)(esp + 0x1cu), 0x0u);
  /* 43a1de mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 43a1e2 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 43a1e5 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x43a1eau); f_6d6e20(c); RC_CHECKRET(0x43a1eau, 0x6d6e20u, 0x43a1eau); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 43a1ea mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 43a1ee mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 43a1f5 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43a1f8 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x43a1a0u); RC_RETCHK(ebp, 0x43a1a0u); RC_RETCHK(esi, 0x43a1a0u); RC_RETCHK(edi, 0x43a1a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43a200(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1194);
  /* 43a200 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43a201 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43a202 mov esi, ecx */ esi = ecx;
  /* 43a204 call 0x68b390 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16983)) { c->esp -= 4; ST32(c->esp, 0x43a209u); fi_68b390(c); RC_CHECKRET(0x43a209u, 0x68b390u, 0x43a209u); } else rc_native(c, 0x68b390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43a209 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 43a20d cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43a20f je 0x43a22f */ if (zf) { goto L_43a22f; }
  /* 43a211 mov ecx, esi */ ecx = esi;
  /* 43a213 call 0x6bd9b0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18400)) { c->esp -= 4; ST32(c->esp, 0x43a218u); fi_6bd9b0(c); RC_CHECKRET(0x43a218u, 0x6bd9b0u, 0x43a218u); } else rc_native(c, 0x6bd9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43a218 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43a21a je 0x43a22f */ if (zf) { goto L_43a22f; }
  /* 43a21c mov ecx, esi */ ecx = esi;
  /* 43a21e call 0x6bd940 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18395)) { c->esp -= 4; ST32(c->esp, 0x43a223u); fi_6bd940(c); RC_CHECKRET(0x43a223u, 0x6bd940u, 0x43a223u); } else rc_native(c, 0x6bd940u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43a223 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43a225 je 0x43a22f */ if (zf) { goto L_43a22f; }
  /* 43a227 cmp edi, 0x23d */ { uint32_t a = edi, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43a22d jne 0x43a236 */ if (!zf) { goto L_43a236; }
L_43a22f:
  /* 43a22f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43a230 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43a232 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43a233 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43a200u); RC_RETCHK(ebx, 0x43a200u); RC_RETCHK(ebp, 0x43a200u); RC_RETCHK(esi, 0x43a200u); RC_RETCHK(edi, 0x43a200u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_43a236:
  /* 43a236 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43a237 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 43a239 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43a23a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43a200u); RC_RETCHK(ebx, 0x43a200u); RC_RETCHK(ebp, 0x43a200u); RC_RETCHK(esi, 0x43a200u); RC_RETCHK(edi, 0x43a200u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43a240(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1195);
  /* 43a240 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43a241 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43a242 mov esi, ecx */ esi = ecx;
  /* 43a244 call 0x68b3e0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16987)) { c->esp -= 4; ST32(c->esp, 0x43a249u); fi_68b3e0(c); RC_CHECKRET(0x43a249u, 0x68b3e0u, 0x43a249u); } else rc_native(c, 0x68b3e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43a249 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 43a24d cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43a24f je 0x43a27a */ if (zf) { goto L_43a27a; }
  /* 43a251 mov ecx, esi */ ecx = esi;
  /* 43a253 call 0x68b390 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16983)) { c->esp -= 4; ST32(c->esp, 0x43a258u); fi_68b390(c); RC_CHECKRET(0x43a258u, 0x68b390u, 0x43a258u); } else rc_native(c, 0x68b390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43a258 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43a25a je 0x43a27a */ if (zf) { goto L_43a27a; }
  /* 43a25c mov ecx, esi */ ecx = esi;
  /* 43a25e call 0x6bd9b0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18400)) { c->esp -= 4; ST32(c->esp, 0x43a263u); fi_6bd9b0(c); RC_CHECKRET(0x43a263u, 0x6bd9b0u, 0x43a263u); } else rc_native(c, 0x6bd9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43a263 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43a265 je 0x43a27a */ if (zf) { goto L_43a27a; }
  /* 43a267 mov ecx, esi */ ecx = esi;
  /* 43a269 call 0x6bd940 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18395)) { c->esp -= 4; ST32(c->esp, 0x43a26eu); fi_6bd940(c); RC_CHECKRET(0x43a26eu, 0x6bd940u, 0x43a26eu); } else rc_native(c, 0x6bd940u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43a26e cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43a270 je 0x43a27a */ if (zf) { goto L_43a27a; }
  /* 43a272 cmp edi, 0x23d */ { uint32_t a = edi, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43a278 jne 0x43a281 */ if (!zf) { goto L_43a281; }
L_43a27a:
  /* 43a27a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43a27b mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43a27d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43a27e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43a240u); RC_RETCHK(ebx, 0x43a240u); RC_RETCHK(ebp, 0x43a240u); RC_RETCHK(esi, 0x43a240u); RC_RETCHK(edi, 0x43a240u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_43a281:
  /* 43a281 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43a282 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 43a284 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43a285 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43a240u); RC_RETCHK(ebx, 0x43a240u); RC_RETCHK(ebp, 0x43a240u); RC_RETCHK(esi, 0x43a240u); RC_RETCHK(edi, 0x43a240u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43a290(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1196);
  /* 43a290 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43a291 mov esi, ecx */ esi = ecx;
  /* 43a293 call 0x68bb50 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17024)) { c->esp -= 4; ST32(c->esp, 0x43a298u); fi_68bb50(c); RC_CHECKRET(0x43a298u, 0x68bb50u, 0x43a298u); } else rc_native(c, 0x68bb50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43a298 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 43a29c cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43a29e jne 0x43a2a6 */ if (!zf) { goto L_43a2a6; }
  /* 43a2a0 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43a2a2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43a2a3 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43a290u); RC_RETCHK(ebx, 0x43a290u); RC_RETCHK(ebp, 0x43a290u); RC_RETCHK(esi, 0x43a290u); RC_RETCHK(edi, 0x43a290u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_43a2a6:
  /* 43a2a6 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43a2a7 mov ecx, esi */ ecx = esi;
  /* 43a2a9 call 0x43a240 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1195)) { c->esp -= 4; ST32(c->esp, 0x43a2aeu); f_43a240(c); RC_CHECKRET(0x43a2aeu, 0x43a240u, 0x43a2aeu); } else rc_native(c, 0x43a240u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43a2ae test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43a2b0 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 43a2b3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43a2b4 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43a290u); RC_RETCHK(ebx, 0x43a290u); RC_RETCHK(ebp, 0x43a290u); RC_RETCHK(esi, 0x43a290u); RC_RETCHK(edi, 0x43a290u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43a2c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1197);
  /* 43a2c0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 43a2c2 push 0x824628 */ { uint32_t v = 0x824628u; esp -= 4; ST32(esp, v); }
  /* 43a2c7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 43a2cd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43a2ce mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 43a2d5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43a2d6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43a2d7 mov esi, ecx */ esi = ecx;
  /* 43a2d9 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43a2da mov dword ptr [esp + 8], esi */ ST32((uint32_t)(esp + 0x8u), esi);
  /* 43a2de call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x43a2e3u); fi_6bd950(c); RC_CHECKRET(0x43a2e3u, 0x6bd950u, 0x43a2e3u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43a2e3 mov byte ptr [esi + 0x30], 0 */ ST8((uint32_t)(esi + 0x30u), 0x0u);
  /* 43a2e7 lea edi, [esi + 0x34] */ edi = (uint32_t)(esi + 0x34u);
  /* 43a2ea mov ecx, edi */ ecx = edi;
  /* 43a2ec mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 43a2f4 mov dword ptr [esi], 0x879550 */ ST32((uint32_t)(esi), 0x879550u);
  /* 43a2fa call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x43a2ffu); fi_50db50(c); RC_CHECKRET(0x43a2ffu, 0x50db50u, 0x43a2ffu); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43a2ff mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 43a303 mov dword ptr [edi], 0 */ ST32((uint32_t)(edi), 0x0u);
  /* 43a309 mov dword ptr [edi + 4], 0 */ ST32((uint32_t)(edi + 0x4u), 0x0u);
  /* 43a310 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43a311 mov eax, esi */ eax = esi;
  /* 43a313 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43a314 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 43a31b add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43a31e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x43a2c0u); RC_RETCHK(ebx, 0x43a2c0u); RC_RETCHK(ebp, 0x43a2c0u); RC_RETCHK(esi, 0x43a2c0u); RC_RETCHK(edi, 0x43a2c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43a320(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1198);
  /* 43a320 mov eax, 0x44 */ eax = 0x44u;
  /* 43a325 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x43a320u); RC_RETCHK(edx, 0x43a320u); RC_RETCHK(ebx, 0x43a320u); RC_RETCHK(ebp, 0x43a320u); RC_RETCHK(esi, 0x43a320u); RC_RETCHK(edi, 0x43a320u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_43a330(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1199);
  /* 43a330 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 43a332 push 0x824628 */ { uint32_t v = 0x824628u; esp -= 4; ST32(esp, v); }
  /* 43a337 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 43a33d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43a33e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 43a345 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43a346 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 43a347 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43a348 mov esi, ecx */ esi = ecx;
  /* 43a34a xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 43a34c mov byte ptr [esi + 0x28], bl */ ST8((uint32_t)(esi + 0x28u), (ebx & 0xffu));
  /* 43a34f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43a350 mov dword ptr [esp + 0xc], esi */ ST32((uint32_t)(esp + 0xcu), esi);
  /* 43a354 mov byte ptr [esi + 0x30], bl */ ST8((uint32_t)(esi + 0x30u), (ebx & 0xffu));
  /* 43a357 lea edi, [esi + 0x34] */ edi = (uint32_t)(esi + 0x34u);
  /* 43a35a mov ecx, edi */ ecx = edi;
  /* 43a35c mov dword ptr [esp + 0x18], ebx */ ST32((uint32_t)(esp + 0x18u), ebx);
  /* 43a360 mov dword ptr [esi], 0x879550 */ ST32((uint32_t)(esi), 0x879550u);
  /* 43a366 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x43a36bu); fi_50db50(c); RC_CHECKRET(0x43a36bu, 0x50db50u, 0x43a36bu); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43a36b mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 43a36f mov dword ptr [edi], ebx */ ST32((uint32_t)(edi), ebx);
  /* 43a371 mov dword ptr [edi + 4], ebx */ ST32((uint32_t)(edi + 0x4u), ebx);
  /* 43a374 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43a375 mov eax, esi */ eax = esi;
  /* 43a377 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43a378 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 43a379 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 43a380 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43a383 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43a330u); RC_RETCHK(ebx, 0x43a330u); RC_RETCHK(ebp, 0x43a330u); RC_RETCHK(esi, 0x43a330u); RC_RETCHK(edi, 0x43a330u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_43a390(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1200);
  /* 43a390 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43a391 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43a392 mov esi, ecx */ esi = ecx;
  /* 43a394 call 0x6bda00 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18404)) { c->esp -= 4; ST32(c->esp, 0x43a399u); fi_6bda00(c); RC_CHECKRET(0x43a399u, 0x6bda00u, 0x43a399u); } else rc_native(c, 0x6bda00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43a399 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 43a39d cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43a39f je 0x43a3bf */ if (zf) { goto L_43a3bf; }
  /* 43a3a1 mov ecx, esi */ ecx = esi;
  /* 43a3a3 call 0x6bd9b0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18400)) { c->esp -= 4; ST32(c->esp, 0x43a3a8u); fi_6bd9b0(c); RC_CHECKRET(0x43a3a8u, 0x6bd9b0u, 0x43a3a8u); } else rc_native(c, 0x6bd9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43a3a8 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43a3aa je 0x43a3bf */ if (zf) { goto L_43a3bf; }
  /* 43a3ac mov ecx, esi */ ecx = esi;
  /* 43a3ae call 0x6bd940 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18395)) { c->esp -= 4; ST32(c->esp, 0x43a3b3u); fi_6bd940(c); RC_CHECKRET(0x43a3b3u, 0x6bd940u, 0x43a3b3u); } else rc_native(c, 0x6bd940u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43a3b3 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43a3b5 je 0x43a3bf */ if (zf) { goto L_43a3bf; }
  /* 43a3b7 cmp edi, 0x23d */ { uint32_t a = edi, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43a3bd jne 0x43a3c6 */ if (!zf) { goto L_43a3c6; }
L_43a3bf:
  /* 43a3bf pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43a3c0 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43a3c2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43a3c3 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43a390u); RC_RETCHK(ebx, 0x43a390u); RC_RETCHK(ebp, 0x43a390u); RC_RETCHK(esi, 0x43a390u); RC_RETCHK(edi, 0x43a390u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_43a3c6:
  /* 43a3c6 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43a3c7 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 43a3c9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43a3ca ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43a390u); RC_RETCHK(ebx, 0x43a390u); RC_RETCHK(ebp, 0x43a390u); RC_RETCHK(esi, 0x43a390u); RC_RETCHK(edi, 0x43a390u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43a3d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1201);
  /* 43a3d0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 43a3d2 push 0x824628 */ { uint32_t v = 0x824628u; esp -= 4; ST32(esp, v); }
  /* 43a3d7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 43a3dd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43a3de mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 43a3e5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43a3e6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43a3e7 mov esi, ecx */ esi = ecx;
  /* 43a3e9 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43a3ea mov dword ptr [esp + 8], esi */ ST32((uint32_t)(esp + 0x8u), esi);
  /* 43a3ee call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x43a3f3u); fi_6bd950(c); RC_CHECKRET(0x43a3f3u, 0x6bd950u, 0x43a3f3u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43a3f3 lea edi, [esi + 0x30] */ edi = (uint32_t)(esi + 0x30u);
  /* 43a3f6 mov ecx, edi */ ecx = edi;
  /* 43a3f8 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 43a400 mov dword ptr [esi], 0x879598 */ ST32((uint32_t)(esi), 0x879598u);
  /* 43a406 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x43a40bu); fi_50db50(c); RC_CHECKRET(0x43a40bu, 0x50db50u, 0x43a40bu); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43a40b mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 43a40f mov dword ptr [edi], 0 */ ST32((uint32_t)(edi), 0x0u);
  /* 43a415 mov dword ptr [edi + 4], 0 */ ST32((uint32_t)(edi + 0x4u), 0x0u);
  /* 43a41c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43a41d mov eax, esi */ eax = esi;
  /* 43a41f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43a420 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 43a427 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43a42a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x43a3d0u); RC_RETCHK(ebx, 0x43a3d0u); RC_RETCHK(ebp, 0x43a3d0u); RC_RETCHK(esi, 0x43a3d0u); RC_RETCHK(edi, 0x43a3d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43a430(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1202);
  /* 43a430 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 43a432 push 0x824628 */ { uint32_t v = 0x824628u; esp -= 4; ST32(esp, v); }
  /* 43a437 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 43a43d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43a43e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 43a445 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43a446 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43a447 mov esi, ecx */ esi = ecx;
  /* 43a449 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43a44a mov dword ptr [esp + 8], esi */ ST32((uint32_t)(esp + 0x8u), esi);
  /* 43a44e mov byte ptr [esi + 0x28], 0 */ ST8((uint32_t)(esi + 0x28u), 0x0u);
  /* 43a452 lea edi, [esi + 0x30] */ edi = (uint32_t)(esi + 0x30u);
  /* 43a455 mov ecx, edi */ ecx = edi;
  /* 43a457 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 43a45f mov dword ptr [esi], 0x879598 */ ST32((uint32_t)(esi), 0x879598u);
  /* 43a465 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x43a46au); fi_50db50(c); RC_CHECKRET(0x43a46au, 0x50db50u, 0x43a46au); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43a46a mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 43a46e mov dword ptr [edi], 0 */ ST32((uint32_t)(edi), 0x0u);
  /* 43a474 mov dword ptr [edi + 4], 0 */ ST32((uint32_t)(edi + 0x4u), 0x0u);
  /* 43a47b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43a47c mov eax, esi */ eax = esi;
  /* 43a47e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43a47f mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 43a486 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43a489 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43a430u); RC_RETCHK(ebx, 0x43a430u); RC_RETCHK(ebp, 0x43a430u); RC_RETCHK(esi, 0x43a430u); RC_RETCHK(edi, 0x43a430u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43a490(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1203);
  /* 43a490 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 43a492 push 0x824628 */ { uint32_t v = 0x824628u; esp -= 4; ST32(esp, v); }
  /* 43a497 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 43a49d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43a49e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 43a4a5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43a4a6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43a4a7 mov esi, ecx */ esi = ecx;
  /* 43a4a9 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43a4aa mov dword ptr [esp + 8], esi */ ST32((uint32_t)(esp + 0x8u), esi);
  /* 43a4ae call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x43a4b3u); fi_6bd950(c); RC_CHECKRET(0x43a4b3u, 0x6bd950u, 0x43a4b3u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43a4b3 lea edi, [esi + 0x30] */ edi = (uint32_t)(esi + 0x30u);
  /* 43a4b6 mov ecx, edi */ ecx = edi;
  /* 43a4b8 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 43a4c0 mov dword ptr [esi], 0x8795e0 */ ST32((uint32_t)(esi), 0x8795e0u);
  /* 43a4c6 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x43a4cbu); fi_50db50(c); RC_CHECKRET(0x43a4cbu, 0x50db50u, 0x43a4cbu); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43a4cb mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 43a4cf mov dword ptr [edi], 0 */ ST32((uint32_t)(edi), 0x0u);
  /* 43a4d5 mov dword ptr [edi + 4], 0 */ ST32((uint32_t)(edi + 0x4u), 0x0u);
  /* 43a4dc pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43a4dd mov eax, esi */ eax = esi;
  /* 43a4df pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43a4e0 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 43a4e7 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43a4ea ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x43a490u); RC_RETCHK(ebx, 0x43a490u); RC_RETCHK(ebp, 0x43a490u); RC_RETCHK(esi, 0x43a490u); RC_RETCHK(edi, 0x43a490u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43a4f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1204);
  /* 43a4f0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 43a4f2 push 0x824628 */ { uint32_t v = 0x824628u; esp -= 4; ST32(esp, v); }
  /* 43a4f7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 43a4fd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43a4fe mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 43a505 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43a506 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43a507 mov esi, ecx */ esi = ecx;
  /* 43a509 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43a50a mov dword ptr [esp + 8], esi */ ST32((uint32_t)(esp + 0x8u), esi);
  /* 43a50e mov byte ptr [esi + 0x28], 0 */ ST8((uint32_t)(esi + 0x28u), 0x0u);
  /* 43a512 lea edi, [esi + 0x30] */ edi = (uint32_t)(esi + 0x30u);
  /* 43a515 mov ecx, edi */ ecx = edi;
  /* 43a517 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 43a51f mov dword ptr [esi], 0x8795e0 */ ST32((uint32_t)(esi), 0x8795e0u);
  /* 43a525 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x43a52au); fi_50db50(c); RC_CHECKRET(0x43a52au, 0x50db50u, 0x43a52au); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43a52a mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 43a52e mov dword ptr [edi], 0 */ ST32((uint32_t)(edi), 0x0u);
  /* 43a534 mov dword ptr [edi + 4], 0 */ ST32((uint32_t)(edi + 0x4u), 0x0u);
  /* 43a53b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43a53c mov eax, esi */ eax = esi;
  /* 43a53e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43a53f mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 43a546 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43a549 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43a4f0u); RC_RETCHK(ebx, 0x43a4f0u); RC_RETCHK(ebp, 0x43a4f0u); RC_RETCHK(esi, 0x43a4f0u); RC_RETCHK(edi, 0x43a4f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43a550(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1205);
  /* 43a550 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43a551 mov esi, ecx */ esi = ecx;
  /* 43a553 call 0x43a570 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(1206)) { c->esp -= 4; ST32(c->esp, 0x43a558u); f_43a570(c); RC_CHECKRET(0x43a558u, 0x43a570u, 0x43a558u); } else rc_native(c, 0x43a570u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 43a558 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43a55d je 0x43a56a */ if (zf) { goto L_43a56a; }
  /* 43a55f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 43a561 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43a562 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x43a567u); f_59dca0(c); RC_CHECKRET(0x43a567u, 0x59dca0u, 0x43a567u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 43a567 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_43a56a:
  /* 43a56a mov eax, esi */ eax = esi;
  /* 43a56c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43a56d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x43a550u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43a570(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1206);
  /* 43a570 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 43a572 push 0x824628 */ { uint32_t v = 0x824628u; esp -= 4; ST32(esp, v); }
  /* 43a577 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 43a57d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43a57e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 43a585 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43a586 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43a587 mov esi, ecx */ esi = ecx;
  /* 43a589 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 43a58d mov dword ptr [esi], 0x873c60 */ ST32((uint32_t)(esi), 0x873c60u);
  /* 43a593 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 43a595 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 43a59d call 0x43a5c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(1207)) { c->esp -= 4; ST32(c->esp, 0x43a5a2u); f_43a5c0(c); RC_CHECKRET(0x43a5a2u, 0x43a5c0u, 0x43a5a2u); } else rc_native(c, 0x43a5c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 43a5a2 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 43a5a6 mov dword ptr [esi], 0x873600 */ ST32((uint32_t)(esi), 0x873600u);
  /* 43a5ac pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43a5ad mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 43a5b4 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43a5b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x43a570u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43a5c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1207);
  /* 43a5c0 mov eax, dword ptr [ecx + 0x10] */ eax = LD32((uint32_t)(ecx + 0x10u));
  /* 43a5c3 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43a5c5 je 0x43a5e6 */ if (zf) { goto L_43a5e6; }
  /* 43a5c7 mov ecx, dword ptr [eax - 4] */ ecx = LD32((uint32_t)(eax + 0xfffffffcu));
  /* 43a5ca push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43a5cb lea esi, [eax - 4] */ esi = (uint32_t)(eax + 0xfffffffcu);
  /* 43a5ce push 0x4acee0 */ { uint32_t v = 0x4acee0u; esp -= 4; ST32(esp, v); }
  /* 43a5d3 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43a5d4 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 43a5d6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43a5d7 call 0x8220fe */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(26267)) { c->esp -= 4; ST32(c->esp, 0x43a5dcu); f_8220fe(c); RC_CHECKRET(0x43a5dcu, 0x8220feu, 0x43a5dcu); } else rc_native(c, 0x8220feu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 43a5dc push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43a5dd call 0x82209a */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26263)) { c->esp -= 4; ST32(c->esp, 0x43a5e2u); f_82209a(c); RC_CHECKRET(0x43a5e2u, 0x82209au, 0x43a5e2u); } else rc_native(c, 0x82209au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 43a5e2 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43a5e5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_43a5e6:
  /* 43a5e6 ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43a5f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1208);
  /* 43a5f0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43a5f1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43a5f2 mov esi, ecx */ esi = ecx;
  /* 43a5f4 call 0x6882e0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16773)) { c->esp -= 4; ST32(c->esp, 0x43a5f9u); fi_6882e0(c); RC_CHECKRET(0x43a5f9u, 0x6882e0u, 0x43a5f9u); } else rc_native(c, 0x6882e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43a5f9 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 43a5fd cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43a5ff je 0x43a61f */ if (zf) { goto L_43a61f; }
  /* 43a601 mov ecx, esi */ ecx = esi;
  /* 43a603 call 0x6bd9b0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18400)) { c->esp -= 4; ST32(c->esp, 0x43a608u); fi_6bd9b0(c); RC_CHECKRET(0x43a608u, 0x6bd9b0u, 0x43a608u); } else rc_native(c, 0x6bd9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43a608 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43a60a je 0x43a61f */ if (zf) { goto L_43a61f; }
  /* 43a60c mov ecx, esi */ ecx = esi;
  /* 43a60e call 0x6bd940 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18395)) { c->esp -= 4; ST32(c->esp, 0x43a613u); fi_6bd940(c); RC_CHECKRET(0x43a613u, 0x6bd940u, 0x43a613u); } else rc_native(c, 0x6bd940u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43a613 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43a615 je 0x43a61f */ if (zf) { goto L_43a61f; }
  /* 43a617 cmp edi, 0x23d */ { uint32_t a = edi, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43a61d jne 0x43a626 */ if (!zf) { goto L_43a626; }
L_43a61f:
  /* 43a61f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43a620 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43a622 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43a623 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43a5f0u); RC_RETCHK(ebx, 0x43a5f0u); RC_RETCHK(ebp, 0x43a5f0u); RC_RETCHK(esi, 0x43a5f0u); RC_RETCHK(edi, 0x43a5f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_43a626:
  /* 43a626 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43a627 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 43a629 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43a62a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43a5f0u); RC_RETCHK(ebx, 0x43a5f0u); RC_RETCHK(ebp, 0x43a5f0u); RC_RETCHK(esi, 0x43a5f0u); RC_RETCHK(edi, 0x43a5f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43a630(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1209);
  /* 43a630 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43a631 mov esi, ecx */ esi = ecx;
  /* 43a633 call 0x43a2c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1197)) { c->esp -= 4; ST32(c->esp, 0x43a638u); f_43a2c0(c); RC_CHECKRET(0x43a638u, 0x43a2c0u, 0x43a638u); } else rc_native(c, 0x43a2c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43a638 mov dword ptr [esi], 0x879628 */ ST32((uint32_t)(esi), 0x879628u);
  /* 43a63e mov eax, esi */ eax = esi;
  /* 43a640 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43a641 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x43a630u); RC_RETCHK(ebx, 0x43a630u); RC_RETCHK(ebp, 0x43a630u); RC_RETCHK(esi, 0x43a630u); RC_RETCHK(edi, 0x43a630u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43a650(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1210);
  /* 43a650 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43a651 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 43a655 push 0x96d04c */ { uint32_t v = 0x96d04cu; esp -= 4; ST32(esp, v); }
  /* 43a65a mov ecx, esi */ ecx = esi;
  /* 43a65c call 0x439d60 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1163)) { c->esp -= 4; ST32(c->esp, 0x43a661u); f_439d60(c); RC_CHECKRET(0x43a661u, 0x439d60u, 0x43a661u); } else rc_native(c, 0x439d60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 43a661 mov eax, esi */ eax = esi;
  /* 43a663 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43a664 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x43a650u); RC_RETCHK(ebp, 0x43a650u); RC_RETCHK(esi, 0x43a650u); RC_RETCHK(edi, 0x43a650u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_43a670(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1211);
  /* 43a670 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43a671 mov esi, ecx */ esi = ecx;
  /* 43a673 call 0x43a2c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1197)) { c->esp -= 4; ST32(c->esp, 0x43a678u); f_43a2c0(c); RC_CHECKRET(0x43a678u, 0x43a2c0u, 0x43a678u); } else rc_native(c, 0x43a2c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43a678 mov dword ptr [esi], 0x879670 */ ST32((uint32_t)(esi), 0x879670u);
  /* 43a67e mov eax, esi */ eax = esi;
  /* 43a680 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43a681 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x43a670u); RC_RETCHK(ebx, 0x43a670u); RC_RETCHK(ebp, 0x43a670u); RC_RETCHK(esi, 0x43a670u); RC_RETCHK(edi, 0x43a670u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43a690(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1212);
  /* 43a690 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43a691 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 43a695 push 0x96cd0c */ { uint32_t v = 0x96cd0cu; esp -= 4; ST32(esp, v); }
  /* 43a69a mov ecx, esi */ ecx = esi;
  /* 43a69c call 0x439d60 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1163)) { c->esp -= 4; ST32(c->esp, 0x43a6a1u); f_439d60(c); RC_CHECKRET(0x43a6a1u, 0x439d60u, 0x43a6a1u); } else rc_native(c, 0x439d60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 43a6a1 mov eax, esi */ eax = esi;
  /* 43a6a3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43a6a4 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x43a690u); RC_RETCHK(ebp, 0x43a690u); RC_RETCHK(esi, 0x43a690u); RC_RETCHK(edi, 0x43a690u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_43a6b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1213);
  /* 43a6b0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43a6b1 mov esi, ecx */ esi = ecx;
  /* 43a6b3 call 0x6bec10 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18444)) { c->esp -= 4; ST32(c->esp, 0x43a6b8u); fi_6bec10(c); RC_CHECKRET(0x43a6b8u, 0x6bec10u, 0x43a6b8u); } else rc_native(c, 0x6bec10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43a6b8 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 43a6bc cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43a6be jne 0x43a6c6 */ if (!zf) { goto L_43a6c6; }
  /* 43a6c0 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43a6c2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43a6c3 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43a6b0u); RC_RETCHK(ebx, 0x43a6b0u); RC_RETCHK(ebp, 0x43a6b0u); RC_RETCHK(esi, 0x43a6b0u); RC_RETCHK(edi, 0x43a6b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_43a6c6:
  /* 43a6c6 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43a6c7 mov ecx, esi */ ecx = esi;
  /* 43a6c9 call 0x43adb0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1251)) { c->esp -= 4; ST32(c->esp, 0x43a6ceu); f_43adb0(c); RC_CHECKRET(0x43a6ceu, 0x43adb0u, 0x43a6ceu); } else rc_native(c, 0x43adb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43a6ce test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43a6d0 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 43a6d3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43a6d4 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43a6b0u); RC_RETCHK(ebx, 0x43a6b0u); RC_RETCHK(ebp, 0x43a6b0u); RC_RETCHK(esi, 0x43a6b0u); RC_RETCHK(edi, 0x43a6b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43a6e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1214);
  /* 43a6e0 call 0x5bf590 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11717)) { c->esp -= 4; ST32(c->esp, 0x43a6e5u); fi_5bf590(c); RC_CHECKRET(0x43a6e5u, 0x5bf590u, 0x43a6e5u); } else rc_native(c, 0x5bf590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43a6e5 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 43a6e9 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43a6eb jne 0x43a6f2 */ if (!zf) { goto L_43a6f2; }
  /* 43a6ed mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43a6ef ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43a6e0u); RC_RETCHK(ebx, 0x43a6e0u); RC_RETCHK(ebp, 0x43a6e0u); RC_RETCHK(esi, 0x43a6e0u); RC_RETCHK(edi, 0x43a6e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
L_43a6f2:
  /* 43a6f2 cmp ecx, 0x23d */ { uint32_t a = ecx, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43a6f8 sete al */ eax = (eax & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 43a6fb ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43a6e0u); RC_RETCHK(ebx, 0x43a6e0u); RC_RETCHK(ebp, 0x43a6e0u); RC_RETCHK(esi, 0x43a6e0u); RC_RETCHK(edi, 0x43a6e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_43a700(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1215);
  /* 43a700 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 43a704 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43a705 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43a706 mov esi, ecx */ esi = ecx;
  /* 43a708 call 0x6f4fc0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(20434)) { c->esp -= 4; ST32(c->esp, 0x43a70du); f_6f4fc0(c); RC_CHECKRET(0x43a70du, 0x6f4fc0u, 0x43a70du); } else rc_native(c, 0x6f4fc0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x43a708u); }
  /* 43a70d test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43a70f je 0x43a72c */ if (zf) { goto L_43a72c; }
  /* 43a711 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 43a717 fld dword ptr [esi + 0x68] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x68u)));
  /* 43a71a fucompp  */ FCMP(s1, s0); ; ;
  /* 43a71c fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 43a71e test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43a721 jp 0x43a72c */ if (pf) { goto L_43a72c; }
  /* 43a723 mov eax, 1 */ eax = 0x1u;
  /* 43a728 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43a729 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x43a700u); RC_RETCHK(edi, 0x43a700u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_43a72c:
  /* 43a72c xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 43a72e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43a72f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x43a700u); RC_RETCHK(edi, 0x43a700u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43a740(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1216);
  /* 43a740 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43a741 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43a742 mov esi, ecx */ esi = ecx;
  /* 43a744 call 0x6f41c0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(20326)) { c->esp -= 4; ST32(c->esp, 0x43a749u); fi_6f41c0(c); RC_CHECKRET(0x43a749u, 0x6f41c0u, 0x43a749u); } else rc_native(c, 0x6f41c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43a749 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 43a74d cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43a74f je 0x43a76f */ if (zf) { goto L_43a76f; }
  /* 43a751 mov ecx, esi */ ecx = esi;
  /* 43a753 call 0x6bd9b0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18400)) { c->esp -= 4; ST32(c->esp, 0x43a758u); fi_6bd9b0(c); RC_CHECKRET(0x43a758u, 0x6bd9b0u, 0x43a758u); } else rc_native(c, 0x6bd9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43a758 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43a75a je 0x43a76f */ if (zf) { goto L_43a76f; }
  /* 43a75c mov ecx, esi */ ecx = esi;
  /* 43a75e call 0x6bd940 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18395)) { c->esp -= 4; ST32(c->esp, 0x43a763u); fi_6bd940(c); RC_CHECKRET(0x43a763u, 0x6bd940u, 0x43a763u); } else rc_native(c, 0x6bd940u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43a763 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43a765 je 0x43a76f */ if (zf) { goto L_43a76f; }
  /* 43a767 cmp edi, 0x23d */ { uint32_t a = edi, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43a76d jne 0x43a776 */ if (!zf) { goto L_43a776; }
L_43a76f:
  /* 43a76f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43a770 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43a772 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43a773 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43a740u); RC_RETCHK(ebx, 0x43a740u); RC_RETCHK(ebp, 0x43a740u); RC_RETCHK(esi, 0x43a740u); RC_RETCHK(edi, 0x43a740u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_43a776:
  /* 43a776 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43a777 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 43a779 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43a77a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43a740u); RC_RETCHK(ebx, 0x43a740u); RC_RETCHK(ebp, 0x43a740u); RC_RETCHK(esi, 0x43a740u); RC_RETCHK(edi, 0x43a740u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43a780(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1217);
  /* 43a780 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43a781 mov esi, ecx */ esi = ecx;
  /* 43a783 call 0x43a2c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1197)) { c->esp -= 4; ST32(c->esp, 0x43a788u); f_43a2c0(c); RC_CHECKRET(0x43a788u, 0x43a2c0u, 0x43a788u); } else rc_native(c, 0x43a2c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43a788 mov dword ptr [esi], 0x8796b8 */ ST32((uint32_t)(esi), 0x8796b8u);
  /* 43a78e mov eax, esi */ eax = esi;
  /* 43a790 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43a791 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x43a780u); RC_RETCHK(ebx, 0x43a780u); RC_RETCHK(ebp, 0x43a780u); RC_RETCHK(esi, 0x43a780u); RC_RETCHK(edi, 0x43a780u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43a7a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1218);
  /* 43a7a0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43a7a1 mov esi, ecx */ esi = ecx;
  /* 43a7a3 call 0x43a2c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1197)) { c->esp -= 4; ST32(c->esp, 0x43a7a8u); f_43a2c0(c); RC_CHECKRET(0x43a7a8u, 0x43a2c0u, 0x43a7a8u); } else rc_native(c, 0x43a2c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43a7a8 mov dword ptr [esi], 0x879700 */ ST32((uint32_t)(esi), 0x879700u);
  /* 43a7ae mov eax, esi */ eax = esi;
  /* 43a7b0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43a7b1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x43a7a0u); RC_RETCHK(ebx, 0x43a7a0u); RC_RETCHK(ebp, 0x43a7a0u); RC_RETCHK(esi, 0x43a7a0u); RC_RETCHK(edi, 0x43a7a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43a7c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1219);
  /* 43a7c0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43a7c1 mov esi, ecx */ esi = ecx;
  /* 43a7c3 call 0x6f4380 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(20349)) { c->esp -= 4; ST32(c->esp, 0x43a7c8u); fi_6f4380(c); RC_CHECKRET(0x43a7c8u, 0x6f4380u, 0x43a7c8u); } else rc_native(c, 0x6f4380u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43a7c8 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 43a7cc cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43a7ce jne 0x43a7d6 */ if (!zf) { goto L_43a7d6; }
  /* 43a7d0 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43a7d2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43a7d3 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43a7c0u); RC_RETCHK(ebx, 0x43a7c0u); RC_RETCHK(ebp, 0x43a7c0u); RC_RETCHK(esi, 0x43a7c0u); RC_RETCHK(edi, 0x43a7c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_43a7d6:
  /* 43a7d6 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43a7d7 mov ecx, esi */ ecx = esi;
  /* 43a7d9 call 0x43adb0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1251)) { c->esp -= 4; ST32(c->esp, 0x43a7deu); f_43adb0(c); RC_CHECKRET(0x43a7deu, 0x43adb0u, 0x43a7deu); } else rc_native(c, 0x43adb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43a7de test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43a7e0 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 43a7e3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43a7e4 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43a7c0u); RC_RETCHK(ebx, 0x43a7c0u); RC_RETCHK(ebp, 0x43a7c0u); RC_RETCHK(esi, 0x43a7c0u); RC_RETCHK(edi, 0x43a7c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43a7f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1220);
  /* 43a7f0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43a7f1 mov esi, ecx */ esi = ecx;
  /* 43a7f3 call 0x43a2c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1197)) { c->esp -= 4; ST32(c->esp, 0x43a7f8u); f_43a2c0(c); RC_CHECKRET(0x43a7f8u, 0x43a2c0u, 0x43a7f8u); } else rc_native(c, 0x43a2c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43a7f8 mov dword ptr [esi], 0x879748 */ ST32((uint32_t)(esi), 0x879748u);
  /* 43a7fe mov eax, esi */ eax = esi;
  /* 43a800 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43a801 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x43a7f0u); RC_RETCHK(ebx, 0x43a7f0u); RC_RETCHK(ebp, 0x43a7f0u); RC_RETCHK(esi, 0x43a7f0u); RC_RETCHK(edi, 0x43a7f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43a810(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1221);
  /* 43a810 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43a811 mov esi, ecx */ esi = ecx;
  /* 43a813 call 0x43a2c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1197)) { c->esp -= 4; ST32(c->esp, 0x43a818u); f_43a2c0(c); RC_CHECKRET(0x43a818u, 0x43a2c0u, 0x43a818u); } else rc_native(c, 0x43a2c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43a818 mov dword ptr [esi], 0x879798 */ ST32((uint32_t)(esi), 0x879798u);
  /* 43a81e mov eax, esi */ eax = esi;
  /* 43a820 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43a821 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x43a810u); RC_RETCHK(ebx, 0x43a810u); RC_RETCHK(ebp, 0x43a810u); RC_RETCHK(esi, 0x43a810u); RC_RETCHK(edi, 0x43a810u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43a830(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1222);
  /* 43a830 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43a831 mov esi, ecx */ esi = ecx;
  /* 43a833 call 0x6f46c0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(20393)) { c->esp -= 4; ST32(c->esp, 0x43a838u); fi_6f46c0(c); RC_CHECKRET(0x43a838u, 0x6f46c0u, 0x43a838u); } else rc_native(c, 0x6f46c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43a838 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 43a83c cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43a83e jne 0x43a846 */ if (!zf) { goto L_43a846; }
  /* 43a840 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43a842 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43a843 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43a830u); RC_RETCHK(ebx, 0x43a830u); RC_RETCHK(ebp, 0x43a830u); RC_RETCHK(esi, 0x43a830u); RC_RETCHK(edi, 0x43a830u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_43a846:
  /* 43a846 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43a847 mov ecx, esi */ ecx = esi;
  /* 43a849 call 0x43adb0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1251)) { c->esp -= 4; ST32(c->esp, 0x43a84eu); f_43adb0(c); RC_CHECKRET(0x43a84eu, 0x43adb0u, 0x43a84eu); } else rc_native(c, 0x43adb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43a84e test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43a850 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 43a853 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43a854 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43a830u); RC_RETCHK(ebx, 0x43a830u); RC_RETCHK(ebp, 0x43a830u); RC_RETCHK(esi, 0x43a830u); RC_RETCHK(edi, 0x43a830u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43a860(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1223);
  /* 43a860 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43a861 mov esi, ecx */ esi = ecx;
  /* 43a863 call 0x43a2c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1197)) { c->esp -= 4; ST32(c->esp, 0x43a868u); f_43a2c0(c); RC_CHECKRET(0x43a868u, 0x43a2c0u, 0x43a868u); } else rc_native(c, 0x43a2c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43a868 mov dword ptr [esi], 0x8797e8 */ ST32((uint32_t)(esi), 0x8797e8u);
  /* 43a86e mov eax, esi */ eax = esi;
  /* 43a870 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43a871 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x43a860u); RC_RETCHK(ebx, 0x43a860u); RC_RETCHK(ebp, 0x43a860u); RC_RETCHK(esi, 0x43a860u); RC_RETCHK(edi, 0x43a860u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43a880(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1224);
  /* 43a880 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43a881 mov esi, ecx */ esi = ecx;
  /* 43a883 call 0x43a2c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1197)) { c->esp -= 4; ST32(c->esp, 0x43a888u); f_43a2c0(c); RC_CHECKRET(0x43a888u, 0x43a2c0u, 0x43a888u); } else rc_native(c, 0x43a2c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43a888 mov dword ptr [esi], 0x879830 */ ST32((uint32_t)(esi), 0x879830u);
  /* 43a88e mov eax, esi */ eax = esi;
  /* 43a890 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43a891 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x43a880u); RC_RETCHK(ebx, 0x43a880u); RC_RETCHK(ebp, 0x43a880u); RC_RETCHK(esi, 0x43a880u); RC_RETCHK(edi, 0x43a880u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43a8a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1225);
  /* 43a8a0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 43a8a2 push 0x824628 */ { uint32_t v = 0x824628u; esp -= 4; ST32(esp, v); }
  /* 43a8a7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 43a8ad push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43a8ae mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 43a8b5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43a8b6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43a8b7 mov esi, ecx */ esi = ecx;
  /* 43a8b9 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 43a8bd call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x43a8c2u); fi_6bd950(c); RC_CHECKRET(0x43a8c2u, 0x6bd950u, 0x43a8c2u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43a8c2 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 43a8c4 mov byte ptr [esi + 0x30], al */ ST8((uint32_t)(esi + 0x30u), (eax & 0xffu));
  /* 43a8c7 lea ecx, [esi + 0x34] */ ecx = (uint32_t)(esi + 0x34u);
  /* 43a8ca mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 43a8ce mov dword ptr [esi], 0x879880 */ ST32((uint32_t)(esi), 0x879880u);
  /* 43a8d4 call 0x43a2c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1197)) { c->esp -= 4; ST32(c->esp, 0x43a8d9u); f_43a2c0(c); RC_CHECKRET(0x43a8d9u, 0x43a2c0u, 0x43a8d9u); } else rc_native(c, 0x43a2c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43a8d9 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 43a8dd mov eax, esi */ eax = esi;
  /* 43a8df pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43a8e0 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 43a8e7 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43a8ea ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x43a8a0u); RC_RETCHK(ebx, 0x43a8a0u); RC_RETCHK(ebp, 0x43a8a0u); RC_RETCHK(esi, 0x43a8a0u); RC_RETCHK(edi, 0x43a8a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43a8f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1226);
  /* 43a8f0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 43a8f2 push 0x824628 */ { uint32_t v = 0x824628u; esp -= 4; ST32(esp, v); }
  /* 43a8f7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 43a8fd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43a8fe mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 43a905 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43a906 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43a907 mov esi, ecx */ esi = ecx;
  /* 43a909 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 43a90b mov byte ptr [esi + 0x28], al */ ST8((uint32_t)(esi + 0x28u), (eax & 0xffu));
  /* 43a90e mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 43a912 mov byte ptr [esi + 0x30], al */ ST8((uint32_t)(esi + 0x30u), (eax & 0xffu));
  /* 43a915 lea ecx, [esi + 0x34] */ ecx = (uint32_t)(esi + 0x34u);
  /* 43a918 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 43a91c mov dword ptr [esi], 0x879880 */ ST32((uint32_t)(esi), 0x879880u);
  /* 43a922 call 0x43a2c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1197)) { c->esp -= 4; ST32(c->esp, 0x43a927u); f_43a2c0(c); RC_CHECKRET(0x43a927u, 0x43a2c0u, 0x43a927u); } else rc_native(c, 0x43a2c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43a927 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 43a92b mov eax, esi */ eax = esi;
  /* 43a92d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43a92e mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 43a935 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43a938 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43a8f0u); RC_RETCHK(ebx, 0x43a8f0u); RC_RETCHK(ebp, 0x43a8f0u); RC_RETCHK(esi, 0x43a8f0u); RC_RETCHK(edi, 0x43a8f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43a940(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1227);
  /* 43a940 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43a941 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43a942 mov esi, ecx */ esi = ecx;
  /* 43a944 call 0x447330 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2214)) { c->esp -= 4; ST32(c->esp, 0x43a949u); fi_447330(c); RC_CHECKRET(0x43a949u, 0x447330u, 0x43a949u); } else rc_native(c, 0x447330u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43a949 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 43a94d cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43a94f je 0x43a96f */ if (zf) { goto L_43a96f; }
  /* 43a951 mov ecx, esi */ ecx = esi;
  /* 43a953 call 0x6bd9b0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18400)) { c->esp -= 4; ST32(c->esp, 0x43a958u); fi_6bd9b0(c); RC_CHECKRET(0x43a958u, 0x6bd9b0u, 0x43a958u); } else rc_native(c, 0x6bd9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43a958 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43a95a je 0x43a96f */ if (zf) { goto L_43a96f; }
  /* 43a95c mov ecx, esi */ ecx = esi;
  /* 43a95e call 0x6bd940 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18395)) { c->esp -= 4; ST32(c->esp, 0x43a963u); fi_6bd940(c); RC_CHECKRET(0x43a963u, 0x6bd940u, 0x43a963u); } else rc_native(c, 0x6bd940u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43a963 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43a965 je 0x43a96f */ if (zf) { goto L_43a96f; }
  /* 43a967 cmp edi, 0x23d */ { uint32_t a = edi, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43a96d jne 0x43a976 */ if (!zf) { goto L_43a976; }
L_43a96f:
  /* 43a96f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43a970 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43a972 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43a973 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43a940u); RC_RETCHK(ebx, 0x43a940u); RC_RETCHK(ebp, 0x43a940u); RC_RETCHK(esi, 0x43a940u); RC_RETCHK(edi, 0x43a940u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_43a976:
  /* 43a976 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43a977 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 43a979 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43a97a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43a940u); RC_RETCHK(ebx, 0x43a940u); RC_RETCHK(ebp, 0x43a940u); RC_RETCHK(esi, 0x43a940u); RC_RETCHK(edi, 0x43a940u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43a980(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1228);
  /* 43a980 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43a981 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43a982 mov esi, ecx */ esi = ecx;
  /* 43a984 call 0x6e38f0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(19418)) { c->esp -= 4; ST32(c->esp, 0x43a989u); fi_6e38f0(c); RC_CHECKRET(0x43a989u, 0x6e38f0u, 0x43a989u); } else rc_native(c, 0x6e38f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43a989 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 43a98d cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43a98f je 0x43a9af */ if (zf) { goto L_43a9af; }
  /* 43a991 mov ecx, esi */ ecx = esi;
  /* 43a993 call 0x6bd9b0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18400)) { c->esp -= 4; ST32(c->esp, 0x43a998u); fi_6bd9b0(c); RC_CHECKRET(0x43a998u, 0x6bd9b0u, 0x43a998u); } else rc_native(c, 0x6bd9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43a998 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43a99a je 0x43a9af */ if (zf) { goto L_43a9af; }
  /* 43a99c mov ecx, esi */ ecx = esi;
  /* 43a99e call 0x6bd940 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18395)) { c->esp -= 4; ST32(c->esp, 0x43a9a3u); fi_6bd940(c); RC_CHECKRET(0x43a9a3u, 0x6bd940u, 0x43a9a3u); } else rc_native(c, 0x6bd940u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43a9a3 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43a9a5 je 0x43a9af */ if (zf) { goto L_43a9af; }
  /* 43a9a7 cmp edi, 0x23d */ { uint32_t a = edi, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43a9ad jne 0x43a9b6 */ if (!zf) { goto L_43a9b6; }
L_43a9af:
  /* 43a9af pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43a9b0 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43a9b2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43a9b3 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43a980u); RC_RETCHK(ebx, 0x43a980u); RC_RETCHK(ebp, 0x43a980u); RC_RETCHK(esi, 0x43a980u); RC_RETCHK(edi, 0x43a980u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_43a9b6:
  /* 43a9b6 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43a9b7 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 43a9b9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43a9ba ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43a980u); RC_RETCHK(ebx, 0x43a980u); RC_RETCHK(ebp, 0x43a980u); RC_RETCHK(esi, 0x43a980u); RC_RETCHK(edi, 0x43a980u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43a9c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1229);
  /* 43a9c0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43a9c1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43a9c2 mov esi, ecx */ esi = ecx;
  /* 43a9c4 call 0x6e3990 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(19426)) { c->esp -= 4; ST32(c->esp, 0x43a9c9u); fi_6e3990(c); RC_CHECKRET(0x43a9c9u, 0x6e3990u, 0x43a9c9u); } else rc_native(c, 0x6e3990u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43a9c9 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 43a9cd cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43a9cf je 0x43a9fa */ if (zf) { goto L_43a9fa; }
  /* 43a9d1 mov ecx, esi */ ecx = esi;
  /* 43a9d3 call 0x6e38f0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(19418)) { c->esp -= 4; ST32(c->esp, 0x43a9d8u); fi_6e38f0(c); RC_CHECKRET(0x43a9d8u, 0x6e38f0u, 0x43a9d8u); } else rc_native(c, 0x6e38f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43a9d8 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43a9da je 0x43a9fa */ if (zf) { goto L_43a9fa; }
  /* 43a9dc mov ecx, esi */ ecx = esi;
  /* 43a9de call 0x6bd9b0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18400)) { c->esp -= 4; ST32(c->esp, 0x43a9e3u); fi_6bd9b0(c); RC_CHECKRET(0x43a9e3u, 0x6bd9b0u, 0x43a9e3u); } else rc_native(c, 0x6bd9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43a9e3 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43a9e5 je 0x43a9fa */ if (zf) { goto L_43a9fa; }
  /* 43a9e7 mov ecx, esi */ ecx = esi;
  /* 43a9e9 call 0x6bd940 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18395)) { c->esp -= 4; ST32(c->esp, 0x43a9eeu); fi_6bd940(c); RC_CHECKRET(0x43a9eeu, 0x6bd940u, 0x43a9eeu); } else rc_native(c, 0x6bd940u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43a9ee cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43a9f0 je 0x43a9fa */ if (zf) { goto L_43a9fa; }
  /* 43a9f2 cmp edi, 0x23d */ { uint32_t a = edi, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43a9f8 jne 0x43aa01 */ if (!zf) { goto L_43aa01; }
L_43a9fa:
  /* 43a9fa pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43a9fb mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43a9fd pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43a9fe ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43a9c0u); RC_RETCHK(ebx, 0x43a9c0u); RC_RETCHK(ebp, 0x43a9c0u); RC_RETCHK(esi, 0x43a9c0u); RC_RETCHK(edi, 0x43a9c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_43aa01:
  /* 43aa01 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43aa02 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 43aa04 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43aa05 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43a9c0u); RC_RETCHK(ebx, 0x43a9c0u); RC_RETCHK(ebp, 0x43a9c0u); RC_RETCHK(esi, 0x43a9c0u); RC_RETCHK(edi, 0x43a9c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43aa10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1230);
  /* 43aa10 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43aa11 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43aa12 mov esi, ecx */ esi = ecx;
  /* 43aa14 call 0x6bebc0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18440)) { c->esp -= 4; ST32(c->esp, 0x43aa19u); fi_6bebc0(c); RC_CHECKRET(0x43aa19u, 0x6bebc0u, 0x43aa19u); } else rc_native(c, 0x6bebc0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43aa19 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 43aa1d cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43aa1f je 0x43aa4a */ if (zf) { goto L_43aa4a; }
  /* 43aa21 mov ecx, esi */ ecx = esi;
  /* 43aa23 call 0x6882e0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16773)) { c->esp -= 4; ST32(c->esp, 0x43aa28u); fi_6882e0(c); RC_CHECKRET(0x43aa28u, 0x6882e0u, 0x43aa28u); } else rc_native(c, 0x6882e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43aa28 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43aa2a je 0x43aa4a */ if (zf) { goto L_43aa4a; }
  /* 43aa2c mov ecx, esi */ ecx = esi;
  /* 43aa2e call 0x6bd9b0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18400)) { c->esp -= 4; ST32(c->esp, 0x43aa33u); fi_6bd9b0(c); RC_CHECKRET(0x43aa33u, 0x6bd9b0u, 0x43aa33u); } else rc_native(c, 0x6bd9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43aa33 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43aa35 je 0x43aa4a */ if (zf) { goto L_43aa4a; }
  /* 43aa37 mov ecx, esi */ ecx = esi;
  /* 43aa39 call 0x6bd940 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18395)) { c->esp -= 4; ST32(c->esp, 0x43aa3eu); fi_6bd940(c); RC_CHECKRET(0x43aa3eu, 0x6bd940u, 0x43aa3eu); } else rc_native(c, 0x6bd940u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43aa3e cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43aa40 je 0x43aa4a */ if (zf) { goto L_43aa4a; }
  /* 43aa42 cmp edi, 0x23d */ { uint32_t a = edi, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43aa48 jne 0x43aa51 */ if (!zf) { goto L_43aa51; }
L_43aa4a:
  /* 43aa4a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43aa4b mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43aa4d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43aa4e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43aa10u); RC_RETCHK(ebx, 0x43aa10u); RC_RETCHK(ebp, 0x43aa10u); RC_RETCHK(esi, 0x43aa10u); RC_RETCHK(edi, 0x43aa10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_43aa51:
  /* 43aa51 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43aa52 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 43aa54 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43aa55 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43aa10u); RC_RETCHK(ebx, 0x43aa10u); RC_RETCHK(ebp, 0x43aa10u); RC_RETCHK(esi, 0x43aa10u); RC_RETCHK(edi, 0x43aa10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43aa60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1231);
  /* 43aa60 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43aa61 mov esi, ecx */ esi = ecx;
  /* 43aa63 call 0x43a2c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1197)) { c->esp -= 4; ST32(c->esp, 0x43aa68u); f_43a2c0(c); RC_CHECKRET(0x43aa68u, 0x43a2c0u, 0x43aa68u); } else rc_native(c, 0x43a2c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43aa68 mov dword ptr [esi], 0x8798d8 */ ST32((uint32_t)(esi), 0x8798d8u);
  /* 43aa6e mov eax, esi */ eax = esi;
  /* 43aa70 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43aa71 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x43aa60u); RC_RETCHK(ebx, 0x43aa60u); RC_RETCHK(ebp, 0x43aa60u); RC_RETCHK(esi, 0x43aa60u); RC_RETCHK(edi, 0x43aa60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43aa80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1232);
  /* 43aa80 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43aa81 mov esi, ecx */ esi = ecx;
  /* 43aa83 call 0x6bf210 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18491)) { c->esp -= 4; ST32(c->esp, 0x43aa88u); fi_6bf210(c); RC_CHECKRET(0x43aa88u, 0x6bf210u, 0x43aa88u); } else rc_native(c, 0x6bf210u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43aa88 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 43aa8c cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43aa8e jne 0x43aa96 */ if (!zf) { goto L_43aa96; }
  /* 43aa90 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43aa92 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43aa93 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43aa80u); RC_RETCHK(ebx, 0x43aa80u); RC_RETCHK(ebp, 0x43aa80u); RC_RETCHK(esi, 0x43aa80u); RC_RETCHK(edi, 0x43aa80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_43aa96:
  /* 43aa96 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43aa97 mov ecx, esi */ ecx = esi;
  /* 43aa99 call 0x43adb0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1251)) { c->esp -= 4; ST32(c->esp, 0x43aa9eu); f_43adb0(c); RC_CHECKRET(0x43aa9eu, 0x43adb0u, 0x43aa9eu); } else rc_native(c, 0x43adb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43aa9e test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43aaa0 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 43aaa3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43aaa4 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43aa80u); RC_RETCHK(ebx, 0x43aa80u); RC_RETCHK(ebp, 0x43aa80u); RC_RETCHK(esi, 0x43aa80u); RC_RETCHK(edi, 0x43aa80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43aab0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1233);
  /* 43aab0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43aab1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43aab2 mov esi, ecx */ esi = ecx;
  /* 43aab4 call 0x6bf380 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18506)) { c->esp -= 4; ST32(c->esp, 0x43aab9u); fi_6bf380(c); RC_CHECKRET(0x43aab9u, 0x6bf380u, 0x43aab9u); } else rc_native(c, 0x6bf380u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43aab9 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 43aabd cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43aabf je 0x43aadf */ if (zf) { goto L_43aadf; }
  /* 43aac1 mov ecx, esi */ ecx = esi;
  /* 43aac3 call 0x6bd9b0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18400)) { c->esp -= 4; ST32(c->esp, 0x43aac8u); fi_6bd9b0(c); RC_CHECKRET(0x43aac8u, 0x6bd9b0u, 0x43aac8u); } else rc_native(c, 0x6bd9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43aac8 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43aaca je 0x43aadf */ if (zf) { goto L_43aadf; }
  /* 43aacc mov ecx, esi */ ecx = esi;
  /* 43aace call 0x6bd940 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18395)) { c->esp -= 4; ST32(c->esp, 0x43aad3u); fi_6bd940(c); RC_CHECKRET(0x43aad3u, 0x6bd940u, 0x43aad3u); } else rc_native(c, 0x6bd940u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43aad3 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43aad5 je 0x43aadf */ if (zf) { goto L_43aadf; }
  /* 43aad7 cmp edi, 0x23d */ { uint32_t a = edi, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43aadd jne 0x43aae6 */ if (!zf) { goto L_43aae6; }
L_43aadf:
  /* 43aadf pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43aae0 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43aae2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43aae3 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43aab0u); RC_RETCHK(ebx, 0x43aab0u); RC_RETCHK(ebp, 0x43aab0u); RC_RETCHK(esi, 0x43aab0u); RC_RETCHK(edi, 0x43aab0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_43aae6:
  /* 43aae6 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43aae7 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 43aae9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43aaea ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43aab0u); RC_RETCHK(ebx, 0x43aab0u); RC_RETCHK(ebp, 0x43aab0u); RC_RETCHK(esi, 0x43aab0u); RC_RETCHK(edi, 0x43aab0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43aaf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1234);
  /* 43aaf0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43aaf1 mov esi, ecx */ esi = ecx;
  /* 43aaf3 call 0x43a2c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1197)) { c->esp -= 4; ST32(c->esp, 0x43aaf8u); f_43a2c0(c); RC_CHECKRET(0x43aaf8u, 0x43a2c0u, 0x43aaf8u); } else rc_native(c, 0x43a2c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43aaf8 mov dword ptr [esi], 0x879928 */ ST32((uint32_t)(esi), 0x879928u);
  /* 43aafe mov byte ptr [esi + 0x44], 0 */ ST8((uint32_t)(esi + 0x44u), 0x0u);
  /* 43ab02 mov eax, esi */ eax = esi;
  /* 43ab04 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43ab05 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x43aaf0u); RC_RETCHK(ebx, 0x43aaf0u); RC_RETCHK(ebp, 0x43aaf0u); RC_RETCHK(esi, 0x43aaf0u); RC_RETCHK(edi, 0x43aaf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43ab10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1235);
  /* 43ab10 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43ab11 mov esi, ecx */ esi = ecx;
  /* 43ab13 call 0x43a2c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1197)) { c->esp -= 4; ST32(c->esp, 0x43ab18u); f_43a2c0(c); RC_CHECKRET(0x43ab18u, 0x43a2c0u, 0x43ab18u); } else rc_native(c, 0x43a2c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43ab18 mov byte ptr [esi + 0x44], 0 */ ST8((uint32_t)(esi + 0x44u), 0x0u);
  /* 43ab1c mov dword ptr [esi], 0x879970 */ ST32((uint32_t)(esi), 0x879970u);
  /* 43ab22 mov eax, esi */ eax = esi;
  /* 43ab24 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43ab25 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x43ab10u); RC_RETCHK(ebx, 0x43ab10u); RC_RETCHK(ebp, 0x43ab10u); RC_RETCHK(esi, 0x43ab10u); RC_RETCHK(edi, 0x43ab10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43ab30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1236);
  /* 43ab30 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43ab31 mov esi, ecx */ esi = ecx;
  /* 43ab33 call 0x6e3d00 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(19467)) { c->esp -= 4; ST32(c->esp, 0x43ab38u); fi_6e3d00(c); RC_CHECKRET(0x43ab38u, 0x6e3d00u, 0x43ab38u); } else rc_native(c, 0x6e3d00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43ab38 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 43ab3c cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43ab3e jne 0x43ab46 */ if (!zf) { goto L_43ab46; }
  /* 43ab40 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43ab42 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43ab43 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43ab30u); RC_RETCHK(ebx, 0x43ab30u); RC_RETCHK(ebp, 0x43ab30u); RC_RETCHK(esi, 0x43ab30u); RC_RETCHK(edi, 0x43ab30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_43ab46:
  /* 43ab46 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43ab47 mov ecx, esi */ ecx = esi;
  /* 43ab49 call 0x43adb0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1251)) { c->esp -= 4; ST32(c->esp, 0x43ab4eu); f_43adb0(c); RC_CHECKRET(0x43ab4eu, 0x43adb0u, 0x43ab4eu); } else rc_native(c, 0x43adb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43ab4e test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43ab50 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 43ab53 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43ab54 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43ab30u); RC_RETCHK(ebx, 0x43ab30u); RC_RETCHK(ebp, 0x43ab30u); RC_RETCHK(esi, 0x43ab30u); RC_RETCHK(edi, 0x43ab30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43ab60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1237);
  /* 43ab60 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43ab61 mov esi, ecx */ esi = ecx;
  /* 43ab63 call 0x43a2c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1197)) { c->esp -= 4; ST32(c->esp, 0x43ab68u); f_43a2c0(c); RC_CHECKRET(0x43ab68u, 0x43a2c0u, 0x43ab68u); } else rc_native(c, 0x43a2c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43ab68 mov dword ptr [esi], 0x8799b8 */ ST32((uint32_t)(esi), 0x8799b8u);
  /* 43ab6e mov eax, esi */ eax = esi;
  /* 43ab70 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43ab71 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x43ab60u); RC_RETCHK(ebx, 0x43ab60u); RC_RETCHK(ebp, 0x43ab60u); RC_RETCHK(esi, 0x43ab60u); RC_RETCHK(edi, 0x43ab60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43ab80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1238);
  /* 43ab80 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43ab81 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43ab82 mov esi, ecx */ esi = ecx;
  /* 43ab84 call 0x6de5a0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(19207)) { c->esp -= 4; ST32(c->esp, 0x43ab89u); fi_6de5a0(c); RC_CHECKRET(0x43ab89u, 0x6de5a0u, 0x43ab89u); } else rc_native(c, 0x6de5a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43ab89 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 43ab8d cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43ab8f je 0x43abaf */ if (zf) { goto L_43abaf; }
  /* 43ab91 mov ecx, esi */ ecx = esi;
  /* 43ab93 call 0x6bd9b0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18400)) { c->esp -= 4; ST32(c->esp, 0x43ab98u); fi_6bd9b0(c); RC_CHECKRET(0x43ab98u, 0x6bd9b0u, 0x43ab98u); } else rc_native(c, 0x6bd9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43ab98 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43ab9a je 0x43abaf */ if (zf) { goto L_43abaf; }
  /* 43ab9c mov ecx, esi */ ecx = esi;
  /* 43ab9e call 0x6bd940 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18395)) { c->esp -= 4; ST32(c->esp, 0x43aba3u); fi_6bd940(c); RC_CHECKRET(0x43aba3u, 0x6bd940u, 0x43aba3u); } else rc_native(c, 0x6bd940u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43aba3 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43aba5 je 0x43abaf */ if (zf) { goto L_43abaf; }
  /* 43aba7 cmp edi, 0x23d */ { uint32_t a = edi, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43abad jne 0x43abb6 */ if (!zf) { goto L_43abb6; }
L_43abaf:
  /* 43abaf pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43abb0 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43abb2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43abb3 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43ab80u); RC_RETCHK(ebx, 0x43ab80u); RC_RETCHK(ebp, 0x43ab80u); RC_RETCHK(esi, 0x43ab80u); RC_RETCHK(edi, 0x43ab80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_43abb6:
  /* 43abb6 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43abb7 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 43abb9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43abba ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43ab80u); RC_RETCHK(ebx, 0x43ab80u); RC_RETCHK(ebp, 0x43ab80u); RC_RETCHK(esi, 0x43ab80u); RC_RETCHK(edi, 0x43ab80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43abc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1239);
  /* 43abc0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43abc1 mov esi, ecx */ esi = ecx;
  /* 43abc3 call 0x43a2c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1197)) { c->esp -= 4; ST32(c->esp, 0x43abc8u); f_43a2c0(c); RC_CHECKRET(0x43abc8u, 0x43a2c0u, 0x43abc8u); } else rc_native(c, 0x43a2c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43abc8 mov dword ptr [esi], 0x879a00 */ ST32((uint32_t)(esi), 0x879a00u);
  /* 43abce mov eax, esi */ eax = esi;
  /* 43abd0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43abd1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x43abc0u); RC_RETCHK(ebx, 0x43abc0u); RC_RETCHK(ebp, 0x43abc0u); RC_RETCHK(esi, 0x43abc0u); RC_RETCHK(edi, 0x43abc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43abe0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1240);
  /* 43abe0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43abe1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43abe2 mov esi, ecx */ esi = ecx;
  /* 43abe4 call 0x447380 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2218)) { c->esp -= 4; ST32(c->esp, 0x43abe9u); fi_447380(c); RC_CHECKRET(0x43abe9u, 0x447380u, 0x43abe9u); } else rc_native(c, 0x447380u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43abe9 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 43abed cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43abef je 0x43ac1a */ if (zf) { goto L_43ac1a; }
  /* 43abf1 mov ecx, esi */ ecx = esi;
  /* 43abf3 call 0x68bb00 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17020)) { c->esp -= 4; ST32(c->esp, 0x43abf8u); fi_68bb00(c); RC_CHECKRET(0x43abf8u, 0x68bb00u, 0x43abf8u); } else rc_native(c, 0x68bb00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43abf8 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43abfa je 0x43ac1a */ if (zf) { goto L_43ac1a; }
  /* 43abfc mov ecx, esi */ ecx = esi;
  /* 43abfe call 0x6bd9b0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18400)) { c->esp -= 4; ST32(c->esp, 0x43ac03u); fi_6bd9b0(c); RC_CHECKRET(0x43ac03u, 0x6bd9b0u, 0x43ac03u); } else rc_native(c, 0x6bd9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43ac03 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43ac05 je 0x43ac1a */ if (zf) { goto L_43ac1a; }
  /* 43ac07 mov ecx, esi */ ecx = esi;
  /* 43ac09 call 0x6bd940 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18395)) { c->esp -= 4; ST32(c->esp, 0x43ac0eu); fi_6bd940(c); RC_CHECKRET(0x43ac0eu, 0x6bd940u, 0x43ac0eu); } else rc_native(c, 0x6bd940u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43ac0e cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43ac10 je 0x43ac1a */ if (zf) { goto L_43ac1a; }
  /* 43ac12 cmp edi, 0x23d */ { uint32_t a = edi, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43ac18 jne 0x43ac21 */ if (!zf) { goto L_43ac21; }
L_43ac1a:
  /* 43ac1a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43ac1b mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43ac1d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43ac1e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43abe0u); RC_RETCHK(ebx, 0x43abe0u); RC_RETCHK(ebp, 0x43abe0u); RC_RETCHK(esi, 0x43abe0u); RC_RETCHK(edi, 0x43abe0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_43ac21:
  /* 43ac21 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43ac22 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 43ac24 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43ac25 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43abe0u); RC_RETCHK(ebx, 0x43abe0u); RC_RETCHK(ebp, 0x43abe0u); RC_RETCHK(esi, 0x43abe0u); RC_RETCHK(edi, 0x43abe0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43ac30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1241);
  /* 43ac30 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43ac31 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43ac32 mov esi, ecx */ esi = ecx;
  /* 43ac34 call 0x6de4d0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(19196)) { c->esp -= 4; ST32(c->esp, 0x43ac39u); fi_6de4d0(c); RC_CHECKRET(0x43ac39u, 0x6de4d0u, 0x43ac39u); } else rc_native(c, 0x6de4d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43ac39 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 43ac3d cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43ac3f je 0x43ac5f */ if (zf) { goto L_43ac5f; }
  /* 43ac41 mov ecx, esi */ ecx = esi;
  /* 43ac43 call 0x6bd9b0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18400)) { c->esp -= 4; ST32(c->esp, 0x43ac48u); fi_6bd9b0(c); RC_CHECKRET(0x43ac48u, 0x6bd9b0u, 0x43ac48u); } else rc_native(c, 0x6bd9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43ac48 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43ac4a je 0x43ac5f */ if (zf) { goto L_43ac5f; }
  /* 43ac4c mov ecx, esi */ ecx = esi;
  /* 43ac4e call 0x6bd940 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18395)) { c->esp -= 4; ST32(c->esp, 0x43ac53u); fi_6bd940(c); RC_CHECKRET(0x43ac53u, 0x6bd940u, 0x43ac53u); } else rc_native(c, 0x6bd940u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43ac53 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43ac55 je 0x43ac5f */ if (zf) { goto L_43ac5f; }
  /* 43ac57 cmp edi, 0x23d */ { uint32_t a = edi, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43ac5d jne 0x43ac66 */ if (!zf) { goto L_43ac66; }
L_43ac5f:
  /* 43ac5f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43ac60 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43ac62 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43ac63 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43ac30u); RC_RETCHK(ebx, 0x43ac30u); RC_RETCHK(ebp, 0x43ac30u); RC_RETCHK(esi, 0x43ac30u); RC_RETCHK(edi, 0x43ac30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_43ac66:
  /* 43ac66 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43ac67 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 43ac69 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43ac6a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43ac30u); RC_RETCHK(ebx, 0x43ac30u); RC_RETCHK(ebp, 0x43ac30u); RC_RETCHK(esi, 0x43ac30u); RC_RETCHK(edi, 0x43ac30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43ac70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1242);
  /* 43ac70 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43ac71 mov esi, ecx */ esi = ecx;
  /* 43ac73 call 0x43a2c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1197)) { c->esp -= 4; ST32(c->esp, 0x43ac78u); f_43a2c0(c); RC_CHECKRET(0x43ac78u, 0x43a2c0u, 0x43ac78u); } else rc_native(c, 0x43a2c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43ac78 mov dword ptr [esi], 0x879a48 */ ST32((uint32_t)(esi), 0x879a48u);
  /* 43ac7e mov eax, esi */ eax = esi;
  /* 43ac80 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43ac81 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x43ac70u); RC_RETCHK(ebx, 0x43ac70u); RC_RETCHK(ebp, 0x43ac70u); RC_RETCHK(esi, 0x43ac70u); RC_RETCHK(edi, 0x43ac70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43ac90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1243);
  /* 43ac90 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43ac91 mov esi, ecx */ esi = ecx;
  /* 43ac93 call 0x43a2c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1197)) { c->esp -= 4; ST32(c->esp, 0x43ac98u); f_43a2c0(c); RC_CHECKRET(0x43ac98u, 0x43a2c0u, 0x43ac98u); } else rc_native(c, 0x43a2c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43ac98 mov dword ptr [esi], 0x879a90 */ ST32((uint32_t)(esi), 0x879a90u);
  /* 43ac9e mov eax, esi */ eax = esi;
  /* 43aca0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43aca1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x43ac90u); RC_RETCHK(ebx, 0x43ac90u); RC_RETCHK(ebp, 0x43ac90u); RC_RETCHK(esi, 0x43ac90u); RC_RETCHK(edi, 0x43ac90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43acb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1244);
  /* 43acb0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43acb1 mov esi, ecx */ esi = ecx;
  /* 43acb3 call 0x43a2c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1197)) { c->esp -= 4; ST32(c->esp, 0x43acb8u); f_43a2c0(c); RC_CHECKRET(0x43acb8u, 0x43a2c0u, 0x43acb8u); } else rc_native(c, 0x43a2c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43acb8 mov dword ptr [esi], 0x879ae0 */ ST32((uint32_t)(esi), 0x879ae0u);
  /* 43acbe mov eax, esi */ eax = esi;
  /* 43acc0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43acc1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x43acb0u); RC_RETCHK(ebx, 0x43acb0u); RC_RETCHK(ebp, 0x43acb0u); RC_RETCHK(esi, 0x43acb0u); RC_RETCHK(edi, 0x43acb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43acd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1245);
  /* 43acd0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43acd1 mov esi, ecx */ esi = ecx;
  /* 43acd3 call 0x6e5f70 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(19617)) { c->esp -= 4; ST32(c->esp, 0x43acd8u); fi_6e5f70(c); RC_CHECKRET(0x43acd8u, 0x6e5f70u, 0x43acd8u); } else rc_native(c, 0x6e5f70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43acd8 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 43acdc cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43acde jne 0x43ace6 */ if (!zf) { goto L_43ace6; }
  /* 43ace0 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43ace2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43ace3 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43acd0u); RC_RETCHK(ebx, 0x43acd0u); RC_RETCHK(ebp, 0x43acd0u); RC_RETCHK(esi, 0x43acd0u); RC_RETCHK(edi, 0x43acd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_43ace6:
  /* 43ace6 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43ace7 mov ecx, esi */ ecx = esi;
  /* 43ace9 call 0x43adb0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1251)) { c->esp -= 4; ST32(c->esp, 0x43aceeu); f_43adb0(c); RC_CHECKRET(0x43aceeu, 0x43adb0u, 0x43aceeu); } else rc_native(c, 0x43adb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43acee test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43acf0 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 43acf3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43acf4 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43acd0u); RC_RETCHK(ebx, 0x43acd0u); RC_RETCHK(ebp, 0x43acd0u); RC_RETCHK(esi, 0x43acd0u); RC_RETCHK(edi, 0x43acd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43ad00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1246);
  /* 43ad00 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43ad01 mov esi, ecx */ esi = ecx;
  /* 43ad03 call 0x43a2c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1197)) { c->esp -= 4; ST32(c->esp, 0x43ad08u); f_43a2c0(c); RC_CHECKRET(0x43ad08u, 0x43a2c0u, 0x43ad08u); } else rc_native(c, 0x43a2c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43ad08 mov dword ptr [esi], 0x879b30 */ ST32((uint32_t)(esi), 0x879b30u);
  /* 43ad0e mov eax, esi */ eax = esi;
  /* 43ad10 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43ad11 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x43ad00u); RC_RETCHK(ebx, 0x43ad00u); RC_RETCHK(ebp, 0x43ad00u); RC_RETCHK(esi, 0x43ad00u); RC_RETCHK(edi, 0x43ad00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43ad20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1247);
  /* 43ad20 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43ad21 mov esi, ecx */ esi = ecx;
  /* 43ad23 call 0x43a2c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1197)) { c->esp -= 4; ST32(c->esp, 0x43ad28u); f_43a2c0(c); RC_CHECKRET(0x43ad28u, 0x43a2c0u, 0x43ad28u); } else rc_native(c, 0x43a2c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43ad28 mov dword ptr [esi], 0x879b78 */ ST32((uint32_t)(esi), 0x879b78u);
  /* 43ad2e mov eax, esi */ eax = esi;
  /* 43ad30 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43ad31 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x43ad20u); RC_RETCHK(ebx, 0x43ad20u); RC_RETCHK(ebp, 0x43ad20u); RC_RETCHK(esi, 0x43ad20u); RC_RETCHK(edi, 0x43ad20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43ad40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1248);
  /* 43ad40 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43ad41 mov esi, ecx */ esi = ecx;
  /* 43ad43 call 0x6e6010 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(19625)) { c->esp -= 4; ST32(c->esp, 0x43ad48u); fi_6e6010(c); RC_CHECKRET(0x43ad48u, 0x6e6010u, 0x43ad48u); } else rc_native(c, 0x6e6010u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43ad48 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 43ad4c cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43ad4e jne 0x43ad56 */ if (!zf) { goto L_43ad56; }
  /* 43ad50 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43ad52 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43ad53 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43ad40u); RC_RETCHK(ebx, 0x43ad40u); RC_RETCHK(ebp, 0x43ad40u); RC_RETCHK(esi, 0x43ad40u); RC_RETCHK(edi, 0x43ad40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_43ad56:
  /* 43ad56 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43ad57 mov ecx, esi */ ecx = esi;
  /* 43ad59 call 0x43adb0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1251)) { c->esp -= 4; ST32(c->esp, 0x43ad5eu); f_43adb0(c); RC_CHECKRET(0x43ad5eu, 0x43adb0u, 0x43ad5eu); } else rc_native(c, 0x43adb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43ad5e test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43ad60 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 43ad63 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43ad64 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43ad40u); RC_RETCHK(ebx, 0x43ad40u); RC_RETCHK(ebp, 0x43ad40u); RC_RETCHK(esi, 0x43ad40u); RC_RETCHK(edi, 0x43ad40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43ad70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1249);
  /* 43ad70 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43ad71 mov esi, ecx */ esi = ecx;
  /* 43ad73 call 0x43a2c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1197)) { c->esp -= 4; ST32(c->esp, 0x43ad78u); f_43a2c0(c); RC_CHECKRET(0x43ad78u, 0x43a2c0u, 0x43ad78u); } else rc_native(c, 0x43a2c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43ad78 mov dword ptr [esi], 0x879bc0 */ ST32((uint32_t)(esi), 0x879bc0u);
  /* 43ad7e mov eax, esi */ eax = esi;
  /* 43ad80 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43ad81 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x43ad70u); RC_RETCHK(ebx, 0x43ad70u); RC_RETCHK(ebp, 0x43ad70u); RC_RETCHK(esi, 0x43ad70u); RC_RETCHK(edi, 0x43ad70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43ad90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1250);
  /* 43ad90 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43ad91 mov esi, ecx */ esi = ecx;
  /* 43ad93 call 0x43a2c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1197)) { c->esp -= 4; ST32(c->esp, 0x43ad98u); f_43a2c0(c); RC_CHECKRET(0x43ad98u, 0x43a2c0u, 0x43ad98u); } else rc_native(c, 0x43a2c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43ad98 mov dword ptr [esi], 0x879c08 */ ST32((uint32_t)(esi), 0x879c08u);
  /* 43ad9e mov byte ptr [esi + 0x54], 0 */ ST8((uint32_t)(esi + 0x54u), 0x0u);
  /* 43ada2 mov eax, esi */ eax = esi;
  /* 43ada4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43ada5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x43ad90u); RC_RETCHK(ebx, 0x43ad90u); RC_RETCHK(ebp, 0x43ad90u); RC_RETCHK(esi, 0x43ad90u); RC_RETCHK(edi, 0x43ad90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43adb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1251);
  /* 43adb0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43adb1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43adb2 mov esi, ecx */ esi = ecx;
  /* 43adb4 call 0x688370 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16776)) { c->esp -= 4; ST32(c->esp, 0x43adb9u); fi_688370(c); RC_CHECKRET(0x43adb9u, 0x688370u, 0x43adb9u); } else rc_native(c, 0x688370u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43adb9 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 43adbd cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43adbf je 0x43adea */ if (zf) { goto L_43adea; }
  /* 43adc1 mov ecx, esi */ ecx = esi;
  /* 43adc3 call 0x6bda00 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18404)) { c->esp -= 4; ST32(c->esp, 0x43adc8u); fi_6bda00(c); RC_CHECKRET(0x43adc8u, 0x6bda00u, 0x43adc8u); } else rc_native(c, 0x6bda00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43adc8 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43adca je 0x43adea */ if (zf) { goto L_43adea; }
  /* 43adcc mov ecx, esi */ ecx = esi;
  /* 43adce call 0x6bd9b0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18400)) { c->esp -= 4; ST32(c->esp, 0x43add3u); fi_6bd9b0(c); RC_CHECKRET(0x43add3u, 0x6bd9b0u, 0x43add3u); } else rc_native(c, 0x6bd9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43add3 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43add5 je 0x43adea */ if (zf) { goto L_43adea; }
  /* 43add7 mov ecx, esi */ ecx = esi;
  /* 43add9 call 0x6bd940 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18395)) { c->esp -= 4; ST32(c->esp, 0x43addeu); fi_6bd940(c); RC_CHECKRET(0x43addeu, 0x6bd940u, 0x43addeu); } else rc_native(c, 0x6bd940u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43adde cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43ade0 je 0x43adea */ if (zf) { goto L_43adea; }
  /* 43ade2 cmp edi, 0x23d */ { uint32_t a = edi, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43ade8 jne 0x43adf1 */ if (!zf) { goto L_43adf1; }
L_43adea:
  /* 43adea pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43adeb mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43aded pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43adee ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43adb0u); RC_RETCHK(ebx, 0x43adb0u); RC_RETCHK(ebp, 0x43adb0u); RC_RETCHK(esi, 0x43adb0u); RC_RETCHK(edi, 0x43adb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_43adf1:
  /* 43adf1 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43adf2 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 43adf4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43adf5 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43adb0u); RC_RETCHK(ebx, 0x43adb0u); RC_RETCHK(ebp, 0x43adb0u); RC_RETCHK(esi, 0x43adb0u); RC_RETCHK(edi, 0x43adb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43ae00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1252);
  /* 43ae00 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43ae01 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43ae02 mov esi, ecx */ esi = ecx;
  /* 43ae04 call 0x6888f0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16802)) { c->esp -= 4; ST32(c->esp, 0x43ae09u); fi_6888f0(c); RC_CHECKRET(0x43ae09u, 0x6888f0u, 0x43ae09u); } else rc_native(c, 0x6888f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43ae09 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 43ae0d cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43ae0f je 0x43ae24 */ if (zf) { goto L_43ae24; }
  /* 43ae11 mov ecx, esi */ ecx = esi;
  /* 43ae13 call 0x6bd940 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18395)) { c->esp -= 4; ST32(c->esp, 0x43ae18u); fi_6bd940(c); RC_CHECKRET(0x43ae18u, 0x6bd940u, 0x43ae18u); } else rc_native(c, 0x6bd940u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43ae18 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43ae1a je 0x43ae24 */ if (zf) { goto L_43ae24; }
  /* 43ae1c cmp edi, 0x23d */ { uint32_t a = edi, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43ae22 jne 0x43ae2b */ if (!zf) { goto L_43ae2b; }
L_43ae24:
  /* 43ae24 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43ae25 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43ae27 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43ae28 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43ae00u); RC_RETCHK(ebx, 0x43ae00u); RC_RETCHK(ebp, 0x43ae00u); RC_RETCHK(esi, 0x43ae00u); RC_RETCHK(edi, 0x43ae00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_43ae2b:
  /* 43ae2b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43ae2c xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 43ae2e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43ae2f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43ae00u); RC_RETCHK(ebx, 0x43ae00u); RC_RETCHK(ebp, 0x43ae00u); RC_RETCHK(esi, 0x43ae00u); RC_RETCHK(edi, 0x43ae00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43ae40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1253);
  /* 43ae40 call 0x4bf1b0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5495)) { c->esp -= 4; ST32(c->esp, 0x43ae45u); fi_4bf1b0(c); RC_CHECKRET(0x43ae45u, 0x4bf1b0u, 0x43ae45u); } else rc_native(c, 0x4bf1b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43ae45 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 43ae49 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43ae4b jne 0x43ae52 */ if (!zf) { goto L_43ae52; }
  /* 43ae4d mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43ae4f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43ae40u); RC_RETCHK(ebx, 0x43ae40u); RC_RETCHK(ebp, 0x43ae40u); RC_RETCHK(esi, 0x43ae40u); RC_RETCHK(edi, 0x43ae40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
L_43ae52:
  /* 43ae52 cmp ecx, 0x23d */ { uint32_t a = ecx, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43ae58 sete al */ eax = (eax & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 43ae5b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43ae40u); RC_RETCHK(ebx, 0x43ae40u); RC_RETCHK(ebp, 0x43ae40u); RC_RETCHK(esi, 0x43ae40u); RC_RETCHK(edi, 0x43ae40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_43ae60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1254);
  /* 43ae60 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43ae61 mov esi, ecx */ esi = ecx;
  /* 43ae63 call 0x43a2c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1197)) { c->esp -= 4; ST32(c->esp, 0x43ae68u); f_43a2c0(c); RC_CHECKRET(0x43ae68u, 0x43a2c0u, 0x43ae68u); } else rc_native(c, 0x43a2c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43ae68 mov dword ptr [esi], 0x879c70 */ ST32((uint32_t)(esi), 0x879c70u);
  /* 43ae6e mov eax, esi */ eax = esi;
  /* 43ae70 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43ae71 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x43ae60u); RC_RETCHK(ebx, 0x43ae60u); RC_RETCHK(ebp, 0x43ae60u); RC_RETCHK(esi, 0x43ae60u); RC_RETCHK(edi, 0x43ae60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43ae80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1255);
  /* 43ae80 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43ae81 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 43ae85 push 0x96c018 */ { uint32_t v = 0x96c018u; esp -= 4; ST32(esp, v); }
  /* 43ae8a mov ecx, esi */ ecx = esi;
  /* 43ae8c call 0x439d60 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1163)) { c->esp -= 4; ST32(c->esp, 0x43ae91u); f_439d60(c); RC_CHECKRET(0x43ae91u, 0x439d60u, 0x43ae91u); } else rc_native(c, 0x439d60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 43ae91 mov eax, esi */ eax = esi;
  /* 43ae93 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43ae94 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x43ae80u); RC_RETCHK(ebp, 0x43ae80u); RC_RETCHK(esi, 0x43ae80u); RC_RETCHK(edi, 0x43ae80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_43aea0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1256);
  /* 43aea0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43aea1 mov esi, ecx */ esi = ecx;
  /* 43aea3 call 0x6eb9b0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(19896)) { c->esp -= 4; ST32(c->esp, 0x43aea8u); fi_6eb9b0(c); RC_CHECKRET(0x43aea8u, 0x6eb9b0u, 0x43aea8u); } else rc_native(c, 0x6eb9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43aea8 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 43aeac cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43aeae jne 0x43aeb6 */ if (!zf) { goto L_43aeb6; }
  /* 43aeb0 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43aeb2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43aeb3 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43aea0u); RC_RETCHK(ebx, 0x43aea0u); RC_RETCHK(ebp, 0x43aea0u); RC_RETCHK(esi, 0x43aea0u); RC_RETCHK(edi, 0x43aea0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_43aeb6:
  /* 43aeb6 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43aeb7 mov ecx, esi */ ecx = esi;
  /* 43aeb9 call 0x43ba90 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1313)) { c->esp -= 4; ST32(c->esp, 0x43aebeu); f_43ba90(c); RC_CHECKRET(0x43aebeu, 0x43ba90u, 0x43aebeu); } else rc_native(c, 0x43ba90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43aebe test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43aec0 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 43aec3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43aec4 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43aea0u); RC_RETCHK(ebx, 0x43aea0u); RC_RETCHK(ebp, 0x43aea0u); RC_RETCHK(esi, 0x43aea0u); RC_RETCHK(edi, 0x43aea0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43aed0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1257);
  /* 43aed0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43aed1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43aed2 mov esi, ecx */ esi = ecx;
  /* 43aed4 call 0x6eb820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(19876)) { c->esp -= 4; ST32(c->esp, 0x43aed9u); fi_6eb820(c); RC_CHECKRET(0x43aed9u, 0x6eb820u, 0x43aed9u); } else rc_native(c, 0x6eb820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43aed9 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 43aedd cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43aedf je 0x43aeff */ if (zf) { goto L_43aeff; }
  /* 43aee1 mov ecx, esi */ ecx = esi;
  /* 43aee3 call 0x6bd9b0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18400)) { c->esp -= 4; ST32(c->esp, 0x43aee8u); fi_6bd9b0(c); RC_CHECKRET(0x43aee8u, 0x6bd9b0u, 0x43aee8u); } else rc_native(c, 0x6bd9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43aee8 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43aeea je 0x43aeff */ if (zf) { goto L_43aeff; }
  /* 43aeec mov ecx, esi */ ecx = esi;
  /* 43aeee call 0x6bd940 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18395)) { c->esp -= 4; ST32(c->esp, 0x43aef3u); fi_6bd940(c); RC_CHECKRET(0x43aef3u, 0x6bd940u, 0x43aef3u); } else rc_native(c, 0x6bd940u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43aef3 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43aef5 je 0x43aeff */ if (zf) { goto L_43aeff; }
  /* 43aef7 cmp edi, 0x23d */ { uint32_t a = edi, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43aefd jne 0x43af06 */ if (!zf) { goto L_43af06; }
L_43aeff:
  /* 43aeff pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43af00 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43af02 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43af03 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43aed0u); RC_RETCHK(ebx, 0x43aed0u); RC_RETCHK(ebp, 0x43aed0u); RC_RETCHK(esi, 0x43aed0u); RC_RETCHK(edi, 0x43aed0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_43af06:
  /* 43af06 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43af07 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 43af09 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43af0a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43aed0u); RC_RETCHK(ebx, 0x43aed0u); RC_RETCHK(ebp, 0x43aed0u); RC_RETCHK(esi, 0x43aed0u); RC_RETCHK(edi, 0x43aed0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43af10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1258);
  /* 43af10 call 0x6bd940 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18395)) { c->esp -= 4; ST32(c->esp, 0x43af15u); fi_6bd940(c); RC_CHECKRET(0x43af15u, 0x6bd940u, 0x43af15u); } else rc_native(c, 0x6bd940u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43af15 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 43af19 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43af1b jne 0x43af22 */ if (!zf) { goto L_43af22; }
  /* 43af1d mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43af1f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43af10u); RC_RETCHK(ebx, 0x43af10u); RC_RETCHK(ebp, 0x43af10u); RC_RETCHK(esi, 0x43af10u); RC_RETCHK(edi, 0x43af10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
L_43af22:
  /* 43af22 cmp ecx, 0x23d */ { uint32_t a = ecx, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43af28 sete al */ eax = (eax & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 43af2b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43af10u); RC_RETCHK(ebx, 0x43af10u); RC_RETCHK(ebp, 0x43af10u); RC_RETCHK(esi, 0x43af10u); RC_RETCHK(edi, 0x43af10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_43af30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1259);
  /* 43af30 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43af31 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43af32 mov esi, ecx */ esi = ecx;
  /* 43af34 call 0x6eba00 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(19900)) { c->esp -= 4; ST32(c->esp, 0x43af39u); fi_6eba00(c); RC_CHECKRET(0x43af39u, 0x6eba00u, 0x43af39u); } else rc_native(c, 0x6eba00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43af39 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 43af3d cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43af3f je 0x43af58 */ if (zf) { goto L_43af58; }
  /* 43af41 mov ecx, esi */ ecx = esi;
  /* 43af43 call 0x6eb9b0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(19896)) { c->esp -= 4; ST32(c->esp, 0x43af48u); fi_6eb9b0(c); RC_CHECKRET(0x43af48u, 0x6eb9b0u, 0x43af48u); } else rc_native(c, 0x6eb9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43af48 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43af4a je 0x43af58 */ if (zf) { goto L_43af58; }
  /* 43af4c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43af4d mov ecx, esi */ ecx = esi;
  /* 43af4f call 0x43ba90 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1313)) { c->esp -= 4; ST32(c->esp, 0x43af54u); f_43ba90(c); RC_CHECKRET(0x43af54u, 0x43ba90u, 0x43af54u); } else rc_native(c, 0x43ba90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43af54 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43af56 je 0x43af5f */ if (zf) { goto L_43af5f; }
L_43af58:
  /* 43af58 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43af59 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43af5b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43af5c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43af30u); RC_RETCHK(ebx, 0x43af30u); RC_RETCHK(ebp, 0x43af30u); RC_RETCHK(esi, 0x43af30u); RC_RETCHK(edi, 0x43af30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_43af5f:
  /* 43af5f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43af60 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 43af62 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43af63 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43af30u); RC_RETCHK(ebx, 0x43af30u); RC_RETCHK(ebp, 0x43af30u); RC_RETCHK(esi, 0x43af30u); RC_RETCHK(edi, 0x43af30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43af70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1260);
  /* 43af70 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43af71 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43af72 mov esi, ecx */ esi = ecx;
  /* 43af74 call 0x6ed340 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(19969)) { c->esp -= 4; ST32(c->esp, 0x43af79u); fi_6ed340(c); RC_CHECKRET(0x43af79u, 0x6ed340u, 0x43af79u); } else rc_native(c, 0x6ed340u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43af79 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 43af7d cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43af7f je 0x43afa3 */ if (zf) { goto L_43afa3; }
  /* 43af81 mov ecx, esi */ ecx = esi;
  /* 43af83 call 0x6eba00 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(19900)) { c->esp -= 4; ST32(c->esp, 0x43af88u); fi_6eba00(c); RC_CHECKRET(0x43af88u, 0x6eba00u, 0x43af88u); } else rc_native(c, 0x6eba00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43af88 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43af8a je 0x43afa3 */ if (zf) { goto L_43afa3; }
  /* 43af8c mov ecx, esi */ ecx = esi;
  /* 43af8e call 0x6eb9b0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(19896)) { c->esp -= 4; ST32(c->esp, 0x43af93u); fi_6eb9b0(c); RC_CHECKRET(0x43af93u, 0x6eb9b0u, 0x43af93u); } else rc_native(c, 0x6eb9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43af93 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43af95 je 0x43afa3 */ if (zf) { goto L_43afa3; }
  /* 43af97 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43af98 mov ecx, esi */ ecx = esi;
  /* 43af9a call 0x43ba90 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1313)) { c->esp -= 4; ST32(c->esp, 0x43af9fu); f_43ba90(c); RC_CHECKRET(0x43af9fu, 0x43ba90u, 0x43af9fu); } else rc_native(c, 0x43ba90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43af9f test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43afa1 je 0x43afaa */ if (zf) { goto L_43afaa; }
L_43afa3:
  /* 43afa3 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43afa4 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43afa6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43afa7 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43af70u); RC_RETCHK(ebx, 0x43af70u); RC_RETCHK(ebp, 0x43af70u); RC_RETCHK(esi, 0x43af70u); RC_RETCHK(edi, 0x43af70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_43afaa:
  /* 43afaa pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43afab xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 43afad pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43afae ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43af70u); RC_RETCHK(ebx, 0x43af70u); RC_RETCHK(ebp, 0x43af70u); RC_RETCHK(esi, 0x43af70u); RC_RETCHK(edi, 0x43af70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43afc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1261);
  /* 43afc0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43afc1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43afc2 mov esi, ecx */ esi = ecx;
  /* 43afc4 call 0x6eb910 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(19888)) { c->esp -= 4; ST32(c->esp, 0x43afc9u); fi_6eb910(c); RC_CHECKRET(0x43afc9u, 0x6eb910u, 0x43afc9u); } else rc_native(c, 0x6eb910u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43afc9 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 43afcd cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43afcf je 0x43affa */ if (zf) { goto L_43affa; }
  /* 43afd1 mov ecx, esi */ ecx = esi;
  /* 43afd3 call 0x6eb820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(19876)) { c->esp -= 4; ST32(c->esp, 0x43afd8u); fi_6eb820(c); RC_CHECKRET(0x43afd8u, 0x6eb820u, 0x43afd8u); } else rc_native(c, 0x6eb820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43afd8 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43afda je 0x43affa */ if (zf) { goto L_43affa; }
  /* 43afdc mov ecx, esi */ ecx = esi;
  /* 43afde call 0x6bd9b0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18400)) { c->esp -= 4; ST32(c->esp, 0x43afe3u); fi_6bd9b0(c); RC_CHECKRET(0x43afe3u, 0x6bd9b0u, 0x43afe3u); } else rc_native(c, 0x6bd9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43afe3 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43afe5 je 0x43affa */ if (zf) { goto L_43affa; }
  /* 43afe7 mov ecx, esi */ ecx = esi;
  /* 43afe9 call 0x6bd940 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18395)) { c->esp -= 4; ST32(c->esp, 0x43afeeu); fi_6bd940(c); RC_CHECKRET(0x43afeeu, 0x6bd940u, 0x43afeeu); } else rc_native(c, 0x6bd940u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43afee cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43aff0 je 0x43affa */ if (zf) { goto L_43affa; }
  /* 43aff2 cmp edi, 0x23d */ { uint32_t a = edi, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43aff8 jne 0x43b001 */ if (!zf) { goto L_43b001; }
L_43affa:
  /* 43affa pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43affb mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43affd pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43affe ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43afc0u); RC_RETCHK(ebx, 0x43afc0u); RC_RETCHK(ebp, 0x43afc0u); RC_RETCHK(esi, 0x43afc0u); RC_RETCHK(edi, 0x43afc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_43b001:
  /* 43b001 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43b002 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 43b004 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43b005 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43afc0u); RC_RETCHK(ebx, 0x43afc0u); RC_RETCHK(ebp, 0x43afc0u); RC_RETCHK(esi, 0x43afc0u); RC_RETCHK(edi, 0x43afc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43b010(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1262);
  /* 43b010 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43b011 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43b012 mov esi, ecx */ esi = ecx;
  /* 43b014 call 0x68bfc0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17050)) { c->esp -= 4; ST32(c->esp, 0x43b019u); fi_68bfc0(c); RC_CHECKRET(0x43b019u, 0x68bfc0u, 0x43b019u); } else rc_native(c, 0x68bfc0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43b019 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 43b01d cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43b01f je 0x43b04a */ if (zf) { goto L_43b04a; }
  /* 43b021 mov ecx, esi */ ecx = esi;
  /* 43b023 call 0x68bb00 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17020)) { c->esp -= 4; ST32(c->esp, 0x43b028u); fi_68bb00(c); RC_CHECKRET(0x43b028u, 0x68bb00u, 0x43b028u); } else rc_native(c, 0x68bb00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43b028 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43b02a je 0x43b04a */ if (zf) { goto L_43b04a; }
  /* 43b02c mov ecx, esi */ ecx = esi;
  /* 43b02e call 0x6bd9b0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18400)) { c->esp -= 4; ST32(c->esp, 0x43b033u); fi_6bd9b0(c); RC_CHECKRET(0x43b033u, 0x6bd9b0u, 0x43b033u); } else rc_native(c, 0x6bd9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43b033 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43b035 je 0x43b04a */ if (zf) { goto L_43b04a; }
  /* 43b037 mov ecx, esi */ ecx = esi;
  /* 43b039 call 0x6bd940 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18395)) { c->esp -= 4; ST32(c->esp, 0x43b03eu); fi_6bd940(c); RC_CHECKRET(0x43b03eu, 0x6bd940u, 0x43b03eu); } else rc_native(c, 0x6bd940u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43b03e cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43b040 je 0x43b04a */ if (zf) { goto L_43b04a; }
  /* 43b042 cmp edi, 0x23d */ { uint32_t a = edi, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43b048 jne 0x43b051 */ if (!zf) { goto L_43b051; }
L_43b04a:
  /* 43b04a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43b04b mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43b04d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43b04e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43b010u); RC_RETCHK(ebx, 0x43b010u); RC_RETCHK(ebp, 0x43b010u); RC_RETCHK(esi, 0x43b010u); RC_RETCHK(edi, 0x43b010u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_43b051:
  /* 43b051 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43b052 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 43b054 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43b055 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43b010u); RC_RETCHK(ebx, 0x43b010u); RC_RETCHK(ebp, 0x43b010u); RC_RETCHK(esi, 0x43b010u); RC_RETCHK(edi, 0x43b010u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43b060(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1263);
  /* 43b060 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43b061 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43b062 mov esi, ecx */ esi = ecx;
  /* 43b064 call 0x6ebaa0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(19908)) { c->esp -= 4; ST32(c->esp, 0x43b069u); fi_6ebaa0(c); RC_CHECKRET(0x43b069u, 0x6ebaa0u, 0x43b069u); } else rc_native(c, 0x6ebaa0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43b069 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 43b06d cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43b06f je 0x43b09a */ if (zf) { goto L_43b09a; }
  /* 43b071 mov ecx, esi */ ecx = esi;
  /* 43b073 call 0x6882e0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16773)) { c->esp -= 4; ST32(c->esp, 0x43b078u); fi_6882e0(c); RC_CHECKRET(0x43b078u, 0x6882e0u, 0x43b078u); } else rc_native(c, 0x6882e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43b078 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43b07a je 0x43b09a */ if (zf) { goto L_43b09a; }
  /* 43b07c mov ecx, esi */ ecx = esi;
  /* 43b07e call 0x6bd9b0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18400)) { c->esp -= 4; ST32(c->esp, 0x43b083u); fi_6bd9b0(c); RC_CHECKRET(0x43b083u, 0x6bd9b0u, 0x43b083u); } else rc_native(c, 0x6bd9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43b083 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43b085 je 0x43b09a */ if (zf) { goto L_43b09a; }
  /* 43b087 mov ecx, esi */ ecx = esi;
  /* 43b089 call 0x6bd940 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18395)) { c->esp -= 4; ST32(c->esp, 0x43b08eu); fi_6bd940(c); RC_CHECKRET(0x43b08eu, 0x6bd940u, 0x43b08eu); } else rc_native(c, 0x6bd940u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43b08e cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43b090 je 0x43b09a */ if (zf) { goto L_43b09a; }
  /* 43b092 cmp edi, 0x23d */ { uint32_t a = edi, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43b098 jne 0x43b0a1 */ if (!zf) { goto L_43b0a1; }
L_43b09a:
  /* 43b09a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43b09b mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43b09d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43b09e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43b060u); RC_RETCHK(ebx, 0x43b060u); RC_RETCHK(ebp, 0x43b060u); RC_RETCHK(esi, 0x43b060u); RC_RETCHK(edi, 0x43b060u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_43b0a1:
  /* 43b0a1 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43b0a2 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 43b0a4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43b0a5 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43b060u); RC_RETCHK(ebx, 0x43b060u); RC_RETCHK(ebp, 0x43b060u); RC_RETCHK(esi, 0x43b060u); RC_RETCHK(edi, 0x43b060u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43b0b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1264);
  /* 43b0b0 call 0x4c00c0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5583)) { c->esp -= 4; ST32(c->esp, 0x43b0b5u); fi_4c00c0(c); RC_CHECKRET(0x43b0b5u, 0x4c00c0u, 0x43b0b5u); } else rc_native(c, 0x4c00c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43b0b5 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 43b0b9 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43b0bb jne 0x43b0c2 */ if (!zf) { goto L_43b0c2; }
  /* 43b0bd mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43b0bf ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43b0b0u); RC_RETCHK(ebx, 0x43b0b0u); RC_RETCHK(ebp, 0x43b0b0u); RC_RETCHK(esi, 0x43b0b0u); RC_RETCHK(edi, 0x43b0b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
L_43b0c2:
  /* 43b0c2 cmp ecx, 0x23d */ { uint32_t a = ecx, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43b0c8 sete al */ eax = (eax & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 43b0cb ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43b0b0u); RC_RETCHK(ebx, 0x43b0b0u); RC_RETCHK(ebp, 0x43b0b0u); RC_RETCHK(esi, 0x43b0b0u); RC_RETCHK(edi, 0x43b0b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_43b0d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1265);
  /* 43b0d0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43b0d1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43b0d2 mov esi, ecx */ esi = ecx;
  /* 43b0d4 call 0x689370 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16876)) { c->esp -= 4; ST32(c->esp, 0x43b0d9u); fi_689370(c); RC_CHECKRET(0x43b0d9u, 0x689370u, 0x43b0d9u); } else rc_native(c, 0x689370u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43b0d9 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 43b0dd cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43b0df je 0x43b0ff */ if (zf) { goto L_43b0ff; }
  /* 43b0e1 mov ecx, esi */ ecx = esi;
  /* 43b0e3 call 0x6bd9b0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18400)) { c->esp -= 4; ST32(c->esp, 0x43b0e8u); fi_6bd9b0(c); RC_CHECKRET(0x43b0e8u, 0x6bd9b0u, 0x43b0e8u); } else rc_native(c, 0x6bd9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43b0e8 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43b0ea je 0x43b0ff */ if (zf) { goto L_43b0ff; }
  /* 43b0ec mov ecx, esi */ ecx = esi;
  /* 43b0ee call 0x6bd940 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18395)) { c->esp -= 4; ST32(c->esp, 0x43b0f3u); fi_6bd940(c); RC_CHECKRET(0x43b0f3u, 0x6bd940u, 0x43b0f3u); } else rc_native(c, 0x6bd940u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43b0f3 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43b0f5 je 0x43b0ff */ if (zf) { goto L_43b0ff; }
  /* 43b0f7 cmp edi, 0x23d */ { uint32_t a = edi, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43b0fd jne 0x43b106 */ if (!zf) { goto L_43b106; }
L_43b0ff:
  /* 43b0ff pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43b100 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43b102 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43b103 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43b0d0u); RC_RETCHK(ebx, 0x43b0d0u); RC_RETCHK(ebp, 0x43b0d0u); RC_RETCHK(esi, 0x43b0d0u); RC_RETCHK(edi, 0x43b0d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_43b106:
  /* 43b106 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43b107 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 43b109 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43b10a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43b0d0u); RC_RETCHK(ebx, 0x43b0d0u); RC_RETCHK(ebp, 0x43b0d0u); RC_RETCHK(esi, 0x43b0d0u); RC_RETCHK(edi, 0x43b0d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43b110(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1266);
  /* 43b110 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43b111 mov esi, ecx */ esi = ecx;
  /* 43b113 call 0x43a2c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1197)) { c->esp -= 4; ST32(c->esp, 0x43b118u); f_43a2c0(c); RC_CHECKRET(0x43b118u, 0x43a2c0u, 0x43b118u); } else rc_native(c, 0x43a2c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43b118 mov dword ptr [esi], 0x879cb8 */ ST32((uint32_t)(esi), 0x879cb8u);
  /* 43b11e mov eax, esi */ eax = esi;
  /* 43b120 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43b121 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x43b110u); RC_RETCHK(ebx, 0x43b110u); RC_RETCHK(ebp, 0x43b110u); RC_RETCHK(esi, 0x43b110u); RC_RETCHK(edi, 0x43b110u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43b130(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1267);
  /* 43b130 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43b131 mov esi, ecx */ esi = ecx;
  /* 43b133 call 0x43a2c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1197)) { c->esp -= 4; ST32(c->esp, 0x43b138u); f_43a2c0(c); RC_CHECKRET(0x43b138u, 0x43a2c0u, 0x43b138u); } else rc_native(c, 0x43a2c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43b138 mov dword ptr [esi], 0x879d00 */ ST32((uint32_t)(esi), 0x879d00u);
  /* 43b13e mov eax, esi */ eax = esi;
  /* 43b140 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43b141 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x43b130u); RC_RETCHK(ebx, 0x43b130u); RC_RETCHK(ebp, 0x43b130u); RC_RETCHK(esi, 0x43b130u); RC_RETCHK(edi, 0x43b130u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43b150(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1268);
  /* 43b150 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43b151 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43b152 mov esi, ecx */ esi = ecx;
  /* 43b154 call 0x6eea30 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(20020)) { c->esp -= 4; ST32(c->esp, 0x43b159u); fi_6eea30(c); RC_CHECKRET(0x43b159u, 0x6eea30u, 0x43b159u); } else rc_native(c, 0x6eea30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43b159 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 43b15d cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43b15f je 0x43b17f */ if (zf) { goto L_43b17f; }
  /* 43b161 mov ecx, esi */ ecx = esi;
  /* 43b163 call 0x6bd9b0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18400)) { c->esp -= 4; ST32(c->esp, 0x43b168u); fi_6bd9b0(c); RC_CHECKRET(0x43b168u, 0x6bd9b0u, 0x43b168u); } else rc_native(c, 0x6bd9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43b168 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43b16a je 0x43b17f */ if (zf) { goto L_43b17f; }
  /* 43b16c mov ecx, esi */ ecx = esi;
  /* 43b16e call 0x6bd940 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18395)) { c->esp -= 4; ST32(c->esp, 0x43b173u); fi_6bd940(c); RC_CHECKRET(0x43b173u, 0x6bd940u, 0x43b173u); } else rc_native(c, 0x6bd940u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43b173 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43b175 je 0x43b17f */ if (zf) { goto L_43b17f; }
  /* 43b177 cmp edi, 0x23d */ { uint32_t a = edi, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43b17d jne 0x43b186 */ if (!zf) { goto L_43b186; }
L_43b17f:
  /* 43b17f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43b180 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43b182 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43b183 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43b150u); RC_RETCHK(ebx, 0x43b150u); RC_RETCHK(ebp, 0x43b150u); RC_RETCHK(esi, 0x43b150u); RC_RETCHK(edi, 0x43b150u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_43b186:
  /* 43b186 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43b187 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 43b189 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43b18a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43b150u); RC_RETCHK(ebx, 0x43b150u); RC_RETCHK(ebp, 0x43b150u); RC_RETCHK(esi, 0x43b150u); RC_RETCHK(edi, 0x43b150u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43b190(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1269);
  /* 43b190 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43b191 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43b192 mov esi, ecx */ esi = ecx;
  /* 43b194 call 0x6ef070 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(20102)) { c->esp -= 4; ST32(c->esp, 0x43b199u); fi_6ef070(c); RC_CHECKRET(0x43b199u, 0x6ef070u, 0x43b199u); } else rc_native(c, 0x6ef070u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43b199 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 43b19d cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43b19f je 0x43b1bf */ if (zf) { goto L_43b1bf; }
  /* 43b1a1 mov ecx, esi */ ecx = esi;
  /* 43b1a3 call 0x6bd9b0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18400)) { c->esp -= 4; ST32(c->esp, 0x43b1a8u); fi_6bd9b0(c); RC_CHECKRET(0x43b1a8u, 0x6bd9b0u, 0x43b1a8u); } else rc_native(c, 0x6bd9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43b1a8 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43b1aa je 0x43b1bf */ if (zf) { goto L_43b1bf; }
  /* 43b1ac mov ecx, esi */ ecx = esi;
  /* 43b1ae call 0x6bd940 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18395)) { c->esp -= 4; ST32(c->esp, 0x43b1b3u); fi_6bd940(c); RC_CHECKRET(0x43b1b3u, 0x6bd940u, 0x43b1b3u); } else rc_native(c, 0x6bd940u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43b1b3 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43b1b5 je 0x43b1bf */ if (zf) { goto L_43b1bf; }
  /* 43b1b7 cmp edi, 0x23d */ { uint32_t a = edi, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43b1bd jne 0x43b1c6 */ if (!zf) { goto L_43b1c6; }
L_43b1bf:
  /* 43b1bf pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43b1c0 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43b1c2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43b1c3 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43b190u); RC_RETCHK(ebx, 0x43b190u); RC_RETCHK(ebp, 0x43b190u); RC_RETCHK(esi, 0x43b190u); RC_RETCHK(edi, 0x43b190u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_43b1c6:
  /* 43b1c6 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43b1c7 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 43b1c9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43b1ca ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43b190u); RC_RETCHK(ebx, 0x43b190u); RC_RETCHK(ebp, 0x43b190u); RC_RETCHK(esi, 0x43b190u); RC_RETCHK(edi, 0x43b190u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43b1d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1270);
  /* 43b1d0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 43b1d2 push 0x824628 */ { uint32_t v = 0x824628u; esp -= 4; ST32(esp, v); }
  /* 43b1d7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 43b1dd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43b1de mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 43b1e5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43b1e6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43b1e7 mov esi, ecx */ esi = ecx;
  /* 43b1e9 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 43b1ed mov dword ptr [esi], 0x876868 */ ST32((uint32_t)(esi), 0x876868u);
  /* 43b1f3 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 43b1f5 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 43b1fd call 0x450ca0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(2747)) { c->esp -= 4; ST32(c->esp, 0x43b202u); f_450ca0(c); RC_CHECKRET(0x43b202u, 0x450ca0u, 0x43b202u); } else rc_native(c, 0x450ca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 43b202 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 43b206 mov dword ptr [esi], 0x873600 */ ST32((uint32_t)(esi), 0x873600u);
  /* 43b20c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43b20d mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 43b214 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43b217 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x43b1d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43b220(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1271);
  /* 43b220 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43b221 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43b222 mov esi, ecx */ esi = ecx;
  /* 43b224 call 0x450b00 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2734)) { c->esp -= 4; ST32(c->esp, 0x43b229u); fi_450b00(c); RC_CHECKRET(0x43b229u, 0x450b00u, 0x43b229u); } else rc_native(c, 0x450b00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43b229 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 43b22d cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43b22f je 0x43b24f */ if (zf) { goto L_43b24f; }
  /* 43b231 mov ecx, esi */ ecx = esi;
  /* 43b233 call 0x6bd9b0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18400)) { c->esp -= 4; ST32(c->esp, 0x43b238u); fi_6bd9b0(c); RC_CHECKRET(0x43b238u, 0x6bd9b0u, 0x43b238u); } else rc_native(c, 0x6bd9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43b238 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43b23a je 0x43b24f */ if (zf) { goto L_43b24f; }
  /* 43b23c mov ecx, esi */ ecx = esi;
  /* 43b23e call 0x6bd940 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18395)) { c->esp -= 4; ST32(c->esp, 0x43b243u); fi_6bd940(c); RC_CHECKRET(0x43b243u, 0x6bd940u, 0x43b243u); } else rc_native(c, 0x6bd940u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43b243 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43b245 je 0x43b24f */ if (zf) { goto L_43b24f; }
  /* 43b247 cmp edi, 0x23d */ { uint32_t a = edi, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43b24d jne 0x43b256 */ if (!zf) { goto L_43b256; }
L_43b24f:
  /* 43b24f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43b250 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43b252 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43b253 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43b220u); RC_RETCHK(ebx, 0x43b220u); RC_RETCHK(ebp, 0x43b220u); RC_RETCHK(esi, 0x43b220u); RC_RETCHK(edi, 0x43b220u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_43b256:
  /* 43b256 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43b257 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 43b259 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43b25a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43b220u); RC_RETCHK(ebx, 0x43b220u); RC_RETCHK(ebp, 0x43b220u); RC_RETCHK(esi, 0x43b220u); RC_RETCHK(edi, 0x43b220u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43b260(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1272);
  /* 43b260 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43b261 mov esi, ecx */ esi = ecx;
  /* 43b263 call 0x43a2c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1197)) { c->esp -= 4; ST32(c->esp, 0x43b268u); f_43a2c0(c); RC_CHECKRET(0x43b268u, 0x43a2c0u, 0x43b268u); } else rc_native(c, 0x43a2c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43b268 mov dword ptr [esi], 0x879d48 */ ST32((uint32_t)(esi), 0x879d48u);
  /* 43b26e mov eax, esi */ eax = esi;
  /* 43b270 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43b271 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x43b260u); RC_RETCHK(ebx, 0x43b260u); RC_RETCHK(ebp, 0x43b260u); RC_RETCHK(esi, 0x43b260u); RC_RETCHK(edi, 0x43b260u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43b280(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1273);
  /* 43b280 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43b281 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 43b285 push 0x95843c */ { uint32_t v = 0x95843cu; esp -= 4; ST32(esp, v); }
  /* 43b28a mov ecx, esi */ ecx = esi;
  /* 43b28c call 0x439d60 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1163)) { c->esp -= 4; ST32(c->esp, 0x43b291u); f_439d60(c); RC_CHECKRET(0x43b291u, 0x439d60u, 0x43b291u); } else rc_native(c, 0x439d60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 43b291 mov eax, esi */ eax = esi;
  /* 43b293 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43b294 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x43b280u); RC_RETCHK(ebp, 0x43b280u); RC_RETCHK(esi, 0x43b280u); RC_RETCHK(edi, 0x43b280u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_43b2a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1274);
  /* 43b2a0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43b2a1 mov esi, ecx */ esi = ecx;
  /* 43b2a3 call 0x43a2c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1197)) { c->esp -= 4; ST32(c->esp, 0x43b2a8u); f_43a2c0(c); RC_CHECKRET(0x43b2a8u, 0x43a2c0u, 0x43b2a8u); } else rc_native(c, 0x43a2c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43b2a8 mov dword ptr [esi], 0x879d90 */ ST32((uint32_t)(esi), 0x879d90u);
  /* 43b2ae mov eax, esi */ eax = esi;
  /* 43b2b0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43b2b1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x43b2a0u); RC_RETCHK(ebx, 0x43b2a0u); RC_RETCHK(ebp, 0x43b2a0u); RC_RETCHK(esi, 0x43b2a0u); RC_RETCHK(edi, 0x43b2a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43b2c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1275);
  /* 43b2c0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43b2c1 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 43b2c5 push 0x95881c */ { uint32_t v = 0x95881cu; esp -= 4; ST32(esp, v); }
  /* 43b2ca mov ecx, esi */ ecx = esi;
  /* 43b2cc call 0x439d60 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1163)) { c->esp -= 4; ST32(c->esp, 0x43b2d1u); f_439d60(c); RC_CHECKRET(0x43b2d1u, 0x439d60u, 0x43b2d1u); } else rc_native(c, 0x439d60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 43b2d1 mov eax, esi */ eax = esi;
  /* 43b2d3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43b2d4 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x43b2c0u); RC_RETCHK(ebp, 0x43b2c0u); RC_RETCHK(esi, 0x43b2c0u); RC_RETCHK(edi, 0x43b2c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_43b2e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1276);
  /* 43b2e0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43b2e1 mov esi, ecx */ esi = ecx;
  /* 43b2e3 call 0x43a2c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1197)) { c->esp -= 4; ST32(c->esp, 0x43b2e8u); f_43a2c0(c); RC_CHECKRET(0x43b2e8u, 0x43a2c0u, 0x43b2e8u); } else rc_native(c, 0x43a2c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43b2e8 mov dword ptr [esi], 0x879dd8 */ ST32((uint32_t)(esi), 0x879dd8u);
  /* 43b2ee mov eax, esi */ eax = esi;
  /* 43b2f0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43b2f1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x43b2e0u); RC_RETCHK(ebx, 0x43b2e0u); RC_RETCHK(ebp, 0x43b2e0u); RC_RETCHK(esi, 0x43b2e0u); RC_RETCHK(edi, 0x43b2e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43b300(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1277);
  /* 43b300 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43b301 mov esi, ecx */ esi = ecx;
  /* 43b303 call 0x44d470 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2465)) { c->esp -= 4; ST32(c->esp, 0x43b308u); fi_44d470(c); RC_CHECKRET(0x43b308u, 0x44d470u, 0x43b308u); } else rc_native(c, 0x44d470u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43b308 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 43b30c cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43b30e jne 0x43b316 */ if (!zf) { goto L_43b316; }
  /* 43b310 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43b312 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43b313 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43b300u); RC_RETCHK(ebx, 0x43b300u); RC_RETCHK(ebp, 0x43b300u); RC_RETCHK(esi, 0x43b300u); RC_RETCHK(edi, 0x43b300u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_43b316:
  /* 43b316 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43b317 mov ecx, esi */ ecx = esi;
  /* 43b319 call 0x43ba90 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1313)) { c->esp -= 4; ST32(c->esp, 0x43b31eu); f_43ba90(c); RC_CHECKRET(0x43b31eu, 0x43ba90u, 0x43b31eu); } else rc_native(c, 0x43ba90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43b31e test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43b320 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 43b323 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43b324 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43b300u); RC_RETCHK(ebx, 0x43b300u); RC_RETCHK(ebp, 0x43b300u); RC_RETCHK(esi, 0x43b300u); RC_RETCHK(edi, 0x43b300u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43b330(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1278);
  /* 43b330 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43b331 mov esi, ecx */ esi = ecx;
  /* 43b333 call 0x43a2c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1197)) { c->esp -= 4; ST32(c->esp, 0x43b338u); f_43a2c0(c); RC_CHECKRET(0x43b338u, 0x43a2c0u, 0x43b338u); } else rc_native(c, 0x43a2c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43b338 mov dword ptr [esi], 0x879e28 */ ST32((uint32_t)(esi), 0x879e28u);
  /* 43b33e mov eax, esi */ eax = esi;
  /* 43b340 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43b341 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x43b330u); RC_RETCHK(ebx, 0x43b330u); RC_RETCHK(ebp, 0x43b330u); RC_RETCHK(esi, 0x43b330u); RC_RETCHK(edi, 0x43b330u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43b350(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1279);
  /* 43b350 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43b351 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 43b355 push 0x958878 */ { uint32_t v = 0x958878u; esp -= 4; ST32(esp, v); }
  /* 43b35a mov ecx, esi */ ecx = esi;
  /* 43b35c call 0x439d60 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1163)) { c->esp -= 4; ST32(c->esp, 0x43b361u); f_439d60(c); RC_CHECKRET(0x43b361u, 0x439d60u, 0x43b361u); } else rc_native(c, 0x439d60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 43b361 mov eax, esi */ eax = esi;
  /* 43b363 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43b364 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x43b350u); RC_RETCHK(ebp, 0x43b350u); RC_RETCHK(esi, 0x43b350u); RC_RETCHK(edi, 0x43b350u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_43b370(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1280);
  /* 43b370 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43b371 mov esi, ecx */ esi = ecx;
  /* 43b373 call 0x43a2c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1197)) { c->esp -= 4; ST32(c->esp, 0x43b378u); f_43a2c0(c); RC_CHECKRET(0x43b378u, 0x43a2c0u, 0x43b378u); } else rc_native(c, 0x43a2c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43b378 mov dword ptr [esi], 0x879e70 */ ST32((uint32_t)(esi), 0x879e70u);
  /* 43b37e mov eax, esi */ eax = esi;
  /* 43b380 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43b381 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x43b370u); RC_RETCHK(ebx, 0x43b370u); RC_RETCHK(ebp, 0x43b370u); RC_RETCHK(esi, 0x43b370u); RC_RETCHK(edi, 0x43b370u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43b390(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1281);
  /* 43b390 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43b391 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 43b395 push 0x9587f0 */ { uint32_t v = 0x9587f0u; esp -= 4; ST32(esp, v); }
  /* 43b39a mov ecx, esi */ ecx = esi;
  /* 43b39c call 0x439d60 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1163)) { c->esp -= 4; ST32(c->esp, 0x43b3a1u); f_439d60(c); RC_CHECKRET(0x43b3a1u, 0x439d60u, 0x43b3a1u); } else rc_native(c, 0x439d60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 43b3a1 mov eax, esi */ eax = esi;
  /* 43b3a3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43b3a4 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x43b390u); RC_RETCHK(ebp, 0x43b390u); RC_RETCHK(esi, 0x43b390u); RC_RETCHK(edi, 0x43b390u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_43b3b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1282);
  /* 43b3b0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43b3b1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43b3b2 mov esi, ecx */ esi = ecx;
  /* 43b3b4 call 0x68bb00 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17020)) { c->esp -= 4; ST32(c->esp, 0x43b3b9u); fi_68bb00(c); RC_CHECKRET(0x43b3b9u, 0x68bb00u, 0x43b3b9u); } else rc_native(c, 0x68bb00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43b3b9 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 43b3bd cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43b3bf je 0x43b3df */ if (zf) { goto L_43b3df; }
  /* 43b3c1 mov ecx, esi */ ecx = esi;
  /* 43b3c3 call 0x6bd9b0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18400)) { c->esp -= 4; ST32(c->esp, 0x43b3c8u); fi_6bd9b0(c); RC_CHECKRET(0x43b3c8u, 0x6bd9b0u, 0x43b3c8u); } else rc_native(c, 0x6bd9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43b3c8 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43b3ca je 0x43b3df */ if (zf) { goto L_43b3df; }
  /* 43b3cc mov ecx, esi */ ecx = esi;
  /* 43b3ce call 0x6bd940 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18395)) { c->esp -= 4; ST32(c->esp, 0x43b3d3u); fi_6bd940(c); RC_CHECKRET(0x43b3d3u, 0x6bd940u, 0x43b3d3u); } else rc_native(c, 0x6bd940u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43b3d3 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43b3d5 je 0x43b3df */ if (zf) { goto L_43b3df; }
  /* 43b3d7 cmp edi, 0x23d */ { uint32_t a = edi, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43b3dd jne 0x43b3e6 */ if (!zf) { goto L_43b3e6; }
L_43b3df:
  /* 43b3df pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43b3e0 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43b3e2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43b3e3 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43b3b0u); RC_RETCHK(ebx, 0x43b3b0u); RC_RETCHK(ebp, 0x43b3b0u); RC_RETCHK(esi, 0x43b3b0u); RC_RETCHK(edi, 0x43b3b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_43b3e6:
  /* 43b3e6 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43b3e7 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 43b3e9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43b3ea ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43b3b0u); RC_RETCHK(ebx, 0x43b3b0u); RC_RETCHK(ebp, 0x43b3b0u); RC_RETCHK(esi, 0x43b3b0u); RC_RETCHK(edi, 0x43b3b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43b3f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1283);
  /* 43b3f0 mov dword ptr [ecx], 0x873600 */ ST32((uint32_t)(ecx), 0x873600u);
  /* 43b3f6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x43b3f0u); RC_RETCHK(ecx, 0x43b3f0u); RC_RETCHK(edx, 0x43b3f0u); RC_RETCHK(ebx, 0x43b3f0u); RC_RETCHK(ebp, 0x43b3f0u); RC_RETCHK(esi, 0x43b3f0u); RC_RETCHK(edi, 0x43b3f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_43b400(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1284);
  /* 43b400 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43b401 mov esi, ecx */ esi = ecx;
  /* 43b403 call 0x43b3f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1283)) { c->esp -= 4; ST32(c->esp, 0x43b408u); fi_43b3f0(c); RC_CHECKRET(0x43b408u, 0x43b3f0u, 0x43b408u); } else rc_native(c, 0x43b3f0u); SYNC_IN_SEL(esp = c->esp);
  /* 43b408 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43b40d je 0x43b41a */ if (zf) { goto L_43b41a; }
  /* 43b40f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 43b411 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43b412 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x43b417u); f_59dca0(c); RC_CHECKRET(0x43b417u, 0x59dca0u, 0x43b417u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 43b417 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_43b41a:
  /* 43b41a mov eax, esi */ eax = esi;
  /* 43b41c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43b41d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x43b400u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43b420(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1285);
  /* 43b420 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43b421 mov esi, ecx */ esi = ecx;
  /* 43b423 call 0x43a2c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1197)) { c->esp -= 4; ST32(c->esp, 0x43b428u); f_43a2c0(c); RC_CHECKRET(0x43b428u, 0x43a2c0u, 0x43b428u); } else rc_native(c, 0x43a2c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43b428 mov dword ptr [esi], 0x879eb8 */ ST32((uint32_t)(esi), 0x879eb8u);
  /* 43b42e mov eax, esi */ eax = esi;
  /* 43b430 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43b431 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x43b420u); RC_RETCHK(ebx, 0x43b420u); RC_RETCHK(ebp, 0x43b420u); RC_RETCHK(esi, 0x43b420u); RC_RETCHK(edi, 0x43b420u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43b440(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1286);
  /* 43b440 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43b441 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 43b445 push 0x9587d4 */ { uint32_t v = 0x9587d4u; esp -= 4; ST32(esp, v); }
  /* 43b44a mov ecx, esi */ ecx = esi;
  /* 43b44c call 0x439d60 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1163)) { c->esp -= 4; ST32(c->esp, 0x43b451u); f_439d60(c); RC_CHECKRET(0x43b451u, 0x439d60u, 0x43b451u); } else rc_native(c, 0x439d60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 43b451 mov eax, esi */ eax = esi;
  /* 43b453 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43b454 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x43b440u); RC_RETCHK(ebp, 0x43b440u); RC_RETCHK(esi, 0x43b440u); RC_RETCHK(edi, 0x43b440u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_43b460(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1287);
  /* 43b460 cmp dword ptr [esp + 8], 0xb0 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD32(A), b = 0xb0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43b468 jbe 0x43b478 */ if ((cf|zf)) { goto L_43b478; }
  /* 43b46a mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 43b46e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43b46f call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x43b474u); f_82207c(c); RC_CHECKRET(0x43b474u, 0x82207cu, 0x43b474u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_43b474;
L_43b478:
  /* 43b478 mov dword ptr [esp + 8], 0 */ ST32((uint32_t)(esp + 0x8u), 0x0u);
  /* 43b480 jmp 0x59dca0 */ SYNC_OUT; rc_tail(c, 0x59dca0u); return;
L_43b474:
  /* 43b474 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43b477 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43b490(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1288);
  /* 43b490 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43b491 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43b492 mov esi, ecx */ esi = ecx;
  /* 43b494 call 0x4504a0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2706)) { c->esp -= 4; ST32(c->esp, 0x43b499u); fi_4504a0(c); RC_CHECKRET(0x43b499u, 0x4504a0u, 0x43b499u); } else rc_native(c, 0x4504a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43b499 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 43b49d cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43b49f je 0x43b4ca */ if (zf) { goto L_43b4ca; }
  /* 43b4a1 mov ecx, esi */ ecx = esi;
  /* 43b4a3 call 0x68bb00 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17020)) { c->esp -= 4; ST32(c->esp, 0x43b4a8u); fi_68bb00(c); RC_CHECKRET(0x43b4a8u, 0x68bb00u, 0x43b4a8u); } else rc_native(c, 0x68bb00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43b4a8 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43b4aa je 0x43b4ca */ if (zf) { goto L_43b4ca; }
  /* 43b4ac mov ecx, esi */ ecx = esi;
  /* 43b4ae call 0x6bd9b0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18400)) { c->esp -= 4; ST32(c->esp, 0x43b4b3u); fi_6bd9b0(c); RC_CHECKRET(0x43b4b3u, 0x6bd9b0u, 0x43b4b3u); } else rc_native(c, 0x6bd9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43b4b3 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43b4b5 je 0x43b4ca */ if (zf) { goto L_43b4ca; }
  /* 43b4b7 mov ecx, esi */ ecx = esi;
  /* 43b4b9 call 0x6bd940 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18395)) { c->esp -= 4; ST32(c->esp, 0x43b4beu); fi_6bd940(c); RC_CHECKRET(0x43b4beu, 0x6bd940u, 0x43b4beu); } else rc_native(c, 0x6bd940u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43b4be cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43b4c0 je 0x43b4ca */ if (zf) { goto L_43b4ca; }
  /* 43b4c2 cmp edi, 0x23d */ { uint32_t a = edi, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43b4c8 jne 0x43b4d1 */ if (!zf) { goto L_43b4d1; }
L_43b4ca:
  /* 43b4ca pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43b4cb mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43b4cd pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43b4ce ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43b490u); RC_RETCHK(ebx, 0x43b490u); RC_RETCHK(ebp, 0x43b490u); RC_RETCHK(esi, 0x43b490u); RC_RETCHK(edi, 0x43b490u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_43b4d1:
  /* 43b4d1 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43b4d2 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 43b4d4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43b4d5 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43b490u); RC_RETCHK(ebx, 0x43b490u); RC_RETCHK(ebp, 0x43b490u); RC_RETCHK(esi, 0x43b490u); RC_RETCHK(edi, 0x43b490u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43b4e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1289);
  /* 43b4e0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43b4e1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43b4e2 mov esi, ecx */ esi = ecx;
  /* 43b4e4 call 0x450b40 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2738)) { c->esp -= 4; ST32(c->esp, 0x43b4e9u); fi_450b40(c); RC_CHECKRET(0x43b4e9u, 0x450b40u, 0x43b4e9u); } else rc_native(c, 0x450b40u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43b4e9 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 43b4ed cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43b4ef je 0x43b51a */ if (zf) { goto L_43b51a; }
  /* 43b4f1 mov ecx, esi */ ecx = esi;
  /* 43b4f3 call 0x450b00 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2734)) { c->esp -= 4; ST32(c->esp, 0x43b4f8u); fi_450b00(c); RC_CHECKRET(0x43b4f8u, 0x450b00u, 0x43b4f8u); } else rc_native(c, 0x450b00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43b4f8 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43b4fa je 0x43b51a */ if (zf) { goto L_43b51a; }
  /* 43b4fc mov ecx, esi */ ecx = esi;
  /* 43b4fe call 0x6bd9b0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18400)) { c->esp -= 4; ST32(c->esp, 0x43b503u); fi_6bd9b0(c); RC_CHECKRET(0x43b503u, 0x6bd9b0u, 0x43b503u); } else rc_native(c, 0x6bd9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43b503 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43b505 je 0x43b51a */ if (zf) { goto L_43b51a; }
  /* 43b507 mov ecx, esi */ ecx = esi;
  /* 43b509 call 0x6bd940 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18395)) { c->esp -= 4; ST32(c->esp, 0x43b50eu); fi_6bd940(c); RC_CHECKRET(0x43b50eu, 0x6bd940u, 0x43b50eu); } else rc_native(c, 0x6bd940u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43b50e cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43b510 je 0x43b51a */ if (zf) { goto L_43b51a; }
  /* 43b512 cmp edi, 0x23d */ { uint32_t a = edi, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43b518 jne 0x43b521 */ if (!zf) { goto L_43b521; }
L_43b51a:
  /* 43b51a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43b51b mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43b51d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43b51e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43b4e0u); RC_RETCHK(ebx, 0x43b4e0u); RC_RETCHK(ebp, 0x43b4e0u); RC_RETCHK(esi, 0x43b4e0u); RC_RETCHK(edi, 0x43b4e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_43b521:
  /* 43b521 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43b522 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 43b524 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43b525 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43b4e0u); RC_RETCHK(ebx, 0x43b4e0u); RC_RETCHK(ebp, 0x43b4e0u); RC_RETCHK(esi, 0x43b4e0u); RC_RETCHK(edi, 0x43b4e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43b530(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1290);
  /* 43b530 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43b531 mov esi, ecx */ esi = ecx;
  /* 43b533 call 0x43b1d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(1270)) { c->esp -= 4; ST32(c->esp, 0x43b538u); f_43b1d0(c); RC_CHECKRET(0x43b538u, 0x43b1d0u, 0x43b538u); } else rc_native(c, 0x43b1d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 43b538 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43b53d je 0x43b54a */ if (zf) { goto L_43b54a; }
  /* 43b53f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 43b541 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43b542 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x43b547u); f_59dca0(c); RC_CHECKRET(0x43b547u, 0x59dca0u, 0x43b547u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 43b547 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_43b54a:
  /* 43b54a mov eax, esi */ eax = esi;
  /* 43b54c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43b54d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x43b530u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43b550(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1291);
  /* 43b550 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43b551 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43b552 mov esi, ecx */ esi = ecx;
  /* 43b554 call 0x450b90 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2742)) { c->esp -= 4; ST32(c->esp, 0x43b559u); fi_450b90(c); RC_CHECKRET(0x43b559u, 0x450b90u, 0x43b559u); } else rc_native(c, 0x450b90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43b559 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 43b55d cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43b55f je 0x43b57f */ if (zf) { goto L_43b57f; }
  /* 43b561 mov ecx, esi */ ecx = esi;
  /* 43b563 call 0x6bd9b0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18400)) { c->esp -= 4; ST32(c->esp, 0x43b568u); fi_6bd9b0(c); RC_CHECKRET(0x43b568u, 0x6bd9b0u, 0x43b568u); } else rc_native(c, 0x6bd9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43b568 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43b56a je 0x43b57f */ if (zf) { goto L_43b57f; }
  /* 43b56c mov ecx, esi */ ecx = esi;
  /* 43b56e call 0x6bd940 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18395)) { c->esp -= 4; ST32(c->esp, 0x43b573u); fi_6bd940(c); RC_CHECKRET(0x43b573u, 0x6bd940u, 0x43b573u); } else rc_native(c, 0x6bd940u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43b573 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43b575 je 0x43b57f */ if (zf) { goto L_43b57f; }
  /* 43b577 cmp edi, 0x23d */ { uint32_t a = edi, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43b57d jne 0x43b586 */ if (!zf) { goto L_43b586; }
L_43b57f:
  /* 43b57f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43b580 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43b582 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43b583 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43b550u); RC_RETCHK(ebx, 0x43b550u); RC_RETCHK(ebp, 0x43b550u); RC_RETCHK(esi, 0x43b550u); RC_RETCHK(edi, 0x43b550u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_43b586:
  /* 43b586 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43b587 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 43b589 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43b58a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43b550u); RC_RETCHK(ebx, 0x43b550u); RC_RETCHK(ebp, 0x43b550u); RC_RETCHK(esi, 0x43b550u); RC_RETCHK(edi, 0x43b550u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43b590(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1292);
  /* 43b590 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43b591 mov esi, ecx */ esi = ecx;
  /* 43b593 call 0x43b5b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1293)) { c->esp -= 4; ST32(c->esp, 0x43b598u); f_43b5b0(c); RC_CHECKRET(0x43b598u, 0x43b5b0u, 0x43b598u); } else rc_native(c, 0x43b5b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43b598 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43b59d je 0x43b5aa */ if (zf) { goto L_43b5aa; }
  /* 43b59f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 43b5a1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43b5a2 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x43b5a7u); f_59dca0(c); RC_CHECKRET(0x43b5a7u, 0x59dca0u, 0x43b5a7u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 43b5a7 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_43b5aa:
  /* 43b5aa mov eax, esi */ eax = esi;
  /* 43b5ac pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43b5ad ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x43b590u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43b5b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1293);
  /* 43b5b0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 43b5b2 push 0x824628 */ { uint32_t v = 0x824628u; esp -= 4; ST32(esp, v); }
  /* 43b5b7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 43b5bd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43b5be mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 43b5c5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43b5c6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43b5c7 mov esi, ecx */ esi = ecx;
  /* 43b5c9 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 43b5cd mov dword ptr [esi], 0x877478 */ ST32((uint32_t)(esi), 0x877478u);
  /* 43b5d3 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 43b5d5 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 43b5dd call 0x449c10 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2330)) { c->esp -= 4; ST32(c->esp, 0x43b5e2u); fi_449c10(c); RC_CHECKRET(0x43b5e2u, 0x449c10u, 0x43b5e2u); } else rc_native(c, 0x449c10u); SYNC_IN_SEL(esp = c->esp);
  /* 43b5e2 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 43b5e6 mov dword ptr [esi], 0x873600 */ ST32((uint32_t)(esi), 0x873600u);
  /* 43b5ec pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43b5ed mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 43b5f4 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43b5f7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x43b5b0u); RC_RETCHK(ebx, 0x43b5b0u); RC_RETCHK(ebp, 0x43b5b0u); RC_RETCHK(esi, 0x43b5b0u); RC_RETCHK(edi, 0x43b5b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_43b600(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1294);
  /* 43b600 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43b601 mov esi, ecx */ esi = ecx;
  /* 43b603 call 0x43b620 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(1295)) { c->esp -= 4; ST32(c->esp, 0x43b608u); f_43b620(c); RC_CHECKRET(0x43b608u, 0x43b620u, 0x43b608u); } else rc_native(c, 0x43b620u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 43b608 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43b60d je 0x43b61a */ if (zf) { goto L_43b61a; }
  /* 43b60f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 43b611 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43b612 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x43b617u); f_59dca0(c); RC_CHECKRET(0x43b617u, 0x59dca0u, 0x43b617u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 43b617 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_43b61a:
  /* 43b61a mov eax, esi */ eax = esi;
  /* 43b61c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43b61d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x43b600u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43b620(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1295);
  /* 43b620 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 43b622 push 0x824628 */ { uint32_t v = 0x824628u; esp -= 4; ST32(esp, v); }
  /* 43b627 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 43b62d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43b62e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 43b635 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43b636 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43b637 mov esi, ecx */ esi = ecx;
  /* 43b639 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 43b63d mov dword ptr [esi], 0x8774b8 */ ST32((uint32_t)(esi), 0x8774b8u);
  /* 43b643 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 43b645 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 43b64d call 0x4843c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(3655)) { c->esp -= 4; ST32(c->esp, 0x43b652u); f_4843c0(c); RC_CHECKRET(0x43b652u, 0x4843c0u, 0x43b652u); } else rc_native(c, 0x4843c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 43b652 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 43b656 mov dword ptr [esi], 0x873600 */ ST32((uint32_t)(esi), 0x873600u);
  /* 43b65c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43b65d mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 43b664 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43b667 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x43b620u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43b670(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1296);
  /* 43b670 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43b671 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43b672 mov esi, ecx */ esi = ecx;
  /* 43b674 call 0x44d1d0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2431)) { c->esp -= 4; ST32(c->esp, 0x43b679u); fi_44d1d0(c); RC_CHECKRET(0x43b679u, 0x44d1d0u, 0x43b679u); } else rc_native(c, 0x44d1d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43b679 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 43b67d cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43b67f je 0x43b694 */ if (zf) { goto L_43b694; }
  /* 43b681 mov ecx, esi */ ecx = esi;
  /* 43b683 call 0x6bd940 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18395)) { c->esp -= 4; ST32(c->esp, 0x43b688u); fi_6bd940(c); RC_CHECKRET(0x43b688u, 0x6bd940u, 0x43b688u); } else rc_native(c, 0x6bd940u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43b688 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43b68a je 0x43b694 */ if (zf) { goto L_43b694; }
  /* 43b68c cmp edi, 0x23d */ { uint32_t a = edi, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43b692 jne 0x43b69b */ if (!zf) { goto L_43b69b; }
L_43b694:
  /* 43b694 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43b695 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43b697 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43b698 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43b670u); RC_RETCHK(ebx, 0x43b670u); RC_RETCHK(ebp, 0x43b670u); RC_RETCHK(esi, 0x43b670u); RC_RETCHK(edi, 0x43b670u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_43b69b:
  /* 43b69b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43b69c xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 43b69e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43b69f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43b670u); RC_RETCHK(ebx, 0x43b670u); RC_RETCHK(ebp, 0x43b670u); RC_RETCHK(esi, 0x43b670u); RC_RETCHK(edi, 0x43b670u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43b6b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1297);
  /* 43b6b0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43b6b1 mov esi, ecx */ esi = ecx;
  /* 43b6b3 call 0x43b6d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(1298)) { c->esp -= 4; ST32(c->esp, 0x43b6b8u); f_43b6d0(c); RC_CHECKRET(0x43b6b8u, 0x43b6d0u, 0x43b6b8u); } else rc_native(c, 0x43b6d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 43b6b8 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43b6bd je 0x43b6ca */ if (zf) { goto L_43b6ca; }
  /* 43b6bf push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 43b6c1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43b6c2 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x43b6c7u); f_59dca0(c); RC_CHECKRET(0x43b6c7u, 0x59dca0u, 0x43b6c7u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 43b6c7 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_43b6ca:
  /* 43b6ca mov eax, esi */ eax = esi;
  /* 43b6cc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43b6cd ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x43b6b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43b6d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1298);
  /* 43b6d0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 43b6d2 push 0x824628 */ { uint32_t v = 0x824628u; esp -= 4; ST32(esp, v); }
  /* 43b6d7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 43b6dd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43b6de mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 43b6e5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43b6e6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43b6e7 mov esi, ecx */ esi = ecx;
  /* 43b6e9 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 43b6ed mov dword ptr [esi], 0x8775b0 */ ST32((uint32_t)(esi), 0x8775b0u);
  /* 43b6f3 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 43b6f5 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 43b6fd call 0x4844c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(3656)) { c->esp -= 4; ST32(c->esp, 0x43b702u); f_4844c0(c); RC_CHECKRET(0x43b702u, 0x4844c0u, 0x43b702u); } else rc_native(c, 0x4844c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 43b702 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 43b706 mov dword ptr [esi], 0x873600 */ ST32((uint32_t)(esi), 0x873600u);
  /* 43b70c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43b70d mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 43b714 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43b717 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x43b6d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43b720(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1299);
  /* 43b720 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43b721 mov esi, ecx */ esi = ecx;
  /* 43b723 call 0x68cb40 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17136)) { c->esp -= 4; ST32(c->esp, 0x43b728u); fi_68cb40(c); RC_CHECKRET(0x43b728u, 0x68cb40u, 0x43b728u); } else rc_native(c, 0x68cb40u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43b728 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 43b72c cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43b72e jne 0x43b736 */ if (!zf) { goto L_43b736; }
  /* 43b730 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43b732 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43b733 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43b720u); RC_RETCHK(ebx, 0x43b720u); RC_RETCHK(ebp, 0x43b720u); RC_RETCHK(esi, 0x43b720u); RC_RETCHK(edi, 0x43b720u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_43b736:
  /* 43b736 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43b737 mov ecx, esi */ ecx = esi;
  /* 43b739 call 0x43b790 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1302)) { c->esp -= 4; ST32(c->esp, 0x43b73eu); f_43b790(c); RC_CHECKRET(0x43b73eu, 0x43b790u, 0x43b73eu); } else rc_native(c, 0x43b790u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43b73e test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43b740 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 43b743 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43b744 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43b720u); RC_RETCHK(ebx, 0x43b720u); RC_RETCHK(ebp, 0x43b720u); RC_RETCHK(esi, 0x43b720u); RC_RETCHK(edi, 0x43b720u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43b750(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1300);
  /* 43b750 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43b751 mov esi, ecx */ esi = ecx;
  /* 43b753 call 0x43a2c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1197)) { c->esp -= 4; ST32(c->esp, 0x43b758u); f_43a2c0(c); RC_CHECKRET(0x43b758u, 0x43a2c0u, 0x43b758u); } else rc_native(c, 0x43a2c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43b758 mov dword ptr [esi], 0x879f00 */ ST32((uint32_t)(esi), 0x879f00u);
  /* 43b75e mov eax, esi */ eax = esi;
  /* 43b760 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43b761 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x43b750u); RC_RETCHK(ebx, 0x43b750u); RC_RETCHK(ebp, 0x43b750u); RC_RETCHK(esi, 0x43b750u); RC_RETCHK(edi, 0x43b750u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43b770(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1301);
  /* 43b770 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43b771 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 43b775 push 0x96c098 */ { uint32_t v = 0x96c098u; esp -= 4; ST32(esp, v); }
  /* 43b77a mov ecx, esi */ ecx = esi;
  /* 43b77c call 0x439d60 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1163)) { c->esp -= 4; ST32(c->esp, 0x43b781u); f_439d60(c); RC_CHECKRET(0x43b781u, 0x439d60u, 0x43b781u); } else rc_native(c, 0x439d60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 43b781 mov eax, esi */ eax = esi;
  /* 43b783 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43b784 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x43b770u); RC_RETCHK(ebp, 0x43b770u); RC_RETCHK(esi, 0x43b770u); RC_RETCHK(edi, 0x43b770u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_43b790(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1302);
  /* 43b790 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43b791 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43b792 mov esi, ecx */ esi = ecx;
  /* 43b794 call 0x4473d0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2222)) { c->esp -= 4; ST32(c->esp, 0x43b799u); fi_4473d0(c); RC_CHECKRET(0x43b799u, 0x4473d0u, 0x43b799u); } else rc_native(c, 0x4473d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43b799 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 43b79d cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43b79f je 0x43b7ca */ if (zf) { goto L_43b7ca; }
  /* 43b7a1 mov ecx, esi */ ecx = esi;
  /* 43b7a3 call 0x68bb00 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17020)) { c->esp -= 4; ST32(c->esp, 0x43b7a8u); fi_68bb00(c); RC_CHECKRET(0x43b7a8u, 0x68bb00u, 0x43b7a8u); } else rc_native(c, 0x68bb00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43b7a8 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43b7aa je 0x43b7ca */ if (zf) { goto L_43b7ca; }
  /* 43b7ac mov ecx, esi */ ecx = esi;
  /* 43b7ae call 0x6bd9b0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18400)) { c->esp -= 4; ST32(c->esp, 0x43b7b3u); fi_6bd9b0(c); RC_CHECKRET(0x43b7b3u, 0x6bd9b0u, 0x43b7b3u); } else rc_native(c, 0x6bd9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43b7b3 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43b7b5 je 0x43b7ca */ if (zf) { goto L_43b7ca; }
  /* 43b7b7 mov ecx, esi */ ecx = esi;
  /* 43b7b9 call 0x6bd940 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18395)) { c->esp -= 4; ST32(c->esp, 0x43b7beu); fi_6bd940(c); RC_CHECKRET(0x43b7beu, 0x6bd940u, 0x43b7beu); } else rc_native(c, 0x6bd940u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43b7be cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43b7c0 je 0x43b7ca */ if (zf) { goto L_43b7ca; }
  /* 43b7c2 cmp edi, 0x23d */ { uint32_t a = edi, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43b7c8 jne 0x43b7d1 */ if (!zf) { goto L_43b7d1; }
L_43b7ca:
  /* 43b7ca pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43b7cb mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43b7cd pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43b7ce ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43b790u); RC_RETCHK(ebx, 0x43b790u); RC_RETCHK(ebp, 0x43b790u); RC_RETCHK(esi, 0x43b790u); RC_RETCHK(edi, 0x43b790u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_43b7d1:
  /* 43b7d1 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43b7d2 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 43b7d4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43b7d5 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43b790u); RC_RETCHK(ebx, 0x43b790u); RC_RETCHK(ebp, 0x43b790u); RC_RETCHK(esi, 0x43b790u); RC_RETCHK(edi, 0x43b790u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43b7e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1303);
  /* 43b7e0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43b7e1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43b7e2 mov esi, ecx */ esi = ecx;
  /* 43b7e4 call 0x68c4b0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17083)) { c->esp -= 4; ST32(c->esp, 0x43b7e9u); fi_68c4b0(c); RC_CHECKRET(0x43b7e9u, 0x68c4b0u, 0x43b7e9u); } else rc_native(c, 0x68c4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43b7e9 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 43b7ed cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43b7ef je 0x43b81a */ if (zf) { goto L_43b81a; }
  /* 43b7f1 mov ecx, esi */ ecx = esi;
  /* 43b7f3 call 0x6bed00 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18456)) { c->esp -= 4; ST32(c->esp, 0x43b7f8u); fi_6bed00(c); RC_CHECKRET(0x43b7f8u, 0x6bed00u, 0x43b7f8u); } else rc_native(c, 0x6bed00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43b7f8 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43b7fa je 0x43b81a */ if (zf) { goto L_43b81a; }
  /* 43b7fc mov ecx, esi */ ecx = esi;
  /* 43b7fe call 0x6bd9b0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18400)) { c->esp -= 4; ST32(c->esp, 0x43b803u); fi_6bd9b0(c); RC_CHECKRET(0x43b803u, 0x6bd9b0u, 0x43b803u); } else rc_native(c, 0x6bd9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43b803 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43b805 je 0x43b81a */ if (zf) { goto L_43b81a; }
  /* 43b807 mov ecx, esi */ ecx = esi;
  /* 43b809 call 0x6bd940 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18395)) { c->esp -= 4; ST32(c->esp, 0x43b80eu); fi_6bd940(c); RC_CHECKRET(0x43b80eu, 0x6bd940u, 0x43b80eu); } else rc_native(c, 0x6bd940u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43b80e cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43b810 je 0x43b81a */ if (zf) { goto L_43b81a; }
  /* 43b812 cmp edi, 0x23d */ { uint32_t a = edi, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43b818 jne 0x43b821 */ if (!zf) { goto L_43b821; }
L_43b81a:
  /* 43b81a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43b81b mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43b81d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43b81e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43b7e0u); RC_RETCHK(ebx, 0x43b7e0u); RC_RETCHK(ebp, 0x43b7e0u); RC_RETCHK(esi, 0x43b7e0u); RC_RETCHK(edi, 0x43b7e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_43b821:
  /* 43b821 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43b822 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 43b824 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43b825 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43b7e0u); RC_RETCHK(ebx, 0x43b7e0u); RC_RETCHK(ebp, 0x43b7e0u); RC_RETCHK(esi, 0x43b7e0u); RC_RETCHK(edi, 0x43b7e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43b830(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1304);
  /* 43b830 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43b831 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43b832 mov esi, ecx */ esi = ecx;
  /* 43b834 call 0x6bed00 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18456)) { c->esp -= 4; ST32(c->esp, 0x43b839u); fi_6bed00(c); RC_CHECKRET(0x43b839u, 0x6bed00u, 0x43b839u); } else rc_native(c, 0x6bed00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43b839 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 43b83d cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43b83f je 0x43b85f */ if (zf) { goto L_43b85f; }
  /* 43b841 mov ecx, esi */ ecx = esi;
  /* 43b843 call 0x6bd9b0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18400)) { c->esp -= 4; ST32(c->esp, 0x43b848u); fi_6bd9b0(c); RC_CHECKRET(0x43b848u, 0x6bd9b0u, 0x43b848u); } else rc_native(c, 0x6bd9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43b848 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43b84a je 0x43b85f */ if (zf) { goto L_43b85f; }
  /* 43b84c mov ecx, esi */ ecx = esi;
  /* 43b84e call 0x6bd940 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18395)) { c->esp -= 4; ST32(c->esp, 0x43b853u); fi_6bd940(c); RC_CHECKRET(0x43b853u, 0x6bd940u, 0x43b853u); } else rc_native(c, 0x6bd940u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43b853 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43b855 je 0x43b85f */ if (zf) { goto L_43b85f; }
  /* 43b857 cmp edi, 0x23d */ { uint32_t a = edi, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43b85d jne 0x43b866 */ if (!zf) { goto L_43b866; }
L_43b85f:
  /* 43b85f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43b860 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43b862 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43b863 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43b830u); RC_RETCHK(ebx, 0x43b830u); RC_RETCHK(ebp, 0x43b830u); RC_RETCHK(esi, 0x43b830u); RC_RETCHK(edi, 0x43b830u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_43b866:
  /* 43b866 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43b867 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 43b869 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43b86a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43b830u); RC_RETCHK(ebx, 0x43b830u); RC_RETCHK(ebp, 0x43b830u); RC_RETCHK(esi, 0x43b830u); RC_RETCHK(edi, 0x43b830u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43b870(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1305);
  /* 43b870 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 43b872 push 0x824628 */ { uint32_t v = 0x824628u; esp -= 4; ST32(esp, v); }
  /* 43b877 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 43b87d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43b87e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 43b885 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43b886 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43b887 mov esi, ecx */ esi = ecx;
  /* 43b889 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 43b88d call 0x6bd950 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18396)) { c->esp -= 4; ST32(c->esp, 0x43b892u); fi_6bd950(c); RC_CHECKRET(0x43b892u, 0x6bd950u, 0x43b892u); } else rc_native(c, 0x6bd950u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43b892 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 43b894 mov byte ptr [esi + 0x30], al */ ST8((uint32_t)(esi + 0x30u), (eax & 0xffu));
  /* 43b897 lea ecx, [esi + 0x34] */ ecx = (uint32_t)(esi + 0x34u);
  /* 43b89a mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 43b89e mov dword ptr [esi], 0x879880 */ ST32((uint32_t)(esi), 0x879880u);
  /* 43b8a4 call 0x43a2c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1197)) { c->esp -= 4; ST32(c->esp, 0x43b8a9u); f_43a2c0(c); RC_CHECKRET(0x43b8a9u, 0x43a2c0u, 0x43b8a9u); } else rc_native(c, 0x43a2c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43b8a9 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 43b8ad mov dword ptr [esi], 0x879f48 */ ST32((uint32_t)(esi), 0x879f48u);
  /* 43b8b3 mov eax, esi */ eax = esi;
  /* 43b8b5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43b8b6 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 43b8bd add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43b8c0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x43b870u); RC_RETCHK(ebx, 0x43b870u); RC_RETCHK(ebp, 0x43b870u); RC_RETCHK(esi, 0x43b870u); RC_RETCHK(edi, 0x43b870u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43b8d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1306);
  /* 43b8d0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 43b8d2 push 0x824628 */ { uint32_t v = 0x824628u; esp -= 4; ST32(esp, v); }
  /* 43b8d7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 43b8dd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 43b8de mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 43b8e5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 43b8e6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43b8e7 mov esi, ecx */ esi = ecx;
  /* 43b8e9 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 43b8eb mov byte ptr [esi + 0x28], al */ ST8((uint32_t)(esi + 0x28u), (eax & 0xffu));
  /* 43b8ee mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 43b8f2 mov byte ptr [esi + 0x30], al */ ST8((uint32_t)(esi + 0x30u), (eax & 0xffu));
  /* 43b8f5 lea ecx, [esi + 0x34] */ ecx = (uint32_t)(esi + 0x34u);
  /* 43b8f8 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 43b8fc mov dword ptr [esi], 0x879880 */ ST32((uint32_t)(esi), 0x879880u);
  /* 43b902 call 0x43a2c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1197)) { c->esp -= 4; ST32(c->esp, 0x43b907u); f_43a2c0(c); RC_CHECKRET(0x43b907u, 0x43a2c0u, 0x43b907u); } else rc_native(c, 0x43a2c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 43b907 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 43b90b mov dword ptr [esi], 0x879f48 */ ST32((uint32_t)(esi), 0x879f48u);
  /* 43b911 mov eax, esi */ eax = esi;
  /* 43b913 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43b914 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 43b91b add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 43b91e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43b8d0u); RC_RETCHK(ebx, 0x43b8d0u); RC_RETCHK(ebp, 0x43b8d0u); RC_RETCHK(esi, 0x43b8d0u); RC_RETCHK(edi, 0x43b8d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43b930(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1307);
  /* 43b930 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43b931 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43b932 mov esi, ecx */ esi = ecx;
  /* 43b934 call 0x6bf290 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18494)) { c->esp -= 4; ST32(c->esp, 0x43b939u); fi_6bf290(c); RC_CHECKRET(0x43b939u, 0x6bf290u, 0x43b939u); } else rc_native(c, 0x6bf290u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43b939 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 43b93d cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43b93f je 0x43b96a */ if (zf) { goto L_43b96a; }
  /* 43b941 mov ecx, esi */ ecx = esi;
  /* 43b943 call 0x6bed00 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18456)) { c->esp -= 4; ST32(c->esp, 0x43b948u); fi_6bed00(c); RC_CHECKRET(0x43b948u, 0x6bed00u, 0x43b948u); } else rc_native(c, 0x6bed00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43b948 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43b94a je 0x43b96a */ if (zf) { goto L_43b96a; }
  /* 43b94c mov ecx, esi */ ecx = esi;
  /* 43b94e call 0x6bd9b0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18400)) { c->esp -= 4; ST32(c->esp, 0x43b953u); fi_6bd9b0(c); RC_CHECKRET(0x43b953u, 0x6bd9b0u, 0x43b953u); } else rc_native(c, 0x6bd9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43b953 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43b955 je 0x43b96a */ if (zf) { goto L_43b96a; }
  /* 43b957 mov ecx, esi */ ecx = esi;
  /* 43b959 call 0x6bd940 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18395)) { c->esp -= 4; ST32(c->esp, 0x43b95eu); fi_6bd940(c); RC_CHECKRET(0x43b95eu, 0x6bd940u, 0x43b95eu); } else rc_native(c, 0x6bd940u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43b95e cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43b960 je 0x43b96a */ if (zf) { goto L_43b96a; }
  /* 43b962 cmp edi, 0x23d */ { uint32_t a = edi, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43b968 jne 0x43b971 */ if (!zf) { goto L_43b971; }
L_43b96a:
  /* 43b96a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43b96b mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43b96d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43b96e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43b930u); RC_RETCHK(ebx, 0x43b930u); RC_RETCHK(ebp, 0x43b930u); RC_RETCHK(esi, 0x43b930u); RC_RETCHK(edi, 0x43b930u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_43b971:
  /* 43b971 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43b972 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 43b974 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43b975 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43b930u); RC_RETCHK(ebx, 0x43b930u); RC_RETCHK(ebp, 0x43b930u); RC_RETCHK(esi, 0x43b930u); RC_RETCHK(edi, 0x43b930u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43b980(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1308);
  /* 43b980 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43b981 mov esi, ecx */ esi = ecx;
  /* 43b983 call 0x43b9a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1309)) { c->esp -= 4; ST32(c->esp, 0x43b988u); fi_43b9a0(c); RC_CHECKRET(0x43b988u, 0x43b9a0u, 0x43b988u); } else rc_native(c, 0x43b9a0u); SYNC_IN_SEL(esp = c->esp);
  /* 43b988 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 43b98d je 0x43b99a */ if (zf) { goto L_43b99a; }
  /* 43b98f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 43b991 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43b992 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x43b997u); f_59dca0(c); RC_CHECKRET(0x43b997u, 0x59dca0u, 0x43b997u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 43b997 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_43b99a:
  /* 43b99a mov eax, esi */ eax = esi;
  /* 43b99c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43b99d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x43b980u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_43b9a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1309);
  /* 43b9a0 mov dword ptr [ecx + 0x34], 0x873600 */ ST32((uint32_t)(ecx + 0x34u), 0x873600u);
  /* 43b9a7 mov dword ptr [ecx], 0x873600 */ ST32((uint32_t)(ecx), 0x873600u);
  /* 43b9ad ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x43b9a0u); RC_RETCHK(ecx, 0x43b9a0u); RC_RETCHK(edx, 0x43b9a0u); RC_RETCHK(ebx, 0x43b9a0u); RC_RETCHK(ebp, 0x43b9a0u); RC_RETCHK(esi, 0x43b9a0u); RC_RETCHK(edi, 0x43b9a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_43b9b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1310);
  /* 43b9b0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43b9b1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43b9b2 mov esi, ecx */ esi = ecx;
  /* 43b9b4 call 0x6bed50 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18460)) { c->esp -= 4; ST32(c->esp, 0x43b9b9u); fi_6bed50(c); RC_CHECKRET(0x43b9b9u, 0x6bed50u, 0x43b9b9u); } else rc_native(c, 0x6bed50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43b9b9 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 43b9bd cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43b9bf je 0x43b9ea */ if (zf) { goto L_43b9ea; }
  /* 43b9c1 mov ecx, esi */ ecx = esi;
  /* 43b9c3 call 0x6bed00 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18456)) { c->esp -= 4; ST32(c->esp, 0x43b9c8u); fi_6bed00(c); RC_CHECKRET(0x43b9c8u, 0x6bed00u, 0x43b9c8u); } else rc_native(c, 0x6bed00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43b9c8 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43b9ca je 0x43b9ea */ if (zf) { goto L_43b9ea; }
  /* 43b9cc mov ecx, esi */ ecx = esi;
  /* 43b9ce call 0x6bd9b0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18400)) { c->esp -= 4; ST32(c->esp, 0x43b9d3u); fi_6bd9b0(c); RC_CHECKRET(0x43b9d3u, 0x6bd9b0u, 0x43b9d3u); } else rc_native(c, 0x6bd9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43b9d3 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43b9d5 je 0x43b9ea */ if (zf) { goto L_43b9ea; }
  /* 43b9d7 mov ecx, esi */ ecx = esi;
  /* 43b9d9 call 0x6bd940 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18395)) { c->esp -= 4; ST32(c->esp, 0x43b9deu); fi_6bd940(c); RC_CHECKRET(0x43b9deu, 0x6bd940u, 0x43b9deu); } else rc_native(c, 0x6bd940u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43b9de cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43b9e0 je 0x43b9ea */ if (zf) { goto L_43b9ea; }
  /* 43b9e2 cmp edi, 0x23d */ { uint32_t a = edi, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43b9e8 jne 0x43b9f1 */ if (!zf) { goto L_43b9f1; }
L_43b9ea:
  /* 43b9ea pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43b9eb mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43b9ed pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43b9ee ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43b9b0u); RC_RETCHK(ebx, 0x43b9b0u); RC_RETCHK(ebp, 0x43b9b0u); RC_RETCHK(esi, 0x43b9b0u); RC_RETCHK(edi, 0x43b9b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_43b9f1:
  /* 43b9f1 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43b9f2 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 43b9f4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43b9f5 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43b9b0u); RC_RETCHK(ebx, 0x43b9b0u); RC_RETCHK(ebp, 0x43b9b0u); RC_RETCHK(esi, 0x43b9b0u); RC_RETCHK(edi, 0x43b9b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43ba00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1311);
  /* 43ba00 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43ba01 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43ba02 mov esi, ecx */ esi = ecx;
  /* 43ba04 call 0x447420 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2226)) { c->esp -= 4; ST32(c->esp, 0x43ba09u); fi_447420(c); RC_CHECKRET(0x43ba09u, 0x447420u, 0x43ba09u); } else rc_native(c, 0x447420u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43ba09 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 43ba0d cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43ba0f je 0x43ba2f */ if (zf) { goto L_43ba2f; }
  /* 43ba11 mov ecx, esi */ ecx = esi;
  /* 43ba13 call 0x6bd9b0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18400)) { c->esp -= 4; ST32(c->esp, 0x43ba18u); fi_6bd9b0(c); RC_CHECKRET(0x43ba18u, 0x6bd9b0u, 0x43ba18u); } else rc_native(c, 0x6bd9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43ba18 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43ba1a je 0x43ba2f */ if (zf) { goto L_43ba2f; }
  /* 43ba1c mov ecx, esi */ ecx = esi;
  /* 43ba1e call 0x6bd940 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18395)) { c->esp -= 4; ST32(c->esp, 0x43ba23u); fi_6bd940(c); RC_CHECKRET(0x43ba23u, 0x6bd940u, 0x43ba23u); } else rc_native(c, 0x6bd940u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43ba23 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43ba25 je 0x43ba2f */ if (zf) { goto L_43ba2f; }
  /* 43ba27 cmp edi, 0x23d */ { uint32_t a = edi, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43ba2d jne 0x43ba36 */ if (!zf) { goto L_43ba36; }
L_43ba2f:
  /* 43ba2f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43ba30 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43ba32 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43ba33 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43ba00u); RC_RETCHK(ebx, 0x43ba00u); RC_RETCHK(ebp, 0x43ba00u); RC_RETCHK(esi, 0x43ba00u); RC_RETCHK(edi, 0x43ba00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_43ba36:
  /* 43ba36 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43ba37 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 43ba39 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43ba3a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43ba00u); RC_RETCHK(ebx, 0x43ba00u); RC_RETCHK(ebp, 0x43ba00u); RC_RETCHK(esi, 0x43ba00u); RC_RETCHK(edi, 0x43ba00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43ba40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1312);
  /* 43ba40 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43ba41 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43ba42 mov esi, ecx */ esi = ecx;
  /* 43ba44 call 0x6f7430 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(20533)) { c->esp -= 4; ST32(c->esp, 0x43ba49u); fi_6f7430(c); RC_CHECKRET(0x43ba49u, 0x6f7430u, 0x43ba49u); } else rc_native(c, 0x6f7430u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43ba49 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 43ba4d cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43ba4f je 0x43ba7a */ if (zf) { goto L_43ba7a; }
  /* 43ba51 mov ecx, esi */ ecx = esi;
  /* 43ba53 call 0x447420 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2226)) { c->esp -= 4; ST32(c->esp, 0x43ba58u); fi_447420(c); RC_CHECKRET(0x43ba58u, 0x447420u, 0x43ba58u); } else rc_native(c, 0x447420u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43ba58 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43ba5a je 0x43ba7a */ if (zf) { goto L_43ba7a; }
  /* 43ba5c mov ecx, esi */ ecx = esi;
  /* 43ba5e call 0x6bd9b0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18400)) { c->esp -= 4; ST32(c->esp, 0x43ba63u); fi_6bd9b0(c); RC_CHECKRET(0x43ba63u, 0x6bd9b0u, 0x43ba63u); } else rc_native(c, 0x6bd9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43ba63 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43ba65 je 0x43ba7a */ if (zf) { goto L_43ba7a; }
  /* 43ba67 mov ecx, esi */ ecx = esi;
  /* 43ba69 call 0x6bd940 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18395)) { c->esp -= 4; ST32(c->esp, 0x43ba6eu); fi_6bd940(c); RC_CHECKRET(0x43ba6eu, 0x6bd940u, 0x43ba6eu); } else rc_native(c, 0x6bd940u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43ba6e cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43ba70 je 0x43ba7a */ if (zf) { goto L_43ba7a; }
  /* 43ba72 cmp edi, 0x23d */ { uint32_t a = edi, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43ba78 jne 0x43ba81 */ if (!zf) { goto L_43ba81; }
L_43ba7a:
  /* 43ba7a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43ba7b mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43ba7d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43ba7e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43ba40u); RC_RETCHK(ebx, 0x43ba40u); RC_RETCHK(ebp, 0x43ba40u); RC_RETCHK(esi, 0x43ba40u); RC_RETCHK(edi, 0x43ba40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_43ba81:
  /* 43ba81 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43ba82 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 43ba84 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43ba85 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43ba40u); RC_RETCHK(ebx, 0x43ba40u); RC_RETCHK(ebp, 0x43ba40u); RC_RETCHK(esi, 0x43ba40u); RC_RETCHK(edi, 0x43ba40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43ba90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1313);
  /* 43ba90 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43ba91 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43ba92 mov esi, ecx */ esi = ecx;
  /* 43ba94 call 0x689b50 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16900)) { c->esp -= 4; ST32(c->esp, 0x43ba99u); fi_689b50(c); RC_CHECKRET(0x43ba99u, 0x689b50u, 0x43ba99u); } else rc_native(c, 0x689b50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43ba99 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 43ba9d cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43ba9f je 0x43baca */ if (zf) { goto L_43baca; }
  /* 43baa1 mov ecx, esi */ ecx = esi;
  /* 43baa3 call 0x68bb00 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17020)) { c->esp -= 4; ST32(c->esp, 0x43baa8u); fi_68bb00(c); RC_CHECKRET(0x43baa8u, 0x68bb00u, 0x43baa8u); } else rc_native(c, 0x68bb00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43baa8 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43baaa je 0x43baca */ if (zf) { goto L_43baca; }
  /* 43baac mov ecx, esi */ ecx = esi;
  /* 43baae call 0x6bd9b0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18400)) { c->esp -= 4; ST32(c->esp, 0x43bab3u); fi_6bd9b0(c); RC_CHECKRET(0x43bab3u, 0x6bd9b0u, 0x43bab3u); } else rc_native(c, 0x6bd9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43bab3 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43bab5 je 0x43baca */ if (zf) { goto L_43baca; }
  /* 43bab7 mov ecx, esi */ ecx = esi;
  /* 43bab9 call 0x6bd940 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18395)) { c->esp -= 4; ST32(c->esp, 0x43babeu); fi_6bd940(c); RC_CHECKRET(0x43babeu, 0x6bd940u, 0x43babeu); } else rc_native(c, 0x6bd940u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43babe cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43bac0 je 0x43baca */ if (zf) { goto L_43baca; }
  /* 43bac2 cmp edi, 0x23d */ { uint32_t a = edi, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43bac8 jne 0x43bad1 */ if (!zf) { goto L_43bad1; }
L_43baca:
  /* 43baca pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43bacb mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43bacd pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43bace ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43ba90u); RC_RETCHK(ebx, 0x43ba90u); RC_RETCHK(ebp, 0x43ba90u); RC_RETCHK(esi, 0x43ba90u); RC_RETCHK(edi, 0x43ba90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_43bad1:
  /* 43bad1 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43bad2 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 43bad4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43bad5 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43ba90u); RC_RETCHK(ebx, 0x43ba90u); RC_RETCHK(ebp, 0x43ba90u); RC_RETCHK(esi, 0x43ba90u); RC_RETCHK(edi, 0x43ba90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43bae0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1314);
  /* 43bae0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43bae1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43bae2 mov esi, ecx */ esi = ecx;
  /* 43bae4 call 0x6bd9b0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18400)) { c->esp -= 4; ST32(c->esp, 0x43bae9u); fi_6bd9b0(c); RC_CHECKRET(0x43bae9u, 0x6bd9b0u, 0x43bae9u); } else rc_native(c, 0x6bd9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43bae9 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 43baed cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43baef je 0x43bb04 */ if (zf) { goto L_43bb04; }
  /* 43baf1 mov ecx, esi */ ecx = esi;
  /* 43baf3 call 0x6bd940 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18395)) { c->esp -= 4; ST32(c->esp, 0x43baf8u); fi_6bd940(c); RC_CHECKRET(0x43baf8u, 0x6bd940u, 0x43baf8u); } else rc_native(c, 0x6bd940u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43baf8 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43bafa je 0x43bb04 */ if (zf) { goto L_43bb04; }
  /* 43bafc cmp edi, 0x23d */ { uint32_t a = edi, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43bb02 jne 0x43bb0b */ if (!zf) { goto L_43bb0b; }
L_43bb04:
  /* 43bb04 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43bb05 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43bb07 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43bb08 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43bae0u); RC_RETCHK(ebx, 0x43bae0u); RC_RETCHK(ebp, 0x43bae0u); RC_RETCHK(esi, 0x43bae0u); RC_RETCHK(edi, 0x43bae0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_43bb0b:
  /* 43bb0b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43bb0c xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 43bb0e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43bb0f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43bae0u); RC_RETCHK(ebx, 0x43bae0u); RC_RETCHK(ebp, 0x43bae0u); RC_RETCHK(esi, 0x43bae0u); RC_RETCHK(edi, 0x43bae0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43bb20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1315);
  /* 43bb20 call 0x4940d0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4179)) { c->esp -= 4; ST32(c->esp, 0x43bb25u); fi_4940d0(c); RC_CHECKRET(0x43bb25u, 0x4940d0u, 0x43bb25u); } else rc_native(c, 0x4940d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43bb25 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 43bb29 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43bb2b jne 0x43bb32 */ if (!zf) { goto L_43bb32; }
  /* 43bb2d mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43bb2f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43bb20u); RC_RETCHK(ebx, 0x43bb20u); RC_RETCHK(ebp, 0x43bb20u); RC_RETCHK(esi, 0x43bb20u); RC_RETCHK(edi, 0x43bb20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
L_43bb32:
  /* 43bb32 cmp ecx, 0x23d */ { uint32_t a = ecx, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43bb38 sete al */ eax = (eax & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 43bb3b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43bb20u); RC_RETCHK(ebx, 0x43bb20u); RC_RETCHK(ebp, 0x43bb20u); RC_RETCHK(esi, 0x43bb20u); RC_RETCHK(edi, 0x43bb20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_43bb40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1316);
  /* 43bb40 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43bb41 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43bb42 mov esi, ecx */ esi = ecx;
  /* 43bb44 call 0x494a70 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4227)) { c->esp -= 4; ST32(c->esp, 0x43bb49u); fi_494a70(c); RC_CHECKRET(0x43bb49u, 0x494a70u, 0x43bb49u); } else rc_native(c, 0x494a70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43bb49 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 43bb4d cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43bb4f je 0x43bb64 */ if (zf) { goto L_43bb64; }
  /* 43bb51 mov ecx, esi */ ecx = esi;
  /* 43bb53 call 0x4949f0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4219)) { c->esp -= 4; ST32(c->esp, 0x43bb58u); fi_4949f0(c); RC_CHECKRET(0x43bb58u, 0x4949f0u, 0x43bb58u); } else rc_native(c, 0x4949f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43bb58 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43bb5a je 0x43bb64 */ if (zf) { goto L_43bb64; }
  /* 43bb5c cmp edi, 0x23d */ { uint32_t a = edi, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43bb62 jne 0x43bb6b */ if (!zf) { goto L_43bb6b; }
L_43bb64:
  /* 43bb64 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43bb65 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43bb67 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43bb68 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43bb40u); RC_RETCHK(ebx, 0x43bb40u); RC_RETCHK(ebp, 0x43bb40u); RC_RETCHK(esi, 0x43bb40u); RC_RETCHK(edi, 0x43bb40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_43bb6b:
  /* 43bb6b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43bb6c xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 43bb6e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43bb6f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43bb40u); RC_RETCHK(ebx, 0x43bb40u); RC_RETCHK(ebp, 0x43bb40u); RC_RETCHK(esi, 0x43bb40u); RC_RETCHK(edi, 0x43bb40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43bb80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1317);
  /* 43bb80 call 0x4949f0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4219)) { c->esp -= 4; ST32(c->esp, 0x43bb85u); fi_4949f0(c); RC_CHECKRET(0x43bb85u, 0x4949f0u, 0x43bb85u); } else rc_native(c, 0x4949f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43bb85 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 43bb89 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43bb8b jne 0x43bb92 */ if (!zf) { goto L_43bb92; }
  /* 43bb8d mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43bb8f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43bb80u); RC_RETCHK(ebx, 0x43bb80u); RC_RETCHK(ebp, 0x43bb80u); RC_RETCHK(esi, 0x43bb80u); RC_RETCHK(edi, 0x43bb80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
L_43bb92:
  /* 43bb92 cmp ecx, 0x23d */ { uint32_t a = ecx, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43bb98 sete al */ eax = (eax & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 43bb9b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43bb80u); RC_RETCHK(ebx, 0x43bb80u); RC_RETCHK(ebp, 0x43bb80u); RC_RETCHK(esi, 0x43bb80u); RC_RETCHK(edi, 0x43bb80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_43bba0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1318);
  /* 43bba0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43bba1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43bba2 mov esi, ecx */ esi = ecx;
  /* 43bba4 call 0x494ff0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4315)) { c->esp -= 4; ST32(c->esp, 0x43bba9u); fi_494ff0(c); RC_CHECKRET(0x43bba9u, 0x494ff0u, 0x43bba9u); } else rc_native(c, 0x494ff0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43bba9 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 43bbad cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43bbaf je 0x43bbcf */ if (zf) { goto L_43bbcf; }
  /* 43bbb1 mov ecx, esi */ ecx = esi;
  /* 43bbb3 call 0x494af0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4235)) { c->esp -= 4; ST32(c->esp, 0x43bbb8u); fi_494af0(c); RC_CHECKRET(0x43bbb8u, 0x494af0u, 0x43bbb8u); } else rc_native(c, 0x494af0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43bbb8 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43bbba je 0x43bbcf */ if (zf) { goto L_43bbcf; }
  /* 43bbbc mov ecx, esi */ ecx = esi;
  /* 43bbbe call 0x4949f0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4219)) { c->esp -= 4; ST32(c->esp, 0x43bbc3u); fi_4949f0(c); RC_CHECKRET(0x43bbc3u, 0x4949f0u, 0x43bbc3u); } else rc_native(c, 0x4949f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43bbc3 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43bbc5 je 0x43bbcf */ if (zf) { goto L_43bbcf; }
  /* 43bbc7 cmp edi, 0x23d */ { uint32_t a = edi, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43bbcd jne 0x43bbd6 */ if (!zf) { goto L_43bbd6; }
L_43bbcf:
  /* 43bbcf pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43bbd0 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43bbd2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43bbd3 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43bba0u); RC_RETCHK(ebx, 0x43bba0u); RC_RETCHK(ebp, 0x43bba0u); RC_RETCHK(esi, 0x43bba0u); RC_RETCHK(edi, 0x43bba0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_43bbd6:
  /* 43bbd6 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43bbd7 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 43bbd9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43bbda ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43bba0u); RC_RETCHK(ebx, 0x43bba0u); RC_RETCHK(ebp, 0x43bba0u); RC_RETCHK(esi, 0x43bba0u); RC_RETCHK(edi, 0x43bba0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_43bbe0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(1319);
  /* 43bbe0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 43bbe1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 43bbe2 mov esi, ecx */ esi = ecx;
  /* 43bbe4 call 0x495030 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4319)) { c->esp -= 4; ST32(c->esp, 0x43bbe9u); fi_495030(c); RC_CHECKRET(0x43bbe9u, 0x495030u, 0x43bbe9u); } else rc_native(c, 0x495030u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43bbe9 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 43bbed cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43bbef je 0x43bc1a */ if (zf) { goto L_43bc1a; }
  /* 43bbf1 mov ecx, esi */ ecx = esi;
  /* 43bbf3 call 0x494ff0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4315)) { c->esp -= 4; ST32(c->esp, 0x43bbf8u); fi_494ff0(c); RC_CHECKRET(0x43bbf8u, 0x494ff0u, 0x43bbf8u); } else rc_native(c, 0x494ff0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43bbf8 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43bbfa je 0x43bc1a */ if (zf) { goto L_43bc1a; }
  /* 43bbfc mov ecx, esi */ ecx = esi;
  /* 43bbfe call 0x494af0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4235)) { c->esp -= 4; ST32(c->esp, 0x43bc03u); fi_494af0(c); RC_CHECKRET(0x43bc03u, 0x494af0u, 0x43bc03u); } else rc_native(c, 0x494af0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43bc03 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43bc05 je 0x43bc1a */ if (zf) { goto L_43bc1a; }
  /* 43bc07 mov ecx, esi */ ecx = esi;
  /* 43bc09 call 0x4949f0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4219)) { c->esp -= 4; ST32(c->esp, 0x43bc0eu); fi_4949f0(c); RC_CHECKRET(0x43bc0eu, 0x4949f0u, 0x43bc0eu); } else rc_native(c, 0x4949f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 43bc0e cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43bc10 je 0x43bc1a */ if (zf) { goto L_43bc1a; }
  /* 43bc12 cmp edi, 0x23d */ { uint32_t a = edi, b = 0x23du, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 43bc18 jne 0x43bc21 */ if (!zf) { goto L_43bc21; }
L_43bc1a:
  /* 43bc1a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43bc1b mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 43bc1d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43bc1e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43bbe0u); RC_RETCHK(ebx, 0x43bbe0u); RC_RETCHK(ebp, 0x43bbe0u); RC_RETCHK(esi, 0x43bbe0u); RC_RETCHK(edi, 0x43bbe0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_43bc21:
  /* 43bc21 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 43bc22 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 43bc24 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 43bc25 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x43bbe0u); RC_RETCHK(ebx, 0x43bbe0u); RC_RETCHK(ebp, 0x43bbe0u); RC_RETCHK(esi, 0x43bbe0u); RC_RETCHK(edi, 0x43bbe0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

