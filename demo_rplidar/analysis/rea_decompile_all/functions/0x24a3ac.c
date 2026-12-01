// rea decompile_all
// name: FUN_0024a3ac
// address: 0x24a3ac
// body: available
// range: 0x24a3ac-0x24a407 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x24a3f0 to 0xe5344 FUN_000e5344 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0024a3ac(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  
  if ((param_2 != 0 && param_3 != 0) &&
     (iVar1 = __aeabi_idiv(0x7fffffff,param_3,param_3,param_4,param_4), iVar1 < param_2)) {
LAB_0024a3f0:
                    /* WARNING: Subroutine does not return */
    FUN_000e5344();
  }
  uVar2 = param_3 * param_2;
  if (uVar2 != param_1[2] * param_1[1]) {
    if (*param_1 != 0) {
      free(*(void **)(*param_1 + -4));
    }
    if (uVar2 != 0) {
      if (uVar2 < 0x20000000) {
        iVar1 = FUN_000e5378(uVar2 * 8);
        param_1[1] = param_2;
        *param_1 = iVar1;
        param_1[2] = param_3;
        return;
      }
      goto LAB_0024a3f0;
    }
    *param_1 = 0;
  }
  param_1[1] = param_2;
  param_1[2] = param_3;
  return;
}

