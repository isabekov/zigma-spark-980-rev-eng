
void * FUN_0010af70(int param_1,void *param_2)

{
  void *__src;
  void *pvVar1;
  
  pvVar1 = (void *)(*(void **)(param_1 + 4));
  __src = (void *)((void *)((int)param_2 + 0x42c));
  if ((pvVar1 == __src) || (((int)pvVar1 - (int)__src >> 2) * -0x57403d5d == 0)) {
    *(int *)(param_1 + 4) = (int)pvVar1 + -0x42c;
    return (void *)(param_2);
  }
  memmove(param_2,__src,(int)pvVar1 - (int)__src);
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -0x42c;
  return (void *)(param_2);
}

