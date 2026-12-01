
void FUN_000544b0(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  
  puVar7 = (undefined4 *)((undefined4 *)param_1[1]);
  if (puVar7 != (undefined4 *)param_1[2]) {
    if (puVar7 != (undefined4 *)0x0) {
      puVar7[2] = 0;
      *puVar7 = 0;
      puVar7[1] = 0;
      *puVar7 = *param_2;
      *param_2 = 0;
      uVar5 = puVar7[1];
      puVar7[1] = param_2[1];
      param_2[1] = uVar5;
      uVar5 = puVar7[2];
      puVar7[2] = param_2[2];
      param_2[2] = uVar5;
    }
    param_1[1] = (int)(puVar7 + 3);
    return;
  }
  iVar9 = (int)puVar7 - *param_1 >> 2;
  uVar6 = iVar9 * -0x55555555;
  if (uVar6 == 0) {
    uVar6 = 0xc;
  }
  else if ((CARRY4(uVar6,uVar6)) || (0x15555555 < (uint)(iVar9 * 0x55555556))) {
    uVar6 = 0xfffffffc;
  }
  else {
    if (iVar9 * 0x55555556 == 0) {
      puVar1 = (undefined4 *)((undefined4 *)0x0);
      uVar6 = 0;
      goto LAB_00054524;
    }
    uVar6 = iVar9 * 8;
  }
  puVar1 = (undefined4 *)(operator_new(uVar6));
  puVar7 = (undefined4 *)((undefined4 *)param_1[1]);
LAB_00054524:
  puVar12 = (undefined4 *)((undefined4 *)*param_1);
  iVar9 = (int)puVar1 + ((int)puVar7 - (int)puVar12);
  if (iVar9 != 0) {
    uVar5 = *param_2;
    *param_2 = 0;
    *(undefined4 *)((int)puVar1 + ((int)puVar7 - (int)puVar12)) = uVar5;
    uVar3 = param_2[2];
    uVar5 = param_2[1];
    param_2[2] = 0;
    param_2[1] = 0;
    *(undefined4 *)(iVar9 + 4) = uVar5;
    *(undefined4 *)(iVar9 + 8) = uVar3;
  }
  if (puVar7 == puVar12) {
    puVar10 = (undefined4 *)(puVar1 + 3);
  }
  else {
    puVar8 = (undefined4 *)(puVar12 + 3);
    uVar11 = ((uint)((int)puVar7 - (int)puVar8) >> 2) * 0x2aaaaaab & 0x3fffffff;
    puVar2 = (undefined4 *)(puVar1);
    puVar4 = (undefined4 *)(puVar8);
    puVar10 = (undefined4 *)(puVar1);
    do {
      if (puVar2 != (undefined4 *)0x0) {
        puVar10[1] = 0;
        puVar10[2] = 0;
        *puVar10 = 0;
        *puVar10 = puVar4[-3];
        puVar4[-3] = 0;
        uVar5 = puVar10[1];
        puVar10[1] = puVar4[-2];
        puVar4[-2] = uVar5;
        uVar5 = puVar10[2];
        puVar10[2] = puVar4[-1];
        puVar4[-1] = uVar5;
      }
      puVar2 = (undefined4 *)(puVar2 + 3);
      puVar4 = (undefined4 *)(puVar4 + 3);
      puVar10 = (undefined4 *)(puVar10 + 3);
    } while (puVar1 + (uVar11 + 1) * 3 != puVar2);
    puVar10 = (undefined4 *)(puVar1 + uVar11 * 3 + 6);
    do {
      puVar2 = (undefined4 *)(puVar8);
      if ((void *)*puVar12 != (void *)0x0) {
        operator_delete((void *)*puVar12);
      }
      puVar8 = (undefined4 *)(puVar2 + 3);
      puVar12 = (undefined4 *)(puVar2);
    } while (puVar7 != puVar2);
    puVar7 = (undefined4 *)((undefined4 *)*param_1);
  }
  if (puVar7 != (undefined4 *)0x0) {
    operator_delete(puVar7);
  }
  *param_1 = (int)puVar1;
  param_1[2] = (int)puVar1 + uVar6;
  param_1[1] = (int)puVar10;
  return;
}

