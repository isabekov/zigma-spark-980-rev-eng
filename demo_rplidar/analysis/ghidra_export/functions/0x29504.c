
float FUN_00029504(float param_1,float param_2)

{
  float fVar1;
  float fVar2;
  
  fVar2 = (param_1 - param_2) + 3.1415927;
  if (6.2831855 < fVar2) {
    fVar1 = floorf(fVar2 / 6.2831855);
    return (fVar2 - fVar1 * 6.2831855) - 3.1415927;
  }
  if (0.0 <= fVar2) {
    return fVar2 - 3.1415927;
  }
  fVar1 = floorf(-fVar2 / 6.2831855);
  return (fVar2 + (fVar1 + 1.0) * 6.2831855) - 3.1415927;
}

