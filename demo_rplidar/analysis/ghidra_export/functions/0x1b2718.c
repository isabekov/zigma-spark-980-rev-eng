
void FUN_001b2718(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *extraout_r2;
  undefined4 *extraout_r2_00;
  undefined4 *extraout_r2_01;
  undefined8 *extraout_r2_02;
  undefined4 *extraout_r2_03;
  undefined4 *extraout_r2_04;
  undefined4 *extraout_r2_05;
  undefined8 *extraout_r2_06;
  undefined4 *extraout_r2_07;
  undefined8 *extraout_r2_08;
  undefined4 *extraout_r2_09;
  undefined8 *extraout_r2_10;
  undefined4 *extraout_r2_11;
  undefined8 *extraout_r2_12;
  undefined4 *extraout_r2_13;
  undefined8 *extraout_r2_14;
  undefined4 *extraout_r2_15;
  undefined8 *extraout_r2_16;
  int iVar3;
  void *pvVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  void *pvVar11;
  void *pvVar12;
  bool bVar13;
  bool bVar14;
  int local_60;
  undefined4 *local_5c;
  uint local_58;
  void *local_54;
  void *local_48;
  undefined4 *local_44;
  void *local_40;
  void *local_3c;
  int *local_38;
  undefined4 local_34;
  uint local_30;
  undefined4 local_2c;
  undefined1 local_28;
  
  if (param_1 == param_2) {
    return;
  }
  pvVar11 = (void *)((void *)*param_2);
  if (pvVar11 == (void *)0x0) {
    *param_2 = *param_1;
    FUN_001a85a4((int)((int)(param_2 + 1)),(int)((int)(param_1 + 1)));
    return;
  }
  pvVar12 = (void *)((void *)*param_1);
  if (pvVar12 != (void *)0x0) {
    FUN_001aa030((int)((int)param_1),(uint)(param_1[6] - 1),(uint *)((uint *)&local_48));
    iVar3 = *param_1;
    iVar5 = (int)local_48 * 8;
    FUN_001aa030((int)((int)param_2),(uint)(param_2[6] - 1),(uint *)((uint *)&local_48));
    if (pvVar11 <= (void *)(iVar3 + iVar5) && pvVar12 <= pvVar11) {
LAB_001b2824:
      local_48 = (void *)((void *)0x0);
      local_40 = (void *)((void *)0x0);
      local_3c = (void *)((void *)0x0);
      local_38 = (int *)((int *)0x0);
      local_34 = 0;
      local_30 = 0;
      local_2c = 1;
      local_28 = 1;
      FUN_001a85a4((int)((int)&local_44),(int)((int)(param_1 + 1)));
      if (param_1[5] != 0) {
        uVar6 = 0;
        puVar7 = (undefined4 *)((undefined4 *)(param_1[3] + -4));
        puVar2 = (undefined4 *)((undefined4 *)((int)local_38 + -4));
        do {
          puVar7 = (undefined4 *)(puVar7 + 1);
          uVar6 = uVar6 + 1;
          puVar2 = (undefined4 *)(puVar2 + 1);
          *puVar2 = *puVar7;
        } while (uVar6 < (uint)param_1[5]);
      }
      uVar6 = param_1[6];
      local_28 = 1;
      pvVar11 = (void *)((void *)0x0);
      if (uVar6 != 0) {
        if (0x1fffffff < uVar6) {
                    /* WARNING: Subroutine does not return */
          std____throw_bad_alloc();
        }
        pvVar11 = (void *)(operator_new(uVar6 << 3));
      }
      local_48 = (void *)(pvVar11);
      if ((char)param_1[8] == '\0') {
        FUN_001b2420((int *)(&local_60),(int *)(param_1),(uint)(0));
        uVar6 = 0;
        if (local_30 != 0) {
          do {
            uVar8 = local_5c[1];
            puVar7 = (undefined4 *)((undefined4 *)((int)local_48 + uVar6 * 8));
            uVar6 = uVar6 + 1;
            *puVar7 = *local_5c;
            puVar7[1] = uVar8;
            FUN_001b1e60((int *)(&local_60));
          } while (uVar6 < local_30);
        }
        if (local_54 != (void *)0x0) {
          operator_delete(local_54);
        }
      }
      else {
        memcpy(pvVar11,(void *)*param_1,param_1[6] << 3);
      }
      FUN_001b2718((int *)((int *)&local_48),(int *)(param_2));
      operator_delete(local_48);
      operator_delete(local_40);
      return;
    }
    pvVar4 = (void *)((void *)(*param_2 + (int)local_48 * 8));
    bVar14 = pvVar4 <= pvVar12;
    bVar13 = pvVar12 == pvVar4;
    if (!bVar14 || bVar13) {
      bVar14 = pvVar12 <= pvVar11;
      bVar13 = pvVar11 == pvVar12;
    }
    pvVar11 = (void *)((void *)*param_2);
    if (!bVar14 || bVar13) goto LAB_001b2824;
  }
  if (((param_1[7] == param_2[7]) && ((char)param_1[8] != '\0')) && ((char)param_2[8] != '\0')) {
    memcpy(pvVar11,(void *)*param_1,param_1[6] << 3);
    return;
  }
  iVar5 = param_1[5];
  if (iVar5 == 1) {
    local_48 = (void *)((void *)*param_1);
    FUN_001a8550((int)((int)&local_44),(int)((int)(param_1 + 1)));
    FUN_001a46d0((int)((int)param_2),(undefined4 *)(&local_60));
    FUN_001a46d0((int)((int)param_1),(undefined4 *)(extraout_r2));
    iVar5 = *(int *)param_2[2];
    puVar7 = (undefined4 *)((undefined4 *)(*param_1 + local_60 * 8));
    if (iVar5 != 0) {
      iVar1 = 0;
      iVar10 = *(int *)param_2[4];
      iVar3 = *local_38;
      puVar2 = (undefined4 *)(extraout_r2_00);
      do {
        uVar8 = *puVar7;
        uVar9 = puVar7[1];
        iVar1 = iVar1 + 1;
        puVar7 = (undefined4 *)(puVar7 + iVar3 * 2);
        *puVar2 = uVar8;
        puVar2[1] = uVar9;
        puVar2 = (undefined4 *)(puVar2 + iVar10 * 2);
      } while (iVar1 != iVar5);
    }
  }
  else {
    if (iVar5 == 2) {
      local_48 = (void *)((void *)*param_1);
      FUN_001a8550((int)((int)&local_44),(int)((int)(param_1 + 1)));
      FUN_001a46d0((int)((int)param_2),(undefined4 *)(&local_60));
      iVar3 = *param_2;
      iVar5 = local_60 * 8;
      FUN_001a46d0((int)((int)param_1),(undefined4 *)(extraout_r2_03));
      FUN_001ae020((int)((int)param_2),(int)((int)&local_48),(undefined4)(0),(undefined8 *)((undefined8 *)(iVar3 + iVar5)),
                   (undefined8 *)((undefined8 *)(*param_1 + local_60 * 8)));
      operator_delete(local_40);
      return;
    }
    if (iVar5 == 3) {
      local_48 = (void *)((void *)*param_1);
      FUN_001a8550((int)((int)&local_44),(int)((int)(param_1 + 1)));
      FUN_001a46d0((int)((int)param_2),(undefined4 *)(&local_60));
      FUN_001a46d0((int)((int)param_1),(undefined4 *)(extraout_r2_05));
      FUN_001a4fb0((int)((int)param_2),(int)((int)&local_48),(undefined8 *)(extraout_r2_06),
                   (undefined8 *)((undefined8 *)(*param_1 + local_60 * 8)));
      operator_delete(local_40);
      return;
    }
    if (iVar5 == 4) {
      local_48 = (void *)((void *)*param_1);
      FUN_001a8550((int)((int)&local_44),(int)((int)(param_1 + 1)));
      FUN_001a46d0((int)((int)param_2),(undefined4 *)(&local_60));
      FUN_001a46d0((int)((int)param_1),(undefined4 *)(extraout_r2_07));
      FUN_001a4b70((int)((int)param_2),(int)((int)&local_48),(undefined8 *)(extraout_r2_08),
                   (undefined8 *)((undefined8 *)(*param_1 + local_60 * 8)));
      operator_delete(local_40);
      return;
    }
    if (iVar5 == 5) {
      local_48 = (void *)((void *)*param_1);
      FUN_001a8550((int)((int)&local_44),(int)((int)(param_1 + 1)));
      FUN_001a46d0((int)((int)param_2),(undefined4 *)(&local_60));
      FUN_001a46d0((int)((int)param_1),(undefined4 *)(extraout_r2_09));
      FUN_001a4a48((int)((int)param_2),(int)((int)&local_48),(undefined8 *)(extraout_r2_10),
                   (undefined8 *)((undefined8 *)(*param_1 + local_60 * 8)));
      operator_delete(local_40);
      return;
    }
    if (iVar5 == 6) {
      local_48 = (void *)((void *)*param_1);
      FUN_001a8550((int)((int)&local_44),(int)((int)(param_1 + 1)));
      FUN_001a46d0((int)((int)param_2),(undefined4 *)(&local_60));
      FUN_001a46d0((int)((int)param_1),(undefined4 *)(extraout_r2_11));
      FUN_001a48cc((int)((int)param_2),(int)((int)&local_48),(undefined8 *)(extraout_r2_12),
                   (undefined8 *)((undefined8 *)(*param_1 + local_60 * 8)));
      operator_delete(local_40);
      return;
    }
    if (iVar5 == 7) {
      local_48 = (void *)((void *)*param_1);
      FUN_001a8550((int)((int)&local_44),(int)((int)(param_1 + 1)));
      FUN_001a46d0((int)((int)param_2),(undefined4 *)(&local_60));
      FUN_001a46d0((int)((int)param_1),(undefined4 *)(extraout_r2_13));
      FUN_001a46fc((int)((int)param_2),(int)((int)&local_48),(undefined8 *)(extraout_r2_14),
                   (undefined8 *)((undefined8 *)(*param_1 + local_60 * 8)));
      operator_delete(local_40);
      return;
    }
    if (iVar5 == 8) {
      local_48 = (void *)((void *)*param_1);
      FUN_001a8550((int)((int)&local_44),(int)((int)(param_1 + 1)));
      FUN_001a46d0((int)((int)param_2),(undefined4 *)(&local_60));
      FUN_001a46d0((int)((int)param_1),(undefined4 *)(extraout_r2_01));
      FUN_001a51a0((int)((int)param_2),(int)((int)&local_48),(undefined8 *)(extraout_r2_02),
                   (undefined8 *)((undefined8 *)(*param_1 + local_60 * 8)));
      operator_delete(local_40);
      return;
    }
    if (iVar5 == 9) {
      local_48 = (void *)((void *)*param_1);
      FUN_001a8550((int)((int)&local_44),(int)((int)(param_1 + 1)));
      FUN_001a46d0((int)((int)param_2),(undefined4 *)(&local_60));
      FUN_001a46d0((int)((int)param_1),(undefined4 *)(extraout_r2_15));
      FUN_001a4cb0((int)((int)param_2),(int)((int)&local_48),(undefined8 *)(extraout_r2_16),
                   (undefined8 *)((undefined8 *)(*param_1 + local_60 * 8)));
      operator_delete(local_40);
      return;
    }
    if (iVar5 != 10) {
      FUN_001b2420((int *)(&local_60),(int *)(param_1),(uint)(0));
      FUN_001b259c((int *)((int *)&local_48),(int *)(param_2),(uint)(0));
      if (local_58 < *(uint *)(local_60 + 0x18)) {
        do {
          uVar8 = local_5c[1];
          *local_44 = *local_5c;
          local_44[1] = uVar8;
          FUN_001b1e60((int *)(&local_60));
          FUN_001ae324((int *)((int *)&local_48));
        } while (local_58 < *(uint *)(local_60 + 0x18));
      }
      if (local_3c != (void *)0x0) {
        operator_delete(local_3c);
      }
      if (local_54 == (void *)0x0) {
        return;
      }
      goto LAB_001b281a;
    }
    local_48 = (void *)((void *)*param_1);
    FUN_001a8550((int)((int)&local_44),(int)((int)(param_1 + 1)));
    FUN_001a46d0((int)((int)param_2),(undefined4 *)(&local_60));
    iVar3 = *param_2;
    iVar5 = local_60 * 8;
    FUN_001a46d0((int)((int)param_1),(undefined4 *)(extraout_r2_04));
    FUN_001ae07c((int)((int)param_2),(int)((int)&local_48),(undefined4)(0),(undefined8 *)((undefined8 *)(iVar3 + iVar5)),
                 (undefined8 *)((undefined8 *)(*param_1 + local_60 * 8)));
  }
  local_54 = (void *)(local_40);
LAB_001b281a:
  operator_delete(local_54);
  return;
}

