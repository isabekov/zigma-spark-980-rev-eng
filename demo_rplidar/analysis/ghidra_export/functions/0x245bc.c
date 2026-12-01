
bool FUN_000245bc(float *param_1,float *param_2,uint param_3)

{
  bool bVar1;
  float local_1c;
  float local_18;
  float local_14;
  int local_10;
  float local_c;
  
  if (DAT_00474d7a == 0) {
    bVar1 = false;
  }
  else {
    local_c = -1.0;
    for (local_10 = 0; local_10 < (int)(uint)DAT_00474d7a; local_10 = local_10 + 1) {
      if (param_3 < *(uint *)(&DAT_00474c94 + (local_10 + 0x34) * 4)) {
        local_1c = FUN_00024588((short)(*(short *)(&DAT_00474c90 + (local_10 + 0x30) * 4)));
        local_18 = FUN_00024588((short)(*(short *)(&DAT_00474c92 + (local_10 + 0x30) * 4)));
        local_14 = FUN_001fb9d0((float *)(&local_1c),(float *)(param_2));
        if (local_c < local_14) {
          *param_1 = local_1c;
          param_1[1] = local_18;
          local_c = local_14;
        }
      }
    }
    bVar1 = 0.0 < local_c;
  }
  return bVar1;
}

