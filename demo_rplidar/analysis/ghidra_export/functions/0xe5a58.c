
int FUN_000e5a58(int param_1)

{
  if (*(int *)(param_1 + 0x25f4) != 0) {
    free(*(void **)(*(int *)(param_1 + 0x25f4) + -4));
  }
  if (*(void **)(param_1 + 0x25e8) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x25e8));
  }
  if (*(void **)(param_1 + 0x25dc) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x25dc));
  }
  if (*(void **)(param_1 + 0x25c0) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x25c0));
  }
  if (*(int *)(param_1 + 0x8a0) != 0) {
    free(*(void **)(*(int *)(param_1 + 0x8a0) + -4));
  }
  if (*(void **)(param_1 + 0x894) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x894));
  }
  if (*(void **)(param_1 + 0x888) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x888));
  }
  return param_1;
}

