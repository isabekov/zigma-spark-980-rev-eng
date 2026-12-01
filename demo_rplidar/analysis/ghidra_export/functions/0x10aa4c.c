
void * FUN_0010aa4c(int param_1,void *param_2,void *param_3)

{
  size_t __n;
  
  if (param_2 != param_3) {
    if (param_3 == *(void **)(param_1 + 4)) {
      __n = 0;
    }
    else {
      __n = (int)*(void **)(param_1 + 4) - (int)param_3;
      if (((int)__n >> 2) * -0x57403d5d != 0) {
        param_2 = (void *)(memmove(param_2,param_3,__n));
        __n = *(int *)(param_1 + 4) - (int)param_3;
      }
    }
    *(size_t *)(param_1 + 4) = __n + (int)param_2;
  }
  return (void *)(param_2);
}

