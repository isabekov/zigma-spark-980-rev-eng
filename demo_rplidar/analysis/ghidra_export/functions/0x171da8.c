
undefined4 * FUN_00171da8(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
  *param_1 = 6;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  FUN_00171d3c((undefined4 *)(param_1 + 1));
  iVar6 = param_1[6];
  uVar2 = param_1[3];
  param_1[0xb] = 0;
  puVar4 = (undefined4 *)((undefined4 *)(param_1[10] + 4));
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x12] = 1;
  uVar9 = param_1[4];
  uVar10 = param_1[5];
  if ((undefined4 *)(iVar6 + 4) < puVar4) {
    uVar5 = param_1[10] - 0x18;
    puVar7 = (undefined4 *)((undefined4 *)(iVar6 + 4));
    if ((undefined4 *)(iVar6 + 5) <= puVar4 && (iVar6 + 8U < uVar5 && &DAT_0000001c <= puVar4)) {
      iVar3 = iVar6 + 0x3c;
      do {
        puVar7 = (undefined4 *)((undefined4 *)(iVar3 + -0x18));
        HintPreloadData(iVar3);
        operator_delete(*(void **)(iVar3 + -0x38));
        operator_delete(*(void **)(iVar3 + -0x34));
        operator_delete(*(void **)(iVar3 + -0x30));
        operator_delete(*(void **)(iVar3 + -0x2c));
        operator_delete(*(void **)(iVar3 + -0x28));
        operator_delete(*(void **)(iVar3 + -0x24));
        operator_delete(*(void **)(iVar3 + -0x20));
        operator_delete(*(void **)(iVar3 + -0x1c));
        uVar1 = iVar3 - 0x14;
        iVar3 = iVar3 + 0x20;
      } while (uVar1 < uVar5);
    }
    do {
      puVar8 = (undefined4 *)(puVar7 + 1);
      operator_delete((void *)*puVar7);
      puVar7 = (undefined4 *)(puVar8);
    } while (puVar8 < puVar4);
  }
  param_1[8] = uVar9;
  param_1[7] = uVar2;
  param_1[9] = uVar10;
  param_1[10] = iVar6;
  param_1[0x11] = 0;
  *(undefined1 *)(param_1 + 0x14) = 0;
  param_1[0x13] = 1;
  return (undefined4 *)(param_1);
}

