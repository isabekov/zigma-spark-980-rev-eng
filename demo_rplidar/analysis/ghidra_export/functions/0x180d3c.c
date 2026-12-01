
void FUN_00180d3c(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  
  puVar11 = (undefined4 *)((undefined4 *)*param_1);
  puVar1 = (undefined4 *)((undefined4 *)param_1[1]);
  iVar3 = (int)puVar1 - (int)puVar11;
  iVar4 = iVar3 >> 2;
  uVar8 = iVar4 * -0x55555555;
  if (uVar8 == 0) {
    uVar8 = 0xc;
  }
  else if ((CARRY4(uVar8,uVar8)) || (0x15555555 < (uint)(iVar4 * 0x55555556))) {
    uVar8 = 0xfffffffc;
  }
  else {
    puVar7 = (undefined4 *)((undefined4 *)&DAT_0000000c);
    iVar9 = 0;
    puVar2 = (undefined4 *)((undefined4 *)0x0);
    if (iVar4 * 0x55555556 == 0) goto LAB_00180d8e;
    uVar8 = iVar4 << 3;
  }
  puVar2 = (undefined4 *)(operator_new(uVar8));
  puVar11 = (undefined4 *)((undefined4 *)*param_1);
  puVar1 = (undefined4 *)((undefined4 *)param_1[1]);
  iVar9 = uVar8 + (int)puVar2;
  puVar7 = (undefined4 *)(puVar2 + 3);
  iVar3 = (int)puVar1 - (int)puVar11;
LAB_00180d8e:
  iVar4 = (int)puVar2 + iVar3;
  if (iVar4 != 0) {
    uVar10 = param_2[1];
    *(undefined4 *)((int)puVar2 + iVar3) = *param_2;
    uVar5 = param_2[2];
    *(undefined4 *)(iVar4 + 4) = uVar10;
    *(undefined4 *)(iVar4 + 8) = uVar5;
  }
  if (puVar11 != puVar1) {
    puVar7 = (undefined4 *)(puVar2);
    puVar6 = (undefined4 *)(puVar11);
    do {
      if (puVar7 != (undefined4 *)0x0) {
        uVar10 = *puVar6;
        puVar7[1] = puVar6[1];
        uVar5 = puVar6[2];
        *puVar7 = uVar10;
        puVar7[2] = uVar5;
      }
      puVar6 = (undefined4 *)(puVar6 + 3);
      puVar7 = (undefined4 *)(puVar7 + 3);
    } while (puVar6 != puVar1);
    puVar7 = (undefined4 *)(puVar2 + ((((uint)((int)puVar6 - (int)(puVar11 + 3)) >> 2) * 0x2aaaaaab & 0x3fffffff) +
                      1) * 3 + 3);
  }
  if (puVar11 != (undefined4 *)0x0) {
    operator_delete(puVar11);
  }
  *param_1 = puVar2;
  param_1[1] = puVar7;
  param_1[2] = iVar9;
  return;
}

