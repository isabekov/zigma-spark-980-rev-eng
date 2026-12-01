// rea decompile_all
// name: FUN_001b1388
// address: 0x1b1388
// body: available
// range: 0x1b1388-0x1b14f9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1b14f6 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_001b1388(int *param_1,int *param_2)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  void *pvVar6;
  int iVar7;
  void *pvVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  
  if (param_2 != param_1) {
    iVar7 = *param_2;
    iVar4 = *param_1;
    iVar3 = param_2[1];
    uVar9 = iVar3 - iVar7;
    uVar10 = ((int)uVar9 >> 2) * 0x3cf3cf3d;
    if ((uint)((param_1[2] - iVar4 >> 2) * 0x3cf3cf3d) < uVar10) {
      if (uVar10 == 0) {
        pvVar2 = (void *)0x0;
      }
      else {
        if (0x30c30c3 < uVar10) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_alloc();
        }
        pvVar2 = operator_new(uVar9);
      }
      FUN_001ade40(iVar7,iVar3,pvVar2);
      pvVar8 = (void *)param_1[1];
      pvVar5 = (void *)*param_1;
      if ((void *)*param_1 != pvVar8) {
        do {
          pvVar6 = (void *)((int)pvVar5 + 0x54);
          operator_delete(*(void **)((int)pvVar5 + 0x2c));
          operator_delete(*(void **)((int)pvVar5 + 0x34));
          operator_delete(*(void **)((int)pvVar5 + 4));
          operator_delete(*(void **)((int)pvVar5 + 0xc));
          pvVar5 = pvVar6;
        } while (pvVar8 != pvVar6);
        pvVar8 = (void *)*param_1;
      }
      if (pvVar8 != (void *)0x0) {
        operator_delete(pvVar8);
      }
      iVar4 = (int)pvVar2 + uVar9;
      *param_1 = (int)pvVar2;
      param_1[2] = iVar4;
    }
    else {
      iVar12 = param_1[1];
      iVar1 = iVar12 - iVar4;
      uVar11 = (iVar1 >> 2) * 0x3cf3cf3d;
      if (uVar11 < uVar10) {
        if (0 < (int)uVar11) {
          iVar4 = iVar4 + 4;
          iVar7 = iVar7 + 4;
          do {
            *(undefined1 *)(iVar4 + -4) = *(undefined1 *)(iVar7 + -4);
            FUN_001a9068(iVar4,iVar7);
            FUN_001a9068(iVar4 + 0x28,iVar7 + 0x28);
            uVar11 = uVar11 - 1;
            iVar7 = iVar7 + 0x54;
            iVar4 = iVar4 + 0x54;
          } while (uVar11 != 0);
          iVar12 = param_1[1];
          iVar7 = *param_2;
          iVar3 = param_2[1];
          iVar1 = iVar12 - *param_1;
        }
        FUN_001b1260(iVar1 + iVar7,iVar3,iVar12);
      }
      else {
        if ((int)uVar10 < 1) goto LAB_001b142e;
        iVar7 = iVar7 + 4;
        iVar3 = iVar4 + 4;
        do {
          *(undefined1 *)(iVar3 + -4) = *(undefined1 *)(iVar7 + -4);
          FUN_001a9068(iVar3,iVar7);
          FUN_001a9068(iVar3 + 0x28,iVar7 + 0x28);
          uVar10 = uVar10 - 1;
          iVar7 = iVar7 + 0x54;
          iVar3 = iVar3 + 0x54;
        } while (uVar10 != 0);
        iVar12 = param_1[1];
        iVar4 = iVar4 + uVar9;
        if (iVar4 != iVar12) {
          do {
            operator_delete(*(void **)(iVar4 + 0x2c));
            operator_delete(*(void **)(iVar4 + 0x34));
            operator_delete(*(void **)(iVar4 + 4));
            operator_delete(*(void **)(iVar4 + 0xc));
            iVar4 = iVar4 + 0x54;
LAB_001b142e:
          } while (iVar4 != iVar12);
        }
      }
      iVar4 = *param_1 + uVar9;
    }
    param_1[1] = iVar4;
  }
  return param_1;
}

