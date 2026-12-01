// rea decompile_all
// name: FUN_0024b528
// address: 0x24b528
// body: available
// range: 0x24b528-0x24b625 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x24b622 to 0x19940 <EXTERNAL>::std::__throw_bad_cast (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0024b528(int param_1)

{
  int iVar1;
  int *piVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  
  iVar1 = *(int *)(param_1 + 0x94) * *(int *)(param_1 + 0x90);
  *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_1 + 0x200);
  *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_1 + 0x204);
  *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_1 + 0x210);
  *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_1 + 0x214);
  *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_1 + 0x208);
  *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(param_1 + 0x20c);
  if (0 < iVar1) {
    memset(*(void **)(param_1 + 0x8c),0,iVar1 * 8);
  }
  iVar1 = FUN_0024b250(param_1);
  if (iVar1 == 0) {
    std::__ostream_insert<char,std::char_traits<char>>
              ((ostream *)&std::cout,"EvaluateJacobianAndGradientfaile",0x20);
    piVar2 = *(int **)(fdatasync + *(int *)(std::cout + -0xc));
    if (piVar2 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_cast();
    }
    if ((char)piVar2[7] == '\0') {
      std::ctype<char>::_M_widen_init();
      if (*(code **)(*piVar2 + 0x18) != (code *)&LAB_000260ac_1) {
        (**(code **)(*piVar2 + 0x18))(piVar2,10);
      }
    }
    std::ostream::put('0');
    std::ostream::flush();
  }
  *(undefined1 *)(param_1 + 0x55) = 1;
  dVar5 = *(double *)(param_1 + 0x170);
  dVar3 = pow((*(double *)(param_1 + 0x58) + *(double *)(param_1 + 0x58)) - 1.0,3.0);
  *(undefined1 *)(param_1 + 0x120) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0x40000000;
  dVar4 = 1.0 - dVar3;
  if (1.0 - dVar3 <= 0.3333333333333333) {
    dVar4 = 0.3333333333333333;
  }
  *(undefined4 *)(param_1 + 0x220) = *(undefined4 *)(param_1 + 0x218);
  *(undefined4 *)(param_1 + 0x224) = *(undefined4 *)(param_1 + 0x21c);
  *(double *)(param_1 + 0x170) = dVar5 / dVar4;
  return;
}

