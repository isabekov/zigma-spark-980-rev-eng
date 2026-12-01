// rea decompile_all
// name: FUN_000a3d8c
// address: 0xa3d8c
// body: available
// range: 0xa3d8c-0xa3eb1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xa3eae to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_000a3d8c(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  void *__dest;
  undefined4 uVar1;
  undefined4 uVar2;
  size_t sVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  uVar2 = *param_2;
  uVar7 = param_2[1];
  iVar9 = 0x14;
  uVar1 = param_2[3];
  param_3[2] = param_2[2];
  *param_3 = uVar2;
  param_3[1] = uVar7;
  param_3[3] = uVar1;
  param_3[4] = param_2[4];
  sVar3 = param_2[6] - (int)param_2[5];
  if (((int)sVar3 >> 2) * -0x33333333 != 0) {
    memcpy(param_3 + 5,(void *)param_2[5],sVar3);
    iVar9 = (param_2[6] - param_2[5]) + 0x14;
  }
  sVar3 = param_2[9] - (int)param_2[8];
  if (((int)sVar3 >> 2) * 0x38e38e39 != 0) {
    memcpy((void *)((int)param_3 + iVar9),(void *)param_2[8],sVar3);
    iVar9 = iVar9 + (param_2[9] - param_2[8]);
  }
  uVar4 = param_2[0xc] - (int)param_2[0xb];
  if (uVar4 >> 4 != 0) {
    memcpy((void *)((int)param_3 + iVar9),(void *)param_2[0xb],uVar4);
    iVar9 = iVar9 + (param_2[0xc] - param_2[0xb]);
  }
  iVar5 = param_2[0xf];
  iVar8 = param_2[0xe];
  if (((iVar5 - iVar8 >> 2) * -0x33333333 != 0) && (iVar8 != iVar5)) {
    iVar8 = iVar8 + 0x40;
    do {
      HintPreloadData(iVar8);
      iVar10 = *(int *)(iVar8 + -0x40);
      uVar6 = *(int *)(iVar8 + -0x34) - *(int *)(iVar8 + -0x38);
      uVar1 = *(undefined4 *)(iVar8 + -0x3c);
      uVar4 = (int)uVar6 >> 3;
      __dest = (void *)0x0;
      if (uVar4 != 0) {
        if (0x1fffffff < uVar4) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_alloc();
        }
        __dest = operator_new(uVar6);
        uVar4 = *(int *)(iVar8 + -0x34) - (int)*(void **)(iVar8 + -0x38);
        if (uVar4 >> 3 != 0) {
          memmove(__dest,*(void **)(iVar8 + -0x38),uVar4);
        }
      }
      sVar3 = iVar10 * 8;
      *(int *)((int)param_3 + iVar9) = iVar10;
      *(undefined4 *)((int)param_3 + iVar9 + 4) = uVar1;
      memcpy((void *)((int)param_3 + iVar9 + 8),__dest,sVar3);
      iVar9 = sVar3 + iVar9 + 8;
      operator_delete(__dest);
      iVar10 = iVar8 + -0x2c;
      iVar8 = iVar8 + 0x14;
    } while (iVar5 != iVar10);
  }
  return 1;
}

