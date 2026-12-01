// rea decompile_all
// name: FUN_001c38e0
// address: 0x1c38e0
// body: available
// range: 0x1a83c0-0x1a84e5 inclusive
// range: 0x1a8516-0x1a8519 inclusive
// range: 0x1c38e0-0x1c38e5 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1a8516 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_001c38e0(int param_1,int *param_2)

{
  void *pvVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  
  piVar2 = (int *)(param_1 + 0xc);
  if (param_2 == piVar2) {
    return piVar2;
  }
  iVar5 = *param_2;
  iVar7 = param_2[1];
  puVar6 = (undefined4 *)*piVar2;
  uVar3 = iVar7 - iVar5;
  uVar10 = ((int)uVar3 >> 2) * -0x55555555;
  if ((uint)((*(int *)(param_1 + 0x14) - (int)puVar6 >> 2) * -0x55555555) < uVar10) {
    pvVar1 = (void *)0x0;
    if (uVar10 != 0) {
      if (0x15555555 < uVar10) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      pvVar1 = operator_new(uVar3);
    }
    FUN_001a8308(iVar5,iVar7,pvVar1);
    puVar6 = (undefined4 *)*piVar2;
    puVar8 = *(undefined4 **)(param_1 + 0x10);
    if (puVar6 != puVar8) {
      do {
        if ((void *)*puVar6 != (void *)0x0) {
          operator_delete((void *)*puVar6);
        }
        puVar6 = puVar6 + 3;
      } while (puVar8 != puVar6);
      puVar8 = (undefined4 *)*piVar2;
    }
    if (puVar8 != (undefined4 *)0x0) {
      operator_delete(puVar8);
    }
    *piVar2 = (int)pvVar1;
    iVar5 = uVar3 + (int)pvVar1;
    *(int *)(param_1 + 0x14) = iVar5;
    goto LAB_001a8446;
  }
  puVar8 = *(undefined4 **)(param_1 + 0x10);
  iVar4 = (int)puVar8 - (int)puVar6;
  uVar9 = (iVar4 >> 2) * -0x55555555;
  if (uVar9 < uVar10) {
    if (0 < (int)uVar9) {
      do {
        FUN_001a5920(puVar6,iVar5);
        uVar9 = uVar9 - 1;
        iVar5 = iVar5 + 0xc;
        puVar6 = puVar6 + 3;
      } while (uVar9 != 0);
      puVar6 = (undefined4 *)*piVar2;
      puVar8 = *(undefined4 **)(param_1 + 0x10);
      iVar5 = *param_2;
      iVar7 = param_2[1];
      iVar4 = (int)puVar8 - (int)puVar6;
    }
    iVar5 = iVar5 + iVar4;
    if (iVar5 != iVar7) {
      do {
        if (puVar8 != (undefined4 *)0x0) {
          FUN_001a5d5c(puVar8,iVar5);
        }
        iVar5 = iVar5 + 0xc;
        puVar8 = puVar8 + 3;
      } while (iVar5 != iVar7);
      goto LAB_001a8440;
    }
  }
  else {
    if (0 < (int)uVar10) {
      puVar8 = puVar6;
      do {
        FUN_001a5920(puVar8,iVar5);
        uVar10 = uVar10 - 1;
        iVar5 = iVar5 + 0xc;
        puVar8 = puVar8 + 3;
      } while (uVar10 != 0);
      puVar8 = *(undefined4 **)(param_1 + 0x10);
      puVar6 = (undefined4 *)((int)puVar6 + uVar3);
    }
    for (; puVar8 != puVar6; puVar6 = puVar6 + 3) {
      if ((void *)*puVar6 != (void *)0x0) {
        operator_delete((void *)*puVar6);
      }
    }
LAB_001a8440:
    puVar6 = (undefined4 *)*piVar2;
  }
  iVar5 = (int)puVar6 + uVar3;
LAB_001a8446:
  *(int *)(param_1 + 0x10) = iVar5;
  return piVar2;
}

