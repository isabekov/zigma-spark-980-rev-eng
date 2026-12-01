
void FUN_00064570(int *param_1,float *param_2)

{
  uint local_24;
  float local_20;
  float local_1c [2];
  
  local_20 = 0.0;
  local_1c[0] = 0.0;
  if (*(code **)(*param_1 + 0x4c) == CommVSLAM_vf19 + 1) {
    local_24 = param_1[0x3ec];
    if ((local_24 & 3) == 0) {
      if ((int)(local_24 << 0x1a) < 0) {
        local_20 = BITCAST(float, param_1[0x3f1]);
        local_1c[0] = BITCAST(float, param_1[0x3f2]);
        goto LAB_000645ce;
      }
      if (-1 < (int)(local_24 << 0x19)) goto LAB_000645ce;
    }
    FUN_001fb5d8((float *)(&local_20),(float *)(local_1c));
  }
  else {
    (**(code **)(*param_1 + 0x4c))(param_1,&local_24,&local_20);
  }
  if (((local_24 & 3) != 0 & *(byte *)(param_1 + 0x9f5)) != 0) {
    FUN_000641f0((int)((int)param_1),(float *)(param_2),(undefined4)(0),(byte)(1));
    return;
  }
LAB_000645ce:
  FUN_00064484((int)((int)param_1),(undefined4 *)(param_2));
  return;
}

