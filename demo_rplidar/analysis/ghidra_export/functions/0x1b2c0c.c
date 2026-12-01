
void FUN_001b2c0c(uint *param_1,uint *param_2)

{
  void *__dest;
  int iVar1;
  int iVar2;
  uint *extraout_r2;
  uint *extraout_r2_00;
  uint *extraout_r2_01;
  uint *extraout_r2_02;
  uint *extraout_r2_03;
  uint *extraout_r2_04;
  uint *extraout_r2_05;
  uint *extraout_r2_06;
  uint *extraout_r2_07;
  uint *extraout_r2_08;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  bool bVar13;
  int local_60;
  undefined4 *local_5c;
  uint local_58;
  void *local_54;
  void *local_48;
  undefined4 *local_44;
  void *local_40;
  void *local_3c;
  int local_38;
  undefined4 local_34;
  uint local_30;
  undefined4 local_2c;
  undefined1 local_28;
  
  uVar11 = *param_1;
  if ((uVar11 != 0) && (uVar10 = *param_2, uVar10 != 0)) {
    FUN_001b1c78((int)((int)param_1),(uint)(param_1[6] - 1),(uint *)((uint *)&local_48));
    uVar8 = *param_1 + (int)local_48 * 8;
    FUN_001aa030((int)((int)param_2),(uint)(param_2[6] - 1),(uint *)((uint *)&local_48));
    bVar13 = uVar10 <= uVar11;
    bVar12 = uVar11 == uVar10;
    if (!bVar13 || bVar12) {
      bVar13 = uVar8 <= uVar10;
      bVar12 = uVar10 == uVar8;
    }
    if ((!bVar13 || bVar12) || (uVar10 <= uVar11 && uVar11 <= *param_2 + (int)local_48 * 8)) {
      local_48 = (void *)((void *)0x0);
      local_40 = (void *)((void *)0x0);
      local_3c = (void *)((void *)0x0);
      local_38 = 0;
      local_34 = 0;
      local_30 = 0;
      local_2c = 1;
      local_28 = 1;
      FUN_001a85a4((int)((int)&local_44),(int)((int)(param_1 + 1)));
      if (param_1[5] != 0) {
        uVar11 = 0;
        puVar6 = (undefined4 *)((undefined4 *)(param_1[3] - 4));
        puVar3 = (undefined4 *)((undefined4 *)(local_38 + -4));
        do {
          puVar6 = (undefined4 *)(puVar6 + 1);
          uVar11 = uVar11 + 1;
          puVar3 = (undefined4 *)(puVar3 + 1);
          *puVar3 = *puVar6;
        } while (uVar11 < param_1[5]);
      }
      uVar11 = param_1[6];
      local_28 = 1;
      __dest = (void *)((void *)0x0);
      if (uVar11 != 0) {
        if (0x1fffffff < uVar11) {
                    /* WARNING: Subroutine does not return */
          std____throw_bad_alloc();
        }
        __dest = (void *)(operator_new(uVar11 << 3));
      }
      local_48 = (void *)(__dest);
      if ((char)param_1[8] == '\0') {
        FUN_001b1fcc((int *)(&local_60),(int *)((int *)param_1),(uint)(0));
        uVar11 = 0;
        if (local_30 != 0) {
          do {
            uVar4 = local_5c[1];
            puVar6 = (undefined4 *)((undefined4 *)((int)local_48 + uVar11 * 8));
            uVar11 = uVar11 + 1;
            *puVar6 = *local_5c;
            puVar6[1] = uVar4;
            FUN_001b1e60((int *)(&local_60));
          } while (uVar11 < local_30);
        }
        if (local_54 != (void *)0x0) {
          operator_delete(local_54);
        }
      }
      else {
        memcpy(__dest,(void *)*param_1,param_1[6] << 3);
      }
      FUN_001b2718((int *)((int *)&local_48),(int *)((int *)param_2));
      operator_delete(local_48);
      operator_delete(local_40);
      return;
    }
  }
  if (((param_1[7] == param_2[7]) && ((char)param_1[8] != '\0')) && ((char)param_2[8] != '\0')) {
    memcpy((void *)*param_2,(void *)*param_1,param_1[6] << 3);
    return;
  }
  uVar11 = param_1[5];
  if (uVar11 == 1) {
    FUN_001a46d0((int)((int)param_2),(undefined4 *)(&local_48));
    puVar6 = (undefined4 *)((undefined4 *)(*param_2 + (int)local_48 * 8));
    FUN_001b1c78((int)((int)param_1),(uint)(0),(uint *)(extraout_r2));
    iVar9 = *(int *)param_2[2];
    puVar3 = (undefined4 *)((undefined4 *)(*param_1 + (int)local_48 * 8));
    if (iVar9 != 0) {
      iVar2 = 0;
      iVar7 = *(int *)param_2[4];
      iVar1 = *(int *)param_1[4];
      do {
        uVar4 = *puVar3;
        uVar5 = puVar3[1];
        iVar2 = iVar2 + 1;
        puVar3 = (undefined4 *)(puVar3 + iVar1 * 2);
        *puVar6 = uVar4;
        puVar6[1] = uVar5;
        puVar6 = (undefined4 *)(puVar6 + iVar7 * 2);
      } while (iVar2 != iVar9);
    }
  }
  else if (uVar11 == 2) {
    FUN_001a46d0((int)((int)param_2),(undefined4 *)(&local_48));
    uVar11 = *param_2;
    iVar9 = (int)local_48 * 8;
    FUN_001b1c78((int)((int)param_1),(uint)(0),(uint *)(extraout_r2_00));
    FUN_001ae020((int)((int)param_2),(int)((int)param_1),(undefined4)(0),(undefined8 *)((undefined8 *)(uVar11 + iVar9)),
                 (undefined8 *)((undefined8 *)(*param_1 + (int)local_48 * 8)));
  }
  else if (uVar11 == 3) {
    FUN_001a46d0((int)((int)param_2),(undefined4 *)(&local_48));
    uVar11 = *param_2;
    iVar9 = (int)local_48 * 8;
    FUN_001b1c78((int)((int)param_1),(uint)(0),(uint *)(extraout_r2_02));
    FUN_001a4fb0((int)((int)param_2),(int)((int)param_1),(undefined8 *)((undefined8 *)(uVar11 + iVar9)),
                 (undefined8 *)((undefined8 *)(*param_1 + (int)local_48 * 8)));
  }
  else if (uVar11 == 4) {
    FUN_001a46d0((int)((int)param_2),(undefined4 *)(&local_48));
    uVar11 = *param_2;
    iVar9 = (int)local_48 * 8;
    FUN_001b1c78((int)((int)param_1),(uint)(0),(uint *)(extraout_r2_03));
    FUN_001a4b70((int)((int)param_2),(int)((int)param_1),(undefined8 *)((undefined8 *)(uVar11 + iVar9)),
                 (undefined8 *)((undefined8 *)(*param_1 + (int)local_48 * 8)));
  }
  else if (uVar11 == 5) {
    FUN_001a46d0((int)((int)param_2),(undefined4 *)(&local_48));
    uVar11 = *param_2;
    iVar9 = (int)local_48 * 8;
    FUN_001b1c78((int)((int)param_1),(uint)(0),(uint *)(extraout_r2_04));
    FUN_001a4a48((int)((int)param_2),(int)((int)param_1),(undefined8 *)((undefined8 *)(uVar11 + iVar9)),
                 (undefined8 *)((undefined8 *)(*param_1 + (int)local_48 * 8)));
  }
  else if (uVar11 == 6) {
    FUN_001a46d0((int)((int)param_2),(undefined4 *)(&local_48));
    uVar11 = *param_2;
    iVar9 = (int)local_48 * 8;
    FUN_001b1c78((int)((int)param_1),(uint)(0),(uint *)(extraout_r2_05));
    FUN_001a48cc((int)((int)param_2),(int)((int)param_1),(undefined8 *)((undefined8 *)(uVar11 + iVar9)),
                 (undefined8 *)((undefined8 *)(*param_1 + (int)local_48 * 8)));
  }
  else if (uVar11 == 7) {
    FUN_001a46d0((int)((int)param_2),(undefined4 *)(&local_48));
    uVar11 = *param_2;
    iVar9 = (int)local_48 * 8;
    FUN_001b1c78((int)((int)param_1),(uint)(0),(uint *)(extraout_r2_06));
    FUN_001a46fc((int)((int)param_2),(int)((int)param_1),(undefined8 *)((undefined8 *)(uVar11 + iVar9)),
                 (undefined8 *)((undefined8 *)(*param_1 + (int)local_48 * 8)));
  }
  else if (uVar11 == 8) {
    FUN_001a46d0((int)((int)param_2),(undefined4 *)(&local_48));
    uVar11 = *param_2;
    iVar9 = (int)local_48 * 8;
    FUN_001b1c78((int)((int)param_1),(uint)(0),(uint *)(extraout_r2_07));
    FUN_001a51a0((int)((int)param_2),(int)((int)param_1),(undefined8 *)((undefined8 *)(uVar11 + iVar9)),
                 (undefined8 *)((undefined8 *)(*param_1 + (int)local_48 * 8)));
  }
  else if (uVar11 == 9) {
    FUN_001a46d0((int)((int)param_2),(undefined4 *)(&local_48));
    uVar11 = *param_2;
    iVar9 = (int)local_48 * 8;
    FUN_001b1c78((int)((int)param_1),(uint)(0),(uint *)(extraout_r2_08));
    FUN_001a4cb0((int)((int)param_2),(int)((int)param_1),(undefined8 *)((undefined8 *)(uVar11 + iVar9)),
                 (undefined8 *)((undefined8 *)(*param_1 + (int)local_48 * 8)));
  }
  else if (uVar11 == 10) {
    FUN_001a46d0((int)((int)param_2),(undefined4 *)(&local_48));
    uVar11 = *param_2;
    iVar9 = (int)local_48 * 8;
    FUN_001b1c78((int)((int)param_1),(uint)(0),(uint *)(extraout_r2_01));
    FUN_001ae07c((int)((int)param_2),(int)((int)param_1),(undefined4)(0),(undefined8 *)((undefined8 *)(uVar11 + iVar9)),
                 (undefined8 *)((undefined8 *)(*param_1 + (int)local_48 * 8)));
  }
  else {
    FUN_001b1fcc((int *)(&local_60),(int *)((int *)param_1),(uint)(0));
    FUN_001b259c((int *)((int *)&local_48),(int *)((int *)param_2),(uint)(0));
    if (local_58 < *(uint *)(local_60 + 0x18)) {
      do {
        uVar4 = local_5c[1];
        *local_44 = *local_5c;
        local_44[1] = uVar4;
        FUN_001b1e60((int *)(&local_60));
        FUN_001ae324((int *)((int *)&local_48));
      } while (local_58 < *(uint *)(local_60 + 0x18));
    }
    if (local_3c != (void *)0x0) {
      operator_delete(local_3c);
    }
    if (local_54 != (void *)0x0) {
      operator_delete(local_54);
    }
  }
  return;
}

