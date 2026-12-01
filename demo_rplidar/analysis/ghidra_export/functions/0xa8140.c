
undefined4 FUN_000a8140(int *param_1,char *param_2)

{
  bool bVar1;
  void *pvVar2;
  int *piVar3;
  void *pvVar4;
  void *pvVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  void *pvVar9;
  void *local_4c;
  void *local_48;
  void *local_44;
  void *local_40;
  void *local_3c;
  void *local_38;
  int local_34;
  int local_30;
  int local_2c;
  
  local_4c = (void *)((void *)0x0);
  local_48 = (void *)((void *)0x0);
  local_44 = (void *)((void *)0x0);
  local_40 = (void *)((void *)0x0);
  local_3c = (void *)((void *)0x0);
  local_38 = (void *)((void *)0x0);
  piVar3 = (int *)((int *)std__istream__read(param_2,(int)&local_34));
  if ((*(uint *)((int)piVar3 + *(int *)(*piVar3 + -0xc) + 0x14) & 5) == 0) {
    FUN_000a2d78((undefined4 *)(param_1));
    if (local_30 != 0) {
      pvVar4 = (void *)(malloc(local_30 * 0x14));
      piVar3 = (int *)((int *)std__istream__read(param_2,(int)pvVar4));
      if ((*(uint *)((int)piVar3 + *(int *)(*piVar3 + -0xc) + 0x14) & 5) == 0) {
        uVar8 = local_30 * 0x14;
        uVar7 = ((int)uVar8 >> 2) * -0x33333333;
        if (uVar7 == 0) {
          pvVar5 = (void *)((void *)0x0);
        }
        else {
          if (0xccccccc < uVar7) {
                    /* WARNING: Subroutine does not return */
            std____throw_bad_alloc();
          }
          pvVar5 = (void *)(operator_new(uVar8));
        }
        pvVar9 = (void *)((void *)((int)pvVar5 + uVar8));
        if (uVar7 != 0) {
          pvVar5 = (void *)(memcpy(pvVar5,pvVar4,uVar8));
        }
        pvVar2 = (void *)(local_4c);
        bVar1 = local_4c != (void *)0x0;
        local_4c = (void *)(pvVar5);
        local_48 = (void *)(pvVar9);
        local_44 = (void *)(pvVar9);
        if (bVar1) {
          operator_delete(pvVar2);
        }
      }
      free(pvVar4);
    }
    if (local_2c != 0) {
      pvVar4 = (void *)(malloc(local_2c * 0x24));
      piVar3 = (int *)((int *)std__istream__read(param_2,(int)pvVar4));
      if ((*(uint *)((int)piVar3 + *(int *)(*piVar3 + -0xc) + 0x14) & 5) == 0) {
        uVar7 = local_2c * 0x24;
        uVar8 = ((int)uVar7 >> 2) * 0x38e38e39;
        if (uVar8 == 0) {
          pvVar5 = (void *)((void *)0x0);
        }
        else {
          if (0x71c71c7 < uVar8) {
                    /* WARNING: Subroutine does not return */
            std____throw_bad_alloc();
          }
          pvVar5 = (void *)(operator_new(uVar7));
        }
        pvVar9 = (void *)((void *)((int)pvVar5 + uVar7));
        if (uVar8 != 0) {
          pvVar5 = (void *)(memcpy(pvVar5,pvVar4,uVar7));
        }
        pvVar2 = (void *)(local_40);
        bVar1 = local_40 != (void *)0x0;
        local_40 = (void *)(pvVar5);
        local_3c = (void *)(pvVar9);
        local_38 = (void *)(pvVar9);
        if (bVar1) {
          operator_delete(pvVar2);
        }
      }
      free(pvVar4);
    }
    if ((local_4c != local_48) || (pvVar4 = (void *)(local_3c), local_40 != local_3c)) {
      FUN_000a2d78((undefined4 *)(param_1));
      param_1[0x1a] = local_34;
      if (local_30 != 0) {
        FUN_000a7804((int *)(param_1),(int *)((int *)&local_4c),(int)(local_30));
      }
      if (local_2c != 0) {
        FUN_000a7f20((int)((int)param_1),(int *)((int *)&local_40),(int)(local_2c));
      }
      pvVar4 = (void *)(local_40);
    }
    uVar6 = 1;
  }
  else {
    uVar6 = 0;
    pvVar4 = (void *)(local_40);
  }
  if (pvVar4 != (void *)0x0) {
    operator_delete(pvVar4);
  }
  if (local_4c != (void *)0x0) {
    operator_delete(local_4c);
  }
  return uVar6;
}

