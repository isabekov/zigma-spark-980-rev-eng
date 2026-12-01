
undefined4 * FUN_000b45b8(undefined4 *param_1,undefined4 *param_2)

{
  void *pvVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  undefined4 *puVar13;
  
  if (param_2 == param_1) {
    return (undefined4 *)(param_1);
  }
  piVar5 = (int *)((int *)*param_2);
  piVar11 = (int *)((int *)param_2[1]);
  piVar6 = (int *)((int *)*param_1);
  uVar3 = (int)piVar11 - (int)piVar5;
  uVar10 = ((int)uVar3 >> 2) * -0x55555555;
  if ((uint)((param_1[2] - (int)piVar6 >> 2) * -0x55555555) < uVar10) {
    if (uVar10 == 0) {
      puVar2 = (undefined4 *)((undefined4 *)0x0);
      puVar7 = (undefined4 *)(puVar2);
      puVar13 = (undefined4 *)(puVar2);
    }
    else {
      if (0x15555555 < uVar10) {
                    /* WARNING: Subroutine does not return */
        std____throw_bad_alloc();
      }
      puVar2 = (undefined4 *)(operator_new(uVar3));
      puVar7 = (undefined4 *)(puVar2);
      puVar13 = (undefined4 *)(puVar2);
    }
    while (piVar5 != piVar11) {
      if (puVar2 != (undefined4 *)0x0) {
        iVar4 = *piVar5;
        iVar9 = piVar5[1];
        *puVar7 = 0;
        puVar7[1] = 0;
        uVar10 = iVar9 - iVar4;
        puVar7[2] = 0;
        pvVar1 = (void *)((void *)0x0);
        if ((int)uVar10 >> 3 != 0) {
          if (0x1fffffff < (uint)((int)uVar10 >> 3)) {
                    /* WARNING: Subroutine does not return */
            std____throw_bad_alloc();
          }
          pvVar1 = (void *)(operator_new(uVar10));
        }
        *puVar7 = pvVar1;
        puVar7[2] = uVar10 + (int)pvVar1;
        puVar7[1] = pvVar1;
        uVar10 = piVar5[1] - *piVar5;
        if (uVar10 >> 3 != 0) {
          pvVar1 = (void *)(memmove(pvVar1,(void *)*piVar5,uVar10));
        }
        puVar7[1] = (int)pvVar1 + uVar10;
      }
      puVar2 = (undefined4 *)(puVar2 + 3);
      piVar5 = (int *)(piVar5 + 3);
      puVar7 = (undefined4 *)(puVar7 + 3);
    }
    puVar2 = (undefined4 *)((undefined4 *)*param_1);
    puVar7 = (undefined4 *)((undefined4 *)param_1[1]);
    if (puVar2 != puVar7) {
      do {
        if ((void *)*puVar2 != (void *)0x0) {
          operator_delete((void *)*puVar2);
        }
        puVar2 = (undefined4 *)(puVar2 + 3);
      } while (puVar7 != puVar2);
      puVar7 = (undefined4 *)((undefined4 *)*param_1);
    }
    if (puVar7 != (undefined4 *)0x0) {
      operator_delete(puVar7);
    }
    *param_1 = puVar13;
    iVar4 = uVar3 + (int)puVar13;
    param_1[2] = iVar4;
    goto LAB_000b4644;
  }
  piVar12 = (int *)((int *)param_1[1]);
  iVar4 = (int)piVar12 - (int)piVar6;
  uVar8 = (iVar4 >> 2) * -0x55555555;
  if (uVar8 < uVar10) {
    if (0 < (int)uVar8) {
      do {
        FUN_000b44f8((int *)(piVar6),(int *)(piVar5));
        uVar8 = uVar8 - 1;
        piVar5 = (int *)(piVar5 + 3);
        piVar6 = (int *)(piVar6 + 3);
      } while (uVar8 != 0);
      piVar6 = (int *)((int *)*param_1);
      piVar12 = (int *)((int *)param_1[1]);
      piVar5 = (int *)((int *)*param_2);
      piVar11 = (int *)((int *)param_2[1]);
      iVar4 = (int)piVar12 - (int)piVar6;
    }
    if ((int *)((int)piVar5 + iVar4) != piVar11) {
      piVar6 = (int *)(piVar12);
      piVar5 = (int *)((int *)((int)piVar5 + iVar4));
      while( true ) {
        if (piVar12 != (int *)0x0) {
          iVar4 = *piVar5;
          iVar9 = piVar5[1];
          *piVar6 = 0;
          piVar6[1] = 0;
          uVar10 = iVar9 - iVar4;
          piVar6[2] = 0;
          pvVar1 = (void *)((void *)0x0);
          if ((int)uVar10 >> 3 != 0) {
            if (0x1fffffff < (uint)((int)uVar10 >> 3)) {
                    /* WARNING: Subroutine does not return */
              std____throw_bad_alloc();
            }
            pvVar1 = (void *)(operator_new(uVar10));
          }
          *piVar6 = (int)pvVar1;
          piVar6[2] = uVar10 + (int)pvVar1;
          piVar6[1] = (int)pvVar1;
          uVar10 = piVar5[1] - *piVar5;
          if (uVar10 >> 3 != 0) {
            pvVar1 = (void *)(memmove(pvVar1,(void *)*piVar5,uVar10));
          }
          piVar6[1] = (int)pvVar1 + uVar10;
        }
        piVar12 = (int *)(piVar12 + 3);
        if (piVar11 == piVar5 + 3) break;
        piVar6 = (int *)(piVar6 + 3);
        piVar5 = (int *)(piVar5 + 3);
      }
      goto LAB_000b463c;
    }
  }
  else {
    if (0 < (int)uVar10) {
      piVar11 = (int *)(piVar6);
      do {
        FUN_000b44f8((int *)(piVar11),(int *)(piVar5));
        uVar10 = uVar10 - 1;
        piVar5 = (int *)(piVar5 + 3);
        piVar11 = (int *)(piVar11 + 3);
      } while (uVar10 != 0);
      piVar12 = (int *)((int *)param_1[1]);
      piVar6 = (int *)((int *)((int)piVar6 + uVar3));
    }
    for (; piVar6 != piVar12; piVar6 = (int *)(piVar6 + 3)) {
      if ((void *)*piVar6 != (void *)0x0) {
        operator_delete((void *)*piVar6);
      }
    }
LAB_000b463c:
    piVar6 = (int *)((int *)*param_1);
  }
  iVar4 = (int)piVar6 + uVar3;
LAB_000b4644:
  param_1[1] = iVar4;
  return (undefined4 *)(param_1);
}

