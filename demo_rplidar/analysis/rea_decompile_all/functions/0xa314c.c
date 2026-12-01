// rea decompile_all
// name: FUN_000a314c
// address: 0xa314c
// body: available
// range: 0xa314c-0xa31cd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xa31ca to 0x18df0 <EXTERNAL>::std::__throw_bad_function_call (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000a314c(int *param_1)

{
  undefined1 local_32;
  undefined1 local_31;
  undefined4 local_30;
  int local_2c;
  int local_28 [3];
  int local_1c [2];
  
  if (param_1[0x1e] == 0) {
    return;
  }
  local_28[2] = param_1[3];
  local_1c[0] = (param_1[4] - local_28[2] >> 2) * 0x38e38e39;
  local_28[1] = 2;
  local_31 = 1;
  (*(code *)param_1[0x1f])(param_1 + 0x1c,local_28 + 1,local_28 + 2,local_1c,&local_31);
  local_2c = *param_1;
  local_30 = 1;
  local_32 = 1;
  local_28[0] = (param_1[1] - local_2c >> 2) * -0x33333333;
  if (param_1[0x1e] == 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_bad_function_call();
  }
  (*(code *)param_1[0x1f])(param_1 + 0x1c,&local_30,&local_2c,local_28,&local_32);
  return;
}

