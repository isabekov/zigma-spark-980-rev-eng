
undefined4 FUN_00174934(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  bool bVar3;
  ostream *poVar4;
  void *pvVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  uint uVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  int iVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  int *piVar21;
  int *piVar22;
  int iVar23;
  undefined4 *puVar24;
  uint uVar25;
  int iVar26;
  int *piVar27;
  int *piVar28;
  undefined4 *puVar29;
  int iVar30;
  bool bVar31;
  undefined4 *local_f4;
  undefined4 auStack_d0 [2];
  undefined4 auStack_c8 [2];
  undefined4 auStack_c0 [2];
  int local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  undefined4 *local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined2 local_9c;
  undefined1 local_9a;
  undefined4 *local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined2 local_84;
  undefined1 local_82;
  void *local_78;
  int local_74;
  int *local_70;
  int *local_6c;
  int *local_68;
  undefined4 *local_64;
  int *local_60;
  int *local_5c;
  int *local_58;
  undefined4 *local_54;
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
  
  local_78 = (void *)((void *)0x0);
  local_74 = 0;
  local_70 = (int *)((int *)0x0);
  local_6c = (int *)((int *)0x0);
  local_68 = (int *)((int *)0x0);
  local_64 = (undefined4 *)((undefined4 *)0x0);
  local_60 = (int *)((int *)0x0);
  local_5c = (int *)((int *)0x0);
  local_58 = (int *)((int *)0x0);
  local_54 = (undefined4 *)((undefined4 *)0x0);
  FUN_00171d3c((undefined4 *)(&local_78));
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
  if ((param_2 == 0) || (*(int *)(param_1 + 0x48) == 0)) {
    uVar7 = 0xffffffff;
  }
  else {
    local_8c = 6;
    local_88 = 0x414d2f2e;
    local_84 = 0x5f50;
    local_82 = 0;
    local_90 = (undefined4 *)(&local_88);
    FUN_0004c670((string *)((string *)&local_a8),(uint *)((uint *)&local_90),(undefined1)((char)param_2));
    bVar3 = FUN_0004e134((undefined4 *)((undefined4 *)&local_a8));
    if (local_a8 != &local_a0) {
      operator_delete(local_a8);
    }
    if (local_90 != &local_88) {
      operator_delete(local_90);
    }
    puVar18 = (undefined4 *)(local_64);
    piVar2 = (int *)(local_68);
    piVar1 = (int *)(local_6c);
    piVar28 = (int *)(local_70);
    if (bVar3) {
      puVar29 = (undefined4 *)(local_54 + 1);
      if (local_64 + 1 < puVar29) {
        puVar20 = (undefined4 *)(local_54 + -6);
        puVar24 = (undefined4 *)(local_64 + 1);
        if ((undefined4 *)((int)local_64 + 5) <= puVar29 &&
            (&DAT_0000001c <= puVar29 && local_64 + 2 < puVar20)) {
          puVar15 = (undefined4 *)(local_64 + 0xf);
          do {
            puVar24 = (undefined4 *)(puVar15 + -6);
            HintPreloadData(puVar15);
            operator_delete((void *)puVar15[-0xe]);
            operator_delete((void *)puVar15[-0xd]);
            operator_delete((void *)puVar15[-0xc]);
            operator_delete((void *)puVar15[-0xb]);
            operator_delete((void *)puVar15[-10]);
            operator_delete((void *)puVar15[-9]);
            operator_delete((void *)puVar15[-8]);
            operator_delete((void *)puVar15[-7]);
            puVar16 = (undefined4 *)(puVar15 + -5);
            puVar15 = (undefined4 *)(puVar15 + 8);
          } while (puVar16 < puVar20);
        }
        do {
          puVar20 = (undefined4 *)(puVar24 + 1);
          operator_delete((void *)*puVar24);
          puVar24 = (undefined4 *)(puVar20);
        } while (puVar20 < puVar29);
      }
      puVar15 = (undefined4 *)(local_3c);
      puVar20 = (undefined4 *)(local_40);
      puVar24 = (undefined4 *)(local_44);
      puVar29 = (undefined4 *)(local_48);
      piVar27 = (int *)(local_3c + 1);
      piVar21 = (int *)(local_2c + 1);
      local_54 = (undefined4 *)(puVar18);
      local_60 = (int *)(piVar28);
      piVar22 = (int *)(piVar21);
      if (piVar21 <= piVar27) {
        piVar22 = (int *)(piVar28);
      }
      local_5c = (int *)(piVar1);
      local_58 = (int *)(piVar2);
      if (piVar21 <= piVar27) {
      }
      else {
        puVar18 = (undefined4 *)(local_2c + -6);
        if ((int *)((int)local_3c + 5) <= piVar22 &&
            (&DAT_0000001c <= piVar22 && local_3c + 2 < puVar18)) {
          puVar16 = (undefined4 *)(local_3c + 0xf);
          do {
            piVar27 = (int *)(puVar16 + -6);
            HintPreloadData(puVar16);
            operator_delete((void *)puVar16[-0xe]);
            operator_delete((void *)puVar16[-0xd]);
            operator_delete((void *)puVar16[-0xc]);
            operator_delete((void *)puVar16[-0xb]);
            operator_delete((void *)puVar16[-10]);
            operator_delete((void *)puVar16[-9]);
            operator_delete((void *)puVar16[-8]);
            operator_delete((void *)puVar16[-7]);
            puVar10 = (undefined4 *)(puVar16 + -5);
            puVar16 = (undefined4 *)(puVar16 + 8);
          } while (puVar10 < puVar18);
        }
        do {
          piVar28 = (int *)(piVar27 + 1);
          operator_delete((void *)*piVar27);
          piVar27 = (int *)(piVar28);
        } while (piVar28 < piVar22);
        piVar22 = (int *)(local_60);
      }
      local_38 = (undefined4 *)(puVar29);
      local_34 = (undefined4 *)(puVar24);
      local_b4 = 0;
      local_b0 = 0;
      local_30 = (undefined4 *)(puVar20);
      local_ac = 0;
      local_2c = (undefined4 *)(puVar15);
      local_b8 = param_2;
      if (piVar22 == local_58 + -4) {
        if ((uint)(local_74 - ((int)local_54 - (int)local_78 >> 2)) < 2) {
          FUN_0017292c((int *)((int *)&local_78),(uint)(1),(int)(0));
        }
        puVar18 = (undefined4 *)(local_54);
        pvVar5 = (void *)(operator_new(0x200));
        puVar18[1] = pvVar5;
        if (local_60 != (int *)0x0) {
          *local_60 = local_b8;
          local_60[1] = local_b4;
          local_60[2] = local_b0;
          local_60[3] = local_ac;
        }
        local_60 = (int *)((int *)local_54[1]);
        local_54 = (undefined4 *)(local_54 + 1);
        local_58 = (int *)(local_60 + 0x80);
        local_5c = (int *)(local_60);
      }
      else {
        if (piVar22 != (int *)0x0) {
          *piVar22 = param_2;
          piVar22[1] = 0;
          piVar22[2] = 0;
          piVar22[3] = 0;
        }
        local_60 = (int *)(local_60 + 4);
      }
      iVar23 = *(int *)(param_1 + 0xc);
      iVar26 = *(int *)(param_1 + 0x14);
      piVar28 = (int *)(*(int **)(param_1 + 0x18));
      iVar30 = *(int *)(param_1 + 0x1c);
      do {
        iVar17 = iVar23 + 0x10;
        do {
          while( true ) {
            if (iVar30 == iVar23) {
              ceres_24f8a8((undefined4 *)(auStack_c8),
                           (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/map_file/multiple_maps.cc")
                           ,(undefined4)(0x20e));
              poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_c8)));
              std____ostream_insert_char_std__char_traits_char
                        (poVar4,"MultipleMap::employ(),removeQSize=",0x22);
              std__ostream___M_insert_unsigned_long((ulong)poVar4);
              ceres_24ff84((undefined4 *)(auStack_c8));
              local_f4 = (undefined4 *)(local_3c);
              puVar18 = (undefined4 *)(local_48);
              puVar29 = (undefined4 *)(local_40);
              goto LAB_00174cae;
            }
            if (*(uint *)(param_1 + 0x48) <=
                (uint)(((int)local_60 - (int)local_5c >> 4) +
                       (((int)local_54 - (int)local_64 >> 2) + -1) * 0x20 +
                      ((int)local_68 - (int)local_70 >> 4))) break;
            if (param_2 != *(int *)(iVar17 + -0x10)) {
              if (local_60 == local_58 + -4) {
                if ((uint)(local_74 - ((int)local_54 - (int)local_78 >> 2)) < 2) {
                  FUN_0017292c((int *)((int *)&local_78),(uint)(1),(int)(0));
                }
                puVar18 = (undefined4 *)(local_54);
                pvVar5 = (void *)(operator_new(0x200));
                puVar18[1] = pvVar5;
                if (local_60 != (int *)0x0) {
                  iVar8 = *(int *)(iVar17 + -4);
                  iVar6 = *(int *)(iVar17 + -8);
                  iVar30 = *(int *)(iVar17 + -0xc);
                  *local_60 = *(int *)(iVar17 + -0x10);
                  local_60[1] = iVar30;
                  local_60[2] = iVar6;
                  local_60[3] = iVar8;
                }
                iVar30 = *(int *)(param_1 + 0x1c);
                local_60 = (int *)((int *)local_54[1]);
                local_54 = (undefined4 *)(local_54 + 1);
                local_58 = (int *)(local_60 + 0x80);
                local_5c = (int *)(local_60);
              }
              else {
                if (local_60 != (int *)0x0) {
                  iVar11 = *(int *)(iVar17 + -4);
                  iVar8 = *(int *)(iVar17 + -8);
                  iVar6 = *(int *)(iVar17 + -0xc);
                  *local_60 = *(int *)(iVar17 + -0x10);
                  local_60[1] = iVar6;
                  local_60[2] = iVar8;
                  local_60[3] = iVar11;
                }
                local_60 = (int *)(local_60 + 4);
              }
            }
LAB_00174bca:
            iVar23 = iVar23 + 0x10;
            iVar17 = iVar17 + 0x10;
            if (iVar26 == iVar23) goto LAB_00174c3c;
          }
          if (param_2 == *(int *)(iVar17 + -0x10)) goto LAB_00174bca;
          if (local_38 == local_30 + -4) {
            if ((uint)(local_4c - ((int)local_2c - (int)local_50 >> 2)) < 2) {
              FUN_0017292c((int *)((int *)&local_50),(uint)(1),(int)(0));
            }
            puVar18 = (undefined4 *)(local_2c);
            pvVar5 = (void *)(operator_new(0x200));
            puVar18[1] = pvVar5;
            if (local_38 != (undefined4 *)0x0) {
              uVar12 = *(undefined4 *)(iVar17 + -4);
              uVar9 = *(undefined4 *)(iVar17 + -8);
              uVar7 = *(undefined4 *)(iVar17 + -0xc);
              *local_38 = *(undefined4 *)(iVar17 + -0x10);
              local_38[1] = uVar7;
              local_38[2] = uVar9;
              local_38[3] = uVar12;
            }
            iVar30 = *(int *)(param_1 + 0x1c);
            local_38 = (undefined4 *)((undefined4 *)local_2c[1]);
            local_2c = (undefined4 *)(local_2c + 1);
            local_30 = (undefined4 *)(local_38 + 0x80);
            local_34 = (undefined4 *)(local_38);
            goto LAB_00174bca;
          }
          if (local_38 != (undefined4 *)0x0) {
            uVar12 = *(undefined4 *)(iVar17 + -4);
            uVar9 = *(undefined4 *)(iVar17 + -8);
            uVar7 = *(undefined4 *)(iVar17 + -0xc);
            *local_38 = *(undefined4 *)(iVar17 + -0x10);
            local_38[1] = uVar7;
            local_38[2] = uVar9;
            local_38[3] = uVar12;
          }
          iVar23 = iVar23 + 0x10;
          local_38 = (undefined4 *)(local_38 + 4);
          iVar17 = iVar17 + 0x10;
        } while (iVar26 != iVar23);
LAB_00174c3c:
        piVar28 = (int *)(piVar28 + 1);
        iVar23 = *piVar28;
        iVar26 = iVar23 + 0x200;
      } while( true );
    }
    ceres_24f8a8((undefined4 *)(auStack_d0),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/map_file/multiple_maps.cc")
                 ,(undefined4)(0x1ef));
    poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_d0)));
    std____ostream_insert_char_std__char_traits_char
              (poVar4,"MultipleMap::employ(), no such file",0x23);
    uVar7 = 0xffffffff;
    ceres_24ff84((undefined4 *)(auStack_d0));
  }
LAB_00174f4c:
  if (local_50 != (void *)0x0) {
    puVar18 = (undefined4 *)(local_2c + 1);
    if (local_3c < puVar18) {
      puVar24 = (undefined4 *)(local_2c + -6);
      puVar29 = (undefined4 *)(local_3c + 1);
      bVar31 = puVar29 <= puVar24;
      bVar3 = puVar24 == puVar29;
      if (bVar31 && !bVar3) {
        bVar31 = (undefined4 *)0x1a < puVar18;
        bVar3 = puVar18 == (undefined4 *)0x1b;
      }
      puVar20 = (undefined4 *)(local_3c);
      puVar15 = (undefined4 *)(local_3c);
      if (!bVar31 || bVar3) goto LAB_00174fcc;
      do {
        puVar29 = (undefined4 *)(puVar15 + 8);
        HintPreloadData(puVar15 + 0xe);
        operator_delete((void *)*puVar15);
        operator_delete((void *)puVar15[1]);
        operator_delete((void *)puVar15[2]);
        operator_delete((void *)puVar15[3]);
        operator_delete((void *)puVar15[4]);
        operator_delete((void *)puVar15[5]);
        operator_delete((void *)puVar15[6]);
        operator_delete((void *)puVar15[7]);
        puVar20 = (undefined4 *)(puVar15 + 9);
        puVar15 = (undefined4 *)(puVar29);
      } while (puVar20 < puVar24);
      operator_delete((void *)*puVar29);
      while (puVar20 < puVar18) {
        puVar29 = (undefined4 *)(puVar20 + 1);
LAB_00174fcc:
        operator_delete((void *)*puVar20);
        puVar20 = (undefined4 *)(puVar29);
      }
    }
    operator_delete(local_50);
  }
  if (local_78 != (void *)0x0) {
    puVar18 = (undefined4 *)(local_54 + 1);
    if (local_64 < puVar18) {
      puVar15 = (undefined4 *)(local_54 + -6);
      puVar20 = (undefined4 *)(local_64 + 1);
      puVar29 = (undefined4 *)(local_64);
      puVar24 = (undefined4 *)(local_64);
      if (puVar18 < &DAT_0000001c || puVar15 <= puVar20) goto LAB_00175066;
      do {
        puVar20 = (undefined4 *)(puVar24 + 8);
        HintPreloadData(puVar24 + 0xe);
        operator_delete((void *)*puVar24);
        operator_delete((void *)puVar24[1]);
        operator_delete((void *)puVar24[2]);
        operator_delete((void *)puVar24[3]);
        operator_delete((void *)puVar24[4]);
        operator_delete((void *)puVar24[5]);
        operator_delete((void *)puVar24[6]);
        operator_delete((void *)puVar24[7]);
        puVar29 = (undefined4 *)(puVar24 + 9);
        puVar24 = (undefined4 *)(puVar20);
      } while (puVar29 < puVar15);
      operator_delete((void *)*puVar20);
      while (puVar29 < puVar18) {
        puVar20 = (undefined4 *)(puVar29 + 1);
LAB_00175066:
        operator_delete((void *)*puVar29);
        puVar29 = (undefined4 *)(puVar20);
      }
    }
    operator_delete(local_78);
  }
  return uVar7;
LAB_00174cae:
  puVar24 = (undefined4 *)(puVar18 + 0xc);
  do {
    puVar10 = (undefined4 *)(local_3c);
    puVar16 = (undefined4 *)(local_40);
    puVar15 = (undefined4 *)(local_44);
    puVar20 = (undefined4 *)(local_48);
    if (local_38 == puVar18) {
      puVar18 = (undefined4 *)(local_2c + 1);
      if (local_3c + 1 < puVar18) {
        puVar29 = (undefined4 *)(local_2c + -6);
        bVar31 = (undefined4 *)0x1a < puVar18;
        bVar3 = puVar18 == (undefined4 *)0x1b;
        if ((undefined4 *)0x1b < puVar18) {
          bVar31 = local_3c + 2 <= puVar29;
          bVar3 = puVar29 == local_3c + 2;
        }
        puVar24 = (undefined4 *)(local_3c + 1);
        if ((undefined4 *)((int)local_3c + 5) <= puVar18 && (bVar31 && !bVar3)) {
          puVar19 = (undefined4 *)(local_3c + 0xf);
          do {
            puVar24 = (undefined4 *)(puVar19 + -6);
            HintPreloadData(puVar19);
            operator_delete((void *)puVar19[-0xe]);
            operator_delete((void *)puVar19[-0xd]);
            operator_delete((void *)puVar19[-0xc]);
            operator_delete((void *)puVar19[-0xb]);
            operator_delete((void *)puVar19[-10]);
            operator_delete((void *)puVar19[-9]);
            operator_delete((void *)puVar19[-8]);
            operator_delete((void *)puVar19[-7]);
            puVar13 = (undefined4 *)(puVar19 + -5);
            puVar19 = (undefined4 *)(puVar19 + 8);
          } while (puVar13 < puVar29);
        }
        do {
          puVar29 = (undefined4 *)(puVar24 + 1);
          operator_delete((void *)*puVar24);
          puVar24 = (undefined4 *)(puVar29);
        } while (puVar29 < puVar18);
      }
      local_38 = (undefined4 *)(puVar20);
      local_30 = (undefined4 *)(puVar16);
      local_34 = (undefined4 *)(puVar15);
      local_2c = (undefined4 *)(puVar10);
      iVar23 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x2c));
      if (iVar23 != 0) {
                    /* WARNING: Subroutine does not return */
        std____throw_system_error(iVar23);
      }
      uVar7 = *(undefined4 *)(param_1 + 0xc);
      iVar23 = *(int *)(param_1 + 0x18);
      uVar9 = *(undefined4 *)(param_1 + 0x10);
      puVar18 = (undefined4 *)((undefined4 *)(*(int *)(param_1 + 0x28) + 4));
      uVar12 = *(undefined4 *)(param_1 + 0x14);
      if ((undefined4 *)(iVar23 + 4) < puVar18) {
        uVar25 = *(int *)(param_1 + 0x28) - 0x18;
        bVar31 = (undefined4 *)0x1a < puVar18;
        bVar3 = puVar18 == (undefined4 *)0x1b;
        if ((undefined4 *)0x1b < puVar18) {
          bVar31 = iVar23 + 8U <= uVar25;
          bVar3 = uVar25 == iVar23 + 8U;
        }
        puVar29 = (undefined4 *)((undefined4 *)(iVar23 + 4));
        if ((undefined4 *)(iVar23 + 5) <= puVar18 && (bVar31 && !bVar3)) {
          iVar26 = iVar23 + 0x3c;
          do {
            puVar29 = (undefined4 *)((undefined4 *)(iVar26 + -0x18));
            HintPreloadData(iVar26);
            operator_delete(*(void **)(iVar26 + -0x38));
            operator_delete(*(void **)(iVar26 + -0x34));
            operator_delete(*(void **)(iVar26 + -0x30));
            operator_delete(*(void **)(iVar26 + -0x2c));
            operator_delete(*(void **)(iVar26 + -0x28));
            operator_delete(*(void **)(iVar26 + -0x24));
            operator_delete(*(void **)(iVar26 + -0x20));
            operator_delete(*(void **)(iVar26 + -0x1c));
            uVar14 = iVar26 - 0x14;
            iVar26 = iVar26 + 0x20;
          } while (uVar14 < uVar25);
        }
        do {
          puVar24 = (undefined4 *)(puVar29 + 1);
          operator_delete((void *)*puVar29);
          puVar29 = (undefined4 *)(puVar24);
        } while (puVar24 < puVar18);
      }
      *(int *)(param_1 + 0x28) = iVar23;
      *(undefined4 *)(param_1 + 0x1c) = uVar7;
      *(undefined4 *)(param_1 + 0x20) = uVar9;
      *(undefined4 *)(param_1 + 0x24) = uVar12;
      FUN_00173f94((int *)((int *)(param_1 + 4)),(int *)((int *)&local_78));
      *(int *)(param_1 + 0x44) = param_2;
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x2c));
      ceres_24f8a8((undefined4 *)(auStack_c0),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/map_file/multiple_maps.cc")
                   ,(undefined4)(0x21c));
      poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_c0)));
      std____ostream_insert_char_std__char_traits_char
                (poVar4,"MultipleMap::employ(),employee=",0x1f);
      poVar4 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar4));
      std____ostream_insert_char_std__char_traits_char(poVar4,",capacity=",10);
      poVar4 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar4));
      std____ostream_insert_char_std__char_traits_char(poVar4,",size=",6);
      poVar4 = (ostream *)((ostream *)
               std__ostream__operator
                         (poVar4,(*(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x20) >> 4) +
                                 ((*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x18) >> 2) + -1) *
                                 0x20 + (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc) >> 4)));
      std____ostream_insert_char_std__char_traits_char(poVar4,",ret=",5);
      std__ostream__operator(poVar4,0);
      uVar7 = 0;
      ceres_24ff84((undefined4 *)(auStack_c0));
      goto LAB_00174f4c;
    }
    local_a4 = 6;
    local_9a = 0;
    local_a0 = 0x414d2f2e;
    local_9c = 0x5f50;
    HintPreloadData(puVar24);
    local_a8 = (undefined4 *)(&local_a0);
    FUN_0004c670((string *)((string *)&local_90),(uint *)((uint *)&local_a8),(undefined1)((char)puVar24[-0xc]));
    FUN_0004ed20((undefined4 *)((undefined4 *)&local_90));
    if (local_90 != &local_88) {
      operator_delete(local_90);
    }
    if (local_a8 != &local_a0) {
      operator_delete(local_a8);
    }
    puVar18 = (undefined4 *)(puVar18 + 4);
    puVar24 = (undefined4 *)(puVar24 + 4);
  } while (puVar29 != puVar18);
  local_f4 = (undefined4 *)(local_f4 + 1);
  puVar18 = (undefined4 *)((undefined4 *)*local_f4);
  puVar29 = (undefined4 *)(puVar18 + 0x80);
  goto LAB_00174cae;
}

