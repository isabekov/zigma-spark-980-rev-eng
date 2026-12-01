
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0010cbcc(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  double *pdVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  int local_98;
  void *local_94;
  int local_90;
  void *local_8c;
  float local_88;
  float local_84;
  int local_80 [2];
  undefined1 *local_78;
  int local_74 [2];
  int *local_6c;
  void *local_68;
  double *local_64;
  double *local_60;
  void *local_5c;
  int local_58;
  undefined4 local_54;
  undefined8 local_50;
  double local_48;
  
  local_98 = 0;
  pfVar7 = (float *)((float *)param_2[1]);
  local_68 = (void *)((void *)0x0);
  local_64 = (double *)((double *)0x0);
  local_60 = (double *)((double *)0x0);
  if ((float *)*param_2 != pfVar7) {
    pfVar5 = (float *)((float *)*param_2);
    while( true ) {
      HintPreloadData(pfVar5 + 0xd);
      local_50 = (double)*pfVar5;
      local_48 = (double)pfVar5[1];
      if (local_64 == local_60) {
        FUN_0010c31c((int *)((int *)&local_68),(undefined4 *)((undefined4 *)&local_50));
      }
      else {
        if (local_64 != (double *)0x0) {
          *local_64 = local_50;
          local_64[1] = local_48;
        }
        local_64 = (double *)(local_64 + 2);
      }
      if (pfVar7 == pfVar5 + 2) break;
      pfVar5 = (float *)(pfVar5 + 2);
    }
    local_98 = (int)local_64 - (int)local_68 >> 4;
  }
  fVar11 = *(float *)(param_1 + 0x28);
  fVar10 = *(float *)(param_1 + 0x2c);
  fVar12 = *(float *)(param_1 + 0x30);
  fVar13 = *(float *)(param_1 + 0x34);
  dVar16 = (double)fVar11;
  dVar15 = (double)fVar10;
  local_80[0] = 1;
  local_80[1] = 0;
  local_5c = (void *)((void *)0x0);
  local_58 = 0;
  local_54 = 0;
  local_94 = (void *)(local_68);
  local_78 = (undefined1 *)((undefined1 *)&local_98);
  local_50 = dVar16;
  local_48 = dVar15;
  FUN_0010c31c((int *)((int *)&local_5c),(undefined4 *)((undefined4 *)&local_50));
  dVar14 = (double)(fVar10 - fVar13);
  local_50 = dVar16;
  local_48 = dVar14;
  FUN_0010c3a0((int *)((int *)&local_5c),(undefined4 *)((undefined4 *)&local_50));
  dVar16 = (double)(fVar11 + fVar12);
  local_50 = dVar16;
  local_48 = dVar14;
  FUN_0010c3a0((int *)((int *)&local_5c),(undefined4 *)((undefined4 *)&local_50));
  local_50 = dVar16;
  local_48 = dVar15;
  FUN_0010c3a0((int *)((int *)&local_5c),(undefined4 *)((undefined4 *)&local_50));
  local_74[0] = 1;
  local_8c = (void *)(local_5c);
  local_74[1] = 0;
  local_90 = local_58 - (int)local_5c >> 4;
  local_6c = (int *)(&local_90);
  FUN_001a1e48((uint)(1),(int *)(local_80),(int *)(local_74),(int *)((int *)&local_50));
  param_3[1] = *param_3;
  if (0 < (int)local_50) {
    iVar8 = 0;
    iVar3 = (int)local_50;
    do {
      if ((local_50._4_4_ == 0) || (*(int *)(local_50._4_4_ + iVar8 * 4) == 0)) {
        iVar6 = iVar8 * 8;
        iVar3 = local_48._0_4_ + iVar6;
        if (0 < *(int *)(local_48._0_4_ + iVar8 * 8)) {
          iVar4 = 0;
          iVar9 = local_48._0_4_;
          do {
            while( true ) {
              pfVar7 = (float *)((float *)param_3[1]);
              pdVar2 = (double *)((double *)(*(int *)(iVar3 + 4) + iVar4 * 0x10));
              local_88 = (float)*pdVar2;
              local_84 = (float)pdVar2[1];
              if (pfVar7 != (float *)param_3[2]) break;
              FUN_0007a854((int *)(param_3),(undefined4 *)(&local_88));
              iVar4 = iVar4 + 1;
              iVar3 = local_48._0_4_ + iVar6;
              iVar9 = local_48._0_4_;
              if (*(int *)(local_48._0_4_ + iVar6) <= iVar4) goto LAB_0010cd84;
            }
            if (pfVar7 != (float *)0x0) {
              *pfVar7 = local_88;
              pfVar7[1] = local_84;
            }
            iVar1 = *(int *)(iVar9 + iVar6);
            iVar4 = iVar4 + 1;
            param_3[1] = (int)(pfVar7 + 2);
            iVar3 = iVar9 + iVar6;
          } while (iVar4 < iVar1);
        }
LAB_0010cd84:
        FUN_00102b7c((undefined4 *)(param_3));
        iVar3 = (int)local_50;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < iVar3);
  }
  FUN_001a1dfc((int *)((int *)&local_50));
  if (local_5c != (void *)0x0) {
    operator_delete(local_5c);
  }
  if (local_68 != (void *)0x0) {
    operator_delete(local_68);
  }
  return;
}

