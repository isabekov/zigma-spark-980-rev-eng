// rea decompile_all
// name: FUN_001a85a4
// address: 0x1a85a4
// body: available
// range: 0x1a85a4-0x1a8601 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1a85fe to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001a85a4(int param_1,int param_2)

{
  undefined1 uVar1;
  void *__dest;
  void *pvVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  if (param_2 != param_1) {
    iVar3 = *(int *)(param_2 + 0x10);
    __dest = *(void **)(param_1 + 4);
    if (iVar3 != *(int *)(param_1 + 0x10)) {
      operator_delete(__dest);
      iVar3 = *(int *)(param_2 + 0x10);
      *(int *)(param_1 + 0x10) = iVar3;
      if (0x3fffffff < (uint)(iVar3 * 3)) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      __dest = operator_new(iVar3 * 0xc);
      iVar3 = *(int *)(param_2 + 0x10);
      *(void **)(param_1 + 4) = __dest;
      iVar5 = *(int *)(param_1 + 0x10) * 4;
      *(int *)(param_1 + 0x10) = iVar3;
      pvVar2 = (void *)((int)__dest + iVar5);
      *(void **)(param_1 + 8) = pvVar2;
      *(void **)(param_1 + 0xc) = (void *)(iVar5 + (int)pvVar2);
    }
    memcpy(__dest,*(void **)(param_2 + 4),iVar3 * 0xc);
    uVar4 = *(undefined4 *)(param_2 + 0x18);
    uVar1 = *(undefined1 *)(param_2 + 0x1c);
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 0x14);
    *(undefined4 *)(param_1 + 0x18) = uVar4;
    *(undefined1 *)(param_1 + 0x1c) = uVar1;
  }
  return param_1;
}

