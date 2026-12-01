
int * FUN_0014ac78(int *param_1,undefined4 param_2,int *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  undefined1 *puVar7;
  undefined4 *puVar8;
  undefined1 *puVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined4 *puVar15;
  int iVar16;
  undefined4 ******ppppppuVar17;
  bool bVar18;
  bool bVar19;
  undefined8 extraout_d0;
  undefined1 *local_1d0;
  char *local_1cc;
  int local_1b4;
  char *local_1a0;
  undefined4 local_198;
  undefined4 local_194;
  undefined4 auStack_190 [5];
  undefined4 auStack_17c [5];
  undefined4 ******local_168;
  int local_164;
  int local_160;
  int local_15c;
  int local_158;
  undefined4 *local_154;
  int *local_150;
  int *local_14c;
  int *local_148;
  int local_144;
  int local_140;
  undefined1 *local_13c;
  int local_138;
  undefined1 *local_134;
  int local_130;
  int *local_12c;
  int local_128;
  undefined1 *local_124;
  int local_120;
  int local_11c;
  int *local_118;
  undefined4 *local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 ******local_108;
  int local_104;
  int local_100;
  int local_fc;
  int local_f8;
  int *local_f4;
  int *local_f0;
  int *local_ec;
  int *local_e8;
  int local_e4;
  int *local_e0;
  int *local_dc;
  int local_d8;
  undefined1 *local_d4;
  undefined1 auStack_d0 [8];
  undefined1 auStack_c8 [4];
  int local_c4;
  undefined4 local_b8;
  int *local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  int local_a0;
  undefined1 *local_9c;
  undefined1 auStack_98 [8];
  undefined1 auStack_90 [4];
  int local_8c;
  undefined4 local_80;
  int *local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  int local_68;
  undefined1 *local_64;
  undefined1 auStack_60 [60];
  
  *param_1 = 0x42ff0000;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  local_fc = param_3[0xd];
  param_1[10] = (int)(param_1 + 2);
  param_1[0xb] = (int)(param_1 + 0xc);
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[9] = 0;
  if (local_fc < 1) {
    return (int *)(param_1);
  }
  local_100 = param_3[0xe];
  if (local_100 < 1) {
    return (int *)(param_1);
  }
  local_f8 = *param_3;
  local_ec = (int *)((int *)(local_fc * local_100 + local_f8));
  local_f4 = (int *)((int *)0x0);
  local_e4 = 0;
  local_10c = 0;
  local_110 = 0;
  local_134 = (undefined1 *)((undefined1 *)0x0);
  local_138 = 0;
  local_13c = (undefined1 *)((undefined1 *)0x0);
  local_120 = 0;
  local_124 = (undefined1 *)((undefined1 *)0x0);
  local_128 = 0;
  local_130 = 0;
  local_12c = (int *)((int *)0x0);
  local_11c = 0;
  local_118 = (int *)(&local_138);
  local_108 = (undefined4 ******)((undefined4 ******)0x42ff4000);
  local_140 = 0x42ff0000;
  local_104 = 2;
  local_d4 = (undefined1 *)((undefined1 *)0x1);
  local_114 = (undefined4 *)(&local_110);
  local_f0 = (int *)((int *)local_f8);
  local_e8 = (int *)(local_ec);
  local_e0 = (int *)(&local_100);
  local_dc = (int *)(&local_d8);
  local_d8 = local_fc;
  opencv_2829f4((undefined4 *)(&local_168),(undefined4)(&local_140));
  opencv_29c588((undefined4)((int)extraout_d0),(undefined4)((int)((ulonglong)extraout_d0 >> 0x20)),(undefined4 *******)(&local_108),(int *)((int *)&local_168))
  ;
  if (param_1 == &local_140) {
    piVar6 = (int *)((int *)param_1[5]);
    goto LAB_0014ae28;
  }
  if (local_12c != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_12c);
      bVar18 = (bool)hasExclusiveAccess(local_12c);
    } while (!bVar18);
    *local_12c = *local_12c + 1;
    DataMemoryBarrier(0x1b);
  }
  piVar6 = (int *)((int *)param_1[5]);
  if (piVar6 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar6);
      iVar3 = *piVar6;
      bVar18 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar18);
    *piVar6 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 1) {
      opencv_28289c((int)((int)param_1));
    }
  }
  iVar3 = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[4] = 0;
  if (param_1[1] < 1) {
    param_1[5] = 0;
    *param_1 = local_140;
LAB_0014adda:
    if (2 < (int)local_13c) goto LAB_0014b48e;
    param_1[1] = (int)local_13c;
    param_1[2] = local_138;
    param_1[3] = (int)local_134;
    puVar4 = (undefined4 *)((undefined4 *)param_1[0xb]);
    *puVar4 = *local_114;
    puVar4[1] = local_114[1];
  }
  else {
    puVar4 = (undefined4 *)((undefined4 *)(param_1[10] + -4));
    do {
      iVar3 = iVar3 + 1;
      puVar4 = (undefined4 *)(puVar4 + 1);
      *puVar4 = 0;
    } while (iVar3 < param_1[1]);
    param_1[5] = 0;
    *param_1 = local_140;
    if (param_1[1] < 3) goto LAB_0014adda;
LAB_0014b48e:
    opencv_288510((int)((int)param_1),(int)((int)&local_140));
  }
  param_1[4] = local_130;
  param_1[6] = local_128;
  param_1[7] = (int)local_124;
  param_1[8] = local_120;
  param_1[5] = (int)local_12c;
  param_1[9] = local_11c;
  piVar6 = (int *)(local_12c);
LAB_0014ae28:
  if (piVar6 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar6);
      iVar3 = *piVar6;
      bVar18 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar18);
    *piVar6 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 1) {
      opencv_28289c((int)((int)&local_140));
    }
  }
  iVar3 = 0;
  local_120 = 0;
  local_124 = (undefined1 *)((undefined1 *)0x0);
  local_128 = 0;
  local_130 = 0;
  if (0 < (int)local_13c) {
    piVar6 = (int *)(local_118 + -1);
    do {
      piVar6 = (int *)(piVar6 + 1);
      *piVar6 = 0;
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)local_13c);
  }
  local_12c = (int *)((int *)0x0);
  if (local_114 != &local_110) {
    opencv_27f94c((int)((int)local_114));
  }
  if (local_f4 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_f4);
      iVar3 = *local_f4;
      bVar18 = (bool)hasExclusiveAccess(local_f4);
    } while (!bVar18);
    *local_f4 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 1) {
      opencv_28289c((int)((int)&local_108));
    }
  }
  iVar3 = 0;
  local_e8 = (int *)((int *)0x0);
  local_ec = (int *)((int *)0x0);
  local_f0 = (int *)((int *)0x0);
  local_f8 = 0;
  if (0 < local_104) {
    piVar6 = (int *)(local_e0 + -1);
    do {
      piVar6 = (int *)(piVar6 + 1);
      *piVar6 = 0;
      iVar3 = iVar3 + 1;
    } while (iVar3 < local_104);
  }
  local_f4 = (int *)((int *)0x0);
  if (local_dc != &local_d8) {
    opencv_27f94c((int)((int)local_dc));
  }
  opencv_28297c((undefined4 *)(auStack_190),(undefined4)(param_1));
  opencv_2829f4((undefined4 *)(auStack_17c),(undefined4)(param_1));
  local_108 = (undefined4 ******)((undefined4 ******)0x42ff0000);
  local_d4 = (undefined1 *)((undefined1 *)0x0);
  local_d8 = 0;
  local_fc = 0;
  local_100 = 0;
  local_104 = 0;
  local_e8 = (int *)((int *)0x0);
  local_ec = (int *)((int *)0x0);
  local_f0 = (int *)((int *)0x0);
  local_f8 = 0;
  local_f4 = (int *)((int *)0x0);
  local_e4 = 0;
  local_e0 = (int *)(&local_100);
  local_dc = (int *)(&local_d8);
  opencv_28297c((undefined4 *)(&local_168),(undefined4)(&local_108));
  local_198 = 0xffffffff;
  local_194 = 0xffffffff;
  memset(&local_140,0,0x20);
  local_140 = -1;
  local_13c = (undefined1 *)(&DAT_7fefffff);
  local_138 = -1;
  local_134 = (undefined1 *)(&DAT_7fefffff);
  local_130 = 0xffffffff;
  local_12c = (int *)((int *)&DAT_7fefffff);
  local_128 = 0xffffffff;
  local_124 = (undefined1 *)(&DAT_7fefffff);
  opencv_36aff4((undefined4)(auStack_190),(undefined4)(auStack_17c),(undefined4)(&local_168),(undefined4 *)(&local_198),(undefined4)(1),(undefined4)(0),(undefined4)(&local_140));
  if (local_f4 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_f4);
      iVar3 = *local_f4;
      bVar18 = (bool)hasExclusiveAccess(local_f4);
    } while (!bVar18);
    *local_f4 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 1) {
      opencv_28289c((int)((int)&local_108));
    }
  }
  iVar3 = 0;
  local_e8 = (int *)((int *)0x0);
  local_ec = (int *)((int *)0x0);
  local_f0 = (int *)((int *)0x0);
  local_f8 = 0;
  if (0 < local_104) {
    piVar6 = (int *)(local_e0 + -1);
    do {
      piVar6 = (int *)(piVar6 + 1);
      *piVar6 = 0;
      iVar3 = iVar3 + 1;
    } while (iVar3 < local_104);
  }
  local_f4 = (int *)((undefined4 *)0x0);
  if (local_dc != &local_d8) {
    opencv_27f94c((int)((int)local_dc));
  }
  opencv_2a2960((undefined4 *)(&local_108),(undefined4)(param_1));
  (*(code *)(*local_108)[3])(local_108,&local_108,param_1,0xffffffff);
  if (local_7c != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_7c);
      iVar3 = *local_7c;
      bVar18 = (bool)hasExclusiveAccess(local_7c);
    } while (!bVar18);
    *local_7c = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 1) {
      opencv_28289c((int)((int)auStack_90));
    }
  }
  iVar3 = 0;
  local_70 = 0;
  local_74 = 0;
  local_78 = 0;
  local_80 = 0;
  if (0 < local_8c) {
    puVar4 = (undefined4 *)((undefined4 *)(local_68 + -4));
    do {
      puVar4 = (undefined4 *)(puVar4 + 1);
      *puVar4 = 0;
      iVar3 = iVar3 + 1;
    } while (iVar3 < local_8c);
  }
  local_7c = (int *)((int *)0x0);
  if (local_64 != auStack_60) {
    opencv_27f94c((int)((int)local_64));
  }
  if (local_b4 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_b4);
      iVar3 = *local_b4;
      bVar18 = (bool)hasExclusiveAccess(local_b4);
    } while (!bVar18);
    *local_b4 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 1) {
      opencv_28289c((int)((int)auStack_c8));
    }
  }
  iVar3 = 0;
  local_a8 = 0;
  local_ac = 0;
  local_b0 = 0;
  local_b8 = 0;
  if (0 < local_c4) {
    puVar4 = (undefined4 *)((undefined4 *)(local_a0 + -4));
    do {
      puVar4 = (undefined4 *)(puVar4 + 1);
      *puVar4 = 0;
      iVar3 = iVar3 + 1;
    } while (iVar3 < local_c4);
  }
  local_b4 = (int *)((int *)0x0);
  if (local_9c != auStack_98) {
    opencv_27f94c((int)((int)local_9c));
  }
  if (local_ec != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_ec);
      iVar3 = *local_ec;
      bVar18 = (bool)hasExclusiveAccess(local_ec);
    } while (!bVar18);
    *local_ec = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 1) {
      opencv_28289c((int)((int)&local_100));
    }
  }
  iVar3 = 0;
  local_e0 = (int *)((int *)0x0);
  local_e4 = 0;
  local_e8 = (int *)((int *)0x0);
  local_f0 = (int *)((int *)0x0);
  if (0 < local_fc) {
    puVar4 = (undefined4 *)((undefined4 *)(local_d8 + -4));
    do {
      puVar4 = (undefined4 *)(puVar4 + 1);
      *puVar4 = 0;
      iVar3 = iVar3 + 1;
    } while (iVar3 < local_fc);
  }
  local_ec = (int *)((int *)0x0);
  if (local_d4 != auStack_d0) {
    opencv_27f94c((int)((int)local_d4));
  }
  iVar3 = param_1[2];
  iVar13 = param_1[6];
  iVar12 = param_1[3];
  if (2 < iVar3) {
    iVar14 = 0;
    local_1b4 = 1;
    local_1a0 = (char *)((char *)(iVar13 + iVar12));
    do {
      if (2 < iVar12) {
        local_1cc = (char *)(local_1a0);
        local_1d0 = (undefined1 *)((undefined1 *)0x1);
        do {
          local_1cc = (char *)(local_1cc + 1);
          if (*local_1cc == -1) {
            local_168 = (undefined4 ******)((undefined4 ******)0x0);
            local_164 = 0;
            local_160 = 0;
            local_15c = 0;
            local_158 = 0;
            local_154 = (undefined4 *)((undefined4 *)0x0);
            local_150 = (int *)((int *)0x0);
            local_14c = (int *)((int *)0x0);
            local_148 = (int *)((int *)0x0);
            local_144 = 0;
            FUN_0014994c((undefined4 *)(&local_168));
            local_108 = (undefined4 ******)((undefined4 ******)0x0);
            local_104 = 0;
            local_100 = 0;
            local_fc = 0;
            local_f8 = 0;
            local_f4 = (int *)((undefined4 *)0x0);
            local_f0 = (int *)((int *)0x0);
            local_ec = (int *)((int *)0x0);
            local_e8 = (int *)((int *)0x0);
            local_e4 = 0;
            FUN_0014994c((undefined4 *)(&local_108));
            iVar2 = local_e4;
            piVar6 = (int *)(local_f4);
            iVar16 = local_f8;
            iVar11 = local_fc;
            iVar5 = local_100;
            ppppppuVar17 = (undefined4 ******)(local_168);
            if (local_168 != (undefined4 ******)0x0) {
              local_100 = local_160;
              local_fc = local_15c;
              local_f8 = local_158;
              local_f4 = (int *)(local_154);
              local_160 = iVar5;
              local_15c = iVar11;
              local_154 = (undefined4 *)(piVar6);
              local_158 = iVar16;
              local_f0 = (int *)(local_150);
              local_ec = (int *)(local_14c);
              local_e8 = (int *)(local_148);
              local_e4 = local_144;
              iVar5 = local_164;
              local_168 = (undefined4 ******)(local_108);
              local_164 = local_104;
              bVar18 = local_108 != (undefined4 ******)0x0;
              local_108 = (undefined4 ******)(ppppppuVar17);
              local_104 = iVar5;
              if (bVar18) {
                puVar4 = (undefined4 *)((undefined4 *)(iVar2 + 4));
                if (piVar6 < puVar4) {
                  puVar15 = (undefined4 *)((undefined4 *)(iVar2 + -0x18));
                  puVar8 = (undefined4 *)(piVar6 + 1);
                  bVar19 = puVar8 <= puVar15;
                  bVar18 = puVar15 == puVar8;
                  if (bVar19 && !bVar18) {
                    bVar19 = (undefined4 *)0x1a < puVar4;
                    bVar18 = puVar4 == (undefined4 *)0x1b;
                  }
                  if (!bVar19 || bVar18) {
                  }
                  else {
                    do {
                      puVar1 = (undefined4 *)(piVar6);
                      HintPreloadData(puVar1 + 0xe);
                      operator_delete((void *)*puVar1);
                      operator_delete((void *)puVar1[1]);
                      operator_delete((void *)puVar1[2]);
                      operator_delete((void *)puVar1[3]);
                      operator_delete((void *)puVar1[4]);
                      operator_delete((void *)puVar1[5]);
                      operator_delete((void *)puVar1[6]);
                      operator_delete((void *)puVar1[7]);
                      piVar6 = (int *)(puVar1 + 8);
                    } while (puVar1 + 9 < puVar15);
                    puVar8 = (undefined4 *)(puVar1 + 9);
                  }
                  while( true ) {
                    puVar15 = (undefined4 *)(puVar8);
                    operator_delete((void *)*piVar6);
                    if (puVar4 <= puVar15) break;
                    puVar8 = (undefined4 *)(puVar15 + 1);
                    piVar6 = (int *)(puVar15);
                  }
                }
                operator_delete(local_168);
              }
            }
            local_140 = local_1b4;
            local_13c = (undefined1 *)(local_1d0);
            FUN_0014ab5c((int *)((int *)&local_108),(undefined4 *)(&local_140));
            iVar14 = iVar14 + 1;
            if (iVar14 == 0xff) {
              iVar14 = 1;
            }
            while (((int)local_f0 - (int)local_ec >> 3) +
                   ((local_e4 - (int)local_f4 >> 2) + -1) * 0x40 + (local_f8 - local_100 >> 3) != 0)
            {
              if (local_f0 == local_ec) {
                puVar9 = (undefined1 *)(*(undefined1 **)(*(int *)(local_e4 + -4) + 0x1fc));
                iVar5 = *(int *)(*(int *)(local_e4 + -4) + 0x1f8);
                operator_delete(local_f0);
                local_ec = (int *)(*(int **)(local_e4 + -4));
                local_e4 = local_e4 + -4;
                local_e8 = (int *)(local_ec + 0x80);
                local_f0 = (int *)(local_ec + 0x7e);
              }
              else {
                puVar9 = (undefined1 *)((undefined1 *)local_f0[-1]);
                local_f0 = (int *)(local_f0 + -2);
                iVar5 = *local_f0;
              }
              iVar11 = iVar5 * iVar12;
              iVar16 = iVar13 + iVar11;
              puVar9[iVar16] = (char)iVar14;
              if ((0 < (int)puVar9) && ((puVar9 + -1)[iVar16] == -1)) {
                local_140 = iVar5;
                local_13c = (undefined1 *)(puVar9 + -1);
                FUN_0014ab5c((int *)((int *)&local_108),(undefined4 *)(&local_140));
              }
              puVar7 = (undefined1 *)(puVar9 + 1);
              if (((int)puVar7 < iVar12) && (puVar7[iVar16] == -1)) {
                local_140 = iVar5;
                local_13c = (undefined1 *)(puVar7);
                FUN_0014ab5c((int *)((int *)&local_108),(undefined4 *)(&local_140));
              }
              if ((0 < iVar5) && (puVar9[(iVar11 - iVar12) + iVar13] == -1)) {
                local_140 = iVar5 + -1;
                local_13c = (undefined1 *)(puVar9);
                FUN_0014ab5c((int *)((int *)&local_108),(undefined4 *)(&local_140));
              }
              if ((iVar5 + 1 < iVar3) && (((char *)(iVar13 + iVar12))[(int)(puVar9 + iVar11)] == -1)
                 ) {
                local_140 = iVar5 + 1;
                local_13c = (undefined1 *)(puVar9);
                FUN_0014ab5c((int *)((int *)&local_108),(undefined4 *)(&local_140));
              }
            }
            if (local_108 != (undefined4 ******)0x0) {
              puVar4 = (undefined4 *)((undefined4 *)(local_e4 + 4));
              if (local_f4 < puVar4) {
                puVar15 = (undefined4 *)((undefined4 *)(local_e4 + -0x18));
                puVar8 = (undefined4 *)(local_f4 + 1);
                bVar19 = puVar8 <= puVar15;
                bVar18 = puVar15 == puVar8;
                if (bVar19 && !bVar18) {
                  bVar19 = (undefined4 *)0x1a < puVar4;
                  bVar18 = puVar4 == (undefined4 *)0x1b;
                }
                piVar10 = (int *)(local_f4);
                piVar6 = (int *)(local_f4);
                if (!bVar19 || bVar18) goto LAB_0014b444;
                do {
                  puVar8 = (undefined4 *)(piVar6 + 8);
                  HintPreloadData(piVar6 + 0xe);
                  operator_delete((void *)*piVar6);
                  operator_delete((void *)piVar6[1]);
                  operator_delete((void *)piVar6[2]);
                  operator_delete((void *)piVar6[3]);
                  operator_delete((void *)piVar6[4]);
                  operator_delete((void *)piVar6[5]);
                  operator_delete((void *)piVar6[6]);
                  operator_delete((void *)piVar6[7]);
                  piVar10 = (int *)(piVar6 + 9);
                  piVar6 = (int *)(puVar8);
                } while (piVar10 < puVar15);
                operator_delete((void *)*puVar8);
                while (piVar10 < puVar4) {
                  puVar8 = (undefined4 *)(piVar10 + 1);
LAB_0014b444:
                  operator_delete((void *)*piVar10);
                  piVar10 = (int *)(puVar8);
                }
              }
              operator_delete(local_108);
            }
          }
          local_1d0 = (undefined1 *)(local_1d0 + 1);
        } while (local_1d0 != (undefined1 *)(iVar12 + -1));
      }
      local_1a0 = (char *)(local_1a0 + iVar12);
      local_1b4 = local_1b4 + 1;
    } while (local_1b4 != iVar3 + -1);
  }
  return (int *)(param_1);
}

