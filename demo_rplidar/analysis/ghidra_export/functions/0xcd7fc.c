
void FUN_000cd7fc(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  
  puVar10 = (undefined4 *)((undefined4 *)*param_1);
  puVar7 = (undefined4 *)((undefined4 *)param_1[1]);
  iVar3 = (int)puVar7 - (int)puVar10;
  uVar5 = iVar3 >> 3;
  if (uVar5 == 0) {
    uVar8 = 8;
  }
  else if ((CARRY4(uVar5,uVar5)) || (0x1fffffff < uVar5 * 2)) {
    uVar8 = 0xfffffff8;
  }
  else {
    uVar8 = uVar5 << 4;
    if (uVar5 * 2 == 0) {
      puVar6 = (undefined4 *)((undefined4 *)&DAT_00000008);
      puVar1 = (undefined4 *)((undefined4 *)0x0);
      iVar9 = 0;
      goto LAB_000cd83e;
    }
  }
  puVar1 = (undefined4 *)(operator_new(uVar8));
  puVar7 = (undefined4 *)((undefined4 *)param_1[1]);
  puVar10 = (undefined4 *)((undefined4 *)*param_1);
  iVar9 = uVar8 + (int)puVar1;
  puVar6 = (undefined4 *)(puVar1 + 2);
  iVar3 = (int)puVar7 - (int)puVar10;
LAB_000cd83e:
  puVar4 = (undefined4 *)((undefined4 *)((int)puVar1 + iVar3));
  if (puVar4 != (undefined4 *)0x0) {
    uVar2 = param_2[1];
    *puVar4 = *param_2;
    puVar4[1] = uVar2;
  }
  if (puVar10 != puVar7) {
    puVar6 = (undefined4 *)(puVar1);
    puVar4 = (undefined4 *)(puVar10);
    do {
      if (puVar6 != (undefined4 *)0x0) {
        uVar2 = puVar4[1];
        *puVar6 = *puVar4;
        puVar6[1] = uVar2;
      }
      puVar4 = (undefined4 *)(puVar4 + 2);
      puVar6 = (undefined4 *)(puVar6 + 2);
    } while (puVar4 != puVar7);
    puVar6 = (undefined4 *)((undefined4 *)(((int)puVar4 - (int)(puVar10 + 2) & 0xfffffff8U) + 0x10 + (int)puVar1));
  }
  if (puVar10 != (undefined4 *)0x0) {
    operator_delete(puVar10);
  }
  *param_1 = puVar1;
  param_1[1] = puVar6;
  param_1[2] = iVar9;
  return;
}

