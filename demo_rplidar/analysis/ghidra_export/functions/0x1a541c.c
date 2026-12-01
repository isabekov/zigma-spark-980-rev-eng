
undefined4 * FUN_001a541c(undefined4 *param_1,uint param_2)

{
  void *__s;
  uint __n;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2 == 0) {
    param_1[2] = 0;
    param_1[1] = 0;
    return (undefined4 *)(param_1);
  }
  if (0x3fffffff < param_2) {
                    /* WARNING: Subroutine does not return */
    std____throw_bad_alloc();
  }
  __n = param_2 * 4;
  __s = (void *)(operator_new(__n));
  *param_1 = __s;
  param_1[2] = (void *)((int)__s + __n);
  memset(__s,0,__n);
  param_1[1] = (void *)((int)__s + __n);
  return (undefined4 *)(param_1);
}

