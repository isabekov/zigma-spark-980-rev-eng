
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0010d1e0(undefined4 param_1,int *param_2,int *param_3,int *param_4,undefined4 *param_5)

{
  int iVar1;
  double *pdVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  float *pfVar12;
  int *piVar13;
  int *local_84;
  int local_80;
  void *local_7c;
  int local_78;
  void *local_74;
  float local_70;
  float local_6c;
  int local_68;
  undefined4 local_64;
  int *local_60;
  int local_5c;
  undefined4 local_58;
  int *local_54;
  void *local_50;
  double *local_4c;
  double *local_48;
  void *local_44;
  double *local_40;
  double *local_3c;
  undefined8 local_38;
  double local_30;
  
  pfVar12 = (float *)((float *)param_2[1]);
  local_50 = (void *)((void *)0x0);
  local_4c = (double *)((double *)0x0);
  local_48 = (double *)((double *)0x0);
  local_44 = (void *)((void *)0x0);
  local_40 = (double *)((double *)0x0);
  local_3c = (double *)((double *)0x0);
  if ((float *)*param_2 == pfVar12) {
    local_80 = 0;
  }
  else {
    pfVar4 = (float *)((float *)*param_2);
    while( true ) {
      HintPreloadData(pfVar4 + 0xd);
      local_38 = (double)*pfVar4;
      local_30 = (double)pfVar4[1];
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
      if (pfVar12 == pfVar4 + 2) break;
      pfVar4 = (float *)(pfVar4 + 2);
    }
    local_80 = (int)local_4c - (int)local_50 >> 4;
  }
  local_84 = (int *)((int *)&local_38);
  iVar10 = param_3[1];
  local_64 = 0;
  local_60 = (int *)(&local_80);
  local_68 = 1;
  local_7c = (void *)(local_50);
  if (*param_3 != iVar10) {
    iVar7 = *param_3 + 0x34;
    do {
      while( true ) {
        HintPreloadData(iVar7);
        local_38 = (double)*(float *)(iVar7 + -0x34);
        local_30 = (double)*(float *)(iVar7 + -0x30);
        if (local_3c != local_40) break;
        FUN_0010c31c((int *)((int *)&local_44),(undefined4 *)(local_84));
        iVar3 = iVar7 + -0x2c;
        iVar7 = iVar7 + 8;
        if (iVar10 == iVar3) goto LAB_0010d2d0;
      }
      if (local_40 != (double *)0x0) {
        *local_40 = local_38;
        local_40[1] = local_30;
      }
      iVar3 = iVar7 + -0x2c;
      local_40 = (double *)(local_40 + 2);
      iVar7 = iVar7 + 8;
    } while (iVar10 != iVar3);
  }
LAB_0010d2d0:
  local_58 = 0;
  local_74 = (void *)(local_44);
  local_78 = (int)local_40 - (int)local_44 >> 4;
  local_5c = 1;
  local_54 = (int *)(&local_78);
  FUN_001a1e48((uint)(0),(int *)(&local_68),(int *)(&local_5c),(int *)(local_84));
  puVar8 = (undefined4 *)((undefined4 *)param_4[1]);
  puVar11 = (undefined4 *)((undefined4 *)*param_4);
  for (puVar9 = (undefined4 *)(puVar11); puVar9 != puVar8; puVar9 = (undefined4 *)(puVar9 + 3)) {
    if ((void *)*puVar9 != (void *)0x0) {
      operator_delete((void *)*puVar9);
    }
  }
  param_4[1] = (int)puVar11;
  puVar8 = (undefined4 *)((undefined4 *)*param_5);
  puVar9 = (undefined4 *)((undefined4 *)param_5[1]);
  if (puVar8 != puVar9) {
    puVar11 = (undefined4 *)(puVar8);
    do {
      if ((void *)*puVar11 != (void *)0x0) {
        operator_delete((void *)*puVar11);
      }
      puVar11 = (undefined4 *)(puVar11 + 3);
    } while (puVar9 != puVar11);
  }
  param_5[1] = puVar8;
  if (0 < (int)local_38) {
    iVar10 = 0;
    iVar7 = 0;
    do {
      if ((local_38._4_4_ == 0) || (*(int *)(local_38._4_4_ + iVar7 * 4) == 0)) {
        puVar9 = (undefined4 *)((undefined4 *)param_4[1]);
        if (puVar9 == (undefined4 *)param_4[2]) {
          FUN_0010961c((undefined4 *)(param_4));
          puVar9 = (undefined4 *)((undefined4 *)param_4[1]);
        }
        else {
          if (puVar9 != (undefined4 *)0x0) {
            *puVar9 = 0;
            puVar9[1] = 0;
            puVar9[2] = 0;
          }
          puVar9 = (undefined4 *)(puVar9 + 3);
          param_4[1] = (int)puVar9;
        }
        iVar3 = local_30._0_4_ + iVar10;
        if (*(int *)(local_30._0_4_ + iVar10) < 1) goto LAB_0010d4cc;
        iVar5 = 0;
        piVar13 = (int *)(puVar9 + -3);
        iVar6 = local_30._0_4_;
        do {
          while( true ) {
            pfVar12 = (float *)((float *)puVar9[-2]);
            pdVar2 = (double *)((double *)(*(int *)(iVar3 + 4) + iVar5 * 0x10));
            local_70 = (float)*pdVar2;
            local_6c = (float)pdVar2[1];
            if (pfVar12 != (float *)puVar9[-1]) break;
            FUN_0007a854((int *)(piVar13),(undefined4 *)(&local_70));
            iVar5 = iVar5 + 1;
            puVar9 = (undefined4 *)((undefined4 *)param_4[1]);
            iVar3 = local_30._0_4_ + iVar10;
            piVar13 = (int *)(puVar9 + -3);
            iVar6 = local_30._0_4_;
            if (*(int *)(local_30._0_4_ + iVar10) <= iVar5) goto LAB_0010d3f8;
          }
          if (pfVar12 != (float *)0x0) {
            *pfVar12 = local_70;
            pfVar12[1] = local_6c;
          }
          iVar1 = *(int *)(iVar6 + iVar10);
          iVar5 = iVar5 + 1;
          puVar9[-2] = pfVar12 + 2;
          iVar3 = iVar6 + iVar10;
        } while (iVar5 < iVar1);
      }
      else {
        puVar9 = (undefined4 *)((undefined4 *)param_5[1]);
        if (puVar9 == (undefined4 *)param_5[2]) {
          FUN_0010961c((undefined4 *)(param_5));
          puVar9 = (undefined4 *)((undefined4 *)param_5[1]);
        }
        else {
          if (puVar9 != (undefined4 *)0x0) {
            *puVar9 = 0;
            puVar9[1] = 0;
            puVar9[2] = 0;
          }
          puVar9 = (undefined4 *)(puVar9 + 3);
          param_5[1] = puVar9;
        }
        if (*(int *)(local_30._0_4_ + iVar10) < 1) {
LAB_0010d4cc:
          piVar13 = (int *)(puVar9 + -3);
        }
        else {
          iVar6 = 0;
          piVar13 = (int *)(puVar9 + -3);
          iVar3 = local_30._0_4_;
          do {
            pfVar12 = (float *)((float *)puVar9[-2]);
            pdVar2 = (double *)((double *)(*(int *)(iVar3 + iVar10 + 4) + iVar6 * 0x10));
            local_70 = (float)*pdVar2;
            local_6c = (float)pdVar2[1];
            if (pfVar12 == (float *)puVar9[-1]) {
              FUN_0007a854((int *)(piVar13),(undefined4 *)(&local_70));
              puVar9 = (undefined4 *)((undefined4 *)param_5[1]);
              piVar13 = (int *)(puVar9 + -3);
              iVar3 = local_30._0_4_;
            }
            else {
              if (pfVar12 != (float *)0x0) {
                *pfVar12 = local_70;
                pfVar12[1] = local_6c;
              }
              puVar9[-2] = pfVar12 + 2;
            }
            iVar6 = iVar6 + 1;
          } while (iVar6 < *(int *)(iVar3 + iVar10));
        }
      }
LAB_0010d3f8:
      iVar7 = iVar7 + 1;
      FUN_00102b7c((undefined4 *)(piVar13));
      iVar10 = iVar10 + 8;
    } while (iVar7 < (int)local_38);
  }
  FUN_001a1dfc((int *)(local_84));
  if (local_44 != (void *)0x0) {
    operator_delete(local_44);
  }
  if (local_50 != (void *)0x0) {
    operator_delete(local_50);
  }
  return;
}

