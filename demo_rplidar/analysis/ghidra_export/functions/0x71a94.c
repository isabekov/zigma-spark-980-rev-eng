
void FUN_00071a94(undefined4 *param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar10;
  uint uVar9;
  undefined4 uVar11;
  
  if (param_2 == 0) {
    return;
  }
  puVar7 = (undefined4 *)((undefined4 *)param_1[1]);
  if (param_2 <= (uint)((param_1[2] - (int)puVar7 >> 2) * -0x55555555)) {
    uVar3 = param_2;
    puVar6 = (undefined4 *)(puVar7);
    do {
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = 0;
        puVar6[1] = 0;
        puVar6[2] = 0;
      }
      uVar3 = uVar3 - 1;
      puVar6 = (undefined4 *)(puVar6 + 3);
    } while (uVar3 != 0);
    param_1[1] = puVar7 + param_2 * 3;
    return;
  }
  puVar6 = (undefined4 *)((undefined4 *)*param_1);
  iVar8 = (int)puVar7 - (int)puVar6 >> 2;
  uVar3 = iVar8 * -0x55555555;
  if (iVar8 * 0x55555555 + 0x15555555U < param_2) {
                    /* WARNING: Subroutine does not return */
    std____throw_length_error("vector::_M_default_append");
  }
  uVar10 = param_2;
  if (param_2 < uVar3) {
    uVar10 = uVar3;
  }
  uVar9 = uVar3 + uVar10;
  if (uVar9 < 0x15555556 && !CARRY4(uVar3,uVar10)) {
    puVar1 = (undefined4 *)((undefined4 *)0x0);
    iVar8 = 0;
    if (uVar9 == 0) goto LAB_00071b26;
    uVar9 = uVar9 * 0xc;
  }
  else {
    uVar9 = 0xfffffffc;
  }
  puVar1 = (undefined4 *)(operator_new(uVar9));
  puVar6 = (undefined4 *)((undefined4 *)*param_1);
  puVar7 = (undefined4 *)((undefined4 *)param_1[1]);
  iVar8 = (int)puVar1 + uVar9;
LAB_00071b26:
  puVar2 = (undefined4 *)(puVar1);
  if (puVar7 != puVar6) {
    puVar4 = (undefined4 *)(puVar6 + 3);
    uVar3 = (int)puVar7 - (int)puVar4;
    puVar5 = (undefined4 *)(puVar1);
    do {
      if (puVar2 != (undefined4 *)0x0) {
        puVar5[1] = 0;
        puVar5[2] = 0;
        *puVar5 = 0;
        *puVar5 = puVar4[-3];
        puVar4[-3] = 0;
        uVar11 = puVar5[1];
        puVar5[1] = puVar4[-2];
        puVar4[-2] = uVar11;
        uVar11 = puVar5[2];
        puVar5[2] = puVar4[-1];
        puVar4[-1] = uVar11;
      }
      puVar2 = (undefined4 *)(puVar2 + 3);
      puVar4 = (undefined4 *)(puVar4 + 3);
      puVar5 = (undefined4 *)(puVar5 + 3);
    } while (puVar2 != puVar1 + (((uVar3 >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * 3);
  }
  uVar3 = param_2;
  puVar5 = (undefined4 *)(puVar2);
  do {
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = 0;
      puVar5[1] = 0;
      puVar5[2] = 0;
    }
    uVar3 = uVar3 - 1;
    puVar5 = (undefined4 *)(puVar5 + 3);
  } while (uVar3 != 0);
  if (puVar7 != puVar6) {
    do {
      if ((void *)*puVar6 != (void *)0x0) {
        operator_delete((void *)*puVar6);
      }
      puVar6 = (undefined4 *)(puVar6 + 3);
    } while (puVar6 != puVar7);
    puVar6 = (undefined4 *)((undefined4 *)*param_1);
  }
  if (puVar6 != (undefined4 *)0x0) {
    operator_delete(puVar6);
  }
  *param_1 = puVar1;
  param_1[1] = puVar2 + param_2 * 3;
  param_1[2] = iVar8;
  return;
}

