// rea decompile_all
// name: FUN_0022b900
// address: 0x22b900
// body: available
// range: 0x22b900-0x22b9d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x22b9d0 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_0022b900(undefined4 *param_1,int *param_2)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  
  iVar3 = *param_2;
  iVar6 = param_2[1];
  *param_1 = 0;
  param_1[1] = 0;
  uVar7 = iVar6 - iVar3;
  param_1[2] = 0;
  uVar4 = ((int)uVar7 >> 4) * -0x49249249;
  pvVar1 = (void *)0x0;
  if (uVar4 != 0) {
    if (0x2492492 < uVar4) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    pvVar1 = operator_new(uVar7);
  }
  *param_1 = pvVar1;
  param_1[2] = uVar7 + (int)pvVar1;
  param_1[1] = pvVar1;
  piVar8 = (int *)*param_2;
  piVar9 = (int *)param_2[1];
  if (piVar8 != piVar9) {
    iVar3 = (int)pvVar1 + 8;
    do {
      if (pvVar1 != (void *)0x0) {
        *(int *)(iVar3 + -8) = iVar3;
        FUN_0022aee4(pvVar1,*piVar8,piVar8[1] + *piVar8);
        iVar6 = piVar8[9];
        iVar2 = piVar8[10];
        iVar5 = piVar8[0xb];
        *(int *)(iVar3 + 0x18) = piVar8[8];
        *(int *)(iVar3 + 0x1c) = iVar6;
        *(int *)(iVar3 + 0x20) = iVar2;
        *(int *)(iVar3 + 0x24) = iVar5;
        iVar6 = piVar8[0xd];
        *(int *)(iVar3 + 0x28) = piVar8[0xc];
        *(int *)(iVar3 + 0x2c) = iVar6;
        iVar6 = piVar8[0x11];
        iVar2 = piVar8[0x12];
        iVar5 = piVar8[0x13];
        *(int *)(iVar3 + 0x38) = piVar8[0x10];
        *(int *)(iVar3 + 0x3c) = iVar6;
        *(int *)(iVar3 + 0x40) = iVar2;
        *(int *)(iVar3 + 0x44) = iVar5;
        iVar6 = piVar8[0x15];
        iVar2 = piVar8[0x16];
        iVar5 = piVar8[0x17];
        *(int *)(iVar3 + 0x48) = piVar8[0x14];
        *(int *)(iVar3 + 0x4c) = iVar6;
        *(int *)(iVar3 + 0x50) = iVar2;
        *(int *)(iVar3 + 0x54) = iVar5;
        iVar6 = piVar8[0x19];
        *(int *)(iVar3 + 0x58) = piVar8[0x18];
        *(int *)(iVar3 + 0x5c) = iVar6;
        iVar6 = piVar8[0x1b];
        *(int *)(iVar3 + 0x60) = piVar8[0x1a];
        *(int *)(iVar3 + 100) = iVar6;
      }
      piVar8 = piVar8 + 0x1c;
      pvVar1 = (void *)((int)pvVar1 + 0x70);
      iVar3 = iVar3 + 0x70;
    } while (piVar9 != piVar8);
  }
  param_1[1] = pvVar1;
  return param_1;
}

