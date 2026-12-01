
void FUN_00117cec(int *param_1,undefined4 *param_2)

{
  void *pvVar1;
  undefined4 uVar2;
  int *__src;
  uint uVar3;
  int iVar4;
  uint __n;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  int *__dest;
  
  piVar6 = (int *)((int *)param_1[9]);
  uVar3 = param_1[1];
  if (uVar3 - ((int)piVar6 - *param_1 >> 2) < 2) {
    __src = (int *)((int *)param_1[5]);
    iVar4 = (int)piVar6 - (int)__src >> 2;
    iVar7 = iVar4 + 2;
    if ((uint)(iVar7 * 2) < uVar3) {
      __dest = (int *)((int *)(*param_1 + (uVar3 - iVar7 >> 1) * 4));
      if (__dest < __src) {
        uVar3 = (int)piVar6 + (4 - (int)__src);
        if (uVar3 >> 2 != 0) {
          memmove(__dest,__src,uVar3);
        }
      }
      else {
        uVar3 = (int)piVar6 + (4 - (int)__src);
        if (uVar3 >> 2 != 0) {
          memmove((void *)((int)__dest + ((iVar4 + 1) * 4 - uVar3)),__src,uVar3);
        }
      }
    }
    else {
      if (uVar3 == 0) {
        uVar3 = 3;
      }
      else {
        uVar3 = uVar3 * 2 + 2;
        if (0x3fffffff < uVar3) {
                    /* WARNING: Subroutine does not return */
          std____throw_bad_alloc();
        }
      }
      pvVar1 = (void *)(operator_new(uVar3 << 2));
      __dest = (int *)((int *)((int)pvVar1 + (uVar3 - iVar7 >> 1) * 4));
      __n = (param_1[9] + 4) - param_1[5];
      if (__n >> 2 != 0) {
        memmove(__dest,(void *)param_1[5],__n);
      }
      operator_delete((void *)*param_1);
      *param_1 = (int)pvVar1;
      param_1[1] = uVar3;
    }
    iVar7 = *__dest;
    param_1[5] = (int)__dest;
    piVar6 = (int *)(__dest + iVar4);
    param_1[3] = iVar7;
    param_1[4] = iVar7 + 0x200;
    iVar4 = __dest[iVar4];
    param_1[9] = (int)piVar6;
    param_1[7] = iVar4;
    param_1[8] = iVar4 + 0x200;
  }
  pvVar1 = (void *)(operator_new(0x200));
  piVar6[1] = (int)pvVar1;
  puVar5 = (undefined4 *)((undefined4 *)param_1[6]);
  if (puVar5 != (undefined4 *)0x0) {
    uVar2 = param_2[1];
    *puVar5 = *param_2;
    puVar5[1] = uVar2;
  }
  iVar4 = *(int *)(param_1[9] + 4);
  param_1[9] = param_1[9] + 4;
  param_1[7] = iVar4;
  param_1[6] = iVar4;
  param_1[8] = iVar4 + 0x200;
  return;
}

