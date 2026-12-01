
void FUN_00050240(int param_1)

{
  if (*(int *)(param_1 + 0x20) != *(int *)(param_1 + 0x1c)) {
    *(undefined1 *)(*(int *)(param_1 + 0x20) + -0x10) = 1;
  }
  return;
}

