// rea decompile_all
// name: FUN_003a0f4c
// address: 0x3a0f4c
// body: available
// range: 0x3a0f4c-0x3a100d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3a100a to 0x393ed0 FUN_00393ed0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a0f4c(int param_1,int param_2,int param_3)

{
  int iVar1;
  byte local_24;
  byte local_23;
  byte local_22;
  byte local_21;
  byte local_20;
  byte local_1f;
  byte local_1e;
  byte local_1d;
  undefined1 local_1c;
  
  if (-1 < *(int *)(param_1 + 0x1bc) << 0x1f) {
                    /* WARNING: Subroutine does not return */
    FUN_00393ed0(param_1,"missing IHDR");
  }
  if (*(int *)(param_1 + 0x1bc) << 0x1d < 0) {
    FUN_0039faa4(param_1,param_3);
    FUN_00393eec(param_1,"out of place");
    return;
  }
  if ((param_2 != 0) && (*(int *)(param_2 + 8) << 0x18 < 0)) {
    FUN_0039faa4(param_1,param_3);
    FUN_00393eec(param_1,"duplicate");
    return;
  }
  if (param_3 == 9) {
    FUN_0039f908(param_1,&local_24);
    iVar1 = FUN_0039faa4(param_1,0);
    if (iVar1 == 0) {
      FUN_003a34e0(param_1,param_2,
                   (uint)local_23 * 0x10000 + (uint)local_24 * 0x1000000 + (uint)local_21 +
                   (uint)local_22 * 0x100,
                   (uint)local_1f * 0x10000 + (uint)local_20 * 0x1000000 + (uint)local_1d +
                   (uint)local_1e * 0x100,local_1c);
    }
  }
  else {
    FUN_0039faa4(param_1,param_3);
    FUN_00393eec(param_1,"invalid");
  }
  return;
}

