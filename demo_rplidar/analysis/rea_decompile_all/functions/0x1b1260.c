// rea decompile_all
// name: FUN_001b1260
// address: 0x1b1260
// body: available
// range: 0x1b1260-0x1b133d inclusive
// range: 0x1b136e-0x1b1371 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1b133a to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b136e to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001b1260(int param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 != param_2) {
    param_1 = param_1 + 0x30;
    iVar4 = param_3 + 0x30;
    do {
      if (param_3 != 0) {
        uVar1 = *(undefined1 *)(param_1 + -0x30);
        *(undefined4 *)(iVar4 + -0x2c) = 0;
        iVar3 = *(int *)(param_1 + -0x2c);
        *(undefined1 *)(iVar4 + -0x30) = uVar1;
        *(undefined4 *)(iVar4 + -0x24) = 0;
        *(undefined4 *)(iVar4 + -0x20) = 0;
        *(undefined4 *)(iVar4 + -0x1c) = 0;
        *(undefined4 *)(iVar4 + -0x18) = 0;
        *(undefined4 *)(iVar4 + -0x14) = 0;
        *(undefined4 *)(iVar4 + -0x10) = 1;
        *(undefined1 *)(iVar4 + -0xc) = 1;
        if (iVar3 != 0) {
          if (0x1fffffff < *(uint *)(param_1 + -0x14)) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
          pvVar2 = operator_new(*(uint *)(param_1 + -0x14) << 3);
          iVar3 = *(int *)(param_1 + -0x14);
          *(void **)(iVar4 + -0x2c) = pvVar2;
          memcpy(pvVar2,*(void **)(param_1 + -0x2c),iVar3 << 3);
        }
        FUN_001a85a4(param_3 + 8,param_1 + -0x28);
        *(undefined4 *)(iVar4 + -4) = 0;
        iVar3 = *(int *)(param_1 + -4);
        *(undefined4 *)(iVar4 + 4) = 0;
        *(undefined4 *)(iVar4 + 8) = 0;
        *(undefined4 *)(iVar4 + 0xc) = 0;
        *(undefined4 *)(iVar4 + 0x10) = 0;
        *(undefined4 *)(iVar4 + 0x14) = 0;
        *(undefined4 *)(iVar4 + 0x18) = 1;
        *(undefined1 *)(iVar4 + 0x1c) = 1;
        if (iVar3 != 0) {
          if (0x1fffffff < *(uint *)(param_1 + 0x14)) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
          pvVar2 = operator_new(*(uint *)(param_1 + 0x14) << 3);
          iVar3 = *(int *)(param_1 + 0x14);
          *(void **)(iVar4 + -4) = pvVar2;
          memcpy(pvVar2,*(void **)(param_1 + -4),iVar3 << 3);
        }
        FUN_001a85a4(iVar4,param_1);
      }
      iVar3 = param_1 + 0x24;
      param_3 = param_3 + 0x54;
      iVar4 = iVar4 + 0x54;
      param_1 = param_1 + 0x54;
    } while (param_2 != iVar3);
  }
  return param_3;
}

