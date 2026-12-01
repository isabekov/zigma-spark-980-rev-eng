
undefined4 * FUN_001a6704(undefined4 *param_1)

{
  operator_delete((void *)param_1[3]);
  operator_delete((void *)param_1[5]);
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
  }
  return (undefined4 *)(param_1);
}

