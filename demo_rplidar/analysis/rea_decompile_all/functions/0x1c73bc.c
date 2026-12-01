// rea decompile_all
// name: FUN_001c73bc
// address: 0x1c73bc
// body: available
// range: 0x1c73bc-0x1c7453 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1c7450 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001c73bc(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int *param_5)

{
  void *__dest;
  int iVar1;
  uint __n;
  void *__dest_00;
  uint uVar2;
  void *__src;
  undefined4 uVar3;
  undefined4 extraout_s1;
  
  uVar3 = FUN_001c6d80(param_1,param_3,param_4,1,param_4);
  iVar1 = *(int *)(param_1 + 0xc);
  param_2 = param_2 * 0xc;
  __dest_00 = (void *)*param_5;
  *(ulonglong *)(*(int *)(iVar1 + param_2) + 0xc0) = CONCAT44(extraout_s1,uVar3);
  param_5[1] = (int)__dest_00;
  if (param_5 != (int *)(iVar1 + param_2)) {
    __src = *(void **)(iVar1 + param_2);
    __n = ((int *)(iVar1 + param_2))[1] - (int)__src;
    uVar2 = (int)__n >> 3;
    if ((uint)(param_5[2] - (int)__dest_00 >> 3) < uVar2) {
      __dest = (void *)0x0;
      if (uVar2 != 0) {
        if (0x1fffffff < uVar2) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_alloc();
        }
        __dest = operator_new(__n);
        __dest_00 = (void *)*param_5;
        if (uVar2 != 0) {
          memmove(__dest,__src,__n);
        }
      }
      if (__dest_00 != (void *)0x0) {
        operator_delete(__dest_00);
      }
      iVar1 = __n + (int)__dest;
      *param_5 = (int)__dest;
      param_5[2] = iVar1;
    }
    else if (uVar2 == 0) {
      iVar1 = __n + (int)__dest_00;
    }
    else {
      memmove(__dest_00,__src,__n);
      iVar1 = __n + *param_5;
    }
    param_5[1] = iVar1;
  }
  return;
}

