// rea decompile_all
// name: FUN_00147708
// address: 0x147708
// body: available
// range: 0x147708-0x147909 inclusive
// range: 0x147922-0x147925 inclusive
// range: 0x147940-0x147943 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x147906 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x147922 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x147940 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00147708(undefined4 *param_1,undefined4 *param_2)

{
  void *pvVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  
  if (param_2 == param_1) {
    return param_1;
  }
  piVar4 = (int *)*param_2;
  piVar9 = (int *)param_2[1];
  puVar5 = (undefined4 *)*param_1;
  uVar2 = (int)piVar9 - (int)piVar4;
  uVar8 = ((int)uVar2 >> 2) * -0x55555555;
  if ((uint)((param_1[2] - (int)puVar5 >> 2) * -0x55555555) < uVar8) {
    if (uVar8 == 0) {
      puVar5 = (undefined4 *)0x0;
      puVar10 = puVar5;
      puVar11 = puVar5;
    }
    else {
      if (0x15555555 < uVar8) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      puVar5 = operator_new(uVar2);
      puVar10 = puVar5;
      puVar11 = puVar5;
    }
    while (piVar4 != piVar9) {
      if (puVar5 != (undefined4 *)0x0) {
        iVar3 = *piVar4;
        iVar7 = piVar4[1];
        *puVar10 = 0;
        puVar10[1] = 0;
        uVar8 = iVar7 - iVar3;
        puVar10[2] = 0;
        pvVar1 = (void *)0x0;
        if ((int)uVar8 >> 2 != 0) {
          if (0x3fffffff < (uint)((int)uVar8 >> 2)) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
          pvVar1 = operator_new(uVar8);
        }
        *puVar10 = pvVar1;
        puVar10[2] = uVar8 + (int)pvVar1;
        puVar10[1] = pvVar1;
        uVar8 = piVar4[1] - *piVar4;
        if (uVar8 >> 2 != 0) {
          pvVar1 = memmove(pvVar1,(void *)*piVar4,uVar8);
        }
        puVar10[1] = (int)pvVar1 + uVar8;
      }
      puVar5 = puVar5 + 3;
      piVar4 = piVar4 + 3;
      puVar10 = puVar10 + 3;
    }
    puVar5 = (undefined4 *)*param_1;
    puVar10 = (undefined4 *)param_1[1];
    if (puVar5 != puVar10) {
      do {
        if ((void *)*puVar5 != (void *)0x0) {
          operator_delete((void *)*puVar5);
        }
        puVar5 = puVar5 + 3;
      } while (puVar10 != puVar5);
      puVar10 = (undefined4 *)*param_1;
    }
    if (puVar10 != (undefined4 *)0x0) {
      operator_delete(puVar10);
    }
    *param_1 = puVar11;
    iVar3 = uVar2 + (int)puVar11;
    param_1[2] = iVar3;
    goto LAB_00147794;
  }
  puVar10 = (undefined4 *)param_1[1];
  iVar3 = (int)puVar10 - (int)puVar5;
  uVar6 = (iVar3 >> 2) * -0x55555555;
  if (uVar6 < uVar8) {
    if (0 < (int)uVar6) {
      do {
        FUN_00147648(puVar5,piVar4);
        uVar6 = uVar6 - 1;
        piVar4 = piVar4 + 3;
        puVar5 = puVar5 + 3;
      } while (uVar6 != 0);
      puVar5 = (undefined4 *)*param_1;
      puVar10 = (undefined4 *)param_1[1];
      piVar4 = (int *)*param_2;
      piVar9 = (int *)param_2[1];
      iVar3 = (int)puVar10 - (int)puVar5;
    }
    if ((int *)((int)piVar4 + iVar3) != piVar9) {
      puVar5 = puVar10;
      piVar4 = (int *)((int)piVar4 + iVar3);
      while( true ) {
        if (puVar10 != (undefined4 *)0x0) {
          iVar3 = *piVar4;
          iVar7 = piVar4[1];
          *puVar5 = 0;
          puVar5[1] = 0;
          uVar8 = iVar7 - iVar3;
          puVar5[2] = 0;
          pvVar1 = (void *)0x0;
          if ((int)uVar8 >> 2 != 0) {
            if (0x3fffffff < (uint)((int)uVar8 >> 2)) {
                    /* WARNING: Subroutine does not return */
              std::__throw_bad_alloc();
            }
            pvVar1 = operator_new(uVar8);
          }
          *puVar5 = pvVar1;
          puVar5[2] = uVar8 + (int)pvVar1;
          puVar5[1] = pvVar1;
          uVar8 = piVar4[1] - *piVar4;
          if (uVar8 >> 2 != 0) {
            pvVar1 = memmove(pvVar1,(void *)*piVar4,uVar8);
          }
          puVar5[1] = (int)pvVar1 + uVar8;
        }
        puVar10 = puVar10 + 3;
        if (piVar9 == piVar4 + 3) break;
        puVar5 = puVar5 + 3;
        piVar4 = piVar4 + 3;
      }
      goto LAB_0014778c;
    }
  }
  else {
    if (0 < (int)uVar8) {
      puVar10 = puVar5;
      do {
        FUN_00147648(puVar10,piVar4);
        uVar8 = uVar8 - 1;
        piVar4 = piVar4 + 3;
        puVar10 = puVar10 + 3;
      } while (uVar8 != 0);
      puVar10 = (undefined4 *)param_1[1];
      puVar5 = (undefined4 *)((int)puVar5 + uVar2);
    }
    for (; puVar5 != puVar10; puVar5 = puVar5 + 3) {
      if ((void *)*puVar5 != (void *)0x0) {
        operator_delete((void *)*puVar5);
      }
    }
LAB_0014778c:
    puVar5 = (undefined4 *)*param_1;
  }
  iVar3 = (int)puVar5 + uVar2;
LAB_00147794:
  param_1[1] = iVar3;
  return param_1;
}

