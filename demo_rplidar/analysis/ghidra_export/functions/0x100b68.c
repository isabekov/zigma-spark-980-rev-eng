
float FUN_00100b68(float param_1)

{
  float fVar1;
  double dVar2;
  
  dVar2 = fmod((double)param_1,6.283185307179586);
  fVar1 = (float)dVar2;
  if (3.1415927 <= fVar1) {
    fVar1 = fVar1 - 6.2831855;
  }
  return fVar1;
}

