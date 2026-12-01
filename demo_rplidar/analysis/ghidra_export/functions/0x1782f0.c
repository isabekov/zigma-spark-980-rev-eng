
void FUN_001782f0(int param_1,float *param_2)

{
  float *pfVar1;
  float *pfVar2;
  uint in_fpscr;
  float fVar3;
  float fVar4;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  
  fVar3 = *(float *)(param_1 + 0x7c);
  fVar4 = BITCAST(float, VCVT_S32_TO_F32(*(undefined4 *)(param_1 + 0x84),(byte)(in_fpscr >> 0x16) & 3));
  pfVar1 = (float *)(*(float **)(param_1 + 0x1c));
  pfVar2 = (float *)(*(float **)(param_1 + 0x20));
  *param_2 = *(float *)(param_1 + 0x78) + *param_2 * 20.0;
  param_2[1] = (fVar4 - fVar3) + param_2[1] * -20.0;
  local_28 = *param_2;
  local_24 = param_2[1];
  if (pfVar1 == pfVar2) {
    local_20 = local_28;
    local_1c = local_24;
    FUN_001781e0((int *)((int *)(param_1 + 0x18)),(undefined4 *)(&local_28));
  }
  else {
    if (pfVar1 != (float *)0x0) {
      *pfVar1 = local_28;
      pfVar1[1] = local_24;
      *pfVar1 = local_28;
      pfVar1[1] = local_24;
      pfVar1[2] = local_28;
      pfVar1[3] = local_24;
      pfVar1[2] = local_28;
      pfVar1[3] = local_24;
    }
    *(float **)(param_1 + 0x1c) = (float *)(pfVar1 + 4);
  }
  return;
}

