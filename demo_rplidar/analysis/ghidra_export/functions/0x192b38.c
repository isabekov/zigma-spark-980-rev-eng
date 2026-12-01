
/* WARNING: Removing unreachable block (ram,0x00193098) */
/* WARNING: Removing unreachable block (ram,0x001930a4) */
/* WARNING: Removing unreachable block (ram,0x001930b4) */
/* WARNING: Removing unreachable block (ram,0x001930c6) */
/* WARNING: Removing unreachable block (ram,0x00192e2a) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_00192b38(char *param_1,undefined4 param_2)

{
  undefined4 **ppuVar1;
  bool bVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  ostream *poVar6;
  size_t sVar7;
  int iVar8;
  int *piVar9;
  char *pcVar10;
  int iVar11;
  pthread_mutex_t *__mutex;
  undefined4 uVar12;
  int *piVar13;
  undefined4 **ppuVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  uint uVar17;
  undefined4 *puVar18;
  uint **ppuVar19;
  uint uVar20;
  uint uVar21;
  undefined4 *local_a4;
  undefined4 local_a0;
  undefined4 local_9c [4];
  uint **local_8c;
  int *local_88;
  uint *local_84;
  undefined4 local_80;
  uint local_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  uint *local_5c;
  undefined4 local_58;
  uint local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 local_40;
  void *local_3c;
  undefined4 local_38;
  void *local_34;
  undefined1 local_30;
  undefined1 local_2f;
  undefined4 local_2c;
  
  ceres_24f8a8((undefined4 *)(&local_8c),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/log_manager/zlog.cc"),(undefined4)(0x1d0)
              );
  poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_8c)));
  std____ostream_insert_char_std__char_traits_char(poVar6,"zlog open ",10);
  if (param_1 == (char *)0x0) {
    std__ios__clear(poVar6 + *(int *)(*(int *)poVar6 + -0xc),
                    *(uint *)(poVar6 + *(int *)(*(int *)poVar6 + -0xc) + 0x14) | 1);
  }
  else {
    sVar7 = strlen(param_1);
    std____ostream_insert_char_std__char_traits_char(poVar6,param_1,sVar7);
  }
  ceres_24ff84((undefined4 *)(&local_8c));
  iVar8 = pthread_mutex_lock((pthread_mutex_t *)&DAT_004cfd78);
  if (iVar8 != 0) goto LAB_0019314a;
  uVar21 = ((int)(*(undefined4 **)&DAT_004cfda0) - (int)(*(undefined4 **)&DAT_004cfd9c) >> 2) * -0x3d70a3d7;
  if ((int)uVar21 < 1) {
LAB_00192e8a:
    local_8c = (uint **)((uint **)0x0);
    local_88 = (int *)((int *)0x0);
    local_80 = 0;
    local_7c = local_7c & 0xffffff00;
    local_58 = 0;
    local_54 = local_54 & 0xffffff00;
    local_6c = 0;
    local_64 = 0;
    local_60 = 0;
    local_40 = 0;
    local_44 = 0xffffffff;
    local_84 = (uint *)(&local_7c);
    local_5c = (uint *)(&local_54);
    local_3c = (void *)(operator_new_26d738(DAT_004cfd60));
    local_34 = (void *)(operator_new_26d738(DAT_004cfd64));
    local_38 = 0;
    local_30 = 1;
    local_2f = 1;
    piVar9 = (int *)(operator_new(0x24));
    piVar9[1] = 1;
    piVar9[2] = 1;
    ppuVar19 = (uint **)((uint **)(piVar9 + 3));
    *piVar9 = (int)&PTR_FUN_0018f054_1_0046475c;
    piVar9[3] = 0;
    piVar9[4] = 0;
    piVar9[5] = 0;
    piVar9[6] = 0;
    piVar9[7] = 0;
    piVar9[8] = 0;
    iVar8 = std__type_info__operator((type_info *)&DAT_00463afc,(type_info *)&DAT_00463afc);
    piVar5 = (int *)(local_88);
    if (iVar8 == 0) {
      ppuVar19 = (uint **)((uint **)0x0);
    }
    local_8c = (uint **)(ppuVar19);
    if (local_88 != (int *)0x0) {
      piVar13 = (int *)(local_88 + 1);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar13);
        iVar8 = *piVar13;
        bVar2 = (bool)hasExclusiveAccess(piVar13);
      } while (!bVar2);
      *piVar13 = iVar8 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar8 == 1) {
        iVar8 = *local_88;
        local_88 = (int *)(piVar9);
        (**(code **)(iVar8 + 8))(piVar5);
        DataMemoryBarrier(0x1b);
        piVar9 = (int *)(piVar5 + 2);
        do {
          ExclusiveAccess(piVar9);
          iVar8 = *piVar9;
          bVar2 = (bool)hasExclusiveAccess(piVar9);
        } while (!bVar2);
        *piVar9 = iVar8 + -1;
        DataMemoryBarrier(0x1b);
        piVar9 = (int *)(local_88);
        if (iVar8 == 1) {
          (**(code **)(*piVar5 + 0xc))(piVar5);
          piVar9 = (int *)(local_88);
        }
      }
    }
    local_88 = (int *)(piVar9);
    piVar5 = (int *)(local_88);
    puVar3 = (undefined4 *)((*(undefined4 **)&DAT_004cfda0));
    if ((*(undefined4 **)&DAT_004cfda0) == (*(undefined4 **)&DAT_004cfda4)) {
      FUN_001927a0((undefined4 *)(&DAT_004cfd9c),(undefined4 *)(&local_8c));
    }
    else {
      if ((*(undefined4 **)&DAT_004cfda0) != (undefined4 *)0x0) {
        (*(undefined4 **)&DAT_004cfda0)[1] = 0;
        *puVar3 = local_8c;
        local_88 = (int *)((int *)0x0);
        puVar3[1] = piVar5;
        local_8c = (uint **)((uint **)0x0);
        puVar3[2] = puVar3 + 4;
        if (local_84 == &local_7c) {
          puVar3[7] = uStack_70;
          puVar3[4] = local_7c;
          puVar3[5] = uStack_78;
          puVar3[6] = uStack_74;
        }
        else {
          puVar3[2] = local_84;
          puVar3[4] = local_7c;
        }
        puVar3[3] = local_80;
        local_80 = 0;
        local_7c = local_7c & 0xffffff00;
        puVar3[0xc] = puVar3 + 0xe;
        puVar3[8] = local_6c;
        puVar3[9] = local_68;
        puVar3[10] = local_64;
        puVar3[0xb] = local_60;
        if (local_5c == &local_54) {
          puVar3[0x11] = uStack_48;
          puVar3[0xe] = local_54;
          puVar3[0xf] = uStack_50;
          puVar3[0x10] = uStack_4c;
        }
        else {
          puVar3[0xc] = local_5c;
          puVar3[0xe] = local_54;
        }
        puVar3[0xd] = local_58;
        local_58 = 0;
        local_54 = local_54 & 0xffffff00;
        puVar3[0x12] = local_44;
        puVar3[0x15] = local_38;
        puVar3[0x14] = local_3c;
        puVar3[0x16] = local_34;
        puVar3[0x13] = local_40;
        *(undefined1 *)(puVar3 + 0x17) = local_30;
        puVar3[0x18] = local_2c;
        *(undefined1 *)((int)puVar3 + 0x5d) = local_2f;
        local_84 = (uint *)(&local_7c);
        local_5c = (uint *)(&local_54);
      }
      (*(undefined4 **)&DAT_004cfda0) = (undefined4 *)((*(undefined4 **)&DAT_004cfda0) + 0x19);
    }
    if (local_5c != &local_54) {
      operator_delete(local_5c);
    }
    if (local_84 != &local_7c) {
      operator_delete(local_84);
    }
    piVar5 = (int *)(local_88);
    uVar20 = uVar21;
    if (local_88 != (int *)0x0) {
      piVar9 = (int *)(local_88 + 1);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar9);
        iVar8 = *piVar9;
        bVar2 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar2);
      *piVar9 = iVar8 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar8 == 1) {
        (**(code **)(*local_88 + 8))(local_88);
        DataMemoryBarrier(0x1b);
        piVar9 = (int *)(piVar5 + 2);
        do {
          ExclusiveAccess(piVar9);
          iVar8 = *piVar9;
          bVar2 = (bool)hasExclusiveAccess(piVar9);
        } while (!bVar2);
        *piVar9 = iVar8 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar8 == 1) {
          (**(code **)(*piVar5 + 0xc))(piVar5);
        }
      }
    }
  }
  else {
    iVar8 = 0;
    uVar20 = 0xffffffff;
    uVar17 = 0;
    do {
      puVar3 = (undefined4 *)((*(undefined4 **)&DAT_004cfd9c));
      iVar11 = *(int *)((int)(*(undefined4 **)&DAT_004cfd9c) + iVar8 + 0x48);
      if (iVar11 != -1) {
        iVar11 = std____cxx11__string__compare((char *)((int)(*(undefined4 **)&DAT_004cfd9c) + iVar8 + 8));
        if (iVar11 == 0) {
          iVar8 = uVar17 + 1;
          goto LAB_00192c16;
        }
        iVar11 = *(int *)((int)puVar3 + iVar8 + 0x48);
      }
      iVar8 = iVar8 + 100;
      if (uVar20 == 0xffffffff && iVar11 == -1) {
        uVar20 = uVar17;
      }
      uVar17 = uVar17 + 1;
    } while (uVar17 != uVar21);
    if (((uint)(0xb < (int)uVar21) & uVar20 >> 0x1f) != 0) {
      iVar8 = -1;
LAB_00192c16:
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_004cfd78);
      return iVar8;
    }
    if (uVar20 == 0xffffffff) goto LAB_00192e8a;
  }
  (*(undefined4 **)&DAT_004cfd9c)[uVar20 * 0x19 + 0x12] = 0;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_004cfd78);
  __mutex = (pthread_mutex_t *)((pthread_mutex_t *)(*(undefined4 **)&DAT_004cfd9c)[uVar20 * 0x19]);
  iVar8 = pthread_mutex_lock(__mutex);
  puVar3 = (undefined4 *)((*(undefined4 **)&DAT_004cfd9c));
  if (iVar8 != 0) goto LAB_0019314a;
  pcVar10 = (char *)((char *)0xffffffff);
  local_8c = (uint **)(&local_84);
  if (param_1 != (char *)0x0) {
    sVar7 = strlen(param_1);
    pcVar10 = (char *)(param_1 + sVar7);
  }
  FUN_0018f0e4((uint *)((uint *)&local_8c),(undefined1 *)(param_1),(int)((int)pcVar10));
  iVar8 = pthread_mutex_lock((pthread_mutex_t *)&DAT_004cfd78);
  piVar5 = (int *)(local_88);
  ppuVar19 = (uint **)(local_8c);
  if (iVar8 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar8);
  }
  if ((undefined4 **)DAT_004cfd90 == &DAT_004cfd90) {
    puVar18 = (undefined4 *)((undefined4 *)0x0);
  }
  else if (local_88 == (int *)0x0) {
    puVar18 = (undefined4 *)((undefined4 *)0x0);
    ppuVar14 = (undefined4 **)((undefined4 **)DAT_004cfd90);
    do {
      if ((ppuVar14[5] == (undefined4 *)0x0) && (puVar18 <= ppuVar14[0xc])) {
        puVar18 = (undefined4 *)((undefined4 *)((int)ppuVar14[0xc] + 1));
      }
      ppuVar14 = (undefined4 **)((undefined4 **)*ppuVar14);
    } while (ppuVar14 != &DAT_004cfd90);
  }
  else {
    puVar18 = (undefined4 *)((undefined4 *)0x0);
    ppuVar14 = (undefined4 **)((undefined4 **)DAT_004cfd90);
    do {
      while ((piVar5 != ppuVar14[5] ||
             (iVar8 = memcmp(ppuVar19,ppuVar14[4],(size_t)piVar5), iVar8 != 0))) {
        ppuVar14 = (undefined4 **)((undefined4 **)*ppuVar14);
        if (ppuVar14 == &DAT_004cfd90) goto LAB_00192d04;
      }
      ppuVar1 = (undefined4 **)(ppuVar14 + 0xc);
      ppuVar14 = (undefined4 **)((undefined4 **)*ppuVar14);
      if (puVar18 <= *ppuVar1) {
        puVar18 = (undefined4 *)((undefined4 *)((int)*ppuVar1 + 1));
      }
    } while (ppuVar14 != &DAT_004cfd90);
  }
LAB_00192d04:
  piVar5 = (int *)(local_88);
  ppuVar19 = (uint **)(local_8c);
  puVar4 = (undefined4 *)((*(undefined4 **)&DAT_004cfda0));
  if ((*(undefined4 **)&DAT_004cfd9c) != (*(undefined4 **)&DAT_004cfda0)) {
    puVar15 = (undefined4 *)((*(undefined4 **)&DAT_004cfd9c));
    if (local_88 == (int *)0x0) {
      do {
        if ((puVar15[3] == 0) && (puVar18 <= (undefined4 *)puVar15[10])) {
          puVar18 = (undefined4 *)((undefined4 *)((int)puVar15[10] + 1));
        }
        puVar15 = (undefined4 *)(puVar15 + 0x19);
      } while ((*(undefined4 **)&DAT_004cfda0) != puVar15);
    }
    else {
      do {
        while (((int *)puVar15[3] != piVar5 ||
               (iVar8 = memcmp(ppuVar19,(void *)puVar15[2],(size_t)piVar5), iVar8 != 0))) {
          puVar15 = (undefined4 *)(puVar15 + 0x19);
          if (puVar4 == puVar15) goto LAB_00192d4e;
        }
        puVar16 = (undefined4 *)(puVar15 + 0x19);
        if (puVar18 <= (undefined4 *)puVar15[10]) {
          puVar18 = (undefined4 *)((undefined4 *)((int)puVar15[10] + 1));
        }
        puVar15 = (undefined4 *)(puVar16);
      } while (puVar4 != puVar16);
    }
  }
LAB_00192d4e:
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_004cfd78);
  puVar3[uVar20 * 0x19 + 10] = puVar18;
  if (local_8c != &local_84) {
    operator_delete(local_8c);
  }
  strlen(param_1);
  std____cxx11__string___M_replace
            ((uint)(puVar3 + uVar20 * 0x19 + 2),0,(char *)puVar3[uVar20 * 0x19 + 3],(uint)param_1);
  puVar3[uVar20 * 0x19 + 0xb] = 0;
  puVar3[uVar20 * 0x19 + 8] = param_2;
  FUN_00191a3c((int *)((int *)&local_a4),(undefined4 *)(puVar3 + uVar20 * 0x19 + 2));
  puVar18 = (undefined4 *)(*(undefined4 **)(puVar3 + uVar20 * 0x19 + 0xc));
  if (local_a4 == local_9c) {
    std____cxx11__string___M_assign((string *)(puVar3 + uVar20 * 0x19 + 0xc));
  }
  else {
    if (puVar18 == puVar3 + uVar20 * 0x19 + 0xe) {
      puVar3[uVar20 * 0x19 + 0xc] = local_a4;
      puVar3[uVar20 * 0x19 + 0xd] = local_a0;
      puVar3[uVar20 * 0x19 + 0xe] = local_9c[0];
    }
    else {
      puVar3[uVar20 * 0x19 + 0xc] = local_a4;
      puVar3[uVar20 * 0x19 + 0xd] = local_a0;
      uVar12 = puVar3[uVar20 * 0x19 + 0xe];
      puVar3[uVar20 * 0x19 + 0xe] = local_9c[0];
      if (puVar18 != (undefined4 *)0x0) {
        local_a4 = (undefined4 *)(puVar18);
        local_9c[0] = uVar12;
        goto LAB_00192dc4;
      }
    }
    local_a4 = (undefined4 *)(local_9c);
  }
LAB_00192dc4:
  local_a0 = 0;
  *(undefined1 *)local_a4 = 0;
  if (local_a4 != local_9c) {
    operator_delete(local_a4);
  }
  uVar12 = 0xfffffffe;
  if (DAT_004cfda8 == 0) {
    uVar12 = FUN_0018e2c8();
  }
  puVar3[uVar20 * 0x19 + 0x12] = uVar12;
  puVar3[uVar20 * 0x19 + 0x13] = 0;
  puVar3[uVar20 * 0x19 + 0x15] = 0;
  pthread_mutex_unlock(__mutex);
  iVar8 = pthread_mutex_lock((pthread_mutex_t *)&DAT_004cfd78);
  if (iVar8 == 0) {
    FUN_0018f7ec((char *)("zlog_open"));
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_004cfd78);
    return uVar20 + 1;
  }
LAB_0019314a:
                    /* WARNING: Subroutine does not return */
  std____throw_system_error(iVar8);
}

