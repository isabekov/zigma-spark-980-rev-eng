// rea decompile_all
// name: FUN_001a9160
// address: 0x1a9160
// body: available
// range: 0x1a9160-0x1a91cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1a91cc to 0x19b30 <EXTERNAL>::__cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001a9160(int *param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  size_t __n;
  void *__dest;
  void *__src;
  
  iVar1 = param_1[1];
  if (iVar1 == *param_1) {
    if (0x1ffffffe < (uint)(iVar1 << 1)) {
                    /* WARNING: Subroutine does not return */
      __cxa_throw_bad_array_new_length();
    }
    __dest = operator_new__(iVar1 << 3);
    __src = (void *)param_1[7];
    __n = *param_1 << 2;
    if (__n != 0) {
      memmove(__dest,__src,__n);
    }
    uVar2 = param_1[1];
    if (__src != (void *)0x0 && 5 < uVar2) {
      operator_delete__(__src);
      uVar2 = param_1[1];
      __n = *param_1 << 2;
    }
    param_1[7] = (int)__dest;
    param_1[1] = uVar2 << 1;
  }
  else {
    __dest = (void *)param_1[7];
    __n = *param_1 << 2;
  }
  *(undefined4 *)((int)__dest + __n) = *param_2;
  *param_1 = *param_1 + 1;
  return;
}

