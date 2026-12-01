// rea decompile_all
// name: FUN_0025f460
// address: 0x25f460
// body: available
// range: 0x25f460-0x25f4f1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x25f4ee to 0x267924 FUN_00267924 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025f460(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  iVar4 = param_2 * 0x10;
  iVar8 = *(int *)(param_1 + 0x44);
  piVar1 = *(int **)(param_1 + 0x30);
  iVar3 = *(int *)(iVar8 + 0xc) + iVar4;
  if (*(byte *)(iVar3 + 0xc) < param_4) {
    uVar2 = FUN_0025ecc0(*(undefined4 *)(param_1 + 0x34),
                         "<goto %s> at line %d jumps into the scope of local \'%s\'",
                         *(int *)(*(int *)(iVar8 + 0xc) + iVar4) + 0x10,*(undefined4 *)(iVar3 + 8),
                         *(int *)(*(int *)(*piVar1 + 0x3c) +
                                 *(short *)(**(int **)(piVar1[2] + 0x44) +
                                           ((uint)*(byte *)(iVar3 + 0xc) + piVar1[9]) * 2) * 0xc) +
                         0x10);
    *(undefined4 *)(param_1 + 0x10) = 0;
                    /* WARNING: Subroutine does not return */
    FUN_00267924(param_1,uVar2);
  }
  FUN_0026695c(piVar1,*(undefined4 *)(iVar3 + 4));
  iVar3 = *(int *)(iVar8 + 0x10);
  iVar9 = iVar3 + -1;
  if (param_2 < iVar9) {
    iVar7 = *(int *)(iVar8 + 0xc);
    puVar5 = (undefined4 *)(iVar4 + iVar7);
    do {
      puVar6 = puVar5 + 4;
      *puVar5 = *puVar6;
      puVar5[1] = puVar5[5];
      puVar5[2] = puVar5[6];
      puVar5[3] = puVar5[7];
      puVar5 = puVar6;
    } while (puVar6 != (undefined4 *)(iVar7 + (iVar3 + 0xfffffff) * 0x10));
  }
  *(int *)(iVar8 + 0x10) = iVar9;
  return;
}

