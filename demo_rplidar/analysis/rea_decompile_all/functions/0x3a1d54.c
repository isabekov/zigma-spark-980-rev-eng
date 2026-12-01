// rea decompile_all
// name: FUN_003a1d54
// address: 0x3a1d54
// body: available
// range: 0x3a1d54-0x3a1dcd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3a1dca to 0x393ed0 FUN_00393ed0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a1d54(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  
  uVar2 = (param_2 & 0xff) - 0x5b;
  bVar1 = 0x39 < (param_2 & 0xff) - 0x41;
  bVar4 = uVar2 < 6 || bVar1;
  if (uVar2 >= 6 && !bVar1) {
    uVar3 = (param_2 & 0xffff) >> 8;
    uVar2 = uVar3 - 0x5b;
    bVar1 = 0x39 < uVar3 - 0x41;
    bVar4 = uVar2 < 6 || bVar1;
    if (uVar2 >= 6 && !bVar1) {
      uVar3 = (param_2 & 0xffffff) >> 0x10;
      uVar2 = uVar3 - 0x41;
      bVar1 = uVar3 - 0x5b < 6;
      bVar4 = 0x39 < uVar2 || bVar1;
      if ((0x39 >= uVar2 && !bVar1) &&
         (bVar4 = (param_2 >> 0x18) - 0x5b < 6, (param_2 >> 0x18) - 0x41 < 0x3a && !bVar4)) {
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00393ed0(param_1,"invalid chunk type",uVar2,bVar4,param_4);
}

