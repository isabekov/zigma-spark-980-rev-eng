
undefined4 * FUN_001a93ec(undefined4 *param_1,int *param_2)

{
  void *__dest;
  int iVar1;
  
  *param_1 = 0;
  iVar1 = *param_2;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 1;
  *(undefined1 *)(param_1 + 8) = 1;
  if (iVar1 != 0) {
    if (0x1fffffff < (uint)param_2[6]) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_alloc();
    }
    __dest = (void *)(operator_new(param_2[6] << 3));
    iVar1 = param_2[6];
    *param_1 = __dest;
    memcpy(__dest,(void *)*param_2,iVar1 << 3);
  }
  FUN_001a85a4((int)((int)(param_1 + 1)),(int)((int)(param_2 + 1)));
  return (undefined4 *)(param_1);
}

