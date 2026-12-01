
void FUN_000f32b0(int *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
  pvVar1 = (void *)(memcpy((void *)*param_1,param_2,param_3));
  *param_1 = (int)pvVar1 + param_3;
  return;
}

