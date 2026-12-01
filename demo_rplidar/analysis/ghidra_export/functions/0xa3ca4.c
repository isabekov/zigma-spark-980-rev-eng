
undefined4 FUN_000a3ca4(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  iVar11 = 0xc;
  *param_3 = *param_2;
  param_3[1] = uVar1;
  param_3[2] = uVar2;
  iVar10 = param_2[6];
  iVar9 = param_2[5];
  if ((iVar10 - iVar9 >> 2) * -0x33333333 != 0) {
    for (; iVar9 != iVar10; iVar9 = iVar9 + 0x14) {
      uVar1 = *(undefined4 *)(iVar9 + 8);
      uVar2 = *(undefined4 *)(iVar9 + 0xc);
      uVar5 = *(undefined4 *)(iVar9 + 0x10);
      HintPreloadData(iVar9 + 0xa4);
      *(undefined4 *)((int)param_3 + iVar11) = *(undefined4 *)(iVar9 + 4);
      *(undefined4 *)((int)param_3 + iVar11 + 4) = uVar1;
      *(undefined4 *)((int)param_3 + iVar11 + 8) = uVar2;
      *(undefined4 *)((int)param_3 + iVar11 + 0xc) = uVar5;
      iVar11 = iVar11 + 0x10;
    }
  }
  iVar10 = param_2[9];
  iVar9 = param_2[8];
  if (((iVar10 - iVar9 >> 2) * 0x38e38e39 != 0) && (iVar10 != iVar9)) {
    puVar8 = (undefined4 *)((undefined4 *)((int)param_3 + iVar11));
    do {
      uVar2 = *(undefined4 *)(iVar9 + 8);
      uVar3 = *(undefined4 *)(iVar9 + 0xc);
      uVar6 = *(undefined4 *)(iVar9 + 0x10);
      HintPreloadData(iVar9 + 0x124);
      iVar11 = iVar9 + 0x24;
      uVar1 = *(undefined4 *)(iVar9 + 0x14);
      uVar5 = *(undefined4 *)(iVar9 + 0x18);
      uVar4 = *(undefined4 *)(iVar9 + 0x1c);
      uVar7 = *(undefined4 *)(iVar9 + 0x20);
      *puVar8 = *(undefined4 *)(iVar9 + 4);
      puVar8[1] = uVar2;
      puVar8[2] = uVar3;
      puVar8[3] = uVar6;
      puVar8[4] = uVar1;
      puVar8[5] = uVar5;
      puVar8[6] = uVar4;
      puVar8[7] = uVar7;
      puVar8 = (undefined4 *)(puVar8 + 8);
      iVar9 = iVar11;
    } while (iVar10 != iVar11);
  }
  return 1;
}

