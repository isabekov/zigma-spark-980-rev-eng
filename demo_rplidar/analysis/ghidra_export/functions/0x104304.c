
undefined4 * FUN_00104304(undefined4 *param_1)

{
  undefined4 *puVar1;
  void *pvVar2;
  
  if ((void *)param_1[3] != (void *)0x0) {
    operator_delete((void *)param_1[3]);
  }
  puVar1 = (undefined4 *)((void *)*param_1);
  while (puVar1 != param_1) {
    pvVar2 = (void *)((void *)*puVar1);
    operator_delete(puVar1);
    puVar1 = (undefined4 *)(pvVar2);
  }
  return (undefined4 *)(param_1);
}

