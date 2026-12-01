// rea decompile_all
// name: FUN_003a3504
// address: 0x3a3504
// body: available
// range: 0x3a3504-0x3a35c5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3a352a to 0x393b74 FUN_00393b74 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3a35ba to 0x393f04 FUN_00393f04 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3a35c2 to 0x393e54 FUN_00393e54 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a3504(int param_1,int param_2,void *param_3,uint param_4)

{
  void *__dest;
  uint uVar1;
  uint uVar2;
  
  if (param_2 == 0 || param_1 == 0) {
    return;
  }
  if (0x100 < param_4) {
    if (*(char *)(param_2 + 0x19) == '\x03') {
                    /* WARNING: Subroutine does not return */
      FUN_00393e54(param_1,"Invalid palette length");
    }
    FUN_00393b74(param_1,"Invalid palette length");
    return;
  }
  if (param_3 == (void *)0x0 && 0 < (int)param_4) {
LAB_003a35ae:
    FUN_00393f04(param_1,"Invalid palette",2);
    return;
  }
  if (param_4 == 0) {
    if (-1 < *(int *)(param_1 + 0x3b0) << 0x1f) goto LAB_003a35ae;
    FUN_0038fe70(param_1,param_2,0x1000);
    __dest = (void *)FUN_00394e9c(param_1,0x300);
    *(void **)(param_1 + 0x28c) = __dest;
  }
  else {
    FUN_0038fe70(param_1,param_2,0x1000,0);
    __dest = (void *)FUN_00394e9c(param_1,0x300);
    *(void **)(param_1 + 0x28c) = __dest;
    memcpy(__dest,param_3,param_4 * 3);
  }
  uVar1 = *(uint *)(param_2 + 0xe8);
  uVar2 = *(uint *)(param_2 + 8);
  *(short *)(param_1 + 0x290) = (short)param_4;
  *(short *)(param_2 + 0x14) = (short)param_4;
  *(void **)(param_2 + 0x10) = __dest;
  *(uint *)(param_2 + 0xe8) = uVar1 | 0x1000;
  *(uint *)(param_2 + 8) = uVar2 | 8;
  return;
}

