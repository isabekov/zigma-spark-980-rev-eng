// rea decompile_all
// name: FUN_0020fa8c
// address: 0x20fa8c
// body: available
// range: 0x20fa8c-0x20fc51 inclusive
// range: 0x20fc7a-0x20fc7d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x20fb54 to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x20fc7a to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0020fa8c(int param_1,int *param_2)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint *extraout_r3;
  int iVar7;
  uint *puVar8;
  undefined1 *__src;
  undefined4 *puVar9;
  undefined4 *local_50;
  int local_38;
  uint local_34;
  uint local_30 [3];
  
  puVar5 = *(undefined4 **)(param_1 + 0x1cc);
  iVar4 = (int)puVar5 - *(int *)(param_1 + 0x1c8) >> 2;
  if (puVar5 == *(undefined4 **)(param_1 + 0x1d0)) {
    FUN_0020f9f4(param_1 + 0x1c8);
  }
  else {
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = 0;
    }
    *(undefined4 **)(param_1 + 0x1cc) = puVar5 + 1;
  }
  puVar5 = *(undefined4 **)(param_1 + 0x1d8);
  local_50 = puVar5;
  if (puVar5 == *(undefined4 **)(param_1 + 0x1dc)) {
    FUN_0020f6d0(param_1 + 0x1d4,param_2);
    puVar5 = *(undefined4 **)(param_1 + 0x1d8);
    goto LAB_0020fba4;
  }
  if (puVar5 == (undefined4 *)0x0) goto LAB_0020fb9a;
  iVar3 = *param_2;
  iVar7 = param_2[1];
  *puVar5 = 0;
  puVar5[1] = 0;
  puVar8 = (uint *)(iVar7 - iVar3);
  puVar5[2] = 0;
  uVar6 = ((int)puVar8 >> 2) * -0x49249249;
  puVar1 = (uint *)0x0;
  if (uVar6 != 0) {
    if (0x9249249 < uVar6) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    puVar1 = operator_new((uint)puVar8);
  }
  do {
    *puVar5 = puVar1;
    puVar5[2] = (int)puVar8 + (int)puVar1;
    puVar5[1] = puVar1;
    puVar5 = (undefined4 *)*param_2;
    puVar9 = (undefined4 *)param_2[1];
    if (puVar5 != puVar9) {
      puVar8 = puVar1 + 2;
      do {
        if (puVar1 != (uint *)0x0) {
          uVar6 = puVar5[1];
          puVar8[-2] = (uint)puVar8;
          __src = (undefined1 *)*puVar5;
          if (__src != (undefined1 *)-uVar6 && __src == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
            std::__throw_logic_error("basic_string::_M_construct null not valid");
          }
          local_30[0] = uVar6;
          if (uVar6 < 0x10) {
            puVar2 = puVar8;
            if (uVar6 == 1) {
              *(undefined1 *)puVar8 = *__src;
            }
            else if (uVar6 != 0) {
              goto LAB_0020fbe4;
            }
          }
          else {
            puVar2 = (uint *)std::__cxx11::string::_M_create(puVar1,(uint)local_30);
            puVar8[-2] = (uint)puVar2;
            *puVar8 = local_30[0];
LAB_0020fbe4:
            memcpy(puVar2,__src,uVar6);
            puVar2 = (uint *)puVar8[-2];
          }
          puVar8[-1] = local_30[0];
          *(undefined1 *)((int)puVar2 + local_30[0]) = 0;
          puVar8[4] = puVar5[6];
        }
        puVar5 = puVar5 + 7;
        puVar1 = puVar1 + 7;
        puVar8 = puVar8 + 7;
      } while (puVar9 != puVar5);
    }
    local_50[1] = puVar1;
    memcpy(local_50 + 4,param_2 + 4,0x138);
    local_50 = *(undefined4 **)(param_1 + 0x1d8);
LAB_0020fb9a:
    puVar5 = local_50 + 0x52;
    *(undefined4 **)(param_1 + 0x1d8) = puVar5;
LAB_0020fba4:
    local_30[0] = ((int)puVar5 - *(int *)(param_1 + 0x1d4) >> 3) * -0x3e7063e7;
    local_34 = *(int *)(param_1 + 0x1cc) - *(int *)(param_1 + 0x1c8) >> 2;
    if (local_30[0] == local_34) {
      return iVar4;
    }
    puVar8 = local_30;
    local_38 = FUN_0020f9b0(&local_34,puVar8,
                            "trajectory_builders_.size() == all_trajectory_builder_options_.size()")
    ;
    if (local_38 == 0) {
      return iVar4;
    }
    FUN_002524ca(puVar8,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/map_builder.cc"
                 ,0xbe,&local_38);
    FUN_0024ffcc(puVar8);
    puVar5 = (undefined4 *)FUN_002524ee(puVar8);
    puVar1 = extraout_r3;
  } while( true );
}

