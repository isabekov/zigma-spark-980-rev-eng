
void FUN_000b5c94(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  puVar9 = (undefined4 *)((undefined4 *)*param_1);
  puVar8 = (undefined4 *)((undefined4 *)param_1[1]);
  iVar3 = (int)puVar8 - (int)puVar9;
  uVar6 = iVar3 >> 3;
  if (uVar6 == 0) {
    uVar6 = 8;
  }
  else if ((CARRY4(uVar6,uVar6)) || (0x1fffffff < uVar6 * 2)) {
    uVar6 = 0xfffffff8;
  }
  else {
    puVar5 = (undefined4 *)((undefined4 *)&DAT_00000008);
    iVar7 = 0;
    puVar1 = (undefined4 *)((undefined4 *)0x0);
    if (uVar6 * 2 == 0) goto LAB_000b5cd8;
    uVar6 = uVar6 << 4;
  }
  puVar1 = (undefined4 *)(operator_new(uVar6));
  puVar8 = (undefined4 *)((undefined4 *)param_1[1]);
  puVar9 = (undefined4 *)((undefined4 *)*param_1);
  iVar7 = uVar6 + (int)puVar1;
  puVar5 = (undefined4 *)(puVar1 + 2);
  iVar3 = (int)puVar8 - (int)puVar9;
LAB_000b5cd8:
  puVar4 = (undefined4 *)((undefined4 *)((int)puVar1 + iVar3));
  if (puVar4 != (undefined4 *)0x0) {
    uVar2 = param_2[1];
    *puVar4 = *param_2;
    puVar4[1] = uVar2;
  }
  if (puVar9 != puVar8) {
    puVar5 = (undefined4 *)(puVar1);
    puVar4 = (undefined4 *)(puVar9);
    do {
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = *puVar4;
        puVar5[1] = puVar4[1];
      }
      puVar4 = (undefined4 *)(puVar4 + 2);
      puVar5 = (undefined4 *)(puVar5 + 2);
    } while (puVar4 != puVar8);
    puVar5 = (undefined4 *)((undefined4 *)(((int)puVar4 - (int)(puVar9 + 2) & 0xfffffff8U) + 0x10 + (int)puVar1));
  }
  if (puVar9 != (undefined4 *)0x0) {
    operator_delete(puVar9);
  }
  *param_1 = puVar1;
  param_1[1] = puVar5;
  param_1[2] = iVar7;
  return;
}

