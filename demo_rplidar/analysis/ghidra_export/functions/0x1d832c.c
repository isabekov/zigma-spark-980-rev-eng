
float FUN_001d832c(float param_1,float param_2,float param_3,float param_4,float param_5,
                  float param_6)

{
  float fVar1;
  float fVar2;
  
  fVar1 = ((param_5 - param_1) * (param_3 - param_1) + (param_6 - param_2) * (param_4 - param_2)) /
          ((param_3 - param_1) * (param_3 - param_1) + (param_4 - param_2) * (param_4 - param_2));
  if (0.0 <= fVar1) {
    if (fVar1 <= 1.0) {
      fVar2 = (param_3 - param_1) * fVar1 + param_1;
      fVar1 = (param_4 - param_2) * fVar1 + param_2;
      fVar1 = sqrtf((param_5 - fVar2) * (param_5 - fVar2) + (param_6 - fVar1) * (param_6 - fVar1));
    }
    else {
      fVar1 = sqrtf((param_5 - param_3) * (param_5 - param_3) +
                    (param_6 - param_4) * (param_6 - param_4));
    }
  }
  else {
    fVar1 = sqrtf((param_5 - param_1) * (param_5 - param_1) +
                  (param_6 - param_2) * (param_6 - param_2));
  }
  return fVar1;
}

