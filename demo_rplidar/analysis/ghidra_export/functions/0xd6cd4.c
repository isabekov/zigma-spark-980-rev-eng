
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_000d6cd4(int param_1,int param_2,char *param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  ostream *poVar3;
  uint uVar4;
  void *pvVar5;
  void *pvVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  char *pcVar12;
  char *pcVar11;
  undefined4 *puVar13;
  undefined4 *puVar14;
  uint uVar15;
  int iVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  int iVar19;
  undefined4 uVar20;
  undefined4 *puVar21;
  int *piVar22;
  bool bVar23;
  int iVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  int local_12c;
  undefined4 auStack_f8 [2];
  undefined4 auStack_f0 [2];
  undefined4 auStack_e8 [2];
  undefined4 auStack_e0 [2];
  void *local_d8;
  int local_d4;
  undefined4 *local_d0;
  undefined4 local_cc;
  undefined4 *local_c8;
  undefined4 *local_c4;
  undefined4 *local_c0;
  undefined4 *local_bc;
  undefined4 *local_b8;
  int local_b4;
  void *local_b0;
  int local_ac;
  undefined4 *local_a8;
  undefined4 local_a4;
  undefined4 *local_a0;
  undefined4 *local_9c;
  undefined4 *local_98;
  undefined4 *local_94;
  undefined4 *local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  void *local_68;
  int local_64;
  undefined4 *local_60;
  undefined4 local_5c;
  undefined4 *local_58;
  undefined4 *local_54;
  undefined4 *local_50;
  undefined4 *local_4c;
  undefined4 *local_48;
  int local_44;
  
  local_b0 = (void *)((void *)0x0);
  local_ac = 0;
  local_a8 = (undefined4 *)((undefined4 *)0x0);
  local_a4 = 0;
  local_a0 = (undefined4 *)((undefined4 *)0x0);
  local_9c = (undefined4 *)((undefined4 *)0x0);
  local_98 = (undefined4 *)((undefined4 *)0x0);
  local_94 = (undefined4 *)((undefined4 *)0x0);
  local_90 = (undefined4 *)((undefined4 *)0x0);
  local_8c = 0;
  FUN_000d48f0((undefined4 *)(&local_b0));
  local_68 = (void *)((void *)0x0);
  local_64 = 0;
  local_60 = (undefined4 *)((undefined4 *)0x0);
  local_5c = 0;
  local_58 = (undefined4 *)((undefined4 *)0x0);
  local_54 = (undefined4 *)((undefined4 *)0x0);
  local_50 = (undefined4 *)((undefined4 *)0x0);
  local_4c = (undefined4 *)((undefined4 *)0x0);
  local_48 = (undefined4 *)((undefined4 *)0x0);
  local_44 = 0;
  FUN_000d48f0((undefined4 *)(&local_68));
  iVar16 = local_44;
  puVar21 = (undefined4 *)(local_54);
  uVar20 = local_5c;
  pvVar6 = (void *)(local_68);
  iVar24 = local_8c;
  puVar13 = (undefined4 *)(local_90);
  puVar18 = (undefined4 *)(local_94);
  puVar14 = (undefined4 *)(local_98);
  puVar8 = (undefined4 *)(local_a0);
  puVar17 = (undefined4 *)(local_a8);
  iVar19 = local_ac;
  pvVar5 = (void *)(local_b0);
  if (local_b0 != (void *)0x0) {
    local_a0 = (undefined4 *)(local_58);
    local_a8 = (undefined4 *)(local_60);
    local_60 = (undefined4 *)(puVar17);
    local_5c = local_a4;
    local_58 = (undefined4 *)(puVar8);
    local_54 = (undefined4 *)(local_9c);
    local_98 = (undefined4 *)(local_50);
    local_a4 = uVar20;
    local_94 = (undefined4 *)(local_4c);
    local_9c = (undefined4 *)(puVar21);
    local_8c = local_44;
    local_90 = (undefined4 *)(local_48);
    local_44 = iVar24;
    local_48 = (undefined4 *)(puVar13);
    local_4c = (undefined4 *)(puVar18);
    local_50 = (undefined4 *)(puVar14);
    local_b0 = (void *)(local_68);
    local_68 = (void *)(pvVar5);
    local_ac = local_64;
    local_64 = iVar19;
    if (pvVar6 != (void *)0x0) {
      puVar17 = (undefined4 *)((undefined4 *)(iVar16 + 4));
      if (puVar21 < puVar17) {
        puVar14 = (undefined4 *)((undefined4 *)(iVar16 + -0x18));
        puVar8 = (undefined4 *)(puVar21 + 1);
        if (puVar17 < &DAT_0000001c || puVar14 <= puVar8) goto LAB_000d6dec;
        do {
          puVar18 = (undefined4 *)(puVar21 + 8);
          HintPreloadData(puVar21 + 0xe);
          operator_delete((void *)*puVar21);
          operator_delete((void *)puVar21[1]);
          operator_delete((void *)puVar21[2]);
          operator_delete((void *)puVar21[3]);
          operator_delete((void *)puVar21[4]);
          operator_delete((void *)puVar21[5]);
          operator_delete((void *)puVar21[6]);
          operator_delete((void *)puVar21[7]);
          puVar8 = (undefined4 *)(puVar21 + 9);
          puVar21 = (undefined4 *)(puVar18);
        } while (puVar8 < puVar14);
        operator_delete((void *)*puVar18);
        puVar21 = (undefined4 *)(puVar8);
        while (puVar21 < puVar17) {
          puVar8 = (undefined4 *)(puVar21 + 1);
LAB_000d6dec:
          operator_delete((void *)*puVar21);
          puVar21 = (undefined4 *)(puVar8);
        }
      }
      operator_delete(local_b0);
    }
  }
  local_88 = 0;
  local_84 = 0;
  local_80 = 0;
  local_7c = 0;
  local_6c = 0.0;
  local_70 = 0.0;
  local_74 = 0.0;
  local_78 = 0.0;
  local_b0 = (void *)((void *)0x0);
  local_ac = 0;
  local_a8 = (undefined4 *)((undefined4 *)0x0);
  local_a4 = 0;
  local_a0 = (undefined4 *)((undefined4 *)0x0);
  local_9c = (undefined4 *)((undefined4 *)0x0);
  local_98 = (undefined4 *)((undefined4 *)0x0);
  local_94 = (undefined4 *)((undefined4 *)0x0);
  local_90 = (undefined4 *)((undefined4 *)0x0);
  local_8c = 0;
  FUN_000d48f0((undefined4 *)(&local_b0));
  local_d8 = (void *)((void *)0x0);
  local_d4 = 0;
  local_d0 = (undefined4 *)((undefined4 *)0x0);
  local_cc = 0;
  local_c8 = (undefined4 *)((undefined4 *)0x0);
  local_c4 = (undefined4 *)((undefined4 *)0x0);
  local_c0 = (undefined4 *)((undefined4 *)0x0);
  local_bc = (undefined4 *)((undefined4 *)0x0);
  local_b8 = (undefined4 *)((undefined4 *)0x0);
  local_b4 = 0;
  FUN_000d48f0((undefined4 *)(&local_d8));
  iVar16 = local_8c;
  puVar13 = (undefined4 *)(local_90);
  puVar18 = (undefined4 *)(local_94);
  puVar14 = (undefined4 *)(local_98);
  puVar8 = (undefined4 *)(local_a0);
  iVar24 = local_ac;
  pvVar6 = (void *)(local_b0);
  iVar19 = local_b4;
  puVar21 = (undefined4 *)(local_c4);
  uVar20 = local_cc;
  puVar17 = (undefined4 *)(local_d0);
  pvVar5 = (void *)(local_d8);
  if (local_b0 != (void *)0x0) {
    local_a0 = (undefined4 *)(local_c8);
    local_d0 = (undefined4 *)(local_a8);
    local_cc = local_a4;
    local_c8 = (undefined4 *)(puVar8);
    local_c4 = (undefined4 *)(local_9c);
    local_a8 = (undefined4 *)(puVar17);
    local_a4 = uVar20;
    local_9c = (undefined4 *)(puVar21);
    local_94 = (undefined4 *)(local_bc);
    local_98 = (undefined4 *)(local_c0);
    local_90 = (undefined4 *)(local_b8);
    local_8c = local_b4;
    local_c0 = (undefined4 *)(puVar14);
    local_bc = (undefined4 *)(puVar18);
    local_b8 = (undefined4 *)(puVar13);
    local_b4 = iVar16;
    local_b0 = (void *)(local_d8);
    local_d8 = (void *)(pvVar6);
    local_ac = local_d4;
    local_d4 = iVar24;
    if (pvVar5 != (void *)0x0) {
      puVar17 = (undefined4 *)((undefined4 *)(iVar19 + 4));
      if (puVar21 < puVar17) {
        puVar14 = (undefined4 *)((undefined4 *)(iVar19 + -0x18));
        puVar8 = (undefined4 *)(puVar21 + 1);
        if (puVar17 < &DAT_0000001c || puVar14 <= puVar8) goto LAB_000d6f24;
        do {
          puVar18 = (undefined4 *)(puVar21 + 8);
          HintPreloadData(puVar21 + 0xe);
          operator_delete((void *)*puVar21);
          operator_delete((void *)puVar21[1]);
          operator_delete((void *)puVar21[2]);
          operator_delete((void *)puVar21[3]);
          operator_delete((void *)puVar21[4]);
          operator_delete((void *)puVar21[5]);
          operator_delete((void *)puVar21[6]);
          operator_delete((void *)puVar21[7]);
          puVar8 = (undefined4 *)(puVar21 + 9);
          puVar21 = (undefined4 *)(puVar18);
        } while (puVar8 < puVar14);
        operator_delete((void *)*puVar18);
        puVar21 = (undefined4 *)(puVar8);
        while (puVar21 < puVar17) {
          puVar8 = (undefined4 *)(puVar21 + 1);
LAB_000d6f24:
          operator_delete((void *)*puVar21);
          puVar21 = (undefined4 *)(puVar8);
        }
      }
      operator_delete(local_b0);
    }
  }
  iVar24 = local_44;
  puVar13 = (undefined4 *)(local_48);
  puVar18 = (undefined4 *)(local_4c);
  puVar14 = (undefined4 *)(local_50);
  puVar21 = (undefined4 *)(local_54);
  puVar8 = (undefined4 *)(local_58);
  uVar20 = local_5c;
  puVar17 = (undefined4 *)(local_60);
  iVar19 = local_d4;
  pvVar5 = (void *)(local_d8);
  local_60 = (undefined4 *)(local_d0);
  local_58 = (undefined4 *)(local_c8);
  local_5c = local_cc;
  local_54 = (undefined4 *)(local_c4);
  local_d0 = (undefined4 *)(puVar17);
  local_cc = uVar20;
  local_c8 = (undefined4 *)(puVar8);
  local_c4 = (undefined4 *)(puVar21);
  local_4c = (undefined4 *)(local_bc);
  local_50 = (undefined4 *)(local_c0);
  local_48 = (undefined4 *)(local_b8);
  local_44 = local_b4;
  local_c0 = (undefined4 *)(puVar14);
  local_bc = (undefined4 *)(puVar18);
  local_b8 = (undefined4 *)(puVar13);
  local_b4 = iVar24;
  local_d8 = (void *)(local_68);
  local_d4 = local_64;
  bVar23 = local_68 != (void *)0x0;
  local_68 = (void *)(pvVar5);
  local_64 = iVar19;
  if (bVar23) {
    puVar17 = (undefined4 *)((undefined4 *)(iVar24 + 4));
    if (puVar21 < puVar17) {
      puVar8 = (undefined4 *)(puVar21 + 1);
      if (puVar17 < &DAT_0000001c || (undefined4 *)(iVar24 + -0x18) <= puVar8) goto LAB_000d700a;
      do {
        puVar14 = (undefined4 *)(puVar21 + 8);
        HintPreloadData(puVar21 + 0xe);
        operator_delete((void *)*puVar21);
        operator_delete((void *)puVar21[1]);
        operator_delete((void *)puVar21[2]);
        operator_delete((void *)puVar21[3]);
        operator_delete((void *)puVar21[4]);
        operator_delete((void *)puVar21[5]);
        operator_delete((void *)puVar21[6]);
        operator_delete((void *)puVar21[7]);
        puVar8 = (undefined4 *)(puVar21 + 9);
        puVar21 = (undefined4 *)(puVar14);
      } while (puVar8 < (undefined4 *)(iVar24 + -0x18));
      operator_delete((void *)*puVar14);
      puVar21 = (undefined4 *)(puVar8);
      while (puVar21 < puVar17) {
        puVar8 = (undefined4 *)(puVar21 + 1);
LAB_000d700a:
        operator_delete((void *)*puVar21);
        puVar21 = (undefined4 *)(puVar8);
      }
    }
    operator_delete(local_d8);
  }
  ceres_24f8a8((undefined4 *)(auStack_f8),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/region_cleanning/region_cleaning.cpp")
               ,(undefined4)(0x15a));
  poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_f8)));
  std____ostream_insert_char_std__char_traits_char
            (poVar3,"region_graph_set_rects_multiple(count=",0x26);
  poVar3 = (ostream *)((ostream *)std__ostream__operator(poVar3,param_1));
  std____ostream_insert_char_std__char_traits_char(poVar3,") ",2);
  std____ostream_insert_char_std__char_traits_char(poVar3,"(dir_cnt=",9);
  poVar3 = (ostream *)((ostream *)std__ostream__operator(poVar3,param_4));
  std____ostream_insert_char_std__char_traits_char(poVar3,")",1);
  ceres_24ff84((undefined4 *)(auStack_f8));
  if ((*(char *)&DAT_004a4f1c) == '\0') {
    uVar20 = 0xffffffff;
  }
  else {
    FUN_000d55b8();
    if (0 < param_1) {
      iVar24 = 0;
      iVar19 = param_2 + 0x1c;
      local_12c = 0;
      do {
        HintPreloadData(iVar19);
        fVar26 = *(float *)(iVar19 + -0x1c);
        local_88 = 0;
        local_84 = 0;
        local_b0 = (void *)((void *)0x0);
        local_ac = 0;
        local_a8 = (undefined4 *)((undefined4 *)0x0);
        local_a4 = 0;
        local_a0 = (undefined4 *)((undefined4 *)0x0);
        local_9c = (undefined4 *)((undefined4 *)0x0);
        local_98 = (undefined4 *)((undefined4 *)0x0);
        local_94 = (undefined4 *)((undefined4 *)0x0);
        local_90 = (undefined4 *)((undefined4 *)0x0);
        local_8c = 0;
        fVar25 = *(float *)(iVar19 + -0x18);
        fVar28 = *(float *)(iVar19 + -0x14);
        fVar27 = *(float *)(iVar19 + -0x10);
        local_80 = iVar24;
        local_7c = iVar24;
        local_78 = BITCAST(float, iVar24);
        local_74 = BITCAST(float, iVar24);
        local_70 = BITCAST(float, iVar24);
        local_6c = BITCAST(float, iVar24);
        FUN_000d48f0((undefined4 *)(&local_b0));
        local_d8 = (void *)((void *)0x0);
        local_d4 = 0;
        local_d0 = (undefined4 *)((undefined4 *)0x0);
        local_cc = 0;
        local_c8 = (undefined4 *)((undefined4 *)0x0);
        local_c4 = (undefined4 *)((undefined4 *)0x0);
        local_c0 = (undefined4 *)((undefined4 *)0x0);
        local_bc = (undefined4 *)((undefined4 *)0x0);
        local_b8 = (undefined4 *)((undefined4 *)0x0);
        local_b4 = 0;
        FUN_000d48f0((undefined4 *)(&local_d8));
        puVar13 = (undefined4 *)(local_90);
        puVar18 = (undefined4 *)(local_94);
        puVar14 = (undefined4 *)(local_98);
        puVar8 = (undefined4 *)(local_a0);
        iVar2 = local_ac;
        pvVar6 = (void *)(local_b0);
        iVar16 = local_b4;
        puVar21 = (undefined4 *)(local_c4);
        uVar20 = local_cc;
        puVar17 = (undefined4 *)(local_d0);
        pvVar5 = (void *)(local_d8);
        if (local_b0 != (void *)0x0) {
          local_a0 = (undefined4 *)(local_c8);
          local_d0 = (undefined4 *)(local_a8);
          local_cc = local_a4;
          local_c8 = (undefined4 *)(puVar8);
          local_c4 = (undefined4 *)(local_9c);
          local_98 = (undefined4 *)(local_c0);
          local_a8 = (undefined4 *)(puVar17);
          local_90 = (undefined4 *)(local_b8);
          local_a4 = uVar20;
          local_94 = (undefined4 *)(local_bc);
          local_9c = (undefined4 *)(puVar21);
          local_c0 = (undefined4 *)(puVar14);
          local_bc = (undefined4 *)(puVar18);
          local_b8 = (undefined4 *)(puVar13);
          local_b4 = local_8c;
          local_8c = iVar16;
          local_b0 = (void *)(local_d8);
          local_d8 = (void *)(pvVar6);
          local_ac = local_d4;
          local_d4 = iVar2;
          if (pvVar5 != (void *)0x0) {
            puVar17 = (undefined4 *)((undefined4 *)(iVar16 + 4));
            if (puVar21 < puVar17) {
              puVar8 = (undefined4 *)(puVar21 + 1);
              if (puVar17 < &DAT_0000001c || (undefined4 *)(iVar16 + -0x18) <= puVar8)
              goto LAB_000d71dc;
              do {
                puVar14 = (undefined4 *)(puVar21 + 8);
                HintPreloadData(puVar21 + 0xe);
                operator_delete((void *)*puVar21);
                operator_delete((void *)puVar21[1]);
                operator_delete((void *)puVar21[2]);
                operator_delete((void *)puVar21[3]);
                operator_delete((void *)puVar21[4]);
                operator_delete((void *)puVar21[5]);
                operator_delete((void *)puVar21[6]);
                operator_delete((void *)puVar21[7]);
                puVar8 = (undefined4 *)(puVar21 + 9);
                puVar21 = (undefined4 *)(puVar14);
              } while (puVar8 < (undefined4 *)(iVar16 + -0x18));
              operator_delete((void *)*puVar14);
              puVar21 = (undefined4 *)(puVar8);
              while (puVar21 < puVar17) {
                puVar8 = (undefined4 *)(puVar21 + 1);
LAB_000d71dc:
                operator_delete((void *)*puVar21);
                puVar21 = (undefined4 *)(puVar8);
              }
            }
            operator_delete(local_b0);
          }
        }
        iVar2 = local_44;
        puVar13 = (undefined4 *)(local_48);
        puVar18 = (undefined4 *)(local_4c);
        puVar14 = (undefined4 *)(local_50);
        puVar21 = (undefined4 *)(local_54);
        puVar8 = (undefined4 *)(local_58);
        uVar20 = local_5c;
        puVar17 = (undefined4 *)(local_60);
        iVar16 = local_d4;
        pvVar5 = (void *)(local_d8);
        local_58 = (undefined4 *)(local_c8);
        local_60 = (undefined4 *)(local_d0);
        local_5c = local_cc;
        local_54 = (undefined4 *)(local_c4);
        local_d0 = (undefined4 *)(puVar17);
        local_cc = uVar20;
        local_c8 = (undefined4 *)(puVar8);
        local_c4 = (undefined4 *)(puVar21);
        local_50 = (undefined4 *)(local_c0);
        local_4c = (undefined4 *)(local_bc);
        local_48 = (undefined4 *)(local_b8);
        local_44 = local_b4;
        local_c0 = (undefined4 *)(puVar14);
        local_bc = (undefined4 *)(puVar18);
        local_b8 = (undefined4 *)(puVar13);
        local_b4 = iVar2;
        local_d8 = (void *)(local_68);
        local_d4 = local_64;
        bVar23 = local_68 != (void *)0x0;
        local_68 = (void *)(pvVar5);
        local_64 = iVar16;
        if (bVar23) {
          puVar17 = (undefined4 *)((undefined4 *)(iVar2 + 4));
          if (puVar21 < puVar17) {
            puVar8 = (undefined4 *)(puVar21 + 1);
            if (puVar17 < &DAT_0000001c || (undefined4 *)(iVar2 + -0x18) <= puVar8)
            goto LAB_000d72b8;
            do {
              puVar14 = (undefined4 *)(puVar21 + 8);
              HintPreloadData(puVar21 + 0xe);
              operator_delete((void *)*puVar21);
              operator_delete((void *)puVar21[1]);
              operator_delete((void *)puVar21[2]);
              operator_delete((void *)puVar21[3]);
              operator_delete((void *)puVar21[4]);
              operator_delete((void *)puVar21[5]);
              operator_delete((void *)puVar21[6]);
              operator_delete((void *)puVar21[7]);
              puVar8 = (undefined4 *)(puVar21 + 9);
              puVar21 = (undefined4 *)(puVar14);
            } while (puVar8 < (undefined4 *)(iVar2 + -0x18));
            operator_delete((void *)*puVar14);
            puVar21 = (undefined4 *)(puVar8);
            while (puVar21 < puVar17) {
              puVar8 = (undefined4 *)(puVar21 + 1);
LAB_000d72b8:
              operator_delete((void *)*puVar21);
              puVar21 = (undefined4 *)(puVar8);
            }
          }
          operator_delete(local_d8);
        }
        local_70 = fVar28 - fVar26;
        local_6c = fVar25 - fVar27;
        local_88 = (*(int *)&DAT_004a4f70);
        (*(int *)&DAT_004a4f70) = (*(int *)&DAT_004a4f70) + param_4;
        local_78 = fVar26;
        local_74 = fVar25;
        ceres_24f8a8((undefined4 *)(auStack_f0),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/region_cleanning/region_cleaning.cpp")
                     ,(undefined4)(0x172));
        poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_f0)));
        std____ostream_insert_char_std__char_traits_char
                  (poVar3,"region_graph_set_rects_multiple,rect(",0x25);
        poVar3 = (ostream *)(std__ostream___M_insert_double((double)fVar26));
        std____ostream_insert_char_std__char_traits_char(poVar3,",",1);
        poVar3 = (ostream *)(std__ostream___M_insert_double((double)fVar25));
        std____ostream_insert_char_std__char_traits_char(poVar3,",",1);
        poVar3 = (ostream *)(std__ostream___M_insert_double((double)fVar28));
        std____ostream_insert_char_std__char_traits_char(poVar3,",",1);
        poVar3 = (ostream *)(std__ostream___M_insert_double((double)fVar27));
        std____ostream_insert_char_std__char_traits_char(poVar3,",",1);
        poVar3 = (ostream *)(std__ostream___M_insert_double((double)local_70));
        std____ostream_insert_char_std__char_traits_char(poVar3,",",1);
        poVar3 = (ostream *)(std__ostream___M_insert_double((double)local_6c));
        std____ostream_insert_char_std__char_traits_char(poVar3,")",1);
        ceres_24ff84((undefined4 *)(auStack_f0));
        if (0 < param_4) {
          puVar21 = (undefined4 *)(local_48);
          pcVar12 = (char *)(param_3);
          do {
            while( true ) {
              pcVar11 = (char *)(pcVar12 + 1);
              if (*pcVar12 != '\x01') break;
              if (local_50 == puVar21 + -1) {
                if ((uint)(local_64 - (local_44 - (int)local_68 >> 2)) < 2) {
                  FUN_000d6c00((int *)((int *)&local_68),(uint)(1),(int)(0));
                }
                iVar16 = local_44;
                pvVar5 = (void *)(operator_new(0x200));
                *(void **)(iVar16 + 4) = (void *)(pvVar5);
                if (local_50 != (undefined4 *)0x0) {
                  *local_50 = 2;
                }
                goto LAB_000d744a;
              }
              if (local_50 != (undefined4 *)0x0) {
                *local_50 = 2;
              }
LAB_000d7404:
              local_50 = (undefined4 *)(local_50 + 1);
              pcVar12 = (char *)(pcVar11);
              if (param_3 + param_4 == pcVar11) goto LAB_000d7462;
            }
            if (local_50 != puVar21 + -1) {
              if (local_50 != (undefined4 *)0x0) {
                *local_50 = 1;
              }
              goto LAB_000d7404;
            }
            if ((uint)(local_64 - (local_44 - (int)local_68 >> 2)) < 2) {
              FUN_000d6c00((int *)((int *)&local_68),(uint)(1),(int)(0));
            }
            iVar16 = local_44;
            pvVar5 = (void *)(operator_new(0x200));
            *(void **)(iVar16 + 4) = (void *)(pvVar5);
            if (local_50 != (undefined4 *)0x0) {
              *local_50 = 1;
            }
LAB_000d744a:
            local_50 = (undefined4 *)(*(undefined4 **)(local_44 + 4));
            local_44 = local_44 + 4;
            puVar21 = (undefined4 *)(local_50 + 0x80);
            pcVar12 = (char *)(pcVar11);
            local_4c = (undefined4 *)(local_50);
            local_48 = (undefined4 *)(puVar21);
          } while (param_3 + param_4 != pcVar11);
        }
LAB_000d7462:
        piVar1 = (int *)((*(int **)&DAT_004a4f60));
        if ((*(int **)&DAT_004a4f60) == (int *)((*(int *)&DAT_004a4f68) + -0x48)) {
          FUN_000d69c0((int *)(&DAT_004a4f48),(undefined4 *)(&local_88));
        }
        else {
          if ((*(int **)&DAT_004a4f60) != (int *)0x0) {
            piVar22 = (int *)((*(int **)&DAT_004a4f60) + 2);
            uVar9 = ((int)local_50 - (int)local_4c >> 2) +
                    ((local_44 - (int)local_54 >> 2) + -1) * 0x80 +
                    ((int)local_58 - (int)local_60 >> 2);
            *(*(int **)&DAT_004a4f60) = local_88;
            uVar15 = uVar9 >> 7;
            piVar1[1] = local_84;
            *piVar22 = local_80;
            piVar1[3] = local_7c;
            uVar4 = uVar15 + 3;
            if (uVar4 < 8) {
              uVar4 = 8;
            }
            iVar16 = uVar15 + 1;
            piVar1[9] = uVar4;
            piVar1[5] = BITCAST(int, local_74);
            piVar1[4] = BITCAST(int, local_78);
            piVar1[6] = BITCAST(int, local_70);
            piVar1[7] = BITCAST(int, local_6c);
            piVar1[8] = 0;
            piVar1[10] = 0;
            piVar1[0xb] = 0;
            piVar1[0xc] = 0;
            piVar1[0xd] = 0;
            piVar1[0xe] = 0;
            piVar1[0xf] = 0;
            piVar1[0x10] = 0;
            piVar1[0x11] = 0;
            pvVar5 = (void *)(operator_new(uVar4 << 2));
            piVar1[8] = (int)pvVar5;
            uVar4 = (uint)(piVar1[9] - iVar16) >> 1;
            puVar21 = (undefined4 *)((undefined4 *)((int)pvVar5 + uVar4 * 4));
            puVar17 = (undefined4 *)(puVar21 + iVar16);
            if (puVar21 < puVar17) {
              puVar8 = (undefined4 *)(puVar21);
              do {
                pvVar6 = (void *)(operator_new(0x200));
                puVar14 = (undefined4 *)(puVar8 + 1);
                *puVar8 = pvVar6;
                puVar8 = (undefined4 *)(puVar14);
              } while (puVar14 < puVar17);
            }
            puVar14 = (undefined4 *)(*(undefined4 **)((int)pvVar5 + uVar4 * 4));
            piVar1[0xd] = (int)puVar21;
            puVar13 = (undefined4 *)(puVar14 + 0x80);
            piVar1[0xb] = (int)puVar14;
            piVar1[0xc] = (int)puVar13;
            piVar1[0x11] = (int)(puVar17 + -1);
            iVar16 = puVar17[-1];
            piVar1[0xf] = iVar16;
            piVar1[10] = (int)puVar14;
            piVar1[0x10] = iVar16 + 0x200;
            piVar1[0xe] = iVar16 + (uVar9 & 0x7f) * 4;
            iVar16 = ((int)local_50 - (int)local_4c >> 2) +
                     ((local_44 - (int)local_54 >> 2) + -1) * 0x80 +
                     ((int)local_58 - (int)local_60 >> 2);
            puVar18 = (undefined4 *)(local_58);
            puVar8 = (undefined4 *)(local_60);
            puVar17 = (undefined4 *)(local_54);
            if (0 < iVar16) {
              do {
                puVar7 = (undefined4 *)(puVar8 + 1);
                puVar10 = (undefined4 *)(puVar14 + 1);
                *puVar14 = *puVar8;
                puVar8 = (undefined4 *)(puVar7);
                if (puVar18 == puVar7) {
                  puVar8 = (undefined4 *)((undefined4 *)puVar17[1]);
                  puVar17 = (undefined4 *)(puVar17 + 1);
                  puVar18 = (undefined4 *)(puVar8 + 0x80);
                }
                puVar14 = (undefined4 *)(puVar10);
                if (puVar10 == puVar13) {
                  puVar14 = (undefined4 *)((undefined4 *)puVar21[1]);
                  puVar21 = (undefined4 *)(puVar21 + 1);
                  puVar13 = (undefined4 *)(puVar14 + 0x80);
                }
                iVar16 = iVar16 + -1;
              } while (iVar16 != 0);
            }
          }
          (*(int **)&DAT_004a4f60) = (int *)((*(int **)&DAT_004a4f60) + 0x12);
        }
        ceres_24f8a8((undefined4 *)(auStack_e8),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/region_cleanning/region_cleaning.cpp")
                     ,(undefined4)(0x17f));
        poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_e8)));
        std____ostream_insert_char_std__char_traits_char
                  (poVar3,"region_graph_set_rects_multiple(rect id=",0x28);
        poVar3 = (ostream *)((ostream *)std__ostream__operator(poVar3,local_88));
        std____ostream_insert_char_std__char_traits_char(poVar3,",dirs=",6);
        poVar3 = (ostream *)((ostream *)
                 std__ostream__operator
                           (poVar3,((int)local_50 - (int)local_4c >> 2) +
                                   ((local_44 - (int)local_54 >> 2) + -1) * 0x80 +
                                   ((int)local_58 - (int)local_60 >> 2)));
        std____ostream_insert_char_std__char_traits_char(poVar3,")",1);
        iVar19 = iVar19 + 0x10;
        local_12c = local_12c + 1;
        ceres_24ff84((undefined4 *)(auStack_e8));
      } while (param_1 != local_12c);
    }
    if (((*(int *)&DAT_004a4f58) - (*(int *)&DAT_004a4f50) >> 3) * 0x38e38e39 +
        ((int)(*(int **)&DAT_004a4f60) - (*(int *)&DAT_004a4f64) >> 3) * 0x38e38e39 +
        (((*(int *)&DAT_004a4f6c) - (*(int *)&DAT_004a4f5c) >> 2) + -1) * 7 != 0) {
      DAT_004a4f45 = 1;
    }
    ceres_24f8a8((undefined4 *)(auStack_e0),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/region_cleanning/region_cleaning.cpp")
                 ,(undefined4)(0x186));
    poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_e0)));
    std____ostream_insert_char_std__char_traits_char
              (poVar3,"region_graph_set_rects_multiple(defined_rects size=",0x33);
    poVar3 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar3));
    std____ostream_insert_char_std__char_traits_char(poVar3,")",1);
    uVar20 = 0;
    ceres_24ff84((undefined4 *)(auStack_e0));
  }
  if (local_68 != (void *)0x0) {
    puVar21 = (undefined4 *)((undefined4 *)(local_44 + 4));
    if (local_54 < puVar21) {
      puVar18 = (undefined4 *)((undefined4 *)(local_44 + -0x18));
      puVar14 = (undefined4 *)(local_54 + 1);
      puVar17 = (undefined4 *)(local_54);
      puVar8 = (undefined4 *)(local_54);
      if (puVar21 < &DAT_0000001c || puVar18 <= puVar14) goto LAB_000d774e;
      do {
        puVar14 = (undefined4 *)(puVar8 + 8);
        HintPreloadData(puVar8 + 0xe);
        operator_delete((void *)*puVar8);
        operator_delete((void *)puVar8[1]);
        operator_delete((void *)puVar8[2]);
        operator_delete((void *)puVar8[3]);
        operator_delete((void *)puVar8[4]);
        operator_delete((void *)puVar8[5]);
        operator_delete((void *)puVar8[6]);
        operator_delete((void *)puVar8[7]);
        puVar17 = (undefined4 *)(puVar8 + 9);
        puVar8 = (undefined4 *)(puVar14);
      } while (puVar17 < puVar18);
      operator_delete((void *)*puVar14);
      while (puVar17 < puVar21) {
        puVar14 = (undefined4 *)(puVar17 + 1);
LAB_000d774e:
        operator_delete((void *)*puVar17);
        puVar17 = (undefined4 *)(puVar14);
      }
    }
    operator_delete(local_68);
  }
  return uVar20;
}

