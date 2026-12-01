// rea decompile_all
// name: FUN_00180b28
// address: 0x180b28
// body: available
// range: 0x180b28-0x180d35 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x180d32 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00180b28(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  bool bVar13;
  int local_30;
  
  if (param_4 == param_3) {
    return;
  }
  iVar11 = (int)param_4 - (int)param_3;
  puVar6 = (undefined4 *)param_1[1];
  uVar7 = iVar11 >> 3;
  if (uVar7 <= (uint)(param_1[2] - (int)puVar6 >> 3)) {
    iVar12 = (int)puVar6 - (int)param_2;
    uVar10 = iVar12 >> 3;
    if (uVar7 < uVar10) {
      puVar4 = (undefined4 *)((int)puVar6 - iVar11);
      puVar1 = puVar6;
      for (puVar2 = puVar4; puVar6 != puVar2; puVar2 = puVar2 + 2) {
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = *puVar2;
          puVar1[1] = puVar2[1];
        }
        puVar1 = puVar1 + 2;
      }
      param_1[1] = (int)puVar6 + iVar11;
      if (7 < (int)puVar4 - (int)param_2) {
        puVar1 = puVar4;
        do {
          puVar2 = puVar1 + -2;
          puVar6[-2] = puVar1[-2];
          puVar6[-1] = puVar1[-1];
          puVar1 = puVar2;
          puVar6 = puVar6 + -2;
        } while ((undefined4 *)((int)puVar4 - ((int)puVar4 - (int)param_2)) != puVar2);
      }
      if (0 < (int)uVar7) {
        do {
          uVar7 = uVar7 - 1;
          *param_2 = *param_3;
          param_2[1] = param_3[1];
          param_2 = param_2 + 2;
          param_3 = param_3 + 2;
        } while (uVar7 != 0);
      }
    }
    else {
      puVar1 = puVar6;
      puVar2 = (undefined4 *)(param_1[2] - (int)puVar6);
      for (puVar4 = (undefined4 *)((int)param_3 + iVar12); param_4 != puVar4; puVar4 = puVar4 + 2) {
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = *puVar4;
          puVar1[1] = puVar4[1];
        }
        puVar1 = puVar1 + 2;
        puVar2 = puVar1;
      }
      bVar13 = puVar6 != param_2;
      puVar1 = puVar6 + (uVar7 - uVar10) * 2;
      if (bVar13) {
        puVar2 = param_2;
      }
      param_1[1] = puVar1;
      puVar4 = puVar1;
      while (bVar13) {
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = *puVar2;
          puVar4[1] = puVar2[1];
        }
        puVar2 = puVar2 + 2;
        puVar4 = puVar4 + 2;
        bVar13 = puVar6 != puVar2;
      }
      param_1[1] = (int)puVar1 + iVar12;
      if (0 < (int)uVar10) {
        do {
          uVar10 = uVar10 - 1;
          *param_2 = *param_3;
          param_2[1] = param_3[1];
          param_2 = param_2 + 2;
          param_3 = param_3 + 2;
        } while (uVar10 != 0);
        return;
      }
    }
    return;
  }
  puVar1 = (undefined4 *)*param_1;
  uVar10 = (int)puVar6 - (int)puVar1 >> 3;
  if (0x1fffffff - uVar10 < uVar7) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_range_insert");
  }
  if (uVar7 < uVar10) {
    uVar7 = uVar10;
  }
  uVar8 = uVar7 + uVar10;
  if (uVar8 < 0x20000000 && !CARRY4(uVar7,uVar10)) {
    if (uVar8 == 0) {
      puVar2 = (undefined4 *)0x0;
      local_30 = 0;
      goto LAB_00180c84;
    }
    uVar8 = uVar8 * 8;
  }
  else {
    uVar8 = 0xfffffff8;
  }
  puVar2 = operator_new(uVar8);
  local_30 = uVar8 + (int)puVar2;
  puVar1 = (undefined4 *)*param_1;
  puVar6 = (undefined4 *)param_1[1];
LAB_00180c84:
  if (param_2 == puVar1) {
    puVar4 = puVar2;
  }
  else {
    puVar4 = puVar1;
    puVar3 = puVar2;
    do {
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = *puVar4;
        puVar3[1] = puVar4[1];
      }
      puVar4 = puVar4 + 2;
      puVar3 = puVar3 + 2;
    } while (param_2 != puVar4);
    puVar4 = (undefined4 *)(((int)param_2 - (int)(puVar1 + 2) & 0xfffffff8U) + 8 + (int)puVar2);
  }
  puVar3 = puVar4;
  puVar5 = param_3;
  do {
    if (puVar3 != (undefined4 *)0x0) {
      uVar9 = puVar5[1];
      *puVar3 = *puVar5;
      puVar3[1] = uVar9;
    }
    puVar5 = puVar5 + 2;
    puVar3 = puVar3 + 2;
  } while (param_4 != puVar5);
  puVar4 = (undefined4 *)((int)puVar4 + ((int)param_4 - (int)(param_3 + 2) & 0xfffffff8U) + 8);
  if (param_2 != puVar6) {
    puVar3 = puVar4;
    puVar5 = param_2;
    do {
      if (puVar3 != (undefined4 *)0x0) {
        uVar9 = *puVar5;
        puVar3[1] = puVar5[1];
        *puVar3 = uVar9;
      }
      puVar5 = puVar5 + 2;
      puVar3 = puVar3 + 2;
    } while (puVar5 != puVar6);
    puVar4 = (undefined4 *)((int)puVar4 + ((int)puVar5 - (int)(param_2 + 2) & 0xfffffff8U) + 8);
  }
  if (puVar1 != (undefined4 *)0x0) {
    operator_delete(puVar1);
  }
  *param_1 = puVar2;
  param_1[1] = puVar4;
  param_1[2] = local_30;
  return;
}

