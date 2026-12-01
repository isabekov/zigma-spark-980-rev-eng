
void FUN_00180068(int param_1,int param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  uint in_fpscr;
  float fVar6;
  float fVar7;
  double dVar8;
  float fVar9;
  float fVar10;
  double dVar11;
  int local_7c;
  undefined4 local_78;
  undefined4 local_74;
  uint local_70;
  undefined4 local_6c;
  uint *local_68;
  undefined4 local_64;
  uint local_60 [4];
  undefined8 local_50;
  uint local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  
  if (param_2 == 0) {
    return;
  }
  local_7c = param_2;
  if (param_3 == 0) {
    if ((*(char *)(param_2 + 0x10) == '\0') || (*(char *)(param_2 + 0x11) == '\0')) {
      iVar3 = *(int *)(param_1 + 0x10c);
      for (iVar5 = *(int *)(param_1 + 0x108); iVar5 != iVar3; iVar5 = iVar5 + 0x10) {
        fVar6 = BITCAST(float, VCVT_S32_TO_F32(*(undefined4 *)(local_7c + 8),
                                           (byte)(in_fpscr >> 0x16) & 3));
        fVar9 = BITCAST(float, VCVT_S32_TO_F32(*(undefined4 *)(local_7c + 4),
                                           (byte)(in_fpscr >> 0x16) & 3));
        HintPreloadData(iVar5 + 0x88);
        fVar6 = hypotf(fVar9 - *(float *)(iVar5 + 8),fVar6 - *(float *)(iVar5 + 0xc));
        in_fpscr = in_fpscr & 0xfffffff;
        if (fVar6 < 16.0) {
          iVar3 = *(int *)(param_1 + 0x114);
          iVar5 = *(int *)(param_1 + 0x118);
          *(undefined1 *)(local_7c + 0x10) = 1;
          if (iVar5 == iVar3) goto LAB_00180318;
          fVar6 = BITCAST(float, VCVT_S32_TO_F32(*(undefined4 *)(local_7c + 8),
                                             (byte)(in_fpscr >> 0x16) & 3));
          fVar9 = BITCAST(float, VCVT_S32_TO_F32(*(undefined4 *)(local_7c + 4),
                                             (byte)(in_fpscr >> 0x16) & 3));
          hypotf(fVar9 - *(float *)(iVar3 + 8),fVar6 - *(float *)(iVar3 + 0xc));
          goto LAB_001803a2;
        }
      }
      iVar3 = *(int *)(param_1 + 0x118);
      for (iVar5 = *(int *)(param_1 + 0x114); iVar3 != iVar5; iVar5 = iVar5 + 0x10) {
        fVar6 = BITCAST(float, VCVT_S32_TO_F32(*(undefined4 *)(local_7c + 8),
                                           (byte)(in_fpscr >> 0x16) & 3));
        fVar9 = BITCAST(float, VCVT_S32_TO_F32(*(undefined4 *)(local_7c + 4),
                                           (byte)(in_fpscr >> 0x16) & 3));
        HintPreloadData(iVar5 + 0x88);
        fVar6 = hypotf(fVar9 - *(float *)(iVar5 + 8),fVar6 - *(float *)(iVar5 + 0xc));
        in_fpscr = in_fpscr & 0xfffffff;
        if (fVar6 < 16.0) goto LAB_001803a2;
      }
    }
    goto LAB_00180318;
  }
  if (param_3 == 1) {
    piVar1 = (int *)(*(int **)(param_1 + 0x1a8));
    if (piVar1 == *(int **)(param_1 + 0x1ac)) {
      FUN_0017ffec((int *)((int *)(param_1 + 0x1a4)),(undefined4 *)(&local_7c));
    }
    else {
      if (piVar1 != (int *)0x0) {
        *piVar1 = param_2;
      }
      *(int **)(param_1 + 0x1a8) = (int *)(piVar1 + 1);
    }
    goto LAB_00180318;
  }
  if (param_3 != 3) goto LAB_00180318;
  local_64 = 0;
  iVar5 = *(int *)(param_1 + 0x224) + 1;
  local_60[0] = local_60[0] & 0xffffff00;
  *(int *)(param_1 + 0x224) = iVar5;
  local_68 = (uint *)(local_60);
  FUN_000493b0((uint *)((uint *)&local_50),(undefined1 *)(vsnprintf),(int)(0x10),(undefined4)("%d"),(undefined1)((char)iVar5));
  uVar2 = local_60[0];
  puVar4 = (uint *)(local_68);
  if ((uint *)local_50 == &local_48) {
    std____cxx11__string___M_assign((string *)&local_68);
  }
  else {
    if (local_68 != local_60) {
      local_68 = (uint *)((uint *)local_50);
      local_64 = local_50._4_4_;
      local_60[0] = local_48;
      if (puVar4 != (uint *)0x0) {
        local_50._0_4_ = (uint *)(puVar4);
        local_48 = uVar2;
        goto LAB_001800ee;
      }
    }
    local_60[0] = local_48;
    local_64 = local_50._4_4_;
    local_68 = (uint *)((uint *)local_50);
    local_50._0_4_ = (uint *)(&local_48);
  }
LAB_001800ee:
  puVar4 = (uint *)((uint *)local_50);
  local_50 = ZEXT48((uint *)local_50);
  *(undefined1 *)puVar4 = 0;
  if (puVar4 != &local_48) {
    operator_delete(puVar4);
  }
  puVar4 = (uint *)((uint *)(param_1 + 0x1ec));
  fVar6 = BITCAST(float, VCVT_S32_TO_F32(*(undefined4 *)(local_7c + 4),(byte)(in_fpscr >> 0x16) & 3));
  fVar9 = BITCAST(float, VCVT_S32_TO_F32(*(undefined4 *)(local_7c + 8),(byte)(in_fpscr >> 0x16) & 3));
  local_70 = VFP_VectorFloatToSigned_32((double)fVar6,(byte)(in_fpscr >> 0x16) & 3);
  local_6c = VFP_VectorFloatToSigned_32((double)fVar9,(byte)(in_fpscr >> 0x16) & 3);
  if (*(char *)(local_7c + 0x10) == '\0') {
    memset(&local_50,0,0x20);
    local_50 = 0x4069000000000000;
  }
  else {
    memset(&local_50,0,0x20);
    local_50 = 0x403e000000000000;
  }
  uStack_34 = 0;
  local_38 = 0;
  uStack_3c = 0;
  local_40 = 0;
  uStack_44 = 0;
  local_48 = 0;
  opencv_2c5194((uint *)(puVar4),(uint *)(&local_70),(uint)(2),(undefined4)(&local_50),(int)(-1),(int)(8),(uint)(0));
  iVar5 = *(int *)(local_7c + 0x14);
  if (iVar5 != 0) {
    dVar8 = BITCAST(double, VCVT_S32_TO_F64(*(int *)(local_7c + 4) + *(int *)(iVar5 + 4),
                                        (byte)(in_fpscr >> 0x16) & 3));
    dVar11 = BITCAST(double, VCVT_S32_TO_F64(*(int *)(local_7c + 8) + *(int *)(iVar5 + 8),
                                         (byte)(in_fpscr >> 0x16) & 3));
    local_70 = VFP_VectorFloatToSigned_32((double)(float)(dVar8 * 0.5),(byte)(in_fpscr >> 0x16) & 3);
    local_6c = VFP_VectorFloatToSigned_32((double)(float)(dVar11 * 0.5),(byte)(in_fpscr >> 0x16) & 3);
    memset(&local_50,0,0x20);
    local_50 = 0x4049000000000000;
    local_38 = 0;
    uStack_34 = 0;
    local_40 = 0;
    uStack_3c = 0;
    local_48 = 0;
    uStack_44 = 0;
    opencv_2c7148((uint *)(puVar4),(int *)((int *)&local_68),(int *)((int *)&local_70),(int)(0),(undefined4)(&local_50),(undefined4)(1),(int)(8),(char)('\0'));
    fVar10 = BITCAST(float, VCVT_S32_TO_F32(*(undefined4 *)(local_7c + 8),(byte)(in_fpscr >> 0x16) & 3));
    fVar7 = BITCAST(float, VCVT_S32_TO_F32(*(undefined4 *)(local_7c + 4),(byte)(in_fpscr >> 0x16) & 3));
    fVar6 = BITCAST(float, VCVT_S32_TO_F32(*(undefined4 *)(*(int *)(local_7c + 0x14) + 4),
                                       (byte)(in_fpscr >> 0x16) & 3));
    fVar9 = BITCAST(float, VCVT_S32_TO_F32(*(undefined4 *)(*(int *)(local_7c + 0x14) + 8),
                                       (byte)(in_fpscr >> 0x16) & 3));
    local_70 = VFP_VectorFloatToSigned_32((double)fVar6,(byte)(in_fpscr >> 0x16) & 3);
    local_6c = VFP_VectorFloatToSigned_32((double)fVar9,(byte)(in_fpscr >> 0x16) & 3);
    local_78 = VFP_VectorFloatToSigned_32((double)fVar7,(byte)(in_fpscr >> 0x16) & 3);
    local_74 = VFP_VectorFloatToSigned_32((double)fVar10,(byte)(in_fpscr >> 0x16) & 3);
    memset(&local_50,0,0x20);
    local_50 = 0x4044000000000000;
    local_38 = 0;
    uStack_34 = 0;
    local_40 = 0;
    uStack_3c = 0;
    local_48 = 0;
    uStack_44 = 0;
    opencv_2c4fd8((uint *)(puVar4),(undefined4 *)(&local_78),(undefined4 *)(&local_70),(undefined4)(&local_50),(uint)(1),(int)(8),(uint)(0));
  }
  if (local_68 != local_60) {
    operator_delete(local_68);
  }
LAB_00180318:
  FUN_0017f70c((undefined4 *)((undefined4 *)&local_50),(int *)((int *)(local_7c + 0x18)));
  if ((uint)(local_50._4_4_ - (int)(uint *)local_50) >> 2 != 0) {
    uVar2 = 0;
    do {
      FUN_00180068((int)(param_1),(int)(*(int *)((int)(uint *)local_50 + uVar2 * 4)),(int)(param_3));
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)(local_50._4_4_ - (int)(uint *)local_50 >> 2));
  }
  if ((uint *)local_50 != (void *)0x0) {
    operator_delete((uint *)local_50);
  }
  return;
LAB_001803a2:
  *(undefined1 *)(local_7c + 0x11) = 1;
  goto LAB_00180318;
}

