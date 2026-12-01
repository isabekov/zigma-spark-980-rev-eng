
float FUN_000b0504(int param_1)

{
  float fVar1;
  
  if (0.0 < *(float *)(param_1 + 0x4724)) {
    fVar1 = *(float *)(param_1 + 0x4724) * 0.052407783 + 0.15;
  }
  else {
    fVar1 = 0.0;
  }
  return fVar1;
}

