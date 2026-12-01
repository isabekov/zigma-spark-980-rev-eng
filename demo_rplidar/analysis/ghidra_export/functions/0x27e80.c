
void FUN_00027e80(int param_1)

{
  if (*(void **)(param_1 + 0x9c) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x9c));
  }
  if (*(void **)(param_1 + 0x90) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x90));
  }
  if (*(void **)(param_1 + 0x78) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x78));
  }
  if (*(void **)(param_1 + 0x6c) == (void *)0x0) {
    return;
  }
  operator_delete(*(void **)(param_1 + 0x6c));
  return;
}

