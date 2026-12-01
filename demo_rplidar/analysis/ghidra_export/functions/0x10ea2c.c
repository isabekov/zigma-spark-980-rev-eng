
void FUN_0010ea2c(undefined4 *param_1,int *param_2,int *param_3,int *param_4)

{
  void *pvVar1;
  void *__dest;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int *local_34;
  uint local_30;
  
  if (param_4 == param_3) {
    return;
  }
  iVar8 = (int)param_4 - (int)param_3;
  piVar5 = (int *)((int *)param_1[1]);
  uVar12 = (iVar8 >> 2) * -0x55555555;
  if (uVar12 <= (uint)((param_1[2] - (int)piVar5 >> 2) * -0x55555555)) {
    iVar6 = (int)piVar5 - (int)param_2;
    uVar7 = (iVar6 >> 2) * -0x55555555;
    if (uVar12 < uVar7) {
      piVar3 = (int *)((int *)((int)piVar5 - iVar8));
      if (piVar5 != piVar3) {
        piVar2 = (int *)(piVar3 + 3);
        uVar7 = (int)piVar5 - (int)piVar2;
        piVar4 = (int *)(piVar5);
        piVar9 = (int *)(piVar5);
        do {
          if (piVar4 != (int *)0x0) {
            piVar9[1] = 0;
            piVar9[2] = 0;
            *piVar9 = 0;
            *piVar9 = piVar2[-3];
            piVar2[-3] = 0;
            iVar6 = piVar9[1];
            piVar9[1] = piVar2[-2];
            piVar2[-2] = iVar6;
            iVar6 = piVar9[2];
            piVar9[2] = piVar2[-1];
            piVar2[-1] = iVar6;
          }
          piVar4 = (int *)(piVar4 + 3);
          piVar2 = (int *)(piVar2 + 3);
          piVar9 = (int *)(piVar9 + 3);
        } while (piVar4 != piVar5 + (((uVar7 >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * 3);
      }
      param_1[1] = iVar8 + (int)piVar5;
      iVar8 = ((int)piVar3 - (int)param_2 >> 2) * -0x55555555;
      if (0 < iVar8) {
        do {
          piVar5[-2] = 0;
          piVar5[-1] = 0;
          pvVar1 = (void *)((void *)piVar5[-3]);
          piVar5[-3] = 0;
          piVar5[-3] = piVar3[-3];
          piVar3[-3] = 0;
          iVar6 = piVar5[-2];
          piVar5[-2] = piVar3[-2];
          piVar3[-2] = iVar6;
          iVar6 = piVar5[-1];
          piVar5[-1] = piVar3[-1];
          piVar3[-1] = iVar6;
          if (pvVar1 != (void *)0x0) {
            operator_delete(pvVar1);
          }
          iVar8 = iVar8 + -1;
          piVar3 = (int *)(piVar3 + -3);
          piVar5 = (int *)(piVar5 + -3);
        } while (iVar8 != 0);
      }
      if (0 < (int)uVar12) {
        do {
          FUN_000b44f8((int *)(param_2),(int *)(param_3));
          uVar12 = uVar12 - 1;
          param_3 = (int *)(param_3 + 3);
          param_2 = (int *)(param_2 + 3);
        } while (uVar12 != 0);
      }
    }
    else {
      if (param_4 == (int *)((int)param_3 + iVar6)) {
        piVar3 = (int *)(piVar5);
      }
      else {
        piVar9 = (int *)(piVar5);
        piVar3 = (int *)(piVar5);
        piVar4 = (int *)((int *)((int)param_3 + iVar6));
        while( true ) {
          if (piVar9 != (int *)0x0) {
            iVar8 = *piVar4;
            iVar10 = piVar4[1];
            *piVar3 = 0;
            piVar3[1] = 0;
            uVar11 = iVar10 - iVar8;
            piVar3[2] = 0;
            pvVar1 = (void *)((void *)0x0);
            if ((int)uVar11 >> 3 != 0) {
              if (0x1fffffff < (uint)((int)uVar11 >> 3)) {
                    /* WARNING: Subroutine does not return */
                std____throw_bad_alloc();
              }
              pvVar1 = (void *)(operator_new(uVar11));
            }
            *piVar3 = (int)pvVar1;
            piVar3[2] = uVar11 + (int)pvVar1;
            piVar3[1] = (int)pvVar1;
            uVar11 = piVar4[1] - *piVar4;
            if (uVar11 >> 3 != 0) {
              pvVar1 = (void *)(memmove(pvVar1,(void *)*piVar4,uVar11));
            }
            piVar3[1] = (int)pvVar1 + uVar11;
          }
          piVar9 = (int *)(piVar9 + 3);
          if (param_4 == piVar4 + 3) break;
          piVar3 = (int *)(piVar3 + 3);
          piVar4 = (int *)(piVar4 + 3);
        }
        piVar3 = (int *)((int *)param_1[1]);
      }
      piVar3 = (int *)(piVar3 + (uVar12 + (iVar6 >> 2) * 0x55555555) * 3);
      param_1[1] = piVar3;
      if (piVar5 != param_2) {
        piVar4 = (int *)(param_2 + 3);
        uVar12 = (int)piVar5 - (int)piVar4;
        piVar9 = (int *)(piVar3);
        piVar5 = (int *)(piVar3);
        do {
          if (piVar9 != (int *)0x0) {
            piVar5[1] = 0;
            piVar5[2] = 0;
            *piVar5 = 0;
            *piVar5 = piVar4[-3];
            piVar4[-3] = 0;
            iVar8 = piVar5[1];
            piVar5[1] = piVar4[-2];
            piVar4[-2] = iVar8;
            iVar8 = piVar5[2];
            piVar5[2] = piVar4[-1];
            piVar4[-1] = iVar8;
          }
          piVar9 = (int *)(piVar9 + 3);
          piVar4 = (int *)(piVar4 + 3);
          piVar5 = (int *)(piVar5 + 3);
        } while (piVar3 + (((uVar12 >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * 3 != piVar9);
      }
      param_1[1] = (int)piVar3 + iVar6;
      if (0 < (int)uVar7) {
        do {
          FUN_000b44f8((int *)(param_2),(int *)(param_3));
          uVar7 = uVar7 - 1;
          param_3 = (int *)(param_3 + 3);
          param_2 = (int *)(param_2 + 3);
        } while (uVar7 != 0);
        return;
      }
    }
    return;
  }
  piVar3 = (int *)((int *)*param_1);
  iVar8 = (int)piVar5 - (int)piVar3 >> 2;
  uVar7 = iVar8 * -0x55555555;
  if (iVar8 * 0x55555555 + 0x15555555U < uVar12) {
                    /* WARNING: Subroutine does not return */
    std____throw_length_error("vector::_M_range_insert");
  }
  if (uVar12 < uVar7) {
    uVar12 = uVar7;
  }
  local_30 = uVar12 + uVar7;
  if (local_30 < 0x15555556 && !CARRY4(uVar12,uVar7)) {
    if (local_30 == 0) {
      local_34 = (int *)((int *)0x0);
      local_30 = 0;
      goto LAB_0010ed34;
    }
    local_30 = local_30 * 0xc;
  }
  else {
    local_30 = 0xfffffffc;
  }
  local_34 = (int *)(operator_new(local_30));
  piVar3 = (int *)((int *)*param_1);
LAB_0010ed34:
  piVar5 = (int *)(local_34);
  if (param_2 != piVar3) {
    piVar3 = (int *)(piVar3 + 3);
    uVar12 = (int)param_2 - (int)piVar3;
    piVar9 = (int *)(local_34);
    do {
      if (piVar5 != (int *)0x0) {
        piVar9[1] = 0;
        piVar9[2] = 0;
        *piVar9 = 0;
        *piVar9 = piVar3[-3];
        piVar3[-3] = 0;
        iVar8 = piVar9[1];
        piVar9[1] = piVar3[-2];
        piVar3[-2] = iVar8;
        iVar8 = piVar9[2];
        piVar9[2] = piVar3[-1];
        piVar3[-1] = iVar8;
      }
      piVar5 = (int *)(piVar5 + 3);
      piVar3 = (int *)(piVar3 + 3);
      piVar9 = (int *)(piVar9 + 3);
    } while (piVar5 != local_34 + (((uVar12 >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * 3);
  }
  piVar3 = (int *)(piVar5);
  while( true ) {
    if (piVar5 != (int *)0x0) {
      pvVar1 = (void *)((void *)*param_3);
      iVar8 = param_3[1];
      *piVar3 = 0;
      piVar3[1] = 0;
      uVar12 = iVar8 - (int)pvVar1;
      piVar3[2] = 0;
      if ((int)uVar12 >> 3 == 0) {
        iVar8 = 0;
        __dest = (void *)((void *)0x0);
        uVar7 = uVar12;
      }
      else {
        if (0x1fffffff < (uint)((int)uVar12 >> 3)) {
                    /* WARNING: Subroutine does not return */
          std____throw_bad_alloc();
        }
        __dest = (void *)(operator_new(uVar12));
        pvVar1 = (void *)((void *)*param_3);
        uVar7 = param_3[1] - (int)pvVar1;
        iVar8 = (int)uVar7 >> 3;
      }
      *piVar3 = (int)__dest;
      piVar3[2] = uVar12 + (int)__dest;
      piVar3[1] = (int)__dest;
      if (iVar8 != 0) {
        __dest = (void *)(memmove(__dest,pvVar1,uVar7));
      }
      piVar3[1] = (int)__dest + uVar7;
    }
    piVar5 = (int *)(piVar5 + 3);
    if (param_4 == param_3 + 3) break;
    piVar3 = (int *)(piVar3 + 3);
    param_3 = (int *)(param_3 + 3);
  }
  piVar3 = (int *)((int *)param_1[1]);
  if (piVar3 != param_2) {
    piVar9 = (int *)(param_2 + 3);
    piVar4 = (int *)(piVar5 + ((((uint)((int)piVar3 - (int)piVar9) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * 3)
    ;
    do {
      if (piVar5 != (int *)0x0) {
        iVar10 = piVar9[-1];
        iVar6 = piVar9[-2];
        iVar8 = piVar9[-3];
        piVar9[-3] = 0;
        piVar9[-2] = 0;
        *piVar5 = iVar8;
        piVar5[1] = iVar6;
        piVar5[2] = iVar10;
        piVar9[-1] = 0;
      }
      piVar5 = (int *)(piVar5 + 3);
      piVar9 = (int *)(piVar9 + 3);
    } while (piVar5 != piVar4);
  }
  piVar9 = (int *)((int *)*param_1);
  if (piVar3 != piVar9) {
    do {
      if ((void *)*piVar9 != (void *)0x0) {
        operator_delete((void *)*piVar9);
      }
      piVar9 = (int *)(piVar9 + 3);
    } while (piVar3 != piVar9);
    piVar9 = (int *)((int *)*param_1);
  }
  if (piVar9 != (int *)0x0) {
    operator_delete(piVar9);
  }
  *param_1 = local_34;
  param_1[2] = local_30 + (int)local_34;
  param_1[1] = piVar5;
  return;
}

