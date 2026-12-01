
undefined4 * FUN_0002dcfc(undefined4 *param_1,undefined4 *param_2)

{
  void *pvVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  size_t sVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  undefined4 *puVar14;
  
  if (param_2 == param_1) {
    return (undefined4 *)(param_1);
  }
  piVar5 = (int *)((int *)*param_2);
  piVar12 = (int *)((int *)param_2[1]);
  piVar6 = (int *)((int *)*param_1);
  uVar3 = (int)piVar12 - (int)piVar5;
  uVar11 = ((int)uVar3 >> 2) * -0x55555555;
  if ((uint)((param_1[2] - (int)piVar6 >> 2) * -0x55555555) < uVar11) {
    if (uVar11 == 0) {
      puVar2 = (undefined4 *)((undefined4 *)0x0);
      puVar9 = (undefined4 *)(puVar2);
      puVar14 = (undefined4 *)(puVar2);
    }
    else {
      if (0x15555555 < uVar11) {
                    /* WARNING: Subroutine does not return */
        std____throw_bad_alloc();
      }
      puVar2 = (undefined4 *)(operator_new(uVar3));
      puVar9 = (undefined4 *)(puVar2);
      puVar14 = (undefined4 *)(puVar2);
    }
    while (piVar5 != piVar12) {
      if (puVar2 != (undefined4 *)0x0) {
        iVar4 = *piVar5;
        iVar7 = piVar5[1];
        *puVar9 = 0;
        puVar9[1] = 0;
        uVar11 = iVar7 - iVar4;
        puVar9[2] = 0;
        if (uVar11 == 0) {
          pvVar1 = (void *)((void *)0x0);
        }
        else {
          pvVar1 = (void *)(operator_new(uVar11));
        }
        *puVar9 = pvVar1;
        puVar9[2] = uVar11 + (int)pvVar1;
        puVar9[1] = pvVar1;
        sVar8 = piVar5[1] - *piVar5;
        if (sVar8 != 0) {
          pvVar1 = (void *)(memmove(pvVar1,(void *)*piVar5,sVar8));
        }
        puVar9[1] = (int)pvVar1 + sVar8;
      }
      puVar2 = (undefined4 *)(puVar2 + 3);
      piVar5 = (int *)(piVar5 + 3);
      puVar9 = (undefined4 *)(puVar9 + 3);
    }
    puVar2 = (undefined4 *)((undefined4 *)*param_1);
    puVar9 = (undefined4 *)((undefined4 *)param_1[1]);
    if (puVar2 != puVar9) {
      do {
        if ((void *)*puVar2 != (void *)0x0) {
          operator_delete((void *)*puVar2);
        }
        puVar2 = (undefined4 *)(puVar2 + 3);
      } while (puVar9 != puVar2);
      puVar9 = (undefined4 *)((undefined4 *)*param_1);
    }
    if (puVar9 != (undefined4 *)0x0) {
      operator_delete(puVar9);
    }
    *param_1 = puVar14;
    iVar4 = uVar3 + (int)puVar14;
    param_1[2] = iVar4;
    goto LAB_0002dd88;
  }
  piVar13 = (int *)((int *)param_1[1]);
  iVar4 = (int)piVar13 - (int)piVar6;
  uVar10 = (iVar4 >> 2) * -0x55555555;
  if (uVar10 < uVar11) {
    if (0 < (int)uVar10) {
      do {
        FUN_0002dc6c((int *)(piVar6),(int *)(piVar5));
        uVar10 = uVar10 - 1;
        piVar5 = (int *)(piVar5 + 3);
        piVar6 = (int *)(piVar6 + 3);
      } while (uVar10 != 0);
      piVar6 = (int *)((int *)*param_1);
      piVar13 = (int *)((int *)param_1[1]);
      piVar5 = (int *)((int *)*param_2);
      piVar12 = (int *)((int *)param_2[1]);
      iVar4 = (int)piVar13 - (int)piVar6;
    }
    if ((int *)((int)piVar5 + iVar4) != piVar12) {
      piVar6 = (int *)(piVar13);
      piVar5 = (int *)((int *)((int)piVar5 + iVar4));
      while( true ) {
        if (piVar13 != (int *)0x0) {
          iVar4 = *piVar5;
          iVar7 = piVar5[1];
          *piVar6 = 0;
          piVar6[1] = 0;
          uVar11 = iVar7 - iVar4;
          piVar6[2] = 0;
          if (uVar11 == 0) {
            pvVar1 = (void *)((void *)0x0);
          }
          else {
            pvVar1 = (void *)(operator_new(uVar11));
          }
          *piVar6 = (int)pvVar1;
          piVar6[2] = uVar11 + (int)pvVar1;
          piVar6[1] = (int)pvVar1;
          sVar8 = piVar5[1] - *piVar5;
          if (sVar8 != 0) {
            pvVar1 = (void *)(memmove(pvVar1,(void *)*piVar5,sVar8));
          }
          piVar6[1] = (int)pvVar1 + sVar8;
        }
        piVar13 = (int *)(piVar13 + 3);
        if (piVar12 == piVar5 + 3) break;
        piVar6 = (int *)(piVar6 + 3);
        piVar5 = (int *)(piVar5 + 3);
      }
      goto LAB_0002dd80;
    }
  }
  else {
    if (0 < (int)uVar11) {
      piVar12 = (int *)(piVar6);
      do {
        FUN_0002dc6c((int *)(piVar12),(int *)(piVar5));
        uVar11 = uVar11 - 1;
        piVar5 = (int *)(piVar5 + 3);
        piVar12 = (int *)(piVar12 + 3);
      } while (uVar11 != 0);
      piVar13 = (int *)((int *)param_1[1]);
      piVar6 = (int *)((int *)((int)piVar6 + uVar3));
    }
    for (; piVar13 != piVar6; piVar6 = (int *)(piVar6 + 3)) {
      if ((void *)*piVar6 != (void *)0x0) {
        operator_delete((void *)*piVar6);
      }
    }
LAB_0002dd80:
    piVar6 = (int *)((int *)*param_1);
  }
  iVar4 = (int)piVar6 + uVar3;
LAB_0002dd88:
  param_1[1] = iVar4;
  return (undefined4 *)(param_1);
}

