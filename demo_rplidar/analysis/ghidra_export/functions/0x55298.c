
void FUN_00055298(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  
  puVar10 = (undefined4 *)((undefined4 *)*param_1);
  puVar8 = (undefined4 *)((undefined4 *)param_1[1]);
  iVar4 = (int)puVar8 - (int)puVar10;
  uVar7 = iVar4 >> 4;
  if (uVar7 == 0) {
    uVar7 = 0x10;
  }
  else if ((CARRY4(uVar7,uVar7)) || (0xfffffff < uVar7 * 2)) {
    uVar7 = 0xfffffff0;
  }
  else {
    puVar6 = (undefined4 *)((undefined4 *)&DAT_00000010);
    puVar1 = (undefined4 *)((undefined4 *)0x0);
    iVar9 = 0;
    if (uVar7 * 2 == 0) goto LAB_000552de;
    uVar7 = uVar7 << 5;
  }
  puVar1 = (undefined4 *)(operator_new(uVar7));
  puVar8 = (undefined4 *)((undefined4 *)param_1[1]);
  puVar10 = (undefined4 *)((undefined4 *)*param_1);
  iVar9 = (int)puVar1 + uVar7;
  puVar6 = (undefined4 *)(puVar1 + 4);
  iVar4 = (int)puVar8 - (int)puVar10;
LAB_000552de:
  puVar11 = (undefined4 *)((undefined4 *)((int)puVar1 + iVar4));
  if (puVar11 != (undefined4 *)0x0) {
    uVar2 = param_2[1];
    uVar3 = param_2[2];
    uVar5 = param_2[3];
    *puVar11 = *param_2;
    puVar11[1] = uVar2;
    puVar11[2] = uVar3;
    puVar11[3] = uVar5;
  }
  if (puVar10 != puVar8) {
    puVar6 = (undefined4 *)(puVar10);
    puVar11 = (undefined4 *)(puVar1);
    do {
      if (puVar11 != (undefined4 *)0x0) {
        uVar2 = puVar6[1];
        uVar3 = puVar6[2];
        uVar5 = puVar6[3];
        *puVar11 = *puVar6;
        puVar11[1] = uVar2;
        puVar11[2] = uVar3;
        puVar11[3] = uVar5;
      }
      puVar6 = (undefined4 *)(puVar6 + 4);
      puVar11 = (undefined4 *)(puVar11 + 4);
    } while (puVar6 != puVar8);
    puVar6 = (undefined4 *)((undefined4 *)(((int)puVar6 - (int)(puVar10 + 4) & 0xfffffff0U) + 0x20 + (int)puVar1));
  }
  if (puVar10 != (undefined4 *)0x0) {
    operator_delete(puVar10);
  }
  *param_1 = puVar1;
  param_1[1] = puVar6;
  param_1[2] = iVar9;
  return;
}

