
void FUN_001ce5a6(char param_1)

{
  float local_20 [4];
  byte local_d;
  int local_c;
  
  local_c = 0;
  local_d = 0;
  local_20[2] = 0.0;
  local_20[3] = 0.0;
  local_20[0] = 0.0;
  local_20[1] = 0.0;
  if (param_1 != '\0') {
    FUN_001e2894((int *)(&local_c),(undefined1 *)(&local_d),(undefined4 *)(local_20 + 2),(undefined4 *)(local_20));
  }
  FUN_001eab40((int)(local_c),(byte)(local_d),(float *)(local_20 + 2),(float *)(local_20));
  return;
}

