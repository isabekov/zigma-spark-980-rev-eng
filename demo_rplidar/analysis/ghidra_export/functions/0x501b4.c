
int FUN_000501b4(int param_1)

{
  if (*(void **)(param_1 + 0x48) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x48));
  }
  if (*(void **)(param_1 + 0x1c) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x1c));
  }
  return param_1;
}

