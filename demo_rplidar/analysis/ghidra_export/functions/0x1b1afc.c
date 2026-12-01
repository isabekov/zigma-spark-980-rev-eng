
void FUN_001b1afc(int *param_1,uint param_2)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  int iVar4;
  void *pvVar5;
  void *pvVar6;
  uint uVar7;
  uint uVar8;
  void *pvVar9;
  int iVar10;
  
  if (param_2 == 0) {
    return;
  }
  iVar10 = param_1[1];
  if (param_2 <= (uint)((param_1[2] - iVar10 >> 2) * 0x3cf3cf3d)) {
    iVar1 = iVar10;
    uVar7 = param_2;
    do {
      if (iVar1 != 0) {
        *(undefined4 *)(iVar1 + 4) = 0;
        *(undefined4 *)(iVar1 + 0xc) = 0;
        *(undefined4 *)(iVar1 + 0x10) = 0;
        *(undefined4 *)(iVar1 + 0x14) = 0;
        *(undefined4 *)(iVar1 + 0x18) = 0;
        *(undefined4 *)(iVar1 + 0x1c) = 0;
        *(undefined4 *)(iVar1 + 0x20) = 1;
        *(undefined1 *)(iVar1 + 0x24) = 1;
        *(undefined4 *)(iVar1 + 0x2c) = 0;
        *(undefined4 *)(iVar1 + 0x34) = 0;
        *(undefined4 *)(iVar1 + 0x38) = 0;
        *(undefined4 *)(iVar1 + 0x3c) = 0;
        *(undefined4 *)(iVar1 + 0x40) = 0;
        *(undefined4 *)(iVar1 + 0x44) = 0;
        *(undefined4 *)(iVar1 + 0x48) = 1;
        *(undefined1 *)(iVar1 + 0x4c) = 1;
      }
      uVar7 = uVar7 - 1;
      iVar1 = iVar1 + 0x54;
    } while (uVar7 != 0);
    param_1[1] = param_2 * 0x54 + iVar10;
    return;
  }
  iVar1 = *param_1;
  iVar4 = iVar10 - iVar1 >> 2;
  uVar7 = iVar4 * 0x3cf3cf3d;
  if (iVar4 * -0x3cf3cf3d + 0x30c30c3U < param_2) {
                    /* WARNING: Subroutine does not return */
    std____throw_length_error("vector::_M_default_append");
  }
  uVar3 = param_2;
  if (param_2 < uVar7) {
    uVar3 = uVar7;
  }
  uVar8 = uVar7 + uVar3;
  if (uVar8 < 0x30c30c4 && !CARRY4(uVar7,uVar3)) {
    uVar7 = 0;
    pvVar2 = (void *)((void *)0x0);
    if (uVar8 == 0) goto LAB_001b1b6e;
    uVar7 = uVar8 * 0x54;
  }
  else {
    uVar7 = 0xfffffffc;
  }
  pvVar2 = (void *)(operator_new(uVar7));
  iVar1 = *param_1;
  iVar10 = param_1[1];
LAB_001b1b6e:
  iVar1 = FUN_001b1260((int)(iVar1),(int)(iVar10),(int)((int)pvVar2));
  uVar3 = param_2;
  iVar10 = iVar1;
  do {
    if (iVar10 != 0) {
      *(undefined4 *)(iVar10 + 4) = 0;
      *(undefined4 *)(iVar10 + 0xc) = 0;
      *(undefined4 *)(iVar10 + 0x10) = 0;
      *(undefined4 *)(iVar10 + 0x14) = 0;
      *(undefined4 *)(iVar10 + 0x18) = 0;
      *(undefined4 *)(iVar10 + 0x1c) = 0;
      *(undefined4 *)(iVar10 + 0x20) = 1;
      *(undefined1 *)(iVar10 + 0x24) = 1;
      *(undefined4 *)(iVar10 + 0x2c) = 0;
      *(undefined4 *)(iVar10 + 0x34) = 0;
      *(undefined4 *)(iVar10 + 0x38) = 0;
      *(undefined4 *)(iVar10 + 0x3c) = 0;
      *(undefined4 *)(iVar10 + 0x40) = 0;
      *(undefined4 *)(iVar10 + 0x44) = 0;
      *(undefined4 *)(iVar10 + 0x48) = 1;
      *(undefined1 *)(iVar10 + 0x4c) = 1;
    }
    uVar3 = uVar3 - 1;
    iVar10 = iVar10 + 0x54;
  } while (uVar3 != 0);
  pvVar9 = (void *)((void *)param_1[1]);
  pvVar5 = (void *)((void *)*param_1);
  if ((void *)*param_1 != pvVar9) {
    do {
      pvVar6 = (void *)((void *)((int)pvVar5 + 0x54));
      operator_delete(*(void **)((int)pvVar5 + 0x2c));
      operator_delete(*(void **)((int)pvVar5 + 0x34));
      operator_delete(*(void **)((int)pvVar5 + 4));
      operator_delete(*(void **)((int)pvVar5 + 0xc));
      pvVar5 = (void *)(pvVar6);
    } while (pvVar9 != pvVar6);
    pvVar9 = (void *)((void *)*param_1);
  }
  if (pvVar9 != (void *)0x0) {
    operator_delete(pvVar9);
  }
  *param_1 = (int)pvVar2;
  param_1[2] = uVar7 + (int)pvVar2;
  param_1[1] = param_2 * 0x54 + iVar1;
  return;
}

