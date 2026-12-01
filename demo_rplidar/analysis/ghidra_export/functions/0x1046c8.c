
undefined4 * FUN_001046c8(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  void *__dest;
  void *__dest_00;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  size_t __size;
  void *pvVar5;
  void *pvVar6;
  
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  uVar1 = param_3[1];
  uVar2 = param_3[2];
  uVar3 = param_3[3];
  *param_1 = *param_3;
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  param_1[3] = uVar3;
  param_1[4] = param_3[4];
  if (0 < (int)param_1[4]) {
    __size = param_1[4] * 0x17c;
    __dest = (void *)(malloc(__size));
    memcpy(__dest,param_3 + 5,__size);
    uVar4 = ((int)__size >> 2) * -0x2b1da461;
    if (uVar4 == 0) {
      param_1[5] = 0;
      param_1[6] = __size;
      param_1[7] = __size;
    }
    else {
      if (0xac7691 < uVar4) {
                    /* WARNING: Subroutine does not return */
        std____throw_bad_alloc();
      }
      __dest_00 = (void *)(operator_new(__size));
      pvVar5 = (void *)((void *)((int)__dest_00 + __size));
      pvVar6 = (void *)((void *)param_1[5]);
      if (uVar4 == 0) {
        param_1[5] = __dest_00;
        param_1[6] = pvVar5;
        param_1[7] = pvVar5;
      }
      else {
        memcpy(__dest_00,__dest,__size);
        param_1[5] = __dest_00;
        param_1[6] = pvVar5;
        param_1[7] = pvVar5;
      }
      if (pvVar6 != (void *)0x0) {
        operator_delete(pvVar6);
      }
    }
    free(__dest);
  }
  return (undefined4 *)(param_1);
}

