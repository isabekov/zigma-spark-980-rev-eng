
float FUN_001e53c0(float *param_1,float *param_2)

{
  return (*param_1 - *param_2) * (*param_1 - *param_2) +
         (param_1[1] - param_2[1]) * (param_1[1] - param_2[1]);
}

