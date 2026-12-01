
int FUN_000260b8(int param_1)

{
  if (*(code **)(param_1 + 0x30) != (code *)0x0) {
    (**(code **)(param_1 + 0x30))(param_1 + 0x28,param_1 + 0x28,3);
  }
  return param_1;
}

