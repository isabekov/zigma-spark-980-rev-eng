
undefined4 * FUN_0002fd5c(undefined4 *param_1)

{
  if ((void *)param_1[0x2f] != (void *)0x0) {
    operator_delete((void *)param_1[0x2f]);
  }
  if ((code *)param_1[0x22] != (code *)0x0) {
    (*(code *)param_1[0x22])(param_1 + 0x20,param_1 + 0x20,3);
  }
  if ((code *)param_1[0x1e] != (code *)0x0) {
    (*(code *)param_1[0x1e])(param_1 + 0x1c,param_1 + 0x1c,3);
  }
  FUN_0002fc74((undefined4)(param_1 + 0x12),(void *)((void *)param_1[0x14]));
  FUN_0002fc74((undefined4)(param_1 + 0xc),(void *)((void *)param_1[0xe]));
  FUN_0002fc74((undefined4)(param_1 + 6),(void *)((void *)param_1[8]));
  if ((void *)param_1[3] != (void *)0x0) {
    operator_delete((void *)param_1[3]);
  }
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
  }
  return (undefined4 *)(param_1);
}

