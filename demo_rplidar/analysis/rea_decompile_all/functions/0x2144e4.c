// rea decompile_all
// name: FUN_002144e4
// address: 0x2144e4
// body: available
// range: 0x2144e4-0x21455d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x21455a to 0x19ca0 <EXTERNAL>::std::__throw_out_of_range_fmt (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002144e4(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  code *pcVar4;
  uint uVar5;
  void *local_1c;
  int local_18;
  
  iVar1 = (**(code **)(*param_2 + 0x20))(param_2,*(undefined4 *)(param_1 + 4));
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 8) = 0;
  }
  (**(code **)(*param_2 + 0xc))(&local_1c,param_2,*(undefined4 *)(param_1 + 4));
  uVar3 = *(uint *)(param_1 + 8);
  if (uVar3 < (uint)(local_18 - (int)local_1c >> 3)) {
    uVar5 = 0;
    pcVar4 = *(code **)(*param_2 + 0x1c);
    while( true ) {
      (*pcVar4)(param_2,(void *)((int)local_1c + uVar5 * 8));
      uVar5 = uVar5 + 1;
      uVar3 = *(uint *)(param_1 + 8);
      uVar2 = local_18 - (int)local_1c >> 3;
      if (uVar2 <= uVar3 + uVar5) break;
      pcVar4 = *(code **)(*param_2 + 0x1c);
      if (uVar2 <= uVar5) {
                    /* WARNING: Subroutine does not return */
        std::__throw_out_of_range_fmt
                  ("vector::_M_range_check: __n (which is %zu) >= this->size() (which is %zu)",uVar5
                  );
      }
    }
  }
  if (uVar3 == 0) {
    *(undefined1 *)(param_1 + 0xc) = 1;
  }
  if (local_1c != (void *)0x0) {
    operator_delete(local_1c);
  }
  return;
}

