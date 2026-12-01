
void FUN_001c73bc(int *param_1,int param_2,int *param_3,undefined4 *param_4,int *param_5)

{
  void *__dest;
  int iVar1;
  int iVar2;
  uint __n;
  void *__dest_00;
  uint uVar3;
  void *__src;
  undefined4 uVar4;
  undefined4 extraout_s1;
  
  uVar4 = FUN_001c6d80((int *)(param_1),(int *)(param_3),(undefined4 *)(param_4),(int)(1));
  iVar2 = param_1[3];
  iVar1 = param_2 * 0xc;
  __dest_00 = (void *)((void *)*param_5);
  *(ulonglong *)(*(int *)(iVar2 + iVar1) + 0xc0) = CONCAT44(extraout_s1,uVar4);
  param_5[1] = (int)__dest_00;
  if (param_5 != (int *)(iVar2 + iVar1)) {
    __src = (void *)(*(void **)(iVar2 + iVar1));
    __n = ((int *)(iVar2 + iVar1))[1] - (int)__src;
    uVar3 = (int)__n >> 3;
    if ((uint)(param_5[2] - (int)__dest_00 >> 3) < uVar3) {
      __dest = (void *)((void *)0x0);
      if (uVar3 != 0) {
        if (0x1fffffff < uVar3) {
                    /* WARNING: Subroutine does not return */
          std____throw_bad_alloc();
        }
        __dest = (void *)(operator_new(__n));
        __dest_00 = (void *)((void *)*param_5);
        if (uVar3 != 0) {
          memmove(__dest,__src,__n);
        }
      }
      if (__dest_00 != (void *)0x0) {
        operator_delete(__dest_00);
      }
      iVar1 = __n + (int)__dest;
      *param_5 = (int)__dest;
      param_5[2] = iVar1;
    }
    else if (uVar3 == 0) {
      iVar1 = __n + (int)__dest_00;
    }
    else {
      memmove(__dest_00,__src,__n);
      iVar1 = __n + *param_5;
    }
    param_5[1] = iVar1;
  }
  return;
}

