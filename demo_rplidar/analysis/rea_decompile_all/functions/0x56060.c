// rea decompile_all
// name: FUN_00056060
// address: 0x56060
// body: available
// range: 0x56060-0x56377 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x56374 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00056060(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  int local_2c;
  
  if (param_4 == param_3) {
    return;
  }
  iVar11 = (int)param_4 - (int)param_3;
  puVar9 = (undefined4 *)param_1[1];
  uVar12 = iVar11 >> 4;
  if (uVar12 <= (uint)(param_1[2] - (int)puVar9 >> 4)) {
    iVar3 = (int)puVar9 - (int)param_2;
    uVar10 = iVar3 >> 4;
    if (uVar12 < uVar10) {
      puVar13 = (undefined4 *)((int)puVar9 - iVar11);
      if (puVar9 != puVar13) {
        puVar14 = puVar9;
        puVar8 = puVar13;
        do {
          if (puVar14 != (undefined4 *)0x0) {
            uVar1 = puVar8[1];
            uVar2 = puVar8[2];
            uVar4 = puVar8[3];
            *puVar14 = *puVar8;
            puVar14[1] = uVar1;
            puVar14[2] = uVar2;
            puVar14[3] = uVar4;
          }
          puVar8 = puVar8 + 4;
          puVar14 = puVar14 + 4;
        } while (puVar9 != puVar8);
      }
      iVar3 = (int)puVar13 - (int)param_2 >> 4;
      param_1[1] = (int)puVar9 + iVar11;
      if (0 < iVar3) {
        puVar14 = puVar13;
        if (2 < iVar3) {
          uVar10 = iVar3 - 3;
          puVar8 = puVar13 + -0x44;
          do {
            puVar14 = puVar8 + 0x3c;
            uVar1 = puVar8[0x40];
            uVar2 = puVar8[0x41];
            uVar4 = puVar8[0x42];
            iVar3 = iVar3 + -2;
            HintPreloadData(puVar8);
            puVar7 = puVar8 + -8;
            puVar9[-1] = puVar8[0x43];
            puVar9[-2] = uVar4;
            puVar9[-3] = uVar2;
            puVar9[-4] = uVar1;
            puVar6 = puVar9 + -8;
            uVar1 = puVar8[0x3d];
            uVar2 = puVar8[0x3e];
            uVar4 = puVar8[0x3f];
            *puVar6 = *puVar14;
            puVar9[-7] = uVar1;
            puVar9[-6] = uVar2;
            puVar9[-5] = uVar4;
            puVar9 = puVar6;
            puVar8 = puVar7;
          } while (puVar7 != puVar13 + (uVar10 >> 1) * -8 + -0x4c);
        }
        do {
          iVar3 = iVar3 + -1;
          uVar1 = puVar14[-3];
          uVar2 = puVar14[-2];
          uVar4 = puVar14[-1];
          puVar9[-4] = puVar14[-4];
          puVar9[-3] = uVar1;
          puVar9[-2] = uVar2;
          puVar9[-1] = uVar4;
          puVar9 = puVar9 + -4;
          puVar14 = puVar14 + -4;
        } while (iVar3 != 0);
      }
      if (0 < (int)uVar12) {
        if (2 < (int)uVar12) {
          uVar10 = uVar12 - 3;
          uVar12 = uVar12 - 2;
          uVar10 = uVar12 - (uVar10 & 0xfffffffe);
          puVar9 = param_3;
          puVar13 = param_2;
          while( true ) {
            param_2 = puVar13 + 8;
            param_3 = puVar9 + 8;
            uVar1 = puVar9[1];
            uVar2 = puVar9[2];
            uVar4 = puVar9[3];
            HintPreloadData(puVar9 + 0x40);
            *puVar13 = *puVar9;
            puVar13[1] = uVar1;
            puVar13[2] = uVar2;
            puVar13[3] = uVar4;
            uVar4 = puVar9[6];
            uVar2 = puVar9[5];
            uVar1 = puVar9[4];
            puVar13[7] = puVar9[7];
            puVar13[6] = uVar4;
            puVar13[5] = uVar2;
            puVar13[4] = uVar1;
            if (uVar12 == uVar10) break;
            uVar12 = uVar12 - 2;
            puVar9 = param_3;
            puVar13 = param_2;
          }
        }
        do {
          uVar4 = param_3[2];
          uVar2 = param_3[1];
          uVar1 = *param_3;
          uVar12 = uVar12 - 1;
          param_2[3] = param_3[3];
          param_2[2] = uVar4;
          param_2[1] = uVar2;
          *param_2 = uVar1;
          param_2 = param_2 + 4;
          param_3 = param_3 + 4;
        } while (uVar12 != 0);
      }
    }
    else {
      puVar13 = puVar9;
      for (puVar14 = (undefined4 *)((int)param_3 + iVar3); param_4 != puVar14; puVar14 = puVar14 + 4
          ) {
        if (puVar13 != (undefined4 *)0x0) {
          uVar1 = puVar14[1];
          uVar2 = puVar14[2];
          uVar4 = puVar14[3];
          *puVar13 = *puVar14;
          puVar13[1] = uVar1;
          puVar13[2] = uVar2;
          puVar13[3] = uVar4;
        }
        puVar13 = puVar13 + 4;
      }
      puVar13 = puVar9 + (uVar12 - uVar10) * 4;
      param_1[1] = puVar13;
      if (puVar9 != param_2) {
        puVar14 = puVar13;
        puVar8 = param_2;
        do {
          if (puVar14 != (undefined4 *)0x0) {
            uVar1 = puVar8[1];
            uVar2 = puVar8[2];
            uVar4 = puVar8[3];
            *puVar14 = *puVar8;
            puVar14[1] = uVar1;
            puVar14[2] = uVar2;
            puVar14[3] = uVar4;
          }
          puVar8 = puVar8 + 4;
          puVar14 = puVar14 + 4;
        } while (puVar9 != puVar8);
      }
      param_1[1] = iVar3 + (int)puVar13;
      if (0 < (int)uVar10) {
        if (2 < (int)uVar10) {
          uVar12 = uVar10 - 3;
          uVar10 = uVar10 - 2;
          uVar12 = uVar10 - (uVar12 & 0xfffffffe);
          puVar9 = param_3;
          puVar13 = param_2;
          while( true ) {
            param_2 = puVar13 + 8;
            param_3 = puVar9 + 8;
            uVar1 = puVar9[1];
            uVar2 = puVar9[2];
            uVar4 = puVar9[3];
            HintPreloadData(puVar9 + 0x40);
            *puVar13 = *puVar9;
            puVar13[1] = uVar1;
            puVar13[2] = uVar2;
            puVar13[3] = uVar4;
            uVar4 = puVar9[6];
            uVar2 = puVar9[5];
            uVar1 = puVar9[4];
            puVar13[7] = puVar9[7];
            puVar13[6] = uVar4;
            puVar13[5] = uVar2;
            puVar13[4] = uVar1;
            if (uVar10 == uVar12) break;
            uVar10 = uVar10 - 2;
            puVar9 = param_3;
            puVar13 = param_2;
          }
        }
        do {
          uVar4 = param_3[2];
          uVar2 = param_3[1];
          uVar1 = *param_3;
          uVar10 = uVar10 - 1;
          param_2[3] = param_3[3];
          param_2[2] = uVar4;
          param_2[1] = uVar2;
          *param_2 = uVar1;
          param_2 = param_2 + 4;
          param_3 = param_3 + 4;
        } while (uVar10 != 0);
        return;
      }
    }
    return;
  }
  puVar13 = (undefined4 *)*param_1;
  uVar10 = (int)puVar9 - (int)puVar13 >> 4;
  if (0xfffffff - uVar10 < uVar12) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_range_insert");
  }
  if (uVar12 < uVar10) {
    uVar12 = uVar10;
  }
  uVar5 = uVar12 + uVar10;
  if (uVar5 < 0x10000000 && !CARRY4(uVar12,uVar10)) {
    if (uVar5 == 0) {
      puVar14 = (undefined4 *)0x0;
      local_2c = 0;
      goto LAB_000562c4;
    }
    uVar5 = uVar5 * 0x10;
  }
  else {
    uVar5 = 0xfffffff0;
  }
  puVar14 = operator_new(uVar5);
  puVar13 = (undefined4 *)*param_1;
  puVar9 = (undefined4 *)param_1[1];
  local_2c = (int)puVar14 + uVar5;
LAB_000562c4:
  if (param_2 == puVar13) {
    puVar8 = puVar14;
  }
  else {
    puVar8 = puVar13;
    puVar6 = puVar14;
    do {
      if (puVar6 != (undefined4 *)0x0) {
        uVar1 = puVar8[1];
        uVar2 = puVar8[2];
        uVar4 = puVar8[3];
        *puVar6 = *puVar8;
        puVar6[1] = uVar1;
        puVar6[2] = uVar2;
        puVar6[3] = uVar4;
      }
      puVar8 = puVar8 + 4;
      puVar6 = puVar6 + 4;
    } while (param_2 != puVar8);
    puVar8 = (undefined4 *)(((int)param_2 - (int)(puVar13 + 4) & 0xfffffff0U) + 0x10 + (int)puVar14)
    ;
  }
  puVar6 = puVar8;
  puVar7 = param_3;
  do {
    if (puVar6 != (undefined4 *)0x0) {
      uVar1 = puVar7[1];
      uVar2 = puVar7[2];
      uVar4 = puVar7[3];
      *puVar6 = *puVar7;
      puVar6[1] = uVar1;
      puVar6[2] = uVar2;
      puVar6[3] = uVar4;
    }
    puVar7 = puVar7 + 4;
    puVar6 = puVar6 + 4;
  } while (param_4 != puVar7);
  puVar8 = (undefined4 *)(((int)param_4 - (int)(param_3 + 4) & 0xfffffff0U) + 0x10 + (int)puVar8);
  if (param_2 != puVar9) {
    puVar6 = puVar8;
    puVar7 = param_2;
    do {
      if (puVar6 != (undefined4 *)0x0) {
        uVar1 = puVar7[1];
        uVar2 = puVar7[2];
        uVar4 = puVar7[3];
        *puVar6 = *puVar7;
        puVar6[1] = uVar1;
        puVar6[2] = uVar2;
        puVar6[3] = uVar4;
      }
      puVar7 = puVar7 + 4;
      puVar6 = puVar6 + 4;
    } while (puVar7 != puVar9);
    puVar8 = (undefined4 *)((int)puVar8 + ((int)puVar7 - (int)(param_2 + 4) & 0xfffffff0U) + 0x10);
  }
  if (puVar13 != (undefined4 *)0x0) {
    operator_delete(puVar13);
  }
  *param_1 = puVar14;
  param_1[1] = puVar8;
  param_1[2] = local_2c;
  return;
}

