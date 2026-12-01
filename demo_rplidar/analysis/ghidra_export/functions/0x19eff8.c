
void FUN_0019eff8(int *param_1,undefined4 *param_2)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *__src;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  uint __n;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 uVar9;
  int iVar10;
  int *__dest;
  
  piVar8 = (int *)((int *)param_1[9]);
  uVar4 = param_1[1];
  if (uVar4 - ((int)piVar8 - *param_1 >> 2) < 2) {
    __src = (int *)((int *)param_1[5]);
    iVar6 = (int)piVar8 - (int)__src >> 2;
    iVar10 = iVar6 + 2;
    if ((uint)(iVar10 * 2) < uVar4) {
      __dest = (int *)((int *)(*param_1 + (uVar4 - iVar10 >> 1) * 4));
      if (__dest < __src) {
        uVar4 = (int)piVar8 + (4 - (int)__src);
        if (uVar4 >> 2 != 0) {
          memmove(__dest,__src,uVar4);
        }
      }
      else {
        uVar4 = (int)piVar8 + (4 - (int)__src);
        if (uVar4 >> 2 != 0) {
          memmove((void *)((int)__dest + ((iVar6 + 1) * 4 - uVar4)),__src,uVar4);
        }
      }
    }
    else {
      if (uVar4 == 0) {
        uVar4 = 3;
      }
      else {
        uVar4 = uVar4 * 2 + 2;
        if (0x3fffffff < uVar4) {
                    /* WARNING: Subroutine does not return */
          std____throw_bad_alloc();
        }
      }
      pvVar1 = (void *)(operator_new(uVar4 << 2));
      __dest = (int *)((int *)((int)pvVar1 + (uVar4 - iVar10 >> 1) * 4));
      __n = (param_1[9] + 4) - param_1[5];
      if (__n >> 2 != 0) {
        memmove(__dest,(void *)param_1[5],__n);
      }
      operator_delete((void *)*param_1);
      *param_1 = (int)pvVar1;
      param_1[1] = uVar4;
    }
    iVar10 = *__dest;
    param_1[5] = (int)__dest;
    piVar8 = (int *)(__dest + iVar6);
    param_1[3] = iVar10;
    param_1[4] = iVar10 + 0x200;
    iVar6 = __dest[iVar6];
    param_1[9] = (int)piVar8;
    param_1[7] = iVar6;
    param_1[8] = iVar6 + 0x200;
  }
  pvVar1 = (void *)(operator_new(0x200));
  piVar8[1] = (int)pvVar1;
  puVar7 = (undefined4 *)((undefined4 *)param_1[6]);
  if (puVar7 != (undefined4 *)0x0) {
    uVar2 = param_2[4];
    uVar3 = param_2[5];
    uVar9 = param_2[6];
    *puVar7 = *param_2;
    puVar7[1] = param_2[1];
    uVar5 = param_2[2];
    puVar7[4] = uVar2;
    puVar7[5] = uVar3;
    puVar7[6] = uVar9;
    puVar7[2] = uVar5;
  }
  iVar6 = *(int *)(param_1[9] + 4);
  param_1[9] = param_1[9] + 4;
  param_1[7] = iVar6;
  param_1[6] = iVar6;
  param_1[8] = iVar6 + 0x200;
  return;
}

