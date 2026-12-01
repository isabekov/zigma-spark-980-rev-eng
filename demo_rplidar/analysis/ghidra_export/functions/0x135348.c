
bool FUN_00135348(int *param_1,int *param_2)

{
  float *pfVar1;
  float *pfVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  uint in_fpscr;
  undefined4 uVar9;
  undefined4 uVar10;
  int local_88;
  void *local_84;
  int local_80;
  void *local_7c;
  void *local_78;
  undefined4 *local_74;
  undefined4 *local_70;
  float *local_6c;
  float *local_68;
  undefined4 local_64;
  int local_60 [2];
  int *local_58;
  int local_54 [2];
  int *local_4c;
  void *local_48;
  double *local_44;
  double *local_40;
  void *local_3c;
  int *local_38;
  int *local_34;
  undefined8 local_30;
  undefined8 local_28;
  
  puVar7 = (undefined4 *)((undefined4 *)param_1[1]);
  if (((undefined4 *)*param_1 == puVar7) || (*param_2 == param_2[1])) {
    return false;
  }
  local_78 = (void *)((void *)0x0);
  local_74 = (undefined4 *)((undefined4 *)0x0);
  local_70 = (undefined4 *)((undefined4 *)0x0);
  local_6c = (float *)((float *)0x0);
  local_68 = (float *)((float *)0x0);
  local_64 = 0;
  puVar5 = (undefined4 *)((undefined4 *)*param_1);
  while( true ) {
    HintPreloadData(puVar5 + 0xf);
    uVar9 = VCVT_S32_TO_F32(*puVar5,(byte)(in_fpscr >> 0x16) & 3);
    uVar10 = VCVT_S32_TO_F32(puVar5[1],(byte)(in_fpscr >> 0x16) & 3);
    local_30 = BITCAST(double, CONCAT44(uVar10,uVar9));
    if (local_74 == local_70) {
      FUN_0007a854((int *)((int *)&local_78),(undefined4 *)((undefined4 *)&local_30));
    }
    else {
      if (local_74 != (undefined4 *)0x0) {
        *local_74 = uVar9;
        local_74[1] = uVar10;
      }
      local_74 = (undefined4 *)(local_74 + 2);
    }
    if (puVar7 == puVar5 + 2) break;
    puVar5 = (undefined4 *)(puVar5 + 2);
  }
  FUN_000ca590(1.0,(int *)((int *)&local_78),(int *)((int *)&local_6c),(float *)((float *)0x1),(int)(1),(char)('\x01'));
  pfVar2 = (float *)(local_68);
  local_48 = (void *)((void *)0x0);
  local_44 = (double *)((double *)0x0);
  local_40 = (double *)((double *)0x0);
  local_3c = (void *)((void *)0x0);
  local_38 = (int *)((int *)0x0);
  local_34 = (int *)((int *)0x0);
  if (local_6c == local_68) {
    local_88 = 0;
  }
  else {
    pfVar1 = (float *)(local_6c);
    while( true ) {
      HintPreloadData(pfVar1 + 0xd);
      local_30 = (double)*pfVar1;
      local_28 = (double)pfVar1[1];
      if (local_44 == local_40) {
        FUN_0010c31c((int *)((int *)&local_48),(undefined4 *)((undefined4 *)&local_30));
      }
      else {
        if (local_44 != (double *)0x0) {
          *local_44 = local_30;
          local_44[1] = local_28;
        }
        local_44 = (double *)(local_44 + 2);
      }
      if (pfVar2 == pfVar1 + 2) break;
      pfVar1 = (float *)(pfVar1 + 2);
    }
    local_88 = (int)local_44 - (int)local_48 >> 4;
  }
  iVar8 = param_2[1];
  local_58 = (int *)(&local_88);
  local_60[0] = 1;
  local_60[1] = 0;
  local_84 = (void *)(local_48);
  if (*param_2 != iVar8) {
    iVar6 = *param_2 + 0x34;
    do {
      while( true ) {
        HintPreloadData(iVar6);
        local_30 = BITCAST(double, VCVT_S32_TO_F64(*(undefined4 *)(iVar6 + -0x34),
                                               (byte)(in_fpscr >> 0x16) & 3));
        local_28 = BITCAST(double, VCVT_S32_TO_F64(*(undefined4 *)(iVar6 + -0x30),
                                               (byte)(in_fpscr >> 0x16) & 3));
        if (local_34 != local_38) break;
        FUN_0010c31c((int *)((int *)&local_3c),(undefined4 *)((undefined4 *)&local_30));
        iVar4 = iVar6 + -0x2c;
        iVar6 = iVar6 + 8;
        if (iVar8 == iVar4) goto LAB_001354c4;
      }
      if (local_38 != (int *)0x0) {
        local_30._4_4_ = (int)(BITCAST(ulonglong, local_30) >> 0x20);
        local_28._4_4_ = (int)(BITCAST(ulonglong, local_28) >> 0x20);
        *local_38 = (int)local_30;
        local_38[1] = local_30._4_4_;
        local_38[2] = (int)local_28;
        local_38[3] = local_28._4_4_;
      }
      iVar4 = iVar6 + -0x2c;
      local_38 = (int *)(local_38 + 4);
      iVar6 = iVar6 + 8;
    } while (iVar8 != iVar4);
  }
LAB_001354c4:
  local_54[0] = 1;
  local_7c = (void *)(local_3c);
  local_80 = (int)local_38 - (int)local_3c >> 4;
  local_54[1] = 0;
  local_4c = (int *)(&local_80);
  FUN_001a1e48((uint)(3),(int *)(local_60),(int *)(local_54),(int *)((int *)&local_30));
  iVar8 = (int)local_30;
  if (local_30._4_4_ != 0) {
    if ((int)local_30 < 1) {
      iVar8 = 0;
    }
    else {
      if ((int)local_30 < 9) {
        iVar8 = 0;
        iVar6 = 0;
      }
      else {
        iVar8 = 0;
        iVar6 = 0;
        iVar4 = local_30._4_4_ + 100;
        do {
          iVar6 = iVar6 + 8;
          HintPreloadData(iVar4);
          if (*(int *)(iVar4 + -100) == 0) {
            iVar8 = iVar8 + 1;
          }
          if (*(int *)(iVar4 + -0x60) == 0) {
            iVar8 = iVar8 + 1;
          }
          if (*(int *)(iVar4 + -0x5c) == 0) {
            iVar8 = iVar8 + 1;
          }
          if (*(int *)(iVar4 + -0x58) == 0) {
            iVar8 = iVar8 + 1;
          }
          if (*(int *)(iVar4 + -0x54) == 0) {
            iVar8 = iVar8 + 1;
          }
          if (*(int *)(iVar4 + -0x50) == 0) {
            iVar8 = iVar8 + 1;
          }
          if (*(int *)(iVar4 + -0x4c) == 0) {
            iVar8 = iVar8 + 1;
          }
          if (*(int *)(iVar4 + -0x48) == 0) {
            iVar8 = iVar8 + 1;
          }
          iVar4 = iVar4 + 0x20;
        } while (iVar6 != ((int)local_30 - 9U & 0xfffffff8) + 8);
      }
      piVar3 = (int *)((int *)(local_30._4_4_ + iVar6 * 4));
      do {
        iVar6 = iVar6 + 1;
        if (*piVar3 == 0) {
          iVar8 = iVar8 + 1;
        }
        piVar3 = (int *)(piVar3 + 1);
      } while (iVar6 < (int)local_30);
    }
  }
  FUN_001a1dfc((int *)((int *)&local_30));
  if (local_3c != (void *)0x0) {
    operator_delete(local_3c);
  }
  if (local_48 != (void *)0x0) {
    operator_delete(local_48);
  }
  if (local_6c != (float *)0x0) {
    operator_delete(local_6c);
  }
  if (local_78 != (void *)0x0) {
    operator_delete(local_78);
  }
  return iVar8 == 1;
}

