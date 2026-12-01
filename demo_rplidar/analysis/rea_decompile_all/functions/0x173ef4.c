// rea decompile_all
// name: FUN_00173ef4
// address: 0x173ef4
// body: available
// range: 0x173ef4-0x173f65 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x173f62 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00173ef4(int *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  void *pvVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  if (0xfffffffU -
      ((param_1[6] - param_1[7] >> 4) + ((param_1[9] - param_1[5] >> 2) + -1) * 0x20 +
      (param_1[4] - param_1[2] >> 4)) < param_2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("deque::_M_new_elements_at_back");
  }
  uVar4 = param_2 + 0x1f >> 5;
  if ((uint)(param_1[1] - (param_1[9] - *param_1 >> 2)) < uVar4 + 1) {
    FUN_0017292c(param_1,uVar4,0,param_1[1],param_4);
  }
  if (uVar4 == 0) {
    return;
  }
  uVar2 = 1;
  do {
    iVar3 = param_1[9];
    pvVar1 = operator_new(0x200);
    *(void **)(iVar3 + uVar2 * 4) = pvVar1;
    uVar2 = uVar2 + 1;
  } while (uVar2 <= uVar4);
  return;
}

