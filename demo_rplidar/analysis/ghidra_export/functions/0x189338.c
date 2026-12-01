
void FUN_00189338(int param_1,int *param_2)

{
  void *pvVar1;
  size_t __n;
  int iVar2;
  size_t __n_00;
  void *__dest;
  uint uVar3;
  void *__src;
  
  if (param_2 == (int *)(param_1 + 0x3c)) {
    return;
  }
  iVar2 = *(int *)(param_1 + 0x40);
  __src = (void *)(*(void **)(param_1 + 0x3c));
  __dest = (void *)((void *)*param_2);
  __n_00 = iVar2 - (int)__src;
  uVar3 = (int)__n_00 >> 2;
  if ((uint)(param_2[2] - (int)__dest >> 2) < uVar3) {
    pvVar1 = (void *)((void *)0x0);
    if (uVar3 != 0) {
      if (0x3fffffff < uVar3) {
                    /* WARNING: Subroutine does not return */
        std____throw_bad_alloc();
      }
      pvVar1 = (void *)(operator_new(__n_00));
      __dest = (void *)((void *)*param_2);
      if (uVar3 != 0) {
        memmove(pvVar1,__src,__n_00);
      }
    }
    if (__dest != (void *)0x0) {
      operator_delete(__dest);
    }
    iVar2 = __n_00 + (int)pvVar1;
    *param_2 = (int)pvVar1;
    param_2[2] = iVar2;
  }
  else {
    pvVar1 = (void *)((void *)param_2[1]);
    __n = (int)pvVar1 - (int)__dest;
    if ((uint)((int)__n >> 2) < uVar3) {
      if ((int)__n >> 2 != 0) {
        memmove(__dest,__src,__n);
        pvVar1 = (void *)((void *)param_2[1]);
        __dest = (void *)((void *)*param_2);
        __src = (void *)(*(void **)(param_1 + 0x3c));
        iVar2 = *(int *)(param_1 + 0x40);
        __n = (int)pvVar1 - (int)__dest;
      }
      uVar3 = iVar2 - (int)(__n + (int)__src);
      if (uVar3 >> 2 != 0) {
        memmove(pvVar1,(void *)(__n + (int)__src),uVar3);
        iVar2 = __n_00 + *param_2;
        goto LAB_00189376;
      }
    }
    else if (uVar3 != 0) {
      memmove(__dest,__src,__n_00);
      iVar2 = __n_00 + *param_2;
      goto LAB_00189376;
    }
    iVar2 = __n_00 + (int)__dest;
  }
LAB_00189376:
  param_2[1] = iVar2;
  return;
}

