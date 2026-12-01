
undefined4 * FUN_001a5a84(undefined4 *param_1,uint param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2 == 0) {
    param_1[2] = 0;
    param_1[1] = 0;
    return (undefined4 *)(param_1);
  }
  if (0x3fffffff < param_2) {
                    /* WARNING: Subroutine does not return */
    std____throw_bad_alloc();
  }
  puVar1 = (undefined4 *)(operator_new(param_2 * 4));
  puVar5 = (undefined4 *)(puVar1 + param_2);
  param_1[2] = puVar5;
  *param_1 = puVar1;
  uVar3 = *param_3;
  if (7 < param_2 - 1) {
    do {
      puVar4 = (undefined4 *)(puVar1 + 8);
      uVar2 = param_2 - 9;
      param_2 = param_2 - 8;
      HintPreloadData(puVar1 + 0x28);
      *puVar1 = uVar3;
      puVar1[1] = uVar3;
      puVar1[2] = uVar3;
      puVar1[3] = uVar3;
      puVar1[4] = uVar3;
      puVar1[5] = uVar3;
      puVar1[6] = uVar3;
      puVar1[7] = uVar3;
      puVar1 = (undefined4 *)(puVar4);
    } while (7 < uVar2);
  }
  do {
    param_2 = param_2 - 1;
    *puVar1 = uVar3;
    puVar1 = (undefined4 *)(puVar1 + 1);
  } while (param_2 != 0);
  param_1[1] = puVar5;
  return (undefined4 *)(param_1);
}

