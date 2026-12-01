
void FUN_001fbcec(float param_1,float *param_2)

{
  float local_10;
  float local_c;
  
  sincosf(param_1,&local_c,&local_10);
  *param_2 = local_10;
  param_2[1] = local_c;
  return;
}

