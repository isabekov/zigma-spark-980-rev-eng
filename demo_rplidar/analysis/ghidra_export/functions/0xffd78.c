
void FUN_000ffd78(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float local_28;
  float local_24 [2];
  
  iVar2 = *(int *)*param_1;
  fVar6 = *(float *)(param_1[0x12] + iVar2 * 4);
  iVar1 = *(int *)(param_1[1] + -4) * 4;
  param_1[0x43] = fVar6;
  fVar5 = *(float *)(iVar2 * 4 + param_1[0x15]);
  param_1[0x44] = fVar5;
  fVar3 = *(float *)(param_1[0x12] + iVar1);
  param_1[0x45] = fVar3;
  fVar3 = fVar3 - fVar6;
  fVar4 = *(float *)(param_1[0x15] + iVar1);
  param_1[0x46] = fVar4;
  if (1e-09 < ABS(fVar3)) {
    fVar3 = atanf((fVar4 - fVar5) / fVar3);
    fVar3 = FUN_00100b68(fVar3 + 1.5707964);
    param_1[0x41] = fVar3;
    fVar6 = BITCAST(float, param_1[0x43]);
    fVar5 = BITCAST(float, param_1[0x44]);
    sincosf(fVar3,local_24,&local_28);
  }
  else {
    local_24[0] = 0.0;
    local_28 = 1.0;
    param_1[0x41] = 0;
    fVar3 = local_24[0];
  }
  fVar4 = fVar5 * local_24[0] + fVar6 * local_28;
  if (fVar4 < 0.0) {
    param_1[0x42] = -fVar4;
    fVar3 = FUN_00100b68(fVar3 + 3.1415927);
    param_1[0x41] = fVar3;
    return;
  }
  param_1[0x42] = fVar4;
  return;
}

