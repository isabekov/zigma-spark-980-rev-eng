
int FUN_00055360(undefined4 param_1,int param_2,int *param_3,float *param_4,float *param_5,
                undefined4 param_6)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  undefined1 uVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint in_fpscr;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  int local_4c;
  undefined1 local_48;
  int local_44 [2];
  void *local_3c;
  int local_38;
  undefined4 local_34;
  
  fVar21 = param_4[1];
  fVar22 = param_5[3];
  uVar2 = FUN_00050588((undefined4)(param_1),(int)(param_2),(int)((int)param_5[2]),(int)((int)fVar22),(int)((int)*param_4),(int)((int)fVar21));
  uVar2 = (uVar2 ^ 1) & 1;
  if (fVar22 == fVar21) {
    uVar2 = 0;
  }
  uVar9 = (undefined1)uVar2;
  if (uVar2 == 0) {
    return 0;
  }
  fVar18 = BITCAST(float, VCVT_S32_TO_F32(param_6,(byte)((in_fpscr & 0xfffffff) >> 0x16) & 3));
  if (fVar18 < ABS(fVar21 - fVar22)) {
    return 0;
  }
  fVar21 = *param_5;
  fVar22 = param_5[2];
  if (fVar22 < fVar21) {
    fVar15 = *param_4;
    fVar18 = param_4[2];
    if (fVar15 < fVar18) goto LAB_0005541a;
  }
  if (fVar22 <= fVar21) {
    return 0;
  }
  fVar15 = *param_4;
  uVar9 = 0;
  fVar18 = param_4[2];
  if (fVar15 <= fVar18) {
    return 0;
  }
LAB_0005541a:
  iVar6 = *param_3;
  iVar12 = (param_3[1] - iVar6 >> 2) * -0x55555555;
  if (iVar12 < 1) {
    iVar14 = 0;
    iVar13 = 0;
    iVar8 = 0;
  }
  else {
    iVar3 = 0;
    iVar10 = iVar6 + 0x28;
    iVar13 = 0;
    iVar14 = 0;
    iVar8 = 0;
    do {
      HintPreloadData(iVar10);
      iVar1 = *(int *)(iVar10 + -0x24) - *(int *)(iVar10 + -0x28) >> 4;
      if (0 < iVar1) {
        iVar5 = *(int *)(iVar10 + -0x28) + 0x50;
        iVar4 = 0;
        do {
          fVar20 = *(float *)(iVar5 + -0x50);
          fVar19 = *(float *)(iVar5 + -0x4c);
          fVar16 = *(float *)(iVar5 + -0x48);
          fVar17 = *(float *)(iVar5 + -0x44);
          HintPreloadData(iVar5);
          if (fVar17 == param_4[3] &&
              (fVar16 == fVar18 && (fVar19 == param_4[1] && fVar20 == fVar15))) {
            iVar8 = iVar3;
          }
          else if (fVar17 == param_4[1] &&
                   (fVar16 == fVar15 && (fVar20 == fVar18 && fVar19 == param_4[3]))) {
            iVar8 = iVar3;
          }
          if (fVar17 == param_5[3] &&
              (fVar22 == fVar16 && (fVar20 == fVar21 && fVar19 == param_5[1]))) {
            iVar13 = iVar4;
            iVar14 = iVar3;
          }
          else if ((fVar19 == param_5[3] && fVar20 == fVar22) &&
                  (fVar17 == param_5[1] && fVar21 == fVar16)) {
            iVar13 = iVar4;
            iVar14 = iVar3;
          }
          iVar4 = iVar4 + 1;
          iVar5 = iVar5 + 0x10;
        } while (iVar4 != iVar1);
      }
      iVar3 = iVar3 + 1;
      iVar10 = iVar10 + 0xc;
    } while (iVar3 != iVar12);
    iVar13 = iVar13 << 4;
    iVar14 = iVar14 * 0xc;
  }
  local_3c = (void *)((void *)0x0);
  local_38 = 0;
  local_34 = 0;
  FUN_00055298((undefined4 *)(&local_3c),(undefined4 *)((undefined4 *)(*(int *)(iVar6 + iVar14) + iVar13)));
  piVar11 = (int *)((int *)(*param_3 + iVar8 * 0xc));
  if (0xf < local_38 - (int)local_3c) {
    iVar6 = 0;
    do {
      local_4c = iVar6;
      local_48 = uVar9;
      iVar12 = FUN_00050650((undefined4)(param_1),(int)(param_2),(int *)((int *)&local_3c),(int *)(piVar11),(int *)(&local_4c),(int *)(local_44));
      if (iVar12 != 0) {
        pfVar7 = (float *)((float *)(*piVar11 + local_44[0] * 0x10));
        if ((pfVar7[3] == param_4[3] &&
             (pfVar7[2] == param_4[2] && (pfVar7[1] == param_4[1] && *pfVar7 == *param_4))) ||
           ((pfVar7[1] == param_4[3] && param_4[2] == *pfVar7 &&
            (param_4[1] == pfVar7[3] && pfVar7[2] == *param_4)))) {
          pfVar7 = (float *)((float *)((int)local_3c + local_4c * 0x10));
          if ((pfVar7[3] == param_5[3] &&
               (pfVar7[2] == param_5[2] && (pfVar7[1] == param_5[1] && *pfVar7 == *param_5))) ||
             ((param_5[3] == pfVar7[1] && *pfVar7 == param_5[2] &&
              (pfVar7[3] == param_5[1] && pfVar7[2] == *param_5)))) {
            if (local_3c == (void *)0x0) {
              return iVar12;
            }
            operator_delete(local_3c);
            return iVar12;
          }
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < local_38 - (int)local_3c >> 4);
  }
  if (local_3c != (void *)0x0) {
    operator_delete(local_3c);
  }
  return 0;
}

