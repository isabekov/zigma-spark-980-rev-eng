
undefined4 * FUN_001a97e4(undefined4 *param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  void *pvVar2;
  void *pvVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  
  iVar7 = param_2[2];
  iVar4 = param_2[1];
  uVar5 = *param_2;
  param_1[1] = 0;
  uVar8 = iVar7 - iVar4;
  param_1[2] = 0;
  param_1[3] = 0;
  *param_1 = uVar5;
  pvVar2 = (void *)((void *)0x0);
  if ((int)uVar8 >> 2 != 0) {
    if (0x3fffffff < (uint)((int)uVar8 >> 2)) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_alloc();
    }
    pvVar2 = (void *)(operator_new(uVar8));
  }
  param_1[1] = pvVar2;
  param_1[3] = uVar8 + (int)pvVar2;
  param_1[2] = pvVar2;
  uVar8 = param_2[2] - (int)param_2[1];
  if (uVar8 >> 2 != 0) {
    pvVar2 = (void *)(memmove(pvVar2,(void *)param_2[1],uVar8));
  }
  iVar7 = param_2[5];
  iVar4 = param_2[4];
  param_1[2] = (int)pvVar2 + uVar8;
  uVar9 = iVar7 - iVar4;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  uVar8 = ((int)uVar9 >> 2) * 0x3cf3cf3d;
  pvVar2 = (void *)((void *)0x0);
  if (uVar8 != 0) {
    if (0x30c30c3 < uVar8) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_alloc();
    }
    pvVar2 = (void *)(operator_new(uVar9));
  }
  param_1[4] = pvVar2;
  param_1[6] = uVar9 + (int)pvVar2;
  param_1[5] = pvVar2;
  iVar4 = param_2[5];
  if (param_2[4] != iVar4) {
    iVar10 = param_2[4] + 0x30;
    iVar7 = (int)pvVar2 + 0x30;
    do {
      if (pvVar2 != (void *)0x0) {
        uVar1 = *(undefined1 *)(iVar10 + -0x30);
        *(undefined4 *)(iVar7 + -0x2c) = 0;
        iVar6 = *(int *)(iVar10 + -0x2c);
        *(undefined1 *)(iVar7 + -0x30) = uVar1;
        *(undefined4 *)(iVar7 + -0x24) = 0;
        *(undefined4 *)(iVar7 + -0x20) = 0;
        *(undefined4 *)(iVar7 + -0x1c) = 0;
        *(undefined4 *)(iVar7 + -0x18) = 0;
        *(undefined4 *)(iVar7 + -0x14) = 0;
        *(undefined4 *)(iVar7 + -0x10) = 1;
        *(undefined1 *)(iVar7 + -0xc) = 1;
        if (iVar6 != 0) {
          if (0x1fffffff < *(uint *)(iVar10 + -0x14)) {
                    /* WARNING: Subroutine does not return */
            std____throw_bad_alloc();
          }
          pvVar3 = (void *)(operator_new(*(uint *)(iVar10 + -0x14) << 3));
          iVar6 = *(int *)(iVar10 + -0x14);
          *(void **)(iVar7 + -0x2c) = (void *)(pvVar3);
          memcpy(pvVar3,*(void **)(iVar10 + -0x2c),iVar6 << 3);
        }
        FUN_001a85a4((int)((int)pvVar2 + 8),(int)(iVar10 + -0x28));
        *(undefined4 *)(iVar7 + -4) = 0;
        iVar6 = *(int *)(iVar10 + -4);
        *(undefined4 *)(iVar7 + 4) = 0;
        *(undefined4 *)(iVar7 + 8) = 0;
        *(undefined4 *)(iVar7 + 0xc) = 0;
        *(undefined4 *)(iVar7 + 0x10) = 0;
        *(undefined4 *)(iVar7 + 0x14) = 0;
        *(undefined4 *)(iVar7 + 0x18) = 1;
        *(undefined1 *)(iVar7 + 0x1c) = 1;
        if (iVar6 != 0) {
          if (0x1fffffff < *(uint *)(iVar10 + 0x14)) {
                    /* WARNING: Subroutine does not return */
            std____throw_bad_alloc();
          }
          pvVar3 = (void *)(operator_new(*(uint *)(iVar10 + 0x14) << 3));
          iVar6 = *(int *)(iVar10 + 0x14);
          *(void **)(iVar7 + -4) = (void *)(pvVar3);
          memcpy(pvVar3,*(void **)(iVar10 + -4),iVar6 << 3);
        }
        FUN_001a85a4((int)(iVar7),(int)(iVar10));
      }
      iVar6 = iVar10 + 0x24;
      pvVar2 = (void *)((void *)((int)pvVar2 + 0x54));
      iVar7 = iVar7 + 0x54;
      iVar10 = iVar10 + 0x54;
    } while (iVar4 != iVar6);
  }
  param_1[5] = pvVar2;
  return (undefined4 *)(param_1);
}

