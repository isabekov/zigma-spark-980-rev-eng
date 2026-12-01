// rea decompile_all
// name: FUN_00254a0e
// address: 0x254a0e
// body: available
// range: 0x254a0e-0x254a9d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x254a40 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00254a0e(undefined4 param_1,uint param_2,char *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  
  local_20 = param_2;
  local_1c = param_1;
  iVar1 = FUN_00254c6c(param_1);
  iVar2 = FUN_00254126(local_1c);
  if ((uint)(iVar1 - iVar2) < local_20) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error(param_3);
  }
  iVar1 = FUN_00254126(local_1c);
  local_18 = FUN_00254126(local_1c);
  piVar3 = (int *)FUN_001dcbf2(&local_18,&local_20);
  local_14 = *piVar3 + iVar1;
  uVar4 = FUN_00254126(local_1c);
  if ((local_14 < uVar4) || (uVar4 = FUN_00254c6c(local_1c), uVar4 < local_14)) {
    local_14 = FUN_00254c6c(local_1c);
  }
  return local_14;
}

