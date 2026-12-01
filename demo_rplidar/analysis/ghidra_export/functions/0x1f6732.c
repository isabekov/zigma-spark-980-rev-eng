
void FUN_001f6732(int param_1,uint param_2)

{
  *(uint *)(param_1 + 400) = *(uint *)(param_1 + 400) & ~(1 << (param_2 & 0xff));
  return;
}

