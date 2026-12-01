// rea decompile_all
// name: FUN_002c1f34
// address: 0x2c1f34
// body: available
// range: 0x2c1f34-0x2c1fd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2c1fd0 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002c1f34(undefined4 *param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  
  if (0xccccccc < param_2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::reserve");
  }
  puVar5 = (undefined4 *)*param_1;
  if (param_2 <= (uint)((param_1[2] - (int)puVar5 >> 2) * -0x33333333)) {
    return;
  }
  puVar6 = (undefined4 *)param_1[1];
  iVar8 = (int)puVar6 - (int)puVar5;
  if (param_2 == 0) {
    param_2 = 0;
    puVar1 = (undefined4 *)0x0;
    puVar9 = puVar5;
    puVar7 = puVar1;
  }
  else {
    param_2 = param_2 * 0x14;
    puVar1 = operator_new(param_2);
    puVar9 = (undefined4 *)*param_1;
    puVar7 = puVar1;
  }
  for (; puVar5 != puVar6; puVar5 = puVar5 + 5) {
    if (puVar1 != (undefined4 *)0x0) {
      uVar2 = puVar5[1];
      uVar3 = puVar5[2];
      uVar4 = puVar5[3];
      *puVar1 = *puVar5;
      puVar1[1] = uVar2;
      puVar1[2] = uVar3;
      puVar1[3] = uVar4;
      puVar1[4] = puVar5[4];
    }
    puVar1 = puVar1 + 5;
  }
  if (puVar9 != (undefined4 *)0x0) {
    operator_delete(puVar9);
  }
  param_1[1] = (int)puVar7 + iVar8;
  param_1[2] = param_2 + (int)puVar7;
  *param_1 = puVar7;
  return;
}

