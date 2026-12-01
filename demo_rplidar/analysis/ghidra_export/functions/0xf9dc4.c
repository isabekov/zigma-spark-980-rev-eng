
void FUN_000f9dc4(undefined4 *param_1,uint param_2)

{
  undefined1 uVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  void *__s;
  uint uVar12;
  void *pvVar13;
  undefined4 uVar14;
  void *local_30;
  int local_2c;
  
  if (param_2 == 0) {
    return;
  }
  puVar11 = (undefined4 *)((undefined4 *)param_1[1]);
  if (param_2 <= (uint)((param_1[2] - (int)puVar11 >> 2) * 0x38e38e39)) {
    puVar10 = (undefined4 *)(puVar11);
    uVar12 = param_2;
    do {
      if (puVar10 != (undefined4 *)0x0) {
        memset(puVar10,0,0x24);
        puVar10[4] = 0;
        *(undefined1 *)(puVar10 + 5) = 0;
        puVar10[3] = puVar10 + 5;
      }
      uVar12 = uVar12 - 1;
      puVar10 = (undefined4 *)(puVar10 + 9);
    } while (uVar12 != 0);
    param_1[1] = puVar11 + param_2 * 9;
    return;
  }
  puVar10 = (undefined4 *)((undefined4 *)*param_1);
  iVar7 = (int)puVar11 - (int)puVar10 >> 2;
  uVar12 = iVar7 * 0x38e38e39;
  if (iVar7 * -0x38e38e39 + 0x71c71c7U < param_2) {
                    /* WARNING: Subroutine does not return */
    std____throw_length_error("vector::_M_default_append");
  }
  uVar8 = param_2;
  if (param_2 < uVar12) {
    uVar8 = uVar12;
  }
  uVar3 = uVar12 + uVar8;
  if (uVar3 < 0x71c71c8 && !CARRY4(uVar12,uVar8)) {
    if (uVar3 == 0) {
      local_30 = (void *)((void *)0x0);
      local_2c = 0;
      goto LAB_000f9e74;
    }
    uVar3 = uVar3 * 0x24;
  }
  else {
    uVar3 = 0xfffffffc;
  }
  local_30 = (void *)(operator_new(uVar3));
  local_2c = (int)local_30 + uVar3;
  puVar10 = (undefined4 *)((undefined4 *)*param_1);
  puVar11 = (undefined4 *)((undefined4 *)param_1[1]);
LAB_000f9e74:
  pvVar13 = (void *)(local_30);
  if (puVar11 == puVar10) {
    puVar11 = (undefined4 *)(puVar10);
  }
  else {
    puVar10 = (undefined4 *)(puVar10 + 5);
    puVar9 = (undefined4 *)((undefined4 *)((int)local_30 + 0x14));
    do {
      if (pvVar13 != (void *)0x0) {
        uVar2 = *(undefined2 *)(puVar10 + -3);
        uVar1 = *(undefined1 *)((int)puVar10 + -10);
        puVar9[-5] = puVar10[-5];
        uVar4 = puVar10[-4];
        puVar9[-2] = puVar9;
        puVar9[-4] = uVar4;
        puVar5 = (undefined4 *)((undefined4 *)puVar10[-2]);
        *(undefined2 *)(puVar9 + -3) = uVar2;
        *(undefined1 *)((int)puVar9 + -10) = uVar1;
        if (puVar10 == puVar5) {
          uVar14 = puVar10[1];
          uVar4 = puVar10[2];
          uVar6 = puVar10[3];
          *puVar9 = *puVar10;
          puVar9[1] = uVar14;
          puVar9[2] = uVar4;
          puVar9[3] = uVar6;
        }
        else {
          puVar9[-2] = puVar5;
          *puVar9 = *puVar10;
        }
        puVar9[-1] = puVar10[-1];
        puVar10[-2] = puVar10;
        puVar10[-1] = 0;
        *(undefined1 *)puVar10 = 0;
      }
      puVar5 = (undefined4 *)(puVar10 + 4);
      pvVar13 = (void *)((void *)((int)pvVar13 + 0x24));
      puVar9 = (undefined4 *)(puVar9 + 9);
      puVar10 = (undefined4 *)(puVar10 + 9);
    } while (puVar11 != puVar5);
    puVar10 = (undefined4 *)((undefined4 *)*param_1);
    puVar11 = (undefined4 *)((undefined4 *)param_1[1]);
  }
  __s = (void *)(pvVar13);
  uVar12 = param_2;
  do {
    if (__s != (void *)0x0) {
      memset(__s,0,0x24);
      *(undefined4 *)((int)__s + 0x10) = 0;
      *(undefined1 *)((int)__s + 0x14) = 0;
      *(int *)((int)__s + 0xc) = (int)__s + 0x14;
    }
    uVar12 = uVar12 - 1;
    __s = (void *)((void *)((int)__s + 0x24));
  } while (uVar12 != 0);
  if (puVar10 != puVar11) {
    do {
      if ((undefined4 *)puVar10[3] != puVar10 + 5) {
        operator_delete((undefined4 *)puVar10[3]);
      }
      puVar10 = (undefined4 *)(puVar10 + 9);
    } while (puVar10 != puVar11);
    puVar11 = (undefined4 *)((undefined4 *)*param_1);
  }
  if (puVar11 != (undefined4 *)0x0) {
    operator_delete(puVar11);
  }
  *param_1 = local_30;
  param_1[1] = (void *)((int)pvVar13 + param_2 * 0x24);
  param_1[2] = local_2c;
  return;
}

