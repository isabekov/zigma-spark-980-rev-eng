// rea decompile_all
// name: FUN_00394de8
// address: 0x394de8
// body: available
// range: 0x394de8-0x394e77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x394e74 to 0x393e54 FUN_00393e54 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_00394de8(undefined4 param_1,void *param_2,uint param_3,uint param_4,int param_5)

{
  uint uVar1;
  void *__dest;
  uint uVar2;
  size_t __n;
  bool bVar3;
  
  bVar3 = param_5 == 0;
  uVar1 = 0;
  if (!bVar3) {
    uVar1 = param_4;
  }
  uVar2 = param_4;
  if ((bVar3 || param_4 == 0) || (int)uVar1 < 0) {
    uVar2 = 1;
  }
  if ((!bVar3 && param_4 != 0) && (int)uVar1 >= 0) {
    uVar2 = 0;
  }
  uVar2 = uVar2 | param_3 >> 0x1f;
  if (uVar2 == 0) {
    uVar2 = (uint)(param_2 == (void *)0x0);
    if ((int)param_3 < 1) {
      uVar2 = 0;
    }
    if (uVar2 == 0) {
      if ((int)param_4 <= (int)(0x7fffffff - param_3)) {
        uVar1 = __aeabi_uidiv(0xffffffff,param_5);
        if ((param_4 + param_3 <= uVar1) &&
           (__dest = (void *)FUN_00394d8c(param_1,(param_4 + param_3) * param_5),
           __dest != (void *)0x0)) {
          __n = 0;
          if (param_3 != 0) {
            __n = param_5 * param_3;
            memcpy(__dest,param_2,__n);
          }
          memset((void *)((int)__dest + __n),0,param_5 * param_4);
          return __dest;
        }
      }
      return (void *)0x0;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00393e54(param_1,"internal error: array realloc",param_3,uVar2,param_4);
}

