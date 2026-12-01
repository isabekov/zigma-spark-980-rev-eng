// rea decompile_all
// name: FUN_0017ec50
// address: 0x17ec50
// body: available
// range: 0x17ec50-0x17ecc1 inclusive
// range: 0x17eccc-0x17eccf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x17eccc to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0017ec50(undefined4 param_1,int param_2)

{
  void *__dest;
  uint uVar1;
  size_t __n;
  void *__src;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  
  if (param_2 == 0) {
    return;
  }
  uVar1 = *(int *)(param_2 + 0x1c) - *(int *)(param_2 + 0x18);
  uVar2 = (int)uVar1 >> 2;
  if (uVar2 == 0) {
    *(int *)(param_2 + 0x1c) = *(int *)(param_2 + 0x18);
    return;
  }
  if (0x3fffffff < uVar2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_bad_alloc();
  }
  __dest = operator_new(uVar1);
  __src = *(void **)(param_2 + 0x18);
  __n = *(int *)(param_2 + 0x1c) - (int)__src;
  iVar5 = (int)__n >> 2;
  if (iVar5 == 0) {
    *(void **)(param_2 + 0x1c) = __src;
  }
  else {
    puVar4 = (undefined4 *)((int)__dest + -4);
    iVar3 = 0;
    memmove(__dest,__src,__n);
    do {
      puVar4 = puVar4 + 1;
      FUN_0017ec50(param_1,*puVar4);
      iVar3 = iVar3 + 1;
    } while (iVar3 != iVar5);
    *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(param_2 + 0x18);
  }
  operator_delete(__dest);
  return;
}

