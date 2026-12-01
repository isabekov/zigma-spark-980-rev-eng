// rea decompile_all
// name: FUN_003a7be4
// address: 0x3a7be4
// body: available
// range: 0x3a7be4-0x3a7c63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3a7c60 to 0x393e54 FUN_00393e54 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a7be4(int param_1,byte *param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [8];
  
  uVar1 = (uint)param_2[1] << 0x10 | (uint)*param_2 << 0x18 | (uint)param_2[3] |
          (uint)param_2[2] << 8;
  if (param_1 != 0) {
    if (param_4 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00393e54(param_1,"length exceeds PNG maxima");
    }
    *(undefined4 *)(param_1 + 0x40c) = 0x22;
    FUN_003a7acc(auStack_28,param_4);
    FUN_003a7acc(auStack_24,uVar1);
    FUN_003a49c0(param_1,auStack_28,8);
    *(uint *)(param_1 + 0x264) = uVar1;
    FUN_0038fd8c(param_1);
    FUN_0038fda0(param_1,auStack_24,4);
    *(undefined4 *)(param_1 + 0x40c) = 0x42;
    FUN_003a7b90(param_1,param_3,param_4);
    FUN_003a7bb8(param_1);
  }
  return;
}

