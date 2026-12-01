// rea decompile_all
// name: FUN_0017ef8c
// address: 0x17ef8c
// body: available
// range: 0x17ef8c-0x17f1d7 inclusive
// range: 0x17f1f6-0x17f1f9 inclusive
// range: 0x17f220-0x17f223 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x17f1d4 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x17f1f6 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x17f220 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_0017ef8c(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint uVar9;
  void *pvVar10;
  void *pvVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  uint uVar14;
  uint uVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined4 *local_30;
  
  if (param_2 == param_1) {
    return param_1;
  }
  puVar12 = (undefined4 *)*param_1;
  local_30 = (undefined4 *)param_2[1];
  puVar6 = (undefined4 *)*param_2;
  uVar14 = (int)local_30 - (int)puVar6;
  uVar9 = ((int)uVar14 >> 3) * -0x55555555;
  if ((uint)((param_1[2] - (int)puVar12 >> 3) * -0x55555555) < uVar9) {
    if (uVar9 == 0) {
      puVar12 = (undefined4 *)0x0;
      puVar13 = puVar12;
    }
    else {
      if (0xaaaaaaa < uVar9) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      puVar12 = operator_new(uVar14);
      puVar13 = puVar12;
    }
    for (; local_30 != puVar6; puVar6 = puVar6 + 6) {
      if (puVar12 != (undefined4 *)0x0) {
        iVar3 = puVar6[3];
        iVar1 = puVar6[2];
        uVar4 = *puVar6;
        uVar7 = puVar6[1];
        puVar12[3] = 0;
        uVar9 = iVar3 - iVar1;
        puVar12[4] = 0;
        *puVar12 = uVar4;
        puVar12[1] = uVar7;
        puVar12[2] = 0;
        puVar2 = (undefined4 *)0x0;
        if ((int)uVar9 >> 3 != 0) {
          if (0x1fffffff < (uint)((int)uVar9 >> 3)) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
          puVar2 = operator_new(uVar9);
        }
        puVar12[2] = puVar2;
        puVar12[4] = (int)puVar2 + uVar9;
        puVar12[3] = puVar2;
        puVar17 = (undefined4 *)puVar6[2];
        puVar16 = (undefined4 *)puVar6[3];
        if (puVar17 != puVar16) {
          puVar5 = puVar2;
          puVar8 = puVar17;
          do {
            if (puVar5 != (undefined4 *)0x0) {
              *puVar5 = *puVar8;
              puVar5[1] = puVar8[1];
            }
            puVar8 = puVar8 + 2;
            puVar5 = puVar5 + 2;
          } while (puVar16 != puVar8);
          puVar2 = (undefined4 *)
                   ((int)puVar2 + ((int)puVar16 - (int)(puVar17 + 2) & 0xfffffff8U) + 8);
        }
        uVar4 = puVar6[5];
        puVar12[3] = puVar2;
        puVar12[5] = uVar4;
      }
      puVar12 = puVar12 + 6;
    }
    pvVar10 = (void *)*param_1;
    pvVar11 = (void *)param_1[1];
    if (pvVar10 != pvVar11) {
      do {
        if (*(void **)((int)pvVar10 + 8) != (void *)0x0) {
          operator_delete(*(void **)((int)pvVar10 + 8));
        }
        pvVar10 = (void *)((int)pvVar10 + 0x18);
      } while (pvVar11 != pvVar10);
      pvVar11 = (void *)*param_1;
    }
    if (pvVar11 != (void *)0x0) {
      operator_delete(pvVar11);
    }
    iVar3 = (int)puVar13 + uVar14;
    *param_1 = (int)puVar13;
    param_1[2] = iVar3;
  }
  else {
    puVar13 = (undefined4 *)param_1[1];
    iVar3 = (int)puVar13 - (int)puVar12;
    uVar15 = (iVar3 >> 3) * -0x55555555;
    if (uVar15 < uVar9) {
      if (0 < (int)uVar15) {
        puVar6 = puVar6 + 2;
        puVar12 = puVar12 + 2;
        do {
          uVar4 = puVar6[-2];
          puVar12[-1] = puVar6[-1];
          puVar12[-2] = uVar4;
          FUN_0006b020(puVar12,puVar6);
          uVar15 = uVar15 - 1;
          puVar12[3] = puVar6[3];
          puVar6 = puVar6 + 6;
          puVar12 = puVar12 + 6;
        } while (uVar15 != 0);
        local_30 = (undefined4 *)param_2[1];
        puVar12 = (undefined4 *)*param_1;
        puVar13 = (undefined4 *)param_1[1];
        puVar6 = (undefined4 *)*param_2;
        iVar3 = (int)puVar13 - (int)puVar12;
      }
      puVar6 = (undefined4 *)((int)puVar6 + iVar3);
      if (puVar6 == local_30) {
        iVar3 = (int)puVar12 + uVar14;
        goto LAB_0017f026;
      }
      do {
        if (puVar13 != (undefined4 *)0x0) {
          iVar3 = puVar6[3];
          iVar1 = puVar6[2];
          uVar4 = *puVar6;
          uVar7 = puVar6[1];
          puVar13[3] = 0;
          uVar9 = iVar3 - iVar1;
          puVar13[4] = 0;
          *puVar13 = uVar4;
          puVar13[1] = uVar7;
          puVar13[2] = 0;
          puVar12 = (undefined4 *)0x0;
          if ((int)uVar9 >> 3 != 0) {
            if (0x1fffffff < (uint)((int)uVar9 >> 3)) {
                    /* WARNING: Subroutine does not return */
              std::__throw_bad_alloc();
            }
            puVar12 = operator_new(uVar9);
          }
          puVar13[2] = puVar12;
          puVar13[4] = (int)puVar12 + uVar9;
          puVar13[3] = puVar12;
          puVar16 = (undefined4 *)puVar6[2];
          puVar2 = (undefined4 *)puVar6[3];
          if (puVar16 != puVar2) {
            puVar17 = puVar12;
            puVar5 = puVar16;
            do {
              if (puVar17 != (undefined4 *)0x0) {
                *puVar17 = *puVar5;
                puVar17[1] = puVar5[1];
              }
              puVar5 = puVar5 + 2;
              puVar17 = puVar17 + 2;
            } while (puVar2 != puVar5);
            puVar12 = (undefined4 *)
                      ((int)puVar12 + ((int)puVar2 - (int)(puVar16 + 2) & 0xfffffff8U) + 8);
          }
          uVar4 = puVar6[5];
          puVar13[3] = puVar12;
          puVar13[5] = uVar4;
        }
        puVar6 = puVar6 + 6;
        puVar13 = puVar13 + 6;
      } while (local_30 != puVar6);
    }
    else {
      if (0 < (int)uVar9) {
        puVar13 = puVar12 + 2;
        puVar6 = puVar6 + 2;
        do {
          uVar4 = puVar6[-2];
          puVar13[-1] = puVar6[-1];
          puVar13[-2] = uVar4;
          FUN_0006b020(puVar13,puVar6);
          uVar9 = uVar9 - 1;
          puVar13[3] = puVar6[3];
          puVar13 = puVar13 + 6;
          puVar6 = puVar6 + 6;
        } while (uVar9 != 0);
        puVar13 = (undefined4 *)param_1[1];
        puVar12 = (undefined4 *)((int)puVar12 + uVar14);
      }
      for (; puVar13 != puVar12; puVar12 = puVar12 + 6) {
        if ((void *)puVar12[2] != (void *)0x0) {
          operator_delete((void *)puVar12[2]);
        }
      }
    }
    iVar3 = *param_1 + uVar14;
  }
LAB_0017f026:
  param_1[1] = iVar3;
  return param_1;
}

