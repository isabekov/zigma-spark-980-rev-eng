
undefined4 * FUN_001a83c0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  
  if (param_2 == param_1) {
    return (undefined4 *)(param_1);
  }
  piVar4 = (int *)((int *)*param_2);
  piVar8 = (int *)((int *)param_2[1]);
  piVar6 = (int *)((int *)*param_1);
  uVar2 = (int)piVar8 - (int)piVar4;
  uVar11 = ((int)uVar2 >> 2) * -0x55555555;
  if ((uint)((param_1[2] - (int)piVar6 >> 2) * -0x55555555) < uVar11) {
    puVar1 = (undefined4 *)((undefined4 *)0x0);
    if (uVar11 != 0) {
      if (0x15555555 < uVar11) {
                    /* WARNING: Subroutine does not return */
        std____throw_bad_alloc();
      }
      puVar1 = (undefined4 *)(operator_new(uVar2));
    }
    FUN_001a8308((int *)(piVar4),(int *)(piVar8),(undefined4 *)(puVar1));
    puVar5 = (undefined4 *)((undefined4 *)*param_1);
    puVar7 = (undefined4 *)((undefined4 *)param_1[1]);
    if (puVar5 != puVar7) {
      do {
        if ((void *)*puVar5 != (void *)0x0) {
          operator_delete((void *)*puVar5);
        }
        puVar5 = (undefined4 *)(puVar5 + 3);
      } while (puVar7 != puVar5);
      puVar7 = (undefined4 *)((undefined4 *)*param_1);
    }
    if (puVar7 != (undefined4 *)0x0) {
      operator_delete(puVar7);
    }
    *param_1 = puVar1;
    iVar3 = uVar2 + (int)puVar1;
    param_1[2] = iVar3;
    goto LAB_001a8446;
  }
  piVar9 = (int *)((int *)param_1[1]);
  iVar3 = (int)piVar9 - (int)piVar6;
  uVar10 = (iVar3 >> 2) * -0x55555555;
  if (uVar10 < uVar11) {
    if (0 < (int)uVar10) {
      do {
        FUN_001a5920((int *)(piVar6),(int *)(piVar4));
        uVar10 = uVar10 - 1;
        piVar4 = (int *)(piVar4 + 3);
        piVar6 = (int *)(piVar6 + 3);
      } while (uVar10 != 0);
      piVar6 = (int *)((int *)*param_1);
      piVar9 = (int *)((int *)param_1[1]);
      piVar4 = (int *)((int *)*param_2);
      piVar8 = (int *)((int *)param_2[1]);
      iVar3 = (int)piVar9 - (int)piVar6;
    }
    piVar4 = (int *)((int *)((int)piVar4 + iVar3));
    if (piVar4 != piVar8) {
      do {
        if (piVar9 != (int *)0x0) {
          FUN_001a5d5c((undefined4 *)(piVar9),(int *)(piVar4));
        }
        piVar4 = (int *)(piVar4 + 3);
        piVar9 = (int *)(piVar9 + 3);
      } while (piVar4 != piVar8);
      goto LAB_001a8440;
    }
  }
  else {
    if (0 < (int)uVar11) {
      piVar8 = (int *)(piVar6);
      do {
        FUN_001a5920((int *)(piVar8),(int *)(piVar4));
        uVar11 = uVar11 - 1;
        piVar4 = (int *)(piVar4 + 3);
        piVar8 = (int *)(piVar8 + 3);
      } while (uVar11 != 0);
      piVar9 = (int *)((int *)param_1[1]);
      piVar6 = (int *)((int *)((int)piVar6 + uVar2));
    }
    for (; piVar9 != piVar6; piVar6 = (int *)(piVar6 + 3)) {
      if ((void *)*piVar6 != (void *)0x0) {
        operator_delete((void *)*piVar6);
      }
    }
LAB_001a8440:
    piVar6 = (int *)((int *)*param_1);
  }
  iVar3 = (int)piVar6 + uVar2;
LAB_001a8446:
  param_1[1] = iVar3;
  return (undefined4 *)(param_1);
}

