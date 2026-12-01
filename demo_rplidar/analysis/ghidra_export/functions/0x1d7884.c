
float FUN_001d7884(float param_1,float param_2,float param_3,float param_4,float param_5,
                  float param_6)

{
  float fVar1;
  float fVar2;
  
  fVar1 = FUN_0001fa44((((param_4 - param_2) * param_5 - (param_3 - param_1) * param_6) +
                       param_3 * param_2) - param_4 * param_1);
  fVar2 = sqrtf((param_4 - param_2) * (param_4 - param_2) +
                (param_3 - param_1) * (param_3 - param_1));
  return fVar1 / fVar2;
}

