// rea decompile_all
// name: FUN_00218438
// address: 0x218438
// body: available
// range: 0x218438-0x21850d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x21850a to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00218438(int *param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  void *pvVar6;
  void *pvVar7;
  uint uVar8;
  undefined4 *puVar9;
  void *pvVar10;
  
  if (0x15555555 < param_2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::reserve");
  }
  pvVar6 = (void *)*param_1;
  if (param_2 <= (uint)((param_1[2] - (int)pvVar6 >> 2) * -0x55555555)) {
    return;
  }
  pvVar7 = (void *)param_1[1];
  if (param_2 == 0) {
    param_2 = 0;
    puVar2 = (undefined4 *)0x0;
    pvVar10 = pvVar6;
  }
  else {
    param_2 = param_2 * 0xc;
    puVar2 = operator_new(param_2);
    pvVar10 = (void *)*param_1;
  }
  if (pvVar6 != pvVar7) {
    iVar5 = (int)pvVar6 + 0xc;
    uVar8 = (int)pvVar7 - iVar5;
    puVar9 = puVar2;
    puVar1 = puVar2;
    do {
      if (puVar9 != (undefined4 *)0x0) {
        uVar4 = *(undefined4 *)(iVar5 + -8);
        uVar3 = *(undefined4 *)(iVar5 + -0xc);
        puVar1[2] = *(undefined4 *)(iVar5 + -4);
        puVar1[1] = uVar4;
        *puVar1 = uVar3;
        *puVar1 = *(undefined4 *)(iVar5 + -0xc);
        puVar1[1] = *(undefined4 *)(iVar5 + -8);
        puVar1[2] = *(undefined4 *)(iVar5 + -4);
      }
      puVar9 = puVar9 + 3;
      iVar5 = iVar5 + 0xc;
      puVar1 = puVar1 + 3;
    } while (puVar9 != puVar2 + (((uVar8 >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * 3);
  }
  if (pvVar10 != (void *)0x0) {
    operator_delete(pvVar10);
  }
  param_1[1] = (int)puVar2 + ((int)pvVar7 - (int)pvVar6);
  param_1[2] = param_2 + (int)puVar2;
  *param_1 = (int)puVar2;
  return;
}

