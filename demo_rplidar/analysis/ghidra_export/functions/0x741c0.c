
undefined4 FUN_000741c0(undefined4 *param_1)

{
  void *__dest;
  size_t __n;
  void *__src;
  int iVar1;
  void *pvVar2;
  
  __src = (void *)((void *)*param_1);
  __n = param_1[1] - (int)__src;
  if (__n == 0) {
    __dest = (void *)((void *)0x0);
    pvVar2 = (void *)(__src);
  }
  else {
    __dest = (void *)(operator_new(__n));
    pvVar2 = (void *)((void *)*param_1);
  }
  iVar1 = (int)__dest + __n;
  if (__n != 0) {
    __dest = (void *)(memmove(__dest,__src,__n));
  }
  *param_1 = __dest;
  param_1[1] = iVar1;
  param_1[2] = iVar1;
  if (pvVar2 != (void *)0x0) {
    operator_delete(pvVar2);
  }
  return 1;
}

