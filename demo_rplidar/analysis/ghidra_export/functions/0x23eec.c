
void FUN_00023eec(int param_1)

{
  short local_a;
  
  *(undefined2 *)(param_1 + 0x2a) = 0;
  *(undefined2 *)(param_1 + 0x2c) = 0;
  *(undefined1 *)(param_1 + 0x28) = 0;
  for (local_a = 0; local_a < 5; local_a = local_a + 1) {
    *(undefined2 *)(param_1 + local_a * 4) = 0;
    *(undefined2 *)(local_a * 4 + param_1 + 2) = 0;
    *(undefined4 *)((local_a + 4) * 4 + param_1 + 4) = 0;
  }
  return;
}

