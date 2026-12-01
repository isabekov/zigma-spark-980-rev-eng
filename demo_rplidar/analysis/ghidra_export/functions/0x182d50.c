
void FUN_00182d50(int param_1,int param_2,undefined4 *******param_3,int param_4,int *param_5,
                 int *param_6,int *param_7,int param_8,char param_9,char param_10)

{
  uint uVar1;
  int iVar2;
  uint a;
  undefined4 extraout_r2;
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
  uint a_00;
  int iVar13;
  int iVar14;
  uint in_fpscr;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  int local_138;
  int local_124;
  int local_104;
  int local_ec;
  int local_e8;
  int *local_e4;
  int *local_e0;
  int *local_dc;
  void *local_d8;
  int local_d4;
  undefined4 local_d0;
  void *local_cc;
  int local_c8;
  undefined4 local_c4;
  int local_c0;
  int local_bc;
  void *local_b8 [3];
  int local_ac;
  int local_a8;
  int local_a4;
  void *local_a0 [3];
  int local_94;
  int local_90;
  int local_8c;
  void *local_88 [3];
  int local_7c;
  undefined4 auStack_78 [15];
  
  FUN_000ad5cc((undefined4 *)(auStack_78),(undefined4 *******)(param_3));
  local_e4 = (int *)((int *)0x0);
  local_e0 = (int *)((int *)0x0);
  local_dc = (int *)((int *)0x0);
  FUN_0012e7c0((undefined4 *)(&local_e4),(undefined4 *)(param_5),(undefined4)(extraout_r2),(undefined4)(0));
  uVar1 = -param_8;
  FUN_0017d188((int)(param_1),(int)(param_2),(int *)(param_5),(uint)(uVar1),(char)('\0'));
  local_ec = 0;
  local_e8 = 0;
  local_d8 = (void *)((void *)0x0);
  local_d4 = 0;
  local_d0 = 0;
  local_cc = (void *)((void *)0x0);
  local_c8 = 0;
  local_c4 = 0;
  if (param_9 == '\0') {
    fVar16 = 0.0;
    fVar15 = fVar16;
    local_ec = *param_5;
    local_e8 = param_5[1];
  }
  else {
    if (local_e0 == local_dc) {
      FUN_0012e7c0((undefined4 *)(&local_e4),(undefined4 *)(param_6),(undefined4)(local_dc),(undefined4)(local_e0));
    }
    else {
      if (local_e0 != (int *)0x0) {
        iVar10 = param_6[1];
        *local_e0 = *param_6;
        local_e0[1] = iVar10;
      }
      local_e0 = (int *)(local_e0 + 2);
    }
    FUN_0017d188((int)(param_1),(int)(param_2),(int *)(param_6),(uint)(uVar1),(char)('\0'));
    iVar12 = param_6[1];
    iVar4 = *param_6;
    iVar9 = iVar12 - param_5[1];
    iVar10 = iVar4 - *param_5;
    iVar5 = iVar10 * iVar10 + iVar9 * iVar9;
    iVar10 = __aeabi_idiv(iVar10,iVar5);
    fVar15 = BITCAST(float, VCVT_S32_TO_F32(iVar10,(byte)(in_fpscr >> 0x16) & 3));
    iVar10 = __aeabi_idiv(iVar9,iVar5);
    fVar16 = BITCAST(float, VCVT_S32_TO_F32(iVar10,(byte)(in_fpscr >> 0x16) & 3));
    local_ec = iVar4;
    local_e8 = iVar12;
  }
  FUN_00181f34((int)(param_1),(int *)(&local_ec),(int)(param_2),(int)(param_4),(undefined4 *)(&local_d8),(undefined4 *)(&local_cc),(int)(param_8));
  fVar17 = 0.0;
  local_138 = 0;
  local_124 = 0;
  local_104 = -0x8000;
  fVar18 = fVar17;
  do {
    iVar9 = local_e8;
    iVar5 = local_ec;
    iVar10 = local_d4 - (int)local_d8 >> 3;
    iVar12 = local_c8 - (int)local_cc >> 3;
    if (iVar10 == 0) {
      if (iVar12 == 0) {
        if (0x1f < (uint)((int)local_e0 - (int)local_e4)) {
          iVar10 = *local_e4 - local_e0[-2];
          if (iVar10 < 0) {
            iVar10 = -iVar10;
          }
          if (iVar10 < 2) {
            iVar10 = local_e4[1] - local_e0[-1];
            if (iVar10 < 0) {
              iVar10 = -iVar10;
            }
            if (iVar10 < 2) {
              FUN_00181d14((undefined4 *)(&local_e4),(undefined4 *)(local_e4),(undefined4)(local_e0[-1]));
              local_a8 = 3;
              local_a4 = param_8;
              FUN_000bdfb4((undefined4 *)(local_a0),(int *)((int *)&local_e4));
              param_7[1] = local_a4;
              *param_7 = local_a8;
              local_94 = -0x40800000;
              FUN_0017cd30((undefined4 *)(param_7 + 2),(undefined4 *)(local_a0));
              param_7[5] = local_94;
              local_88[0] = (void *)(local_a0[0]);
              goto joined_r0x00183258;
            }
          }
        }
        local_c0 = 1;
        local_bc = param_8;
        FUN_000bdfb4((undefined4 *)(local_b8),(int *)((int *)&local_e4));
        param_7[1] = local_bc;
        *param_7 = local_c0;
        local_ac = -0x40800000;
        FUN_0017cd30((undefined4 *)(param_7 + 2),(undefined4 *)(local_b8));
        param_7[5] = local_ac;
        local_88[0] = (void *)(local_b8[0]);
        goto joined_r0x00183258;
      }
LAB_00182e2c:
      if (param_9 == '\0') {
        if (iVar12 == 0) {
          param_9 = '\x01';
        }
        else {
          iVar4 = (int)local_cc + 0x2c;
          fVar15 = 99999.0;
          iVar10 = 0;
          do {
            iVar6 = *(int *)(iVar4 + -0x2c);
            iVar3 = *(int *)(iVar4 + -0x28);
            HintPreloadData(iVar4);
            a = iVar6 - iVar5;
            a_00 = iVar3 - iVar9;
            fVar16 = BITCAST(float, VCVT_S32_TO_F32(((a ^ (int)a >> 0x1f) - ((int)a >> 0x1f)) +
                                                ((a_00 ^ (int)a_00 >> 0x1f) - ((int)a_00 >> 0x1f)),
                                                (byte)(in_fpscr >> 0x16) & 3));
            in_fpscr = in_fpscr & 0xfffffff;
            if (fVar16 < fVar15) {
              iVar7 = a * a + a_00 * a_00;
              iVar2 = __aeabi_idiv(a,iVar7);
              fVar18 = BITCAST(float, VCVT_S32_TO_F32(iVar2,(byte)(in_fpscr >> 0x16) & 3));
              iVar2 = __aeabi_idiv(a_00,iVar7);
              fVar17 = BITCAST(float, VCVT_S32_TO_F32(iVar2,(byte)(in_fpscr >> 0x16) & 3));
              local_124 = iVar6;
              local_138 = iVar3;
              fVar15 = fVar16;
            }
            iVar10 = iVar10 + 1;
            iVar4 = iVar4 + 8;
          } while (iVar10 != iVar12);
          param_9 = '\x01';
        }
      }
      else if (iVar12 != 0) {
        iVar4 = (int)local_cc + 0x2c;
        iVar6 = VFP_VectorFloatToSigned_32((double)fVar15,(byte)(in_fpscr >> 0x16) & 3);
        iVar3 = 0;
        iVar2 = VFP_VectorFloatToSigned_32((double)fVar16,(byte)(in_fpscr >> 0x16) & 3);
        iVar10 = local_104;
        do {
          iVar14 = *(int *)(iVar4 + -0x28);
          iVar3 = iVar3 + 1;
          iVar13 = *(int *)(iVar4 + -0x2c);
          HintPreloadData(iVar4);
          iVar4 = iVar4 + 8;
          iVar11 = iVar14 - iVar9;
          iVar7 = iVar13 - iVar5;
          iVar8 = iVar7 * iVar7 + iVar11 * iVar11;
          iVar7 = __aeabi_idiv(iVar7,iVar8);
          fVar16 = BITCAST(float, VCVT_S32_TO_F32(iVar7,(byte)(in_fpscr >> 0x16) & 3));
          iVar7 = __aeabi_idiv(iVar11,iVar8);
          fVar15 = BITCAST(float, VCVT_S32_TO_F32(iVar7,(byte)(in_fpscr >> 0x16) & 3));
          iVar7 = VFP_VectorFloatToSigned_32((double)fVar16,(byte)(in_fpscr >> 0x16) & 3);
          iVar8 = VFP_VectorFloatToSigned_32((double)fVar15,(byte)(in_fpscr >> 0x16) & 3);
          iVar7 = iVar7 * iVar6 + iVar8 * iVar2;
          if (iVar10 < iVar7) {
            fVar18 = fVar16;
            fVar17 = fVar15;
            iVar10 = iVar7;
            local_138 = iVar14;
            local_124 = iVar13;
          }
        } while (iVar3 != iVar12);
      }
    }
    else {
      if ((iVar12 != 0) && (param_10 == '\0')) goto LAB_00182e2c;
      if (iVar10 == 0) {
        param_10 = '\0';
      }
      else {
        iVar4 = (int)local_d8 + 0x2c;
        iVar3 = 0;
        iVar6 = VFP_VectorFloatToSigned_32((double)fVar15,(byte)(in_fpscr >> 0x16) & 3);
        iVar2 = VFP_VectorFloatToSigned_32((double)fVar16,(byte)(in_fpscr >> 0x16) & 3);
        iVar12 = local_104;
        do {
          iVar14 = *(int *)(iVar4 + -0x28);
          iVar3 = iVar3 + 1;
          iVar13 = *(int *)(iVar4 + -0x2c);
          HintPreloadData(iVar4);
          iVar4 = iVar4 + 8;
          iVar11 = iVar14 - iVar9;
          iVar7 = iVar13 - iVar5;
          iVar8 = iVar7 * iVar7 + iVar11 * iVar11;
          iVar7 = __aeabi_idiv(iVar7,iVar8);
          fVar16 = BITCAST(float, VCVT_S32_TO_F32(iVar7,(byte)(in_fpscr >> 0x16) & 3));
          iVar7 = __aeabi_idiv(iVar11,iVar8);
          fVar15 = BITCAST(float, VCVT_S32_TO_F32(iVar7,(byte)(in_fpscr >> 0x16) & 3));
          iVar7 = VFP_VectorFloatToSigned_32((double)fVar16,(byte)(in_fpscr >> 0x16) & 3);
          iVar8 = VFP_VectorFloatToSigned_32((double)fVar15,(byte)(in_fpscr >> 0x16) & 3);
          iVar7 = iVar7 * iVar6 + iVar8 * iVar2;
          if (iVar12 < iVar7) {
            fVar18 = fVar16;
            fVar17 = fVar15;
            iVar12 = iVar7;
            local_138 = iVar14;
            local_124 = iVar13;
          }
        } while (iVar10 != iVar3);
        param_10 = '\0';
      }
    }
    fVar15 = fVar18;
    local_ec = local_124;
    local_e8 = local_138;
    if (local_e0 == local_dc) {
      FUN_0012e7c0((undefined4 *)(&local_e4),(undefined4 *)(&local_ec),(undefined4)(local_dc),(undefined4)(local_e0));
    }
    else {
      if (local_e0 != (int *)0x0) {
        *local_e0 = local_124;
        local_e0[1] = local_138;
      }
      local_e0 = (int *)(local_e0 + 2);
    }
    FUN_0017d188((int)(param_1),(int)(param_2),(int *)(&local_ec),(uint)(uVar1),(char)('\0'));
    local_8c = local_e8;
    local_90 = local_ec;
    iVar10 = FUN_001804f8((int)(param_4),(int *)(&local_90));
    if ((iVar10 != param_4 + 4) && (*(int *)(iVar10 + 0x18) != -1)) {
      local_90 = 2;
      local_8c = param_8;
      FUN_000bdfb4((undefined4 *)(local_88),(int *)((int *)&local_e4));
      param_7[1] = local_8c;
      *param_7 = local_90;
      local_7c = -0x40800000;
      FUN_0017cd30((undefined4 *)(param_7 + 2),(undefined4 *)(local_88));
      param_7[5] = local_7c;
joined_r0x00183258:
      if (local_88[0] != (void *)0x0) {
        operator_delete(local_88[0]);
      }
      if (local_cc != (void *)0x0) {
        operator_delete(local_cc);
      }
      if (local_d8 != (void *)0x0) {
        operator_delete(local_d8);
      }
      if (local_e4 != (int *)0x0) {
        operator_delete(local_e4);
      }
      FUN_00050150((int)((int)auStack_78));
      return;
    }
    FUN_00181f34((int)(param_1),(int *)(&local_ec),(int)(param_2),(int)(param_4),(undefined4 *)(&local_d8),(undefined4 *)(&local_cc),(int)(param_8));
    fVar18 = fVar15;
    fVar16 = fVar17;
  } while( true );
}

