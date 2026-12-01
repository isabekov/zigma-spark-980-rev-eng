
void * FUN_001095f0(int param_1,void *param_2)

{
  void *__src;
  void *pvVar1;
  
  pvVar1 = (void *)(*(void **)(param_1 + 4));
  __src = (void *)((void *)((int)param_2 + 4));
  if ((pvVar1 == __src) || ((uint)((int)pvVar1 - (int)__src) >> 2 == 0)) {
    *(int *)(param_1 + 4) = (int)pvVar1 + -4;
    return (void *)(param_2);
  }
  memmove(param_2,__src,(int)pvVar1 - (int)__src);
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -4;
  return (void *)(param_2);
}

