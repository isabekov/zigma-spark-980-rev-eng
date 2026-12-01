// rea decompile_all
// name: FUN_003bde80
// address: 0x3bde80
// body: available
// range: 0x3bde80-0x3bdee5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3bdee2 to 0x3bdd48 FUN_003bdd48 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003bde80(undefined4 param_1)

{
  int *piVar1;
  undefined1 auStack_108 [260];
  
  if (DAT_00573d90 != 0x20de8101) {
    DAT_00573d90 = 0x20de8101;
    FUN_003bdce8("Operating system error: ");
    piVar1 = __errno_location();
    FUN_003bddcc(*piVar1,auStack_108,0x100);
    FUN_003bdce8();
    FUN_003bdce8(&DAT_003cc410);
    FUN_003bdce8(param_1);
    FUN_003bdce8(&DAT_003cc410);
    FUN_003bdd8c(1);
  }
                    /* WARNING: Subroutine does not return */
  FUN_003bdd48();
}

