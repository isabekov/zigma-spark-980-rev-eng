
undefined4 * FUN_001a53d4(undefined4 *param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2 == 0) {
    param_1[2] = 0;
    param_1[1] = 0;
    return (undefined4 *)(param_1);
  }
  if (0x1fffffff < param_2) {
                    /* WARNING: Subroutine does not return */
    std____throw_bad_alloc();
  }
  puVar2 = (undefined4 *)(operator_new(param_2 * 8));
  iVar1 = param_2 * 2;
  uVar4 = *param_3;
  uVar5 = param_3[1];
  param_1[2] = puVar2 + iVar1;
  *param_1 = puVar2;
  puVar3 = (undefined4 *)(puVar2);
  do {
    param_2 = param_2 - 1;
    *puVar3 = uVar4;
    puVar3[1] = uVar5;
    puVar3 = (undefined4 *)(puVar3 + 2);
  } while (param_2 != 0);
  param_1[1] = puVar2 + iVar1;
  return (undefined4 *)(param_1);
}

