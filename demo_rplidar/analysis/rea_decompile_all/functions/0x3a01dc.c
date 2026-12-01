// rea decompile_all
// name: FUN_003a01dc
// address: 0x3a01dc
// body: available
// range: 0x3a01dc-0x3a027b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3a0278 to 0x393ed0 FUN_00393ed0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a01dc(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 local_11;
  
  if (-1 < (int)(*(uint *)(param_1 + 0x1bc) << 0x1f)) {
                    /* WARNING: Subroutine does not return */
    FUN_00393ed0(param_1,"missing IHDR");
  }
  if ((*(uint *)(param_1 + 0x1bc) & 6) != 0) {
    FUN_0039faa4(param_1,param_3);
    FUN_00393eec(param_1,"out of place");
    return;
  }
  if (param_3 == 1) {
    FUN_0039f908(param_1,&local_11);
    iVar1 = FUN_0039faa4(param_1,0);
    if ((iVar1 == 0) && (uVar2 = (uint)*(ushort *)(param_1 + 0x46e), -1 < (int)(uVar2 << 0x10))) {
      if ((int)(uVar2 << 0x1d) < 0) {
        *(ushort *)(param_1 + 0x46e) = ~((ushort)~(ushort)((uVar2 << 0x11) >> 0x10) >> 1);
        FUN_00390724(param_1,param_2);
        FUN_00393eec(param_1,"too many profiles");
      }
      else {
        FUN_003925e4(param_1,param_1 + 0x424,local_11);
        FUN_00390724(param_1,param_2);
      }
    }
  }
  else {
    FUN_0039faa4(param_1,param_3);
    FUN_00393eec(param_1,"invalid");
  }
  return;
}

