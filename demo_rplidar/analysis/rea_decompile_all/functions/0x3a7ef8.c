// rea decompile_all
// name: FUN_003a7ef8
// address: 0x3a7ef8
// body: available
// range: 0x3a7ef8-0x3a7fe9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3a7fe6 to 0x393e54 FUN_00393e54 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a7ef8(int param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 auStack_24 [4];
  
  if (param_3 < 0x101 && ((*(uint *)(param_1 + 0x3b0) & 1) != 0 || param_3 != 0)) {
    if ((int)((uint)*(byte *)(param_1 + 0x29f) << 0x1e) < 0) {
      *(short *)(param_1 + 0x290) = (short)param_3;
      *(undefined4 *)(param_1 + 0x40c) = 0x22;
      FUN_003a7acc(&local_28,param_3 * 3);
      FUN_003a7acc(auStack_24,0x504c5445);
      FUN_003a49c0(param_1,&local_28,8);
      *(undefined4 *)(param_1 + 0x264) = 0x504c5445;
      FUN_0038fd8c(param_1);
      FUN_0038fda0(param_1,auStack_24,4);
      *(undefined4 *)(param_1 + 0x40c) = 0x42;
      if (param_3 != 0) {
        iVar1 = param_2 + 3;
        do {
          local_28 = *(undefined1 *)(iVar1 + -3);
          local_27 = *(undefined1 *)(iVar1 + -2);
          local_26 = *(undefined1 *)(iVar1 + -1);
          iVar1 = iVar1 + 3;
          FUN_003a7b90(param_1,&local_28);
        } while (iVar1 != param_2 + param_3 * 3 + 3);
      }
      FUN_003a7bb8(param_1);
      *(uint *)(param_1 + 0x1bc) = *(uint *)(param_1 + 0x1bc) | 2;
      return;
    }
    FUN_00393b74(param_1,"Ignoring request to write a PLTE chunk in grayscale PNG");
  }
  else {
    if (*(char *)(param_1 + 0x29f) == '\x03') {
                    /* WARNING: Subroutine does not return */
      FUN_00393e54(param_1,"Invalid number of colors in palette");
    }
    FUN_00393b74(param_1,"Invalid number of colors in palette");
  }
  return;
}

