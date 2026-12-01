
undefined4 * FUN_001a9250(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  undefined4 *puVar11;
  
  if (param_2 == param_1) {
    return (undefined4 *)(param_1);
  }
  piVar4 = (int *)((int *)*param_2);
  piVar7 = (int *)((int *)param_2[1]);
  piVar5 = (int *)((int *)*param_1);
  uVar2 = (int)piVar7 - (int)piVar4;
  uVar10 = ((int)uVar2 >> 2) * -0x55555555;
  if ((uint)((param_1[2] - (int)piVar5 >> 2) * -0x55555555) < uVar10) {
    puVar1 = (undefined4 *)((undefined4 *)0x0);
    puVar11 = (undefined4 *)(puVar1);
    if (uVar10 != 0) {
      if (0x15555555 < uVar10) {
                    /* WARNING: Subroutine does not return */
        std____throw_bad_alloc();
      }
      puVar1 = (undefined4 *)(operator_new(uVar2));
      puVar11 = (undefined4 *)(puVar1);
    }
    for (; piVar4 != piVar7; piVar4 = (int *)(piVar4 + 3)) {
      if (puVar1 != (undefined4 *)0x0) {
        FUN_001a59e0((undefined4 *)(puVar1),(int *)(piVar4));
      }
      puVar1 = (undefined4 *)(puVar1 + 3);
    }
    puVar1 = (undefined4 *)((undefined4 *)*param_1);
    puVar6 = (undefined4 *)((undefined4 *)param_1[1]);
    if (puVar1 != puVar6) {
      do {
        if ((void *)*puVar1 != (void *)0x0) {
          operator_delete((void *)*puVar1);
        }
        puVar1 = (undefined4 *)(puVar1 + 3);
      } while (puVar6 != puVar1);
      puVar6 = (undefined4 *)((undefined4 *)*param_1);
    }
    if (puVar6 != (undefined4 *)0x0) {
      operator_delete(puVar6);
    }
    *param_1 = puVar11;
    iVar3 = uVar2 + (int)puVar11;
    param_1[2] = iVar3;
    goto LAB_001a92d6;
  }
  piVar9 = (int *)((int *)param_1[1]);
  iVar3 = (int)piVar9 - (int)piVar5;
  uVar8 = (iVar3 >> 2) * -0x55555555;
  if (uVar8 < uVar10) {
    if (0 < (int)uVar8) {
      do {
        FUN_000fbb90((int *)(piVar5),(int *)(piVar4));
        uVar8 = uVar8 - 1;
        piVar4 = (int *)(piVar4 + 3);
        piVar5 = (int *)(piVar5 + 3);
      } while (uVar8 != 0);
      piVar5 = (int *)((int *)*param_1);
      piVar9 = (int *)((int *)param_1[1]);
      piVar4 = (int *)((int *)*param_2);
      piVar7 = (int *)((int *)param_2[1]);
      iVar3 = (int)piVar9 - (int)piVar5;
    }
    piVar4 = (int *)((int *)((int)piVar4 + iVar3));
    if (piVar4 != piVar7) {
      do {
        if (piVar9 != (int *)0x0) {
          FUN_001a59e0((undefined4 *)(piVar9),(int *)(piVar4));
        }
        piVar4 = (int *)(piVar4 + 3);
        piVar9 = (int *)(piVar9 + 3);
      } while (piVar7 != piVar4);
      goto LAB_001a92d0;
    }
  }
  else {
    if (0 < (int)uVar10) {
      piVar7 = (int *)(piVar5);
      do {
        FUN_000fbb90((int *)(piVar7),(int *)(piVar4));
        uVar10 = uVar10 - 1;
        piVar4 = (int *)(piVar4 + 3);
        piVar7 = (int *)(piVar7 + 3);
      } while (uVar10 != 0);
      piVar9 = (int *)((int *)param_1[1]);
      piVar5 = (int *)((int *)((int)piVar5 + uVar2));
    }
    for (; piVar9 != piVar5; piVar5 = (int *)(piVar5 + 3)) {
      if ((void *)*piVar5 != (void *)0x0) {
        operator_delete((void *)*piVar5);
      }
    }
LAB_001a92d0:
    piVar5 = (int *)((int *)*param_1);
  }
  iVar3 = (int)piVar5 + uVar2;
LAB_001a92d6:
  param_1[1] = iVar3;
  return (undefined4 *)(param_1);
}

