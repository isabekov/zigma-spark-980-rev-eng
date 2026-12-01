
undefined4 * FUN_001a5a30(undefined4 *param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2 == 0) {
    param_1[2] = 0;
    param_1[1] = 0;
    return (undefined4 *)(param_1);
  }
  if (0x15555555 < param_2) {
                    /* WARNING: Subroutine does not return */
    std____throw_bad_alloc();
  }
  puVar1 = (undefined4 *)(operator_new(param_2 * 0xc));
  puVar2 = (undefined4 *)(puVar1 + param_2 * 3);
  *param_1 = puVar1;
  param_1[2] = puVar2;
  param_1[1] = puVar1;
  do {
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
    }
    param_2 = param_2 - 1;
    puVar1 = (undefined4 *)(puVar1 + 3);
  } while (param_2 != 0);
  param_1[1] = puVar2;
  return (undefined4 *)(param_1);
}

