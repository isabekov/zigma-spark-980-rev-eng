
void FUN_001ad180(undefined4 *param_1,void *param_2,int param_3)

{
  void *__dest;
  size_t __n;
  void *__dest_00;
  size_t __n_00;
  uint uVar1;
  void *pvVar2;
  
  __n_00 = param_3 - (int)param_2;
  pvVar2 = (void *)((void *)*param_1);
  uVar1 = (int)__n_00 >> 2;
  if ((uint)(param_1[2] - (int)pvVar2 >> 2) < uVar1) {
    FUN_001a4478((uint)(uVar1));
    if (uVar1 != 0) {
      memmove(__dest,param_2,__n_00);
    }
    if ((void *)*param_1 != (void *)0x0) {
      operator_delete((void *)*param_1);
    }
    *param_1 = __dest;
    param_1[1] = __n_00 + (int)__dest;
    param_1[2] = __n_00 + (int)__dest;
    return;
  }
  __dest_00 = (void *)((void *)param_1[1]);
  __n = (int)__dest_00 - (int)pvVar2;
  if (uVar1 <= (uint)((int)__n >> 2)) {
    if (uVar1 != 0) {
      memmove(pvVar2,param_2,__n_00);
    }
    param_1[1] = __n_00 + (int)pvVar2;
    return;
  }
  if ((int)__n >> 2 != 0) {
    memmove(pvVar2,param_2,__n);
    __dest_00 = (void *)((void *)param_1[1]);
  }
  uVar1 = param_3 - (int)((int)param_2 + __n);
  if (uVar1 >> 2 == 0) {
    param_1[1] = uVar1 + (int)__dest_00;
    return;
  }
  pvVar2 = (void *)(memmove(__dest_00,(void *)((int)param_2 + __n),uVar1));
  param_1[1] = uVar1 + (int)pvVar2;
  return;
}

