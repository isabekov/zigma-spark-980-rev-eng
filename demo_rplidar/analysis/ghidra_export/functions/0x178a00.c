
float FUN_00178a00(float *param_1,float *param_2)

{
  double dVar1;
  
  dVar1 = pow((double)(*param_2 - *param_1) * (double)(*param_2 - *param_1) +
              (double)(param_2[1] - param_1[1]) * (double)(param_2[1] - param_1[1]),0.5);
  return (float)dVar1;
}

