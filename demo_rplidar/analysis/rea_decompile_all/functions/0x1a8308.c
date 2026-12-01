// rea decompile_all
// name: FUN_001a8308
// address: 0x1a8308
// body: available
// range: 0x1a8308-0x1a8395 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1a8392 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_001a8308(int *param_1,int *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  void *__dest;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  if (param_1 != param_2) {
    puVar1 = param_3;
    while( true ) {
      if (param_3 != (undefined4 *)0x0) {
        iVar2 = *param_1;
        iVar3 = param_1[1];
        *puVar1 = 0;
        puVar1[1] = 0;
        uVar4 = iVar3 - iVar2;
        puVar1[2] = 0;
        __dest = (void *)0x0;
        if ((int)uVar4 >> 3 != 0) {
          if (0x1fffffff < (uint)((int)uVar4 >> 3)) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
          __dest = operator_new(uVar4);
        }
        *puVar1 = __dest;
        puVar1[2] = uVar4 + (int)__dest;
        puVar1[1] = __dest;
        uVar4 = param_1[1] - *param_1;
        if (uVar4 >> 3 != 0) {
          __dest = memmove(__dest,(void *)*param_1,uVar4);
        }
        puVar1[1] = (int)__dest + uVar4;
      }
      param_3 = param_3 + 3;
      if (param_2 == param_1 + 3) break;
      puVar1 = puVar1 + 3;
      param_1 = param_1 + 3;
    }
  }
  return param_3;
}

