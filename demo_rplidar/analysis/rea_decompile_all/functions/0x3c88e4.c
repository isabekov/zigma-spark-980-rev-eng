// rea decompile_all
// name: FUN_003c88e4
// address: 0x3c88e4
// body: available
// range: 0x3c88e4-0x3c8941 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3c893e to 0x19ca0 <EXTERNAL>::std::__throw_out_of_range_fmt (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003c88e4(int *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint local_3c [2];
  undefined1 local_31;
  undefined1 *local_30 [2];
  undefined1 auStack_28 [20];
  
  uVar2 = param_1[1];
  local_3c[0] = param_2;
  if (uVar2 < param_2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::substr",
               param_2,uVar2);
  }
  iVar1 = *param_1 + param_2;
  if (uVar2 - param_2 < 2) {
    iVar3 = iVar1 + (uVar2 - param_2);
  }
  else {
    iVar3 = iVar1 + 1;
  }
  local_30[0] = auStack_28;
  FUN_003c7d54(local_30,iVar1,iVar3);
  local_31 = 2;
  FUN_003c87d8(param_1 + 6,local_30,&local_31,local_3c);
  if (local_30[0] != auStack_28) {
    operator_delete(local_30[0]);
  }
  return;
}

