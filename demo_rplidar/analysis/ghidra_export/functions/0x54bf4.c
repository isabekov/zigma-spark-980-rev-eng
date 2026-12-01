
void FUN_00054bf4(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int local_2c;
  
  puVar12 = (undefined4 *)((undefined4 *)*param_1);
  puVar11 = (undefined4 *)((undefined4 *)param_1[1]);
  iVar2 = (int)puVar11 - (int)puVar12;
  iVar6 = iVar2 >> 2;
  uVar10 = iVar6 * -0x55555555;
  if (uVar10 == 0) {
    uVar10 = 0xc;
  }
  else if ((CARRY4(uVar10,uVar10)) || (0x15555555 < (uint)(iVar6 * 0x55555556))) {
    uVar10 = 0xfffffffc;
  }
  else {
    if (iVar6 * 0x55555556 == 0) {
      puVar9 = (undefined4 *)((undefined4 *)&DAT_0000000c);
      puVar1 = (undefined4 *)((undefined4 *)0x0);
      local_2c = 0;
      goto LAB_00054c4e;
    }
    uVar10 = iVar6 << 3;
  }
  puVar1 = (undefined4 *)(operator_new(uVar10));
  puVar11 = (undefined4 *)((undefined4 *)param_1[1]);
  puVar12 = (undefined4 *)((undefined4 *)*param_1);
  puVar9 = (undefined4 *)(puVar1 + 3);
  local_2c = (int)puVar1 + uVar10;
  iVar2 = (int)puVar11 - (int)puVar12;
LAB_00054c4e:
  iVar6 = (int)puVar1 + iVar2;
  if (iVar6 != 0) {
    uVar7 = *param_2;
    uVar4 = param_2[1];
    *param_2 = 0;
    *(undefined4 *)((int)puVar1 + iVar2) = uVar7;
    uVar7 = param_2[2];
    *(undefined4 *)(iVar6 + 4) = uVar4;
    param_2[1] = 0;
    *(undefined4 *)(iVar6 + 8) = uVar7;
    param_2[2] = 0;
  }
  if (puVar12 != puVar11) {
    puVar8 = (undefined4 *)(puVar12 + 3);
    uVar10 = ((uint)((int)puVar11 - (int)puVar8) >> 2) * 0x2aaaaaab & 0x3fffffff;
    puVar3 = (undefined4 *)(puVar1);
    puVar5 = (undefined4 *)(puVar8);
    puVar9 = (undefined4 *)(puVar1);
    do {
      if (puVar3 != (undefined4 *)0x0) {
        puVar9[1] = 0;
        puVar9[2] = 0;
        *puVar9 = 0;
        *puVar9 = puVar5[-3];
        puVar5[-3] = 0;
        uVar4 = puVar9[1];
        puVar9[1] = puVar5[-2];
        puVar5[-2] = uVar4;
        uVar4 = puVar9[2];
        puVar9[2] = puVar5[-1];
        puVar5[-1] = uVar4;
      }
      puVar3 = (undefined4 *)(puVar3 + 3);
      puVar5 = (undefined4 *)(puVar5 + 3);
      puVar9 = (undefined4 *)(puVar9 + 3);
    } while (puVar3 != puVar1 + (uVar10 + 1) * 3);
    puVar9 = (undefined4 *)(puVar1 + uVar10 * 3 + 6);
    do {
      puVar3 = (undefined4 *)(puVar8);
      if ((void *)*puVar12 != (void *)0x0) {
        operator_delete((void *)*puVar12);
      }
      puVar8 = (undefined4 *)(puVar3 + 3);
      puVar12 = (undefined4 *)(puVar3);
    } while (puVar3 != puVar11);
    puVar11 = (undefined4 *)((undefined4 *)*param_1);
  }
  if (puVar11 != (undefined4 *)0x0) {
    operator_delete(puVar11);
  }
  *param_1 = puVar1;
  param_1[1] = puVar9;
  param_1[2] = local_2c;
  return;
}

