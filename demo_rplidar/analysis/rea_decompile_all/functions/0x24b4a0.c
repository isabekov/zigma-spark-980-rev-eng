// rea decompile_all
// name: FUN_0024b4a0
// address: 0x24b4a0
// body: available
// range: 0x24b4a0-0x24b511 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x24b50e to 0x19940 <EXTERNAL>::std::__throw_bad_cast (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0024b4a0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  int *piVar3;
  
  *(undefined4 *)(param_1 + 0xe8) = 0;
  iVar1 = FUN_0024b250();
  if (iVar1 == 0) {
    std::__ostream_insert<char,std::char_traits<char>>
              ((ostream *)&std::cout,"EvaluateJacobianAndGradientfaile",0x20);
    piVar3 = *(int **)(fdatasync + *(int *)(std::cout + -0xc));
    if (piVar3 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_cast();
    }
    if ((char)piVar3[7] == '\0') {
      std::ctype<char>::_M_widen_init();
      pcVar2 = *(code **)(*piVar3 + 0x18);
      if (pcVar2 != (code *)&LAB_000260ac_1) {
        (*pcVar2)(piVar3,10,pcVar2,&LAB_000260ac_1,param_4);
      }
    }
    std::ostream::put('0');
    std::ostream::flush();
  }
  *(undefined4 *)(param_1 + 0x230) = *(undefined4 *)(param_1 + 0xf0);
  *(undefined4 *)(param_1 + 0x234) = *(undefined4 *)(param_1 + 0xf4);
  return;
}

