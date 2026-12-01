
void FUN_001bfbd4(int param_1,int param_2,int param_3,undefined4 *param_4,undefined1 *param_5)

{
  void *pvVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  void *pvVar14;
  uint uVar15;
  uint uVar16;
  undefined8 uVar17;
  int local_d8;
  int local_d4;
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
  undefined4 local_38;
  undefined4 uStack_34;
  undefined8 local_30;
  
  if (param_3 < param_2) {
    local_d4 = param_2;
    while( true ) {
      local_d8 = (local_d4 + -1) / 2;
      local_6c = (undefined4 *)((undefined4 *)0x0);
      local_68 = (undefined4 *)((undefined4 *)0x0);
      puVar13 = (undefined4 *)((undefined4 *)(param_1 + local_d8 * 0x48));
      local_70 = *(undefined4 *)(param_1 + local_d8 * 0x48);
      local_64 = 0;
      puVar6 = (undefined4 *)((undefined4 *)puVar13[2]);
      puVar8 = (undefined4 *)((undefined4 *)puVar13[1]);
      uVar15 = (int)puVar6 - (int)puVar8;
      puVar2 = (undefined4 *)((undefined4 *)0x0);
      if ((int)uVar15 >> 3 != 0) {
        if (0x1fffffff < (uint)((int)uVar15 >> 3)) {
                    /* WARNING: Subroutine does not return */
          std____throw_bad_alloc();
        }
        puVar2 = (undefined4 *)(operator_new(uVar15));
        puVar8 = (undefined4 *)((undefined4 *)puVar13[1]);
        puVar6 = (undefined4 *)((undefined4 *)puVar13[2]);
      }
      local_64 = uVar15 + (int)puVar2;
      local_68 = (undefined4 *)(puVar2);
      if (puVar8 != puVar6) {
        puVar9 = (undefined4 *)(puVar8);
        puVar12 = (undefined4 *)(puVar2);
        do {
          if (puVar12 != (undefined4 *)0x0) {
            *puVar12 = *puVar9;
            puVar12[1] = puVar9[1];
          }
          puVar9 = (undefined4 *)(puVar9 + 2);
          puVar12 = (undefined4 *)(puVar12 + 2);
        } while (puVar9 != puVar6);
        local_68 = (undefined4 *)((undefined4 *)((int)puVar2 + ((int)puVar9 - (int)(puVar8 + 2) & 0xfffffff8U) + 8))
        ;
      }
      pvVar1 = (void *)((void *)puVar13[4]);
      local_60 = (void *)((void *)0x0);
      uVar15 = puVar13[5] - (int)pvVar1;
      local_5c = (void *)((void *)0x0);
      local_58 = 0;
      local_6c = (undefined4 *)(puVar2);
      if ((int)uVar15 >> 2 == 0) {
        iVar5 = 0;
        local_5c = (void *)((void *)0x0);
        uVar16 = uVar15;
      }
      else {
        if (0x3fffffff < (uint)((int)uVar15 >> 2)) {
                    /* WARNING: Subroutine does not return */
          std____throw_bad_alloc();
        }
        local_5c = (void *)(operator_new(uVar15));
        pvVar1 = (void *)((void *)puVar13[4]);
        uVar16 = puVar13[5] - (int)pvVar1;
        iVar5 = (int)uVar16 >> 2;
      }
      local_58 = uVar15 + (int)local_5c;
      local_60 = (void *)(local_5c);
      if (iVar5 != 0) {
        local_5c = (void *)(memmove(local_5c,pvVar1,uVar16));
      }
      local_5c = (void *)((void *)((int)local_5c + uVar16));
      local_4c = (undefined4 *)((undefined4 *)0x0);
      local_50 = 0;
      local_40 = 0;
      local_48 = (undefined4 *)(&local_50);
      local_44 = (undefined4 *)(&local_50);
      if ((undefined4 *)puVar13[9] != (undefined4 *)0x0) {
        local_b8 = (undefined1 *)(auStack_54);
        local_4c = (undefined4 *)(FUN_0012e85c((undefined4)(auStack_54),(undefined4 *)((undefined4 *)puVar13[9]),(undefined4)(&local_50),(undefined4)(&local_b8)));
        local_48 = (undefined4 *)(local_4c);
        while (local_44 = (undefined4 *)(local_4c), (undefined4 *)local_48[2] != (undefined4 *)0x0) {
          local_48 = (undefined4 *)((undefined4 *)local_48[2]);
        }
        while ((undefined4 *)local_44[3] != (undefined4 *)0x0) {
          local_44 = (undefined4 *)((undefined4 *)local_44[3]);
        }
        local_40 = puVar13[0xc];
      }
      puVar6 = (undefined4 *)((undefined4 *)param_4[2]);
      puVar8 = (undefined4 *)((undefined4 *)param_4[1]);
      local_38 = puVar13[0xe];
      uStack_34 = puVar13[0xf];
      local_30 = *(undefined8 *)(puVar13 + 0x10);
      uVar15 = (int)puVar6 - (int)puVar8;
      local_b4 = (undefined4 *)((undefined4 *)0x0);
      local_b8 = (undefined1 *)((undefined1 *)*param_4);
      local_b0 = (undefined4 *)((undefined4 *)0x0);
      local_ac = 0;
      puVar2 = (undefined4 *)((undefined4 *)0x0);
      if ((int)uVar15 >> 3 != 0) {
        if (0x1fffffff < (uint)((int)uVar15 >> 3)) {
                    /* WARNING: Subroutine does not return */
          std____throw_bad_alloc();
        }
        puVar2 = (undefined4 *)(operator_new(uVar15));
        puVar8 = (undefined4 *)((undefined4 *)param_4[1]);
        puVar6 = (undefined4 *)((undefined4 *)param_4[2]);
      }
      local_ac = uVar15 + (int)puVar2;
      local_b0 = (undefined4 *)(puVar2);
      if (puVar8 != puVar6) {
        puVar9 = (undefined4 *)(puVar2);
        puVar12 = (undefined4 *)(puVar8);
        do {
          if (puVar9 != (undefined4 *)0x0) {
            *puVar9 = *puVar12;
            puVar9[1] = puVar12[1];
          }
          puVar12 = (undefined4 *)(puVar12 + 2);
          puVar9 = (undefined4 *)(puVar9 + 2);
        } while (puVar12 != puVar6);
        local_b0 = (undefined4 *)((undefined4 *)
                   ((int)puVar2 + ((int)puVar12 - (int)(puVar8 + 2) & 0xfffffff8U) + 8));
      }
      pvVar1 = (void *)((void *)param_4[4]);
      local_a8 = (void *)((void *)0x0);
      uVar15 = param_4[5] - (int)pvVar1;
      local_a4 = (void *)((void *)0x0);
      local_a0 = 0;
      local_b4 = (undefined4 *)(puVar2);
      if ((int)uVar15 >> 2 == 0) {
        iVar5 = 0;
        local_a4 = (void *)((void *)0x0);
        uVar16 = uVar15;
      }
      else {
        if (0x3fffffff < (uint)((int)uVar15 >> 2)) {
                    /* WARNING: Subroutine does not return */
          std____throw_bad_alloc();
        }
        local_a4 = (void *)(operator_new(uVar15));
        pvVar1 = (void *)((void *)param_4[4]);
        uVar16 = param_4[5] - (int)pvVar1;
        iVar5 = (int)uVar16 >> 2;
      }
      local_a0 = uVar15 + (int)local_a4;
      local_a8 = (void *)(local_a4);
      if (iVar5 != 0) {
        local_a4 = (void *)(memmove(local_a4,pvVar1,uVar16));
      }
      local_90 = (undefined4 *)(&local_98);
      local_a4 = (void *)((void *)((int)local_a4 + uVar16));
      local_98 = 0;
      local_88 = 0;
      local_94 = (undefined4 *)((undefined4 *)0x0);
      local_8c = (undefined4 *)(local_90);
      if ((undefined4 *)param_4[9] != (undefined4 *)0x0) {
        local_bc = (undefined1 *)(auStack_9c);
        local_94 = (undefined4 *)(FUN_0012e85c((undefined4)(local_bc),(undefined4 *)((undefined4 *)param_4[9]),(undefined4)(local_90),(undefined4)(&local_bc)));
        local_90 = (undefined4 *)(local_94);
        while (local_8c = (undefined4 *)(local_94), (undefined4 *)local_90[2] != (undefined4 *)0x0) {
          local_90 = (undefined4 *)((undefined4 *)local_90[2]);
        }
        while ((undefined4 *)local_8c[3] != (undefined4 *)0x0) {
          local_8c = (undefined4 *)((undefined4 *)local_8c[3]);
        }
        local_88 = param_4[0xc];
      }
      local_80 = param_4[0xe];
      uStack_7c = param_4[0xf];
      local_78 = param_4[0x10];
      uStack_74 = param_4[0x11];
      iVar5 = (*(code *)param_5)(&local_70,&local_b8);
      puVar2 = (undefined4 *)(local_94);
      while (puVar2 != (undefined4 *)0x0) {
        FUN_0003226c((undefined4)(auStack_9c),(void *)((void *)puVar2[3]));
        puVar6 = (undefined4 *)((undefined4 *)puVar2[2]);
        operator_delete(puVar2);
        puVar2 = (undefined4 *)(puVar6);
      }
      if (local_a8 != (void *)0x0) {
        operator_delete(local_a8);
      }
      puVar2 = (undefined4 *)(local_4c);
      if (local_b4 != (undefined4 *)0x0) {
        operator_delete(local_b4);
        puVar2 = (undefined4 *)(local_4c);
      }
      while (puVar2 != (undefined4 *)0x0) {
        FUN_0003226c((undefined4)(auStack_54),(void *)((void *)puVar2[3]));
        puVar6 = (undefined4 *)((undefined4 *)puVar2[2]);
        operator_delete(puVar2);
        puVar2 = (undefined4 *)(puVar6);
      }
      if (local_60 != (void *)0x0) {
        operator_delete(local_60);
      }
      if (local_6c != (undefined4 *)0x0) {
        operator_delete(local_6c);
      }
      if (iVar5 == 0) break;
      iVar5 = param_1 + local_d4 * 0x48;
      *(undefined4 *)(param_1 + local_d4 * 0x48) = *(undefined4 *)(param_1 + local_d8 * 0x48);
      pvVar1 = (void *)(*(void **)(iVar5 + 4));
      *(undefined4 *)(iVar5 + 8) = 0;
      *(undefined4 *)(iVar5 + 0xc) = 0;
      *(undefined4 *)(iVar5 + 4) = 0;
      *(undefined4 *)(iVar5 + 4) = puVar13[1];
      puVar13[1] = 0;
      uVar4 = *(undefined4 *)(iVar5 + 8);
      *(undefined4 *)(iVar5 + 8) = puVar13[2];
      puVar13[2] = uVar4;
      uVar4 = *(undefined4 *)(iVar5 + 0xc);
      *(undefined4 *)(iVar5 + 0xc) = puVar13[3];
      puVar13[3] = uVar4;
      if (pvVar1 != (void *)0x0) {
        operator_delete(pvVar1);
      }
      *(undefined4 *)(iVar5 + 0x14) = 0;
      *(undefined4 *)(iVar5 + 0x18) = 0;
      pvVar1 = (void *)(*(void **)(iVar5 + 0x10));
      *(undefined4 *)(iVar5 + 0x10) = 0;
      *(undefined4 *)(iVar5 + 0x10) = puVar13[4];
      puVar13[4] = 0;
      uVar4 = *(undefined4 *)(iVar5 + 0x14);
      *(undefined4 *)(iVar5 + 0x14) = puVar13[5];
      puVar13[5] = uVar4;
      uVar4 = *(undefined4 *)(iVar5 + 0x18);
      *(undefined4 *)(iVar5 + 0x18) = puVar13[6];
      puVar13[6] = uVar4;
      if (pvVar1 != (void *)0x0) {
        operator_delete(pvVar1);
      }
      pvVar1 = (void *)(*(void **)(iVar5 + 0x24));
      while (pvVar1 != (void *)0x0) {
        FUN_0003226c((undefined4)(iVar5 + 0x1c),(void *)(*(void **)((int)pvVar1 + 0xc)));
        pvVar14 = (void *)(*(void **)((int)pvVar1 + 8));
        operator_delete(pvVar1);
        pvVar1 = (void *)(pvVar14);
      }
      iVar10 = iVar5 + 0x20;
      *(undefined4 *)(iVar5 + 0x24) = 0;
      *(int *)(iVar5 + 0x28) = iVar10;
      *(int *)(iVar5 + 0x2c) = iVar10;
      iVar3 = puVar13[9];
      *(undefined4 *)(iVar5 + 0x30) = 0;
      if (iVar3 != 0) {
        *(int *)(iVar5 + 0x24) = iVar3;
        uVar4 = puVar13[0xc];
        *(undefined4 *)(iVar5 + 0x28) = puVar13[10];
        *(undefined4 *)(iVar5 + 0x2c) = puVar13[0xb];
        *(int *)(iVar3 + 4) = iVar10;
        puVar13[9] = 0;
        puVar13[10] = puVar13 + 8;
        puVar13[0xb] = puVar13 + 8;
        *(undefined4 *)(iVar5 + 0x30) = uVar4;
        puVar13[0xc] = 0;
      }
      uVar4 = puVar13[0x11];
      uVar17 = *(undefined8 *)(puVar13 + 0xe);
      *(undefined4 *)(iVar5 + 0x40) = puVar13[0x10];
      *(undefined4 *)(iVar5 + 0x44) = uVar4;
      *(undefined8 *)(iVar5 + 0x38) = uVar17;
      if (local_d8 <= param_3) goto LAB_001bfbee;
      local_d4 = local_d8;
    }
    puVar13 = (undefined4 *)((undefined4 *)(param_1 + local_d4 * 0x48));
  }
  else {
    puVar13 = (undefined4 *)((undefined4 *)(param_1 + param_2 * 0x48));
  }
LAB_001bfbee:
  uVar4 = *param_4;
  pvVar1 = (void *)((void *)puVar13[1]);
  puVar13[3] = 0;
  puVar13[2] = 0;
  puVar13[1] = 0;
  uVar7 = param_4[1];
  *puVar13 = uVar4;
  puVar13[1] = uVar7;
  param_4[1] = 0;
  uVar4 = puVar13[2];
  puVar13[2] = param_4[2];
  param_4[2] = uVar4;
  uVar4 = puVar13[3];
  puVar13[3] = param_4[3];
  param_4[3] = uVar4;
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
  }
  pvVar1 = (void *)((void *)puVar13[4]);
  puVar13[6] = 0;
  puVar13[5] = 0;
  puVar13[4] = 0;
  puVar13[4] = param_4[4];
  param_4[4] = 0;
  uVar4 = puVar13[5];
  puVar13[5] = param_4[5];
  param_4[5] = uVar4;
  uVar4 = puVar13[6];
  puVar13[6] = param_4[6];
  param_4[6] = uVar4;
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
  }
  pvVar1 = (void *)((void *)puVar13[9]);
  while (pvVar1 != (void *)0x0) {
    FUN_0003226c((undefined4)(puVar13 + 7),(void *)(*(void **)((int)pvVar1 + 0xc)));
    pvVar14 = (void *)(*(void **)((int)pvVar1 + 8));
    operator_delete(pvVar1);
    pvVar1 = (void *)(pvVar14);
  }
  puVar2 = (undefined4 *)(puVar13 + 8);
  puVar13[9] = 0;
  puVar13[10] = puVar2;
  puVar13[0xb] = puVar2;
  iVar5 = param_4[9];
  puVar13[0xc] = 0;
  if (iVar5 != 0) {
    puVar13[9] = iVar5;
    uVar4 = param_4[0xc];
    puVar13[10] = param_4[10];
    puVar13[0xb] = param_4[0xb];
    *(undefined4 **)(iVar5 + 4) = (undefined4 *)(puVar2);
    param_4[9] = 0;
    param_4[10] = param_4 + 8;
    param_4[0xb] = param_4 + 8;
    puVar13[0xc] = uVar4;
    param_4[0xc] = 0;
  }
  uVar4 = param_4[0xf];
  uVar7 = param_4[0x10];
  uVar11 = param_4[0x11];
  puVar13[0xe] = param_4[0xe];
  puVar13[0xf] = uVar4;
  puVar13[0x10] = uVar7;
  puVar13[0x11] = uVar11;
  return;
}

