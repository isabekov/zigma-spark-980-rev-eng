
void FUN_001f53a8(float param_1,float *param_2,char *param_3)

{
  uint uVar1;
  short *psVar2;
  short sVar3;
  uint in_fpscr;
  float fVar4;
  float local_1c;
  
  uVar1 = FUN_001f5298();
  psVar2 = (short *)((short *)FUN_001f4fb0());
  sVar3 = psVar2[1];
  if (psVar2[1] < *psVar2) {
    sVar3 = *psVar2;
  }
  if (uVar1 < 400) {
    local_1c = param_1;
    if (0 < sVar3) {
      fVar4 = BITCAST(float, VCVT_U32_TO_F32(uVar1 * (int)sVar3,(byte)(in_fpscr >> 0x16) & 3));
      local_1c = param_1 - fVar4 / 1e+06;
    }
    fVar4 = FUN_001f52b4(local_1c);
    if (1.0 < fVar4) {
      *param_2 = fVar4;
      *param_3 = '\x01';
    }
    if ((*param_3 != '\0') && (*param_2 != DAT_004d5d08)) {
      DAT_004d5d08 = *param_2;
    }
  }
  return;
}

