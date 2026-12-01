// rea decompile_all
// name: FUN_00145e58
// address: 0x145e58
// body: available
// range: 0x145e58-0x145fbd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x145fba to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00145e58(undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  
  if (param_2 == param_1) {
    return param_1;
  }
  puVar9 = (undefined4 *)param_2[1];
  param_2 = (undefined4 *)*param_2;
  puVar10 = (undefined4 *)*param_1;
  uVar1 = (int)puVar9 - (int)param_2;
  uVar6 = ((int)uVar1 >> 3) * -0x49249249;
  if ((uint)((param_1[2] - (int)puVar10 >> 3) * -0x49249249) < uVar6) {
    puVar11 = (undefined4 *)0x0;
    puVar8 = puVar11;
    if (uVar6 != 0) {
      if (0x4924924 < uVar6) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      puVar11 = operator_new(uVar1);
      puVar10 = (undefined4 *)*param_1;
      puVar8 = puVar11;
    }
    for (; param_2 != puVar9; param_2 = param_2 + 0xe) {
      if (puVar11 != (undefined4 *)0x0) {
        uVar2 = param_2[1];
        uVar3 = param_2[2];
        uVar5 = param_2[3];
        *puVar11 = *param_2;
        puVar11[1] = uVar2;
        puVar11[2] = uVar3;
        puVar11[3] = uVar5;
        uVar2 = param_2[5];
        uVar3 = param_2[6];
        uVar5 = param_2[7];
        puVar11[4] = param_2[4];
        puVar11[5] = uVar2;
        puVar11[6] = uVar3;
        puVar11[7] = uVar5;
        uVar2 = param_2[9];
        uVar3 = param_2[10];
        uVar5 = param_2[0xb];
        puVar11[8] = param_2[8];
        puVar11[9] = uVar2;
        puVar11[10] = uVar3;
        puVar11[0xb] = uVar5;
        uVar2 = param_2[0xd];
        puVar11[0xc] = param_2[0xc];
        puVar11[0xd] = uVar2;
      }
      puVar11 = puVar11 + 0xe;
    }
    if (puVar10 != (undefined4 *)0x0) {
      operator_delete(puVar10);
    }
    *param_1 = puVar8;
    iVar4 = uVar1 + (int)puVar8;
    param_1[2] = iVar4;
  }
  else {
    puVar11 = (undefined4 *)param_1[1];
    uVar7 = ((int)puVar11 - (int)puVar10 >> 3) * -0x49249249;
    if (uVar7 < uVar6) {
      puVar12 = (undefined4 *)(((int)puVar11 - (int)puVar10) + (int)param_2);
      puVar8 = puVar10;
      if (0 < (int)uVar7) {
        do {
          uVar2 = param_2[1];
          uVar3 = param_2[2];
          uVar5 = param_2[3];
          uVar7 = uVar7 - 1;
          *puVar8 = *param_2;
          puVar8[1] = uVar2;
          puVar8[2] = uVar3;
          puVar8[3] = uVar5;
          uVar2 = param_2[5];
          uVar3 = param_2[6];
          uVar5 = param_2[7];
          puVar8[4] = param_2[4];
          puVar8[5] = uVar2;
          puVar8[6] = uVar3;
          puVar8[7] = uVar5;
          uVar2 = param_2[9];
          uVar3 = param_2[10];
          uVar5 = param_2[0xb];
          puVar8[8] = param_2[8];
          puVar8[9] = uVar2;
          puVar8[10] = uVar3;
          puVar8[0xb] = uVar5;
          uVar2 = param_2[0xd];
          puVar8[0xc] = param_2[0xc];
          puVar8[0xd] = uVar2;
          param_2 = param_2 + 0xe;
          puVar8 = puVar8 + 0xe;
        } while (uVar7 != 0);
      }
      for (; puVar9 != puVar12; puVar12 = puVar12 + 0xe) {
        if (puVar11 != (undefined4 *)0x0) {
          uVar2 = puVar12[1];
          uVar3 = puVar12[2];
          uVar5 = puVar12[3];
          *puVar11 = *puVar12;
          puVar11[1] = uVar2;
          puVar11[2] = uVar3;
          puVar11[3] = uVar5;
          uVar2 = puVar12[5];
          uVar3 = puVar12[6];
          uVar5 = puVar12[7];
          puVar11[4] = puVar12[4];
          puVar11[5] = uVar2;
          puVar11[6] = uVar3;
          puVar11[7] = uVar5;
          uVar2 = puVar12[9];
          uVar3 = puVar12[10];
          uVar5 = puVar12[0xb];
          puVar11[8] = puVar12[8];
          puVar11[9] = uVar2;
          puVar11[10] = uVar3;
          puVar11[0xb] = uVar5;
          uVar2 = puVar12[0xd];
          puVar11[0xc] = puVar12[0xc];
          puVar11[0xd] = uVar2;
        }
        puVar11 = puVar11 + 0xe;
      }
    }
    else {
      puVar9 = puVar10;
      if ((int)uVar6 < 1) {
        iVar4 = uVar1 + (int)puVar10;
        goto LAB_00145ee4;
      }
      do {
        uVar2 = param_2[1];
        uVar3 = param_2[2];
        uVar5 = param_2[3];
        uVar6 = uVar6 - 1;
        *puVar9 = *param_2;
        puVar9[1] = uVar2;
        puVar9[2] = uVar3;
        puVar9[3] = uVar5;
        uVar2 = param_2[5];
        uVar3 = param_2[6];
        uVar5 = param_2[7];
        puVar9[4] = param_2[4];
        puVar9[5] = uVar2;
        puVar9[6] = uVar3;
        puVar9[7] = uVar5;
        uVar2 = param_2[9];
        uVar3 = param_2[10];
        uVar5 = param_2[0xb];
        puVar9[8] = param_2[8];
        puVar9[9] = uVar2;
        puVar9[10] = uVar3;
        puVar9[0xb] = uVar5;
        uVar2 = param_2[0xd];
        puVar9[0xc] = param_2[0xc];
        puVar9[0xd] = uVar2;
        puVar9 = puVar9 + 0xe;
        param_2 = param_2 + 0xe;
      } while (uVar6 != 0);
    }
    iVar4 = uVar1 + (int)puVar10;
  }
LAB_00145ee4:
  param_1[1] = iVar4;
  return param_1;
}

