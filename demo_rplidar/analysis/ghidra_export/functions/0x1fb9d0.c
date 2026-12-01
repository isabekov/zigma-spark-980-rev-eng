
float FUN_001fb9d0(float *param_1,float *param_2)

{
  float __x;
  
  __x = (param_1[1] - param_2[1]) * (param_1[1] - param_2[1]) +
        (*param_1 - *param_2) * (*param_1 - *param_2);
  if (__x < 0.0) {
    sqrtf(__x);
  }
  return SQRT(__x);
}

