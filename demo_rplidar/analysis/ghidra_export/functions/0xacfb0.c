
bool FUN_000acfb0(uint *param_1,uint param_2,int param_3,int param_4)

{
  int local_30;
  int local_2c;
  uint *local_20;
  uint local_1c;
  
  local_20 = (uint *)(param_1);
  local_1c = param_2;
  FUN_000acd3c((int *)(&local_30),(uint *)(param_1),(uint)(param_2),(int)(param_3),(int)(param_4));
  if (local_30 == param_3) {
    return local_2c != param_4;
  }
  return true;
}

