// rea decompile_all
// name: FUN_0022e1b0
// address: 0x22e1b0
// body: available
// range: 0x22e1b0-0x22e7d1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x22e7ce to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0022e1b0(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
                 undefined4 *param_5,undefined4 param_6,undefined4 *param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  undefined4 *local_38;
  undefined4 *local_34;
  int local_2c;
  
  if (param_7 == param_5) {
    return;
  }
  puVar13 = (undefined4 *)param_1[1];
  iVar11 = (int)param_7 - (int)param_5;
  uVar10 = (iVar11 >> 4) * -0x49249249;
  if (uVar10 <= (uint)((param_1[2] - (int)puVar13 >> 4) * -0x49249249)) {
    iVar3 = (int)puVar13 - (int)param_3;
    uVar7 = (iVar3 >> 4) * -0x49249249;
    if (uVar7 <= uVar10) {
      puVar6 = puVar13;
      for (puVar5 = (undefined4 *)((int)param_5 + iVar3); param_7 != puVar5; puVar5 = puVar5 + 0x1c)
      {
        if (puVar6 != (undefined4 *)0x0) {
          uVar1 = puVar5[1];
          *puVar6 = *puVar5;
          puVar6[1] = uVar1;
          uVar1 = puVar5[3];
          puVar6[2] = puVar5[2];
          puVar6[3] = uVar1;
          uVar1 = puVar5[5];
          uVar2 = puVar5[6];
          uVar4 = puVar5[7];
          puVar6[4] = puVar5[4];
          puVar6[5] = uVar1;
          puVar6[6] = uVar2;
          puVar6[7] = uVar4;
          uVar1 = puVar5[9];
          puVar6[8] = puVar5[8];
          puVar6[9] = uVar1;
          uVar1 = puVar5[0xd];
          uVar2 = puVar5[0xe];
          uVar4 = puVar5[0xf];
          puVar6[0xc] = puVar5[0xc];
          puVar6[0xd] = uVar1;
          puVar6[0xe] = uVar2;
          puVar6[0xf] = uVar4;
          uVar1 = puVar5[0x11];
          uVar2 = puVar5[0x12];
          uVar4 = puVar5[0x13];
          puVar6[0x10] = puVar5[0x10];
          puVar6[0x11] = uVar1;
          puVar6[0x12] = uVar2;
          puVar6[0x13] = uVar4;
          uVar1 = puVar5[0x18];
          uVar2 = puVar5[0x15];
          puVar6[0x14] = puVar5[0x14];
          puVar6[0x15] = uVar2;
          uVar2 = puVar5[0x16];
          uVar4 = puVar5[0x17];
          puVar6[0x18] = uVar1;
          puVar6[0x16] = uVar2;
          puVar6[0x17] = uVar4;
        }
        puVar6 = puVar6 + 0x1c;
      }
      puVar9 = puVar13 + (uVar10 + (iVar3 >> 4) * 0x49249249) * 0x1c;
      param_1[1] = puVar9;
      puVar6 = puVar9;
      for (puVar5 = param_3; puVar13 != puVar5; puVar5 = puVar5 + 0x1c) {
        if (puVar6 != (undefined4 *)0x0) {
          uVar1 = puVar5[1];
          *puVar6 = *puVar5;
          puVar6[1] = uVar1;
          uVar1 = puVar5[3];
          puVar6[2] = puVar5[2];
          puVar6[3] = uVar1;
          uVar1 = puVar5[5];
          uVar2 = puVar5[6];
          uVar4 = puVar5[7];
          puVar6[4] = puVar5[4];
          puVar6[5] = uVar1;
          puVar6[6] = uVar2;
          puVar6[7] = uVar4;
          uVar1 = puVar5[9];
          puVar6[8] = puVar5[8];
          puVar6[9] = uVar1;
          uVar1 = puVar5[5];
          puVar6[4] = puVar5[4];
          puVar6[5] = uVar1;
          uVar1 = puVar5[7];
          puVar6[6] = puVar5[6];
          puVar6[7] = uVar1;
          uVar1 = puVar5[9];
          puVar6[8] = puVar5[8];
          puVar6[9] = uVar1;
          uVar1 = puVar5[0xd];
          uVar2 = puVar5[0xe];
          uVar4 = puVar5[0xf];
          puVar6[0xc] = puVar5[0xc];
          puVar6[0xd] = uVar1;
          puVar6[0xe] = uVar2;
          puVar6[0xf] = uVar4;
          uVar12 = puVar5[0x18];
          uVar1 = puVar5[0x11];
          uVar2 = puVar5[0x12];
          uVar4 = puVar5[0x13];
          puVar6[0x10] = puVar5[0x10];
          puVar6[0x11] = uVar1;
          puVar6[0x12] = uVar2;
          puVar6[0x13] = uVar4;
          uVar1 = puVar5[0x15];
          puVar6[0x14] = puVar5[0x14];
          puVar6[0x15] = uVar1;
          uVar1 = puVar5[0x16];
          uVar2 = puVar5[0x17];
          puVar6[0x18] = uVar12;
          puVar6[0x16] = uVar1;
          puVar6[0x17] = uVar2;
        }
        puVar6 = puVar6 + 0x1c;
      }
      param_1[1] = iVar3 + (int)puVar9;
      if ((int)uVar7 < 1) {
        return;
      }
      do {
        uVar1 = param_5[1];
        uVar2 = param_5[4];
        uVar12 = param_5[5];
        uVar4 = param_5[0x18];
        uVar7 = uVar7 - 1;
        *param_3 = *param_5;
        param_3[1] = uVar1;
        uVar1 = param_5[3];
        param_3[2] = param_5[2];
        param_3[3] = uVar1;
        param_3[4] = uVar2;
        param_3[5] = uVar12;
        uVar1 = param_5[7];
        param_3[6] = param_5[6];
        param_3[7] = uVar1;
        uVar1 = param_5[9];
        param_3[8] = param_5[8];
        param_3[9] = uVar1;
        uVar1 = param_5[0xd];
        param_3[0xc] = param_5[0xc];
        param_3[0xd] = uVar1;
        uVar1 = param_5[0xf];
        param_3[0xe] = param_5[0xe];
        param_3[0xf] = uVar1;
        uVar1 = param_5[0x11];
        param_3[0x10] = param_5[0x10];
        param_3[0x11] = uVar1;
        uVar1 = param_5[0x13];
        param_3[0x12] = param_5[0x12];
        param_3[0x13] = uVar1;
        uVar1 = param_5[0x15];
        param_3[0x14] = param_5[0x14];
        param_3[0x15] = uVar1;
        uVar1 = param_5[0x16];
        uVar2 = param_5[0x17];
        param_3[0x18] = uVar4;
        param_3[0x16] = uVar1;
        param_3[0x17] = uVar2;
        param_5 = param_5 + 0x1c;
        param_3 = param_3 + 0x1c;
      } while (uVar7 != 0);
      return;
    }
    puVar9 = (undefined4 *)((int)puVar13 - iVar11);
    puVar6 = puVar13;
    for (puVar5 = puVar9; puVar13 != puVar5; puVar5 = puVar5 + 0x1c) {
      if (puVar6 != (undefined4 *)0x0) {
        uVar1 = puVar5[1];
        *puVar6 = *puVar5;
        puVar6[1] = uVar1;
        uVar1 = puVar5[3];
        puVar6[2] = puVar5[2];
        puVar6[3] = uVar1;
        uVar1 = puVar5[5];
        uVar2 = puVar5[6];
        uVar4 = puVar5[7];
        puVar6[4] = puVar5[4];
        puVar6[5] = uVar1;
        puVar6[6] = uVar2;
        puVar6[7] = uVar4;
        uVar1 = puVar5[9];
        puVar6[8] = puVar5[8];
        puVar6[9] = uVar1;
        uVar1 = puVar5[5];
        puVar6[4] = puVar5[4];
        puVar6[5] = uVar1;
        uVar1 = puVar5[7];
        puVar6[6] = puVar5[6];
        puVar6[7] = uVar1;
        uVar1 = puVar5[9];
        puVar6[8] = puVar5[8];
        puVar6[9] = uVar1;
        uVar1 = puVar5[0xd];
        uVar2 = puVar5[0xe];
        uVar4 = puVar5[0xf];
        puVar6[0xc] = puVar5[0xc];
        puVar6[0xd] = uVar1;
        puVar6[0xe] = uVar2;
        puVar6[0xf] = uVar4;
        uVar12 = puVar5[0x18];
        uVar1 = puVar5[0x11];
        uVar2 = puVar5[0x12];
        uVar4 = puVar5[0x13];
        puVar6[0x10] = puVar5[0x10];
        puVar6[0x11] = uVar1;
        puVar6[0x12] = uVar2;
        puVar6[0x13] = uVar4;
        uVar1 = puVar5[0x15];
        puVar6[0x14] = puVar5[0x14];
        puVar6[0x15] = uVar1;
        uVar1 = puVar5[0x16];
        uVar2 = puVar5[0x17];
        puVar6[0x18] = uVar12;
        puVar6[0x16] = uVar1;
        puVar6[0x17] = uVar2;
      }
      puVar6 = puVar6 + 0x1c;
    }
    param_1[1] = (int)puVar13 + iVar11;
    iVar11 = ((int)puVar9 - (int)param_3 >> 4) * -0x49249249;
    if (0 < iVar11) {
      do {
        uVar1 = puVar9[-0x1b];
        uVar4 = puVar9[-0x18];
        uVar12 = puVar9[-0x17];
        iVar11 = iVar11 + -1;
        puVar13[-0x1c] = puVar9[-0x1c];
        puVar13[-0x1b] = uVar1;
        uVar1 = puVar9[-0x19];
        uVar2 = puVar13[-0x17];
        puVar13[-0x1a] = puVar9[-0x1a];
        puVar13[-0x19] = uVar1;
        puVar9[-0x18] = puVar13[-0x18];
        puVar9[-0x17] = uVar2;
        puVar13[-0x18] = uVar4;
        puVar13[-0x17] = uVar12;
        uVar1 = puVar9[-0x16];
        uVar2 = puVar9[-0x15];
        uVar4 = puVar13[-0x15];
        puVar9[-0x16] = puVar13[-0x16];
        puVar9[-0x15] = uVar4;
        puVar13[-0x16] = uVar1;
        puVar13[-0x15] = uVar2;
        uVar1 = puVar9[-0x14];
        uVar2 = puVar9[-0x13];
        uVar4 = puVar13[-0x13];
        puVar9[-0x14] = puVar13[-0x14];
        puVar9[-0x13] = uVar4;
        puVar13[-0x14] = uVar1;
        puVar13[-0x13] = uVar2;
        uVar1 = puVar9[-0xf];
        puVar13[-0x10] = puVar9[-0x10];
        puVar13[-0xf] = uVar1;
        uVar1 = puVar9[-0xd];
        puVar13[-0xe] = puVar9[-0xe];
        puVar13[-0xd] = uVar1;
        uVar1 = puVar9[-0xb];
        puVar13[-0xc] = puVar9[-0xc];
        puVar13[-0xb] = uVar1;
        uVar1 = puVar9[-9];
        puVar13[-10] = puVar9[-10];
        puVar13[-9] = uVar1;
        uVar1 = puVar9[-7];
        puVar13[-8] = puVar9[-8];
        puVar13[-7] = uVar1;
        uVar1 = puVar9[-5];
        puVar13[-6] = puVar9[-6];
        puVar13[-5] = uVar1;
        puVar13[-4] = puVar9[-4];
        puVar9 = puVar9 + -0x1c;
        puVar13 = puVar13 + -0x1c;
      } while (iVar11 != 0);
    }
    if ((int)uVar10 < 1) {
      return;
    }
    do {
      uVar1 = param_5[1];
      uVar2 = param_5[4];
      uVar12 = param_5[5];
      uVar4 = param_5[0x18];
      uVar10 = uVar10 - 1;
      *param_3 = *param_5;
      param_3[1] = uVar1;
      uVar1 = param_5[3];
      param_3[2] = param_5[2];
      param_3[3] = uVar1;
      param_3[4] = uVar2;
      param_3[5] = uVar12;
      uVar1 = param_5[7];
      param_3[6] = param_5[6];
      param_3[7] = uVar1;
      uVar1 = param_5[9];
      param_3[8] = param_5[8];
      param_3[9] = uVar1;
      uVar1 = param_5[0xd];
      param_3[0xc] = param_5[0xc];
      param_3[0xd] = uVar1;
      uVar1 = param_5[0xf];
      param_3[0xe] = param_5[0xe];
      param_3[0xf] = uVar1;
      uVar1 = param_5[0x11];
      param_3[0x10] = param_5[0x10];
      param_3[0x11] = uVar1;
      uVar1 = param_5[0x13];
      param_3[0x12] = param_5[0x12];
      param_3[0x13] = uVar1;
      uVar1 = param_5[0x15];
      param_3[0x14] = param_5[0x14];
      param_3[0x15] = uVar1;
      uVar1 = param_5[0x16];
      uVar2 = param_5[0x17];
      param_3[0x18] = uVar4;
      param_3[0x16] = uVar1;
      param_3[0x17] = uVar2;
      param_5 = param_5 + 0x1c;
      param_3 = param_3 + 0x1c;
    } while (uVar10 != 0);
    return;
  }
  puVar6 = (undefined4 *)*param_1;
  iVar11 = (int)puVar13 - (int)puVar6 >> 4;
  uVar7 = iVar11 * -0x49249249;
  if (iVar11 * 0x49249249 + 0x2492492U < uVar10) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_range_insert");
  }
  if (uVar10 < uVar7) {
    uVar10 = uVar7;
  }
  uVar8 = uVar7 + uVar10;
  if (uVar8 < 0x2492493 && !CARRY4(uVar7,uVar10)) {
    if (uVar8 == 0) {
      local_38 = (undefined4 *)0x0;
      local_2c = 0;
      goto LAB_0022e400;
    }
    uVar8 = uVar8 * 0x70;
  }
  else {
    uVar8 = 0xffffffe0;
  }
  local_38 = operator_new(uVar8);
  local_2c = (int)local_38 + uVar8;
  puVar6 = (undefined4 *)*param_1;
  puVar13 = (undefined4 *)param_1[1];
LAB_0022e400:
  if (param_3 == puVar6) {
    local_34 = local_38;
  }
  else {
    puVar5 = puVar6;
    puVar9 = local_38;
    do {
      if (puVar9 != (undefined4 *)0x0) {
        uVar1 = puVar5[1];
        *puVar9 = *puVar5;
        puVar9[1] = uVar1;
        uVar1 = puVar5[3];
        puVar9[2] = puVar5[2];
        puVar9[3] = uVar1;
        uVar1 = puVar5[5];
        uVar2 = puVar5[6];
        uVar4 = puVar5[7];
        puVar9[4] = puVar5[4];
        puVar9[5] = uVar1;
        puVar9[6] = uVar2;
        puVar9[7] = uVar4;
        uVar1 = puVar5[9];
        puVar9[8] = puVar5[8];
        puVar9[9] = uVar1;
        uVar1 = puVar5[0xd];
        uVar2 = puVar5[0xe];
        uVar4 = puVar5[0xf];
        puVar9[0xc] = puVar5[0xc];
        puVar9[0xd] = uVar1;
        puVar9[0xe] = uVar2;
        puVar9[0xf] = uVar4;
        uVar1 = puVar5[0x11];
        uVar2 = puVar5[0x12];
        uVar4 = puVar5[0x13];
        puVar9[0x10] = puVar5[0x10];
        puVar9[0x11] = uVar1;
        puVar9[0x12] = uVar2;
        puVar9[0x13] = uVar4;
        uVar1 = puVar5[0x18];
        uVar2 = puVar5[0x15];
        puVar9[0x14] = puVar5[0x14];
        puVar9[0x15] = uVar2;
        uVar2 = puVar5[0x16];
        uVar4 = puVar5[0x17];
        puVar9[0x18] = uVar1;
        puVar9[0x16] = uVar2;
        puVar9[0x17] = uVar4;
      }
      puVar5 = puVar5 + 0x1c;
      puVar9 = puVar9 + 0x1c;
    } while (param_3 != puVar5);
    local_34 = local_38 +
               ((((uint)((int)param_3 - (int)(puVar6 + 0x1c)) >> 4) * 0x6db6db7 & 0xfffffff) + 1) *
               0x1c;
  }
  puVar5 = param_5;
  puVar9 = local_34;
  do {
    if (puVar9 != (undefined4 *)0x0) {
      uVar1 = puVar5[1];
      *puVar9 = *puVar5;
      puVar9[1] = uVar1;
      uVar1 = puVar5[3];
      puVar9[2] = puVar5[2];
      puVar9[3] = uVar1;
      uVar1 = puVar5[5];
      uVar2 = puVar5[6];
      uVar4 = puVar5[7];
      puVar9[4] = puVar5[4];
      puVar9[5] = uVar1;
      puVar9[6] = uVar2;
      puVar9[7] = uVar4;
      uVar1 = puVar5[9];
      puVar9[8] = puVar5[8];
      puVar9[9] = uVar1;
      uVar1 = puVar5[0xd];
      uVar2 = puVar5[0xe];
      uVar4 = puVar5[0xf];
      puVar9[0xc] = puVar5[0xc];
      puVar9[0xd] = uVar1;
      puVar9[0xe] = uVar2;
      puVar9[0xf] = uVar4;
      uVar1 = puVar5[0x11];
      uVar2 = puVar5[0x12];
      uVar4 = puVar5[0x13];
      puVar9[0x10] = puVar5[0x10];
      puVar9[0x11] = uVar1;
      puVar9[0x12] = uVar2;
      puVar9[0x13] = uVar4;
      uVar12 = puVar5[0x15];
      uVar1 = puVar5[0x16];
      uVar2 = puVar5[0x17];
      uVar4 = puVar5[0x18];
      puVar9[0x14] = puVar5[0x14];
      puVar9[0x15] = uVar12;
      puVar9[0x16] = uVar1;
      puVar9[0x17] = uVar2;
      puVar9[0x18] = uVar4;
    }
    puVar5 = puVar5 + 0x1c;
    puVar9 = puVar9 + 0x1c;
  } while (param_7 != puVar5);
  local_34 = local_34 +
             ((((uint)((int)param_7 - (int)(param_5 + 0x1c)) >> 4) * 0x6db6db7 & 0xfffffff) + 1) *
             0x1c;
  if (param_3 != puVar13) {
    puVar5 = param_3;
    puVar9 = local_34;
    do {
      if (puVar9 != (undefined4 *)0x0) {
        uVar1 = puVar5[1];
        *puVar9 = *puVar5;
        puVar9[1] = uVar1;
        uVar1 = puVar5[3];
        puVar9[2] = puVar5[2];
        puVar9[3] = uVar1;
        uVar1 = puVar5[5];
        uVar2 = puVar5[6];
        uVar4 = puVar5[7];
        puVar9[4] = puVar5[4];
        puVar9[5] = uVar1;
        puVar9[6] = uVar2;
        puVar9[7] = uVar4;
        uVar1 = puVar5[9];
        puVar9[8] = puVar5[8];
        puVar9[9] = uVar1;
        uVar1 = puVar5[0xd];
        uVar2 = puVar5[0xe];
        uVar4 = puVar5[0xf];
        puVar9[0xc] = puVar5[0xc];
        puVar9[0xd] = uVar1;
        puVar9[0xe] = uVar2;
        puVar9[0xf] = uVar4;
        uVar1 = puVar5[0x11];
        uVar2 = puVar5[0x12];
        uVar4 = puVar5[0x13];
        puVar9[0x10] = puVar5[0x10];
        puVar9[0x11] = uVar1;
        puVar9[0x12] = uVar2;
        puVar9[0x13] = uVar4;
        uVar12 = puVar5[0x15];
        uVar1 = puVar5[0x16];
        uVar2 = puVar5[0x17];
        uVar4 = puVar5[0x18];
        puVar9[0x14] = puVar5[0x14];
        puVar9[0x15] = uVar12;
        puVar9[0x16] = uVar1;
        puVar9[0x17] = uVar2;
        puVar9[0x18] = uVar4;
      }
      puVar5 = puVar5 + 0x1c;
      puVar9 = puVar9 + 0x1c;
    } while (puVar5 != puVar13);
    local_34 = local_34 +
               ((((uint)((int)puVar5 - (int)(param_3 + 0x1c)) >> 4) * 0x6db6db7 & 0xfffffff) + 1) *
               0x1c;
  }
  if (puVar6 != (undefined4 *)0x0) {
    operator_delete(puVar6);
  }
  param_1[1] = local_34;
  *param_1 = local_38;
  param_1[2] = local_2c;
  return;
}

