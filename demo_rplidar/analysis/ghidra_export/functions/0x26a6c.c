
undefined4 * FUN_00026a6c(undefined4 *param_1)

{
  if ((code *)param_1[0x11] != (code *)0x0) {
    (*(code *)param_1[0x11])(param_1 + 0xf,param_1 + 0xf,3);
  }
  if ((void *)param_1[6] != (void *)0x0) {
    operator_delete((void *)param_1[6]);
  }
  if ((void *)param_1[3] != (void *)0x0) {
    operator_delete((void *)param_1[3]);
  }
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
  }
  return (undefined4 *)(param_1);
}

