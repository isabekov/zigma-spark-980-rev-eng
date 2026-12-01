
undefined4 * FUN_001a5b78(undefined4 *param_1)

{
  if ((void *)param_1[0xb] != (void *)0x0) {
    operator_delete((void *)param_1[0xb]);
  }
  if ((void *)param_1[6] != (void *)0x0) {
    operator_delete((void *)param_1[6]);
  }
  FUN_001a5b10((undefined4 *)(param_1 + 3));
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
  }
  return (undefined4 *)(param_1);
}

