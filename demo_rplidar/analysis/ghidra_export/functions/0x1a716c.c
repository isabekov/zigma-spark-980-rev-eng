
void FUN_001a716c(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  void *pvVar4;
  int iVar5;
  undefined4 uVar6;
  void *pvVar7;
  void *pvVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  uint uVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  void *pvVar15;
  undefined4 *local_30;
  int local_2c;
  
  pvVar15 = (void *)((void *)*param_1);
  pvVar8 = (void *)((void *)param_1[1]);
  iVar1 = (int)pvVar8 - (int)pvVar15;
  iVar5 = iVar1 >> 2;
  uVar9 = iVar5 * 0x38e38e39;
  if (uVar9 == 0) {
    uVar9 = 0x24;
  }
  else if ((CARRY4(uVar9,uVar9)) || (0x71c71c7 < (uint)(iVar5 * 0x71c71c72))) {
    uVar9 = 0xfffffffc;
  }
  else {
    if (iVar5 * 0x71c71c72 == 0) {
      puVar11 = (undefined4 *)((undefined4 *)&DAT_00000024);
      local_30 = (undefined4 *)((undefined4 *)0x0);
      local_2c = 0;
      goto LAB_001a71cc;
    }
    uVar9 = iVar5 << 3;
  }
  local_30 = (undefined4 *)(operator_new(uVar9));
  pvVar8 = (void *)((void *)param_1[1]);
  pvVar15 = (void *)((void *)*param_1);
  local_2c = (int)local_30 + uVar9;
  puVar11 = (undefined4 *)(local_30 + 9);
  iVar1 = (int)pvVar8 - (int)pvVar15;
LAB_001a71cc:
  iVar5 = (int)local_30 + iVar1;
  if (iVar5 != 0) {
    uVar2 = *param_2;
    uVar6 = param_2[1];
    *param_2 = 0;
    *(undefined4 *)((int)local_30 + iVar1) = uVar2;
    uVar2 = param_2[2];
    uVar3 = param_2[3];
    *(undefined4 *)(iVar5 + 4) = uVar6;
    *(undefined4 *)(iVar5 + 8) = uVar2;
    uVar6 = param_2[4];
    uVar2 = param_2[5];
    *(undefined4 *)(iVar5 + 0xc) = uVar3;
    *(undefined4 *)(iVar5 + 0x10) = uVar6;
    uVar3 = param_2[6];
    uVar6 = param_2[7];
    *(undefined4 *)(iVar5 + 0x14) = uVar2;
    uVar2 = param_2[8];
    *(undefined4 *)(iVar5 + 0x18) = uVar3;
    *(undefined4 *)(iVar5 + 0x1c) = uVar6;
    *(undefined4 *)(iVar5 + 0x20) = uVar2;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    param_2[4] = 0;
    param_2[5] = 0;
    param_2[6] = 0;
    param_2[7] = 0;
    param_2[8] = 0;
  }
  if (pvVar15 != pvVar8) {
    pvVar7 = (void *)((void *)((int)pvVar15 + 0x24));
    uVar9 = (uint)((int)pvVar8 - (int)pvVar7) >> 2;
    uVar12 = uVar9 * 0x38e38e39 & 0x3fffffff;
    puVar14 = (undefined4 *)(local_30);
    pvVar4 = (void *)(pvVar7);
    puVar11 = (undefined4 *)(local_30);
    do {
      if (puVar14 != (undefined4 *)0x0) {
        puVar11[1] = 0;
        puVar11[2] = 0;
        *puVar11 = 0;
        *puVar11 = *(undefined4 *)((int)pvVar4 + -0x24);
        *(undefined4 *)((int)pvVar4 + -0x24) = 0;
        uVar2 = puVar11[1];
        puVar11[1] = *(undefined4 *)((int)pvVar4 + -0x20);
        *(undefined4 *)((int)pvVar4 + -0x20) = uVar2;
        uVar2 = puVar11[2];
        puVar11[2] = *(undefined4 *)((int)pvVar4 + -0x1c);
        *(undefined4 *)((int)pvVar4 + -0x1c) = uVar2;
        puVar11[4] = 0;
        puVar11[5] = 0;
        puVar11[3] = 0;
        puVar11[3] = *(undefined4 *)((int)pvVar4 + -0x18);
        *(undefined4 *)((int)pvVar4 + -0x18) = 0;
        uVar2 = puVar11[4];
        puVar11[4] = *(undefined4 *)((int)pvVar4 + -0x14);
        *(undefined4 *)((int)pvVar4 + -0x14) = uVar2;
        uVar2 = puVar11[5];
        puVar11[5] = *(undefined4 *)((int)pvVar4 + -0x10);
        *(undefined4 *)((int)pvVar4 + -0x10) = uVar2;
        puVar11[6] = 0;
        puVar11[7] = 0;
        puVar11[8] = 0;
        puVar11[6] = *(undefined4 *)((int)pvVar4 + -0xc);
        *(undefined4 *)((int)pvVar4 + -0xc) = 0;
        uVar2 = puVar11[7];
        puVar11[7] = *(undefined4 *)((int)pvVar4 + -8);
        *(undefined4 *)((int)pvVar4 + -8) = uVar2;
        uVar2 = puVar11[8];
        puVar11[8] = *(undefined4 *)((int)pvVar4 + -4);
        *(undefined4 *)((int)pvVar4 + -4) = uVar2;
      }
      puVar14 = (undefined4 *)(puVar14 + 9);
      pvVar4 = (void *)((void *)((int)pvVar4 + 0x24));
      puVar11 = (undefined4 *)(puVar11 + 9);
    } while (puVar14 != local_30 + (uVar12 + 1) * 9);
    puVar14 = (undefined4 *)((undefined4 *)((int)pvVar15 + 0xc));
    puVar11 = (undefined4 *)(local_30 + uVar12 + uVar9 * -0x38e38e38 + 0x12);
    while( true ) {
      puVar13 = (undefined4 *)((undefined4 *)puVar14[3]);
      puVar10 = (undefined4 *)((undefined4 *)puVar14[4]);
      if (puVar13 != puVar10) {
        do {
          pvVar15 = (void *)((void *)*puVar13);
          puVar13 = (undefined4 *)(puVar13 + 3);
          if (pvVar15 != (void *)0x0) {
            operator_delete(pvVar15);
          }
        } while (puVar10 != puVar13);
        puVar10 = (undefined4 *)((undefined4 *)puVar14[3]);
      }
      if (puVar10 != (undefined4 *)0x0) {
        operator_delete(puVar10);
      }
      FUN_001a5b10((undefined4 *)(puVar14));
      if ((void *)puVar14[-3] != (void *)0x0) {
        operator_delete((void *)puVar14[-3]);
      }
      puVar14 = (undefined4 *)(puVar14 + 9);
      if (pvVar7 == pvVar8) break;
      pvVar7 = (void *)((void *)((int)pvVar7 + 0x24));
    }
    pvVar8 = (void *)((void *)*param_1);
  }
  if (pvVar8 != (void *)0x0) {
    operator_delete(pvVar8);
  }
  *param_1 = local_30;
  param_1[1] = puVar11;
  param_1[2] = local_2c;
  return;
}

