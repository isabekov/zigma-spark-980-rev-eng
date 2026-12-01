// rea decompile_all
// name: FUN_0025f164
// address: 0x25f164
// body: available
// range: 0x25f164-0x25f24f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x25f24c to 0x25f11c FUN_0025f11c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025f164(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  undefined4 *puVar4;
  undefined4 *puVar3;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  
  piVar7 = *(int **)(param_1 + 0x30);
  piVar6 = *(int **)(param_1 + 0x44);
  iVar8 = *piVar7;
  iVar9 = (int)(short)piVar7[10];
  iVar5 = *(int *)(iVar8 + 0x20);
  if (iVar9 < iVar5) {
    iVar2 = *(int *)(iVar8 + 0x3c);
  }
  else {
    iVar2 = FUN_0025e610(*(undefined4 *)(param_1 + 0x34),*(undefined4 *)(iVar8 + 0x3c),iVar8 + 0x20,
                         0xc,0x7fff,"local variables");
    iVar9 = *(int *)(iVar8 + 0x20);
    *(int *)(iVar8 + 0x3c) = iVar2;
    if (iVar5 < iVar9) {
      puVar3 = (undefined4 *)(iVar2 + iVar5 * 0xc);
      do {
        puVar4 = puVar3 + 3;
        *puVar3 = 0;
        puVar3 = puVar4;
      } while ((undefined4 *)(iVar2 + iVar9 * 0xc) != puVar4);
    }
    iVar9 = (int)(short)piVar7[10];
  }
  *(int *)(iVar2 + iVar9 * 0xc) = param_2;
  if (((int)((uint)*(byte *)(iVar8 + 5) << 0x1d) < 0) && ((*(byte *)(param_2 + 5) & 3) != 0)) {
    FUN_0025e24c(*(undefined4 *)(param_1 + 0x34),iVar8,param_2);
    iVar9 = (int)(short)piVar7[10];
  }
  iVar5 = piVar6[1];
  sVar1 = (short)iVar9;
  *(short *)(piVar7 + 10) = sVar1 + 1;
  iVar8 = iVar5 + 1;
  if (200 < iVar8 - piVar7[9]) {
                    /* WARNING: Subroutine does not return */
    FUN_0025f11c(piVar7,200,"local variables");
  }
  if (iVar8 < piVar6[2]) {
    piVar6[1] = iVar8;
    *(short *)(*piVar6 + iVar5 * 2) = sVar1;
    return;
  }
  iVar5 = FUN_0025e610(*(undefined4 *)(param_1 + 0x34),*piVar6,piVar6 + 2,2,0x7fffffff,
                       "local variables");
  iVar8 = piVar6[1];
  *piVar6 = iVar5;
  piVar6[1] = iVar8 + 1;
  *(short *)(iVar5 + iVar8 * 2) = sVar1;
  return;
}

