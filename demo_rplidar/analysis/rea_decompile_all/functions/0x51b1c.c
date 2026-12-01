// rea decompile_all
// name: FUN_00051b1c
// address: 0x51b1c
// body: available
// range: 0x51b1c-0x51d75 inclusive
// range: 0x51d9a-0x51d9d inclusive
// range: 0x51dc6-0x51dc9 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x51d72 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x51d9a to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x51dc6 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00051b1c(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int *piVar13;
  int *piVar14;
  uint uVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined4 *local_30;
  
  if (param_2 == param_1) {
    return param_1;
  }
  piVar14 = (int *)param_2[1];
  piVar13 = (int *)*param_2;
  puVar7 = (undefined4 *)*param_1;
  uVar3 = (int)piVar14 - (int)piVar13;
  uVar15 = ((int)uVar3 >> 2) * -0x55555555;
  if ((uint)((param_1[2] - (int)puVar7 >> 2) * -0x55555555) < uVar15) {
    if (uVar15 == 0) {
      local_30 = (undefined4 *)0x0;
    }
    else {
      if (0x15555555 < uVar15) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      local_30 = operator_new(uVar3);
    }
    if (piVar14 != piVar13) {
      puVar1 = local_30;
      puVar7 = local_30;
      while( true ) {
        if (puVar1 != (undefined4 *)0x0) {
          iVar8 = piVar13[1];
          iVar5 = *piVar13;
          *puVar7 = 0;
          puVar7[1] = 0;
          uVar15 = iVar8 - iVar5;
          puVar7[2] = 0;
          puVar12 = (undefined4 *)0x0;
          if ((int)uVar15 >> 4 != 0) {
            if (0xfffffff < (uint)((int)uVar15 >> 4)) {
                    /* WARNING: Subroutine does not return */
              std::__throw_bad_alloc();
            }
            puVar12 = operator_new(uVar15);
          }
          *puVar7 = puVar12;
          puVar7[2] = uVar15 + (int)puVar12;
          puVar7[1] = puVar12;
          puVar17 = (undefined4 *)*piVar13;
          puVar16 = (undefined4 *)piVar13[1];
          if (puVar17 != puVar16) {
            puVar9 = puVar17;
            puVar11 = puVar12;
            do {
              if (puVar11 != (undefined4 *)0x0) {
                uVar2 = puVar9[1];
                uVar4 = puVar9[2];
                uVar6 = puVar9[3];
                *puVar11 = *puVar9;
                puVar11[1] = uVar2;
                puVar11[2] = uVar4;
                puVar11[3] = uVar6;
              }
              puVar9 = puVar9 + 4;
              puVar11 = puVar11 + 4;
            } while (puVar16 != puVar9);
            puVar12 = (undefined4 *)
                      ((int)puVar12 + ((int)puVar16 - (int)(puVar17 + 4) & 0xfffffff0U) + 0x10);
          }
          puVar7[1] = puVar12;
        }
        puVar1 = puVar1 + 3;
        if (piVar14 == piVar13 + 3) break;
        puVar7 = puVar7 + 3;
        piVar13 = piVar13 + 3;
      }
    }
    puVar7 = (undefined4 *)*param_1;
    puVar1 = (undefined4 *)param_1[1];
    if (puVar7 != puVar1) {
      do {
        if ((void *)*puVar7 != (void *)0x0) {
          operator_delete((void *)*puVar7);
        }
        puVar7 = puVar7 + 3;
      } while (puVar1 != puVar7);
      puVar1 = (undefined4 *)*param_1;
    }
    if (puVar1 != (undefined4 *)0x0) {
      operator_delete(puVar1);
    }
    iVar5 = uVar3 + (int)local_30;
    *param_1 = local_30;
    param_1[2] = iVar5;
    goto LAB_00051bb0;
  }
  local_30 = (undefined4 *)param_1[1];
  iVar5 = (int)local_30 - (int)puVar7;
  uVar10 = (iVar5 >> 2) * -0x55555555;
  if (uVar10 < uVar15) {
    if (0 < (int)uVar10) {
      do {
        FUN_00051610(puVar7,piVar13);
        uVar10 = uVar10 - 1;
        piVar13 = piVar13 + 3;
        puVar7 = puVar7 + 3;
      } while (uVar10 != 0);
      piVar13 = (int *)*param_2;
      piVar14 = (int *)param_2[1];
      local_30 = (undefined4 *)param_1[1];
      puVar7 = (undefined4 *)*param_1;
      iVar5 = (int)local_30 - (int)puVar7;
    }
    if ((int *)((int)piVar13 + iVar5) != piVar14) {
      piVar13 = (int *)((int)piVar13 + iVar5);
      puVar7 = local_30;
      while( true ) {
        if (local_30 != (undefined4 *)0x0) {
          iVar8 = piVar13[1];
          iVar5 = *piVar13;
          *puVar7 = 0;
          puVar7[1] = 0;
          uVar15 = iVar8 - iVar5;
          puVar7[2] = 0;
          puVar1 = (undefined4 *)0x0;
          if ((int)uVar15 >> 4 != 0) {
            if (0xfffffff < (uint)((int)uVar15 >> 4)) {
                    /* WARNING: Subroutine does not return */
              std::__throw_bad_alloc();
            }
            puVar1 = operator_new(uVar15);
          }
          *puVar7 = puVar1;
          puVar7[2] = uVar15 + (int)puVar1;
          puVar7[1] = puVar1;
          puVar16 = (undefined4 *)*piVar13;
          puVar12 = (undefined4 *)piVar13[1];
          if (puVar16 != puVar12) {
            puVar17 = puVar16;
            puVar9 = puVar1;
            do {
              if (puVar9 != (undefined4 *)0x0) {
                uVar2 = puVar17[1];
                uVar4 = puVar17[2];
                uVar6 = puVar17[3];
                *puVar9 = *puVar17;
                puVar9[1] = uVar2;
                puVar9[2] = uVar4;
                puVar9[3] = uVar6;
              }
              puVar17 = puVar17 + 4;
              puVar9 = puVar9 + 4;
            } while (puVar12 != puVar17);
            puVar1 = (undefined4 *)
                     ((int)puVar1 + ((int)puVar12 - (int)(puVar16 + 4) & 0xfffffff0U) + 0x10);
          }
          puVar7[1] = puVar1;
        }
        local_30 = local_30 + 3;
        if (piVar14 == piVar13 + 3) break;
        piVar13 = piVar13 + 3;
        puVar7 = puVar7 + 3;
      }
      goto LAB_00051ba6;
    }
  }
  else {
    if (0 < (int)uVar15) {
      puVar1 = puVar7;
      do {
        FUN_00051610(puVar1,piVar13);
        uVar15 = uVar15 - 1;
        piVar13 = piVar13 + 3;
        puVar1 = puVar1 + 3;
      } while (uVar15 != 0);
      local_30 = (undefined4 *)param_1[1];
      puVar7 = (undefined4 *)((int)puVar7 + uVar3);
    }
    for (; local_30 != puVar7; puVar7 = puVar7 + 3) {
      if ((void *)*puVar7 != (void *)0x0) {
        operator_delete((void *)*puVar7);
      }
    }
LAB_00051ba6:
    puVar7 = (undefined4 *)*param_1;
  }
  iVar5 = (int)puVar7 + uVar3;
LAB_00051bb0:
  param_1[1] = iVar5;
  return param_1;
}

