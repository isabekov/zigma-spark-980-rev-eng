
int * FUN_000e88b8(int *param_1)

{
  if (*param_1 != 0) {
    free(*(void **)(*param_1 + -4));
  }
  if (param_1[1] != 0) {
    free(*(void **)(param_1[1] + -4));
  }
  return (int *)(param_1);
}

