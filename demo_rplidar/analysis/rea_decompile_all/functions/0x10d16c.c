// rea decompile_all
// name: FUN_0010d16c
// address: 0x10d16c
// body: available
// range: 0x10d16c-0x10d1d1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10d1ce to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0010d16c(undefined4 param_1,int *param_2,undefined4 param_3)

{
  uint __n;
  void *pvVar1;
  float fVar2;
  void *local_24;
  void *local_20;
  void *local_1c;
  
  local_24 = (void *)0x0;
  local_20 = (void *)0x0;
  __n = *param_2 * 8;
  local_1c = (void *)0x0;
  if (__n == 0) {
    local_24 = (void *)0x0;
  }
  else {
    if (0x1fffffff < (uint)((int)__n >> 3)) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    local_24 = operator_new(__n);
  }
  pvVar1 = (void *)((int)local_24 + __n);
  local_1c = pvVar1;
  if ((int)__n >> 3 != 0) {
    memcpy(local_24,param_2 + 1,__n);
  }
  local_20 = pvVar1;
  fVar2 = (float)FUN_0010cdd4(&local_24,param_3);
  if (local_24 != (void *)0x0) {
    operator_delete(local_24);
  }
  return 0.0 < fVar2;
}

