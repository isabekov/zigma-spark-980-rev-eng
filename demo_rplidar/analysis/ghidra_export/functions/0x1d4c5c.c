
void FUN_001d4c5c(float *param_1)

{
  float fVar1;
  
  if (0.2 <= *param_1 + 0.04) {
    fVar1 = 0.2;
  }
  else {
    fVar1 = *param_1 + 0.04;
  }
  *param_1 = fVar1;
  return;
}

