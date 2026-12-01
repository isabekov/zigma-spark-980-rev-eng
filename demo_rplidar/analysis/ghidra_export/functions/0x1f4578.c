
void FUN_001f4578(float param_1,float param_2,float param_3,float *param_4,float *param_5,
                 undefined4 *param_6,char param_7)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float afStack_38 [4];
  float local_28;
  undefined4 uStack_24;
  float afStack_20 [2];
  float local_18;
  int local_14;
  
  fVar3 = FUN_001d27f0(BITCAST(float, param_6[2]),-param_3 / 2.0);
  FUN_001fbd2c(param_1,fVar3,(float *)((float *)param_6),(float *)(afStack_38));
  fVar3 = FUN_001d27f0(BITCAST(float, param_6[2]),param_3 / 2.0);
  FUN_001fbd2c(param_1,fVar3,(float *)((float *)param_6),(float *)(afStack_38 + 2));
  if (param_7 == '\0') {
    fVar3 = FUN_001d27f0(BITCAST(float, param_6[2]),-param_3 / 2.0);
    FUN_001fbd2c(param_2,fVar3,(float *)((float *)param_6),(float *)(afStack_38 + 4));
    fVar3 = FUN_001d27f0(BITCAST(float, param_6[2]),param_3 / 2.0);
    FUN_001fbd2c(param_2,fVar3,(float *)((float *)param_6),(float *)(afStack_20));
  }
  else {
    local_28 = BITCAST(float, *param_6);
    uStack_24 = param_6[1];
  }
  *param_4 = 360.0;
  *param_5 = 0.0;
  local_14 = 0;
  while( true ) {
    if (param_7 == '\0') {
      iVar1 = 4;
    }
    else {
      iVar1 = 3;
    }
    if (iVar1 <= local_14) break;
    fVar3 = atan2f(-afStack_38[local_14 * 2 + 1],afStack_38[local_14 * 2]);
    fVar3 = (fVar3 / 3.1415927) * 180.0;
    local_18 = fVar3;
    if (fVar3 < 0.0) {
      *param_5 = 0.0;
      *param_4 = *param_5;
      return;
    }
    if (*param_4 <= fVar3) {
      fVar2 = *param_4;
    }
    else {
      fVar2 = fVar3;
    }
    *param_4 = fVar2;
    if (fVar3 <= *param_5) {
      fVar3 = *param_5;
    }
    *param_5 = fVar3;
    local_14 = local_14 + 1;
  }
  return;
}

