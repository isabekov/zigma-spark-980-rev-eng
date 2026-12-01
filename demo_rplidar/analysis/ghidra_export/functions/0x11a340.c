
void FUN_0011a340(int *param_1,uint param_2,int param_3)

{
  void *pvVar1;
  int *__src;
  uint uVar2;
  uint __n;
  int iVar3;
  int iVar4;
  int *__dest;
  int iVar5;
  
  __src = (int *)((int *)param_1[5]);
  uVar2 = param_1[1];
  iVar3 = param_1[9] - (int)__src >> 2;
  iVar5 = iVar3 + 1 + param_2;
  if ((uint)(iVar5 * 2) < uVar2) {
    iVar4 = 0;
    if (param_3 != 0) {
      iVar4 = param_2 << 2;
    }
    __dest = (int *)((int *)(iVar4 + (uVar2 - iVar5 >> 1) * 4 + *param_1));
    iVar5 = param_1[9] + 4;
    if (__dest < __src) {
      uVar2 = iVar5 - (int)__src;
      if (uVar2 >> 2 != 0) {
        memmove(__dest,__src,uVar2);
      }
    }
    else {
      uVar2 = iVar5 - (int)__src;
      if (uVar2 >> 2 != 0) {
        memmove((void *)(((iVar3 + 1) * 4 - uVar2) + (int)__dest),__src,uVar2);
      }
    }
  }
  else {
    iVar4 = uVar2 + 2;
    if (uVar2 < param_2) {
      uVar2 = param_2;
    }
    uVar2 = iVar4 + uVar2;
    if (0x3fffffff < uVar2) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_alloc();
    }
    pvVar1 = (void *)(operator_new(uVar2 * 4));
    iVar4 = 0;
    if (param_3 != 0) {
      iVar4 = param_2 << 2;
    }
    __dest = (int *)((int *)(iVar4 + (uVar2 - iVar5 >> 1) * 4 + (int)pvVar1));
    __n = (param_1[9] + 4) - param_1[5];
    if (__n >> 2 != 0) {
      memmove(__dest,(void *)param_1[5],__n);
    }
    operator_delete((void *)*param_1);
    *param_1 = (int)pvVar1;
    param_1[1] = uVar2;
  }
  iVar5 = *__dest;
  param_1[5] = (int)__dest;
  param_1[3] = iVar5;
  param_1[4] = iVar5 + 0x200;
  iVar5 = __dest[iVar3];
  param_1[9] = (int)(__dest + iVar3);
  param_1[7] = iVar5;
  param_1[8] = iVar5 + 0x200;
  return;
}

