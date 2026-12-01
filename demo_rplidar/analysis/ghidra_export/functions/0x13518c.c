
undefined4 * FUN_0013518c(undefined4 *param_1,int *param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  float *pfVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  uint in_fpscr;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined4 *local_50;
  undefined4 *local_48;
  undefined4 *local_44;
  undefined4 local_40;
  void *local_3c;
  float local_38;
  undefined4 local_34;
  
  local_48 = (undefined4 *)((undefined4 *)0x0);
  local_44 = (undefined4 *)((undefined4 *)0x0);
  local_40 = 0;
  (**(code **)(*param_2 + 0xc))(param_2,param_3,&local_48);
  puVar6 = (undefined4 *)(local_44);
  fVar10 = *(float *)(param_3 + 0x30);
  fVar9 = *(float *)(param_3 + 0x2c);
  fVar13 = *(float *)(param_3 + 0x3c);
  fVar11 = BITCAST(float, VCVT_S32_TO_F32(*(int *)(param_3 + 0x38) + -1,(byte)(in_fpscr >> 0x16) & 3));
  local_50 = (undefined4 *)(local_44);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (local_48 == local_44) {
LAB_00135312:
    if (local_50 != (undefined4 *)0x0) {
      operator_delete(local_50);
    }
    return (undefined4 *)(param_1);
  }
  puVar8 = (undefined4 *)(local_48 + 3);
LAB_001352e0:
  local_34 = 0;
  local_38 = 0.0;
  local_3c = (void *)((void *)0x0);
  FUN_00135044((undefined4 *)(param_1),(undefined4 *)(&local_3c));
  puVar4 = (undefined4 *)(puVar8);
  if (local_3c != (void *)0x0) {
    operator_delete(local_3c);
  }
  do {
    puVar8 = (undefined4 *)(puVar4 + 3);
    iVar7 = puVar4[-2];
    HintPreloadData(puVar4 + 4);
    HintPreloadData(puVar8);
    if (puVar4[-3] != iVar7) {
      iVar5 = puVar4[-3] + 0x34;
      do {
        while( true ) {
          iVar2 = param_1[1];
          HintPreloadData(iVar5);
          local_38 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar11 - fVar10) - *(int *)(iVar5 + -0x30),
                                                (byte)(in_fpscr >> 0x16) & 3));
          fVar12 = BITCAST(float, VCVT_S32_TO_F32(*(int *)(iVar5 + -0x34) - (int)fVar9,
                                              (byte)(in_fpscr >> 0x16) & 3));
          pfVar3 = (float *)(*(float **)(iVar2 + -8));
          local_38 = local_38 * fVar13;
          local_3c = (void *)(BITCAST(void *, (fVar12 * fVar13)));
          if (pfVar3 != *(float **)(iVar2 + -4)) break;
          FUN_0007a854((int *)((int *)(iVar2 + -0xc)),(undefined4 *)(&local_3c));
          iVar2 = iVar5 + -0x2c;
          iVar5 = iVar5 + 8;
          if (iVar7 == iVar2) goto LAB_001352c2;
        }
        if (pfVar3 != (float *)0x0) {
          *pfVar3 = BITCAST(float, local_3c);
          pfVar3[1] = local_38;
        }
        *(float **)(iVar2 + -8) = (float *)(pfVar3 + 2);
        iVar2 = iVar5 + -0x2c;
        iVar5 = iVar5 + 8;
      } while (iVar7 != iVar2);
    }
LAB_001352c2:
    puVar1 = (undefined4 *)(local_44);
    if (puVar6 == puVar4) {
      local_50 = (undefined4 *)(local_44);
      puVar6 = (undefined4 *)(local_48);
      if (local_48 != local_44) {
        do {
          if ((void *)*puVar6 != (void *)0x0) {
            operator_delete((void *)*puVar6);
          }
          puVar6 = (undefined4 *)(puVar6 + 3);
        } while (puVar1 != puVar6);
        local_50 = (undefined4 *)(local_48);
      }
      goto LAB_00135312;
    }
    puVar4 = (undefined4 *)((undefined4 *)param_1[1]);
    local_3c = (void *)((void *)0x0);
    local_38 = 0.0;
    local_34 = 0;
    if (puVar4 == (undefined4 *)param_1[2]) goto LAB_001352e0;
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = 0;
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = 0;
    }
    param_1[1] = puVar4 + 3;
    puVar4 = (undefined4 *)(puVar8);
  } while( true );
}

