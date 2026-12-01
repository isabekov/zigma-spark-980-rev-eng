// rea decompile_all
// name: FUN_0037ebd4
// address: 0x37ebd4
// body: available
// range: 0x37ebd4-0x37edef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0037ebd4(int *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint *puVar10;
  int iVar11;
  undefined4 uVar12;
  code *pcVar13;
  uint in_fpscr;
  double __x;
  undefined4 extraout_s1;
  double dVar14;
  float fVar15;
  
  uVar12 = *(undefined4 *)(param_2 + 0x20);
  (**(code **)(*param_1 + 0x7c))();
  piVar4 = (int *)param_1[4];
  if ((*(int *)(param_2 + 0x20) <= piVar4[0x1e]) || (piVar4[0x1d] <= *(int *)(param_2 + 0x24)))
  goto LAB_0037ebf2;
  if (*(char *)((int)piVar4 + 0x22) == '\0') {
    __x = *(double *)(param_2 + 0x50);
    in_fpscr = in_fpscr & 0xfffffff;
    if (__x < 0.0) {
      sqrt(__x);
      piVar4 = (int *)param_1[4];
    }
    dVar14 = (double)VectorSignedToFloat(uVar12,(byte)(in_fpscr >> 0x16) & 3);
    if (SQRT(__x) / dVar14 < (double)(float)piVar4[0x21]) goto LAB_0037ebf2;
LAB_0037ec6e:
    piVar4 = (int *)(**(code **)(*param_1 + 0x54))(param_1,param_2);
    *(int **)(param_2 + 0x1c) = piVar4;
    if (piVar4 != (int *)0x0) {
      uVar12 = (**(code **)(*param_1 + 0x70))(param_1,param_2);
      iVar6 = param_1[4];
      if ((*(char *)(iVar6 + 0x80) != '\0') && (0 < *(int *)(iVar6 + 0xc))) {
        iVar7 = 0;
        do {
          iVar6 = FUN_0037ebc8(iVar6,iVar7);
          if (iVar7 != *piVar4) {
            if (iVar6 < 0) {
              pcVar13 = *(code **)(*param_1 + 0x68);
            }
            else {
              pcVar13 = *(code **)(*param_1 + 0x6c);
            }
            iVar6 = (*pcVar13)(param_1,param_2,iVar7,0);
            if (iVar6 != 0) {
              iVar8 = *(int *)(param_2 + 0x1c);
              fVar15 = (float)((double)*(float *)(iVar6 + 0xc) *
                              (double)CONCAT44(extraout_s1,uVar12));
              *(float *)(iVar6 + 0xc) = fVar15;
              while ((iVar11 = *(int *)(iVar8 + 0x10), iVar11 != 0 &&
                     (fVar15 < *(float *)(iVar11 + 0xc)))) {
                iVar8 = iVar11;
              }
              *(int *)(iVar6 + 0x10) = iVar11;
              *(int *)(iVar8 + 0x10) = iVar6;
            }
          }
          iVar6 = param_1[4];
          iVar7 = iVar7 + 1;
        } while (iVar7 < *(int *)(iVar6 + 0xc));
      }
      (**(code **)(*param_1 + 0x50))(param_1,param_2);
      (**(code **)(*param_1 + 0x4c))(param_1,*(undefined4 *)(param_2 + 0x14));
                    /* WARNING: Could not recover jumptable at 0x0037ed28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_1 + 0x4c))(param_1,*(undefined4 *)(param_2 + 0x18));
      return;
    }
  }
  else {
    iVar7 = *(int *)(piVar4[0x14] + 0x10);
    iVar6 = FUN_0037d3c0();
    if (iVar6 < 1) goto LAB_0037ec6e;
    if (iVar6 < 9) {
      iVar11 = 0;
      iVar8 = 0;
    }
    else {
      iVar11 = 0;
      iVar8 = 0;
      iVar9 = iVar7 + 100;
      do {
        iVar8 = iVar8 + 8;
        piVar4 = (int *)(iVar9 + -0x4c);
        if (*(int *)(iVar9 + -100) != 0) {
          iVar11 = iVar11 + 1;
        }
        if (*(int *)(iVar9 + -0x60) != 0) {
          iVar11 = iVar11 + 1;
        }
        piVar1 = (int *)(iVar9 + -0x48);
        if (*(int *)(iVar9 + -0x5c) != 0) {
          iVar11 = iVar11 + 1;
        }
        piVar2 = (int *)(iVar9 + -0x50);
        if (*(int *)(iVar9 + -0x58) != 0) {
          iVar11 = iVar11 + 1;
        }
        piVar3 = (int *)(iVar9 + -0x54);
        HintPreloadData(iVar9);
        iVar9 = iVar9 + 0x20;
        if (*piVar3 != 0) {
          iVar11 = iVar11 + 1;
        }
        if (*piVar2 != 0) {
          iVar11 = iVar11 + 1;
        }
        if (*piVar4 != 0) {
          iVar11 = iVar11 + 1;
        }
        if (*piVar1 != 0) {
          iVar11 = iVar11 + 1;
        }
      } while (iVar8 != (iVar6 - 9U & 0xfffffff8) + 8);
    }
    piVar4 = (int *)(iVar7 + iVar8 * 4);
    do {
      iVar8 = iVar8 + 1;
      if (*piVar4 != 0) {
        iVar11 = iVar11 + 1;
      }
      piVar4 = piVar4 + 1;
    } while (iVar8 < iVar6);
    if (iVar11 != 1) goto LAB_0037ec6e;
  }
  piVar4 = (int *)param_1[4];
LAB_0037ebf2:
  if (*(code **)(*piVar4 + 0x50) != (code *)&LAB_00379424_1) {
                    /* WARNING: Could not recover jumptable at 0x0037ede0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar4 + 0x50))(piVar4,param_2);
    return;
  }
  puVar10 = *(uint **)(param_2 + 0x28);
  if (puVar10 != (uint *)0x0) {
    iVar6 = piVar4[0x29];
    uVar5 = *(uint *)(iVar6 + 0x38);
    *puVar10 = *puVar10 & 0x3ffffff | 0x80000000;
    iVar7 = *(int *)(iVar6 + 0x3c);
    puVar10[1] = uVar5;
    *(uint **)(iVar6 + 0x38) = puVar10;
    *(int *)(iVar6 + 0x3c) = iVar7 + -1;
    *(undefined4 *)(param_2 + 0x28) = 0;
  }
  return;
}

