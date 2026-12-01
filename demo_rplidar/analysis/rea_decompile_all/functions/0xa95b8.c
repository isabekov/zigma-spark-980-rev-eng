// rea decompile_all
// name: FUN_000a95b8
// address: 0xa95b8
// body: available
// range: 0xa95b8-0xa96e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xa96dc to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xa96e0 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000a96a0) */

void FUN_000a95b8(undefined4 *param_1)

{
  void *pvVar1;
  int iVar2;
  void *__dest;
  size_t __n;
  uint uVar3;
  size_t __n_00;
  void *__src;
  
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048f6bc);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  DAT_0048f6d4 = *param_1;
  DAT_0048f6d8 = param_1[1];
  DAT_0048f6dc = param_1[2];
  DAT_0048f6e0 = param_1[3];
  DAT_0048f6e4 = param_1[4];
  if (param_1 != &DAT_0048f6d4) {
    iVar2 = param_1[6];
    __src = (void *)param_1[5];
    __n_00 = iVar2 - (int)__src;
    uVar3 = (int)__n_00 >> 2;
    if ((uint)((int)DAT_0048f6f0 - (int)DAT_0048f6e8 >> 2) < uVar3) {
      __dest = (void *)0x0;
      pvVar1 = DAT_0048f6e8;
      if (uVar3 != 0) {
        if (0x3fffffff < uVar3) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_alloc();
        }
        __dest = operator_new(__n_00);
        pvVar1 = DAT_0048f6e8;
        if (uVar3 != 0) {
          memmove(__dest,__src,__n_00);
        }
      }
      if (pvVar1 != (void *)0x0) {
        operator_delete(pvVar1);
      }
      DAT_0048f6ec = (void *)(__n_00 + (int)__dest);
      DAT_0048f6e8 = __dest;
      DAT_0048f6f0 = DAT_0048f6ec;
    }
    else {
      __n = (int)DAT_0048f6ec - (int)DAT_0048f6e8;
      if ((uint)((int)__n >> 2) < uVar3) {
        if ((int)__n >> 2 != 0) {
          memmove(DAT_0048f6e8,__src,__n);
          __src = (void *)param_1[5];
          iVar2 = param_1[6];
          __n = (int)DAT_0048f6ec - (int)DAT_0048f6e8;
        }
        uVar3 = iVar2 - (int)(__n + (int)__src);
        if (uVar3 >> 2 != 0) {
          memmove(DAT_0048f6ec,(void *)(__n + (int)__src),uVar3);
        }
      }
      else if (uVar3 != 0) {
        memmove(DAT_0048f6e8,__src,__n_00);
        DAT_0048f6ec = (void *)(__n_00 + (int)DAT_0048f6e8);
        goto LAB_000a9636;
      }
      DAT_0048f6ec = (void *)(__n_00 + (int)DAT_0048f6e8);
    }
  }
LAB_000a9636:
  FUN_000a92e4(&DAT_0048f6f4,param_1 + 8);
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048f6bc);
  return;
}

