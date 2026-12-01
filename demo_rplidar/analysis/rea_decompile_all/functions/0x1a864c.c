// rea decompile_all
// name: FUN_001a864c
// address: 0x1a864c
// body: available
// range: 0x1a864c-0x1a88ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1a88a4 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1a88a8 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 *
FUN_001a864c(undefined4 *param_1,int *param_2,int *param_3,undefined4 *param_4,undefined4 *param_5)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int *piVar17;
  uint uVar18;
  undefined1 auStack_48 [4];
  int *local_44;
  int local_40;
  int local_3c;
  uint local_38;
  int local_34;
  undefined4 local_30;
  undefined1 local_2c;
  
  uVar15 = 1;
  *param_1 = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 1;
  *(undefined1 *)(param_1 + 8) = 1;
  if (param_2 == param_3) {
    uVar1 = 8;
  }
  else {
    piVar12 = param_2;
    if (param_3 < &DAT_0000001c || param_3 + -7 <= param_2 + 1) {
      piVar17 = param_2;
    }
    else {
      do {
        piVar10 = piVar12 + 9;
        HintPreloadData(piVar12 + 0x28);
        uVar15 = piVar12[7] *
                 piVar12[6] *
                 piVar12[5] * piVar12[4] * piVar12[3] * piVar12[2] * piVar12[1] * *piVar12 * uVar15;
        piVar17 = piVar12 + 8;
        piVar12 = piVar12 + 8;
      } while (piVar10 < param_3 + -7);
    }
    do {
      piVar12 = piVar17 + 1;
      uVar15 = *piVar17 * uVar15;
      piVar17 = piVar12;
    } while (param_3 != piVar12);
    if (0x1fffffff < uVar15) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    uVar1 = uVar15 * 8;
  }
  puVar2 = operator_new(uVar1);
  local_3c = (int)param_3 - (int)param_2;
  local_38 = local_3c >> 2;
  if (0x3fffffff < local_38 * 3) {
                    /* WARNING: Subroutine does not return */
    std::__throw_bad_alloc();
  }
  local_44 = operator_new(local_38 * 0xc);
  local_30 = *param_5;
  local_40 = (int)local_44 + local_3c;
  local_3c = local_40 + local_3c;
  local_34 = 1;
  local_2c = 1;
  if (local_38 != 0) {
    if (local_38 < 9) {
      local_34 = 1;
      uVar1 = 0;
    }
    else {
      local_34 = 1;
      uVar1 = 0;
      piVar12 = local_44;
      piVar17 = param_2;
      do {
        param_2 = piVar17 + 8;
        iVar13 = piVar17[1];
        uVar18 = uVar1 + 9;
        iVar16 = *piVar17;
        iVar3 = piVar17[2];
        uVar1 = uVar1 + 8;
        HintPreloadData(piVar17 + 0x17);
        iVar8 = piVar17[3];
        piVar12[2] = iVar3;
        iVar11 = piVar17[4];
        piVar12[3] = iVar8;
        piVar12[1] = iVar13;
        piVar12[4] = iVar11;
        iVar14 = piVar17[6];
        *piVar12 = iVar16;
        iVar4 = piVar17[5];
        piVar12[6] = iVar14;
        piVar12[5] = iVar4;
        iVar5 = piVar17[7];
        piVar12[7] = iVar5;
        local_34 = iVar5 * iVar14 * iVar4 * iVar11 * iVar8 * iVar3 * iVar13 * iVar16 * local_34;
        piVar12 = piVar12 + 8;
        piVar17 = param_2;
      } while (uVar18 < local_38 - 7);
    }
    param_2 = param_2 + -1;
    piVar12 = local_44 + uVar1;
    do {
      param_2 = param_2 + 1;
      iVar3 = *param_2;
      uVar1 = uVar1 + 1;
      *piVar12 = iVar3;
      local_34 = iVar3 * local_34;
      piVar12 = piVar12 + 1;
    } while (uVar1 < local_38);
    FUN_001a4530(local_44,local_40,local_3c,local_30);
    FUN_001a4530(local_44,local_44 + local_38,local_40,*param_5);
  }
  FUN_001a85a4(param_1 + 1,auStack_48);
  operator_delete(local_44);
  *param_1 = puVar2;
  if (uVar15 != 0) {
    uVar6 = *param_4;
    uVar7 = param_4[1];
    if (uVar15 < 5) {
      uVar1 = 0;
    }
    else {
      uVar18 = 0;
      uVar1 = (uVar15 - 5 & 0xfffffffc) + 4;
      puVar9 = puVar2;
      do {
        uVar18 = uVar18 + 4;
        HintPreloadData(puVar9 + 0x3a);
        *puVar9 = uVar6;
        puVar9[1] = uVar7;
        puVar9[2] = uVar6;
        puVar9[3] = uVar7;
        puVar9[4] = uVar6;
        puVar9[5] = uVar7;
        puVar9[6] = uVar6;
        puVar9[7] = uVar7;
        puVar9 = puVar9 + 8;
      } while (uVar18 != uVar1);
    }
    puVar2 = puVar2 + uVar1 * 2;
    do {
      uVar1 = uVar1 + 1;
      *puVar2 = uVar6;
      puVar2[1] = uVar7;
      puVar2 = puVar2 + 2;
    } while (uVar1 < uVar15);
  }
  return param_1;
}

