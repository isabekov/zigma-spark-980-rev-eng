
void FUN_001a9b88(int *param_1,undefined4 *param_2)

{
  void *pvVar1;
  int *__src;
  uint uVar2;
  int iVar3;
  uint __n;
  int *piVar4;
  int iVar5;
  int *__dest;
  
  piVar4 = (int *)((int *)param_1[9]);
  uVar2 = param_1[1];
  if (uVar2 - ((int)piVar4 - *param_1 >> 2) < 2) {
    __src = (int *)((int *)param_1[5]);
    iVar3 = (int)piVar4 - (int)__src >> 2;
    iVar5 = iVar3 + 2;
    if ((uint)(iVar5 * 2) < uVar2) {
      __dest = (int *)((int *)(*param_1 + (uVar2 - iVar5 >> 1) * 4));
      if (__dest < __src) {
        uVar2 = (int)piVar4 + (4 - (int)__src);
        if (uVar2 >> 2 != 0) {
          memmove(__dest,__src,uVar2);
        }
      }
      else {
        uVar2 = (int)piVar4 + (4 - (int)__src);
        if (uVar2 >> 2 != 0) {
          memmove((void *)((int)__dest + ((iVar3 + 1) * 4 - uVar2)),__src,uVar2);
        }
      }
    }
    else {
      if (uVar2 == 0) {
        uVar2 = 3;
      }
      else {
        uVar2 = uVar2 * 2 + 2;
        if (0x3fffffff < uVar2) {
                    /* WARNING: Subroutine does not return */
          std____throw_bad_alloc();
        }
      }
      pvVar1 = (void *)(operator_new(uVar2 << 2));
      __dest = (int *)((int *)((int)pvVar1 + (uVar2 - iVar5 >> 1) * 4));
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
    piVar4 = (int *)(__dest + iVar3);
    param_1[3] = iVar5;
    param_1[4] = iVar5 + 0x200;
    iVar3 = __dest[iVar3];
    param_1[9] = (int)piVar4;
    param_1[7] = iVar3;
    param_1[8] = iVar3 + 0x200;
  }
  pvVar1 = (void *)(operator_new(0x200));
  piVar4[1] = (int)pvVar1;
  if ((undefined4 *)param_1[6] != (undefined4 *)0x0) {
    *(undefined4 *)param_1[6] = *param_2;
  }
  iVar3 = *(int *)(param_1[9] + 4);
  param_1[9] = param_1[9] + 4;
  param_1[7] = iVar3;
  param_1[6] = iVar3;
  param_1[8] = iVar3 + 0x200;
  return;
}

