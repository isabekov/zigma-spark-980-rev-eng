// rea decompile_all
// name: FUN_00189338
// address: 0x189338
// body: available
// range: 0x189338-0x1893ed inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1893ea to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00189338(int param_1,int *param_2)

{
  void *pvVar1;
  size_t __n;
  int iVar2;
  size_t __n_00;
  void *__dest;
  uint uVar3;
  void *__src;
  
  if (param_2 == (int *)(param_1 + 0x3c)) {
    return;
  }
  iVar2 = *(int *)(param_1 + 0x40);
  __src = *(void **)(param_1 + 0x3c);
  __dest = (void *)*param_2;
  __n_00 = iVar2 - (int)__src;
  uVar3 = (int)__n_00 >> 2;
  if ((uint)(param_2[2] - (int)__dest >> 2) < uVar3) {
    pvVar1 = (void *)0x0;
    if (uVar3 != 0) {
      if (0x3fffffff < uVar3) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      pvVar1 = operator_new(__n_00);
      __dest = (void *)*param_2;
      if (uVar3 != 0) {
        memmove(pvVar1,__src,__n_00);
      }
    }
    if (__dest != (void *)0x0) {
      operator_delete(__dest);
    }
    iVar2 = __n_00 + (int)pvVar1;
    *param_2 = (int)pvVar1;
    param_2[2] = iVar2;
  }
  else {
    pvVar1 = (void *)param_2[1];
    __n = (int)pvVar1 - (int)__dest;
    if ((uint)((int)__n >> 2) < uVar3) {
      if ((int)__n >> 2 != 0) {
        memmove(__dest,__src,__n);
        pvVar1 = (void *)param_2[1];
        __dest = (void *)*param_2;
        __src = *(void **)(param_1 + 0x3c);
        iVar2 = *(int *)(param_1 + 0x40);
        __n = (int)pvVar1 - (int)__dest;
      }
      uVar3 = iVar2 - (int)(__n + (int)__src);
      if (uVar3 >> 2 != 0) {
        memmove(pvVar1,(void *)(__n + (int)__src),uVar3);
        iVar2 = __n_00 + *param_2;
        goto LAB_00189376;
      }
    }
    else if (uVar3 != 0) {
      memmove(__dest,__src,__n_00);
      iVar2 = __n_00 + *param_2;
      goto LAB_00189376;
    }
    iVar2 = __n_00 + (int)__dest;
  }
LAB_00189376:
  param_2[1] = iVar2;
  return;
}

