// rea decompile_all
// name: FUN_00393fc4
// address: 0x393fc4
// body: available
// range: 0x393fc4-0x39403f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x393ff8 to 0x393e54 FUN_00393e54 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00393fc4(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  
  if (param_1 == 0) {
    return 0;
  }
  iVar2 = *(int *)(param_1 + 0x18c);
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 400) = 0;
    if (param_3 < 0x189) {
      *(int *)(param_1 + 0x18c) = param_1;
      iVar2 = param_1;
    }
    else {
      iVar2 = FUN_00394ed4(param_1,param_3);
      *(int *)(param_1 + 0x18c) = iVar2;
      if (iVar2 == 0) {
        return 0;
      }
      *(uint *)(param_1 + 400) = param_3;
    }
  }
  else {
    uVar1 = *(uint *)(param_1 + 400);
    if (uVar1 == 0) {
      if (iVar2 != param_1) {
                    /* WARNING: Subroutine does not return */
        FUN_00393e54(param_1,"Libpng jmp_buf still allocated");
      }
      uVar1 = 0x188;
    }
    if (uVar1 != param_3) {
      FUN_00393b74(param_1,"Application jmp_buf size changed");
      return 0;
    }
  }
  *(undefined4 *)(param_1 + 0x188) = param_2;
  return iVar2;
}

