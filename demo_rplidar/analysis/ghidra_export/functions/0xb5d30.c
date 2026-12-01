
void FUN_000b5d30(undefined4 *param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *local_30;
  int local_2c;
  
  if (param_2 == 0) {
    return;
  }
  puVar10 = (undefined4 *)((undefined4 *)param_1[1]);
  if (param_2 <= (uint)((param_1[2] - (int)puVar10 >> 2) * -0x33333333)) {
    puVar8 = (undefined4 *)(puVar10);
    uVar6 = param_2;
    do {
      if (puVar8 != (undefined4 *)0x0) {
        *puVar8 = 0;
        puVar8[1] = 0;
        puVar8[2] = 0;
        puVar8[3] = 0;
        puVar8[4] = 0;
      }
      uVar6 = uVar6 - 1;
      puVar8 = (undefined4 *)(puVar8 + 5);
    } while (uVar6 != 0);
    param_1[1] = puVar10 + param_2 * 5;
    return;
  }
  puVar8 = (undefined4 *)((undefined4 *)*param_1);
  iVar3 = (int)puVar10 - (int)puVar8 >> 2;
  uVar6 = iVar3 * -0x33333333;
  if (iVar3 * 0x33333333 + 0xcccccccU < param_2) {
                    /* WARNING: Subroutine does not return */
    std____throw_length_error("vector::_M_default_append");
  }
  uVar7 = param_2;
  if (param_2 < uVar6) {
    uVar7 = uVar6;
  }
  uVar2 = uVar6 + uVar7;
  if (uVar2 < 0xccccccd && !CARRY4(uVar6,uVar7)) {
    if (uVar2 == 0) {
      local_30 = (undefined4 *)((undefined4 *)0x0);
      local_2c = 0;
      goto LAB_000b5dd2;
    }
    uVar2 = uVar2 * 0x14;
  }
  else {
    uVar2 = 0xfffffff0;
  }
  local_30 = (undefined4 *)(operator_new(uVar2));
  puVar8 = (undefined4 *)((undefined4 *)*param_1);
  puVar10 = (undefined4 *)((undefined4 *)param_1[1]);
  local_2c = (int)local_30 + uVar2;
LAB_000b5dd2:
  puVar9 = (undefined4 *)(local_30);
  if (puVar8 != puVar10) {
    puVar4 = (undefined4 *)(puVar8 + 5);
    uVar6 = (int)puVar10 - (int)puVar4;
    puVar5 = (undefined4 *)(local_30);
    do {
      if (puVar9 != (undefined4 *)0x0) {
        puVar5[4] = 0;
        *puVar5 = 0;
        puVar5[2] = 0;
        puVar5[1] = 0;
        puVar5[3] = 0;
        uVar1 = puVar4[-4];
        *puVar5 = puVar4[-5];
        puVar5[1] = uVar1;
        uVar1 = puVar4[-2];
        puVar5[2] = puVar4[-3];
        puVar5[3] = uVar1;
        puVar5[4] = puVar4[-1];
        puVar4[-5] = 0;
        puVar4[-4] = 0;
        puVar4[-3] = 0;
        puVar4[-2] = 0;
        puVar4[-1] = 0;
      }
      puVar9 = (undefined4 *)(puVar9 + 5);
      puVar4 = (undefined4 *)(puVar4 + 5);
      puVar5 = (undefined4 *)(puVar5 + 5);
    } while (puVar9 != local_30 + (((uVar6 >> 2) * 0xccccccd & 0x3fffffff) + 1) * 5);
  }
  uVar6 = param_2;
  puVar5 = (undefined4 *)(puVar9);
  do {
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = 0;
      puVar5[1] = 0;
      puVar5[2] = 0;
      puVar5[3] = 0;
      puVar5[4] = 0;
    }
    uVar6 = uVar6 - 1;
    puVar5 = (undefined4 *)(puVar5 + 5);
  } while (uVar6 != 0);
  if (puVar8 != puVar10) {
    do {
      if ((void *)*puVar8 != (void *)0x0) {
        operator_delete((void *)*puVar8);
      }
      puVar8 = (undefined4 *)(puVar8 + 5);
    } while (puVar8 != puVar10);
    puVar10 = (undefined4 *)((undefined4 *)*param_1);
  }
  if (puVar10 != (undefined4 *)0x0) {
    operator_delete(puVar10);
  }
  *param_1 = local_30;
  param_1[1] = puVar9 + param_2 * 5;
  param_1[2] = local_2c;
  return;
}

