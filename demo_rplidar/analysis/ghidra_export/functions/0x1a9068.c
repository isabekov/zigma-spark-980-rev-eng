
int * FUN_001a9068(int *param_1,int *param_2)

{
  void *__dest;
  void *__src;
  int iVar1;
  
  if (param_1 != param_2) {
    __src = (void *)((void *)*param_2);
    if (__src == (void *)0x0) {
      operator_delete((void *)*param_1);
      *param_1 = 0;
    }
    else {
      iVar1 = param_1[6];
      __dest = (void *)((void *)*param_1);
      if (iVar1 != param_2[6]) {
        operator_delete(__dest);
        if (0x1fffffff < (uint)param_2[6]) {
                    /* WARNING: Subroutine does not return */
          std____throw_bad_alloc();
        }
        __dest = (void *)(operator_new(param_2[6] << 3));
        iVar1 = param_2[6];
        *param_1 = (int)__dest;
        __src = (void *)((void *)*param_2);
      }
      memcpy(__dest,__src,iVar1 << 3);
    }
    FUN_001a85a4((int)((int)(param_1 + 1)),(int)((int)(param_2 + 1)));
  }
  return (int *)(param_1);
}

