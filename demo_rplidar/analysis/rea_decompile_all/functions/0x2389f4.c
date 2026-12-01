// rea decompile_all
// name: FUN_002389f4
// address: 0x2389f4
// body: available
// range: 0x2389f4-0x238a91 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x238a8e to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002389f4(int *param_1,uint param_2)

{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  void *pvVar6;
  void *pvVar7;
  void *pvVar8;
  void *pvVar9;
  
  if (0x1fffffff < param_2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::reserve");
  }
  pvVar8 = (void *)*param_1;
  if (param_2 <= (uint)(param_1[2] - (int)pvVar8 >> 3)) {
    return;
  }
  pvVar6 = (void *)param_1[1];
  if (param_2 == 0) {
    param_2 = 0;
    pvVar2 = (void *)0x0;
    pvVar9 = pvVar8;
  }
  else {
    param_2 = param_2 << 3;
    pvVar2 = operator_new(param_2);
    pvVar9 = (void *)*param_1;
  }
  if (pvVar8 != pvVar6) {
    iVar5 = (int)pvVar8 + 8;
    puVar4 = (undefined4 *)((int)pvVar2 + 4);
    iVar1 = 0xc - iVar5;
    pvVar7 = pvVar2;
    do {
      if (pvVar7 != (void *)0x0) {
        uVar3 = *(undefined4 *)(iVar5 + -4);
        puVar4[-1] = *(undefined4 *)(iVar5 + -8);
        *puVar4 = uVar3;
        puVar4[-1] = *(undefined4 *)(iVar5 + -8);
        *(undefined4 *)((int)pvVar7 + 4) = *(undefined4 *)(iVar5 + -4);
      }
      puVar4 = puVar4 + 2;
      pvVar7 = (void *)((int)pvVar7 + 8);
      iVar5 = iVar5 + 8;
    } while (puVar4 != (undefined4 *)((int)pvVar6 + iVar1 + (int)pvVar2));
  }
  if (pvVar9 != (void *)0x0) {
    operator_delete(pvVar9);
  }
  param_1[1] = ((int)pvVar6 - (int)pvVar8) + (int)pvVar2;
  param_1[2] = param_2 + (int)pvVar2;
  *param_1 = (int)pvVar2;
  return;
}

