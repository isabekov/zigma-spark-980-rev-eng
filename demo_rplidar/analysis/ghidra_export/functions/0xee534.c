
void FUN_000ee534(undefined1 *param_1)

{
  *param_1 = 1;
  if (*(int *)(param_1 + 8) != 0) {
    std__thread__join();
  }
  if (*(int *)(param_1 + 4) == 0) {
    return;
  }
  std__thread__join();
  return;
}

