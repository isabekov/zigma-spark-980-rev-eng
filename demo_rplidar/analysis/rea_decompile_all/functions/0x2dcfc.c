// rea decompile_all
// name: FUN_0002dcfc
// address: 0x2dcfc
// body: available
// range: 0x2dcfc-0x2deef inclusive
// range: 0x2df26-0x2df29 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2df26 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_0002dcfc(undefined4 *param_1,undefined4 *param_2)

{
  void *pvVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  size_t sVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  
  if (param_2 == param_1) {
    return param_1;
  }
  piVar4 = (int *)*param_2;
  piVar10 = (int *)param_2[1];
  puVar5 = (undefined4 *)*param_1;
  uVar2 = (int)piVar10 - (int)piVar4;
  uVar9 = ((int)uVar2 >> 2) * -0x55555555;
  if ((uint)((param_1[2] - (int)puVar5 >> 2) * -0x55555555) < uVar9) {
    if (uVar9 == 0) {
      puVar5 = (undefined4 *)0x0;
      puVar11 = puVar5;
      puVar12 = puVar5;
    }
    else {
      if (0x15555555 < uVar9) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      puVar5 = operator_new(uVar2);
      puVar11 = puVar5;
      puVar12 = puVar5;
    }
    while (piVar4 != piVar10) {
      if (puVar5 != (undefined4 *)0x0) {
        iVar3 = *piVar4;
        iVar6 = piVar4[1];
        *puVar11 = 0;
        puVar11[1] = 0;
        uVar9 = iVar6 - iVar3;
        puVar11[2] = 0;
        if (uVar9 == 0) {
          pvVar1 = (void *)0x0;
        }
        else {
          pvVar1 = operator_new(uVar9);
        }
        *puVar11 = pvVar1;
        puVar11[2] = uVar9 + (int)pvVar1;
        puVar11[1] = pvVar1;
        sVar7 = piVar4[1] - *piVar4;
        if (sVar7 != 0) {
          pvVar1 = memmove(pvVar1,(void *)*piVar4,sVar7);
        }
        puVar11[1] = (int)pvVar1 + sVar7;
      }
      puVar5 = puVar5 + 3;
      piVar4 = piVar4 + 3;
      puVar11 = puVar11 + 3;
    }
    puVar5 = (undefined4 *)*param_1;
    puVar11 = (undefined4 *)param_1[1];
    if (puVar5 != puVar11) {
      do {
        if ((void *)*puVar5 != (void *)0x0) {
          operator_delete((void *)*puVar5);
        }
        puVar5 = puVar5 + 3;
      } while (puVar11 != puVar5);
      puVar11 = (undefined4 *)*param_1;
    }
    if (puVar11 != (undefined4 *)0x0) {
      operator_delete(puVar11);
    }
    *param_1 = puVar12;
    iVar3 = uVar2 + (int)puVar12;
    param_1[2] = iVar3;
    goto LAB_0002dd88;
  }
  puVar11 = (undefined4 *)param_1[1];
  iVar3 = (int)puVar11 - (int)puVar5;
  uVar8 = (iVar3 >> 2) * -0x55555555;
  if (uVar8 < uVar9) {
    if (0 < (int)uVar8) {
      do {
        FUN_0002dc6c(puVar5,piVar4);
        uVar8 = uVar8 - 1;
        piVar4 = piVar4 + 3;
        puVar5 = puVar5 + 3;
      } while (uVar8 != 0);
      puVar5 = (undefined4 *)*param_1;
      puVar11 = (undefined4 *)param_1[1];
      piVar4 = (int *)*param_2;
      piVar10 = (int *)param_2[1];
      iVar3 = (int)puVar11 - (int)puVar5;
    }
    if ((int *)((int)piVar4 + iVar3) != piVar10) {
      puVar5 = puVar11;
      piVar4 = (int *)((int)piVar4 + iVar3);
      while( true ) {
        if (puVar11 != (undefined4 *)0x0) {
          iVar3 = *piVar4;
          iVar6 = piVar4[1];
          *puVar5 = 0;
          puVar5[1] = 0;
          uVar9 = iVar6 - iVar3;
          puVar5[2] = 0;
          if (uVar9 == 0) {
            pvVar1 = (void *)0x0;
          }
          else {
            pvVar1 = operator_new(uVar9);
          }
          *puVar5 = pvVar1;
          puVar5[2] = uVar9 + (int)pvVar1;
          puVar5[1] = pvVar1;
          sVar7 = piVar4[1] - *piVar4;
          if (sVar7 != 0) {
            pvVar1 = memmove(pvVar1,(void *)*piVar4,sVar7);
          }
          puVar5[1] = (int)pvVar1 + sVar7;
        }
        puVar11 = puVar11 + 3;
        if (piVar10 == piVar4 + 3) break;
        puVar5 = puVar5 + 3;
        piVar4 = piVar4 + 3;
      }
      goto LAB_0002dd80;
    }
  }
  else {
    if (0 < (int)uVar9) {
      puVar11 = puVar5;
      do {
        FUN_0002dc6c(puVar11,piVar4);
        uVar9 = uVar9 - 1;
        piVar4 = piVar4 + 3;
        puVar11 = puVar11 + 3;
      } while (uVar9 != 0);
      puVar11 = (undefined4 *)param_1[1];
      puVar5 = (undefined4 *)((int)puVar5 + uVar2);
    }
    for (; puVar11 != puVar5; puVar5 = puVar5 + 3) {
      if ((void *)*puVar5 != (void *)0x0) {
        operator_delete((void *)*puVar5);
      }
    }
LAB_0002dd80:
    puVar5 = (undefined4 *)*param_1;
  }
  iVar3 = (int)puVar5 + uVar2;
LAB_0002dd88:
  param_1[1] = iVar3;
  return param_1;
}

