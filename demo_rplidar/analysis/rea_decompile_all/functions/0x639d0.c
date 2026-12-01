// rea decompile_all
// name: FUN_000639d0
// address: 0x639d0
// body: available
// range: 0x639d0-0x63a73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x63a6c to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x63a70 to 0x18df0 <EXTERNAL>::std::__throw_bad_function_call (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000639d0(int param_1,undefined4 param_2,int *param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined1 param_7)

{
  void *__dest;
  uint __n;
  int iVar1;
  uint uVar2;
  void *__src;
  undefined1 local_2d;
  void *local_2c;
  void *local_28;
  int local_24;
  
  __src = (void *)*param_3;
  local_2c = (void *)0x0;
  local_28 = (void *)0x0;
  uVar2 = param_3[1] - (int)__src;
  local_24 = 0;
  if ((int)uVar2 >> 2 == 0) {
    iVar1 = 0;
    __dest = (void *)0x0;
    __n = uVar2;
  }
  else {
    if (0x3fffffff < (uint)((int)uVar2 >> 2)) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    __dest = operator_new(uVar2);
    __src = (void *)*param_3;
    __n = param_3[1] - (int)__src;
    iVar1 = (int)__n >> 2;
  }
  local_24 = uVar2 + (int)__dest;
  local_2c = __dest;
  if (iVar1 != 0) {
    local_28 = __dest;
    memcpy(__dest,__src,__n);
  }
  local_28 = (void *)((int)__dest + __n);
  local_2d = param_7;
  if (*(int *)(param_1 + 0xff4) == 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_bad_function_call();
  }
  (**(code **)(param_1 + 0xff8))
            (param_1 + 0xfec,param_2,&local_2c,param_4,param_5,param_6,&local_2d);
  if (local_2c != (void *)0x0) {
    operator_delete(local_2c);
  }
  return;
}

