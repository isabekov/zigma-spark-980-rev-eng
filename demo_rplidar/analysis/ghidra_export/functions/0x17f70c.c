
undefined4 * FUN_0017f70c(undefined4 *param_1,int *param_2)

{
  void *__dest;
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = param_2[1];
  iVar1 = *param_2;
  *param_1 = 0;
  param_1[1] = 0;
  uVar3 = iVar2 - iVar1;
  param_1[2] = 0;
  __dest = (void *)((void *)0x0);
  if ((int)uVar3 >> 2 != 0) {
    if (0x3fffffff < (uint)((int)uVar3 >> 2)) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_alloc();
    }
    __dest = (void *)(operator_new(uVar3));
  }
  *param_1 = __dest;
  param_1[2] = uVar3 + (int)__dest;
  param_1[1] = __dest;
  uVar3 = param_2[1] - *param_2;
  if (uVar3 >> 2 != 0) {
    __dest = (void *)(memmove(__dest,(void *)*param_2,uVar3));
  }
  param_1[1] = (int)__dest + uVar3;
  return (undefined4 *)(param_1);
}

