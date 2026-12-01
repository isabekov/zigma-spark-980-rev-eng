
undefined4 * FUN_000a6770(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  bool bVar1;
  undefined4 uVar2;
  void *pvVar3;
  void *pvVar4;
  void *pvVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int *piVar8;
  uint uVar9;
  size_t sVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  void *pvVar14;
  int local_3c;
  int local_38;
  void *local_34;
  void *local_30;
  void *local_2c;
  
  param_1[5] = 0;
  param_1[6] = 0;
  iVar11 = 0x14;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  uVar7 = *param_3;
  uVar2 = param_3[2];
  uVar6 = param_3[3];
  param_1[1] = param_3[1];
  *param_1 = uVar7;
  param_1[2] = uVar2;
  param_1[3] = uVar6;
  param_1[4] = param_3[4];
  if (param_1[1] != 0) {
    sVar10 = param_1[1] * 0x14;
    iVar11 = sVar10 + 0x14;
    pvVar4 = (void *)(malloc(sVar10));
    memcpy(pvVar4,param_3 + 5,sVar10);
    uVar9 = ((int)sVar10 >> 2) * -0x33333333;
    if (uVar9 == 0) {
      param_1[5] = 0;
      param_1[6] = sVar10;
      param_1[7] = sVar10;
    }
    else {
      if (0xccccccc < uVar9) {
                    /* WARNING: Subroutine does not return */
        std____throw_bad_alloc();
      }
      pvVar3 = (void *)(operator_new(sVar10));
      pvVar14 = (void *)((void *)param_1[5]);
      if (uVar9 != 0) {
        memcpy(pvVar3,pvVar4,sVar10);
      }
      param_1[5] = pvVar3;
      param_1[6] = (void *)((int)pvVar3 + sVar10);
      param_1[7] = (void *)((int)pvVar3 + sVar10);
      if (pvVar14 != (void *)0x0) {
        operator_delete(pvVar14);
      }
    }
    free(pvVar4);
  }
  if (param_1[2] != 0) {
    sVar10 = param_1[2] * 0x24;
    pvVar4 = (void *)(malloc(sVar10));
    pvVar3 = (void *)((void *)((int)param_3 + iVar11));
    iVar11 = iVar11 + sVar10;
    memcpy(pvVar4,pvVar3,sVar10);
    uVar9 = ((int)sVar10 >> 2) * 0x38e38e39;
    if (uVar9 == 0) {
      pvVar3 = (void *)((void *)0x0);
    }
    else {
      if (0x71c71c7 < uVar9) {
                    /* WARNING: Subroutine does not return */
        std____throw_bad_alloc();
      }
      pvVar3 = (void *)(operator_new(sVar10));
    }
    pvVar14 = (void *)((void *)((int)pvVar3 + sVar10));
    if (uVar9 != 0) {
      pvVar3 = (void *)(memcpy(pvVar3,pvVar4,sVar10));
    }
    pvVar5 = (void *)((void *)param_1[8]);
    param_1[9] = pvVar14;
    param_1[10] = pvVar14;
    param_1[8] = pvVar3;
    if (pvVar5 != (void *)0x0) {
      operator_delete(pvVar5);
    }
    free(pvVar4);
  }
  if (param_1[3] != 0) {
    sVar10 = param_1[3] * 0x10;
    pvVar4 = (void *)(malloc(sVar10));
    pvVar3 = (void *)((void *)((int)param_3 + iVar11));
    iVar11 = iVar11 + sVar10;
    memcpy(pvVar4,pvVar3,sVar10);
    if (sVar10 == 0) {
      pvVar3 = (void *)((void *)0x0);
    }
    else {
      if (0xfffffff < (uint)((int)sVar10 >> 4)) {
                    /* WARNING: Subroutine does not return */
        std____throw_bad_alloc();
      }
      pvVar3 = (void *)(operator_new(sVar10));
    }
    pvVar14 = (void *)((void *)((int)pvVar3 + sVar10));
    if ((int)sVar10 >> 4 != 0) {
      pvVar3 = (void *)(memcpy(pvVar3,pvVar4,sVar10));
    }
    pvVar4 = (void *)((void *)param_1[0xb]);
    param_1[0xc] = pvVar14;
    param_1[0xd] = pvVar14;
    param_1[0xb] = pvVar3;
    if (pvVar4 != (void *)0x0) {
      operator_delete(pvVar4);
    }
  }
  if (param_1[4] != 0) {
    local_34 = (void *)((void *)0x0);
    local_30 = (void *)((void *)0x0);
    local_2c = (void *)((void *)0x0);
    if (0 < (int)param_1[4]) {
      iVar12 = 0;
      do {
        while( true ) {
          local_3c = *(int *)((int)param_3 + iVar11);
          local_38 = *(int *)((int)param_3 + iVar11 + 4);
          iVar13 = iVar11 + 8;
          uVar9 = local_3c * 8;
          iVar11 = iVar13 + uVar9;
          pvVar4 = (void *)(malloc(uVar9));
          memcpy(pvVar4,(void *)((int)param_3 + iVar13),uVar9);
          if (uVar9 == 0) {
            pvVar3 = (void *)((void *)0x0);
          }
          else {
            if (0x1fffffff < (uint)((int)uVar9 >> 3)) {
                    /* WARNING: Subroutine does not return */
              std____throw_bad_alloc();
            }
            pvVar3 = (void *)(operator_new(uVar9));
          }
          pvVar14 = (void *)((void *)((int)pvVar3 + uVar9));
          if ((int)uVar9 >> 3 != 0) {
            pvVar3 = (void *)(memcpy(pvVar3,pvVar4,uVar9));
          }
          pvVar4 = (void *)(local_34);
          bVar1 = local_34 != (void *)0x0;
          local_34 = (void *)(pvVar3);
          local_30 = (void *)(pvVar14);
          local_2c = (void *)(pvVar14);
          if (bVar1) {
            operator_delete(pvVar4);
          }
          piVar8 = (int *)((int *)param_1[0xf]);
          if (piVar8 == (int *)param_1[0x10]) break;
          iVar13 = 0;
          if (piVar8 != (int *)0x0) {
            uVar9 = (int)local_30 - (int)local_34;
            piVar8[4] = 0;
            piVar8[3] = 0;
            *piVar8 = local_3c;
            piVar8[1] = local_38;
            piVar8[2] = 0;
            pvVar4 = (void *)((void *)0x0);
            if ((int)uVar9 >> 3 != 0) {
              if (0x1fffffff < (uint)((int)uVar9 >> 3)) {
                    /* WARNING: Subroutine does not return */
                std____throw_bad_alloc();
              }
              pvVar4 = (void *)(operator_new(uVar9));
            }
            piVar8[2] = (int)pvVar4;
            piVar8[3] = (int)pvVar4;
            piVar8[4] = (int)pvVar4 + uVar9;
            uVar9 = (int)local_30 - (int)local_34;
            if (uVar9 >> 3 != 0) {
              pvVar4 = (void *)(memmove(pvVar4,local_34,uVar9));
            }
            piVar8[3] = (int)pvVar4 + uVar9;
            iVar13 = param_1[0xf];
          }
          iVar12 = iVar12 + 1;
          param_1[0xf] = iVar13 + 0x14;
          if ((int)param_1[4] <= iVar12) goto LAB_000a68d2;
        }
        FUN_000a65e8((undefined4 *)(param_1 + 0xe),(undefined4 *)(&local_3c));
        iVar12 = iVar12 + 1;
      } while (iVar12 < (int)param_1[4]);
LAB_000a68d2:
      if (local_34 != (void *)0x0) {
        operator_delete(local_34);
      }
    }
  }
  return (undefined4 *)(param_1);
}

