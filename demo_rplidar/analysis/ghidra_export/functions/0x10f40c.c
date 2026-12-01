
void FUN_0010f40c(int *param_1,void *param_2)

{
  void *pvVar1;
  void *__dest;
  
  __dest = (void *)((void *)param_1[1]);
  if (__dest == (void *)param_1[2]) {
    FUN_0010f358((int *)(param_1),(void *)(param_2));
    return;
  }
  pvVar1 = (void *)((void *)0x0);
  if (__dest != (void *)0x0) {
    pvVar1 = (void *)(memcpy(__dest,param_2,0x42c));
  }
  param_1[1] = (int)pvVar1 + 0x42c;
  return;
}

