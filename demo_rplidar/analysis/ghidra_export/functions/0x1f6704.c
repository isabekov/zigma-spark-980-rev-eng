
void FUN_001f6704(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0x194) = *(uint *)(param_1 + 0x194) & ~(1 << (param_2 & 0xff));
  return;
}

