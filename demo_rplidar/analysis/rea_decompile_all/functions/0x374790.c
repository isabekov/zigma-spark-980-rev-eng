// rea decompile_all
// name: FUN_00374790
// address: 0x374790
// body: available
// range: 0x374790-0x374af7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_00374790(float param_1,int param_2,int param_3,int param_4,int *param_5,
                  undefined1 *param_6)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 *puVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  bool bVar13;
  bool bVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  float fVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  float fVar25;
  double dVar26;
  double dVar27;
  float *pfStack_1058;
  int iStack_1054;
  undefined1 *local_1050;
  uint local_104c;
  undefined1 auStack_1048 [4124];
  
  iVar1 = FUN_003744c4(*(undefined4 *)(param_2 + 0x18));
  iVar1 = *(int *)(iVar1 + 0x10);
  iVar8 = *(int *)(param_3 + 0x20);
  if (*(int *)(param_3 + 0x28) == 0) {
    iVar7 = iVar8;
  }
  else {
    iVar7 = *(int *)(*(int *)(param_3 + 0x28) + param_4 * 4);
  }
  local_1050 = auStack_1048;
  local_104c = 0x1008;
  if (param_6 == (undefined1 *)0x0) {
    uVar4 = iVar8 * 0x10;
    if (uVar4 < 0x1009) {
      param_6 = local_1050;
    }
    else {
      local_104c = uVar4;
      param_6 = operator_new__(uVar4);
      local_1050 = param_6;
    }
  }
  puVar9 = param_6 + iVar8 * 4 + iVar8 * 4;
  pfStack_1058 = (float *)0x0;
  iStack_1054 = 0;
  (**(code **)(**(int **)(param_2 + 0x10) + 0x38))
            (*(int **)(param_2 + 0x10),param_3,param_4,param_6,param_6 + iVar8 * 4,&pfStack_1058,
             &iStack_1054,puVar9);
  iVar2 = (**(code **)(**(int **)(param_2 + 0x10) + 0x24))
                    (*(int **)(param_2 + 0x10),param_3,puVar9,puVar9);
  dVar27 = (double)param_1;
  dVar26 = *(double *)(iVar1 + iVar8 * 8);
  dVar18 = dVar26 * *(double *)(param_3 + 8);
  if (iVar7 < iVar8) {
    iVar10 = iVar8 + -7;
    iVar6 = iVar7 + 1;
    bVar14 = SBORROW4(iVar8,-0x7ffffff9);
    iVar5 = iVar8 + 0x7ffffff9;
    bVar13 = iVar8 == -0x7ffffff9;
    if (-0x7ffffffa < iVar8) {
      bVar14 = SBORROW4(iVar10,iVar6);
      iVar5 = iVar10 - iVar6;
      bVar13 = iVar10 == iVar6;
    }
    iVar6 = iVar7;
    if (!(bVar13 || iVar5 < 0 != bVar14)) {
      iVar5 = iStack_1054 + (iVar7 + 0xd) * 4;
      do {
        iVar11 = iVar6 + 9;
        HintPreloadData(iVar5);
        iVar6 = iVar6 + 8;
        dVar19 = *(double *)(iVar1 + *(int *)(iVar5 + -0x34) * 8);
        dVar23 = *(double *)(iVar1 + *(int *)(iVar5 + -0x30) * 8);
        dVar20 = *(double *)(iVar1 + *(int *)(iVar5 + -0x2c) * 8);
        dVar22 = *(double *)(iVar1 + *(int *)(iVar5 + -0x28) * 8);
        dVar24 = *(double *)(iVar1 + *(int *)(iVar5 + -0x24) * 8);
        dVar16 = *(double *)(iVar1 + *(int *)(iVar5 + -0x20) * 8);
        dVar17 = *(double *)(iVar1 + *(int *)(iVar5 + -0x1c) * 8);
        dVar15 = *(double *)(iVar1 + *(int *)(iVar5 + -0x18) * 8);
        dVar26 = (((((((dVar26 - dVar19) - dVar23) - dVar20) - dVar22) - dVar24) - dVar16) - dVar17)
                 - dVar15;
        dVar18 = (((((((dVar18 - (double)*(float *)(iVar2 + *(int *)(iVar5 + -0x34) * 4) * dVar19) -
                      (double)*(float *)(iVar2 + *(int *)(iVar5 + -0x30) * 4) * dVar23) -
                     (double)*(float *)(iVar2 + *(int *)(iVar5 + -0x2c) * 4) * dVar20) -
                    (double)*(float *)(iVar2 + *(int *)(iVar5 + -0x28) * 4) * dVar22) -
                   (double)*(float *)(iVar2 + *(int *)(iVar5 + -0x24) * 4) * dVar24) -
                  (double)*(float *)(iVar2 + *(int *)(iVar5 + -0x20) * 4) * dVar16) -
                 (double)*(float *)(iVar2 + *(int *)(iVar5 + -0x1c) * 4) * dVar17) -
                 (double)*(float *)(iVar2 + *(int *)(iVar5 + -0x18) * 4) * dVar15;
        iVar5 = iVar5 + 0x20;
      } while (iVar11 < iVar10);
    }
    piVar12 = (int *)(iStack_1054 + iVar6 * 4);
    do {
      iVar6 = iVar6 + 1;
      dVar15 = *(double *)(iVar1 + *piVar12 * 8);
      dVar26 = dVar26 - dVar15;
      dVar18 = dVar18 - (double)*(float *)(iVar2 + *piVar12 * 4) * dVar15;
      piVar12 = piVar12 + 1;
    } while (iVar6 < iVar8);
  }
  if (1 < iVar7) {
    dVar16 = 0.0;
    iVar8 = -1;
    iVar5 = 0;
    fVar25 = *pfStack_1058;
    piVar12 = (int *)(iStack_1054 + -4);
    dVar15 = dVar16;
    pfVar3 = pfStack_1058;
    do {
      pfVar3 = pfVar3 + 1;
      piVar12 = piVar12 + 1;
      fVar21 = fVar25 + 2.3841858e-07;
      fVar25 = *pfVar3;
      dVar17 = *(double *)(iVar1 + *piVar12 * 8);
      dVar16 = dVar16 + dVar17;
      dVar26 = dVar26 - dVar17;
      dVar17 = (double)*(float *)(iVar2 + *piVar12 * 4) * dVar17;
      dVar15 = dVar15 + dVar17;
      dVar18 = dVar18 - dVar17;
      if (fVar21 < fVar25) {
        dVar17 = (dVar18 * dVar18 * dVar16 + dVar15 * dVar15 * dVar26) / (dVar16 * dVar26);
        if (dVar27 < dVar17) {
          iVar8 = iVar5;
          dVar27 = dVar17;
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 != iVar7 + -1);
    if (iVar8 != -1) {
      if (param_5 == (int *)0x0) {
        param_5 = (int *)(**(code **)(**(int **)(param_2 + 0x10) + 0x48))
                                   (0,*(int **)(param_2 + 0x10),0,0,0);
      }
      fVar21 = (pfStack_1058 + iVar8)[1];
      fVar25 = pfStack_1058[iVar8];
      param_5[3] = (int)(float)dVar27;
      param_5[6] = iVar8;
      *param_5 = param_4;
      param_5[2] = 0;
      param_5[5] = (int)((fVar21 + fVar25) * 0.5);
      goto LAB_00374a92;
    }
  }
  param_5 = (int *)0x0;
LAB_00374a92:
  if (local_1050 != auStack_1048 && local_1050 != (undefined1 *)0x0) {
    operator_delete__(local_1050);
  }
  return param_5;
}

