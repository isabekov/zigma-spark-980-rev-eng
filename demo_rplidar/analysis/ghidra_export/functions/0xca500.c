
void FUN_000ca500(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  
  puVar3 = (undefined4 *)((undefined4 *)*param_1);
  puVar1 = (undefined4 *)((undefined4 *)param_1[1]);
  iVar5 = (int)puVar1 - (int)puVar3;
  uVar8 = iVar5 >> 3;
  if (uVar8 == 0) {
    uVar8 = 8;
  }
  else if ((CARRY4(uVar8,uVar8)) || (0x1fffffff < uVar8 * 2)) {
    uVar8 = 0xfffffff8;
  }
  else {
    puVar7 = (undefined4 *)((undefined4 *)&DAT_00000008);
    iVar9 = 0;
    puVar2 = (undefined4 *)((undefined4 *)0x0);
    if (uVar8 * 2 == 0) goto LAB_000ca538;
    uVar8 = uVar8 << 4;
  }
  puVar2 = (undefined4 *)(operator_new(uVar8));
  puVar3 = (undefined4 *)((undefined4 *)*param_1);
  puVar1 = (undefined4 *)((undefined4 *)param_1[1]);
  iVar9 = uVar8 + (int)puVar2;
  puVar7 = (undefined4 *)(puVar2 + 2);
  iVar5 = (int)puVar1 - (int)puVar3;
LAB_000ca538:
  puVar6 = (undefined4 *)((undefined4 *)((int)puVar2 + iVar5));
  if (puVar6 != (undefined4 *)0x0) {
    uVar4 = param_2[1];
    *puVar6 = *param_2;
    puVar6[1] = uVar4;
  }
  if (puVar3 != puVar1) {
    puVar7 = (undefined4 *)(puVar2);
    puVar6 = (undefined4 *)(puVar3);
    do {
      if (puVar7 != (undefined4 *)0x0) {
        *puVar7 = *puVar6;
        puVar7[1] = puVar6[1];
      }
      puVar6 = (undefined4 *)(puVar6 + 2);
      puVar7 = (undefined4 *)(puVar7 + 2);
    } while (puVar6 != puVar1);
    puVar7 = (undefined4 *)((undefined4 *)(((int)puVar6 - (int)(puVar3 + 2) & 0xfffffff8U) + 0x10 + (int)puVar2));
  }
  if (puVar3 != (undefined4 *)0x0) {
    operator_delete(puVar3);
  }
  *param_1 = (int)puVar2;
  param_1[1] = (int)puVar7;
  param_1[2] = iVar9;
  return;
}

