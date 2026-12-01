// rea decompile_all
// name: FUN_00206684
// address: 0x206684
// body: available
// range: 0x206684-0x2066cd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2066ca to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00206684(undefined4 *param_1)

{
  void *pvVar1;
  int iVar2;
  uint __n;
  uint uVar3;
  void *__src;
  void *pvVar4;
  
  __src = (void *)*param_1;
  __n = param_1[1] - (int)__src;
  iVar2 = (int)__n >> 1;
  if (iVar2 == param_1[2] - (int)__src >> 1) {
    return 0;
  }
  pvVar1 = (void *)0x0;
  uVar3 = __n;
  pvVar4 = __src;
  if (iVar2 != 0) {
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    pvVar1 = operator_new(__n);
    pvVar4 = (void *)*param_1;
    uVar3 = __n + (int)pvVar1;
    pvVar1 = memmove(pvVar1,__src,__n);
  }
  *param_1 = pvVar1;
  param_1[1] = uVar3;
  param_1[2] = uVar3;
  if (pvVar4 != (void *)0x0) {
    operator_delete(pvVar4);
  }
  return 1;
}

