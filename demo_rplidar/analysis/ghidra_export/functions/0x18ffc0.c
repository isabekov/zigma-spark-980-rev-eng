
void FUN_0018ffc0(int param_1)

{
  if (*(int *)(param_1 + 0x44a4) < 1) {
    return;
  }
  if (DAT_004cfd3c != (code *)0x0) {
    (*DAT_004cfd3c)(*(undefined4 *)(param_1 + 0xa0),param_1 + 0xa4);
  }
  *(undefined4 *)(param_1 + 0x44a4) = 0;
  return;
}

