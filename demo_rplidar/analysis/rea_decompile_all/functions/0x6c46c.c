// rea decompile_all
// name: FUN_0006c46c
// address: 0x6c46c
// body: available
// range: 0x6c46c-0x6c563 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x6c560 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_0006c46c(int *param_1,int *param_2)

{
  int iVar1;
  size_t __n;
  size_t __n_00;
  void *pvVar2;
  uint uVar3;
  size_t __n_01;
  void *__dest;
  void *__src;
  uint uVar4;
  
  if (param_2 == param_1) {
    return param_1;
  }
  iVar1 = param_2[1];
  __src = (void *)*param_2;
  __dest = (void *)*param_1;
  __n_01 = iVar1 - (int)__src;
  uVar4 = ((int)__n_01 >> 2) * -0x33333333;
  if ((uint)((param_1[2] - (int)__dest >> 2) * -0x33333333) < uVar4) {
    pvVar2 = (void *)0x0;
    if (uVar4 != 0) {
      if (0xccccccc < uVar4) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      pvVar2 = operator_new(__n_01);
      __dest = (void *)*param_1;
      if (uVar4 != 0) {
        memmove(pvVar2,__src,__n_01);
      }
    }
    if (__dest != (void *)0x0) {
      operator_delete(__dest);
    }
    iVar1 = __n_01 + (int)pvVar2;
    *param_1 = (int)pvVar2;
    param_1[2] = iVar1;
  }
  else {
    pvVar2 = (void *)param_1[1];
    __n = (int)pvVar2 - (int)__dest;
    uVar3 = ((int)__n >> 2) * -0x33333333;
    if (uVar3 < uVar4) {
      if (uVar3 != 0) {
        memmove(__dest,__src,__n);
        pvVar2 = (void *)param_1[1];
        __dest = (void *)*param_1;
        __src = (void *)*param_2;
        iVar1 = param_2[1];
        __n = (int)pvVar2 - (int)__dest;
      }
      __n_00 = iVar1 - (int)(__n + (int)__src);
      if (((int)__n_00 >> 2) * -0x33333333 != 0) {
        memmove(pvVar2,(void *)(__n + (int)__src),__n_00);
        iVar1 = __n_01 + *param_1;
        goto LAB_0006c4d0;
      }
    }
    else if (uVar4 != 0) {
      memmove(__dest,__src,__n_01);
      iVar1 = __n_01 + *param_1;
      goto LAB_0006c4d0;
    }
    iVar1 = __n_01 + (int)__dest;
  }
LAB_0006c4d0:
  param_1[1] = iVar1;
  return param_1;
}

