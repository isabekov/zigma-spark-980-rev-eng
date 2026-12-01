
void FUN_000e90e8(uint param_1,uint param_2,int param_3,int param_4,int param_5,uint param_6,
                 uint *param_7)

{
  bool bVar1;
  float **ppfVar2;
  uint uVar3;
  uint uVar4;
  void *pvVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  float *pfVar9;
  float *pfVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint *puVar14;
  float fVar15;
  undefined1 local_148 [24];
  undefined1 *local_130;
  int local_12c;
  float *local_128;
  undefined4 local_124;
  int local_120;
  int local_11c;
  int local_118;
  int local_114;
  int local_110;
  int local_10c;
  int local_108;
  int local_104;
  uint local_100;
  int local_fc;
  int local_f8;
  int local_f4;
  int local_f0;
  int local_ec;
  int local_e8;
  uint local_e4;
  int local_e0;
  uint local_dc;
  int local_d8;
  int local_d4;
  int local_d0;
  int local_cc;
  int local_c8;
  float *local_c4;
  uint local_c0;
  uint local_bc;
  float *local_b8;
  int local_b4;
  uint local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  float *local_98;
  int local_94;
  uint local_90;
  float *local_8c;
  int local_88;
  uint local_84;
  uint local_80;
  int local_7c;
  uint local_78;
  uint local_74;
  uint local_70;
  uint local_6c;
  float **local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  float *local_44;
  undefined1 auStack_3c [4];
  float *local_38;
  uint local_34;
  
  puVar14 = (uint *)((uint *)local_148);
  local_d8 = param_4;
  local_64 = param_1;
  uVar12 = param_7[4];
  local_80 = param_2;
  local_60 = param_7[2];
  if ((int)param_1 <= (int)param_7[2]) {
    local_60 = param_1;
  }
  local_d4 = param_3;
  if (0x3fffffff < local_60 * uVar12) {
LAB_000e96f8:
                    /* WARNING: Subroutine does not return */
    FUN_000e5344();
  }
  local_5c = *param_7;
  if (*param_7 == 0) {
    uVar3 = local_60 * uVar12 * 4;
    if (uVar3 < 0x20001) {
      local_7c = 0;
      iVar7 = -(uVar3 + 0x1d & 0xfffffff8);
      local_6c = (int)&local_124 + iVar7 + 3 & 0xfffffff0;
      local_5c = local_6c;
      puVar14 = (uint *)((uint *)(local_148 + iVar7));
    }
    else {
      pvVar5 = (void *)(malloc(uVar3 + 0x10));
      if (pvVar5 == (void *)0x0) goto LAB_000e96f8;
      local_5c = ((uint)pvVar5 & 0xfffffff0) + 0x10;
      *(void **)(((uint)pvVar5 & 0xfffffff0) + 0xc) = (void *)(pvVar5);
      if (*param_7 == 0) {
        local_7c = 1;
        local_6c = local_5c;
      }
      else {
        local_7c = 0;
        local_6c = 0;
        puVar14 = (uint *)((uint *)local_148);
      }
    }
  }
  else {
    local_7c = 0;
    local_6c = 0;
    puVar14 = (uint *)((uint *)local_148);
  }
  if (0x3fffffff < uVar12 * param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_000e5344();
  }
  local_78 = param_7[1];
  if (param_7[1] == 0) {
    uVar3 = uVar12 * param_2 * 4;
    if (uVar3 < 0x20001) {
      local_88 = 0;
      iVar7 = -(uVar3 + 0x1d & 0xfffffff8);
      local_84 = (uint)((int)puVar14 + iVar7 + 0x27) & 0xfffffff0;
      local_78 = (uint)((int)puVar14 + iVar7 + 0x27) & 0xfffffff0;
      puVar14 = (uint *)((uint *)((int)puVar14 + iVar7));
    }
    else {
      pvVar5 = (void *)(malloc(uVar3 + 0x10));
      if (pvVar5 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_000e5344();
      }
      local_78 = ((uint)pvVar5 & 0xfffffff0) + 0x10;
      *(void **)(((uint)pvVar5 & 0xfffffff0) + 0xc) = (void *)(pvVar5);
      if (param_7[1] == 0) {
        local_88 = 1;
        local_84 = local_78;
      }
      else {
        local_88 = 0;
        local_84 = 0;
      }
    }
  }
  else {
    local_88 = 0;
    local_84 = 0;
  }
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_004a58f4 << 0x1f)) &&
     (iVar7 = __cxa_guard_acquire(&DAT_004a58f4), iVar7 != 0)) {
    (*(undefined4 *)&DAT_004a58f8) = 0x4000;
    DAT_004a58fc = 0x80000;
    (*(undefined4 *)&DAT_004a5900) = 0x80000;
    __cxa_guard_release(&DAT_004a58f4);
  }
  if ((int)local_80 < 1) {
    local_70 = 4;
  }
  else {
    uVar3 = local_64;
    if ((int)local_64 < (int)param_6) {
      uVar3 = param_6;
    }
    uVar3 = __aeabi_uidiv(DAT_004a58fc,uVar3 << 4);
    local_70 = uVar3 & ~((int)uVar3 >> 0x20);
    if ((int)uVar3 < 0) {
      local_70 = uVar3 + 3;
    }
    local_70 = local_70 & 0xfffffffc;
    if ((int)local_70 < 4) {
      local_70 = 4;
    }
  }
  if (0 < (int)local_64) {
    local_a0 = 0;
    local_114 = uVar12 * 4;
    iVar7 = local_d8 + 1;
    local_f0 = local_d8 * uVar12;
    local_f4 = local_d8 << 2;
    local_e8 = iVar7 * 0x10;
    local_50 = iVar7 * 4;
    local_c4 = (float *)((float *)(local_d4 + local_114));
    local_118 = iVar7 * local_114;
    local_ec = param_6 * local_70;
    local_120 = (uVar12 - uVar12 * iVar7) * 4;
    local_10c = param_6 * local_70 * 4;
    local_e0 = local_60 << 2;
    local_124 = ((uVar12 * iVar7 - uVar12) - local_f0) * 4;
    local_11c = (iVar7 * uVar12 * 0x3fffffff + uVar12) * 4;
    local_110 = (local_f0 + uVar12) * 4;
    local_f8 = iVar7 * -0x10 + 0x10;
    local_fc = iVar7 * 0x10 + -0x10;
    local_98 = (float *)((float *)(param_5 + local_114));
    local_12c = uVar12 * -4;
    local_d0 = 0;
    local_cc = 0;
    local_9c = 0;
    local_a4 = 0;
    local_dc = uVar12;
    local_bc = local_64;
    local_94 = uVar12 + local_60;
    local_c0 = local_64 - uVar12;
    local_c8 = local_d4;
    while( true ) {
      local_58 = local_bc;
      if ((int)local_dc <= (int)local_bc) {
        local_58 = local_dc;
      }
      if ((0 < (int)local_80) && (0 < (int)local_58)) {
        local_b4 = 0;
        iVar7 = 0;
        local_b0 = local_80;
        local_108 = local_70 * local_58 * 4;
        local_90 = local_78;
        local_128 = (float *)((float *)(local_9c << 2));
        local_b8 = (float *)((float *)((int)local_98 + local_12c));
        local_68 = (float **)(&local_38);
        local_130 = (undefined1 *)(auStack_3c);
        do {
          local_e4 = local_b0;
          if ((int)local_70 <= (int)local_b0) {
            local_e4 = local_70;
          }
          local_4c = local_d0;
          local_54 = iVar7 + local_e4;
          local_44 = (float *)(local_128);
          local_48 = local_cc;
          local_ac = local_c8;
          local_a8 = local_9c;
          local_8c = (float *)(local_b8);
          local_74 = 0;
          do {
            uVar3 = local_58;
            uVar12 = local_e4;
            local_100 = local_58 - local_74;
            uVar8 = local_100;
            if (3 < (int)local_100) {
              uVar8 = 4;
            }
            local_104 = local_74 + local_a4;
            if (iVar7 < local_54) {
              iVar11 = 0;
              pfVar9 = (float *)(local_8c);
              iVar13 = local_ac;
              uVar4 = uVar8;
              do {
                uVar4 = uVar4 - 1;
                if (0 < (int)uVar4) {
                  iVar6 = iVar7;
                  pfVar10 = (float *)(pfVar9);
                  do {
                    fVar15 = *pfVar10;
                    HintPreloadData(pfVar10 + param_6 * 6);
                    pfVar10[1] = pfVar10[1] -
                                 fVar15 * *(float *)((int)local_44 +
                                                    iVar13 + local_4c + local_a0 + 4);
                    if ((uVar4 != 1) &&
                       (pfVar10[2] = pfVar10[2] -
                                     fVar15 * *(float *)((int)local_44 + iVar13 + local_48 + 8),
                       uVar4 != 2)) {
                      pfVar10[3] = pfVar10[3] -
                                   fVar15 * *(float *)((int)local_44 + iVar13 + local_48 + 0xc);
                    }
                    iVar6 = iVar6 + 1;
                    pfVar10 = (float *)(pfVar10 + param_6);
                  } while (iVar6 != local_54);
                }
                iVar11 = iVar11 + 1;
                pfVar9 = (float *)(pfVar9 + 1);
                iVar13 = iVar13 + local_50;
              } while (iVar11 < (int)uVar8);
            }
            iVar13 = local_100 - uVar8;
            local_38 = (float *)(local_8c);
            puVar14[2] = local_74;
            puVar14[1] = uVar3;
            *puVar14 = uVar12;
            local_34 = param_6;
            FUN_000e8f4c((undefined4)(local_130),(int)(local_90),(int *)((int *)local_68),(int)(uVar8),(uint)(*puVar14),(int)(puVar14[1]),(int)(puVar14[2]));
            if (0 < iVar13) {
              iVar11 = local_104 + uVar8;
              local_34 = local_d8;
              local_38 = (float *)((float *)(local_d4 + (local_a8 + iVar11) * 4));
              FUN_000e5224((int)(local_5c),(int *)((int *)local_68),(int)(uVar8),(int)(iVar13));
              uVar12 = local_e4;
              iVar11 = iVar11 + local_b4;
              puVar14[5] = local_74;
              uVar3 = local_58;
              puVar14[1] = uVar12;
              puVar14[4] = 0;
              puVar14[3] = uVar3;
              puVar14[2] = uVar8;
              uVar3 = local_5c;
              uVar12 = local_90;
              *puVar14 = uVar8;
              local_38 = (float *)((float *)(param_5 + iVar11 * 4));
              local_34 = param_6;
              FUN_000e4c08(-1.0,(int *)((int *)local_68),(int)(uVar3),(int)(uVar12),(int)(iVar13),(uint)(*puVar14),(uint)(puVar14[1]),(uint)(puVar14[2]),
                           (uint)(puVar14[3]),(int)(puVar14[4]),(int)(puVar14[5]));
            }
            local_8c = (float *)(local_8c + 4);
            local_74 = local_74 + 4;
            local_a8 = local_a8 + local_f4;
            local_ac = local_ac + local_e8;
            local_48 = local_48 + local_f8;
            local_44 = (float *)((float *)((int)local_44 + local_fc));
            local_4c = local_4c + local_f8;
          } while ((int)local_74 < (int)local_58);
          iVar7 = iVar7 + local_70;
          local_b0 = local_b0 - local_70;
          local_90 = local_90 + local_108;
          local_b4 = local_b4 + local_ec;
          local_b8 = (float *)((float *)((int)local_b8 + local_10c));
        } while (iVar7 < (int)local_80);
      }
      local_a4 = local_a4 + local_dc;
      if ((int)local_64 <= local_a4) break;
      if ((int)local_60 < 1) {
        iVar7 = local_94;
        do {
          bVar1 = iVar7 < (int)local_64;
          iVar7 = iVar7 + local_60;
        } while (bVar1);
      }
      else {
        local_68 = (float **)(&local_38);
        local_44 = (float *)(local_98);
        pfVar9 = (float *)(local_c4);
        uVar12 = local_c0;
        iVar7 = local_94;
        do {
          local_34 = local_d8;
          uVar3 = local_60;
          if ((int)uVar12 <= (int)local_60) {
            uVar3 = uVar12;
          }
          pfVar10 = (float *)((float *)((int)pfVar9 + local_e0));
          local_38 = (float *)(pfVar9);
          FUN_000e5224((int)(local_5c),(int *)((int *)local_68),(int)(local_58),(int)(uVar3));
          uVar8 = local_60;
          puVar14[1] = local_80;
          uVar4 = local_58;
          uVar12 = uVar12 - uVar8;
          puVar14[5] = 0;
          *puVar14 = uVar4;
          uVar8 = local_78;
          local_38 = (float *)(local_44);
          pfVar9 = (float *)((float *)((int)local_44 + local_e0));
          puVar14[4] = 0;
          puVar14[3] = 0xffffffff;
          uVar4 = local_5c;
          ppfVar2 = (float **)(local_68);
          puVar14[2] = 0xffffffff;
          local_44 = (float *)(pfVar9);
          local_34 = param_6;
          FUN_000e4c08(-1.0,(int *)((int *)ppfVar2),(int)(uVar4),(int)(uVar8),(int)(uVar3),(uint)(*puVar14),(uint)(puVar14[1]),(uint)(puVar14[2]),
                       (uint)(puVar14[3]),(int)(puVar14[4]),(int)(puVar14[5]));
          bVar1 = iVar7 < (int)local_64;
          pfVar9 = (float *)(pfVar10);
          iVar7 = iVar7 + local_60;
        } while (bVar1);
      }
      local_bc = local_bc - local_dc;
      local_94 = local_94 + local_dc;
      local_c0 = local_c0 - local_dc;
      local_c4 = (float *)((float *)((int)local_c4 + local_110));
      local_98 = (float *)((float *)((int)local_98 + local_114));
      local_9c = local_9c + local_f0;
      local_c8 = local_c8 + local_118;
      local_cc = local_cc + local_11c;
      local_d0 = local_d0 + local_120;
      local_a0 = local_a0 + local_124;
    }
  }
  if (local_88 != 0) {
    free(*(void **)(local_84 - 4));
  }
  if (local_7c != 0) {
    free(*(void **)(local_6c - 4));
  }
  return;
}

