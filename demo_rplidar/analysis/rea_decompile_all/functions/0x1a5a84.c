// rea decompile_all
// name: FUN_001a5a84
// address: 0x1a5a84
// body: available
// range: 0x1a5a84-0x1a5b0d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1a5b0a to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_001a5a84(undefined4 *param_1,uint param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2 == 0) {
    param_1[2] = 0;
    param_1[1] = 0;
    return param_1;
  }
  if (0x3fffffff < param_2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_bad_alloc();
  }
  puVar1 = operator_new(param_2 * 4);
  puVar5 = puVar1 + param_2;
  param_1[2] = puVar5;
  *param_1 = puVar1;
  uVar3 = *param_3;
  if (7 < param_2 - 1) {
    do {
      puVar4 = puVar1 + 8;
      uVar2 = param_2 - 9;
      param_2 = param_2 - 8;
      HintPreloadData(puVar1 + 0x28);
      *puVar1 = uVar3;
      puVar1[1] = uVar3;
      puVar1[2] = uVar3;
      puVar1[3] = uVar3;
      puVar1[4] = uVar3;
      puVar1[5] = uVar3;
      puVar1[6] = uVar3;
      puVar1[7] = uVar3;
      puVar1 = puVar4;
    } while (7 < uVar2);
  }
  do {
    param_2 = param_2 - 1;
    *puVar1 = uVar3;
    puVar1 = puVar1 + 1;
  } while (param_2 != 0);
  param_1[1] = puVar5;
  return param_1;
}

