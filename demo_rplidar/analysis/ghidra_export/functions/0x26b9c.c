
undefined4 * FUN_00026b9c(undefined4 *param_1)

{
  undefined4 *puVar1;
  void *pvVar2;
  
  puVar1 = (undefined4 *)((void *)param_1[2]);
  while (puVar1 != (void *)0x0) {
    pvVar2 = (void *)((void *)*puVar1);
    operator_delete(puVar1);
    puVar1 = (undefined4 *)(pvVar2);
  }
  memset((void *)*param_1,0,param_1[1] << 2);
  param_1[3] = 0;
  param_1[2] = 0;
  if ((undefined4 *)*param_1 != param_1 + 6) {
    operator_delete((undefined4 *)*param_1);
  }
  return (undefined4 *)(param_1);
}

