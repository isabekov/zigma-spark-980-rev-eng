
void FUN_0018d60c(int *param_1,undefined4 *param_2)

{
  void *pvVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint __n;
  int *piVar5;
  int iVar6;
  int *__dest;
  int iVar7;
  
  piVar5 = (int *)((int *)param_1[9]);
  uVar3 = param_1[1];
  if (uVar3 - ((int)piVar5 - *param_1 >> 2) < 2) {
    piVar2 = (int *)((int *)param_1[5]);
    iVar4 = (int)piVar5 - (int)piVar2 >> 2;
    iVar6 = iVar4 + 2;
    if ((uint)(iVar6 * 2) < uVar3) {
      __dest = (int *)((int *)(*param_1 + (uVar3 - iVar6 >> 1) * 4));
      if (__dest < piVar2) {
        uVar3 = (int)piVar5 + (4 - (int)piVar2);
        if (uVar3 >> 2 != 0) {
          memmove(__dest,piVar2,uVar3);
        }
      }
      else {
        uVar3 = (int)piVar5 + (4 - (int)piVar2);
        if (uVar3 >> 2 != 0) {
          memmove((void *)((int)__dest + ((iVar4 + 1) * 4 - uVar3)),piVar2,uVar3);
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
      __dest = (int *)((int *)((int)pvVar1 + (uVar3 - iVar6 >> 1) * 4));
      __n = (param_1[9] + 4) - param_1[5];
      if (__n >> 2 != 0) {
        memmove(__dest,(void *)param_1[5],__n);
      }
      operator_delete((void *)*param_1);
      *param_1 = (int)pvVar1;
      param_1[1] = uVar3;
    }
    iVar6 = *__dest;
    param_1[5] = (int)__dest;
    piVar5 = (int *)(__dest + iVar4);
    param_1[3] = iVar6;
    param_1[4] = iVar6 + 0x1f8;
    iVar4 = __dest[iVar4];
    param_1[9] = (int)piVar5;
    param_1[7] = iVar4;
    param_1[8] = iVar4 + 0x1f8;
  }
  pvVar1 = (void *)(operator_new(0x1f8));
  piVar5[1] = (int)pvVar1;
  piVar5 = (int *)((int *)param_1[6]);
  if (piVar5 != (int *)0x0) {
    *piVar5 = (int)(piVar5 + 2);
    piVar2 = (int *)(param_2 + 2);
    if ((int *)*param_2 == piVar2) {
      iVar7 = param_2[3];
      iVar6 = param_2[4];
      iVar4 = param_2[5];
      piVar5[2] = *piVar2;
      piVar5[3] = iVar7;
      piVar5[4] = iVar6;
      piVar5[5] = iVar4;
    }
    else {
      *piVar5 = (int)*param_2;
      piVar5[2] = param_2[2];
    }
    piVar5[1] = param_2[1];
    *param_2 = piVar2;
    param_2[1] = 0;
    *(undefined1 *)(param_2 + 2) = 0;
  }
  iVar4 = *(int *)(param_1[9] + 4);
  param_1[9] = param_1[9] + 4;
  param_1[7] = iVar4;
  param_1[6] = iVar4;
  param_1[8] = iVar4 + 0x1f8;
  return;
}

