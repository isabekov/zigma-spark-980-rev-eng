
void FUN_00073ba4(undefined4 *param_1,uint param_2)

{
  uint uVar1;
  void *pvVar2;
  void *pvVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  uVar1 = (param_2 >> 5) + 3;
  iVar7 = (param_2 >> 5) + 1;
  if (uVar1 < 8) {
    uVar1 = 8;
  }
  param_1[1] = uVar1;
  pvVar2 = (void *)(operator_new(uVar1 << 2));
  *param_1 = pvVar2;
  uVar1 = (uint)(param_1[1] - iVar7) >> 1;
  puVar9 = (undefined4 *)((undefined4 *)((int)pvVar2 + uVar1 * 4));
  puVar8 = (undefined4 *)(puVar9 + iVar7);
  if (puVar9 < puVar8) {
    puVar5 = (undefined4 *)(puVar9);
    do {
      pvVar3 = (void *)(operator_new(0x200));
      puVar6 = (undefined4 *)(puVar5 + 1);
      *puVar5 = pvVar3;
      puVar5 = (undefined4 *)(puVar6);
    } while (puVar6 < puVar8);
  }
  iVar4 = puVar8[-1];
  iVar7 = *(int *)((int)pvVar2 + uVar1 * 4);
  param_1[5] = puVar9;
  param_1[7] = iVar4;
  param_1[3] = iVar7;
  param_1[2] = iVar7;
  param_1[4] = iVar7 + 0x200;
  param_1[6] = iVar4 + (param_2 & 0x1f) * 0x10;
  param_1[8] = iVar4 + 0x200;
  param_1[9] = puVar8 + -1;
  return;
}

