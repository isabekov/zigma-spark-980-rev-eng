
void FUN_0002daec(undefined4 *param_1,uint param_2)

{
  void *__dest;
  int iVar1;
  size_t __n;
  void *__src;
  
  __src = (void *)((void *)*param_1);
  if (param_2 <= (uint)(param_1[2] - (int)__src)) {
    return;
  }
  iVar1 = param_1[1];
  __dest = (void *)(operator_new(param_2));
  __n = iVar1 - (int)__src;
  if (__n != 0) {
    memmove(__dest,__src,__n);
  }
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
  }
  param_1[1] = __n + (int)__dest;
  param_1[2] = param_2 + (int)__dest;
  *param_1 = __dest;
  return;
}

