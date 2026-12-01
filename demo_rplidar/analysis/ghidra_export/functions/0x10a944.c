
undefined4 FUN_0010a944(undefined4 *param_1)

{
  void *__dest;
  uint __n;
  void *pvVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  
  pvVar1 = (void *)((void *)*param_1);
  __n = param_1[1] - (int)pvVar1;
  uVar2 = (int)__n >> 4;
  if (uVar2 == param_1[2] - (int)pvVar1 >> 4) {
    return 0;
  }
  __dest = (void *)((void *)0x0);
  pvVar4 = (void *)(pvVar1);
  if (uVar2 != 0) {
    if (0xfffffff < uVar2) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_alloc();
    }
    __dest = (void *)(operator_new(__n));
    pvVar4 = (void *)((void *)*param_1);
  }
  iVar3 = (int)__dest + __n;
  if (uVar2 == 0) {
    *param_1 = __dest;
    param_1[1] = iVar3;
    param_1[2] = iVar3;
  }
  else {
    pvVar1 = (void *)(memmove(__dest,pvVar1,__n));
    param_1[2] = iVar3;
    *param_1 = pvVar1;
    param_1[1] = iVar3;
  }
  if (pvVar4 != (void *)0x0) {
    operator_delete(pvVar4);
  }
  return 1;
}

