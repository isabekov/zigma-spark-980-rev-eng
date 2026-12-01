// rea decompile_all
// name: FUN_00182518
// address: 0x182518
// body: available
// range: 0x182518-0x1827f1 inclusive
// range: 0x182806-0x182809 inclusive
// range: 0x182830-0x182833 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x182806 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x182830 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00182518(float param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int *piVar16;
  uint in_fpscr;
  uint uVar17;
  double dVar18;
  double __y;
  float fVar19;
  float fVar20;
  undefined4 local_74;
  int *local_70;
  int *local_6c;
  int *local_68;
  int *local_64;
  int local_60;
  int *local_5c;
  int *local_58;
  int local_54;
  void *local_50;
  undefined4 local_4c;
  void *local_44;
  undefined4 local_40;
  
  piVar10 = (int *)param_3[1];
  piVar7 = (int *)*param_3;
  iVar15 = (int)piVar10 - (int)piVar7;
  uVar13 = iVar15 >> 3;
  if (uVar13 < 3) {
    FUN_000bdfb4();
    return param_2;
  }
  local_74 = 0;
  local_70 = (int *)0x0;
  local_6c = (int *)0x0;
  if (uVar13 != 3) {
    dVar18 = (double)VectorSignedToFloat(*piVar7 - piVar7[(uVar13 - 1) * 2],
                                         (byte)(in_fpscr >> 0x16) & 3);
    __y = (double)VectorSignedToFloat(piVar7[1] - piVar7[(uVar13 - 1) * 2 + 1],
                                      (byte)(in_fpscr >> 0x16) & 3);
    dVar18 = hypot(dVar18,__y);
    piVar7 = (int *)*param_3;
    piVar10 = (int *)param_3[1];
    in_fpscr = in_fpscr & 0xfffffff;
    if (0.05000000074505806 <= dVar18) {
      iVar15 = (int)piVar10 - (int)piVar7;
    }
    else {
      piVar10 = piVar10 + -2;
      iVar15 = (int)piVar10 - (int)piVar7;
      param_3[1] = piVar10;
    }
    uVar13 = iVar15 >> 3;
    if ((int)uVar13 < 3) {
      iVar11 = 0;
      fVar20 = 0.0;
      goto LAB_001825ea;
    }
  }
  fVar20 = 0.0;
  iVar12 = 1;
  iVar11 = 0;
  do {
    iVar8 = piVar7[1];
    iVar1 = *piVar7;
    iVar2 = piVar7[iVar12 * 2 + 1];
    iVar14 = piVar7[(uVar13 - 1) * 2] - iVar1;
    iVar3 = piVar7[iVar12 * 2];
    iVar9 = piVar7[(uVar13 - 1) * 2 + 1] - iVar8;
    dVar18 = (double)VectorSignedToFloat(iVar14 * iVar14 + iVar9 * iVar9,
                                         (byte)(in_fpscr >> 0x16) & 3);
    uVar17 = in_fpscr & 0xfffffff;
    if (dVar18 < 0.0) {
      sqrt(dVar18);
      piVar7 = (int *)*param_3;
      piVar10 = (int *)param_3[1];
      iVar15 = (int)piVar10 - (int)piVar7;
    }
    uVar13 = iVar15 >> 3;
    fVar19 = (float)VectorSignedToFloat(iVar9 * (iVar3 - iVar1) - iVar14 * (iVar2 - iVar8),
                                        (byte)(uVar17 >> 0x16) & 3);
    in_fpscr = uVar17 & 0xfffffff;
    if (fVar20 < ABS(fVar19 / (float)SQRT(dVar18))) {
      fVar20 = ABS(fVar19 / (float)SQRT(dVar18));
      iVar11 = iVar12;
    }
    iVar12 = iVar12 + 1;
  } while (iVar12 < (int)(uVar13 - 1));
LAB_001825ea:
  if (param_1 < fVar20) {
    local_68 = (int *)0x0;
    local_64 = (int *)0x0;
    piVar5 = piVar7 + iVar11 * 2 + 2;
    local_60 = 0;
    uVar13 = (int)piVar5 - (int)piVar7;
    if ((int)uVar13 >> 3 == 0) {
      local_68 = (int *)0x0;
      piVar16 = piVar7;
    }
    else {
      if (0x1fffffff < (uint)((int)uVar13 >> 3)) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      local_68 = operator_new(uVar13);
      piVar10 = (int *)param_3[1];
      piVar16 = (int *)*param_3;
    }
    local_60 = (int)local_68 + uVar13;
    local_64 = local_68;
    if (piVar5 != piVar7) {
      piVar4 = local_68;
      piVar6 = piVar7;
      do {
        if (piVar4 != (int *)0x0) {
          *piVar4 = *piVar6;
          piVar4[1] = piVar6[1];
        }
        piVar6 = piVar6 + 2;
        piVar4 = piVar4 + 2;
      } while (piVar5 != piVar6);
      local_64 = (int *)((int)local_68 + ((int)piVar5 - (int)(piVar7 + 2) & 0xfffffff8U) + 8);
    }
    piVar16 = piVar16 + iVar11 * 2;
    uVar13 = (int)piVar10 - (int)piVar16;
    local_5c = (int *)0x0;
    local_58 = (int *)0x0;
    local_54 = 0;
    piVar7 = (int *)0x0;
    if ((int)uVar13 >> 3 != 0) {
      if (0x1fffffff < (uint)((int)uVar13 >> 3)) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      piVar7 = operator_new(uVar13);
    }
    local_54 = uVar13 + (int)piVar7;
    local_58 = piVar7;
    if (piVar16 != piVar10) {
      piVar5 = piVar7;
      piVar4 = piVar16;
      do {
        if (piVar5 != (int *)0x0) {
          *piVar5 = *piVar4;
          piVar5[1] = piVar4[1];
        }
        piVar4 = piVar4 + 2;
        piVar5 = piVar5 + 2;
      } while (piVar4 != piVar10);
      local_58 = (int *)((int)piVar7 + ((int)piVar4 - (int)(piVar16 + 2) & 0xfffffff8U) + 8);
    }
    local_5c = piVar7;
    FUN_00182518(param_1,&local_50,&local_68);
    FUN_00182518(param_1,&local_44,&local_5c);
    FUN_00180b28(&local_74,local_70,local_50,local_4c,0);
    FUN_00180b28(&local_74,local_70,(int)local_44 + 8,local_40,0);
    if (local_44 != (void *)0x0) {
      operator_delete(local_44);
    }
    if (local_50 != (void *)0x0) {
      operator_delete(local_50);
    }
    if (local_5c != (int *)0x0) {
      operator_delete(local_5c);
    }
    if (local_68 != (int *)0x0) {
      operator_delete(local_68);
    }
  }
  else {
    if (local_70 == local_6c) {
      FUN_0012e7c0(&local_74,piVar7);
      piVar10 = (int *)param_3[1];
      piVar7 = (int *)*param_3;
    }
    else {
      if (local_70 != (int *)0x0) {
        iVar15 = piVar7[1];
        *local_70 = *piVar7;
        local_70[1] = iVar15;
      }
      local_70 = local_70 + 2;
    }
    piVar7 = (int *)((((int)piVar10 - (int)piVar7 & 0xfffffff8U) - 8) + (int)piVar7);
    if (local_70 == local_6c) {
      FUN_0012e7c0(&local_74);
    }
    else {
      if (local_70 != (int *)0x0) {
        iVar15 = piVar7[1];
        *local_70 = *piVar7;
        local_70[1] = iVar15;
      }
      local_70 = local_70 + 2;
    }
  }
  param_2[1] = local_70;
  param_2[2] = local_6c;
  *param_2 = local_74;
  return param_2;
}

