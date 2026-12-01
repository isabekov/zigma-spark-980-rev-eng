
int * FUN_0006c65c(int *param_1,int *param_2)

{
  int iVar1;
  size_t __n;
  uint uVar2;
  void *pvVar3;
  size_t __n_00;
  void *__dest;
  void *__src;
  
  if (param_2 == param_1) {
    return (int *)(param_1);
  }
  __src = (void *)((void *)*param_2);
  iVar1 = param_2[1];
  __dest = (void *)((void *)*param_1);
  __n_00 = iVar1 - (int)__src;
  uVar2 = (int)__n_00 >> 4;
  if ((uint)(param_1[2] - (int)__dest >> 4) < uVar2) {
    pvVar3 = (void *)((void *)0x0);
    if (uVar2 != 0) {
      if (0xfffffff < uVar2) {
                    /* WARNING: Subroutine does not return */
        std____throw_bad_alloc();
      }
      pvVar3 = (void *)(operator_new(__n_00));
      __dest = (void *)((void *)*param_1);
      if (uVar2 != 0) {
        memmove(pvVar3,__src,__n_00);
      }
    }
    if (__dest != (void *)0x0) {
      operator_delete(__dest);
    }
    iVar1 = __n_00 + (int)pvVar3;
    *param_1 = (int)pvVar3;
    param_1[2] = iVar1;
  }
  else {
    pvVar3 = (void *)((void *)param_1[1]);
    __n = (int)pvVar3 - (int)__dest;
    if ((uint)((int)__n >> 4) < uVar2) {
      if ((int)__n >> 4 != 0) {
        memmove(__dest,__src,__n);
        __dest = (void *)((void *)*param_1);
        pvVar3 = (void *)((void *)param_1[1]);
        __src = (void *)((void *)*param_2);
        iVar1 = param_2[1];
        __n = (int)pvVar3 - (int)__dest;
      }
      uVar2 = iVar1 - (int)(__n + (int)__src);
      if (uVar2 >> 4 != 0) {
        memmove(pvVar3,(void *)(__n + (int)__src),uVar2);
        iVar1 = __n_00 + *param_1;
        goto LAB_0006c69a;
      }
    }
    else if (uVar2 != 0) {
      memmove(__dest,__src,__n_00);
      iVar1 = __n_00 + *param_1;
      goto LAB_0006c69a;
    }
    iVar1 = __n_00 + (int)__dest;
  }
LAB_0006c69a:
  param_1[1] = iVar1;
  return (int *)(param_1);
}

