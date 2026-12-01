
void FUN_000ae468(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xc30) = param_2;
  if (*(char *)(param_1 + 0x56d) != '\0') {
    *(undefined4 *)(param_1 + 0xc34) = *(undefined4 *)(param_1 + 0x11c);
    *(undefined4 *)(param_1 + 0xc38) = *(undefined4 *)(param_1 + 0x120);
    *(undefined4 *)(param_1 + 0xc3c) = *(undefined4 *)(param_1 + 0x124);
  }
  return;
}

