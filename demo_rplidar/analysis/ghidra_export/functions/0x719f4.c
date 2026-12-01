
void FUN_000719f4(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  
  puVar9 = (undefined4 *)((undefined4 *)*param_1);
  puVar1 = (undefined4 *)((undefined4 *)param_1[1]);
  iVar4 = (int)puVar1 - (int)puVar9;
  uVar7 = iVar4 >> 3;
  if (uVar7 == 0) {
    uVar7 = 8;
  }
  else if ((CARRY4(uVar7,uVar7)) || (0x1fffffff < uVar7 * 2)) {
    uVar7 = 0xfffffff8;
  }
  else {
    puVar6 = (undefined4 *)((undefined4 *)&DAT_00000008);
    iVar8 = 0;
    puVar2 = (undefined4 *)((undefined4 *)0x0);
    if (uVar7 * 2 == 0) goto LAB_00071a36;
    uVar7 = uVar7 << 4;
  }
  puVar2 = (undefined4 *)(operator_new(uVar7));
  puVar9 = (undefined4 *)((undefined4 *)*param_1);
  puVar1 = (undefined4 *)((undefined4 *)param_1[1]);
  iVar8 = uVar7 + (int)puVar2;
  puVar6 = (undefined4 *)(puVar2 + 2);
  iVar4 = (int)puVar1 - (int)puVar9;
LAB_00071a36:
  uVar3 = *param_3;
  if ((int)puVar2 + iVar4 != 0) {
    *(undefined4 *)((int)puVar2 + iVar4) = *param_2;
    *(undefined4 *)((int)puVar2 + iVar4 + 4) = uVar3;
  }
  if (puVar9 != puVar1) {
    puVar6 = (undefined4 *)(puVar2);
    puVar5 = (undefined4 *)(puVar9);
    do {
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = *puVar5;
        puVar6[1] = puVar5[1];
      }
      puVar5 = (undefined4 *)(puVar5 + 2);
      puVar6 = (undefined4 *)(puVar6 + 2);
    } while (puVar5 != puVar1);
    puVar6 = (undefined4 *)((undefined4 *)(((int)puVar5 - (int)(puVar9 + 2) & 0xfffffff8U) + 0x10 + (int)puVar2));
  }
  if (puVar9 != (undefined4 *)0x0) {
    operator_delete(puVar9);
  }
  *param_1 = puVar2;
  param_1[1] = puVar6;
  param_1[2] = iVar8;
  return;
}

