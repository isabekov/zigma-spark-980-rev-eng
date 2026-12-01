// rea decompile_all
// name: FUN_001c3c88
// address: 0x1c3c88
// body: available
// range: 0x1c3c88-0x1c3d71 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1c3d6e to 0x19940 <EXTERNAL>::std::__throw_bad_cast (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_001c3c88(int param_1,int param_2)

{
  int *piVar1;
  double dVar2;
  double dVar3;
  
  dVar3 = *(double *)(param_1 + 0x38);
  if (dVar3 == 0.0) {
    std::__ostream_insert<char,std::char_traits<char>>
              ((ostream *)&std::cout,"Warning: Room Area hasn\'t been set for this room.",0x31);
    piVar1 = *(int **)(fdatasync + *(int *)(std::cout + -0xc));
    if (piVar1 == (int *)0x0) goto LAB_001c3d6e;
    if ((char)piVar1[7] == '\0') {
      std::ctype<char>::_M_widen_init();
      if (*(code **)(*piVar1 + 0x18) != (code *)&LAB_000260ac_1) {
        (**(code **)(*piVar1 + 0x18))(piVar1,10);
      }
    }
    dVar3 = -1.0;
    std::ostream::put('0');
    std::ostream::flush();
  }
  dVar2 = *(double *)(param_2 + 0x38);
  if (dVar2 == 0.0) {
    std::__ostream_insert<char,std::char_traits<char>>
              ((ostream *)&std::cout,"Warning: Room Area hasn\'t been set for this room.",0x31);
    piVar1 = *(int **)(fdatasync + *(int *)(std::cout + -0xc));
    if (piVar1 == (int *)0x0) {
LAB_001c3d6e:
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_cast();
    }
    if ((char)piVar1[7] == '\0') {
      std::ctype<char>::_M_widen_init();
      if (*(code **)(*piVar1 + 0x18) != (code *)&LAB_000260ac_1) {
        (**(code **)(*piVar1 + 0x18))(piVar1,10);
      }
    }
    std::ostream::put('0');
    std::ostream::flush();
    dVar2 = -1.0;
  }
  return dVar3 < dVar2;
}

