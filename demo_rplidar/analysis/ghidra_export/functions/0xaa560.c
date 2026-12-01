
void FUN_000aa560(undefined4 *param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  bool bVar14;
  
  puVar5 = (undefined4 *)((undefined4 *)*param_1);
  puVar2 = (undefined4 *)((undefined4 *)param_1[1]);
  iVar11 = (int)puVar2 - (int)puVar5;
  iVar13 = iVar11 >> 2;
  uVar9 = iVar13 * 0x38e38e39;
  if (uVar9 == 0) {
    uVar9 = 0x24;
  }
  else if ((CARRY4(uVar9,uVar9)) || (0x71c71c7 < (uint)(iVar13 * 0x71c71c72))) {
    uVar9 = 0xfffffffc;
  }
  else {
    puVar8 = (undefined4 *)((undefined4 *)&DAT_00000024);
    puVar3 = (undefined4 *)((undefined4 *)0x0);
    iVar12 = 0;
    if (iVar13 * 0x71c71c72 == 0) goto LAB_000aa5b2;
    uVar9 = iVar13 << 3;
  }
  puVar3 = (undefined4 *)(operator_new(uVar9));
  puVar5 = (undefined4 *)((undefined4 *)*param_1);
  puVar2 = (undefined4 *)((undefined4 *)param_1[1]);
  iVar12 = uVar9 + (int)puVar3;
  puVar8 = (undefined4 *)(puVar3 + 9);
  iVar11 = (int)puVar2 - (int)puVar5;
LAB_000aa5b2:
  iVar13 = (int)puVar3 + iVar11;
  if (iVar13 != 0) {
    uVar1 = *(undefined1 *)(param_2 + 2);
    uVar10 = param_2[1];
    *(undefined4 *)((int)puVar3 + iVar11) = *param_2;
    uVar6 = param_2[3];
    *(undefined1 *)(iVar13 + 8) = uVar1;
    uVar4 = param_2[5];
    *(undefined4 *)(iVar13 + 0xc) = uVar6;
    uVar6 = param_2[6];
    *(undefined4 *)(iVar13 + 4) = uVar10;
    *(undefined4 *)(iVar13 + 0x14) = uVar4;
    uVar10 = param_2[4];
    uVar4 = param_2[8];
    *(undefined4 *)(iVar13 + 0x18) = uVar6;
    uVar6 = param_2[7];
    *(undefined4 *)(iVar13 + 0x10) = uVar10;
    *(undefined4 *)(iVar13 + 0x20) = uVar4;
    *(undefined4 *)(iVar13 + 0x1c) = uVar6;
    param_2[6] = 0;
    param_2[7] = 0;
    param_2[8] = 0;
  }
  if (puVar5 != puVar2) {
    puVar8 = (undefined4 *)(puVar3);
    puVar7 = (undefined4 *)(puVar5);
    do {
      if (puVar8 != (undefined4 *)0x0) {
        uVar1 = *(undefined1 *)(puVar7 + 2);
        *puVar8 = *puVar7;
        uVar4 = puVar7[1];
        *(undefined1 *)(puVar8 + 2) = uVar1;
        puVar8[1] = uVar4;
        puVar8[3] = puVar7[3];
        puVar8[4] = puVar7[4];
        uVar4 = puVar7[5];
        puVar8[7] = 0;
        puVar8[8] = 0;
        puVar8[6] = 0;
        uVar6 = puVar7[6];
        puVar8[5] = uVar4;
        puVar8[6] = uVar6;
        puVar7[6] = 0;
        uVar4 = puVar8[7];
        puVar8[7] = puVar7[7];
        puVar7[7] = uVar4;
        uVar4 = puVar8[8];
        puVar8[8] = puVar7[8];
        puVar7[8] = uVar4;
      }
      puVar7 = (undefined4 *)(puVar7 + 9);
      puVar8 = (undefined4 *)(puVar8 + 9);
    } while (puVar7 != puVar2);
    puVar8 = (undefined4 *)((undefined4 *)(((int)puVar7 - (int)(puVar5 + 9) & 0xfffffffcU) + 0x48 + (int)puVar3));
    puVar2 = (undefined4 *)(puVar5 + 9);
    do {
      if ((void *)puVar5[6] != (void *)0x0) {
        operator_delete((void *)puVar5[6]);
      }
      bVar14 = puVar2 != puVar7;
      puVar5 = (undefined4 *)(puVar2);
      puVar2 = (undefined4 *)(puVar2 + 9);
    } while (bVar14);
    puVar2 = (undefined4 *)((undefined4 *)*param_1);
  }
  if (puVar2 != (undefined4 *)0x0) {
    operator_delete(puVar2);
  }
  *param_1 = puVar3;
  param_1[1] = puVar8;
  param_1[2] = iVar12;
  return;
}

