
void FUN_001e2540(float *param_1)

{
  float fVar1;
  float fVar2;
  
  fVar1 = (*(float *)&DAT_004d4040);
  fVar2 = FUN_001e24cc();
  *param_1 = fVar1 + fVar2;
  param_1[1] = 0.0;
  param_1[2] = 0.0;
  return;
}

