// rea decompile_all
// name: FUN_0020ac70
// address: 0x20ac70
// body: available
// range: 0x20ac70-0x20ad71 inclusive
// range: 0x20ad80-0x20ad83 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x20ad80 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0020ac70(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  bool bVar11;
  
  puVar9 = (undefined4 *)*param_1;
  puVar6 = (undefined4 *)param_1[1];
  uVar10 = (int)puVar6 - (int)puVar9;
  uVar4 = ((int)uVar10 >> 2) * -0x55555555;
  if (uVar4 == (param_1[2] - (int)puVar9 >> 2) * -0x55555555) {
    return 0;
  }
  puVar2 = (undefined4 *)0x0;
  puVar7 = puVar6;
  puVar8 = puVar9;
  if (uVar4 != 0) {
    if (0x15555555 < uVar4) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    puVar2 = operator_new(uVar10);
    puVar8 = (undefined4 *)*param_1;
    puVar7 = (undefined4 *)param_1[1];
  }
  puVar5 = puVar2;
  if (puVar9 != puVar6) {
    puVar9 = puVar9 + 3;
    uVar4 = (int)puVar6 - (int)puVar9;
    puVar6 = (undefined4 *)0x0;
    puVar1 = puVar2;
    do {
      if (puVar5 != (undefined4 *)0x0) {
        puVar1[1] = 0;
        puVar1[2] = 0;
        *puVar1 = 0;
        *puVar1 = puVar9[-3];
        puVar9[-3] = 0;
        uVar3 = puVar1[1];
        puVar1[1] = puVar9[-2];
        puVar9[-2] = uVar3;
        uVar3 = puVar1[2];
        puVar1[2] = puVar9[-1];
        puVar9[-1] = uVar3;
      }
      puVar5 = puVar5 + 3;
      puVar9 = puVar9 + 3;
      puVar1 = puVar1 + 3;
    } while (puVar2 + (((uVar4 >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * 3 != puVar5);
  }
  bVar11 = puVar7 != puVar8;
  *param_1 = puVar2;
  param_1[1] = puVar5;
  if (bVar11) {
    puVar6 = puVar8;
  }
  param_1[2] = uVar10 + (int)puVar2;
  while (bVar11) {
    if ((void *)*puVar6 != (void *)0x0) {
      operator_delete((void *)*puVar6);
    }
    puVar6 = puVar6 + 3;
    bVar11 = puVar6 != puVar7;
  }
  if (puVar8 != (undefined4 *)0x0) {
    operator_delete(puVar8);
  }
  return 1;
}

