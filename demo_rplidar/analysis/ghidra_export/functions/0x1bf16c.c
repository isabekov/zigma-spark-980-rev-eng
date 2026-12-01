
void FUN_001bf16c(undefined4 *param_1,undefined1 *param_2)

{
  undefined4 *puVar1;
  void *pvVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint uVar11;
  void *pvVar12;
  undefined4 *puVar13;
  undefined1 *local_108;
  undefined1 *local_104;
  undefined4 local_100;
  undefined4 *local_fc;
  undefined4 *local_f8;
  void *local_f4;
  void *local_f0;
  int local_ec;
  undefined4 local_e8;
  undefined4 local_e0;
  undefined4 *local_dc;
  undefined4 *local_d8;
  undefined4 *local_d4;
  undefined4 local_d0;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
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
  undefined8 local_80;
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
  undefined8 local_30;
  
  local_f4 = (void *)((void *)param_1[3]);
  puVar9 = (undefined4 *)((undefined4 *)param_1[9]);
  local_f0 = (void *)((void *)param_1[4]);
  local_f8 = (undefined4 *)((undefined4 *)param_1[2]);
  local_ec = param_1[5];
  local_100 = *param_1;
  local_fc = (undefined4 *)((undefined4 *)param_1[1]);
  local_e8 = param_1[6];
  local_e0 = 0;
  local_d0 = 0;
  puVar8 = (undefined4 *)(param_1 + 8);
  local_dc = (undefined4 *)((undefined4 *)0x0);
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  local_d8 = (undefined4 *)(&local_e0);
  local_d4 = (undefined4 *)(&local_e0);
  if (puVar9 != (undefined4 *)0x0) {
    local_d8 = (undefined4 *)((undefined4 *)param_1[10]);
    local_d0 = param_1[0xc];
    local_d4 = (undefined4 *)((undefined4 *)param_1[0xb]);
    puVar9[1] = &local_e0;
    param_1[9] = 0;
    param_1[0xc] = 0;
    param_1[10] = puVar8;
    param_1[0xb] = puVar8;
    local_dc = (undefined4 *)(puVar9);
  }
  local_c8 = param_1[0xe];
  uStack_c4 = param_1[0xf];
  local_c0 = param_1[0x10];
  uStack_bc = param_1[0x11];
  while( true ) {
    uVar10 = (int)local_f8 - (int)local_fc;
    local_6c = (undefined4 *)((undefined4 *)0x0);
    local_68 = (undefined4 *)((undefined4 *)0x0);
    local_64 = 0;
    puVar9 = (undefined4 *)((undefined4 *)0x0);
    local_70 = local_100;
    if ((int)uVar10 >> 3 != 0) {
      if (0x1fffffff < (uint)((int)uVar10 >> 3)) {
                    /* WARNING: Subroutine does not return */
        std____throw_bad_alloc();
      }
      puVar9 = (undefined4 *)(operator_new(uVar10));
    }
    local_64 = (int)puVar9 + uVar10;
    local_68 = (undefined4 *)(puVar9);
    if (local_fc != local_f8) {
      puVar1 = (undefined4 *)(puVar9);
      puVar13 = (undefined4 *)(local_fc);
      do {
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = *puVar13;
          puVar1[1] = puVar13[1];
        }
        puVar13 = (undefined4 *)(puVar13 + 2);
        puVar1 = (undefined4 *)(puVar1 + 2);
      } while (puVar13 != local_f8);
      local_68 = (undefined4 *)((undefined4 *)
                 ((int)puVar9 + ((int)puVar13 - (int)(local_fc + 2) & 0xfffffff8U) + 8));
    }
    local_60 = (void *)((void *)0x0);
    uVar10 = local_ec - (int)local_f0;
    local_5c = (void *)((void *)0x0);
    local_58 = 0;
    local_6c = (undefined4 *)(puVar9);
    if ((int)uVar10 >> 2 == 0) {
      iVar6 = 0;
      local_5c = (void *)((void *)0x0);
      uVar11 = uVar10;
    }
    else {
      if (0x3fffffff < (uint)((int)uVar10 >> 2)) {
                    /* WARNING: Subroutine does not return */
        std____throw_bad_alloc();
      }
      local_5c = (void *)(operator_new(uVar10));
      uVar11 = local_ec - (int)local_f0;
      iVar6 = (int)uVar11 >> 2;
    }
    local_58 = (int)local_5c + uVar10;
    local_60 = (void *)(local_5c);
    if (iVar6 != 0) {
      local_5c = (void *)(memmove(local_5c,local_f0,uVar11));
    }
    local_5c = (void *)((void *)((int)local_5c + uVar11));
    local_4c = (undefined4 *)((undefined4 *)0x0);
    local_50 = 0;
    local_40 = 0;
    local_48 = (undefined4 *)(&local_50);
    local_44 = (undefined4 *)(&local_50);
    if (local_dc != (undefined4 *)0x0) {
      local_108 = (undefined1 *)(auStack_54);
      local_4c = (undefined4 *)(FUN_0012e85c((undefined4)(auStack_54),(undefined4 *)(local_dc),(undefined4)(&local_50),(undefined4)(&local_108)));
      local_48 = (undefined4 *)(local_4c);
      while (local_44 = (undefined4 *)(local_4c), (undefined4 *)local_48[2] != (undefined4 *)0x0) {
        local_48 = (undefined4 *)((undefined4 *)local_48[2]);
      }
      while ((undefined4 *)local_44[3] != (undefined4 *)0x0) {
        local_44 = (undefined4 *)((undefined4 *)local_44[3]);
      }
      local_40 = local_d0;
    }
    puVar13 = (undefined4 *)((undefined4 *)puVar8[-0x18]);
    puVar1 = (undefined4 *)((undefined4 *)puVar8[-0x19]);
    local_38 = CONCAT44(uStack_c4,local_c8);
    local_30 = CONCAT44(uStack_bc,local_c0);
    uVar10 = (int)puVar13 - (int)puVar1;
    local_b8 = puVar8[-0x1a];
    local_b4 = (undefined4 *)((undefined4 *)0x0);
    local_b0 = (undefined4 *)((undefined4 *)0x0);
    local_ac = 0;
    puVar9 = (undefined4 *)((undefined4 *)0x0);
    if ((int)uVar10 >> 3 != 0) {
      if (0x1fffffff < (uint)((int)uVar10 >> 3)) {
                    /* WARNING: Subroutine does not return */
        std____throw_bad_alloc();
      }
      puVar9 = (undefined4 *)(operator_new(uVar10));
      puVar1 = (undefined4 *)((undefined4 *)puVar8[-0x19]);
      puVar13 = (undefined4 *)((undefined4 *)puVar8[-0x18]);
    }
    local_ac = (int)puVar9 + uVar10;
    local_b0 = (undefined4 *)(puVar9);
    if (puVar1 != puVar13) {
      puVar4 = (undefined4 *)(puVar9);
      puVar7 = (undefined4 *)(puVar1);
      do {
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = *puVar7;
          puVar4[1] = puVar7[1];
        }
        puVar7 = (undefined4 *)(puVar7 + 2);
        puVar4 = (undefined4 *)(puVar4 + 2);
      } while (puVar7 != puVar13);
      local_b0 = (undefined4 *)((undefined4 *)((int)puVar9 + ((int)puVar7 - (int)(puVar1 + 2) & 0xfffffff8U) + 8));
    }
    pvVar2 = (void *)((void *)puVar8[-0x16]);
    local_a8 = (void *)((void *)0x0);
    uVar10 = puVar8[-0x15] - (int)pvVar2;
    local_a4 = (void *)((void *)0x0);
    local_a0 = 0;
    local_b4 = (undefined4 *)(puVar9);
    if ((int)uVar10 >> 2 == 0) {
      iVar6 = 0;
      local_a4 = (void *)((void *)0x0);
      uVar11 = uVar10;
    }
    else {
      if (0x3fffffff < (uint)((int)uVar10 >> 2)) {
                    /* WARNING: Subroutine does not return */
        std____throw_bad_alloc();
      }
      local_a4 = (void *)(operator_new(uVar10));
      pvVar2 = (void *)((void *)puVar8[-0x16]);
      uVar11 = puVar8[-0x15] - (int)pvVar2;
      iVar6 = (int)uVar11 >> 2;
    }
    local_a0 = (int)local_a4 + uVar10;
    local_a8 = (void *)(local_a4);
    if (iVar6 != 0) {
      local_a4 = (void *)(memmove(local_a4,pvVar2,uVar11));
    }
    local_90 = (undefined4 *)(&local_98);
    local_a4 = (void *)((void *)((int)local_a4 + uVar11));
    local_98 = 0;
    local_88 = 0;
    local_94 = (undefined4 *)((undefined4 *)0x0);
    local_8c = (undefined4 *)(local_90);
    if ((undefined4 *)puVar8[-0x11] != (undefined4 *)0x0) {
      local_104 = (undefined1 *)(auStack_9c);
      local_94 = (undefined4 *)(FUN_0012e85c((undefined4)(local_104),(undefined4 *)((undefined4 *)puVar8[-0x11]),(undefined4)(local_90),(undefined4)(&local_104)));
      local_90 = (undefined4 *)(local_94);
      while (local_8c = (undefined4 *)(local_94), (undefined4 *)local_90[2] != (undefined4 *)0x0) {
        local_90 = (undefined4 *)((undefined4 *)local_90[2]);
      }
      while ((undefined4 *)local_8c[3] != (undefined4 *)0x0) {
        local_8c = (undefined4 *)((undefined4 *)local_8c[3]);
      }
      local_88 = puVar8[-0xe];
    }
    local_78 = puVar8[-10];
    uStack_74 = puVar8[-9];
    local_80 = *(undefined8 *)(puVar8 + -0xc);
    pvVar2 = (void *)((void *)(*(code *)param_2)(&local_70,&local_b8));
    puVar9 = (undefined4 *)(local_94);
    while (puVar9 != (undefined4 *)0x0) {
      FUN_0003226c((undefined4)(auStack_9c),(void *)((void *)puVar9[3]));
      puVar1 = (undefined4 *)((undefined4 *)puVar9[2]);
      operator_delete(puVar9);
      puVar9 = (undefined4 *)(puVar1);
    }
    if (local_a8 != (void *)0x0) {
      operator_delete(local_a8);
    }
    puVar9 = (undefined4 *)(local_4c);
    if (local_b4 != (undefined4 *)0x0) {
      operator_delete(local_b4);
      puVar9 = (undefined4 *)(local_4c);
    }
    while (puVar9 != (undefined4 *)0x0) {
      FUN_0003226c((undefined4)(auStack_54),(void *)((void *)puVar9[3]));
      puVar1 = (undefined4 *)((undefined4 *)puVar9[2]);
      operator_delete(puVar9);
      puVar9 = (undefined4 *)(puVar1);
    }
    if (local_60 != (void *)0x0) {
      operator_delete(local_60);
    }
    if (local_6c != (undefined4 *)0x0) {
      operator_delete(local_6c);
    }
    if (pvVar2 == (void *)0x0) break;
    pvVar2 = (void *)((void *)puVar8[-7]);
    uVar3 = puVar8[-0x19];
    puVar8[-0x19] = 0;
    puVar8[-7] = uVar3;
    puVar8[-8] = puVar8[-0x1a];
    puVar8[-6] = puVar8[-0x18];
    puVar8[-0x18] = 0;
    puVar8[-5] = puVar8[-0x17];
    puVar8[-0x17] = 0;
    if (pvVar2 != (void *)0x0) {
      operator_delete(pvVar2);
    }
    pvVar2 = (void *)((void *)puVar8[-4]);
    uVar3 = puVar8[-0x16];
    uVar5 = puVar8[-0x15];
    puVar8[-0x16] = 0;
    puVar8[-0x15] = 0;
    puVar8[-4] = uVar3;
    puVar8[-3] = uVar5;
    puVar8[-2] = puVar8[-0x14];
    puVar8[-0x14] = 0;
    if (pvVar2 != (void *)0x0) {
      operator_delete(pvVar2);
    }
    pvVar2 = (void *)((void *)puVar8[1]);
    while (pvVar2 != (void *)0x0) {
      FUN_0003226c((undefined4)(puVar8 + -1),(void *)(*(void **)((int)pvVar2 + 0xc)));
      pvVar12 = (void *)(*(void **)((int)pvVar2 + 8));
      operator_delete(pvVar2);
      pvVar2 = (void *)(pvVar12);
    }
    iVar6 = puVar8[-0x11];
    puVar8[1] = 0;
    puVar8[2] = puVar8;
    puVar8[3] = puVar8;
    puVar8[4] = 0;
    if (iVar6 != 0) {
      uVar3 = puVar8[-0xe];
      puVar8[1] = iVar6;
      puVar8[2] = puVar8[-0x10];
      puVar8[3] = puVar8[-0xf];
      *(undefined4 **)(iVar6 + 4) = (undefined4 *)(puVar8);
      puVar8[-0x11] = 0;
      puVar8[4] = uVar3;
      puVar8[-0xe] = 0;
      puVar8[-0x10] = puVar8 + -0x12;
      puVar8[-0xf] = puVar8 + -0x12;
    }
    puVar8[8] = puVar8[-10];
    puVar8[9] = puVar8[-9];
    puVar8[6] = puVar8[-0xc];
    puVar8[7] = puVar8[-0xb];
    puVar8 = (undefined4 *)(puVar8 + -0x12);
  }
  pvVar12 = (void *)((void *)puVar8[-7]);
  puVar8[-7] = local_fc;
  puVar8[-8] = local_100;
  puVar8[-6] = local_f8;
  puVar8[-5] = local_f4;
  local_fc = (undefined4 *)(pvVar2);
  local_f8 = (undefined4 *)(pvVar2);
  local_f4 = (void *)(pvVar2);
  if (pvVar12 != (void *)0x0) {
    operator_delete(pvVar12);
  }
  pvVar2 = (void *)((void *)puVar8[-4]);
  puVar8[-4] = local_f0;
  puVar8[-3] = local_ec;
  puVar8[-2] = local_e8;
  local_f0 = (void *)((void *)0x0);
  local_ec = 0;
  local_e8 = 0;
  if (pvVar2 != (void *)0x0) {
    operator_delete(pvVar2);
  }
  pvVar2 = (void *)((void *)puVar8[1]);
  while (pvVar2 != (void *)0x0) {
    FUN_0003226c((undefined4)(puVar8 + -1),(void *)(*(void **)((int)pvVar2 + 0xc)));
    pvVar12 = (void *)(*(void **)((int)pvVar2 + 8));
    operator_delete(pvVar2);
    pvVar2 = (void *)(pvVar12);
  }
  puVar8[1] = 0;
  puVar8[4] = 0;
  puVar8[2] = puVar8;
  puVar8[3] = puVar8;
  if (local_dc != (undefined4 *)0x0) {
    puVar8[1] = local_dc;
    puVar8[2] = local_d8;
    puVar8[3] = local_d4;
    local_dc[1] = puVar8;
    puVar8[4] = local_d0;
  }
  puVar8[6] = local_c8;
  puVar8[7] = uStack_c4;
  puVar8[8] = local_c0;
  puVar8[9] = uStack_bc;
  if (local_f0 != (void *)0x0) {
    operator_delete(local_f0);
  }
  if (local_fc != (void *)0x0) {
    operator_delete(local_fc);
  }
  return;
}

