// rea decompile_all
// name: FUN_001ac92c
// address: 0x1ac92c
// body: available
// range: 0x1ac92c-0x1acabd inclusive
// range: 0x1acac8-0x1acacb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1acac8 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ac92c(int *param_1,int *param_2,int *param_3,undefined4 *param_4,int *param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  int *piVar12;
  int *piVar11;
  undefined1 auStack_48 [4];
  void *local_44;
  int *local_40;
  int *local_3c;
  int local_38;
  int local_34;
  undefined4 local_30;
  undefined1 local_2c;
  
  uVar2 = param_1[5];
  piVar8 = (int *)param_1[4];
  if (uVar2 == 0) {
    iVar6 = *param_1;
    uVar2 = 0;
    iVar3 = 0;
    iVar7 = 0;
  }
  else {
    if (uVar2 < 9) {
      iVar6 = 0;
      uVar5 = 0;
    }
    else {
      iVar6 = 0;
      uVar5 = (uVar2 - 9 & 0xfffffff8) + 8;
      uVar10 = 0;
      piVar9 = piVar8;
      piVar4 = param_2;
      do {
        param_2 = piVar4 + 8;
        uVar10 = uVar10 + 8;
        HintPreloadData(piVar4 + 0x14);
        iVar6 = iVar6 + piVar9[7] * piVar4[7] +
                        piVar9[6] * piVar4[6] +
                        piVar9[5] * piVar4[5] +
                        piVar9[4] * piVar4[4] +
                        piVar4[3] * piVar9[3] +
                        piVar9[2] * piVar4[2] + *piVar9 * *piVar4 + piVar4[1] * piVar9[1];
        piVar9 = piVar9 + 8;
        piVar4 = param_2;
      } while (uVar10 != uVar5);
    }
    param_2 = param_2 + -1;
    piVar9 = piVar8 + uVar5;
    do {
      uVar5 = uVar5 + 1;
      param_2 = param_2 + 1;
      iVar6 = *param_2 * *piVar9 + iVar6;
      piVar9 = piVar9 + 1;
    } while (uVar5 < uVar2);
    iVar3 = uVar2 << 2;
    iVar7 = iVar3 >> 2;
    uVar2 = iVar7 * 3;
    iVar6 = *param_1 + iVar6 * 8;
    if (0x3fffffff < uVar2) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
  }
  local_44 = operator_new(uVar2 << 2);
  local_30 = *param_4;
  local_40 = (int *)((int)local_44 + iVar3);
  iVar1 = 1;
  local_3c = (int *)(iVar3 + (int)local_40);
  local_34 = 1;
  local_2c = 1;
  local_38 = iVar7;
  if (iVar7 != 0) {
    piVar8 = piVar8 + -1;
    piVar4 = local_3c + -1;
    piVar9 = (int *)((int)local_44 + -4);
    piVar11 = param_3;
    do {
      piVar12 = piVar11 + 1;
      iVar3 = *piVar11;
      piVar9 = piVar9 + 1;
      *piVar9 = iVar3;
      iVar1 = iVar3 * iVar1;
      piVar8 = piVar8 + 1;
      piVar4 = piVar4 + 1;
      *piVar4 = *piVar8;
      piVar11 = piVar12;
    } while (piVar12 != param_3 + iVar7);
    local_34 = iVar1;
    FUN_001a4530(local_44,local_40);
    if (local_38 == 0) {
LAB_001aca84:
      local_2c = 1;
    }
    else {
      if (*local_40 == *local_3c) {
        iVar3 = 0;
        piVar8 = local_40;
        piVar9 = local_3c;
        do {
          iVar3 = iVar3 + 1;
          if (local_38 == iVar3) goto LAB_001aca84;
          piVar8 = piVar8 + 1;
          piVar9 = piVar9 + 1;
        } while (*piVar8 == *piVar9);
      }
      local_2c = 0;
    }
  }
  FUN_001a85a4(param_5 + 1,auStack_48);
  operator_delete(local_44);
  *param_5 = iVar6;
  return;
}

