
void FUN_00183714(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  bool bVar13;
  
  puVar4 = (undefined4 *)((undefined4 *)*param_1);
  puVar1 = (undefined4 *)((undefined4 *)param_1[1]);
  iVar11 = (int)puVar1 - (int)puVar4;
  iVar3 = iVar11 >> 3;
  uVar5 = iVar3 * -0x55555555;
  if (uVar5 == 0) {
    uVar5 = 0x18;
  }
  else if ((CARRY4(uVar5,uVar5)) || (0xaaaaaaa < (uint)(iVar3 * 0x55555556))) {
    uVar5 = 0xfffffff0;
  }
  else {
    puVar8 = (undefined4 *)((undefined4 *)&DAT_00000018);
    iVar10 = 0;
    puVar2 = (undefined4 *)((undefined4 *)0x0);
    if (iVar3 * 0x55555556 == 0) goto LAB_00183766;
    uVar5 = iVar3 << 4;
  }
  puVar2 = (undefined4 *)(operator_new(uVar5));
  puVar4 = (undefined4 *)((undefined4 *)*param_1);
  puVar1 = (undefined4 *)((undefined4 *)param_1[1]);
  iVar10 = (int)puVar2 + uVar5;
  puVar8 = (undefined4 *)(puVar2 + 6);
  iVar11 = (int)puVar1 - (int)puVar4;
LAB_00183766:
  iVar3 = (int)puVar2 + iVar11;
  if (iVar3 != 0) {
    uVar6 = param_2[1];
    *(undefined4 *)((int)puVar2 + iVar11) = *param_2;
    uVar7 = param_2[2];
    *(undefined4 *)(iVar3 + 4) = uVar6;
    uVar12 = param_2[5];
    uVar6 = param_2[4];
    *(undefined4 *)(iVar3 + 8) = uVar7;
    uVar7 = param_2[3];
    *(undefined4 *)(iVar3 + 0x10) = uVar6;
    *(undefined4 *)(iVar3 + 0x14) = uVar12;
    *(undefined4 *)(iVar3 + 0xc) = uVar7;
    param_2[2] = 0;
    param_2[3] = 0;
    param_2[4] = 0;
  }
  if (puVar4 != puVar1) {
    puVar8 = (undefined4 *)(puVar2);
    puVar9 = (undefined4 *)(puVar4);
    do {
      if (puVar8 != (undefined4 *)0x0) {
        uVar12 = *puVar9;
        uVar6 = puVar9[1];
        puVar8[3] = 0;
        puVar8[4] = 0;
        puVar8[2] = 0;
        uVar7 = puVar9[2];
        *puVar8 = uVar12;
        puVar8[1] = uVar6;
        puVar8[2] = uVar7;
        puVar9[2] = 0;
        uVar7 = puVar8[3];
        uVar6 = puVar9[5];
        puVar8[3] = puVar9[3];
        puVar9[3] = uVar7;
        uVar7 = puVar8[4];
        puVar8[4] = puVar9[4];
        puVar9[4] = uVar7;
        puVar8[5] = uVar6;
      }
      puVar9 = (undefined4 *)(puVar9 + 6);
      puVar8 = (undefined4 *)(puVar8 + 6);
    } while (puVar9 != puVar1);
    puVar8 = (undefined4 *)((undefined4 *)(((int)puVar9 - (int)(puVar4 + 6) & 0xfffffff8U) + 0x30 + (int)puVar2));
    puVar1 = (undefined4 *)(puVar4 + 6);
    do {
      if ((void *)puVar4[2] != (void *)0x0) {
        operator_delete((void *)puVar4[2]);
      }
      bVar13 = puVar1 != puVar9;
      puVar4 = (undefined4 *)(puVar1);
      puVar1 = (undefined4 *)(puVar1 + 6);
    } while (bVar13);
    puVar1 = (undefined4 *)((undefined4 *)*param_1);
  }
  if (puVar1 != (undefined4 *)0x0) {
    operator_delete(puVar1);
  }
  *param_1 = puVar2;
  param_1[1] = puVar8;
  param_1[2] = iVar10;
  return;
}

