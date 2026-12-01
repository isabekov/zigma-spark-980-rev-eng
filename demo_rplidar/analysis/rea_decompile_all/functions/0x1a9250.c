// rea decompile_all
// name: FUN_001a9250
// address: 0x1a9250
// body: available
// range: 0x1a9250-0x1a9385 inclusive
// range: 0x1a93bc-0x1a93bf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1a93bc to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_001a9250(int *param_1,int *param_2)

{
  void *pvVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  void *pvVar10;
  
  if (param_2 == param_1) {
    return param_1;
  }
  iVar4 = *param_2;
  iVar6 = param_2[1];
  puVar5 = (undefined4 *)*param_1;
  uVar2 = iVar6 - iVar4;
  uVar9 = ((int)uVar2 >> 2) * -0x55555555;
  if ((uint)((param_1[2] - (int)puVar5 >> 2) * -0x55555555) < uVar9) {
    pvVar1 = (void *)0x0;
    pvVar10 = pvVar1;
    if (uVar9 != 0) {
      if (0x15555555 < uVar9) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      pvVar1 = operator_new(uVar2);
      pvVar10 = pvVar1;
    }
    for (; iVar4 != iVar6; iVar4 = iVar4 + 0xc) {
      if (pvVar1 != (void *)0x0) {
        FUN_001a59e0(pvVar1,iVar4);
      }
      pvVar1 = (void *)((int)pvVar1 + 0xc);
    }
    puVar5 = (undefined4 *)*param_1;
    puVar8 = (undefined4 *)param_1[1];
    if (puVar5 != puVar8) {
      do {
        if ((void *)*puVar5 != (void *)0x0) {
          operator_delete((void *)*puVar5);
        }
        puVar5 = puVar5 + 3;
      } while (puVar8 != puVar5);
      puVar8 = (undefined4 *)*param_1;
    }
    if (puVar8 != (undefined4 *)0x0) {
      operator_delete(puVar8);
    }
    *param_1 = (int)pvVar10;
    iVar4 = uVar2 + (int)pvVar10;
    param_1[2] = iVar4;
    goto LAB_001a92d6;
  }
  puVar8 = (undefined4 *)param_1[1];
  iVar3 = (int)puVar8 - (int)puVar5;
  uVar7 = (iVar3 >> 2) * -0x55555555;
  if (uVar7 < uVar9) {
    if (0 < (int)uVar7) {
      do {
        FUN_000fbb90(puVar5,iVar4);
        uVar7 = uVar7 - 1;
        iVar4 = iVar4 + 0xc;
        puVar5 = puVar5 + 3;
      } while (uVar7 != 0);
      puVar5 = (undefined4 *)*param_1;
      puVar8 = (undefined4 *)param_1[1];
      iVar4 = *param_2;
      iVar6 = param_2[1];
      iVar3 = (int)puVar8 - (int)puVar5;
    }
    iVar4 = iVar4 + iVar3;
    if (iVar4 != iVar6) {
      do {
        if (puVar8 != (undefined4 *)0x0) {
          FUN_001a59e0(puVar8,iVar4);
        }
        iVar4 = iVar4 + 0xc;
        puVar8 = puVar8 + 3;
      } while (iVar6 != iVar4);
      goto LAB_001a92d0;
    }
  }
  else {
    if (0 < (int)uVar9) {
      puVar8 = puVar5;
      do {
        FUN_000fbb90(puVar8,iVar4);
        uVar9 = uVar9 - 1;
        iVar4 = iVar4 + 0xc;
        puVar8 = puVar8 + 3;
      } while (uVar9 != 0);
      puVar8 = (undefined4 *)param_1[1];
      puVar5 = (undefined4 *)((int)puVar5 + uVar2);
    }
    for (; puVar8 != puVar5; puVar5 = puVar5 + 3) {
      if ((void *)*puVar5 != (void *)0x0) {
        operator_delete((void *)*puVar5);
      }
    }
LAB_001a92d0:
    puVar5 = (undefined4 *)*param_1;
  }
  iVar4 = (int)puVar5 + uVar2;
LAB_001a92d6:
  param_1[1] = iVar4;
  return param_1;
}

