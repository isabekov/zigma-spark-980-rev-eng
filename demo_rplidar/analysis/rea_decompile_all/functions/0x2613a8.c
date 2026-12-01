// rea decompile_all
// name: FUN_002613a8
// address: 0x2613a8
// body: available
// range: 0x2613a8-0x261443 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x261440 to 0x25e5a0 FUN_0025e5a0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002613a8(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar7;
  undefined4 *puVar6;
  int iVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  
  iVar9 = *(int *)(param_1 + 0x10);
  iVar5 = *(int *)(iVar9 + 0x20);
  if (iVar5 < param_2) {
    if (0x3fffffff < param_2 + 1U) goto LAB_0026143e;
    iVar1 = FUN_0025e5b0(param_1,*(undefined4 *)(iVar9 + 0x18),iVar5 << 2,param_2 * 4);
    iVar5 = *(int *)(iVar9 + 0x20);
    *(int *)(iVar9 + 0x18) = iVar1;
    if (iVar5 < param_2) {
      puVar6 = (undefined4 *)(iVar1 + iVar5 * 4);
      do {
        puVar7 = puVar6 + 1;
        *puVar6 = 0;
        puVar6 = puVar7;
      } while (puVar7 != (undefined4 *)(iVar1 + param_2 * 4));
    }
  }
  if (0 < iVar5) {
    piVar2 = *(int **)(iVar9 + 0x18);
    piVar10 = piVar2;
    do {
      iVar1 = *piVar10;
      piVar11 = piVar10 + 1;
      *piVar10 = 0;
      while (iVar1 != 0) {
        iVar8 = *(int *)(iVar1 + 0xc);
        uVar4 = param_2 - 1U & *(uint *)(iVar1 + 8);
        *(int *)(iVar1 + 0xc) = piVar2[uVar4];
        piVar2[uVar4] = iVar1;
        iVar1 = iVar8;
      }
      piVar10 = piVar11;
    } while (piVar2 + iVar5 != piVar11);
  }
  if (param_2 < iVar5) {
    if (0x3fffffff < param_2 + 1U) {
LAB_0026143e:
                    /* WARNING: Subroutine does not return */
      FUN_0025e5a0(param_1);
    }
    uVar3 = FUN_0025e5b0(param_1,*(undefined4 *)(iVar9 + 0x18),iVar5 << 2,param_2 << 2);
    *(undefined4 *)(iVar9 + 0x18) = uVar3;
  }
  *(int *)(iVar9 + 0x20) = param_2;
  return;
}

