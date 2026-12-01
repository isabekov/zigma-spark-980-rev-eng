
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_000d99e4(float *param_1)

{
  undefined4 uVar1;
  ostream *poVar2;
  int extraout_r0;
  void *pvVar3;
  void *pvVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  int *piVar16;
  int iVar17;
  int *piVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  int *piVar21;
  undefined4 *puVar22;
  undefined4 *puVar23;
  uint uVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  int *piVar28;
  undefined4 *puVar29;
  int *piVar30;
  undefined4 *puVar31;
  bool bVar32;
  bool bVar33;
  int local_15c;
  int *local_158;
  undefined4 *local_154;
  int *local_148;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  undefined4 auStack_10c [2];
  undefined4 auStack_104 [2];
  undefined4 auStack_fc [2];
  void *local_f4;
  float *local_f0;
  float *local_ec;
  void *local_e8;
  undefined4 local_e4;
  undefined4 *local_e0;
  undefined4 *local_dc;
  undefined4 *local_d8;
  int *local_d4;
  undefined4 *local_d0;
  undefined4 *local_cc;
  undefined4 *local_c8;
  int *local_c4;
  undefined4 *local_c0;
  undefined4 local_bc;
  undefined4 *local_b8;
  undefined4 local_b4;
  undefined4 *local_b0;
  undefined4 *local_ac;
  int local_a8;
  int local_a4;
  undefined4 local_a0;
  int local_9c;
  undefined4 *local_98;
  int local_94;
  undefined4 *local_90;
  int *local_8c;
  undefined4 *local_88;
  undefined4 *local_84;
  int local_80;
  int local_7c;
  undefined4 local_78;
  int local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 *local_50;
  undefined4 local_4c;
  undefined4 *local_48;
  undefined4 local_44;
  undefined4 *local_40;
  undefined4 *local_3c;
  int local_38;
  int local_34;
  undefined4 local_30;
  int local_2c;
  
  local_e8 = (void *)((void *)0x0);
  local_e4 = 0;
  local_e0 = (undefined4 *)((undefined4 *)0x0);
  local_dc = (undefined4 *)((undefined4 *)0x0);
  local_d8 = (undefined4 *)((undefined4 *)0x0);
  local_d4 = (int *)((int *)0x0);
  local_d0 = (undefined4 *)((undefined4 *)0x0);
  local_cc = (undefined4 *)((undefined4 *)0x0);
  local_c8 = (undefined4 *)((undefined4 *)0x0);
  local_c4 = (int *)((int *)0x0);
  FUN_000d67a4((undefined4 *)(&local_e8),(uint)(0));
  local_158 = (int *)((*(int **)&DAT_004a4f5c));
  local_f4 = (void *)((void *)0x0);
  local_f0 = (float *)((float *)0x0);
  local_ec = (float *)((float *)0x0);
  puVar13 = (undefined4 *)((*(undefined4 **)&DAT_004a4f50));
  puVar19 = (undefined4 *)((*(undefined4 **)&DAT_004a4f58));
  if (((int)(*(undefined4 **)&DAT_004a4f58) - (int)(*(undefined4 **)&DAT_004a4f50) >> 3) * 0x38e38e39 +
      ((int)(*(undefined4 **)&DAT_004a4f60) - (*(int *)&DAT_004a4f64) >> 3) * 0x38e38e39 +
      (((*(int *)&DAT_004a4f6c) - (int)(*(int **)&DAT_004a4f5c) >> 2) + -1) * 7 == 0) {
    ceres_24f8a8((undefined4 *)(auStack_10c),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/region_cleanning/region_cleaning.cpp")
                 ,(undefined4)(0xeb));
    poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_10c)));
    std____ostream_insert_char_std__char_traits_char
              (poVar2,"region_graph_get_min_distance_rects:no rects",0x2c);
    ceres_24ff84((undefined4 *)(auStack_10c));
    local_15c = -1;
  }
  else {
    while ((*(undefined4 **)&DAT_004a4f60) != puVar13) {
      while( true ) {
        local_12c = BITCAST(float, puVar13[4]);
        HintPreloadData(puVar13 + 0x28);
        HintPreloadData(puVar13 + 0x29);
        local_128 = BITCAST(float, puVar13[5]);
        local_124 = BITCAST(float, puVar13[6]) + local_12c;
        local_120 = local_128 - BITCAST(float, puVar13[7]);
        FUN_0007fea4((float *)(param_1),(float *)(&local_12c),(float *)(&local_124),(float *)(&local_11c));
        puVar13[3] = local_118;
        puVar13[2] = local_11c;
        if (local_f0 == local_ec) {
          FUN_000b6188((int *)((int *)&local_f4),(undefined4 *)(&local_11c));
        }
        else {
          if (local_f0 != (float *)0x0) {
            *local_f0 = local_11c;
            local_f0[1] = local_118;
          }
          local_f0 = (float *)(local_f0 + 2);
        }
        ceres_24f8a8((undefined4 *)(auStack_104),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/region_cleanning/region_cleaning.cpp")
                     ,(undefined4)(0xfa));
        poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_104)));
        std____ostream_insert_char_std__char_traits_char
                  (poVar2,"region_graph_get_min_distance_rects:target(x=",0x2d);
        poVar2 = (ostream *)(std__ostream___M_insert_double((double)local_11c));
        std____ostream_insert_char_std__char_traits_char(poVar2,",y=",3);
        poVar2 = (ostream *)(std__ostream___M_insert_double((double)local_118));
        std____ostream_insert_char_std__char_traits_char(poVar2,")",1);
        puVar13 = (undefined4 *)(puVar13 + 0x12);
        ceres_24ff84((undefined4 *)(auStack_104));
        if (puVar19 != puVar13) break;
        local_158 = (int *)(local_158 + 1);
        puVar13 = (undefined4 *)((undefined4 *)*local_158);
        puVar19 = (undefined4 *)(puVar13 + 0x7e);
        if ((*(undefined4 **)&DAT_004a4f60) == puVar13) goto LAB_000d9b5c;
      }
    }
LAB_000d9b5c:
    if (((int)(*(undefined4 **)&DAT_004a4f58) - (int)(*(undefined4 **)&DAT_004a4f50) >> 3) * 0x38e38e39 +
        ((int)(*(undefined4 **)&DAT_004a4f60) - (*(int *)&DAT_004a4f64) >> 3) * 0x38e38e39 +
        (((*(int *)&DAT_004a4f6c) - (int)(*(int **)&DAT_004a4f5c) >> 2) + -1) * 7 == 1) {
      local_15c = 0;
    }
    else {
      local_114 = *param_1;
      local_110 = param_1[1];
      FUN_00095660((float *)(&local_114),(int *)((int *)&local_f4));
      local_15c = extraout_r0;
      if ((extraout_r0 < 0) ||
         (((int)(*(undefined4 **)&DAT_004a4f58) - (int)(*(undefined4 **)&DAT_004a4f50) >> 3) * 0x38e38e39 +
          ((int)(*(undefined4 **)&DAT_004a4f60) - (*(int *)&DAT_004a4f64) >> 3) * 0x38e38e39 +
          (((*(int *)&DAT_004a4f6c) - (int)(*(int **)&DAT_004a4f5c) >> 2) + -1) * 7 <= extraout_r0)) {
        ceres_24f8a8((undefined4 *)(&local_70),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/region_cleanning/region_cleaning.cpp")
                     ,(undefined4)(0x117));
        poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_70)));
        std____ostream_insert_char_std__char_traits_char
                  (poVar2,"region_graph_get_min_distance_rects:CalcMinDistance error, ret=",0x3f);
        poVar2 = (ostream *)((ostream *)std__ostream__operator(poVar2,extraout_r0));
        std____ostream_insert_char_std__char_traits_char(poVar2,",size=",6);
        std__ostream___M_insert_unsigned_long((ulong)poVar2);
        ceres_24ff84((undefined4 *)(&local_70));
      }
      else {
        local_98 = (undefined4 *)((undefined4 *)0x0);
        local_94 = 0;
        local_90 = (undefined4 *)((undefined4 *)0x0);
        local_8c = (int *)((int *)0x0);
        local_88 = (undefined4 *)((undefined4 *)0x0);
        local_84 = (undefined4 *)((undefined4 *)0x0);
        local_80 = 0;
        local_7c = 0;
        local_78 = 0;
        local_74 = 0;
        FUN_000d48f0((undefined4 *)(&local_98));
        local_50 = (undefined4 *)((undefined4 *)0x0);
        local_4c = 0;
        local_48 = (undefined4 *)((undefined4 *)0x0);
        local_44 = 0;
        local_40 = (undefined4 *)((undefined4 *)0x0);
        local_3c = (undefined4 *)((undefined4 *)0x0);
        local_38 = 0;
        local_34 = 0;
        local_30 = 0;
        local_2c = 0;
        FUN_000d48f0((undefined4 *)(&local_50));
        iVar10 = local_2c;
        iVar9 = local_34;
        puVar13 = (undefined4 *)(local_3c);
        puVar12 = (undefined4 *)(local_40);
        puVar31 = (undefined4 *)(local_50);
        uVar5 = local_78;
        iVar27 = local_80;
        piVar21 = (int *)(local_8c);
        puVar6 = (undefined4 *)(local_90);
        iVar26 = local_94;
        puVar19 = (undefined4 *)(local_98);
        if (local_98 != (undefined4 *)0x0) {
          local_90 = (undefined4 *)(local_48);
          local_8c = (int *)((int *)local_44);
          local_48 = (undefined4 *)(puVar6);
          local_44 = piVar21;
          local_40 = (undefined4 *)(local_88);
          local_3c = (undefined4 *)(local_84);
          local_80 = local_38;
          local_88 = (undefined4 *)(puVar12);
          local_78 = local_30;
          local_2c = local_74;
          local_30 = uVar5;
          local_34 = local_7c;
          local_38 = iVar27;
          local_84 = (undefined4 *)(puVar13);
          local_7c = iVar9;
          local_74 = iVar10;
          local_98 = (undefined4 *)(local_50);
          local_50 = (undefined4 *)(puVar19);
          local_94 = local_4c;
          local_4c = iVar26;
          if (puVar31 != (undefined4 *)0x0) {
            puVar19 = (undefined4 *)((undefined4 *)(iVar10 + 4));
            if (puVar13 < puVar19) {
              puVar6 = (undefined4 *)(puVar13 + 1);
              if (puVar19 < &DAT_0000001c || (undefined4 *)(iVar10 + -0x18) <= puVar6)
              goto LAB_000d9cfa;
              do {
                puVar31 = (undefined4 *)(puVar13 + 8);
                HintPreloadData(puVar13 + 0xe);
                operator_delete((void *)*puVar13);
                operator_delete((void *)puVar13[1]);
                operator_delete((void *)puVar13[2]);
                operator_delete((void *)puVar13[3]);
                operator_delete((void *)puVar13[4]);
                operator_delete((void *)puVar13[5]);
                operator_delete((void *)puVar13[6]);
                operator_delete((void *)puVar13[7]);
                puVar6 = (undefined4 *)(puVar13 + 9);
                puVar13 = (undefined4 *)(puVar31);
              } while (puVar6 < (undefined4 *)(iVar10 + -0x18));
              operator_delete((void *)*puVar31);
              puVar13 = (undefined4 *)(puVar6);
              while (puVar13 < puVar19) {
                puVar6 = (undefined4 *)(puVar13 + 1);
LAB_000d9cfa:
                operator_delete((void *)*puVar13);
                puVar13 = (undefined4 *)(puVar6);
              }
            }
            operator_delete(local_98);
          }
        }
        local_70 = 0;
        local_68 = 0;
        local_64 = 0;
        local_54 = 0;
        local_58 = 0;
        local_5c = 0;
        local_60 = 0;
        local_6c = 0;
        local_c0 = (undefined4 *)((undefined4 *)0x0);
        local_bc = 0;
        local_b8 = (undefined4 *)((undefined4 *)0x0);
        local_b4 = 0;
        local_b0 = (undefined4 *)((undefined4 *)0x0);
        local_ac = (undefined4 *)((undefined4 *)0x0);
        local_a8 = 0;
        local_a4 = 0;
        local_a0 = 0;
        local_9c = 0;
        FUN_000d48f0((undefined4 *)(&local_c0));
        local_98 = (undefined4 *)((undefined4 *)0x0);
        local_94 = 0;
        local_90 = (undefined4 *)((undefined4 *)0x0);
        local_8c = (int *)((int *)0x0);
        local_88 = (undefined4 *)((undefined4 *)0x0);
        local_84 = (undefined4 *)((undefined4 *)0x0);
        local_80 = 0;
        local_7c = 0;
        local_78 = 0;
        local_74 = 0;
        FUN_000d48f0((undefined4 *)(&local_98));
        iVar10 = local_74;
        uVar1 = local_78;
        puVar13 = (undefined4 *)(local_84);
        puVar12 = (undefined4 *)(local_98);
        iVar9 = local_9c;
        iVar27 = local_a4;
        iVar26 = local_a8;
        puVar31 = (undefined4 *)(local_b0);
        uVar7 = local_b4;
        puVar6 = (undefined4 *)(local_b8);
        uVar5 = local_bc;
        puVar19 = (undefined4 *)(local_c0);
        if (local_c0 != (undefined4 *)0x0) {
          local_b8 = (undefined4 *)(local_90);
          local_b4 = local_8c;
          local_b0 = (undefined4 *)(local_88);
          local_90 = (undefined4 *)(puVar6);
          local_8c = (int *)((int *)uVar7);
          local_88 = (undefined4 *)(puVar31);
          local_84 = (undefined4 *)(local_ac);
          local_a8 = local_80;
          local_ac = (undefined4 *)(puVar13);
          local_9c = local_74;
          local_a4 = local_7c;
          local_80 = iVar26;
          local_7c = iVar27;
          local_78 = local_a0;
          local_74 = iVar9;
          local_a0 = uVar1;
          local_c0 = (undefined4 *)(local_98);
          local_98 = (undefined4 *)(puVar19);
          local_bc = local_94;
          local_94 = uVar5;
          if (puVar12 != (undefined4 *)0x0) {
            puVar19 = (undefined4 *)((undefined4 *)(iVar10 + 4));
            if (puVar13 < puVar19) {
              puVar31 = (undefined4 *)((undefined4 *)(iVar10 + -0x18));
              puVar6 = (undefined4 *)(puVar13 + 1);
              if (puVar19 < &DAT_0000001c || puVar31 <= puVar6) goto LAB_000d9e3a;
              do {
                puVar12 = (undefined4 *)(puVar13 + 8);
                HintPreloadData(puVar13 + 0xe);
                operator_delete((void *)*puVar13);
                operator_delete((void *)puVar13[1]);
                operator_delete((void *)puVar13[2]);
                operator_delete((void *)puVar13[3]);
                operator_delete((void *)puVar13[4]);
                operator_delete((void *)puVar13[5]);
                operator_delete((void *)puVar13[6]);
                operator_delete((void *)puVar13[7]);
                puVar6 = (undefined4 *)(puVar13 + 9);
                puVar13 = (undefined4 *)(puVar12);
              } while (puVar6 < puVar31);
              operator_delete((void *)*puVar12);
              puVar13 = (undefined4 *)(puVar6);
              while (puVar13 < puVar19) {
                puVar6 = (undefined4 *)(puVar13 + 1);
LAB_000d9e3a:
                operator_delete((void *)*puVar13);
                puVar13 = (undefined4 *)(puVar6);
              }
            }
            operator_delete(local_c0);
          }
        }
        iVar11 = local_2c;
        iVar10 = local_34;
        iVar9 = local_38;
        puVar13 = (undefined4 *)(local_3c);
        puVar12 = (undefined4 *)(local_40);
        uVar7 = local_44;
        iVar27 = local_74;
        uVar5 = local_78;
        puVar31 = (undefined4 *)(local_84);
        puVar6 = (undefined4 *)(local_90);
        iVar26 = local_94;
        puVar19 = (undefined4 *)(local_98);
        local_44 = local_8c;
        local_40 = (undefined4 *)(local_88);
        local_90 = (undefined4 *)(local_48);
        local_8c = (int *)((int *)uVar7);
        local_88 = (undefined4 *)(puVar12);
        local_84 = (undefined4 *)(local_3c);
        local_48 = (undefined4 *)(puVar6);
        local_3c = (undefined4 *)(puVar31);
        local_34 = local_7c;
        local_38 = local_80;
        local_80 = iVar9;
        local_7c = iVar10;
        local_78 = local_30;
        local_74 = local_2c;
        local_30 = uVar5;
        local_2c = iVar27;
        local_98 = (undefined4 *)(local_50);
        local_94 = local_4c;
        bVar32 = local_50 != (undefined4 *)0x0;
        local_50 = (undefined4 *)(puVar19);
        local_4c = iVar26;
        if (bVar32) {
          puVar19 = (undefined4 *)((undefined4 *)(iVar11 + 4));
          if (puVar13 < puVar19) {
            puVar31 = (undefined4 *)((undefined4 *)(iVar11 + -0x18));
            puVar6 = (undefined4 *)(puVar13 + 1);
            if (puVar19 < &DAT_0000001c || puVar31 <= puVar6) goto LAB_000d9f1a;
            do {
              puVar12 = (undefined4 *)(puVar13 + 8);
              HintPreloadData(puVar13 + 0xe);
              operator_delete((void *)*puVar13);
              operator_delete((void *)puVar13[1]);
              operator_delete((void *)puVar13[2]);
              operator_delete((void *)puVar13[3]);
              operator_delete((void *)puVar13[4]);
              operator_delete((void *)puVar13[5]);
              operator_delete((void *)puVar13[6]);
              operator_delete((void *)puVar13[7]);
              puVar6 = (undefined4 *)(puVar13 + 9);
              puVar13 = (undefined4 *)(puVar12);
            } while (puVar6 < puVar31);
            operator_delete((void *)*puVar12);
            puVar13 = (undefined4 *)(puVar6);
            while (puVar13 < puVar19) {
              puVar6 = (undefined4 *)(puVar13 + 1);
LAB_000d9f1a:
              operator_delete((void *)*puVar13);
              puVar13 = (undefined4 *)(puVar6);
            }
          }
          operator_delete(local_98);
        }
        uVar8 = ((int)(*(undefined4 **)&DAT_004a4f50) - (*(int *)&DAT_004a4f54) >> 3) * 0x38e38e39 + extraout_r0;
        if (uVar8 < 7) {
          puVar13 = (undefined4 *)((*(undefined4 **)&DAT_004a4f50) + extraout_r0 * 0x12);
        }
        else {
          if ((int)uVar8 < 1) {
            uVar24 = ~(~uVar8 / 7);
          }
          else {
            uVar24 = (int)uVar8 / 7;
          }
          puVar13 = (undefined4 *)((undefined4 *)((*(int **)&DAT_004a4f5c)[uVar24] + (uVar8 + uVar24 * -7) * 0x48));
        }
        local_70 = *puVar13;
        local_68 = puVar13[2];
        local_64 = puVar13[3];
        local_6c = puVar13[1];
        local_60 = puVar13[4];
        local_5c = puVar13[5];
        local_54 = puVar13[7];
        local_58 = puVar13[6];
        FUN_000d8944((int *)((int *)&local_50),(int *)(puVar13 + 8));
        uVar8 = ((int)(*(undefined4 **)&DAT_004a4f50) - (*(int *)&DAT_004a4f54) >> 3) * 0x38e38e39 + extraout_r0;
        if (uVar8 < 7) {
          local_98 = (undefined4 *)((*(undefined4 **)&DAT_004a4f50) + extraout_r0 * 0x12);
          local_8c = (int *)((*(int **)&DAT_004a4f5c));
        }
        else {
          if ((int)uVar8 < 1) {
            uVar24 = ~(~uVar8 / 7);
          }
          else {
            uVar24 = (int)uVar8 / 7;
          }
          local_8c = (int *)((*(int **)&DAT_004a4f5c) + uVar24);
          local_98 = (undefined4 *)((undefined4 *)(*local_8c + (uVar8 + uVar24 * -7) * 0x48));
        }
        local_94 = *local_8c;
        local_90 = (undefined4 *)((undefined4 *)(local_94 + 0x1f8));
        FUN_000d5d84((int *)((int *)&local_c0),(int)(0x4a4f48),(int *)((int *)&local_98));
        piVar30 = (int *)(local_c4);
        puVar13 = (undefined4 *)(local_cc);
        puVar12 = (undefined4 *)(local_d0);
        piVar18 = (int *)(local_d4);
        puVar31 = (undefined4 *)(local_d8);
        puVar6 = (undefined4 *)(local_dc);
        puVar19 = (undefined4 *)(local_e0);
        piVar16 = (int *)(local_d4 + 1);
        piVar21 = (int *)(piVar16);
        while (piVar21 < piVar30) {
          piVar28 = (int *)(piVar21 + 1);
          iVar26 = *piVar21;
          iVar27 = iVar26 + 0x1f8;
          do {
            pvVar3 = (void *)(*(void **)(iVar26 + 0x20));
            if (pvVar3 != (void *)0x0) {
              puVar14 = (undefined4 *)(*(undefined4 **)(iVar26 + 0x34));
              puVar20 = (undefined4 *)((undefined4 *)(*(int *)(iVar26 + 0x44) + 4));
              if (puVar14 < puVar20) {
                puVar22 = (undefined4 *)((undefined4 *)(*(int *)(iVar26 + 0x44) + -0x18));
                puVar23 = (undefined4 *)(puVar14 + 1);
                if (puVar20 < &DAT_0000001c || puVar22 <= puVar23) goto LAB_000da096;
                do {
                  puVar29 = (undefined4 *)(puVar14 + 8);
                  HintPreloadData(puVar14 + 0xe);
                  operator_delete((void *)*puVar14);
                  operator_delete((void *)puVar14[1]);
                  operator_delete((void *)puVar14[2]);
                  operator_delete((void *)puVar14[3]);
                  operator_delete((void *)puVar14[4]);
                  operator_delete((void *)puVar14[5]);
                  operator_delete((void *)puVar14[6]);
                  operator_delete((void *)puVar14[7]);
                  puVar23 = (undefined4 *)(puVar14 + 9);
                  puVar14 = (undefined4 *)(puVar29);
                } while (puVar23 < puVar22);
                operator_delete((void *)*puVar29);
                puVar14 = (undefined4 *)(puVar23);
                while (puVar14 < puVar20) {
                  puVar23 = (undefined4 *)(puVar14 + 1);
LAB_000da096:
                  operator_delete((void *)*puVar14);
                  puVar14 = (undefined4 *)(puVar23);
                }
                pvVar3 = (void *)(*(void **)(iVar26 + 0x20));
              }
              operator_delete(pvVar3);
            }
            iVar26 = iVar26 + 0x48;
            piVar21 = (int *)(piVar28);
          } while (iVar26 != iVar27);
        }
        puVar14 = (undefined4 *)(puVar19);
        if (piVar18 == piVar30) {
          for (; puVar14 != puVar12; puVar14 = (undefined4 *)(puVar14 + 0x12)) {
            pvVar3 = (void *)((void *)puVar14[8]);
            HintPreloadData(puVar14 + 0x2c);
            if (pvVar3 != (void *)0x0) {
              puVar13 = (undefined4 *)((undefined4 *)puVar14[0xd]);
              HintPreloadData(puVar14 + 0x31);
              puVar20 = (undefined4 *)((undefined4 *)(puVar14[0x11] + 4));
              if (puVar13 < puVar20) {
                puVar23 = (undefined4 *)((undefined4 *)(puVar14[0x11] + -0x18));
                puVar22 = (undefined4 *)(puVar13 + 1);
                if (puVar20 < &DAT_0000001c || puVar23 <= puVar22) goto LAB_000daca0;
                do {
                  puVar29 = (undefined4 *)(puVar13 + 8);
                  HintPreloadData(puVar13 + 0xe);
                  operator_delete((void *)*puVar13);
                  operator_delete((void *)puVar13[1]);
                  operator_delete((void *)puVar13[2]);
                  operator_delete((void *)puVar13[3]);
                  operator_delete((void *)puVar13[4]);
                  operator_delete((void *)puVar13[5]);
                  operator_delete((void *)puVar13[6]);
                  operator_delete((void *)puVar13[7]);
                  puVar22 = (undefined4 *)(puVar13 + 9);
                  puVar13 = (undefined4 *)(puVar29);
                } while (puVar22 < puVar23);
                operator_delete((void *)*puVar29);
                puVar13 = (undefined4 *)(puVar22);
                while (puVar13 < puVar20) {
                  puVar22 = (undefined4 *)(puVar13 + 1);
LAB_000daca0:
                  operator_delete((void *)*puVar13);
                  puVar13 = (undefined4 *)(puVar22);
                }
                pvVar3 = (void *)((void *)puVar14[8]);
              }
              operator_delete(pvVar3);
            }
          }
        }
        else {
          for (; puVar14 != puVar31; puVar14 = (undefined4 *)(puVar14 + 0x12)) {
            pvVar3 = (void *)((void *)puVar14[8]);
            HintPreloadData(puVar14 + 0x2c);
            if (pvVar3 != (void *)0x0) {
              puVar20 = (undefined4 *)((undefined4 *)puVar14[0xd]);
              HintPreloadData(puVar14 + 0x31);
              puVar22 = (undefined4 *)((undefined4 *)(puVar14[0x11] + 4));
              if (puVar20 < puVar22) {
                puVar23 = (undefined4 *)((undefined4 *)(puVar14[0x11] + -0x18));
                puVar29 = (undefined4 *)(puVar20 + 1);
                if (puVar22 < &DAT_0000001c || puVar23 <= puVar29) goto LAB_000da164;
                do {
                  puVar15 = (undefined4 *)(puVar20 + 8);
                  HintPreloadData(puVar20 + 0xe);
                  operator_delete((void *)*puVar20);
                  operator_delete((void *)puVar20[1]);
                  operator_delete((void *)puVar20[2]);
                  operator_delete((void *)puVar20[3]);
                  operator_delete((void *)puVar20[4]);
                  operator_delete((void *)puVar20[5]);
                  operator_delete((void *)puVar20[6]);
                  operator_delete((void *)puVar20[7]);
                  puVar29 = (undefined4 *)(puVar20 + 9);
                  puVar20 = (undefined4 *)(puVar15);
                } while (puVar29 < puVar23);
                operator_delete((void *)*puVar15);
                puVar20 = (undefined4 *)(puVar29);
                while (puVar20 < puVar22) {
                  puVar29 = (undefined4 *)(puVar20 + 1);
LAB_000da164:
                  operator_delete((void *)*puVar20);
                  puVar20 = (undefined4 *)(puVar29);
                }
                pvVar3 = (void *)((void *)puVar14[8]);
              }
              operator_delete(pvVar3);
            }
          }
          for (; puVar12 != puVar13; puVar13 = (undefined4 *)(puVar13 + 0x12)) {
            pvVar3 = (void *)((void *)puVar13[8]);
            HintPreloadData(puVar13 + 0x2c);
            if (pvVar3 != (void *)0x0) {
              puVar14 = (undefined4 *)((undefined4 *)puVar13[0xd]);
              HintPreloadData(puVar13 + 0x31);
              puVar20 = (undefined4 *)((undefined4 *)(puVar13[0x11] + 4));
              if (puVar14 < puVar20) {
                puVar23 = (undefined4 *)((undefined4 *)(puVar13[0x11] + -0x18));
                puVar22 = (undefined4 *)(puVar14 + 1);
                if (puVar20 < &DAT_0000001c || puVar23 <= puVar22) goto LAB_000da21a;
                do {
                  puVar29 = (undefined4 *)(puVar14 + 8);
                  HintPreloadData(puVar14 + 0xe);
                  operator_delete((void *)*puVar14);
                  operator_delete((void *)puVar14[1]);
                  operator_delete((void *)puVar14[2]);
                  operator_delete((void *)puVar14[3]);
                  operator_delete((void *)puVar14[4]);
                  operator_delete((void *)puVar14[5]);
                  operator_delete((void *)puVar14[6]);
                  operator_delete((void *)puVar14[7]);
                  puVar22 = (undefined4 *)(puVar14 + 9);
                  puVar14 = (undefined4 *)(puVar29);
                } while (puVar22 < puVar23);
                operator_delete((void *)*puVar29);
                puVar14 = (undefined4 *)(puVar22);
                while (puVar14 < puVar20) {
                  puVar22 = (undefined4 *)(puVar14 + 1);
LAB_000da21a:
                  operator_delete((void *)*puVar14);
                  puVar14 = (undefined4 *)(puVar22);
                }
                pvVar3 = (void *)((void *)puVar13[8]);
              }
              operator_delete(pvVar3);
            }
          }
        }
        piVar21 = (int *)(local_c4 + 1);
        if (piVar16 < piVar21) {
          piVar30 = (int *)(local_c4 + -6);
          if (!(piVar21 < (int *)((int)piVar18 + 5) ||
               (piVar21 < &DAT_0000001c || piVar30 <= piVar18 + 2))) {
            piVar28 = (int *)(piVar18 + 9);
            do {
              piVar16 = (int *)(piVar28);
              HintPreloadData(piVar16 + 6);
              operator_delete((void *)piVar16[-8]);
              operator_delete((void *)piVar16[-7]);
              operator_delete((void *)piVar16[-6]);
              operator_delete((void *)piVar16[-5]);
              operator_delete((void *)piVar16[-4]);
              operator_delete((void *)piVar16[-3]);
              operator_delete((void *)piVar16[-2]);
              operator_delete((void *)piVar16[-1]);
              piVar28 = (int *)(piVar16 + 8);
            } while (piVar16 + 1 < piVar30);
          }
          do {
            piVar30 = (int *)(piVar16 + 1);
            operator_delete((void *)*piVar16);
            piVar16 = (int *)(piVar30);
          } while (piVar30 < piVar21);
        }
        local_c8 = (undefined4 *)(puVar31);
        local_cc = (undefined4 *)(puVar6);
        local_c4 = (int *)(piVar18);
        local_d0 = (undefined4 *)(puVar19);
        if (puVar19 == puVar31 + -0x12) {
          FUN_000d69c0((int *)((int *)&local_e8),(undefined4 *)(&local_70));
        }
        else {
          if (puVar19 != (undefined4 *)0x0) {
            *puVar19 = local_70;
            uVar25 = (local_38 - local_34 >> 2) + ((local_2c - (int)local_3c >> 2) + -1) * 0x80 +
                     ((int)local_40 - (int)local_48 >> 2);
            uVar24 = uVar25 >> 7;
            uVar8 = uVar24 + 3;
            puVar19[1] = local_6c;
            if (uVar8 < 8) {
              uVar8 = 8;
            }
            puVar19[2] = local_68;
            puVar19[3] = local_64;
            iVar26 = uVar24 + 1;
            puVar19[4] = local_60;
            puVar19[5] = local_5c;
            puVar19[6] = local_58;
            puVar19[9] = uVar8;
            puVar19[7] = local_54;
            puVar19[8] = 0;
            puVar19[10] = 0;
            puVar19[0xb] = 0;
            puVar19[0xc] = 0;
            puVar19[0xd] = 0;
            puVar19[0xe] = 0;
            puVar19[0xf] = 0;
            puVar19[0x10] = 0;
            puVar19[0x11] = 0;
            pvVar3 = (void *)(operator_new(uVar8 << 2));
            puVar19[8] = pvVar3;
            uVar8 = (uint)(puVar19[9] - iVar26) >> 1;
            puVar13 = (undefined4 *)((undefined4 *)((int)pvVar3 + uVar8 * 4));
            puVar6 = (undefined4 *)(puVar13 + iVar26);
            if (puVar13 < puVar6) {
              puVar31 = (undefined4 *)(puVar13);
              do {
                pvVar4 = (void *)(operator_new(0x200));
                puVar12 = (undefined4 *)(puVar31 + 1);
                *puVar31 = pvVar4;
                puVar31 = (undefined4 *)(puVar12);
              } while (puVar12 < puVar6);
            }
            puVar31 = (undefined4 *)(*(undefined4 **)((int)pvVar3 + uVar8 * 4));
            puVar19[0x11] = puVar6 + -1;
            puVar19[0xd] = puVar13;
            puVar14 = (undefined4 *)(puVar31 + 0x80);
            puVar19[0xb] = puVar31;
            puVar19[0xc] = puVar14;
            iVar26 = puVar6[-1];
            puVar19[10] = puVar31;
            puVar19[0xf] = iVar26;
            puVar19[0xe] = iVar26 + (uVar25 & 0x7f) * 4;
            puVar19[0x10] = iVar26 + 0x200;
            iVar26 = (local_38 - local_34 >> 2) + ((local_2c - (int)local_3c >> 2) + -1) * 0x80 +
                     ((int)local_40 - (int)local_48 >> 2);
            puVar6 = (undefined4 *)(local_48);
            puVar19 = (undefined4 *)(local_3c);
            puVar12 = (undefined4 *)(local_40);
            if (0 < iVar26) {
              do {
                puVar20 = (undefined4 *)(puVar6 + 1);
                puVar22 = (undefined4 *)(puVar31 + 1);
                *puVar31 = *puVar6;
                puVar6 = (undefined4 *)(puVar20);
                if (puVar20 == puVar12) {
                  puVar6 = (undefined4 *)((undefined4 *)puVar19[1]);
                  puVar19 = (undefined4 *)(puVar19 + 1);
                  puVar12 = (undefined4 *)(puVar6 + 0x80);
                }
                puVar31 = (undefined4 *)(puVar22);
                if (puVar22 == puVar14) {
                  puVar31 = (undefined4 *)((undefined4 *)puVar13[1]);
                  puVar13 = (undefined4 *)(puVar13 + 1);
                  puVar14 = (undefined4 *)(puVar31 + 0x80);
                }
                iVar26 = iVar26 + -1;
              } while (iVar26 != 0);
            }
          }
          local_d0 = (undefined4 *)(local_d0 + 0x12);
        }
        local_154 = (undefined4 *)((*(undefined4 **)&DAT_004a4f58));
        local_148 = (int *)((*(int **)&DAT_004a4f5c));
        puVar13 = (undefined4 *)((*(undefined4 **)&DAT_004a4f60));
        puVar19 = (undefined4 *)((*(undefined4 **)&DAT_004a4f50));
        while (puVar6 = (undefined4 *)(local_d0), puVar13 != puVar19) {
          if (local_d0 == local_c8 + -0x12) {
            FUN_000d69c0((int *)((int *)&local_e8),(undefined4 *)(puVar19));
            puVar13 = (undefined4 *)((*(undefined4 **)&DAT_004a4f60));
          }
          else {
            if (local_d0 != (undefined4 *)0x0) {
              uVar5 = puVar19[2];
              uVar7 = puVar19[3];
              iVar27 = puVar19[0x11];
              *local_d0 = *puVar19;
              iVar17 = puVar19[0xd];
              local_d0[1] = puVar19[1];
              local_d0[2] = uVar5;
              local_d0[3] = uVar7;
              iVar10 = puVar19[0xe];
              iVar26 = puVar19[0xf];
              iVar11 = puVar19[0xc];
              local_d0[4] = puVar19[4];
              iVar9 = puVar19[10];
              local_d0[5] = puVar19[5];
              uVar25 = (iVar10 - iVar26 >> 2) + ((iVar27 - iVar17 >> 2) + -1) * 0x80 +
                       (iVar11 - iVar9 >> 2);
              uVar24 = uVar25 >> 7;
              local_d0[6] = puVar19[6];
              uVar8 = uVar24 + 3;
              iVar26 = uVar24 + 1;
              uVar5 = puVar19[7];
              if (uVar8 < 8) {
                uVar8 = 8;
              }
              local_d0[8] = 0;
              local_d0[10] = 0;
              local_d0[7] = uVar5;
              local_d0[0xb] = 0;
              local_d0[0xc] = 0;
              local_d0[0xd] = 0;
              local_d0[0xe] = 0;
              local_d0[0xf] = 0;
              local_d0[0x10] = 0;
              local_d0[0x11] = 0;
              local_d0[9] = uVar8;
              pvVar3 = (void *)(operator_new(uVar8 << 2));
              puVar6[8] = pvVar3;
              uVar8 = (uint)(puVar6[9] - iVar26) >> 1;
              puVar13 = (undefined4 *)((undefined4 *)((int)pvVar3 + uVar8 * 4));
              puVar31 = (undefined4 *)(puVar13 + iVar26);
              if (puVar13 < puVar31) {
                puVar12 = (undefined4 *)(puVar13);
                do {
                  pvVar4 = (void *)(operator_new(0x200));
                  puVar14 = (undefined4 *)(puVar12 + 1);
                  *puVar12 = pvVar4;
                  puVar12 = (undefined4 *)(puVar14);
                } while (puVar14 < puVar31);
              }
              puVar12 = (undefined4 *)(*(undefined4 **)((int)pvVar3 + uVar8 * 4));
              puVar6[0xd] = puVar13;
              puVar6[0x11] = puVar31 + -1;
              puVar14 = (undefined4 *)(puVar12 + 0x80);
              puVar6[0xb] = puVar12;
              puVar6[0xc] = puVar14;
              iVar27 = puVar31[-1];
              iVar9 = puVar19[0x11];
              iVar26 = puVar19[0xd];
              puVar6[0xf] = iVar27;
              puVar6[0x10] = iVar27 + 0x200;
              puVar6[10] = puVar12;
              puVar6[0xe] = iVar27 + (uVar25 & 0x7f) * 4;
              puVar6 = (undefined4 *)((undefined4 *)puVar19[10]);
              puVar31 = (undefined4 *)((undefined4 *)puVar19[0xc]);
              iVar27 = ((int)(puVar19[0xe] - puVar19[0xf]) >> 2) +
                       ((iVar9 - iVar26 >> 2) + -1) * 0x80 + ((int)puVar31 - (int)puVar6 >> 2);
              if (0 < iVar27) {
                do {
                  puVar20 = (undefined4 *)(puVar6 + 1);
                  puVar22 = (undefined4 *)(puVar12 + 1);
                  *puVar12 = *puVar6;
                  puVar6 = (undefined4 *)(puVar20);
                  if (puVar20 == puVar31) {
                    puVar6 = (undefined4 *)(*(undefined4 **)(iVar26 + 4));
                    iVar26 = iVar26 + 4;
                    puVar31 = (undefined4 *)(puVar6 + 0x80);
                  }
                  puVar12 = (undefined4 *)(puVar22);
                  if (puVar14 == puVar22) {
                    puVar12 = (undefined4 *)((undefined4 *)puVar13[1]);
                    puVar13 = (undefined4 *)(puVar13 + 1);
                    puVar14 = (undefined4 *)(puVar12 + 0x80);
                  }
                  iVar27 = iVar27 + -1;
                } while (iVar27 != 0);
              }
              puVar13 = (undefined4 *)((*(undefined4 **)&DAT_004a4f60));
            }
            local_d0 = (undefined4 *)(local_d0 + 0x12);
          }
          puVar19 = (undefined4 *)(puVar19 + 0x12);
          if (local_154 == puVar19) {
            local_148 = (int *)(local_148 + 1);
            puVar19 = (undefined4 *)((undefined4 *)*local_148);
            local_154 = (undefined4 *)(puVar19 + 0x7e);
          }
        }
        FUN_000d915c((int *)(&DAT_004a4f48),(int *)((int *)&local_e8));
        ceres_24f8a8((undefined4 *)(auStack_fc),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/region_cleanning/region_cleaning.cpp")
                     ,(undefined4)(0x114));
        poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_fc)));
        std____ostream_insert_char_std__char_traits_char
                  (poVar2,"region_graph_get_min_distance_rects:CalcMinDistance ok, ret=",0x3c);
        poVar2 = (ostream *)((ostream *)std__ostream__operator(poVar2,extraout_r0));
        std____ostream_insert_char_std__char_traits_char(poVar2,",size=",6);
        std__ostream___M_insert_unsigned_long((ulong)poVar2);
        ceres_24ff84((undefined4 *)(auStack_fc));
        if (local_50 != (undefined4 *)0x0) {
          puVar13 = (undefined4 *)((undefined4 *)(local_2c + 4));
          if (local_3c < puVar13) {
            puVar12 = (undefined4 *)((undefined4 *)(local_2c + -0x18));
            puVar31 = (undefined4 *)(local_3c + 1);
            puVar19 = (undefined4 *)(local_3c);
            puVar6 = (undefined4 *)(local_3c);
            if (puVar13 < &DAT_0000001c || puVar12 <= puVar31) goto LAB_000daa9c;
            do {
              puVar31 = (undefined4 *)(puVar6 + 8);
              HintPreloadData(puVar6 + 0xe);
              operator_delete((void *)*puVar6);
              operator_delete((void *)puVar6[1]);
              operator_delete((void *)puVar6[2]);
              operator_delete((void *)puVar6[3]);
              operator_delete((void *)puVar6[4]);
              operator_delete((void *)puVar6[5]);
              operator_delete((void *)puVar6[6]);
              operator_delete((void *)puVar6[7]);
              puVar19 = (undefined4 *)(puVar6 + 9);
              puVar6 = (undefined4 *)(puVar31);
            } while (puVar19 < puVar12);
            operator_delete((void *)*puVar31);
            while (puVar19 < puVar13) {
              puVar31 = (undefined4 *)(puVar19 + 1);
LAB_000daa9c:
              operator_delete((void *)*puVar19);
              puVar19 = (undefined4 *)(puVar31);
            }
          }
          operator_delete(local_50);
        }
      }
    }
  }
  if (local_f4 != (void *)0x0) {
    operator_delete(local_f4);
  }
  piVar18 = (int *)(local_c4);
  puVar19 = (undefined4 *)(local_cc);
  puVar31 = (undefined4 *)(local_d0);
  piVar21 = (int *)(local_d4);
  puVar6 = (undefined4 *)(local_d8);
  puVar13 = (undefined4 *)(local_e0);
  if (local_d4 + 1 < local_c4) {
    piVar30 = (int *)(local_d4 + 1);
    do {
      piVar16 = (int *)(piVar30 + 1);
      iVar26 = *piVar30;
      iVar27 = iVar26 + 0x1f8;
      do {
        pvVar3 = (void *)(*(void **)(iVar26 + 0x20));
        if (pvVar3 != (void *)0x0) {
          puVar12 = (undefined4 *)(*(undefined4 **)(iVar26 + 0x34));
          puVar14 = (undefined4 *)((undefined4 *)(*(int *)(iVar26 + 0x44) + 4));
          if (puVar12 < puVar14) {
            puVar20 = (undefined4 *)((undefined4 *)(*(int *)(iVar26 + 0x44) + -0x18));
            puVar22 = (undefined4 *)(puVar12 + 1);
            bVar33 = puVar22 <= puVar20;
            bVar32 = puVar20 == puVar22;
            if (bVar33 && !bVar32) {
              bVar33 = (undefined4 *)0x1a < puVar14;
              bVar32 = puVar14 == (undefined4 *)0x1b;
            }
            if (!bVar33 || bVar32) goto LAB_000da6c4;
            do {
              puVar23 = (undefined4 *)(puVar12 + 8);
              HintPreloadData(puVar12 + 0xe);
              operator_delete((void *)*puVar12);
              operator_delete((void *)puVar12[1]);
              operator_delete((void *)puVar12[2]);
              operator_delete((void *)puVar12[3]);
              operator_delete((void *)puVar12[4]);
              operator_delete((void *)puVar12[5]);
              operator_delete((void *)puVar12[6]);
              operator_delete((void *)puVar12[7]);
              puVar22 = (undefined4 *)(puVar12 + 9);
              puVar12 = (undefined4 *)(puVar23);
            } while (puVar22 < puVar20);
            operator_delete((void *)*puVar23);
            puVar12 = (undefined4 *)(puVar22);
            while (puVar12 < puVar14) {
              puVar22 = (undefined4 *)(puVar12 + 1);
LAB_000da6c4:
              operator_delete((void *)*puVar12);
              puVar12 = (undefined4 *)(puVar22);
            }
            pvVar3 = (void *)(*(void **)(iVar26 + 0x20));
          }
          operator_delete(pvVar3);
        }
        iVar26 = iVar26 + 0x48;
      } while (iVar26 != iVar27);
      piVar30 = (int *)(piVar16);
    } while (piVar16 < piVar18);
  }
  if (piVar21 == piVar18) {
    for (; puVar13 != puVar31; puVar13 = (undefined4 *)(puVar13 + 0x12)) {
      pvVar3 = (void *)((void *)puVar13[8]);
      HintPreloadData(puVar13 + 0x2c);
      if (pvVar3 != (void *)0x0) {
        puVar19 = (undefined4 *)((undefined4 *)puVar13[0xd]);
        HintPreloadData(puVar13 + 0x31);
        puVar6 = (undefined4 *)((undefined4 *)(puVar13[0x11] + 4));
        if (puVar19 < puVar6) {
          puVar14 = (undefined4 *)((undefined4 *)(puVar13[0x11] + -0x18));
          puVar12 = (undefined4 *)(puVar19 + 1);
          bVar33 = puVar12 <= puVar14;
          bVar32 = puVar14 == puVar12;
          if (bVar33 && !bVar32) {
            bVar33 = (undefined4 *)0x1a < puVar6;
            bVar32 = puVar6 == (undefined4 *)0x1b;
          }
          if (!bVar33 || bVar32) goto LAB_000dabb0;
          do {
            puVar20 = (undefined4 *)(puVar19 + 8);
            HintPreloadData(puVar19 + 0xe);
            operator_delete((void *)*puVar19);
            operator_delete((void *)puVar19[1]);
            operator_delete((void *)puVar19[2]);
            operator_delete((void *)puVar19[3]);
            operator_delete((void *)puVar19[4]);
            operator_delete((void *)puVar19[5]);
            operator_delete((void *)puVar19[6]);
            operator_delete((void *)puVar19[7]);
            puVar12 = (undefined4 *)(puVar19 + 9);
            puVar19 = (undefined4 *)(puVar20);
          } while (puVar12 < puVar14);
          operator_delete((void *)*puVar20);
          puVar19 = (undefined4 *)(puVar12);
          while (puVar19 < puVar6) {
            puVar12 = (undefined4 *)(puVar19 + 1);
LAB_000dabb0:
            operator_delete((void *)*puVar19);
            puVar19 = (undefined4 *)(puVar12);
          }
          pvVar3 = (void *)((void *)puVar13[8]);
        }
        operator_delete(pvVar3);
      }
    }
  }
  else {
    for (; puVar13 != puVar6; puVar13 = (undefined4 *)(puVar13 + 0x12)) {
      pvVar3 = (void *)((void *)puVar13[8]);
      HintPreloadData(puVar13 + 0x2c);
      if (pvVar3 != (void *)0x0) {
        puVar12 = (undefined4 *)((undefined4 *)puVar13[0xd]);
        HintPreloadData(puVar13 + 0x31);
        puVar14 = (undefined4 *)((undefined4 *)(puVar13[0x11] + 4));
        if (puVar12 < puVar14) {
          puVar22 = (undefined4 *)((undefined4 *)(puVar13[0x11] + -0x18));
          puVar20 = (undefined4 *)(puVar12 + 1);
          bVar33 = puVar20 <= puVar22;
          bVar32 = puVar22 == puVar20;
          if (bVar33 && !bVar32) {
            bVar33 = (undefined4 *)0x1a < puVar14;
            bVar32 = puVar14 == (undefined4 *)0x1b;
          }
          if (!bVar33 || bVar32) goto LAB_000da78e;
          do {
            puVar20 = (undefined4 *)(puVar12);
            HintPreloadData(puVar20 + 0xe);
            operator_delete((void *)*puVar20);
            operator_delete((void *)puVar20[1]);
            operator_delete((void *)puVar20[2]);
            operator_delete((void *)puVar20[3]);
            operator_delete((void *)puVar20[4]);
            operator_delete((void *)puVar20[5]);
            operator_delete((void *)puVar20[6]);
            operator_delete((void *)puVar20[7]);
            puVar12 = (undefined4 *)(puVar20 + 8);
          } while (puVar20 + 9 < puVar22);
          operator_delete((void *)puVar20[8]);
          puVar12 = (undefined4 *)(puVar20 + 9);
          while (puVar12 < puVar14) {
            puVar20 = (undefined4 *)(puVar12 + 1);
LAB_000da78e:
            operator_delete((void *)*puVar12);
            puVar12 = (undefined4 *)(puVar20);
          }
          pvVar3 = (void *)((void *)puVar13[8]);
        }
        operator_delete(pvVar3);
      }
    }
    for (; puVar31 != puVar19; puVar19 = (undefined4 *)(puVar19 + 0x12)) {
      pvVar3 = (void *)((void *)puVar19[8]);
      HintPreloadData(puVar19 + 0x2c);
      if (pvVar3 != (void *)0x0) {
        puVar13 = (undefined4 *)((undefined4 *)puVar19[0xd]);
        HintPreloadData(puVar19 + 0x31);
        puVar6 = (undefined4 *)((undefined4 *)(puVar19[0x11] + 4));
        if (puVar13 < puVar6) {
          puVar14 = (undefined4 *)((undefined4 *)(puVar19[0x11] + -0x18));
          puVar12 = (undefined4 *)(puVar13 + 1);
          if (puVar6 < &DAT_0000001c || puVar14 <= puVar12) goto LAB_000da848;
          do {
            puVar20 = (undefined4 *)(puVar13 + 8);
            HintPreloadData(puVar13 + 0xe);
            operator_delete((void *)*puVar13);
            operator_delete((void *)puVar13[1]);
            operator_delete((void *)puVar13[2]);
            operator_delete((void *)puVar13[3]);
            operator_delete((void *)puVar13[4]);
            operator_delete((void *)puVar13[5]);
            operator_delete((void *)puVar13[6]);
            operator_delete((void *)puVar13[7]);
            puVar12 = (undefined4 *)(puVar13 + 9);
            puVar13 = (undefined4 *)(puVar20);
          } while (puVar12 < puVar14);
          operator_delete((void *)*puVar20);
          puVar13 = (undefined4 *)(puVar12);
          while (puVar13 < puVar6) {
            puVar12 = (undefined4 *)(puVar13 + 1);
LAB_000da848:
            operator_delete((void *)*puVar13);
            puVar13 = (undefined4 *)(puVar12);
          }
          pvVar3 = (void *)((void *)puVar19[8]);
        }
        operator_delete(pvVar3);
      }
    }
  }
  if (local_e8 != (void *)0x0) {
    piVar21 = (int *)(local_c4 + 1);
    if (local_d4 < piVar21) {
      piVar28 = (int *)(local_c4 + -6);
      piVar16 = (int *)(local_d4 + 1);
      piVar18 = (int *)(local_d4);
      piVar30 = (int *)(local_d4);
      if (piVar21 < &DAT_0000001c || piVar28 <= piVar16) goto LAB_000da8ea;
      do {
        piVar16 = (int *)(piVar30 + 8);
        HintPreloadData(piVar30 + 0xe);
        operator_delete((void *)*piVar30);
        operator_delete((void *)piVar30[1]);
        operator_delete((void *)piVar30[2]);
        operator_delete((void *)piVar30[3]);
        operator_delete((void *)piVar30[4]);
        operator_delete((void *)piVar30[5]);
        operator_delete((void *)piVar30[6]);
        operator_delete((void *)piVar30[7]);
        piVar18 = (int *)(piVar30 + 9);
        piVar30 = (int *)(piVar16);
      } while (piVar18 < piVar28);
      operator_delete((void *)*piVar16);
      while (piVar18 < piVar21) {
        piVar16 = (int *)(piVar18 + 1);
LAB_000da8ea:
        operator_delete((void *)*piVar18);
        piVar18 = (int *)(piVar16);
      }
    }
    operator_delete(local_e8);
  }
  return local_15c;
}

