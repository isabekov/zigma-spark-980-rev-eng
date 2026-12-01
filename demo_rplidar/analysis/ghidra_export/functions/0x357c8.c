
double * FUN_000357c8(double *param_1,double *param_2)

{
  undefined4 local_20;
  undefined4 uStack_1c;
  double local_18;
  
  sincos(param_2[3] * 0.5,&local_18,(double *)&local_20);
  *(undefined4 *)(param_1 + 3) = local_20;
  *(undefined4 *)((int)param_1 + 0x1c) = uStack_1c;
  *param_1 = *param_2 * local_18;
  param_1[1] = param_2[1] * local_18;
  param_1[2] = param_2[2] * local_18;
  return (double *)(param_1);
}

