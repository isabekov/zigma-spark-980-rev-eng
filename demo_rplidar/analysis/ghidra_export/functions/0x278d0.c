
double * FUN_000278d0(double *param_1,double *param_2)

{
  double dVar1;
  double __x;
  double local_28;
  double local_20;
  
  dVar1 = atan2(param_2[7],param_2[8]);
  *param_1 = dVar1;
  __x = param_2[3] * param_2[3] + *param_2 * *param_2;
  if (__x < 0.0) {
    sqrt(__x);
    dVar1 = *param_1;
  }
  if (dVar1 <= 0.0) {
    dVar1 = atan2(-param_2[6],SQRT(__x));
    param_1[1] = dVar1;
  }
  else {
    *param_1 = dVar1 - 3.141592653589793;
    dVar1 = atan2(-param_2[6],-SQRT(__x));
    param_1[1] = dVar1;
  }
  sincos(*param_1,&local_20,&local_28);
  dVar1 = atan2(local_20 * param_2[2] - local_28 * param_2[1],
                local_28 * param_2[4] - local_20 * param_2[5]);
  param_1[2] = -dVar1;
  *param_1 = -*param_1;
  param_1[1] = -param_1[1];
  return (double *)(param_1);
}

