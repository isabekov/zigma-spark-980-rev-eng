
void FUN_000eb1c8(uint param_1,uint param_2,int param_3,uint param_4,int param_5,uint param_6,
                 uint *param_7)

{
  bool bVar1;
  undefined1 *puVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  void *pvVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  float *pfVar11;
  uint uVar12;
  float *pfVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint *puVar18;
  float *pfVar19;
  float fVar20;
  float fVar21;
  undefined1 local_120 [24];
  undefined1 *local_108;
  int local_104;
  int local_100;
  undefined4 local_fc;
  int local_f8;
  int local_f4;
  int local_f0;
  int local_ec;
  uint local_e8;
  int local_e4;
  int local_e0;
  int local_dc;
  int local_d8;
  int local_d4;
  uint local_d0;
  int local_cc;
  int local_c8;
  uint local_c4;
  int local_c0;
  int local_bc;
  float *local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  uint local_a8;
  int local_a4;
  int local_a0;
  float *local_9c;
  int *local_98;
  int local_94;
  uint local_90;
  int local_8c;
  uint local_88;
  uint local_84;
  int local_80;
  uint local_7c;
  uint local_78;
  uint local_74;
  uint local_70;
  int local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  int local_48;
  int local_44;
  undefined1 auStack_3c [4];
  int local_38;
  uint local_34;
  
  puVar18 = (uint *)((uint *)local_120);
  local_c4 = param_4;
  local_94 = param_3;
  uVar9 = param_7[4];
  local_64 = param_1;
  local_60 = param_7[2];
  if ((int)param_1 <= (int)param_7[2]) {
    local_60 = param_1;
  }
  local_78 = param_2;
  local_70 = uVar9;
  if (0x3fffffff < local_60 * uVar9) {
LAB_000eb78c:
                    /* WARNING: Subroutine does not return */
    FUN_000e5344();
  }
  local_5c = *param_7;
  if (*param_7 == 0) {
    uVar14 = local_60 * uVar9 * 4;
    if (uVar14 < 0x20001) {
      local_6c = 0;
      iVar16 = -(uVar14 + 0x1d & 0xfffffff8);
      local_68 = (int)&local_fc + iVar16 + 3 & 0xfffffff0;
      local_5c = local_68;
      puVar18 = (uint *)((uint *)(local_120 + iVar16));
    }
    else {
      pvVar7 = (void *)(malloc(uVar14 + 0x10));
      if (pvVar7 == (void *)0x0) goto LAB_000eb78c;
      local_5c = ((uint)pvVar7 & 0xfffffff0) + 0x10;
      *(void **)(((uint)pvVar7 & 0xfffffff0) + 0xc) = (void *)(pvVar7);
      if (*param_7 == 0) {
        local_6c = 1;
        local_68 = local_5c;
      }
      else {
        local_6c = 0;
        local_68 = 0;
        puVar18 = (uint *)((uint *)local_120);
      }
    }
  }
  else {
    local_6c = 0;
    local_68 = 0;
    puVar18 = (uint *)((uint *)local_120);
  }
  if (0x3fffffff < uVar9 * param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_000e5344();
  }
  local_74 = param_7[1];
  if (param_7[1] == 0) {
    uVar9 = uVar9 * param_2 * 4;
    if (uVar9 < 0x20001) {
      local_80 = 0;
      iVar16 = -(uVar9 + 0x1d & 0xfffffff8);
      local_7c = (uint)((int)puVar18 + iVar16 + 0x27) & 0xfffffff0;
      local_74 = (uint)((int)puVar18 + iVar16 + 0x27) & 0xfffffff0;
      puVar18 = (uint *)((uint *)((int)puVar18 + iVar16));
    }
    else {
      pvVar7 = (void *)(malloc(uVar9 + 0x10));
      if (pvVar7 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_000e5344();
      }
      local_74 = ((uint)pvVar7 & 0xfffffff0) + 0x10;
      *(void **)(((uint)pvVar7 & 0xfffffff0) + 0xc) = (void *)(pvVar7);
      if (param_7[1] == 0) {
        local_80 = 1;
        local_7c = local_74;
      }
      else {
        local_80 = 0;
        local_7c = 0;
      }
    }
  }
  else {
    local_80 = 0;
    local_7c = 0;
  }
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_004a58f4 << 0x1f)) &&
     (iVar16 = __cxa_guard_acquire(&DAT_004a58f4), iVar16 != 0)) {
    (*(undefined4 *)&DAT_004a58f8) = 0x4000;
    DAT_004a58fc = 0x80000;
    (*(undefined4 *)&DAT_004a5900) = 0x80000;
    __cxa_guard_release(&DAT_004a58f4);
  }
  if ((int)local_78 < 1) {
    local_58 = 4;
  }
  else {
    uVar9 = local_64;
    if ((int)local_64 < (int)param_6) {
      uVar9 = param_6;
    }
    uVar9 = __aeabi_uidiv(DAT_004a58fc,uVar9 << 4);
    local_58 = uVar9 & ~((int)uVar9 >> 0x20);
    if ((int)uVar9 < 0) {
      local_58 = uVar9 + 3;
    }
    local_58 = local_58 & 0xfffffffc;
    if ((int)local_58 < 4) {
      local_58 = 4;
    }
  }
  if (0 < (int)local_64) {
    local_d8 = local_c4 * -local_70;
    local_dc = local_70 * -4;
    local_d4 = local_58 * param_6;
    local_cc = local_60 << 2;
    local_c0 = param_5 + local_64 * 4;
    local_f8 = local_58 * param_6 * 4;
    local_fc = local_c4 * -local_70 * 4;
    local_f0 = local_58 * param_6 * 4;
    local_50 = local_64 - local_70;
    local_bc = local_c4 * (local_64 - 1);
    local_48 = ~local_c4 << 2;
    local_b8 = (float *)((float *)((local_64 + 0x3fffffff) * (local_c4 * 4 + 4) + local_94));
    local_44 = local_c4 * -4;
    local_100 = (local_c4 + 1) * local_70 * -4;
    local_104 = param_6 * 0x14;
    local_e4 = (local_c4 + 1) * -0x10;
    local_b4 = local_c4 * 4 * (local_64 - local_70) + local_94;
    while( true ) {
      local_54 = local_70;
      if ((int)local_64 <= (int)local_70) {
        local_54 = local_64;
      }
      if ((0 < (int)local_78) && (0 < (int)local_54)) {
        local_f4 = local_64 - local_54;
        local_e8 = (local_54 - 4) - (local_54 - 1 & 0xfffffffc);
        local_ac = param_5 + (local_64 - local_54) * 4;
        iVar16 = 0;
        local_8c = 0;
        local_a8 = local_78;
        local_ec = local_58 * local_54 * 4;
        local_90 = local_74;
        local_b0 = local_c0;
        local_98 = (int *)(&local_38);
        local_108 = (undefined1 *)(auStack_3c);
        do {
          uVar9 = local_a8;
          if ((int)local_58 <= (int)local_a8) {
            uVar9 = local_58;
          }
          local_d0 = uVar9;
          local_a4 = local_bc;
          local_a0 = local_b0;
          local_9c = (float *)(local_b8);
          local_88 = local_64;
          local_84 = local_54;
          local_e0 = local_104 + -4;
          do {
            uVar14 = local_84;
            piVar3 = (int *)(local_98);
            uVar12 = local_84;
            if (3 < (int)local_84) {
              uVar12 = 4;
            }
            if (iVar16 < (int)(iVar16 + uVar9)) {
              iVar17 = 0;
              local_c8 = local_88 - uVar12;
              local_4c = (local_c8 + local_8c) * 4;
              pfVar19 = (float *)((float *)(local_94 + (local_c8 + local_a4) * 4));
              pfVar13 = (float *)(local_9c);
              iVar15 = local_a0;
              uVar6 = uVar12;
              do {
                uVar6 = uVar6 - 1;
                fVar20 = *pfVar13;
                pfVar11 = (float *)((float *)(param_5 + local_4c));
                iVar8 = iVar16;
                iVar10 = iVar15;
                do {
                  HintPreloadData(local_e0 + iVar10);
                  fVar21 = (1.0 / fVar20) * *(float *)(iVar10 + -4);
                  *(float *)(iVar10 + -4) = fVar21;
                  if (((0 < (int)uVar6) && (*pfVar11 = *pfVar11 - fVar21 * *pfVar19, uVar6 != 1)) &&
                     (pfVar11[1] = pfVar11[1] - fVar21 * pfVar19[1], uVar6 != 2)) {
                    pfVar11[2] = pfVar11[2] - fVar21 * pfVar19[2];
                  }
                  iVar8 = iVar8 + 1;
                  iVar10 = iVar10 + param_6 * 4;
                  pfVar11 = (float *)(pfVar11 + param_6);
                } while (iVar8 != iVar16 + uVar9);
                iVar17 = iVar17 + 1;
                iVar15 = iVar15 + -4;
                pfVar13 = (float *)((float *)((int)pfVar13 + local_48));
                pfVar19 = (float *)((float *)((int)pfVar19 + local_44));
              } while (iVar17 < (int)uVar12);
            }
            else {
              local_c8 = local_88 - uVar12;
            }
            iVar15 = local_c8 + local_8c;
            *puVar18 = local_d0;
            uVar14 = uVar14 - uVar12;
            puVar18[2] = uVar14;
            uVar6 = local_90;
            puVar2 = (undefined1 *)(local_108);
            local_34 = param_6;
            local_38 = param_5 + iVar15 * 4;
            puVar18[1] = local_54;
            FUN_000e8f4c((undefined4)(puVar2),(int)(uVar6),(int *)(piVar3),(int)(uVar12),(uint)(*puVar18),(int)(puVar18[1]),(int)(puVar18[2]));
            uVar6 = local_5c;
            if (0 < (int)uVar14) {
              local_34 = local_c4;
              local_38 = local_94 + (local_c8 * local_c4 + local_f4) * 4;
              FUN_000e5224((int)(local_5c),(int *)(piVar3),(int)(uVar12),(int)(uVar14));
              puVar18[2] = uVar12;
              *puVar18 = uVar12;
              uVar12 = local_d0;
              local_38 = local_ac;
              puVar18[3] = local_54;
              puVar18[1] = uVar12;
              puVar18[5] = uVar14;
              uVar12 = local_90;
              puVar18[4] = 0;
              local_34 = param_6;
              FUN_000e4c08(-1.0,(int *)(piVar3),(int)(uVar6),(int)(uVar12),(int)(uVar14),(uint)(*puVar18),(uint)(puVar18[1]),(uint)(puVar18[2]),(uint)(puVar18[3])
                           ,(int)(puVar18[4]),(int)(puVar18[5]));
            }
            local_88 = local_88 - 4;
            local_84 = local_84 - 4;
            local_9c = (float *)((float *)((int)local_9c + local_e4));
            local_a0 = local_a0 + -0x10;
            local_a4 = local_a4 + local_44;
          } while (local_84 != local_e8);
          iVar16 = iVar16 + local_58;
          local_a8 = local_a8 - local_58;
          local_8c = local_8c + local_d4;
          local_90 = local_90 + local_ec;
          local_ac = local_ac + local_f0;
          local_b0 = local_b0 + local_f8;
        } while (iVar16 < (int)local_78);
      }
      local_64 = local_50;
      if ((int)local_50 < 1) break;
      uVar9 = local_60;
      if ((int)local_60 < 1) {
        do {
          bVar1 = (int)uVar9 < (int)local_50;
          uVar9 = uVar9 + local_60;
        } while (bVar1);
      }
      else {
        local_98 = (int *)(&local_38);
        local_4c = local_50;
        iVar16 = param_5;
        iVar15 = local_b4;
        do {
          iVar17 = local_cc;
          local_34 = local_c4;
          uVar14 = local_60;
          if ((int)local_4c <= (int)local_60) {
            uVar14 = local_4c;
          }
          local_38 = iVar15;
          FUN_000e5224((int)(local_5c),(int *)(local_98),(int)(local_54),(int)(uVar14));
          uVar4 = local_60;
          iVar15 = iVar15 + iVar17;
          local_38 = iVar16;
          puVar18[5] = 0;
          uVar6 = local_74;
          uVar12 = local_78;
          local_4c = local_4c - uVar4;
          puVar18[4] = 0;
          puVar18[1] = uVar12;
          uVar5 = local_54;
          uVar12 = local_5c;
          puVar18[3] = 0xffffffff;
          *puVar18 = uVar5;
          piVar3 = (int *)(local_98);
          iVar17 = local_cc;
          puVar18[2] = 0xffffffff;
          iVar16 = iVar16 + iVar17;
          local_34 = param_6;
          FUN_000e4c08(-1.0,(int *)(piVar3),(int)(uVar12),(int)(uVar6),(int)(uVar14),(uint)(*puVar18),(uint)(puVar18[1]),(uint)(puVar18[2]),(uint)(puVar18[3]),
                       (int)(puVar18[4]),(int)(puVar18[5]));
          bVar1 = (int)uVar9 < (int)local_50;
          uVar9 = uVar9 + uVar4;
        } while (bVar1);
      }
      local_b4 = local_b4 + local_fc;
      local_b8 = (float *)((float *)((int)local_b8 + local_100));
      local_bc = local_bc + local_d8;
      local_c0 = local_c0 + local_dc;
      local_50 = local_50 - local_70;
    }
  }
  if (local_80 != 0) {
    free(*(void **)(local_7c - 4));
  }
  if (local_6c != 0) {
    free(*(void **)(local_68 - 4));
  }
  return;
}

