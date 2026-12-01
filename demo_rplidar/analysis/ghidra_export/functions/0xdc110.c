
void FUN_000dc110(int *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5,undefined4 *param_6)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  
  puVar6 = (undefined4 *)((undefined4 *)param_1[1]);
  if (puVar6 != (undefined4 *)param_1[2]) {
    uVar8 = *param_3;
    uVar7 = *param_6;
    if (puVar6 != (undefined4 *)0x0) {
      uVar2 = *param_4;
      uVar4 = param_4[1];
      *puVar6 = *param_2;
      puVar6[1] = uVar8;
      puVar6[6] = uVar7;
      puVar6[7] = 0;
      puVar6[2] = uVar2;
      puVar6[3] = uVar4;
      uVar7 = param_5[1];
      puVar6[4] = *param_5;
      puVar6[5] = uVar7;
    }
    param_1[1] = (int)(puVar6 + 8);
    return;
  }
  uVar1 = (int)puVar6 - *param_1 >> 5;
  if (uVar1 == 0) {
    uVar9 = 0x20;
  }
  else if ((CARRY4(uVar1,uVar1)) || (0x7ffffff < uVar1 * 2)) {
    uVar9 = 0xffffffe0;
  }
  else {
    uVar9 = 0;
    puVar3 = (undefined4 *)((undefined4 *)0x0);
    if (uVar1 * 2 == 0) goto LAB_000dc190;
    uVar9 = uVar1 << 6;
  }
  puVar3 = (undefined4 *)(operator_new(uVar9));
  puVar6 = (undefined4 *)((undefined4 *)param_1[1]);
LAB_000dc190:
  puVar10 = (undefined4 *)((undefined4 *)*param_1);
  uVar8 = *param_3;
  uVar7 = *param_6;
  iVar5 = (int)puVar3 + ((int)puVar6 - (int)puVar10);
  if (iVar5 != 0) {
    uVar2 = *param_4;
    uVar4 = param_4[1];
    *(undefined4 *)((int)puVar3 + ((int)puVar6 - (int)puVar10)) = *param_2;
    *(undefined4 *)(iVar5 + 4) = uVar8;
    *(undefined4 *)(iVar5 + 0x18) = uVar7;
    *(undefined4 *)(iVar5 + 0x1c) = 0;
    *(undefined4 *)(iVar5 + 8) = uVar2;
    *(undefined4 *)(iVar5 + 0xc) = uVar4;
    uVar7 = param_5[1];
    *(undefined4 *)(iVar5 + 0x10) = *param_5;
    *(undefined4 *)(iVar5 + 0x14) = uVar7;
  }
  if (puVar6 == puVar10) {
    puVar6 = (undefined4 *)(puVar3);
  }
  else {
    puVar11 = (undefined4 *)(puVar3);
    puVar12 = (undefined4 *)(puVar10);
    do {
      puVar13 = (undefined4 *)(puVar12 + 8);
      if (puVar11 != (undefined4 *)0x0) {
        uVar7 = puVar12[1];
        uVar8 = puVar12[2];
        uVar2 = puVar12[3];
        *puVar11 = *puVar12;
        puVar11[1] = uVar7;
        puVar11[2] = uVar8;
        puVar11[3] = uVar2;
        uVar7 = puVar12[5];
        uVar8 = puVar12[6];
        uVar2 = puVar12[7];
        puVar11[4] = puVar12[4];
        puVar11[5] = uVar7;
        puVar11[6] = uVar8;
        puVar11[7] = uVar2;
      }
      puVar11 = (undefined4 *)(puVar11 + 8);
      puVar12 = (undefined4 *)(puVar13);
    } while (puVar6 != puVar13);
    puVar6 = (undefined4 *)((undefined4 *)(((int)puVar6 - (int)(puVar10 + 8) & 0xffffffe0U) + 0x20 + (int)puVar3));
  }
  if (puVar10 != (undefined4 *)0x0) {
    operator_delete(puVar10);
  }
  *param_1 = (int)puVar3;
  param_1[2] = (int)puVar3 + uVar9;
  param_1[1] = (int)(puVar6 + 8);
  return;
}

