// rea decompile_all
// name: FUN_001bdb84
// address: 0x1bdb84
// body: available
// range: 0x1bdb84-0x1bdd73 inclusive
// range: 0x1bdd80-0x1bdd91 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1bdd8e to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 *
FUN_001bdb84(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  void *local_5c;
  undefined4 *local_58;
  undefined4 *local_54;
  undefined4 *local_50;
  undefined4 *local_4c;
  undefined4 local_44;
  undefined4 *local_40;
  undefined4 *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  puVar8 = (undefined4 *)param_3[1];
  local_5c = (void *)0x0;
  local_58 = (undefined4 *)0x0;
  local_54 = (undefined4 *)0x0;
  if ((undefined4 *)*param_3 != puVar8) {
    puVar9 = (undefined4 *)*param_3;
    while( true ) {
      local_60 = puVar9[1];
      local_64 = *puVar9;
      if (local_54 == local_58) {
        FUN_001bd394(&local_5c,&local_64);
      }
      else {
        if (local_58 != (undefined4 *)0x0) {
          *local_58 = local_64;
          local_58[1] = local_60;
        }
        local_58 = local_58 + 2;
      }
      if (puVar8 == puVar9 + 2) break;
      puVar9 = puVar9 + 2;
    }
  }
  local_38 = *param_4;
  local_34 = param_4[1];
  local_30 = param_4[2];
  local_2c = param_4[3];
  FUN_001bd7c4(param_2,&local_5c,&local_38);
  FUN_001bd038(param_2,&local_38);
  FUN_001bd1e8(param_2);
  FUN_001bd618(&local_50,param_2);
  puVar8 = local_4c;
  local_44 = 0;
  local_40 = (undefined4 *)0x0;
  local_3c = (undefined4 *)0x0;
  if (local_50 == local_4c) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    local_50 = local_4c;
  }
  else {
    puVar9 = local_50 + 7;
    do {
      puVar6 = (undefined4 *)puVar9[-6];
      puVar7 = (undefined4 *)puVar9[-7];
      HintPreloadData(puVar9);
      uVar1 = (int)puVar6 - (int)puVar7 >> 3;
      puVar2 = (undefined4 *)0x0;
      if (uVar1 != 0) {
        if (0x1fffffff < uVar1) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_alloc();
        }
        puVar2 = operator_new((int)puVar6 - (int)puVar7);
        HintPreloadData(puVar9 + -1);
        puVar7 = (undefined4 *)puVar9[-7];
        puVar6 = (undefined4 *)puVar9[-6];
      }
      if (puVar6 == puVar7) {
        puVar6 = puVar2;
        if (local_40 == local_3c) goto LAB_001bdd6c;
LAB_001bdc9e:
        if (local_40 != (undefined4 *)0x0) {
          *local_40 = 0;
          local_40[1] = 0;
          local_40[2] = 0;
        }
        local_40 = local_40 + 3;
      }
      else {
        puVar5 = puVar2;
        puVar4 = puVar7;
        do {
          if (puVar5 != (undefined4 *)0x0) {
            uVar3 = puVar4[1];
            *puVar5 = *puVar4;
            puVar5[1] = uVar3;
          }
          puVar4 = puVar4 + 2;
          puVar5 = puVar5 + 2;
        } while (puVar4 != puVar6);
        puVar6 = (undefined4 *)(((int)puVar4 - (int)(puVar7 + 2) & 0xfffffff8U) + 8 + (int)puVar2);
        if (local_40 != local_3c) goto LAB_001bdc9e;
LAB_001bdd6c:
        FUN_0010961c(&local_44);
      }
      puVar7 = puVar2;
      if (7 < (int)puVar6 - (int)puVar2) {
        do {
          while( true ) {
            local_6c = *puVar7;
            local_68 = puVar7[1];
            puVar5 = (undefined4 *)local_40[-2];
            if (puVar5 != (undefined4 *)local_40[-1]) break;
            FUN_0007a854(local_40 + -3,&local_6c);
            puVar7 = puVar7 + 2;
            if (puVar6 == puVar7) goto LAB_001bdcfe;
          }
          if (puVar5 != (undefined4 *)0x0) {
            *puVar5 = local_6c;
            puVar5[1] = local_68;
          }
          puVar7 = puVar7 + 2;
          local_40[-2] = puVar5 + 2;
        } while (puVar6 != puVar7);
      }
LAB_001bdcfe:
      if (puVar2 != (undefined4 *)0x0) {
        operator_delete(puVar2);
      }
      puVar2 = puVar9 + -4;
      puVar9 = puVar9 + 3;
    } while (puVar8 != puVar2);
    param_1[1] = local_40;
    param_1[2] = local_3c;
    *param_1 = local_44;
    puVar8 = local_50;
    if (local_50 != local_4c) {
      do {
        if ((void *)*puVar8 != (void *)0x0) {
          operator_delete((void *)*puVar8);
        }
        puVar8 = puVar8 + 3;
      } while (puVar8 != local_4c);
    }
  }
  if (local_50 != (undefined4 *)0x0) {
    operator_delete(local_50);
  }
  if (local_5c != (void *)0x0) {
    operator_delete(local_5c);
  }
  return param_1;
}

