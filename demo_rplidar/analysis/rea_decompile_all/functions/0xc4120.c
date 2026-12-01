// rea decompile_all
// name: FUN_000c4120
// address: 0xc4120
// body: available
// range: 0xc4120-0xc42db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xc41cc to 0xc0a7c FUN_000c0a7c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xc42be to 0xc0a7c FUN_000c0a7c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xc42d8 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000c4120(int *param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,
                 undefined4 param_6,int param_7)

{
  void *pvVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  void *pvVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  
  if (param_7 == param_5) {
    return;
  }
  iVar3 = param_7 - param_5;
  iVar4 = param_1[1];
  uVar2 = (iVar3 >> 4) * -0x33333333;
  if (uVar2 <= (uint)((param_1[2] - iVar4 >> 4) * -0x33333333)) {
    iVar10 = iVar4 - param_3;
    if ((uint)((iVar10 >> 4) * -0x33333333) <= uVar2) {
      FUN_000c12fc(param_5 + iVar10,uVar2,param_7,iVar4);
      iVar3 = param_1[1] + (uVar2 + (iVar10 >> 4) * 0x33333333) * 0x50;
      param_1[1] = iVar3;
      if (iVar4 != param_3) {
        iVar7 = param_3;
        do {
          if (iVar3 != 0) {
            FUN_000bdea0(iVar3,iVar7);
          }
          iVar7 = iVar7 + 0x50;
          iVar3 = iVar3 + 0x50;
        } while (iVar4 != iVar7);
        iVar3 = param_1[1];
      }
      param_1[1] = iVar3 + iVar10;
      FUN_000c0a7c(param_5,param_5 + iVar10,param_3);
      return;
    }
    iVar10 = iVar4 - iVar3;
    if (iVar4 == iVar10) {
      iVar7 = iVar4;
    }
    else {
      iVar7 = iVar4;
      iVar9 = iVar10;
      do {
        if (iVar7 != 0) {
          FUN_000bdea0(iVar7,iVar9);
        }
        iVar9 = iVar9 + 0x50;
        iVar7 = iVar7 + 0x50;
      } while (iVar4 != iVar9);
      iVar7 = param_1[1];
    }
    param_1[1] = iVar7 + iVar3;
    iVar3 = (iVar10 - param_3 >> 4) * -0x33333333;
    if (0 < iVar3) {
      do {
        iVar4 = iVar4 + -0x50;
        iVar10 = iVar10 + -0x50;
        FUN_000c40c4(iVar4,iVar10);
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    FUN_000c0a7c(param_5,param_7,param_3);
    return;
  }
  iVar3 = *param_1;
  iVar4 = iVar4 - iVar3 >> 4;
  uVar5 = iVar4 * -0x33333333;
  if (iVar4 * 0x33333333 + 0x3333333U < uVar2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_range_insert");
  }
  if (uVar2 < uVar5) {
    uVar2 = uVar5;
  }
  uVar8 = uVar2 + uVar5;
  if (uVar8 < 0x3333334 && !CARRY4(uVar2,uVar5)) {
    iVar4 = 0;
    pvVar1 = (void *)0x0;
    if (uVar8 == 0) goto LAB_000c4252;
    uVar8 = uVar8 * 0x50;
  }
  else {
    uVar8 = 0xfffffff0;
  }
  pvVar1 = operator_new(uVar8);
  iVar3 = *param_1;
  iVar4 = uVar8 + (int)pvVar1;
LAB_000c4252:
  if (param_3 != iVar3) {
    pvVar6 = pvVar1;
    do {
      if (pvVar6 != (void *)0x0) {
        FUN_000bdea0(pvVar6,iVar3);
      }
      iVar3 = iVar3 + 0x50;
      pvVar6 = (void *)((int)pvVar6 + 0x50);
    } while (param_3 != iVar3);
  }
  iVar3 = FUN_000c12fc(param_5);
  iVar10 = param_1[1];
  for (; iVar10 != param_3; param_3 = param_3 + 0x50) {
    if (iVar3 != 0) {
      FUN_000bdea0(iVar3,param_3);
    }
    iVar3 = iVar3 + 0x50;
  }
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
  }
  *param_1 = (int)pvVar1;
  param_1[1] = iVar3;
  param_1[2] = iVar4;
  return;
}

