
void FUN_000a1ae8(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  
  puVar9 = (undefined4 *)((undefined4 *)*param_1);
  puVar6 = (undefined4 *)((undefined4 *)param_1[1]);
  iVar3 = (int)puVar6 - (int)puVar9;
  uVar7 = iVar3 >> 3;
  if (uVar7 == 0) {
    uVar7 = 8;
  }
  else if ((CARRY4(uVar7,uVar7)) || (0x1fffffff < uVar7 * 2)) {
    uVar7 = 0xfffffff8;
  }
  else {
    puVar5 = (undefined4 *)((undefined4 *)&DAT_00000008);
    iVar8 = 0;
    puVar1 = (undefined4 *)((undefined4 *)0x0);
    if (uVar7 * 2 == 0) goto LAB_000a1b2a;
    uVar7 = uVar7 << 4;
  }
  puVar1 = (undefined4 *)(operator_new(uVar7));
  puVar6 = (undefined4 *)((undefined4 *)param_1[1]);
  puVar9 = (undefined4 *)((undefined4 *)*param_1);
  iVar8 = uVar7 + (int)puVar1;
  puVar5 = (undefined4 *)(puVar1 + 2);
  iVar3 = (int)puVar6 - (int)puVar9;
LAB_000a1b2a:
  puVar4 = (undefined4 *)((undefined4 *)((int)puVar1 + iVar3));
  uVar2 = *param_3;
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *param_2;
    puVar4[1] = uVar2;
  }
  if (puVar9 != puVar6) {
    puVar5 = (undefined4 *)(puVar1);
    puVar4 = (undefined4 *)(puVar9);
    do {
      if (puVar5 != (undefined4 *)0x0) {
        uVar2 = puVar4[1];
        *puVar5 = *puVar4;
        puVar5[1] = uVar2;
      }
      puVar4 = (undefined4 *)(puVar4 + 2);
      puVar5 = (undefined4 *)(puVar5 + 2);
    } while (puVar4 != puVar6);
    puVar5 = (undefined4 *)((undefined4 *)(((int)puVar4 - (int)(puVar9 + 2) & 0xfffffff8U) + 0x10 + (int)puVar1));
  }
  if (puVar9 != (undefined4 *)0x0) {
    operator_delete(puVar9);
  }
  *param_1 = puVar1;
  param_1[1] = puVar5;
  param_1[2] = iVar8;
  return;
}

