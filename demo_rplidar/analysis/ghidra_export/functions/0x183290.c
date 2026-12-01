
void FUN_00183290(int param_1,int param_2,undefined4 *******param_3,int param_4,int *param_5,
                 int *param_6,int *param_7,int param_8,char param_9)

{
  uint uVar1;
  undefined4 extraout_r2;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint in_fpscr;
  int iVar13;
  int iVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  int local_120;
  int local_11c;
  int local_fc;
  int local_e4;
  int local_e0;
  int *local_dc;
  int *local_d8;
  int *local_d4;
  void *local_d0;
  int local_cc;
  undefined4 local_c8;
  void *local_c4;
  int local_c0;
  undefined4 local_bc;
  int local_b8;
  int local_b4;
  void *local_b0 [3];
  int local_a4;
  int local_a0;
  int local_9c;
  void *local_98 [3];
  int local_8c;
  int local_88;
  int local_84;
  void *local_80 [3];
  int local_74;
  undefined4 auStack_70 [15];
  
  FUN_000ad5cc((undefined4 *)(auStack_70),(undefined4 *******)(param_3));
  local_dc = (int *)((int *)0x0);
  local_d8 = (int *)((int *)0x0);
  local_d4 = (int *)((int *)0x0);
  FUN_0012e7c0((undefined4 *)(&local_dc),(undefined4 *)(param_5),(undefined4)(extraout_r2),(undefined4)(0));
  uVar1 = -param_8;
  FUN_0017d188((int)(param_1),(int)(param_2),(int *)(param_5),(uint)(uVar1),(char)('\0'));
  local_e4 = 0;
  local_e0 = 0;
  local_d0 = (void *)((void *)0x0);
  local_cc = 0;
  local_c8 = 0;
  local_c4 = (void *)((void *)0x0);
  local_c0 = 0;
  local_bc = 0;
  if (local_d8 == local_d4) {
    FUN_0012e7c0((undefined4 *)(&local_dc),(undefined4 *)(param_6),(undefined4)(local_d8),(undefined4)(0));
  }
  else {
    if (local_d8 != (int *)0x0) {
      iVar2 = param_6[1];
      *local_d8 = *param_6;
      local_d8[1] = iVar2;
    }
    local_d8 = (int *)(local_d8 + 2);
  }
  FUN_0017d188((int)(param_1),(int)(param_2),(int *)(param_6),(uint)(uVar1),(char)('\0'));
  iVar7 = param_6[1];
  iVar3 = *param_6;
  iVar6 = iVar7 - param_5[1];
  iVar2 = iVar3 - *param_5;
  iVar8 = iVar2 * iVar2 + iVar6 * iVar6;
  iVar2 = __aeabi_idiv(iVar2,iVar8);
  fVar15 = BITCAST(float, VCVT_S32_TO_F32(iVar2,(byte)(in_fpscr >> 0x16) & 3));
  iVar2 = __aeabi_idiv(iVar6,iVar8);
  fVar18 = BITCAST(float, VCVT_S32_TO_F32(iVar2,(byte)(in_fpscr >> 0x16) & 3));
  local_e4 = iVar3;
  local_e0 = iVar7;
  FUN_00181f34((int)(param_1),(int *)(&local_e4),(int)(param_2),(int)(param_4),(undefined4 *)(&local_d0),(undefined4 *)(&local_c4),(int)(param_8));
  fVar16 = 0.0;
  local_11c = 0;
  local_120 = 0;
  local_fc = -0x8000;
  fVar17 = fVar16;
  do {
    iVar6 = local_e0;
    iVar3 = local_e4;
    iVar2 = local_cc - (int)local_d0 >> 3;
    iVar7 = local_c0 - (int)local_c4 >> 3;
    if (iVar2 == 0) {
      if (iVar7 == 0) {
        if (0x1f < (uint)((int)local_d8 - (int)local_dc)) {
          iVar2 = *local_dc - local_d8[-2];
          if (iVar2 < 0) {
            iVar2 = -iVar2;
          }
          if (iVar2 < 2) {
            iVar2 = local_dc[1] - local_d8[-1];
            if (iVar2 < 0) {
              iVar2 = -iVar2;
            }
            if (iVar2 < 2) {
              FUN_00181d14((undefined4 *)(&local_dc),(undefined4 *)(local_dc),(undefined4)(local_d8[-1]));
              local_a0 = 3;
              local_9c = param_8;
              FUN_000bdfb4((undefined4 *)(local_98),(int *)((int *)&local_dc));
              param_7[1] = local_9c;
              *param_7 = local_a0;
              local_8c = -0x40800000;
              FUN_0017cd30((undefined4 *)(param_7 + 2),(undefined4 *)(local_98));
              param_7[5] = local_8c;
              local_80[0] = (void *)(local_98[0]);
              goto joined_r0x001836e0;
            }
          }
        }
        local_b8 = 1;
        local_b4 = param_8;
        FUN_000bdfb4((undefined4 *)(local_b0),(int *)((int *)&local_dc));
        param_7[1] = local_b4;
        *param_7 = local_b8;
        local_a4 = -0x40800000;
        FUN_0017cd30((undefined4 *)(param_7 + 2),(undefined4 *)(local_b0));
        param_7[5] = local_a4;
        local_80[0] = (void *)(local_b0[0]);
        goto joined_r0x001836e0;
      }
LAB_001833ba:
      if (iVar7 != 0) {
        iVar8 = (int)local_c4 + 0x2c;
        iVar10 = 0;
        iVar14 = VFP_VectorFloatToSigned_32((double)fVar15,(byte)(in_fpscr >> 0x16) & 3);
        iVar13 = VFP_VectorFloatToSigned_32((double)fVar18,(byte)(in_fpscr >> 0x16) & 3);
        iVar2 = local_fc;
        do {
          iVar12 = *(int *)(iVar8 + -0x28);
          iVar10 = iVar10 + 1;
          iVar11 = *(int *)(iVar8 + -0x2c);
          HintPreloadData(iVar8);
          iVar8 = iVar8 + 8;
          iVar9 = iVar12 - iVar6;
          iVar4 = iVar11 - iVar3;
          iVar5 = iVar4 * iVar4 + iVar9 * iVar9;
          iVar4 = __aeabi_idiv(iVar4,iVar5);
          fVar15 = BITCAST(float, VCVT_S32_TO_F32(iVar4,(byte)(in_fpscr >> 0x16) & 3));
          iVar4 = __aeabi_idiv(iVar9,iVar5);
          fVar18 = BITCAST(float, VCVT_S32_TO_F32(iVar4,(byte)(in_fpscr >> 0x16) & 3));
          iVar4 = VFP_VectorFloatToSigned_32((double)fVar15,(byte)(in_fpscr >> 0x16) & 3);
          iVar5 = VFP_VectorFloatToSigned_32((double)fVar18,(byte)(in_fpscr >> 0x16) & 3);
          iVar4 = iVar4 * iVar14 + iVar5 * iVar13;
          if (iVar2 < iVar4) {
            fVar17 = fVar15;
            fVar16 = fVar18;
            iVar2 = iVar4;
            local_120 = iVar11;
            local_11c = iVar12;
          }
        } while (iVar10 != iVar7);
      }
    }
    else {
      if ((iVar7 != 0) && (param_9 == '\0')) goto LAB_001833ba;
      if (iVar2 == 0) {
        param_9 = '\0';
      }
      else {
        iVar8 = (int)local_d0 + 0x2c;
        iVar10 = 0;
        iVar14 = VFP_VectorFloatToSigned_32((double)fVar15,(byte)(in_fpscr >> 0x16) & 3);
        iVar13 = VFP_VectorFloatToSigned_32((double)fVar18,(byte)(in_fpscr >> 0x16) & 3);
        iVar7 = local_fc;
        do {
          iVar12 = *(int *)(iVar8 + -0x28);
          iVar10 = iVar10 + 1;
          iVar11 = *(int *)(iVar8 + -0x2c);
          HintPreloadData(iVar8);
          iVar8 = iVar8 + 8;
          iVar9 = iVar12 - iVar6;
          iVar4 = iVar11 - iVar3;
          iVar5 = iVar4 * iVar4 + iVar9 * iVar9;
          iVar4 = __aeabi_idiv(iVar4,iVar5);
          fVar15 = BITCAST(float, VCVT_S32_TO_F32(iVar4,(byte)(in_fpscr >> 0x16) & 3));
          iVar4 = __aeabi_idiv(iVar9,iVar5);
          fVar18 = BITCAST(float, VCVT_S32_TO_F32(iVar4,(byte)(in_fpscr >> 0x16) & 3));
          iVar4 = VFP_VectorFloatToSigned_32((double)fVar15,(byte)(in_fpscr >> 0x16) & 3);
          iVar5 = VFP_VectorFloatToSigned_32((double)fVar18,(byte)(in_fpscr >> 0x16) & 3);
          iVar4 = iVar4 * iVar14 + iVar5 * iVar13;
          if (iVar7 < iVar4) {
            fVar17 = fVar15;
            fVar16 = fVar18;
            iVar7 = iVar4;
            local_120 = iVar11;
            local_11c = iVar12;
          }
        } while (iVar2 != iVar10);
        param_9 = '\0';
      }
    }
    fVar15 = fVar17;
    local_e4 = local_120;
    local_e0 = local_11c;
    if (local_d8 == local_d4) {
      FUN_0012e7c0((undefined4 *)(&local_dc),(undefined4 *)(&local_e4),(undefined4)(local_d4),(undefined4)(local_d8));
    }
    else {
      if (local_d8 != (int *)0x0) {
        *local_d8 = local_120;
        local_d8[1] = local_11c;
      }
      local_d8 = (int *)(local_d8 + 2);
    }
    FUN_0017d188((int)(param_1),(int)(param_2),(int *)(&local_e4),(uint)(uVar1),(char)('\0'));
    local_84 = local_e0;
    local_88 = local_e4;
    iVar2 = FUN_001804f8((int)(param_4),(int *)(&local_88));
    if ((iVar2 != param_4 + 4) && (*(int *)(iVar2 + 0x18) != -1)) {
      local_88 = 2;
      local_84 = param_8;
      FUN_000bdfb4((undefined4 *)(local_80),(int *)((int *)&local_dc));
      param_7[1] = local_84;
      *param_7 = local_88;
      local_74 = -0x40800000;
      FUN_0017cd30((undefined4 *)(param_7 + 2),(undefined4 *)(local_80));
      param_7[5] = local_74;
joined_r0x001836e0:
      if (local_80[0] != (void *)0x0) {
        operator_delete(local_80[0]);
      }
      if (local_c4 != (void *)0x0) {
        operator_delete(local_c4);
      }
      if (local_d0 != (void *)0x0) {
        operator_delete(local_d0);
      }
      if (local_dc != (int *)0x0) {
        operator_delete(local_dc);
      }
      FUN_00050150((int)((int)auStack_70));
      return;
    }
    FUN_00181f34((int)(param_1),(int *)(&local_e4),(int)(param_2),(int)(param_4),(undefined4 *)(&local_d0),(undefined4 *)(&local_c4),(int)(param_8));
    fVar17 = fVar15;
    fVar18 = fVar16;
  } while( true );
}

