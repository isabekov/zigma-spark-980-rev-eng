
void FUN_001c0094(int param_1,int param_2,uint param_3,undefined4 *param_4,undefined1 *param_5)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  void *pvVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  undefined4 *puVar15;
  void *pvVar16;
  undefined4 *puVar17;
  uint uVar18;
  uint uVar19;
  int local_e8;
  int local_e4;
  undefined4 *local_dc;
  undefined4 *local_d8;
  undefined1 *local_bc;
  undefined1 *local_b8;
  undefined4 *local_b4;
  undefined4 *local_b0;
  int local_ac;
  void *local_a8;
  void *local_a4;
  int local_a0;
  undefined1 auStack_9c [4];
  undefined4 local_98;
  undefined4 *local_94;
  undefined4 *local_90;
  undefined4 *local_8c;
  undefined4 local_88;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 *local_6c;
  undefined4 *local_68;
  int local_64;
  void *local_60;
  void *local_5c;
  int local_58;
  undefined1 auStack_54 [4];
  undefined4 local_50;
  undefined4 *local_4c;
  undefined4 *local_48;
  undefined4 *local_44;
  undefined4 local_40;
  undefined8 local_38;
  undefined4 local_30;
  undefined4 uStack_2c;
  
  iVar11 = (int)(param_3 - 1) / 2;
  if (param_2 < iVar11) {
    local_e4 = param_2;
    do {
      local_6c = (undefined4 *)((undefined4 *)0x0);
      local_68 = (undefined4 *)((undefined4 *)0x0);
      iVar12 = local_e4 + 1;
      local_64 = 0;
      local_e8 = iVar12 * 2 + -1;
      puVar15 = (undefined4 *)((undefined4 *)(param_1 + iVar12 * 0x90));
      puVar3 = (undefined4 *)((undefined4 *)puVar15[2]);
      puVar17 = (undefined4 *)((undefined4 *)(param_1 + local_e8 * 0x48));
      puVar8 = (undefined4 *)((undefined4 *)puVar15[1]);
      local_70 = *(undefined4 *)(param_1 + iVar12 * 0x90);
      uVar18 = (int)puVar3 - (int)puVar8;
      puVar1 = (undefined4 *)((undefined4 *)0x0);
      if ((int)uVar18 >> 3 != 0) {
        if (0x1fffffff < (uint)((int)uVar18 >> 3)) {
                    /* WARNING: Subroutine does not return */
          std____throw_bad_alloc();
        }
        puVar1 = (undefined4 *)(operator_new(uVar18));
        puVar8 = (undefined4 *)((undefined4 *)puVar15[1]);
        puVar3 = (undefined4 *)((undefined4 *)puVar15[2]);
      }
      local_64 = (int)puVar1 + uVar18;
      local_68 = (undefined4 *)(puVar1);
      if (puVar3 != puVar8) {
        puVar4 = (undefined4 *)(puVar1);
        puVar13 = (undefined4 *)(puVar8);
        do {
          if (puVar4 != (undefined4 *)0x0) {
            *puVar4 = *puVar13;
            puVar4[1] = puVar13[1];
          }
          puVar13 = (undefined4 *)(puVar13 + 2);
          puVar4 = (undefined4 *)(puVar4 + 2);
        } while (puVar13 != puVar3);
        local_68 = (undefined4 *)((undefined4 *)
                   ((int)puVar1 + ((int)puVar13 - (int)(puVar8 + 2) & 0xfffffff8U) + 8));
      }
      pvVar5 = (void *)((void *)puVar15[4]);
      local_60 = (void *)((void *)0x0);
      uVar18 = puVar15[5] - (int)pvVar5;
      local_5c = (void *)((void *)0x0);
      local_58 = 0;
      local_6c = (undefined4 *)(puVar1);
      if ((int)uVar18 >> 2 == 0) {
        iVar2 = 0;
        local_5c = (void *)((void *)0x0);
        uVar19 = uVar18;
      }
      else {
        if (0x3fffffff < (uint)((int)uVar18 >> 2)) {
                    /* WARNING: Subroutine does not return */
          std____throw_bad_alloc();
        }
        local_5c = (void *)(operator_new(uVar18));
        pvVar5 = (void *)((void *)puVar15[4]);
        uVar19 = puVar15[5] - (int)pvVar5;
        iVar2 = (int)uVar19 >> 2;
      }
      local_58 = (int)local_5c + uVar18;
      local_60 = (void *)(local_5c);
      if (iVar2 != 0) {
        local_5c = (void *)(memmove(local_5c,pvVar5,uVar19));
      }
      local_5c = (void *)((void *)((int)local_5c + uVar19));
      local_4c = (undefined4 *)((undefined4 *)0x0);
      local_40 = 0;
      local_48 = (undefined4 *)(&local_50);
      local_44 = (undefined4 *)(&local_50);
      if ((undefined4 *)puVar15[9] != (undefined4 *)0x0) {
        local_b8 = (undefined1 *)(auStack_54);
        local_4c = (undefined4 *)(FUN_0012e85c((undefined4)(auStack_54),(undefined4 *)((undefined4 *)puVar15[9]),(undefined4)(&local_50),(undefined4)(&local_b8)));
        local_48 = (undefined4 *)(local_4c);
        while (local_44 = (undefined4 *)(local_4c), (undefined4 *)local_48[2] != (undefined4 *)0x0) {
          local_48 = (undefined4 *)((undefined4 *)local_48[2]);
        }
        while ((undefined4 *)local_44[3] != (undefined4 *)0x0) {
          local_44 = (undefined4 *)((undefined4 *)local_44[3]);
        }
        local_40 = puVar15[0xc];
      }
      puVar3 = (undefined4 *)((undefined4 *)puVar17[2]);
      puVar8 = (undefined4 *)((undefined4 *)puVar17[1]);
      local_b8 = (undefined1 *)(*(undefined1 **)(param_1 + local_e8 * 0x48));
      local_38 = *(undefined8 *)(puVar15 + 0xe);
      uVar18 = (int)puVar3 - (int)puVar8;
      local_30 = puVar15[0x10];
      uStack_2c = puVar15[0x11];
      local_b4 = (undefined4 *)((undefined4 *)0x0);
      local_b0 = (undefined4 *)((undefined4 *)0x0);
      local_ac = 0;
      puVar1 = (undefined4 *)((undefined4 *)0x0);
      if ((int)uVar18 >> 3 != 0) {
        if (0x1fffffff < (uint)((int)uVar18 >> 3)) {
                    /* WARNING: Subroutine does not return */
          std____throw_bad_alloc();
        }
        puVar1 = (undefined4 *)(operator_new(uVar18));
        puVar8 = (undefined4 *)((undefined4 *)puVar17[1]);
        puVar3 = (undefined4 *)((undefined4 *)puVar17[2]);
      }
      local_ac = (int)puVar1 + uVar18;
      local_b0 = (undefined4 *)(puVar1);
      if (puVar8 != puVar3) {
        puVar4 = (undefined4 *)(puVar1);
        puVar13 = (undefined4 *)(puVar8);
        do {
          if (puVar4 != (undefined4 *)0x0) {
            *puVar4 = *puVar13;
            puVar4[1] = puVar13[1];
          }
          puVar13 = (undefined4 *)(puVar13 + 2);
          puVar4 = (undefined4 *)(puVar4 + 2);
        } while (puVar13 != puVar3);
        local_b0 = (undefined4 *)((undefined4 *)
                   ((int)puVar1 + ((int)puVar13 - (int)(puVar8 + 2) & 0xfffffff8U) + 8));
      }
      pvVar5 = (void *)((void *)puVar17[4]);
      local_a8 = (void *)((void *)0x0);
      uVar18 = puVar17[5] - (int)pvVar5;
      local_a4 = (void *)((void *)0x0);
      local_a0 = 0;
      local_b4 = (undefined4 *)(puVar1);
      if ((int)uVar18 >> 2 == 0) {
        iVar2 = 0;
        local_a4 = (void *)((void *)0x0);
        uVar19 = uVar18;
      }
      else {
        if (0x3fffffff < (uint)((int)uVar18 >> 2)) {
                    /* WARNING: Subroutine does not return */
          std____throw_bad_alloc();
        }
        local_a4 = (void *)(operator_new(uVar18));
        pvVar5 = (void *)((void *)puVar17[4]);
        uVar19 = puVar17[5] - (int)pvVar5;
        iVar2 = (int)uVar19 >> 2;
      }
      local_a0 = (int)local_a4 + uVar18;
      local_a8 = (void *)(local_a4);
      if (iVar2 != 0) {
        local_a4 = (void *)(memmove(local_a4,pvVar5,uVar19));
      }
      local_a4 = (void *)((void *)((int)local_a4 + uVar19));
      local_90 = (undefined4 *)(&local_98);
      local_98 = 0;
      local_88 = 0;
      local_94 = (undefined4 *)((undefined4 *)0x0);
      local_8c = (undefined4 *)(local_90);
      if ((undefined4 *)puVar17[9] != (undefined4 *)0x0) {
        local_bc = (undefined1 *)(auStack_9c);
        local_94 = (undefined4 *)(FUN_0012e85c((undefined4)(local_bc),(undefined4 *)((undefined4 *)puVar17[9]),(undefined4)(local_90),(undefined4)(&local_bc)));
        local_90 = (undefined4 *)(local_94);
        while (local_8c = (undefined4 *)(local_94), (undefined4 *)local_90[2] != (undefined4 *)0x0) {
          local_90 = (undefined4 *)((undefined4 *)local_90[2]);
        }
        while ((undefined4 *)local_8c[3] != (undefined4 *)0x0) {
          local_8c = (undefined4 *)((undefined4 *)local_8c[3]);
        }
        local_88 = puVar17[0xc];
      }
      local_80 = puVar17[0xe];
      uStack_7c = puVar17[0xf];
      local_78 = puVar17[0x10];
      uStack_74 = puVar17[0x11];
      iVar2 = (*(code *)param_5)(&local_70,&local_b8);
      puVar1 = (undefined4 *)(local_94);
      while (puVar1 != (undefined4 *)0x0) {
        FUN_0003226c((undefined4)(auStack_9c),(void *)((void *)puVar1[3]));
        puVar3 = (undefined4 *)((undefined4 *)puVar1[2]);
        operator_delete(puVar1);
        puVar1 = (undefined4 *)(puVar3);
      }
      if (local_a8 != (void *)0x0) {
        operator_delete(local_a8);
      }
      puVar1 = (undefined4 *)(local_4c);
      if (local_b4 != (undefined4 *)0x0) {
        operator_delete(local_b4);
        puVar1 = (undefined4 *)(local_4c);
      }
      while (puVar1 != (undefined4 *)0x0) {
        FUN_0003226c((undefined4)(auStack_54),(void *)((void *)puVar1[3]));
        puVar3 = (undefined4 *)((undefined4 *)puVar1[2]);
        operator_delete(puVar1);
        puVar1 = (undefined4 *)(puVar3);
      }
      if (local_60 != (void *)0x0) {
        operator_delete(local_60);
      }
      if (local_6c != (undefined4 *)0x0) {
        operator_delete(local_6c);
      }
      if (iVar2 != 0) {
        puVar15 = (undefined4 *)(puVar17);
      }
      if (iVar2 == 0) {
        local_e8 = iVar12 * 2;
      }
      iVar12 = param_1 + local_e4 * 0x48;
      pvVar5 = (void *)(*(void **)(iVar12 + 4));
      *(undefined4 *)(param_1 + local_e4 * 0x48) = *puVar15;
      *(undefined4 *)(iVar12 + 8) = 0;
      *(undefined4 *)(iVar12 + 0xc) = 0;
      *(undefined4 *)(iVar12 + 4) = 0;
      *(undefined4 *)(iVar12 + 4) = puVar15[1];
      puVar15[1] = 0;
      uVar9 = *(undefined4 *)(iVar12 + 8);
      *(undefined4 *)(iVar12 + 8) = puVar15[2];
      puVar15[2] = uVar9;
      uVar9 = *(undefined4 *)(iVar12 + 0xc);
      *(undefined4 *)(iVar12 + 0xc) = puVar15[3];
      puVar15[3] = uVar9;
      if (pvVar5 != (void *)0x0) {
        operator_delete(pvVar5);
      }
      pvVar5 = (void *)(*(void **)(iVar12 + 0x10));
      *(undefined4 *)(iVar12 + 0x14) = 0;
      *(undefined4 *)(iVar12 + 0x18) = 0;
      *(undefined4 *)(iVar12 + 0x10) = 0;
      *(undefined4 *)(iVar12 + 0x10) = puVar15[4];
      puVar15[4] = 0;
      uVar9 = *(undefined4 *)(iVar12 + 0x14);
      *(undefined4 *)(iVar12 + 0x14) = puVar15[5];
      puVar15[5] = uVar9;
      uVar9 = *(undefined4 *)(iVar12 + 0x18);
      *(undefined4 *)(iVar12 + 0x18) = puVar15[6];
      puVar15[6] = uVar9;
      if (pvVar5 != (void *)0x0) {
        operator_delete(pvVar5);
      }
      pvVar5 = (void *)(*(void **)(iVar12 + 0x24));
      while (pvVar5 != (void *)0x0) {
        FUN_0003226c((undefined4)(iVar12 + 0x1c),(void *)(*(void **)((int)pvVar5 + 0xc)));
        pvVar16 = (void *)(*(void **)((int)pvVar5 + 8));
        operator_delete(pvVar5);
        pvVar5 = (void *)(pvVar16);
      }
      iVar10 = iVar12 + 0x20;
      *(undefined4 *)(iVar12 + 0x24) = 0;
      *(int *)(iVar12 + 0x28) = iVar10;
      *(int *)(iVar12 + 0x2c) = iVar10;
      iVar2 = puVar15[9];
      *(undefined4 *)(iVar12 + 0x30) = 0;
      if (iVar2 != 0) {
        *(int *)(iVar12 + 0x24) = iVar2;
        uVar9 = puVar15[0xc];
        *(undefined4 *)(iVar12 + 0x28) = puVar15[10];
        *(undefined4 *)(iVar12 + 0x2c) = puVar15[0xb];
        *(int *)(iVar2 + 4) = iVar10;
        puVar15[9] = 0;
        puVar15[10] = puVar15 + 8;
        puVar15[0xb] = puVar15 + 8;
        *(undefined4 *)(iVar12 + 0x30) = uVar9;
        puVar15[0xc] = 0;
      }
      uVar14 = puVar15[0x11];
      uVar9 = puVar15[0xe];
      uVar6 = puVar15[0xf];
      *(undefined4 *)(iVar12 + 0x40) = puVar15[0x10];
      *(undefined4 *)(iVar12 + 0x44) = uVar14;
      *(undefined4 *)(iVar12 + 0x38) = uVar9;
      *(undefined4 *)(iVar12 + 0x3c) = uVar6;
      local_e4 = local_e8;
    } while (local_e8 < iVar11);
  }
  else {
    local_e8 = param_2;
  }
  local_d8 = (undefined4 *)(&local_70);
  local_dc = (undefined4 *)(&local_50);
  if (((param_3 & 1) == 0) && (local_e8 == (int)(param_3 - 2) / 2)) {
    iVar11 = local_e8 * 2 + 1;
    iVar12 = param_1 + local_e8 * 0x48;
    iVar2 = iVar11 * 0x48;
    pvVar5 = (void *)(*(void **)(iVar12 + 4));
    iVar10 = iVar2 + param_1;
    *(undefined4 *)(param_1 + local_e8 * 0x48) = *(undefined4 *)(param_1 + iVar2);
    *(undefined4 *)(iVar12 + 0xc) = 0;
    *(undefined4 *)(iVar12 + 8) = 0;
    *(undefined4 *)(iVar12 + 4) = 0;
    *(undefined4 *)(iVar12 + 4) = *(undefined4 *)(iVar10 + 4);
    *(undefined4 *)(iVar10 + 4) = 0;
    uVar9 = *(undefined4 *)(iVar12 + 8);
    *(undefined4 *)(iVar12 + 8) = *(undefined4 *)(iVar10 + 8);
    *(undefined4 *)(iVar10 + 8) = uVar9;
    uVar9 = *(undefined4 *)(iVar12 + 0xc);
    *(undefined4 *)(iVar12 + 0xc) = *(undefined4 *)(iVar10 + 0xc);
    *(undefined4 *)(iVar10 + 0xc) = uVar9;
    if (pvVar5 != (void *)0x0) {
      operator_delete(pvVar5);
    }
    pvVar5 = (void *)(*(void **)(iVar12 + 0x10));
    *(undefined4 *)(iVar12 + 0x14) = 0;
    *(undefined4 *)(iVar12 + 0x18) = 0;
    *(undefined4 *)(iVar12 + 0x10) = 0;
    *(undefined4 *)(iVar12 + 0x10) = *(undefined4 *)(iVar10 + 0x10);
    *(undefined4 *)(iVar10 + 0x10) = 0;
    uVar9 = *(undefined4 *)(iVar12 + 0x14);
    *(undefined4 *)(iVar12 + 0x14) = *(undefined4 *)(iVar10 + 0x14);
    *(undefined4 *)(iVar10 + 0x14) = uVar9;
    uVar9 = *(undefined4 *)(iVar12 + 0x18);
    *(undefined4 *)(iVar12 + 0x18) = *(undefined4 *)(iVar10 + 0x18);
    *(undefined4 *)(iVar10 + 0x18) = uVar9;
    if (pvVar5 != (void *)0x0) {
      operator_delete(pvVar5);
    }
    pvVar5 = (void *)(*(void **)(iVar12 + 0x24));
    while (pvVar5 != (void *)0x0) {
      FUN_0003226c((undefined4)(iVar12 + 0x1c),(void *)(*(void **)((int)pvVar5 + 0xc)));
      pvVar16 = (void *)(*(void **)((int)pvVar5 + 8));
      operator_delete(pvVar5);
      pvVar5 = (void *)(pvVar16);
    }
    iVar2 = iVar12 + 0x20;
    *(undefined4 *)(iVar12 + 0x24) = 0;
    *(int *)(iVar12 + 0x28) = iVar2;
    *(int *)(iVar12 + 0x2c) = iVar2;
    iVar7 = *(int *)(iVar10 + 0x24);
    *(undefined4 *)(iVar12 + 0x30) = 0;
    if (iVar7 != 0) {
      *(int *)(iVar12 + 0x24) = iVar7;
      uVar9 = *(undefined4 *)(iVar10 + 0x30);
      *(undefined4 *)(iVar12 + 0x28) = *(undefined4 *)(iVar10 + 0x28);
      *(undefined4 *)(iVar12 + 0x2c) = *(undefined4 *)(iVar10 + 0x2c);
      *(int *)(iVar7 + 4) = iVar2;
      *(undefined4 *)(iVar10 + 0x24) = 0;
      *(int *)(iVar10 + 0x28) = iVar10 + 0x20;
      *(int *)(iVar10 + 0x2c) = iVar10 + 0x20;
      *(undefined4 *)(iVar12 + 0x30) = uVar9;
      *(undefined4 *)(iVar10 + 0x30) = 0;
    }
    uVar9 = *(undefined4 *)(iVar10 + 0x3c);
    uVar6 = *(undefined4 *)(iVar10 + 0x40);
    uVar14 = *(undefined4 *)(iVar10 + 0x44);
    *(undefined4 *)(iVar12 + 0x38) = *(undefined4 *)(iVar10 + 0x38);
    *(undefined4 *)(iVar12 + 0x3c) = uVar9;
    *(undefined4 *)(iVar12 + 0x40) = uVar6;
    *(undefined4 *)(iVar12 + 0x44) = uVar14;
    local_e8 = iVar11;
  }
  local_50 = 0;
  local_6c = (undefined4 *)((undefined4 *)param_4[1]);
  local_68 = (undefined4 *)((undefined4 *)param_4[2]);
  pvVar5 = (void *)((void *)param_4[9]);
  local_64 = param_4[3];
  local_60 = (void *)((void *)param_4[4]);
  local_70 = *param_4;
  local_5c = (void *)((void *)param_4[5]);
  local_58 = param_4[6];
  param_4[1] = 0;
  local_4c = (undefined4 *)((void *)0x0);
  param_4[2] = 0;
  param_4[3] = 0;
  param_4[4] = 0;
  param_4[5] = 0;
  param_4[6] = 0;
  local_40 = 0;
  local_48 = (undefined4 *)(local_dc);
  local_44 = (undefined4 *)(local_dc);
  if (pvVar5 != (void *)0x0) {
    local_44 = (undefined4 *)((undefined4 *)param_4[0xb]);
    local_48 = (undefined4 *)((undefined4 *)param_4[10]);
    local_40 = param_4[0xc];
    *(undefined4 **)((int)pvVar5 + 4) = (undefined4 *)(local_dc);
    param_4[9] = 0;
    param_4[0xc] = 0;
    param_4[10] = param_4 + 8;
    param_4[0xb] = param_4 + 8;
    local_4c = (undefined4 *)(pvVar5);
  }
  local_38 = *(undefined8 *)(param_4 + 0xe);
  local_30 = param_4[0x10];
  uStack_2c = param_4[0x11];
  FUN_001bfbd4((int)(param_1),(int)(local_e8),(int)(param_2),(undefined4 *)(local_d8),(undefined1 *)(param_5));
  puVar1 = (undefined4 *)(local_4c);
  while (puVar1 != (void *)0x0) {
    FUN_0003226c((undefined4)(auStack_54),(void *)(*(void **)((int)puVar1 + 0xc)));
    pvVar5 = (void *)(*(void **)((int)puVar1 + 8));
    operator_delete(puVar1);
    puVar1 = (undefined4 *)(pvVar5);
  }
  if (local_60 != (void *)0x0) {
    operator_delete(local_60);
  }
  if (local_6c != (void *)0x0) {
    operator_delete(local_6c);
  }
  return;
}

