
char FUN_001f7490(float param_1,float param_2,float param_3,float *param_4,float *param_5,
                 char param_6)

{
  bool bVar1;
  float fVar2;
  float afStack_3c [3];
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  char local_11;
  
  local_18 = FUN_001fb9d0((float *)(param_4),(float *)(param_5));
  local_1c = FUN_001f7090((float *)(param_4),(float *)(param_5));
  local_20 = FUN_00029504(local_1c,param_5[2]);
  local_11 = 0;
  if (param_6 == '\0') {
    if ((param_1 <= local_18) || (param_2 <= ABS(local_20))) {
      local_11 = '\0';
    }
    else {
      local_11 = '\x01';
    }
    if (local_11 != '\0') {
      DAT_004d62a0 = local_20;
    }
  }
  else {
    local_24 = FUN_001d27f0(local_1c,3.1415927);
    local_28 = FUN_00029504(local_24,param_4[2]);
    fVar2 = FUN_00029504(param_4[2],3.1415927);
    FUN_001fbd2c(0.07,fVar2,(float *)(param_4),(float *)(afStack_3c));
    local_2c = FUN_001f7090((float *)(param_5),(float *)(afStack_3c));
    local_30 = FUN_00029504(local_2c,param_4[2]);
    fVar2 = FUN_00029504(param_4[2],param_5[2]);
    if (((param_3 <= ABS(local_28)) || (param_1 <= local_18)) || (param_2 <= ABS(local_20))) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if ((bVar1) ||
       (((param_3 <= ABS(local_28) && (ABS(local_30) < param_3)) &&
        ((local_18 < param_1 && (ABS(fVar2) < param_2)))))) {
      local_11 = '\x01';
    }
    else {
      local_11 = '\0';
    }
    if (local_11 != '\0') {
      DAT_004d62a0 = fVar2;
    }
  }
  return local_11;
}

