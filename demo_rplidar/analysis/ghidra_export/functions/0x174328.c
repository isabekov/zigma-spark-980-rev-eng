
uint FUN_00174328(uint *param_1,uint param_2)

{
  ostream *poVar1;
  void *pvVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  uint uVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  uint uVar16;
  uint uVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  uint uVar21;
  bool bVar22;
  bool bVar23;
  uint local_c4;
  uint *local_ac;
  undefined4 auStack_a0 [2];
  undefined4 auStack_98 [2];
  undefined4 auStack_90 [2];
  undefined4 auStack_88 [2];
  char *local_80;
  int local_7c;
  undefined4 local_78;
  undefined2 local_74;
  undefined1 local_72;
  undefined4 *local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined2 local_5c;
  undefined1 local_5a;
  void *local_50;
  int local_4c;
  undefined4 *local_48;
  undefined4 *local_44;
  undefined4 *local_40;
  undefined4 *local_3c;
  undefined4 *local_38;
  undefined4 *local_34;
  undefined4 *local_30;
  undefined4 *local_2c;
  
  local_50 = (void *)((void *)0x0);
  local_4c = 0;
  local_48 = (undefined4 *)((undefined4 *)0x0);
  local_44 = (undefined4 *)((undefined4 *)0x0);
  local_40 = (undefined4 *)((undefined4 *)0x0);
  local_3c = (undefined4 *)((undefined4 *)0x0);
  local_38 = (undefined4 *)((undefined4 *)0x0);
  local_34 = (undefined4 *)((undefined4 *)0x0);
  local_30 = (undefined4 *)((undefined4 *)0x0);
  local_2c = (undefined4 *)((undefined4 *)0x0);
  FUN_00171d3c((undefined4 *)(&local_50));
  if (*param_1 <= param_2) {
    param_2 = *param_1;
  }
  if (param_2 == 0) {
    param_2 = 1;
  }
  ceres_24f8a8((undefined4 *)(auStack_a0),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/map_file/multiple_maps.cc")
               ,(undefined4)(0x1b4));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_a0)));
  std____ostream_insert_char_std__char_traits_char
            (poVar1,"MultipleMap::capacitySet() begin,m_capacity=",0x2c);
  poVar1 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar1));
  std____ostream_insert_char_std__char_traits_char(poVar1,",capacity=",10);
  std__ostream___M_insert_unsigned_long((ulong)poVar1);
  ceres_24ff84((undefined4 *)(auStack_a0));
  puVar12 = (undefined4 *)(local_3c);
  puVar20 = (undefined4 *)(local_40);
  puVar19 = (undefined4 *)(local_44);
  puVar14 = (undefined4 *)(local_48);
  if (param_2 == param_1[0x12]) {
    puVar14 = (undefined4 *)(auStack_98);
    ceres_24f8a8((undefined4 *)(puVar14),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/map_file/multiple_maps.cc")
                 ,(undefined4)(0x1b7));
    poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)puVar14)));
    std____ostream_insert_char_std__char_traits_char
              (poVar1,"MultipleMap::capacitySet() end,m_capacity=",0x2a);
    poVar1 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar1));
    std____ostream_insert_char_std__char_traits_char(poVar1,",size=",6);
    std__ostream___M_insert_unsigned_long((ulong)poVar1);
LAB_00174778:
    ceres_24ff84((undefined4 *)(puVar14));
    uVar13 = param_1[0x12];
    if (local_50 != (void *)0x0) {
      puVar14 = (undefined4 *)(local_2c + 1);
      if (local_3c < puVar14) {
        puVar20 = (undefined4 *)(local_2c + -6);
        puVar19 = (undefined4 *)(local_3c + 1);
        bVar23 = puVar19 <= puVar20;
        bVar22 = puVar20 == puVar19;
        if (bVar23 && !bVar22) {
          bVar23 = (undefined4 *)0x1a < puVar14;
          bVar22 = puVar14 == (undefined4 *)0x1b;
        }
        puVar12 = (undefined4 *)(local_3c);
        puVar11 = (undefined4 *)(local_3c);
        if (!bVar23 || bVar22) goto LAB_00174800;
        do {
          puVar19 = (undefined4 *)(puVar11 + 8);
          HintPreloadData(puVar11 + 0xe);
          operator_delete((void *)*puVar11);
          operator_delete((void *)puVar11[1]);
          operator_delete((void *)puVar11[2]);
          operator_delete((void *)puVar11[3]);
          operator_delete((void *)puVar11[4]);
          operator_delete((void *)puVar11[5]);
          operator_delete((void *)puVar11[6]);
          operator_delete((void *)puVar11[7]);
          puVar12 = (undefined4 *)(puVar11 + 9);
          puVar11 = (undefined4 *)(puVar19);
        } while (puVar12 < puVar20);
        operator_delete((void *)*puVar19);
        while (puVar12 < puVar14) {
          puVar19 = (undefined4 *)(puVar12 + 1);
LAB_00174800:
          operator_delete((void *)*puVar12);
          puVar12 = (undefined4 *)(puVar19);
        }
      }
      operator_delete(local_50);
    }
    return uVar13;
  }
  puVar11 = (undefined4 *)(local_2c + 1);
  if (local_3c + 1 < puVar11) {
    puVar15 = (undefined4 *)(local_2c + -6);
    puVar18 = (undefined4 *)(local_3c + 1);
    if ((undefined4 *)((int)local_3c + 5) <= puVar11 &&
        (&DAT_0000001c <= puVar11 && local_3c + 2 < puVar15)) {
      puVar9 = (undefined4 *)(local_3c + 0xf);
      do {
        puVar18 = (undefined4 *)(puVar9 + -6);
        HintPreloadData(puVar9);
        operator_delete((void *)puVar9[-0xe]);
        operator_delete((void *)puVar9[-0xd]);
        operator_delete((void *)puVar9[-0xc]);
        operator_delete((void *)puVar9[-0xb]);
        operator_delete((void *)puVar9[-10]);
        operator_delete((void *)puVar9[-9]);
        operator_delete((void *)puVar9[-8]);
        operator_delete((void *)puVar9[-7]);
        puVar5 = (undefined4 *)(puVar9 + -5);
        puVar9 = (undefined4 *)(puVar9 + 8);
      } while (puVar5 < puVar15);
    }
    do {
      puVar15 = (undefined4 *)(puVar18 + 1);
      operator_delete((void *)*puVar18);
      puVar18 = (undefined4 *)(puVar15);
    } while (puVar15 < puVar11);
  }
  local_ac = (uint *)((uint *)param_1[6]);
  uVar21 = param_1[7];
  uVar13 = param_1[3];
  local_c4 = param_1[5];
  local_38 = (undefined4 *)(puVar14);
  local_30 = (undefined4 *)(puVar20);
  local_2c = (undefined4 *)(puVar12);
  local_34 = (undefined4 *)(puVar19);
  do {
    iVar10 = uVar13 + 0x10;
    do {
      while( true ) {
        if (uVar21 == uVar13) {
          iVar10 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xb));
          if (iVar10 != 0) {
                    /* WARNING: Subroutine does not return */
            std____throw_system_error(iVar10);
          }
          uVar13 = param_1[3];
          uVar17 = param_1[6];
          uVar21 = param_1[4];
          puVar14 = (undefined4 *)((undefined4 *)(param_1[10] + 4));
          uVar7 = param_1[5];
          if ((undefined4 *)(uVar17 + 4) < puVar14) {
            uVar16 = param_1[10] - 0x18;
            bVar23 = (undefined4 *)0x1a < puVar14;
            bVar22 = puVar14 == (undefined4 *)0x1b;
            if ((undefined4 *)0x1b < puVar14) {
              bVar23 = uVar17 + 8 <= uVar16;
              bVar22 = uVar16 == uVar17 + 8;
            }
            puVar19 = (undefined4 *)((undefined4 *)(uVar17 + 4));
            if ((undefined4 *)(uVar17 + 5) <= puVar14 && (bVar23 && !bVar22)) {
              iVar10 = uVar17 + 0x3c;
              do {
                puVar19 = (undefined4 *)((undefined4 *)(iVar10 + -0x18));
                HintPreloadData(iVar10);
                operator_delete(*(void **)(iVar10 + -0x38));
                operator_delete(*(void **)(iVar10 + -0x34));
                operator_delete(*(void **)(iVar10 + -0x30));
                operator_delete(*(void **)(iVar10 + -0x2c));
                operator_delete(*(void **)(iVar10 + -0x28));
                operator_delete(*(void **)(iVar10 + -0x24));
                operator_delete(*(void **)(iVar10 + -0x20));
                operator_delete(*(void **)(iVar10 + -0x1c));
                uVar8 = iVar10 - 0x14;
                iVar10 = iVar10 + 0x20;
              } while (uVar8 < uVar16);
            }
            do {
              puVar20 = (undefined4 *)(puVar19 + 1);
              operator_delete((void *)*puVar19);
              puVar19 = (undefined4 *)(puVar20);
            } while (puVar20 < puVar14);
          }
          param_1[10] = uVar17;
          param_1[7] = uVar13;
          param_1[8] = uVar21;
          param_1[9] = uVar7;
          FUN_00173f94((int *)((int *)(param_1 + 1)),(int *)((int *)&local_50));
          param_1[0x12] = param_2;
          pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xb));
          FUN_00172738((int)((int)param_1));
          puVar14 = (undefined4 *)(auStack_88);
          ceres_24f8a8((undefined4 *)(puVar14),
                       (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/map_file/multiple_maps.cc")
                       ,(undefined4)(0x1d2));
          poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)puVar14)));
          std____ostream_insert_char_std__char_traits_char
                    (poVar1,"MultipleMap::capacitySet() end,m_capacity=",0x2a);
          poVar1 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar1));
          std____ostream_insert_char_std__char_traits_char(poVar1,",size=",6);
          std__ostream___M_insert_unsigned_long((ulong)poVar1);
          goto LAB_00174778;
        }
        if ((uint)(((int)local_38 - (int)local_34 >> 4) +
                   (((int)local_2c - (int)local_3c >> 2) + -1) * 0x20 +
                  ((int)local_40 - (int)local_48 >> 4)) < param_2) break;
        ceres_24f8a8((undefined4 *)(auStack_90),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/map_file/multiple_maps.cc")
                     ,(undefined4)(0x1c3));
        poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_90)));
        std____ostream_insert_char_std__char_traits_char
                  (poVar1,"MultipleMap::capacitySet(),remove file=",0x27);
        local_64 = 6;
        local_60 = 0x414d2f2e;
        local_5a = 0;
        HintPreloadData(iVar10);
        local_5c = 0x5f50;
        local_68 = (undefined4 *)(&local_60);
        FUN_0004c670((string *)((string *)&local_80),(uint *)((uint *)&local_68),(undefined1)((char)*(undefined4 *)(iVar10 + -0x10)));
        std____ostream_insert_char_std__char_traits_char(poVar1,local_80,local_7c);
        if (local_80 != (char *)&local_78) {
          operator_delete(local_80);
        }
        if (local_68 != &local_60) {
          operator_delete(local_68);
        }
        ceres_24ff84((undefined4 *)(auStack_90));
        local_78 = 0x414d2f2e;
        local_7c = 6;
        local_72 = 0;
        local_74 = 0x5f50;
        local_80 = (char *)((char *)&local_78);
        FUN_0004c670((string *)((string *)&local_68),(uint *)((uint *)&local_80),(undefined1)((char)*(undefined4 *)(iVar10 + -0x10)));
        FUN_0004ed20((undefined4 *)((undefined4 *)&local_68));
        if (local_68 != &local_60) {
          operator_delete(local_68);
        }
        if (local_80 != (char *)&local_78) {
          operator_delete(local_80);
        }
        uVar13 = uVar13 + 0x10;
        uVar21 = param_1[7];
        iVar10 = iVar10 + 0x10;
        if (local_c4 == uVar13) goto LAB_001745c6;
      }
      if (local_38 == local_30 + -4) {
        if ((uint)(local_4c - ((int)local_2c - (int)local_50 >> 2)) < 2) {
          FUN_0017292c((int *)((int *)&local_50),(uint)(1),(int)(0));
        }
        puVar14 = (undefined4 *)(local_2c);
        pvVar2 = (void *)(operator_new(0x200));
        puVar14[1] = pvVar2;
        if (local_38 != (undefined4 *)0x0) {
          uVar6 = *(undefined4 *)(iVar10 + -4);
          uVar4 = *(undefined4 *)(iVar10 + -8);
          uVar3 = *(undefined4 *)(iVar10 + -0xc);
          *local_38 = *(undefined4 *)(iVar10 + -0x10);
          local_38[1] = uVar3;
          local_38[2] = uVar4;
          local_38[3] = uVar6;
        }
        uVar21 = param_1[7];
        local_38 = (undefined4 *)((undefined4 *)local_2c[1]);
        local_2c = (undefined4 *)(local_2c + 1);
        local_30 = (undefined4 *)(local_38 + 0x80);
        local_34 = (undefined4 *)(local_38);
      }
      else {
        if (local_38 != (undefined4 *)0x0) {
          uVar6 = *(undefined4 *)(iVar10 + -4);
          uVar4 = *(undefined4 *)(iVar10 + -8);
          uVar3 = *(undefined4 *)(iVar10 + -0xc);
          *local_38 = *(undefined4 *)(iVar10 + -0x10);
          local_38[1] = uVar3;
          local_38[2] = uVar4;
          local_38[3] = uVar6;
        }
        local_38 = (undefined4 *)(local_38 + 4);
      }
      uVar13 = uVar13 + 0x10;
      iVar10 = iVar10 + 0x10;
    } while (local_c4 != uVar13);
LAB_001745c6:
    local_ac = (uint *)(local_ac + 1);
    uVar13 = *local_ac;
    local_c4 = uVar13 + 0x200;
  } while( true );
}

