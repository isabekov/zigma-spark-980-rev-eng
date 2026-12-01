
int * FUN_000b4308(int *param_1,int *param_2)

{
  int iVar1;
  size_t __n;
  size_t __n_00;
  void *pvVar2;
  uint uVar3;
  size_t __n_01;
  void *__dest;
  void *__src;
  uint uVar4;
  
  if (param_2 == param_1) {
    return (int *)(param_1);
  }
  __src = (void *)((void *)*param_2);
  iVar1 = param_2[1];
  __dest = (void *)((void *)*param_1);
  __n_01 = iVar1 - (int)__src;
  uVar4 = ((int)__n_01 >> 2) * -0x3f03f03f;
  if ((uint)((param_1[2] - (int)__dest >> 2) * -0x3f03f03f) < uVar4) {
    pvVar2 = (void *)((void *)0x0);
    if (uVar4 != 0) {
      if (0xfc0fc0 < uVar4) {
                    /* WARNING: Subroutine does not return */
        std____throw_bad_alloc();
      }
      pvVar2 = (void *)(operator_new(__n_01));
      __dest = (void *)((void *)*param_1);
      if (uVar4 != 0) {
        memmove(pvVar2,__src,__n_01);
      }
    }
    if (__dest != (void *)0x0) {
      operator_delete(__dest);
    }
    iVar1 = __n_01 + (int)pvVar2;
    *param_1 = (int)pvVar2;
    param_1[2] = iVar1;
  }
  else {
    pvVar2 = (void *)((void *)param_1[1]);
    __n = (int)pvVar2 - (int)__dest;
    uVar3 = ((int)__n >> 2) * -0x3f03f03f;
    if (uVar3 < uVar4) {
      if (uVar3 != 0) {
        memmove(__dest,__src,__n);
        __dest = (void *)((void *)*param_1);
        pvVar2 = (void *)((void *)param_1[1]);
        __src = (void *)((void *)*param_2);
        iVar1 = param_2[1];
        __n = (int)pvVar2 - (int)__dest;
      }
      __n_00 = iVar1 - (int)(__n + (int)__src);
      if (((int)__n_00 >> 2) * -0x3f03f03f != 0) {
        memmove(pvVar2,(void *)(__n + (int)__src),__n_00);
        iVar1 = __n_01 + *param_1;
        goto LAB_000b436c;
      }
    }
    else if (uVar4 != 0) {
      memmove(__dest,__src,__n_01);
      iVar1 = __n_01 + *param_1;
      goto LAB_000b436c;
    }
    iVar1 = __n_01 + (int)__dest;
  }
LAB_000b436c:
  param_1[1] = iVar1;
  return (int *)(param_1);
}

