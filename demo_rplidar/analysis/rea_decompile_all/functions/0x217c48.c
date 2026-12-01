// rea decompile_all
// name: FUN_00217c48
// address: 0x217c48
// body: available
// range: 0x217c48-0x217cdf inclusive
// range: 0x217cec-0x217cef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x217cec to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00217c48(undefined4 *param_1,uint param_2)

{
  undefined4 *__s;
  int extraout_r1;
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  if (param_2 == 1) {
    __s = param_1 + 6;
    *__s = 0;
  }
  else {
    if (0x3fffffff < param_2) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    __s = operator_new(param_2 << 2);
    memset(__s,0,param_2 << 2);
  }
  piVar2 = (int *)param_1[2];
  param_1[2] = 0;
  if (piVar2 != (int *)0x0) {
    iVar3 = 0;
    do {
      while( true ) {
        __aeabi_uidivmod(piVar2[2],param_2);
        piVar1 = (int *)*piVar2;
        if ((int *)__s[extraout_r1] == (int *)0x0) break;
        *piVar2 = *(int *)__s[extraout_r1];
        *(int **)__s[extraout_r1] = piVar2;
LAB_00217c9a:
        piVar2 = piVar1;
        if (piVar1 == (int *)0x0) goto LAB_00217cca;
      }
      *piVar2 = param_1[2];
      param_1[2] = piVar2;
      __s[extraout_r1] = param_1 + 2;
      if (*piVar2 == 0) {
        iVar3 = extraout_r1;
        goto LAB_00217c9a;
      }
      __s[iVar3] = piVar2;
      piVar2 = piVar1;
      iVar3 = extraout_r1;
    } while (piVar1 != (int *)0x0);
  }
LAB_00217cca:
  if ((undefined4 *)*param_1 != param_1 + 6) {
    operator_delete((undefined4 *)*param_1);
  }
  *param_1 = __s;
  param_1[1] = param_2;
  return;
}

