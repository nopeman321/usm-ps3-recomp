# USM PS3 - Shader darkness investigation (after USM000007.pkg)

Status: investigation only. No source files were modified. Next package would be `USM000008.pkg`.

## Symptom
On real PS3 (192.168.18.103), 3D geometry (stadium grass, trees, characters) renders pure black.
These render correctly: 2D HUD, purple sky dome, far bleachers (fogged).
`USM000007.pkg` did install and run (boot log: VP=2736 B, FP=4480 B, 1587 frames, drw=798 tri=95778),
so the bug survived it.

## Ruled out
1. Fog: FOGSTART >= 100 and the night fog color is `#292237`, brighter than the black silhouettes.
2. librsx FP_CONTROL / TEX_COORD_CONTROL and VP constants c[31..33].
3. Offscreen RT format remap: the shadow map RTs use `D3DFMT_A8R8G8B8` (`0x93c008[1]=21`), not X8R8G8B8.
4. Vertex color conversion: `convert_vertices_le_to_be` (d3d9_rsx.c ~2624-2698) swaps D3DCOLOR BGRA to RGBA
   correctly. `GCM_VERTEX_DATA_TYPE_U8 = 4` (normalized ubyte) is correct.

## Key deduction
Far geometry is purple because fog gives `lerp(cur.rgb, fog, fog_f)`. Near geometry has `fog_f = 0`
and stays black. So `cur.rgb` is (0,0,0) before fog on all 3D world geometry.
Mode 0 of `usm_fshader.fcg` computes `cur = col0 * t0 * f_stg0.y`, then stage 1/2/3 modulation.
Candidates for the zero:
- `col0` is 0 from `usm_vshader.vcg` (`u_mat` or `u_mode.y` selection).
- A stage multiplier is 0: `1 - t1.a` (stage1_mode 9) with t1 bound to a white fallback texture (alpha 1)
  or an unuploaded shadow RT, or `1 - t2.a` (stage2_mode 3).
- Broken microcode from `cgcomp -f -a` for the half-precision predicate chain in Mode 0
  (`SEQX`, `MULXC`, `MOVXC`, lines ~140-145 of `build/shaders/usm_fshader.fpo.asm`).
  Mode 4 (2D HUD) has none of these ops and works.

## Findings in the code
- `usm_vshader.vcg` Mode 2 (programmable VS, `wvp_base == -1`, e.g. VS #6/#55-#58 `mov oPos, v0`) applies
  the FOV scale `u_skin.z`, `z*2-w` and the `u_fix` pixel offset to vertices already in clip space.
  This affects fullscreen shadow/post quads (shadow map clear/blur).
- `d3d9_rsx.c` ~4694: PS `color_src == 1` (`mov r0, c0` / `mul r0, t0, c0`) overwrites `u_mat` with `ps_c[0]`.
- `d3d9_rsx.c` ~2197: a null texture binds a white texture (alpha 1), so `1 - t1.a` becomes 0.
- Skinned-VS "c95" lighting shaders (VS #59..#62) write only `oD0.w`; code sets `u_mode.y = 4` (`u_mat*ndl+u_amb`).
- `analyze_ps_bytecode` maps PS #51..#54 (`mul r0, t0, v0.wwww`) as `t0 * v0.rgb`, which is wrong.
- `CreateVertexDeclaration` signature (~6093) omits `usage_index`.

## Shadow pass (unfinished)
`f_7813a0` (recomp_108.c:7720-8017) renders into shadow RT 0x975a10 with VS 0x975788 / PS 0x9757dc,
then casters with VS 0x975798 / PS 0x975790, then a 4-tap blur (PS #50, stride 0x2c).
Shader handles were registered in `f_772e30` (recomp_107.c). Mapping handles to VS#/PS# is not done.

## Next steps
1. Map handles 0x975788/0x9757dc/0x975798/0x975790 and the world/prop/tree handles to VS#/PS#.
2. Check what the shadow pass writes to the shadow RT alpha, and whether `st->tex[1]` / `st->tex[2]` is
   a valid texture for world draws.
3. Rewrite Mode 0 of `usm_fshader.fcg` without half-precision predicate chains, and dump the `.fpo` microcode.
4. Fix the clip-space VS handling (no FOV scale or `u_fix` offset when `wvp_base == -1`).
5. Build `USM000008.pkg` in Docker (`usm-ps3dev:cg`, `make -j4 pkg`).
   Hard gates: `.text <= 73,400,320`; `usm_vshader.vpo` has zero BRA and zero ARL.
6. Deploy sequentially to the PS3: FTP upload, then `install.ps3`, then refresh the XMB.

## Reference data
- `USM.exe` shader disassembly (63 VS, 55 PS): session step logs `steps/56`, xrefs in `steps/177`.
- Reference port: `_refs/usm_switch/src/switch/` (`d3d_cg.c`, `gl.c`, `d3d9_null.c`).
- Prior session: `b9c28f44-0480-413a-a59a-3cd7b7381712`.
- Warning: do not apply guesses. `USM000007.pkg` tried heuristic tweaks and failed.
