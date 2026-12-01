
undefined4
FUN_001f6380(float param_1,float param_2,int param_3,int param_4,int *param_5,float *param_6,
            float *param_7,uint *param_8,float *param_9,int param_10)

{
  float *pfVar1;
  int iVar2;
  undefined4 uVar3;
  float fVar4;
  float local_68;
  int local_64;
  float local_60;
  float local_5c;
  float local_58;
  float fStack_54;
  float local_50;
  float local_4c;
  float local_48;
  float fStack_44;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  int local_14;
  
  pfVar1 = (float *)((float *)(param_3 + *param_5 * 8));
  local_48 = *pfVar1;
  fStack_44 = pfVar1[1];
  local_14 = 0;
  local_64 = 0;
  local_18 = param_1;
  local_1c = FUN_001f62e4((int)(param_3),(int)(param_4),(int *)(param_5),(undefined4)(param_6),(float *)(&local_48),(int *)(&local_64));
  iVar2 = *param_5;
  if (*param_5 < local_64) {
    iVar2 = local_64;
  }
  *param_5 = iVar2;
  if (local_1c <= param_2 * param_2) {
    local_50 = local_48;
    local_4c = fStack_44;
    local_64 = *param_5;
    while( true ) {
      if ((param_4 <= local_64 + 1) || (param_10 < local_14)) goto LAB_001f66b0;
      FUN_001fbc70((float *)((float *)((local_64 + 1) * 8 + param_3)),(float *)(&local_50),(float *)(&local_60));
      if (local_14 != 0) {
        local_20 = FUN_001f6170((float *)(&local_58),(float *)(&local_58));
        local_24 = FUN_001f6170((float *)(&local_60),(float *)(&local_60));
        local_28 = FUN_001f6170((float *)(&local_58),(float *)(&local_60));
        if ((local_28 < 0.0) || (local_28 * local_28 < local_20 * local_24 * 0.5)) {
          local_2c = atan2f(local_4c - param_6[1],local_50 - *param_6);
          local_30 = atan2f(local_5c,local_60);
          local_34 = FUN_00029504(local_30,local_2c);
          local_38 = FUN_001fb9d0((float *)(&local_50),(float *)(param_6));
          fVar4 = BITCAST(float, FUN_000a2aa0());
          local_3c = tanf((3.1415927 - ABS(local_34)) / 2.0);
          local_3c = ((fVar4 / 1000.0) / 2.0) / local_3c;
          if (local_3c + 0.01 <= local_38) {
            *param_8 = 0xffffffff;
          }
          else {
            *param_8 = (uint)(0.0 < local_34);
            *param_9 = local_30;
          }
          if (0.03 < local_18) {
            local_18 = 0.03;
          }
        }
      }
      FUN_001fbcb8((float *)(&local_68),(float *)(&local_60));
      if (local_18 <= local_68) break;
      local_18 = local_18 - local_68;
      pfVar1 = (float *)((float *)(param_3 + (local_64 + 1) * 8));
      fVar4 = pfVar1[1];
      *param_7 = *pfVar1;
      param_7[1] = fVar4;
      pfVar1 = (float *)((float *)(param_3 + (local_64 + 1) * 8));
      local_50 = *pfVar1;
      local_4c = pfVar1[1];
      local_58 = local_60;
      fStack_54 = local_5c;
      local_14 = local_14 + 1;
      local_64 = local_64 + 1;
    }
    *param_7 = local_50 + local_60 * (local_18 / local_68);
    param_7[1] = local_4c + local_5c * (local_18 / local_68);
LAB_001f66b0:
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}

