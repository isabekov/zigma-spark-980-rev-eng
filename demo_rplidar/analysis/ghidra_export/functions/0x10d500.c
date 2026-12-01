
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0010d500(undefined4 param_1,int *param_2,int *param_3,int *param_4)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  double *pdVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  float *pfVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  float *pfVar23;
  int *piVar24;
  int iVar25;
  int iVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  int local_8c;
  void *local_88;
  int local_84;
  void *local_80;
  float local_7c;
  float local_78;
  int local_74 [2];
  int *local_6c;
  int local_68 [2];
  int *local_60;
  int local_5c;
  int local_58;
  int local_54;
  void *local_50;
  double *local_4c;
  double *local_48;
  void *local_44;
  double *local_40;
  double *local_3c;
  undefined8 local_38;
  double local_30;
  
  pfVar23 = (float *)((float *)param_2[1]);
  local_50 = (void *)((void *)0x0);
  local_4c = (double *)((double *)0x0);
  local_48 = (double *)((double *)0x0);
  local_44 = (void *)((void *)0x0);
  local_40 = (double *)((double *)0x0);
  local_3c = (double *)((double *)0x0);
  if ((float *)*param_2 == pfVar23) {
    local_8c = 0;
  }
  else {
    pfVar19 = (float *)((float *)*param_2);
    while( true ) {
      HintPreloadData(pfVar19 + 0xd);
      local_38 = (double)*pfVar19;
      local_30 = (double)pfVar19[1];
      if (local_4c == local_48) {
        FUN_0010c31c((int *)((int *)&local_50),(undefined4 *)((undefined4 *)&local_38));
      }
      else {
        if (local_4c != (double *)0x0) {
          *local_4c = local_38;
          local_4c[1] = local_30;
        }
        local_4c = (double *)(local_4c + 2);
      }
      if (pfVar23 == pfVar19 + 2) break;
      pfVar19 = (float *)(pfVar19 + 2);
    }
    local_8c = (int)local_4c - (int)local_50 >> 4;
  }
  iVar21 = param_3[1];
  local_6c = (int *)(&local_8c);
  local_74[0] = 1;
  local_74[1] = 0;
  local_88 = (void *)(local_50);
  if (*param_3 != iVar21) {
    iVar16 = *param_3 + 0x34;
    do {
      while( true ) {
        HintPreloadData(iVar16);
        local_38 = (double)*(float *)(iVar16 + -0x34);
        local_30 = (double)*(float *)(iVar16 + -0x30);
        if (local_3c != local_40) break;
        FUN_0010c31c((int *)((int *)&local_44),(undefined4 *)((undefined4 *)&local_38));
        iVar12 = iVar16 + -0x2c;
        iVar16 = iVar16 + 8;
        if (iVar21 == iVar12) goto LAB_0010d5f4;
      }
      if (local_40 != (double *)0x0) {
        *local_40 = local_38;
        local_40[1] = local_30;
      }
      iVar12 = iVar16 + -0x2c;
      local_40 = (double *)(local_40 + 2);
      iVar16 = iVar16 + 8;
    } while (iVar21 != iVar12);
  }
LAB_0010d5f4:
  local_68[0] = 1;
  local_84 = (int)local_40 - (int)local_44 >> 4;
  local_80 = (void *)(local_44);
  local_68[1] = 0;
  local_60 = (int *)(&local_84);
  FUN_001a1e48((uint)(1),(int *)(local_74),(int *)(local_68),(int *)(&local_5c));
  iVar16 = 0;
  local_38 = 0.0;
  local_30 = BITCAST(double, (BITCAST(ulonglong, local_30) & 0xffffffff00000000));
  iVar21 = local_5c;
  if (0 < local_5c) {
    do {
      if ((local_58 == 0) || (*(int *)(local_58 + iVar16 * 4) == 0)) {
        if (local_38._4_4_ == local_30._0_4_) {
          FUN_0010961c((undefined4 *)((undefined4 *)&local_38));
          puVar9 = (undefined4 *)(local_38._4_4_);
        }
        else {
          if (local_38._4_4_ != (undefined4 *)0x0) {
            *local_38._4_4_ = 0;
            local_38._4_4_[1] = 0;
            local_38._4_4_[2] = 0;
          }
          puVar9 = (undefined4 *)(local_38._4_4_ + 3);
          local_38 = BITCAST(double, CONCAT44(puVar9,(int)local_38));
        }
        iVar12 = iVar16 * 8;
        iVar21 = local_54 + iVar12;
        if (*(int *)(local_54 + iVar16 * 8) < 1) {
          piVar24 = (int *)(puVar9 + -3);
        }
        else {
          iVar14 = 0;
          piVar24 = (int *)(puVar9 + -3);
          iVar25 = local_54;
          do {
            while( true ) {
              pfVar23 = (float *)((float *)puVar9[-2]);
              pdVar7 = (double *)((double *)(*(int *)(iVar21 + 4) + iVar14 * 0x10));
              local_7c = (float)*pdVar7;
              local_78 = (float)pdVar7[1];
              if (pfVar23 != (float *)puVar9[-1]) break;
              FUN_0007a854((int *)(piVar24),(undefined4 *)(&local_7c));
              iVar14 = iVar14 + 1;
              iVar21 = local_54 + iVar12;
              piVar24 = (int *)(local_38._4_4_ + -3);
              puVar9 = (undefined4 *)(local_38._4_4_);
              iVar25 = local_54;
              if (*(int *)(local_54 + iVar12) <= iVar14) goto LAB_0010d6e6;
            }
            if (pfVar23 != (float *)0x0) {
              *pfVar23 = local_7c;
              pfVar23[1] = local_78;
            }
            iVar20 = *(int *)(iVar25 + iVar12);
            iVar14 = iVar14 + 1;
            puVar9[-2] = pfVar23 + 2;
            iVar21 = iVar25 + iVar12;
          } while (iVar14 < iVar20);
        }
LAB_0010d6e6:
        FUN_00102b7c((undefined4 *)(piVar24));
        iVar21 = local_5c;
      }
      iVar16 = iVar16 + 1;
    } while (iVar16 < iVar21);
  }
  FUN_001a1dfc((int *)(&local_5c));
  param_4[1] = *param_4;
  if ((undefined4 *)(int)local_38 != local_38._4_4_) {
    iVar21 = ((int)local_38._4_4_ - (int)local_38 >> 2) * -0x55555555;
    if (iVar21 < 1) {
      iVar16 = 0;
    }
    else {
      iVar12 = 0;
      iVar16 = 0;
      iVar25 = (int)local_38 + 0x18;
      fVar27 = 0.0;
      do {
        iVar20 = *(int *)(iVar25 + -0x18);
        HintPreloadData(iVar25);
        HintPreloadData(iVar25 + 4);
        iVar14 = *(int *)(iVar25 + -0x14) - iVar20 >> 3;
        if (iVar14 < 1) {
          fVar29 = 0.0;
        }
        else {
          fVar28 = 0.0;
          fVar29 = fVar28;
          if (iVar14 < 5) {
            iVar8 = 0;
            iVar11 = 0;
          }
          else {
            iVar13 = iVar20 + 0x6c;
            iVar26 = 0x18;
            iVar22 = 1;
            iVar8 = 0;
            do {
              iVar10 = iVar22 << 3;
              pfVar23 = (float *)((float *)(iVar13 + -0x6c));
              pfVar19 = (float *)((float *)(iVar13 + -0x68));
              if (iVar14 <= iVar22) {
                iVar10 = 0;
              }
              iVar17 = iVar26 + -8;
              if (iVar14 <= iVar8 + 2) {
                iVar17 = 0;
              }
              iVar15 = iVar26;
              if (iVar14 <= iVar8 + 3) {
                iVar15 = 0;
              }
              pfVar1 = (float *)((float *)(iVar13 + -100));
              iVar8 = iVar8 + 4;
              iVar11 = iVar8 * 8;
              iVar22 = iVar22 + 4;
              pfVar2 = (float *)((float *)(iVar13 + -0x60));
              iVar18 = iVar11;
              if (iVar14 <= iVar8) {
                iVar18 = 0;
              }
              iVar26 = iVar26 + 0x20;
              pfVar3 = (float *)((float *)(iVar13 + -0x5c));
              pfVar4 = (float *)((float *)(iVar13 + -0x58));
              pfVar5 = (float *)((float *)(iVar13 + -0x54));
              pfVar6 = (float *)((float *)(iVar13 + -0x50));
              HintPreloadData(iVar13);
              iVar13 = iVar13 + 0x20;
              fVar28 = fVar28 + *pfVar23 * ((float *)(iVar10 + iVar20))[1] +
                       ((float *)(iVar17 + iVar20))[1] * *pfVar1 +
                       ((float *)(iVar15 + iVar20))[1] * *pfVar3 +
                       ((float *)(iVar18 + iVar20))[1] * *pfVar5;
              fVar29 = fVar29 + *pfVar19 * *(float *)(iVar10 + iVar20) +
                       *(float *)(iVar17 + iVar20) * *pfVar2 + *(float *)(iVar15 + iVar20) * *pfVar4
                       + *(float *)(iVar18 + iVar20) * *pfVar6;
            } while (iVar22 < iVar14 + -3);
          }
          pfVar23 = (float *)((float *)(iVar11 + iVar20));
          do {
            iVar8 = iVar8 + 1;
            iVar11 = (8 - iVar20) + (int)pfVar23;
            if (iVar14 <= iVar8) {
              iVar11 = 0;
            }
            fVar28 = fVar28 + *pfVar23 * ((float *)(iVar11 + iVar20))[1];
            fVar29 = fVar29 + *(float *)(iVar11 + iVar20) * pfVar23[1];
            pfVar23 = (float *)(pfVar23 + 2);
          } while (iVar8 < iVar14);
          fVar29 = ABS(fVar28 - fVar29) * 0.5;
        }
        iVar25 = iVar25 + 0xc;
        if (fVar27 < fVar29) {
          fVar27 = fVar29;
          iVar16 = iVar12;
        }
        iVar12 = iVar12 + 1;
      } while (iVar12 != iVar21);
      iVar16 = iVar16 * 0xc;
    }
    FUN_000b44f8((int *)(param_4),(int *)((int *)((int)local_38 + iVar16)));
  }
  FUN_00107da0((undefined4 *)((undefined4 *)&local_38));
  if (local_44 != (void *)0x0) {
    operator_delete(local_44);
  }
  if (local_50 != (void *)0x0) {
    operator_delete(local_50);
  }
  return;
}

