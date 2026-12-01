
void CommVSLAM_vf67(float *param_1,int param_2,int param_3)

{
  float fVar1;
  uint in_fpscr;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if ((*(char *)(param_2 + 0x112c) == '\0') || (*(char *)(param_2 + 0x112d) == '\0')) {
    param_1[3] = 0.0;
    param_1[2] = 0.0;
    param_1[1] = 0.0;
    *param_1 = 0.0;
    return;
  }
  fVar3 = *(float *)(param_2 + 0x1130);
  fVar2 = *(float *)(param_2 + 0x1134);
  fVar1 = *(float *)(param_2 + 0x1138);
  *param_1 = fVar3;
  param_1[1] = fVar2;
  param_1[2] = fVar1;
  param_1[3] = 1.4013e-45;
  if (param_3 != 0) {
    fVar1 = *(float *)(param_2 + 0xe50);
    fVar4 = BITCAST(float, VCVT_S32_TO_F32(*(undefined4 *)(param_2 + 0xe58),(byte)(in_fpscr >> 0x16) & 3
                                      ));
    *param_1 = fVar3 / 0.05 + *(float *)(param_2 + 0xe4c);
    param_1[1] = (fVar4 - fVar2 / 0.05) - fVar1;
  }
  return;
}

