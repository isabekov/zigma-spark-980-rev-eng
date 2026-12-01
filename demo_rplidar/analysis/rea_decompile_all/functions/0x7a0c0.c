// rea decompile_all
// name: FUN_0007a0c0
// address: 0x7a0c0
// body: available
// range: 0x7a0c0-0x7a163 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x7a160 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0007a0c0(undefined4 *param_1,void *param_2,int param_3)

{
  size_t __n;
  void *pvVar1;
  size_t __n_00;
  uint uVar2;
  void *pvVar3;
  
  __n_00 = param_3 - (int)param_2;
  pvVar3 = (void *)*param_1;
  uVar2 = (int)__n_00 >> 2;
  if ((uint)(param_1[2] - (int)pvVar3 >> 2) < uVar2) {
    pvVar1 = (void *)0x0;
    if (uVar2 != 0) {
      if (0x3fffffff < uVar2) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      pvVar1 = operator_new(__n_00);
      pvVar3 = (void *)*param_1;
      if (uVar2 != 0) {
        memcpy(pvVar1,param_2,__n_00);
      }
    }
    if (pvVar3 != (void *)0x0) {
      operator_delete(pvVar3);
    }
    *param_1 = pvVar1;
    param_1[1] = __n_00 + (int)pvVar1;
    param_1[2] = __n_00 + (int)pvVar1;
    return;
  }
  pvVar1 = (void *)param_1[1];
  __n = (int)pvVar1 - (int)pvVar3;
  if (uVar2 <= (uint)((int)__n >> 2)) {
    if (uVar2 != 0) {
      memmove(pvVar3,param_2,__n_00);
    }
    param_1[1] = __n_00 + (int)pvVar3;
    return;
  }
  if ((int)__n >> 2 != 0) {
    memmove(pvVar3,param_2,__n);
    pvVar1 = (void *)param_1[1];
  }
  uVar2 = param_3 - (int)((int)param_2 + __n);
  if (uVar2 >> 2 == 0) {
    param_1[1] = (int)pvVar1 + uVar2;
    return;
  }
  pvVar3 = memmove(pvVar1,(void *)((int)param_2 + __n),uVar2);
  param_1[1] = (int)pvVar3 + uVar2;
  return;
}

