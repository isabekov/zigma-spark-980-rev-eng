
void FUN_001f5f00(int param_1)

{
  if (*(short *)(param_1 + 0x12) < 1) {
    if (*(short *)(param_1 + 0x12) < 0) {
      *(undefined1 *)(param_1 + 0x14) = 0xff;
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x14) = 1;
  }
  return;
}

