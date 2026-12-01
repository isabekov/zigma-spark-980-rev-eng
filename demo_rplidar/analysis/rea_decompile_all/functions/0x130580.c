// rea decompile_all
// name: FUN_00130580
// address: 0x130580
// body: available
// range: 0x130580-0x1307b1 inclusive
// range: 0x1307d0-0x1307db inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1307d0 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1307d4 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1307d8 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00130580(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int *piVar13;
  uint uVar14;
  undefined4 *puVar15;
  
  if (param_2 == param_1) {
    return param_1;
  }
  piVar7 = (int *)*param_2;
  piVar13 = (int *)param_2[1];
  puVar8 = (undefined4 *)*param_1;
  uVar3 = (int)piVar13 - (int)piVar7;
  uVar14 = ((int)uVar3 >> 2) * -0x55555555;
  if ((uint)((param_1[2] - (int)puVar8 >> 2) * -0x55555555) < uVar14) {
    puVar8 = (undefined4 *)0x0;
    puVar15 = puVar8;
    puVar1 = puVar8;
    if (uVar14 != 0) {
      if (0x15555555 < uVar14) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      puVar8 = operator_new(uVar3);
      puVar15 = puVar8;
      puVar1 = puVar8;
    }
    while (piVar7 != piVar13) {
      if (puVar8 != (undefined4 *)0x0) {
        iVar10 = piVar7[1];
        iVar5 = *piVar7;
        *puVar15 = 0;
        puVar15[1] = 0;
        uVar14 = iVar10 - iVar5;
        puVar15[2] = 0;
        puVar2 = (undefined4 *)0x0;
        if ((int)uVar14 >> 3 != 0) {
          if (0x1fffffff < (uint)((int)uVar14 >> 3)) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
          puVar2 = operator_new(uVar14);
        }
        *puVar15 = puVar2;
        puVar15[2] = uVar14 + (int)puVar2;
        puVar15[1] = puVar2;
        puVar11 = (undefined4 *)*piVar7;
        puVar12 = (undefined4 *)piVar7[1];
        if (puVar11 != puVar12) {
          puVar4 = puVar2;
          puVar6 = puVar11;
          do {
            if (puVar4 != (undefined4 *)0x0) {
              *puVar4 = *puVar6;
              puVar4[1] = puVar6[1];
            }
            puVar6 = puVar6 + 2;
            puVar4 = puVar4 + 2;
          } while (puVar12 != puVar6);
          puVar2 = (undefined4 *)
                   ((int)puVar2 + ((int)puVar12 - (int)(puVar11 + 2) & 0xfffffff8U) + 8);
        }
        puVar15[1] = puVar2;
      }
      puVar8 = puVar8 + 3;
      piVar7 = piVar7 + 3;
      puVar15 = puVar15 + 3;
    }
    puVar8 = (undefined4 *)*param_1;
    puVar15 = (undefined4 *)param_1[1];
    if (puVar8 != puVar15) {
      do {
        if ((void *)*puVar8 != (void *)0x0) {
          operator_delete((void *)*puVar8);
        }
        puVar8 = puVar8 + 3;
      } while (puVar15 != puVar8);
      puVar15 = (undefined4 *)*param_1;
    }
    if (puVar15 != (undefined4 *)0x0) {
      operator_delete(puVar15);
    }
    *param_1 = puVar1;
    iVar5 = uVar3 + (int)puVar1;
    param_1[2] = iVar5;
    goto LAB_0013060a;
  }
  puVar15 = (undefined4 *)param_1[1];
  iVar5 = (int)puVar15 - (int)puVar8;
  uVar9 = (iVar5 >> 2) * -0x55555555;
  if (uVar9 < uVar14) {
    if (0 < (int)uVar9) {
      do {
        FUN_0006b020(puVar8,piVar7);
        uVar9 = uVar9 - 1;
        piVar7 = piVar7 + 3;
        puVar8 = puVar8 + 3;
      } while (uVar9 != 0);
      puVar8 = (undefined4 *)*param_1;
      puVar15 = (undefined4 *)param_1[1];
      piVar7 = (int *)*param_2;
      piVar13 = (int *)param_2[1];
      iVar5 = (int)puVar15 - (int)puVar8;
    }
    if ((int *)((int)piVar7 + iVar5) != piVar13) {
      piVar7 = (int *)((int)piVar7 + iVar5);
      puVar8 = puVar15;
      while( true ) {
        if (puVar15 != (undefined4 *)0x0) {
          iVar10 = piVar7[1];
          iVar5 = *piVar7;
          *puVar8 = 0;
          puVar8[1] = 0;
          uVar14 = iVar10 - iVar5;
          puVar8[2] = 0;
          puVar1 = (undefined4 *)0x0;
          if ((int)uVar14 >> 3 != 0) {
            if (0x1fffffff < (uint)((int)uVar14 >> 3)) {
                    /* WARNING: Subroutine does not return */
              std::__throw_bad_alloc();
            }
            puVar1 = operator_new(uVar14);
          }
          *puVar8 = puVar1;
          puVar8[2] = uVar14 + (int)puVar1;
          puVar8[1] = puVar1;
          puVar2 = (undefined4 *)*piVar7;
          puVar11 = (undefined4 *)piVar7[1];
          if (puVar2 != puVar11) {
            puVar12 = puVar1;
            puVar4 = puVar2;
            do {
              if (puVar12 != (undefined4 *)0x0) {
                *puVar12 = *puVar4;
                puVar12[1] = puVar4[1];
              }
              puVar4 = puVar4 + 2;
              puVar12 = puVar12 + 2;
            } while (puVar11 != puVar4);
            puVar1 = (undefined4 *)
                     ((int)puVar1 + ((int)puVar11 - (int)(puVar2 + 2) & 0xfffffff8U) + 8);
          }
          puVar8[1] = puVar1;
        }
        puVar15 = puVar15 + 3;
        if (piVar13 == piVar7 + 3) break;
        piVar7 = piVar7 + 3;
        puVar8 = puVar8 + 3;
      }
      goto LAB_00130602;
    }
  }
  else {
    if (0 < (int)uVar14) {
      puVar15 = puVar8;
      do {
        FUN_0006b020(puVar15,piVar7);
        uVar14 = uVar14 - 1;
        piVar7 = piVar7 + 3;
        puVar15 = puVar15 + 3;
      } while (uVar14 != 0);
      puVar15 = (undefined4 *)param_1[1];
      puVar8 = (undefined4 *)((int)puVar8 + uVar3);
    }
    for (; puVar15 != puVar8; puVar8 = puVar8 + 3) {
      if ((void *)*puVar8 != (void *)0x0) {
        operator_delete((void *)*puVar8);
      }
    }
LAB_00130602:
    puVar8 = (undefined4 *)*param_1;
  }
  iVar5 = (int)puVar8 + uVar3;
LAB_0013060a:
  param_1[1] = iVar5;
  return param_1;
}

