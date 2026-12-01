// rea decompile_all
// name: FUN_0025c1d8
// address: 0x25c1d8
// body: available
// range: 0x25c1d8-0x25c275 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x25c272 to 0x25e5a0 FUN_0025e5a0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025c1d8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  
  iVar3 = *(int *)(param_1 + 0x20);
  iVar6 = *(int *)(param_1 + 0x60);
  if (0xfffffff < param_2 + 1U) {
                    /* WARNING: Subroutine does not return */
    FUN_0025e5a0();
  }
  iVar5 = param_2 * 0x10;
  iVar4 = iVar6 * 0x10;
  iVar1 = FUN_0025e5b0(param_1,iVar3,iVar4,iVar5,param_4);
  *(int *)(param_1 + 0x20) = iVar1;
  if (iVar6 < param_2) {
    iVar4 = iVar1 + iVar4;
    do {
      *(undefined4 *)(iVar4 + 8) = 0;
      iVar4 = iVar4 + 0x10;
    } while (iVar1 + iVar5 != iVar4);
  }
  piVar2 = *(int **)(param_1 + 0x24);
  *(int *)(param_1 + 0x1c) = iVar1 + iVar5 + -0x50;
  *(int *)(param_1 + 0x60) = param_2;
  *(int *)(param_1 + 0xc) = (*(int *)(param_1 + 0xc) - iVar3) + iVar1;
  for (; piVar2 != (int *)0x0; piVar2 = (int *)piVar2[2]) {
    *piVar2 = (*piVar2 - iVar3) + iVar1;
  }
  piVar2 = *(int **)(param_1 + 0x14);
  if (piVar2 != (int *)0x0) {
    while( true ) {
      *piVar2 = (*piVar2 - iVar3) + iVar1;
      iVar6 = (uint)*(ushort *)((int)piVar2 + 0x22) << 0x1e;
      bVar7 = iVar6 < 0;
      if (bVar7) {
        iVar6 = piVar2[4];
      }
      piVar2[1] = (piVar2[1] - iVar3) + iVar1;
      if (bVar7) {
        piVar2[4] = iVar1 + (iVar6 - iVar3);
      }
      piVar2 = (int *)piVar2[2];
      if (piVar2 == (int *)0x0) break;
      iVar1 = *(int *)(param_1 + 0x20);
    }
  }
  return;
}

