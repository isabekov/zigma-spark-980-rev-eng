
undefined4 * FUN_0002d528(undefined4 *param_1,int *param_2)

{
  void *__dest;
  int iVar1;
  int iVar2;
  uint uVar3;
  size_t __n;
  
  iVar2 = param_2[1];
  iVar1 = *param_2;
  *param_1 = 0;
  param_1[1] = 0;
  uVar3 = iVar2 - iVar1;
  param_1[2] = 0;
  if (uVar3 == 0) {
    __dest = (void *)((void *)0x0);
  }
  else {
    __dest = (void *)(operator_new(uVar3));
  }
  *param_1 = __dest;
  param_1[2] = uVar3 + (int)__dest;
  param_1[1] = __dest;
  __n = param_2[1] - *param_2;
  if (__n != 0) {
    __dest = (void *)(memmove(__dest,(void *)*param_2,__n));
  }
  param_1[1] = (int)__dest + __n;
  return (undefined4 *)(param_1);
}

