
void FUN_00035c4c(undefined4 *param_1,int param_2)

{
  uint uVar1;
  void *pvVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  uVar1 = param_2 + 3;
  if (uVar1 < 9) {
    uVar1 = 0x20;
    param_1[1] = 8;
  }
  else {
    param_1[1] = uVar1;
    if (0x3fffffff < uVar1) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_alloc();
    }
    uVar1 = uVar1 * 4;
  }
  pvVar2 = (void *)(operator_new(uVar1));
  *param_1 = pvVar2;
  uVar1 = (uint)(param_1[1] - (param_2 + 1)) >> 1;
  puVar9 = (undefined4 *)((undefined4 *)((int)pvVar2 + uVar1 * 4));
  puVar8 = (undefined4 *)(puVar9 + param_2 + 1);
  if (puVar9 < puVar8) {
    puVar6 = (undefined4 *)(puVar9);
    do {
      pvVar3 = (void *)(operator_new(0x1c28));
      puVar7 = (undefined4 *)(puVar6 + 1);
      *puVar6 = pvVar3;
      puVar6 = (undefined4 *)(puVar7);
    } while (puVar7 < puVar8);
  }
  iVar5 = puVar8[-1];
  iVar4 = *(int *)((int)pvVar2 + uVar1 * 4);
  param_1[5] = puVar9;
  param_1[7] = iVar5;
  param_1[3] = iVar4;
  param_1[2] = iVar4;
  param_1[4] = iVar4 + 0x1c28;
  param_1[8] = iVar5 + 0x1c28;
  param_1[6] = iVar5;
  param_1[9] = puVar8 + -1;
  return;
}

