
void FUN_001277ac(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 extraout_r3;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  bool bVar11;
  
  puVar8 = (undefined4 *)((undefined4 *)param_1[1]);
  puVar1 = (undefined4 *)((undefined4 *)*param_1);
  iVar3 = (int)puVar8 - (int)puVar1;
  uVar4 = iVar3 >> 2;
  if (uVar4 == 0) {
    uVar9 = 4;
  }
  else if ((CARRY4(uVar4,uVar4)) || (0x3fffffff < uVar4 * 2)) {
    uVar9 = 0xfffffffc;
  }
  else {
    uVar9 = uVar4 << 3;
    if (uVar4 * 2 == 0) {
      puVar7 = (undefined4 *)((undefined4 *)0x4);
      uVar5 = 0;
      puVar2 = (undefined4 *)((undefined4 *)0x0);
      iVar10 = 0;
      goto LAB_001277e4;
    }
  }
  puVar2 = (undefined4 *)(operator_new(uVar9));
  puVar8 = (undefined4 *)((undefined4 *)param_1[1]);
  iVar10 = uVar9 + (int)puVar2;
  puVar1 = (undefined4 *)((undefined4 *)*param_1);
  puVar7 = (undefined4 *)(puVar2 + 1);
  iVar3 = (int)puVar8 - (int)puVar1;
  uVar5 = extraout_r3;
LAB_001277e4:
  bVar11 = (int)puVar2 + iVar3 != 0;
  if (bVar11) {
    uVar5 = *param_2;
  }
  if (bVar11) {
    *(undefined4 *)((int)puVar2 + iVar3) = uVar5;
  }
  if (puVar1 != puVar8) {
    puVar7 = (undefined4 *)(puVar2);
    puVar6 = (undefined4 *)(puVar1);
    do {
      if (puVar7 != (undefined4 *)0x0) {
        *puVar7 = *puVar6;
      }
      puVar6 = (undefined4 *)(puVar6 + 1);
      puVar7 = (undefined4 *)(puVar7 + 1);
    } while (puVar6 != puVar8);
    puVar7 = (undefined4 *)((undefined4 *)(((int)puVar6 - (int)(puVar1 + 1) & 0xfffffffcU) + 8 + (int)puVar2));
  }
  if (puVar1 != (undefined4 *)0x0) {
    operator_delete(puVar1);
  }
  *param_1 = (int)puVar2;
  param_1[1] = (int)puVar7;
  param_1[2] = iVar10;
  return;
}

