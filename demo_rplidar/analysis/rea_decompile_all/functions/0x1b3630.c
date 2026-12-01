// rea decompile_all
// name: FUN_001b3630
// address: 0x1b3630
// body: available
// range: 0x1b3630-0x1b3797 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1b3794 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001b3630(int param_1,int *param_2,int param_3,int *param_4,int *param_5)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  
  param_3 = param_3 - (int)param_2;
  uVar1 = param_3 >> 2;
  if (0x3fffffff < uVar1 * 3) {
                    /* WARNING: Subroutine does not return */
    std::__throw_bad_alloc();
  }
  piVar3 = operator_new(uVar1 * 0xc);
  iVar5 = *param_5;
  iVar4 = 1;
  *(int **)(param_1 + 4) = piVar3;
  *(uint *)(param_1 + 0x10) = uVar1;
  *(int *)(param_1 + 0xc) = (int)piVar3 + param_3 + param_3;
  *(int *)(param_1 + 8) = (int)piVar3 + param_3;
  *(int *)(param_1 + 0x18) = iVar5;
  *(undefined4 *)(param_1 + 0x14) = 1;
  *(undefined1 *)(param_1 + 0x1c) = 1;
  if (uVar1 != 0) {
    *(bool *)(param_1 + 0x1c) = *param_5 == *param_4;
    if (uVar1 < 9) {
      uVar8 = 0;
    }
    else {
      uVar8 = 0;
      piVar6 = piVar3;
      piVar2 = param_2;
      do {
        param_2 = piVar2 + 8;
        iVar5 = *piVar2;
        uVar7 = uVar8 + 9;
        HintPreloadData(piVar2 + 0x14);
        uVar8 = uVar8 + 8;
        *piVar6 = iVar5;
        iVar5 = iVar5 * iVar4;
        *(int *)(param_1 + 0x14) = iVar5;
        iVar4 = piVar2[1];
        piVar6[1] = iVar4;
        iVar4 = iVar4 * iVar5;
        *(int *)(param_1 + 0x14) = iVar4;
        iVar5 = piVar2[2];
        piVar6[2] = iVar5;
        iVar5 = iVar5 * iVar4;
        *(int *)(param_1 + 0x14) = iVar5;
        iVar4 = piVar2[3];
        piVar6[3] = iVar4;
        iVar4 = iVar4 * iVar5;
        *(int *)(param_1 + 0x14) = iVar4;
        iVar5 = piVar2[4];
        piVar6[4] = iVar5;
        iVar5 = iVar5 * iVar4;
        *(int *)(param_1 + 0x14) = iVar5;
        iVar4 = piVar2[5];
        piVar6[5] = iVar4;
        iVar4 = iVar4 * iVar5;
        *(int *)(param_1 + 0x14) = iVar4;
        iVar5 = piVar2[6];
        piVar6[6] = iVar5;
        iVar5 = iVar5 * iVar4;
        *(int *)(param_1 + 0x14) = iVar5;
        iVar4 = piVar2[7];
        piVar6[7] = iVar4;
        iVar4 = iVar4 * iVar5;
        *(int *)(param_1 + 0x14) = iVar4;
        piVar6 = piVar6 + 8;
        piVar2 = param_2;
      } while (uVar7 < uVar1 - 7);
    }
    param_2 = param_2 + -1;
    piVar3 = piVar3 + uVar8;
    do {
      param_2 = param_2 + 1;
      iVar5 = *param_2;
      uVar8 = uVar8 + 1;
      *piVar3 = iVar5;
      iVar4 = iVar5 * iVar4;
      *(int *)(param_1 + 0x14) = iVar4;
      piVar3 = piVar3 + 1;
    } while (uVar8 < uVar1);
    FUN_001a4530();
    FUN_001a4530(*(int *)(param_1 + 4),*(int *)(param_1 + 4) + *(int *)(param_1 + 0x10) * 4,
                 *(undefined4 *)(param_1 + 8),*param_5);
  }
  return param_1;
}

