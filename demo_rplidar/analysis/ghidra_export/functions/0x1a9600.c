
undefined4 * FUN_001a9600(undefined4 *param_1,int *param_2)

{
  undefined1 uVar1;
  void *pvVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  
  iVar6 = param_2[1];
  iVar4 = *param_2;
  *param_1 = 0;
  param_1[1] = 0;
  uVar7 = iVar6 - iVar4;
  param_1[2] = 0;
  pvVar2 = (void *)((void *)0x0);
  if ((int)uVar7 >> 2 != 0) {
    if (0x3fffffff < (uint)((int)uVar7 >> 2)) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_alloc();
    }
    pvVar2 = (void *)(operator_new(uVar7));
  }
  *param_1 = pvVar2;
  param_1[2] = uVar7 + (int)pvVar2;
  param_1[1] = pvVar2;
  uVar7 = param_2[1] - *param_2;
  if (uVar7 >> 2 != 0) {
    pvVar2 = (void *)(memmove(pvVar2,(void *)*param_2,uVar7));
  }
  iVar6 = param_2[4];
  iVar4 = param_2[3];
  param_1[1] = (int)pvVar2 + uVar7;
  uVar8 = iVar6 - iVar4;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  uVar7 = ((int)uVar8 >> 2) * 0x3cf3cf3d;
  pvVar2 = (void *)((void *)0x0);
  if (uVar7 != 0) {
    if (0x30c30c3 < uVar7) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_alloc();
    }
    pvVar2 = (void *)(operator_new(uVar8));
  }
  param_1[3] = pvVar2;
  param_1[5] = uVar8 + (int)pvVar2;
  param_1[4] = pvVar2;
  iVar4 = param_2[4];
  if (param_2[3] != iVar4) {
    iVar9 = param_2[3] + 0x30;
    iVar6 = (int)pvVar2 + 0x30;
    do {
      if (pvVar2 != (void *)0x0) {
        uVar1 = *(undefined1 *)(iVar9 + -0x30);
        *(undefined4 *)(iVar6 + -0x2c) = 0;
        iVar5 = *(int *)(iVar9 + -0x2c);
        *(undefined1 *)(iVar6 + -0x30) = uVar1;
        *(undefined4 *)(iVar6 + -0x24) = 0;
        *(undefined4 *)(iVar6 + -0x20) = 0;
        *(undefined4 *)(iVar6 + -0x1c) = 0;
        *(undefined4 *)(iVar6 + -0x18) = 0;
        *(undefined4 *)(iVar6 + -0x14) = 0;
        *(undefined4 *)(iVar6 + -0x10) = 1;
        *(undefined1 *)(iVar6 + -0xc) = 1;
        if (iVar5 != 0) {
          if (0x1fffffff < *(uint *)(iVar9 + -0x14)) {
                    /* WARNING: Subroutine does not return */
            std____throw_bad_alloc();
          }
          pvVar3 = (void *)(operator_new(*(uint *)(iVar9 + -0x14) << 3));
          iVar5 = *(int *)(iVar9 + -0x14);
          *(void **)(iVar6 + -0x2c) = (void *)(pvVar3);
          memcpy(pvVar3,*(void **)(iVar9 + -0x2c),iVar5 << 3);
        }
        FUN_001a85a4((int)((int)pvVar2 + 8),(int)(iVar9 + -0x28));
        *(undefined4 *)(iVar6 + -4) = 0;
        iVar5 = *(int *)(iVar9 + -4);
        *(undefined4 *)(iVar6 + 4) = 0;
        *(undefined4 *)(iVar6 + 8) = 0;
        *(undefined4 *)(iVar6 + 0xc) = 0;
        *(undefined4 *)(iVar6 + 0x10) = 0;
        *(undefined4 *)(iVar6 + 0x14) = 0;
        *(undefined4 *)(iVar6 + 0x18) = 1;
        *(undefined1 *)(iVar6 + 0x1c) = 1;
        if (iVar5 != 0) {
          if (0x1fffffff < *(uint *)(iVar9 + 0x14)) {
                    /* WARNING: Subroutine does not return */
            std____throw_bad_alloc();
          }
          pvVar3 = (void *)(operator_new(*(uint *)(iVar9 + 0x14) << 3));
          iVar5 = *(int *)(iVar9 + 0x14);
          *(void **)(iVar6 + -4) = (void *)(pvVar3);
          memcpy(pvVar3,*(void **)(iVar9 + -4),iVar5 << 3);
        }
        FUN_001a85a4((int)(iVar6),(int)(iVar9));
      }
      iVar5 = iVar9 + 0x24;
      pvVar2 = (void *)((void *)((int)pvVar2 + 0x54));
      iVar6 = iVar6 + 0x54;
      iVar9 = iVar9 + 0x54;
    } while (iVar4 != iVar5);
  }
  param_1[4] = pvVar2;
  return (undefined4 *)(param_1);
}

