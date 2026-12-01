
undefined4 * FUN_001739d4(undefined4 *param_1,int param_2,int *param_3)

{
  void *pvVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  void *pvVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  void *pvVar13;
  void *pvVar14;
  uint uVar15;
  int *piVar16;
  void *pvVar17;
  void *local_84;
  void *local_80;
  void *local_78;
  int *local_70;
  void *local_6c;
  int aiStack_68 [4];
  void *local_58;
  void *local_54;
  void *local_50;
  int *local_4c;
  void *local_48;
  void *local_44;
  undefined4 local_40;
  int local_3c;
  void *local_38;
  void *local_34;
  void *local_30;
  int *local_2c;
  
  pvVar13 = (void *)((void *)*param_3);
  pvVar14 = (void *)((void *)param_3[2]);
  local_84 = (void *)((void *)param_3[1]);
  local_78 = (void *)((void *)((int)pvVar13 + 0x10));
  piVar16 = (int *)((int *)param_3[3]);
  if (local_78 == pvVar14) {
    local_80 = (void *)((void *)piVar16[1]);
    local_70 = (int *)(piVar16 + 1);
    local_6c = (void *)((void *)((int)local_80 + 0x200));
    local_78 = (void *)(local_80);
  }
  else {
    local_80 = (void *)(local_84);
    local_70 = (int *)(piVar16);
    local_6c = (void *)(pvVar14);
  }
  iVar9 = (int)pvVar13 - (int)local_84;
  iVar11 = *(int *)(param_2 + 0x24);
  pvVar6 = (void *)(*(void **)(param_2 + 0x18));
  pvVar1 = (void *)(*(void **)(param_2 + 0x1c));
  pvVar17 = (void *)(*(void **)(param_2 + 8));
  iVar2 = *(int *)(param_2 + 0x10);
  iVar5 = iVar2 - (int)pvVar17 >> 4;
  uVar3 = (iVar9 >> 4) + (((int)piVar16 - *(int *)(param_2 + 0x14) >> 2) + -1) * 0x20 + iVar5;
  if ((uint)(((int)pvVar6 - (int)pvVar1 >> 4) +
             ((iVar11 - *(int *)(param_2 + 0x14) >> 2) + -1) * 0x20 + iVar5) >> 1 <= uVar3) {
    if (pvVar6 != local_78) {
      local_40 = *(undefined4 *)(param_2 + 0x20);
      local_38 = (void *)(local_78);
      local_34 = (void *)(local_80);
      local_30 = (void *)(local_6c);
      local_2c = (int *)(local_70);
      local_58 = (void *)(pvVar13);
      local_54 = (void *)(local_84);
      local_50 = (void *)(pvVar14);
      local_4c = (int *)(piVar16);
      local_48 = (void *)(pvVar6);
      local_44 = (void *)(pvVar1);
      local_3c = iVar11;
      FUN_001738b8((int *)(aiStack_68),(void *)(local_78),(int)((int)local_80),(int)((int)local_6c),(int *)(local_70),(int)((int)pvVar6),(int)((int)pvVar1),
                   (undefined4)(local_40),(int)(iVar11),(int *)((int *)&local_58));
      pvVar6 = (void *)(*(void **)(param_2 + 0x18));
      pvVar1 = (void *)(*(void **)(param_2 + 0x1c));
    }
    if (pvVar1 == pvVar6) {
      operator_delete(pvVar1);
      pvVar13 = (void *)(*(void **)(param_2 + 8));
      pvVar14 = (void *)(*(void **)(param_2 + 0xc));
      iVar9 = *(int *)(*(int *)(param_2 + 0x24) + -4);
      *(int *)(param_2 + 0x24) = *(int *)(param_2 + 0x24) + -4;
      iVar2 = *(int *)(param_2 + 0x10);
      iVar5 = (int)pvVar13 - (int)pvVar14 >> 4;
      *(int *)(param_2 + 0x1c) = iVar9;
      puVar8 = (undefined4 *)(*(undefined4 **)(param_2 + 0x14));
      *(int *)(param_2 + 0x20) = iVar9 + 0x200;
      *(int *)(param_2 + 0x18) = iVar9 + 0x1f0;
    }
    else {
      pvVar13 = (void *)(*(void **)(param_2 + 8));
      *(int *)(param_2 + 0x18) = (int)pvVar6 + -0x10;
      iVar2 = *(int *)(param_2 + 0x10);
      iVar5 = (int)pvVar13 - (int)*(void **)(param_2 + 0xc) >> 4;
      puVar8 = (undefined4 *)(*(undefined4 **)(param_2 + 0x14));
      pvVar14 = (void *)(*(void **)(param_2 + 0xc));
    }
    goto joined_r0x00173be6;
  }
  if (pvVar17 == pvVar13) {
LAB_00173b30:
    pvVar14 = (void *)(*(void **)(param_2 + 0xc));
    if (pvVar13 != (void *)(iVar2 + -0x10)) {
LAB_00173b3e:
      pvVar13 = (void *)((void *)((int)pvVar13 + 0x10));
      puVar8 = (undefined4 *)(*(undefined4 **)(param_2 + 0x14));
      *(void **)(param_2 + 8) = (void *)(pvVar13);
      iVar5 = (int)pvVar13 - (int)pvVar14 >> 4;
      goto joined_r0x00173be6;
    }
  }
  else {
    if ((int)uVar3 < 1) {
      pvVar13 = (void *)(pvVar17);
      goto LAB_00173b30;
    }
    uVar15 = uVar3;
    while( true ) {
      uVar10 = iVar9 >> 4;
      uVar7 = (int)local_78 - (int)local_80 >> 4;
      pvVar14 = (void *)(pvVar13);
      uVar12 = uVar10;
      if (uVar10 == 0) {
        pvVar14 = (void *)((void *)(piVar16[-1] + 0x200));
        uVar12 = 0x20;
      }
      uVar4 = uVar7;
      pvVar1 = (void *)(local_78);
      if (uVar7 == 0) {
        uVar4 = 0x20;
        pvVar1 = (void *)((void *)(local_70[-1] + 0x200));
      }
      if ((int)uVar15 <= (int)uVar12) {
        uVar12 = uVar15;
      }
      if ((int)uVar4 <= (int)uVar12) {
        uVar12 = uVar4;
      }
      if (uVar12 * 0x10 != 0) {
        memmove((void *)(uVar12 * -0x10 + (int)pvVar1),(void *)((int)pvVar14 + uVar12 * -0x10),
                uVar12 * 0x10);
      }
      uVar10 = uVar10 - uVar12;
      if (uVar10 < 0x20) {
        pvVar13 = (void *)((void *)((int)pvVar13 + uVar12 * -0x10));
      }
      else {
        if ((int)uVar10 < 1) {
          uVar4 = ~(~uVar10 >> 5);
        }
        else {
          uVar4 = (int)uVar10 >> 5;
        }
        piVar16 = (int *)(piVar16 + uVar4);
        local_84 = (void *)((void *)*piVar16);
        pvVar13 = (void *)((void *)((int)local_84 + (uVar10 + uVar4 * -0x20) * 0x10));
      }
      uVar7 = uVar7 - uVar12;
      if (uVar7 < 0x20) {
        local_78 = (void *)((void *)((int)local_78 + uVar12 * -0x10));
      }
      else {
        if ((int)uVar7 < 1) {
          uVar10 = ~(~uVar7 >> 5);
        }
        else {
          uVar10 = (int)uVar7 >> 5;
        }
        local_70 = (int *)(local_70 + uVar10);
        local_80 = (void *)((void *)*local_70);
        local_78 = (void *)((void *)((int)local_80 + (uVar7 + uVar10 * -0x20) * 0x10));
      }
      uVar15 = uVar15 - uVar12;
      if ((int)uVar15 < 1) break;
      iVar9 = (int)pvVar13 - (int)local_84;
    }
    iVar2 = *(int *)(param_2 + 0x10);
    pvVar13 = (void *)(*(void **)(param_2 + 8));
    pvVar14 = (void *)(*(void **)(param_2 + 0xc));
    if (pvVar13 != (void *)(iVar2 + -0x10)) goto LAB_00173b3e;
  }
  operator_delete(pvVar14);
  iVar5 = 0;
  pvVar13 = (void *)(*(void **)(*(int *)(param_2 + 0x14) + 4));
  puVar8 = (undefined4 *)((undefined4 *)(*(int *)(param_2 + 0x14) + 4));
  *(undefined4 **)(param_2 + 0x14) = (undefined4 *)(puVar8);
  iVar2 = (int)pvVar13 + 0x200;
  *(void **)(param_2 + 0xc) = (void *)(pvVar13);
  *(void **)(param_2 + 8) = (void *)(pvVar13);
  *(int *)(param_2 + 0x10) = iVar2;
  pvVar14 = (void *)(pvVar13);
joined_r0x00173be6:
  uVar15 = iVar5 + uVar3;
  if (uVar15 < 0x20) {
    pvVar13 = (void *)((void *)((int)pvVar13 + uVar3 * 0x10));
  }
  else {
    if ((int)uVar15 < 1) {
      uVar3 = ~(~uVar15 >> 5);
    }
    else {
      uVar3 = (int)uVar15 >> 5;
    }
    puVar8 = (undefined4 *)(puVar8 + uVar3);
    pvVar14 = (void *)((void *)*puVar8);
    iVar2 = (int)pvVar14 + 0x200;
    pvVar13 = (void *)((void *)((int)pvVar14 + (uVar15 + uVar3 * -0x20) * 0x10));
  }
  *param_1 = pvVar13;
  param_1[1] = pvVar14;
  param_1[2] = iVar2;
  param_1[3] = puVar8;
  return (undefined4 *)(param_1);
}

