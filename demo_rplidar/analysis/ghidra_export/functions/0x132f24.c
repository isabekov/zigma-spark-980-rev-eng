
undefined4 * FUN_00132f24(undefined4 *param_1,undefined4 param_2)

{
  bool bVar1;
  void *pvVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 *local_84;
  undefined4 *local_80;
  undefined4 local_7c;
  void *local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 auStack_6c [5];
  undefined1 **local_58;
  undefined4 local_54;
  undefined4 **local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined1 **local_44;
  undefined4 local_40;
  void **local_3c;
  undefined4 local_38;
  undefined4 local_34;
  
  local_84 = (undefined4 *)((undefined4 *)0x0);
  local_80 = (undefined4 *)((undefined4 *)0x0);
  local_7c = 0;
  local_78 = (void *)((void *)0x0);
  local_74 = 0;
  local_70 = 0;
  opencv_282bc8((undefined4 *)(auStack_6c),(undefined4)(param_2));
  local_50 = (undefined4 **)(&local_84);
  local_54 = 0x8004000c;
  local_4c = 0;
  local_48 = 0;
  local_38 = 0;
  local_34 = 0;
  local_8c = 0;
  local_88 = 0;
  local_3c = (void **)(&local_78);
  local_58 = (undefined1 **)((undefined1 **)&DAT_004651c8);
  local_44 = (undefined1 **)((undefined1 **)&DAT_004651c8);
  local_40 = 0x8003001c;
  opencv_35aa14((undefined4 *)(auStack_6c),(int *)((int *)&local_58),(int *)((int *)&local_44),(undefined4)(0),(undefined4)(1),(undefined4 *)(&local_8c));
  pvVar2 = (void *)(local_78);
  local_78 = (void *)((void *)0x0);
  local_74 = 0;
  local_70 = 0;
  if (pvVar2 != (void *)0x0) {
    operator_delete(pvVar2);
  }
  iVar5 = ((int)local_80 - (int)local_84 >> 2) * -0x55555555;
  if (iVar5 == 0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  else {
    if (iVar5 < 2) {
      iVar5 = 0;
    }
    else {
      iVar10 = 0xc;
      iVar8 = 1;
      iVar12 = 0;
      do {
        iVar5 = iVar12 * 0xc;
        local_54 = 0x8003000c;
        local_50 = (undefined4 **)((undefined4 **)(local_84 + iVar12 * 3));
        local_4c = 0;
        local_48 = 0;
        local_58 = (undefined1 **)(&PTR_FUN_0028c4bc_1_00465190);
        uVar13 = opencv_35c1c8((undefined4 *)(&local_58),(undefined4)(0));
        local_3c = (void **)((void **)((int)local_84 + iVar10));
        local_40 = 0x8003000c;
        local_38 = 0;
        local_34 = 0;
        local_44 = (undefined1 **)(&PTR_FUN_0028c4bc_1_00465190);
        uVar14 = opencv_35c1c8((undefined4 *)(&local_44),(undefined4)(0));
        bVar1 = BITCAST(double, CONCAT44(extraout_s1,uVar13)) < BITCAST(double, CONCAT44(extraout_s1_00,uVar14));
        if (bVar1) {
          iVar12 = iVar8;
        }
        iVar8 = iVar8 + 1;
        if (bVar1) {
          iVar5 = iVar10;
        }
        iVar10 = iVar10 + 0xc;
      } while (iVar8 < ((int)local_80 - (int)local_84 >> 2) * -0x55555555);
    }
    puVar9 = (undefined4 *)((undefined4 *)((int)local_84 + iVar5));
    uVar7 = puVar9[1] - *(int *)((int)local_84 + iVar5);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    puVar3 = (undefined4 *)((undefined4 *)0x0);
    if ((int)uVar7 >> 3 != 0) {
      if (0x1fffffff < (uint)((int)uVar7 >> 3)) {
                    /* WARNING: Subroutine does not return */
        std____throw_bad_alloc();
      }
      puVar3 = (undefined4 *)(operator_new(uVar7));
    }
    *param_1 = puVar3;
    param_1[2] = uVar7 + (int)puVar3;
    param_1[1] = puVar3;
    puVar11 = (undefined4 *)((undefined4 *)*puVar9);
    puVar9 = (undefined4 *)((undefined4 *)puVar9[1]);
    if (puVar11 != puVar9) {
      puVar4 = (undefined4 *)(puVar3);
      puVar6 = (undefined4 *)(puVar11);
      do {
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = *puVar6;
          puVar4[1] = puVar6[1];
        }
        puVar6 = (undefined4 *)(puVar6 + 2);
        puVar4 = (undefined4 *)(puVar4 + 2);
      } while (puVar9 != puVar6);
      puVar3 = (undefined4 *)((undefined4 *)((int)puVar3 + ((int)puVar9 - (int)(puVar11 + 2) & 0xfffffff8U) + 8));
    }
    param_1[1] = puVar3;
  }
  if (local_78 != (void *)0x0) {
    operator_delete(local_78);
  }
  puVar3 = (undefined4 *)(local_80);
  puVar9 = (undefined4 *)(local_84);
  if (local_84 != local_80) {
    do {
      if ((void *)*puVar9 != (void *)0x0) {
        operator_delete((void *)*puVar9);
      }
      puVar9 = (undefined4 *)(puVar9 + 3);
    } while (puVar3 != puVar9);
    puVar3 = (undefined4 *)(local_84);
  }
  if (puVar3 != (undefined4 *)0x0) {
    operator_delete(puVar3);
  }
  return (undefined4 *)(param_1);
}

