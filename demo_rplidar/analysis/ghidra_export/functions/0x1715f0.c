
int * FUN_001715f0(int *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  void *__dest;
  void *__dest_00;
  int iVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  size_t __size;
  
  iVar1 = *param_3;
  iVar2 = param_3[1];
  iVar3 = param_3[2];
  iVar4 = param_3[3];
  if (iVar1 == 0) {
    pvVar5 = (void *)((void *)0x0);
    __dest_00 = (void *)((void *)0x0);
  }
  else {
    __size = iVar1 * 0x10;
    __dest = (void *)(malloc(__size));
    memcpy(__dest,param_3 + 4,__size);
    if (__size == 0) {
      __dest_00 = (void *)((void *)0x0);
    }
    else {
      if (0xfffffff < (uint)((int)__size >> 4)) {
                    /* WARNING: Subroutine does not return */
        std____throw_bad_alloc();
      }
      __dest_00 = (void *)(operator_new(__size));
    }
    pvVar5 = (void *)((void *)((int)__dest_00 + __size));
    if ((int)__size >> 4 != 0) {
      memcpy(__dest_00,__dest,__size);
    }
    free(__dest);
  }
  param_1[4] = (int)__dest_00;
  param_1[5] = (int)pvVar5;
  *param_1 = iVar1;
  param_1[1] = iVar2;
  param_1[2] = iVar3;
  param_1[3] = iVar4;
  param_1[6] = (int)pvVar5;
  return (int *)(param_1);
}

