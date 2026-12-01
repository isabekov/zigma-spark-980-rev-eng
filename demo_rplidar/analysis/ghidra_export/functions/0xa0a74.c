
void FUN_000a0a74(float param_1,float param_2,float param_3,float *param_4,float *param_5,
                 undefined4 *param_6,int param_7)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float local_60 [5];
  undefined4 uStack_4c;
  float afStack_48 [3];
  
  pfVar2 = (float *)(local_60);
  fVar6 = -(param_3 * 0.5) + BITCAST(float, param_6[2]) + 3.1415927;
  if (6.2831855 < fVar6) {
    fVar5 = floorf(fVar6 / 6.2831855);
    fVar6 = fVar6 - fVar5 * 6.2831855;
  }
  else if (fVar6 < 0.0) {
    fVar5 = floorf(-fVar6 / 6.2831855);
    fVar6 = fVar6 + (fVar5 + 1.0) * 6.2831855;
  }
  FUN_001fbd2c(param_1,fVar6 - 3.1415927,(float *)((float *)param_6),(float *)(local_60));
  fVar6 = param_3 * 0.5 + BITCAST(float, param_6[2]) + 3.1415927;
  if (6.2831855 < fVar6) {
    fVar5 = floorf(fVar6 / 6.2831855);
    fVar6 = fVar6 - fVar5 * 6.2831855;
  }
  else if (fVar6 < 0.0) {
    fVar5 = floorf(-fVar6 / 6.2831855);
    fVar6 = fVar6 + (fVar5 + 1.0) * 6.2831855;
  }
  FUN_001fbd2c(param_1,fVar6 - 3.1415927,(float *)((float *)param_6),(float *)(local_60 + 2));
  if (param_7 == 0) {
    fVar6 = -(param_3 * 0.5) + BITCAST(float, param_6[2]) + 3.1415927;
    if (6.2831855 < fVar6) {
      fVar5 = floorf(fVar6 / 6.2831855);
      fVar6 = fVar6 - fVar5 * 6.2831855;
    }
    else if (fVar6 < 0.0) {
      fVar5 = floorf(-fVar6 / 6.2831855);
      fVar6 = fVar6 + (fVar5 + 1.0) * 6.2831855;
    }
    FUN_001fbd2c(param_2,fVar6 - 3.1415927,(float *)((float *)param_6),(float *)(local_60 + 4));
    fVar6 = param_3 * 0.5 + BITCAST(float, param_6[2]) + 3.1415927;
    if (6.2831855 < fVar6) {
      fVar5 = floorf(fVar6 / 6.2831855);
      fVar6 = fVar6 - fVar5 * 6.2831855;
    }
    else if (fVar6 < 0.0) {
      fVar5 = floorf(-fVar6 / 6.2831855);
      fVar6 = fVar6 + (fVar5 + 1.0) * 6.2831855;
    }
    FUN_001fbd2c(param_2,fVar6 - 3.1415927,(float *)((float *)param_6),(float *)(afStack_48));
  }
  else {
    local_60[4] = BITCAST(float, *param_6);
    uStack_4c = param_6[1];
  }
  if (param_7 == 0) {
    iVar4 = 4;
  }
  else {
    iVar4 = 3;
  }
  iVar3 = 0;
  *param_4 = 360.0;
  *param_5 = 0.0;
  do {
    pfVar1 = (float *)(pfVar2 + 1);
    iVar3 = iVar3 + 1;
    fVar6 = *pfVar2;
    pfVar2 = (float *)(pfVar2 + 2);
    fVar6 = atan2f(-*pfVar1,fVar6);
    fVar6 = (fVar6 / 3.1415927) * 180.0;
    if (fVar6 < 0.0) {
      *param_5 = 0.0;
      *param_4 = 0.0;
      return;
    }
    fVar5 = *param_4;
    if (fVar6 <= *param_4) {
      fVar5 = fVar6;
    }
    *param_4 = fVar5;
    if (fVar6 < *param_5) {
      fVar6 = *param_5;
    }
    *param_5 = fVar6;
  } while (iVar4 != iVar3);
  return;
}

