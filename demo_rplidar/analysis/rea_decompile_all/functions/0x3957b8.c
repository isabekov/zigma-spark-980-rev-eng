// rea decompile_all
// name: FUN_003957b8
// address: 0x3957b8
// body: available
// range: 0x3957b8-0x3957df inclusive
// range: 0x3957e4-0x395809 inclusive
// range: 0x39580e-0x39598b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3958a2 to 0x393e54 FUN_00393e54 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x395960 to 0x393e54 FUN_00393e54 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_003957b8(undefined4 *param_1,uint param_2,int param_3,int param_4,uint param_5,int param_6)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  
  if (param_3 == 3) {
    param_3 = param_1[8];
  }
  if (param_3 == 0) {
    iVar4 = *(int *)(**(int **)*param_1 + 0x424);
    uVar5 = FUN_003925cc(iVar4);
    if ((int)uVar5 == 0) {
      param_1[8] = 4;
      goto switchD_003957dc_caseD_4;
    }
    if ((99999 < iVar4) ||
       ((iVar4 != 0 &&
        (iVar2 = iVar4 * 0xb + 2,
        iVar2 = FUN_003925cc(iVar2 / 5,(int)((ulonglong)uVar5 >> 0x20),iVar2 * 0x66666667),
        iVar2 != 0)))) {
      param_1[8] = 3;
      uVar1 = FUN_00391ac8(iVar4);
      param_3 = param_1[8];
      param_1[9] = uVar1;
      goto LAB_003957d6;
    }
    param_1[8] = 1;
switchD_003957dc_caseD_1:
    param_2 = (uint)(ushort)(&DAT_00414774)[param_2];
  }
  else {
LAB_003957d6:
    switch(param_3) {
    case 1:
      goto switchD_003957dc_caseD_1;
    case 2:
      break;
    case 3:
      param_2 = FUN_00392f90(param_2 * 0x101,param_1[9]);
      break;
    case 4:
switchD_003957dc_caseD_4:
      param_2 = param_2 * 0x101;
      break;
    default:
                    /* WARNING: Subroutine does not return */
      FUN_00393e54(**(undefined4 **)*param_1,"unexpected encoding (internal error)");
    }
  }
  if (param_6 == 3) {
    iVar4 = param_1[8];
  }
  else {
    iVar4 = param_6;
  }
  if (iVar4 == 0) {
    iVar4 = *(int *)(**(int **)*param_1 + 0x424);
    uVar5 = FUN_003925cc(iVar4);
    if ((int)uVar5 == 0) {
      param_1[8] = 4;
      goto switchD_00395806_caseD_4;
    }
    if ((99999 < iVar4) ||
       ((iVar4 != 0 &&
        (iVar2 = iVar4 * 0xb + 2,
        iVar2 = FUN_003925cc(iVar2 / 5,(int)((ulonglong)uVar5 >> 0x20),iVar2 * 0x66666667),
        iVar2 != 0)))) {
      param_1[8] = 3;
      uVar1 = FUN_00391ac8(iVar4);
      iVar4 = param_1[8];
      param_1[9] = uVar1;
      goto LAB_003957fe;
    }
    param_1[8] = 1;
switchD_00395806_caseD_1:
    param_5 = (uint)(ushort)(&DAT_00414774)[param_5];
  }
  else {
LAB_003957fe:
    switch(iVar4) {
    case 1:
      goto switchD_00395806_caseD_1;
    case 2:
      break;
    case 3:
      iVar4 = FUN_00392f90(param_5 * 0x101,param_1[9]);
      uVar3 = iVar4 * (0xff - param_4) + param_2 * param_4;
      goto joined_r0x003958c2;
    case 4:
switchD_00395806_caseD_4:
      param_5 = param_5 * 0x101;
      break;
    default:
                    /* WARNING: Subroutine does not return */
      FUN_00393e54(**(undefined4 **)*param_1,"unexpected encoding (internal error)");
    }
  }
  uVar3 = param_5 * (0xff - param_4) + param_2 * param_4;
joined_r0x003958c2:
  if (param_6 == 2) {
    return uVar3 * 0x101 + 0x8000 + (uVar3 * 0x101 >> 0x10) >> 0x10;
  }
  return ((uint)(ushort)(&DAT_00414374)[uVar3 >> 0xf] +
          ((uint)(byte)(&DAT_00414174)[uVar3 >> 0xf] * (uVar3 & 0x7fff) >> 0xc) & 0xffff) >> 8;
}

