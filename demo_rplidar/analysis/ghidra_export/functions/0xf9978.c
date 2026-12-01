
void FUN_000f9978(undefined4 *param_1,uint param_2)

{
  void *pvVar1;
  undefined4 *puVar2;
  void *pvVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  void *pvVar6;
  undefined1 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar13;
  uint uVar12;
  undefined4 uVar14;
  undefined4 *puVar15;
  
  if (param_2 == 0) {
    return;
  }
  puVar15 = (undefined4 *)((undefined4 *)param_1[1]);
  if (param_2 <= (uint)((param_1[2] - (int)puVar15 >> 3) * -0x55555555)) {
    puVar2 = (undefined4 *)(puVar15 + 2);
    puVar9 = (undefined4 *)(puVar15);
    uVar8 = param_2;
    do {
      if (puVar9 != (undefined4 *)0x0) {
        puVar2[-1] = 0;
        puVar2[-2] = puVar2;
        *(undefined1 *)puVar2 = 0;
      }
      uVar8 = uVar8 - 1;
      puVar9 = (undefined4 *)(puVar9 + 6);
      puVar2 = (undefined4 *)(puVar2 + 6);
    } while (uVar8 != 0);
    param_1[1] = puVar15 + param_2 * 6;
    return;
  }
  puVar9 = (undefined4 *)((undefined4 *)*param_1);
  iVar11 = (int)puVar15 - (int)puVar9 >> 3;
  uVar8 = iVar11 * -0x55555555;
  if (iVar11 * 0x55555555 + 0xaaaaaaaU < param_2) {
                    /* WARNING: Subroutine does not return */
    std____throw_length_error("vector::_M_default_append");
  }
  uVar13 = param_2;
  if (param_2 < uVar8) {
    uVar13 = uVar8;
  }
  uVar12 = uVar8 + uVar13;
  if (uVar12 < 0xaaaaaab && !CARRY4(uVar8,uVar13)) {
    iVar11 = 0;
    pvVar1 = (void *)((void *)0x0);
    if (uVar12 == 0) goto LAB_000f9a16;
    uVar12 = uVar12 * 0x18;
  }
  else {
    uVar12 = 0xfffffff0;
  }
  pvVar1 = (void *)(operator_new(uVar12));
  puVar9 = (undefined4 *)((undefined4 *)*param_1);
  puVar15 = (undefined4 *)((undefined4 *)param_1[1]);
  iVar11 = uVar12 + (int)pvVar1;
LAB_000f9a16:
  pvVar6 = (void *)(pvVar1);
  if (puVar15 == puVar9) {
    puVar15 = (undefined4 *)(puVar9);
  }
  else {
    puVar9 = (undefined4 *)(puVar9 + 2);
    puVar2 = (undefined4 *)((undefined4 *)((int)pvVar1 + 8));
    do {
      if (pvVar6 != (void *)0x0) {
        puVar2[-2] = puVar2;
        if ((undefined4 *)puVar9[-2] == puVar9) {
          uVar14 = puVar9[1];
          uVar10 = puVar9[2];
          uVar5 = puVar9[3];
          *puVar2 = *puVar9;
          puVar2[1] = uVar14;
          puVar2[2] = uVar10;
          puVar2[3] = uVar5;
        }
        else {
          puVar2[-2] = (undefined4 *)puVar9[-2];
          *puVar2 = *puVar9;
        }
        puVar2[-1] = puVar9[-1];
        puVar9[-1] = 0;
        puVar9[-2] = puVar9;
        *(undefined1 *)puVar9 = 0;
      }
      puVar4 = (undefined4 *)(puVar9 + 4);
      pvVar6 = (void *)((void *)((int)pvVar6 + 0x18));
      puVar2 = (undefined4 *)(puVar2 + 6);
      puVar9 = (undefined4 *)(puVar9 + 6);
    } while (puVar15 != puVar4);
    puVar9 = (undefined4 *)((undefined4 *)*param_1);
    puVar15 = (undefined4 *)((undefined4 *)param_1[1]);
  }
  puVar7 = (undefined1 *)((undefined1 *)((int)pvVar6 + 8));
  pvVar3 = (void *)(pvVar6);
  uVar8 = param_2;
  do {
    if (pvVar3 != (void *)0x0) {
      *(undefined4 *)(puVar7 + -4) = 0;
      *(undefined1 **)(puVar7 + -8) = (undefined1 *)(puVar7);
      *puVar7 = 0;
    }
    uVar8 = uVar8 - 1;
    pvVar3 = (void *)((void *)((int)pvVar3 + 0x18));
    puVar7 = (undefined1 *)(puVar7 + 0x18);
  } while (uVar8 != 0);
  if (puVar9 != puVar15) {
    puVar2 = (undefined4 *)(puVar9 + 2);
    do {
      if (puVar2 != (undefined4 *)puVar2[-2]) {
        operator_delete((undefined4 *)puVar2[-2]);
      }
      puVar9 = (undefined4 *)(puVar9 + 6);
      puVar2 = (undefined4 *)(puVar2 + 6);
    } while (puVar9 != puVar15);
    puVar15 = (undefined4 *)((undefined4 *)*param_1);
  }
  if (puVar15 != (undefined4 *)0x0) {
    operator_delete(puVar15);
  }
  *param_1 = pvVar1;
  param_1[1] = (void *)((int)pvVar6 + param_2 * 0x18);
  param_1[2] = iVar11;
  return;
}

