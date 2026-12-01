
void FUN_0007a0c0(undefined4 *param_1,void *param_2,int param_3)

{
  size_t __n;
  void *pvVar1;
  size_t __n_00;
  uint uVar2;
  void *pvVar3;
  
  __n_00 = param_3 - (int)param_2;
  pvVar3 = (void *)((void *)*param_1);
  uVar2 = (int)__n_00 >> 2;
  if ((uint)(param_1[2] - (int)pvVar3 >> 2) < uVar2) {
    pvVar1 = (void *)((void *)0x0);
    if (uVar2 != 0) {
      if (0x3fffffff < uVar2) {
                    /* WARNING: Subroutine does not return */
        std____throw_bad_alloc();
      }
      pvVar1 = (void *)(operator_new(__n_00));
      pvVar3 = (void *)((void *)*param_1);
      if (uVar2 != 0) {
        memcpy(pvVar1,param_2,__n_00);
      }
    }
    if (pvVar3 != (void *)0x0) {
      operator_delete(pvVar3);
    }
    *param_1 = pvVar1;
    param_1[1] = __n_00 + (int)pvVar1;
    param_1[2] = __n_00 + (int)pvVar1;
    return;
  }
  pvVar1 = (void *)((void *)param_1[1]);
  __n = (int)pvVar1 - (int)pvVar3;
  if (uVar2 <= (uint)((int)__n >> 2)) {
    if (uVar2 != 0) {
      memmove(pvVar3,param_2,__n_00);
    }
    param_1[1] = __n_00 + (int)pvVar3;
    return;
  }
  if ((int)__n >> 2 != 0) {
    memmove(pvVar3,param_2,__n);
    pvVar1 = (void *)((void *)param_1[1]);
  }
  uVar2 = param_3 - (int)((int)param_2 + __n);
  if (uVar2 >> 2 == 0) {
    param_1[1] = (int)pvVar1 + uVar2;
    return;
  }
  pvVar3 = (void *)(memmove(pvVar1,(void *)((int)param_2 + __n),uVar2));
  param_1[1] = (int)pvVar3 + uVar2;
  return;
}

