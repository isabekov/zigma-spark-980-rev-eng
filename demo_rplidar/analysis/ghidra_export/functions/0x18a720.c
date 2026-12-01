
void FUN_0018a720(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  bool bVar13;
  
  puVar12 = (undefined4 *)((undefined4 *)param_1[1]);
  puVar1 = (undefined4 *)((undefined4 *)*param_1);
  iVar4 = (int)puVar12 - (int)puVar1;
  uVar8 = iVar4 >> 4;
  if (uVar8 == 0) {
    uVar8 = 0x10;
  }
  else if ((CARRY4(uVar8,uVar8)) || (0xfffffff < uVar8 * 2)) {
    uVar8 = 0xfffffff0;
  }
  else {
    puVar10 = (undefined4 *)((undefined4 *)&DAT_00000010);
    iVar9 = 0;
    puVar2 = (undefined4 *)((undefined4 *)0x0);
    if (uVar8 * 2 == 0) goto LAB_0018a760;
    uVar8 = uVar8 << 5;
  }
  puVar2 = (undefined4 *)(operator_new(uVar8));
  puVar12 = (undefined4 *)((undefined4 *)param_1[1]);
  iVar9 = uVar8 + (int)puVar2;
  puVar1 = (undefined4 *)((undefined4 *)*param_1);
  puVar10 = (undefined4 *)(puVar2 + 4);
  iVar4 = (int)puVar12 - (int)puVar1;
LAB_0018a760:
  iVar3 = (int)puVar2 + iVar4;
  if (iVar3 != 0) {
    uVar11 = param_2[1];
    param_2[1] = 0;
    *(undefined4 *)((int)puVar2 + iVar4) = *param_2;
    uVar5 = param_2[2];
    uVar6 = param_2[3];
    *(undefined4 *)(iVar3 + 4) = uVar11;
    *(undefined4 *)(iVar3 + 8) = uVar5;
    *(undefined4 *)(iVar3 + 0xc) = uVar6;
    param_2[2] = 0;
    param_2[3] = 0;
  }
  if (puVar1 != puVar12) {
    puVar10 = (undefined4 *)(puVar2);
    puVar7 = (undefined4 *)(puVar1);
    do {
      if (puVar10 != (undefined4 *)0x0) {
        uVar6 = *puVar7;
        puVar10[2] = 0;
        puVar10[3] = 0;
        puVar10[1] = 0;
        uVar5 = puVar7[1];
        *puVar10 = uVar6;
        puVar10[1] = uVar5;
        puVar7[1] = 0;
        uVar5 = puVar10[2];
        puVar10[2] = puVar7[2];
        puVar7[2] = uVar5;
        uVar5 = puVar10[3];
        puVar10[3] = puVar7[3];
        puVar7[3] = uVar5;
      }
      puVar7 = (undefined4 *)(puVar7 + 4);
      puVar10 = (undefined4 *)(puVar10 + 4);
    } while (puVar7 != puVar12);
    puVar10 = (undefined4 *)((undefined4 *)((int)puVar7 + (0x20 - (int)(puVar1 + 4)) + (int)puVar2));
    puVar12 = (undefined4 *)(puVar1 + 4);
    do {
      if ((void *)puVar1[1] != (void *)0x0) {
        operator_delete((void *)puVar1[1]);
      }
      bVar13 = puVar12 != puVar7;
      puVar1 = (undefined4 *)(puVar12);
      puVar12 = (undefined4 *)(puVar12 + 4);
    } while (bVar13);
    puVar12 = (undefined4 *)((undefined4 *)*param_1);
  }
  if (puVar12 != (undefined4 *)0x0) {
    operator_delete(puVar12);
  }
  *param_1 = (int)puVar2;
  param_1[1] = (int)puVar10;
  param_1[2] = iVar9;
  return;
}

