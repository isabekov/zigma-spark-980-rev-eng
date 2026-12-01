// rea decompile_all
// name: FUN_001715f0
// address: 0x1715f0
// body: available
// range: 0x1715f0-0x171685 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x171682 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_001715f0(int *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  void *__dest;
  void *__dest_00;
  int iVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  size_t __size;
  
  iVar1 = *param_3;
  iVar2 = param_3[1];
  iVar3 = param_3[2];
  iVar4 = param_3[3];
  if (iVar1 == 0) {
    pvVar5 = (void *)0x0;
    __dest_00 = (void *)0x0;
  }
  else {
    __size = iVar1 * 0x10;
    __dest = malloc(__size);
    memcpy(__dest,param_3 + 4,__size);
    if (__size == 0) {
      __dest_00 = (void *)0x0;
    }
    else {
      if (0xfffffff < (uint)((int)__size >> 4)) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      __dest_00 = operator_new(__size);
    }
    pvVar5 = (void *)((int)__dest_00 + __size);
    if ((int)__size >> 4 != 0) {
      memcpy(__dest_00,__dest,__size);
    }
    free(__dest);
  }
  param_1[4] = (int)__dest_00;
  param_1[5] = (int)pvVar5;
  *param_1 = iVar1;
  param_1[1] = iVar2;
  param_1[2] = iVar3;
  param_1[3] = iVar4;
  param_1[6] = (int)pvVar5;
  return param_1;
}

