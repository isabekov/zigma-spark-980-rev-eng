// rea decompile_all
// name: FUN_0039f88c
// address: 0x39f88c
// body: available
// range: 0x39f88c-0x39f8fd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x39f8de to 0x393e54 FUN_00393e54 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x39f8fa to 0x393e54 FUN_00393e54 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0039f88c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = (uint)*(byte *)(param_1 + 0x2a5);
  if (7 < uVar2) {
    return;
  }
  *(undefined4 *)(param_1 + 0x40c) = 0x11;
  FUN_003994b4(param_1,uVar2 + 0x20 + param_2,8 - uVar2,0x11,param_4);
  *(undefined1 *)(param_1 + 0x2a5) = 8;
  iVar1 = FUN_0038fd44(param_2 + 0x20,uVar2,8 - uVar2);
  if (iVar1 == 0) {
    if (uVar2 < 3) {
      *(uint *)(param_1 + 0x1bc) = *(uint *)(param_1 + 0x1bc) | 0x1000;
    }
    return;
  }
  if ((uVar2 < 4) && (iVar1 = FUN_0038fd44(param_2 + 0x20,uVar2,4 - uVar2), iVar1 != 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00393e54(param_1,"Not a PNG file");
  }
                    /* WARNING: Subroutine does not return */
  FUN_00393e54(param_1,"PNG file corrupted by ASCII conversion");
}

