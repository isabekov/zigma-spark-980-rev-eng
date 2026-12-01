
void FUN_000de02c(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 *puVar12;
  
  puVar12 = (undefined4 *)((undefined4 *)*param_1);
  puVar10 = (undefined4 *)((undefined4 *)param_1[1]);
  iVar6 = (int)puVar10 - (int)puVar12;
  uVar9 = iVar6 >> 5;
  if (uVar9 == 0) {
    uVar9 = 0x20;
  }
  else if ((CARRY4(uVar9,uVar9)) || (0x7ffffff < uVar9 * 2)) {
    uVar9 = 0xffffffe0;
  }
  else {
    puVar5 = (undefined4 *)((undefined4 *)&DAT_00000020);
    puVar1 = (undefined4 *)((undefined4 *)0x0);
    iVar11 = 0;
    if (uVar9 * 2 == 0) goto LAB_000de072;
    uVar9 = uVar9 << 6;
  }
  puVar1 = (undefined4 *)(operator_new(uVar9));
  puVar10 = (undefined4 *)((undefined4 *)param_1[1]);
  puVar12 = (undefined4 *)((undefined4 *)*param_1);
  iVar11 = (int)puVar1 + uVar9;
  puVar5 = (undefined4 *)(puVar1 + 8);
  iVar6 = (int)puVar10 - (int)puVar12;
LAB_000de072:
  puVar7 = (undefined4 *)((undefined4 *)((int)puVar1 + iVar6));
  if (puVar7 != (undefined4 *)0x0) {
    uVar2 = param_2[1];
    uVar3 = param_2[2];
    uVar4 = param_2[3];
    *puVar7 = *param_2;
    puVar7[1] = uVar2;
    puVar7[2] = uVar3;
    puVar7[3] = uVar4;
    uVar2 = param_2[5];
    uVar3 = param_2[6];
    uVar4 = param_2[7];
    puVar7[4] = param_2[4];
    puVar7[5] = uVar2;
    puVar7[6] = uVar3;
    puVar7[7] = uVar4;
  }
  if (puVar12 != puVar10) {
    puVar5 = (undefined4 *)(puVar12);
    puVar7 = (undefined4 *)(puVar1);
    do {
      puVar8 = (undefined4 *)(puVar5 + 8);
      if (puVar7 != (undefined4 *)0x0) {
        uVar2 = puVar5[1];
        uVar3 = puVar5[2];
        uVar4 = puVar5[3];
        *puVar7 = *puVar5;
        puVar7[1] = uVar2;
        puVar7[2] = uVar3;
        puVar7[3] = uVar4;
        uVar2 = puVar5[5];
        uVar3 = puVar5[6];
        uVar4 = puVar5[7];
        puVar7[4] = puVar5[4];
        puVar7[5] = uVar2;
        puVar7[6] = uVar3;
        puVar7[7] = uVar4;
      }
      puVar7 = (undefined4 *)(puVar7 + 8);
      puVar5 = (undefined4 *)(puVar8);
    } while (puVar8 != puVar10);
    puVar5 = (undefined4 *)((undefined4 *)(((int)puVar8 - (int)(puVar12 + 8) & 0xffffffe0U) + 0x40 + (int)puVar1));
  }
  if (puVar12 != (undefined4 *)0x0) {
    operator_delete(puVar12);
  }
  *param_1 = puVar1;
  param_1[1] = puVar5;
  param_1[2] = iVar11;
  return;
}

