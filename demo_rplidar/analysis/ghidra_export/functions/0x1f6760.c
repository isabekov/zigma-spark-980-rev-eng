
void FUN_001f6760(int param_1,uint param_2)

{
  FUN_001f6732((int)(param_1),(uint)(param_2));
  FUN_001f6704((int)(param_1),(uint)(param_2));
  *(undefined4 *)(param_2 * 0xc + param_1) = 0x447a0000;
  *(undefined4 *)(param_2 * 0xc + param_1 + 4) = 0x447a0000;
  return;
}

