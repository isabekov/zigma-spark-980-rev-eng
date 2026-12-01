
void FUN_001b3048(int *param_1,int *param_2,uint *param_3,int param_4,int param_5,int *param_6)

{
  bool bVar1;
  uint uVar2;
  void *pvVar3;
  uint uVar4;
  uint uVar5;
  void *pvVar6;
  void *pvVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined4 local_2c [2];
  
  if ((5 < (uint)param_6[1]) && ((void *)param_6[7] != (void *)0x0)) {
    operator_delete_f71457((void *)param_6[7]);
  }
  param_6[1] = 5;
  uVar5 = param_3[1];
  param_6[7] = (int)(param_6 + 2);
  *param_6 = 0;
  if ((5 < uVar5) && ((void *)param_3[7] != (void *)0x0)) {
    operator_delete_f71457((void *)param_3[7]);
  }
  pvVar6 = (void *)((void *)*param_1);
  pvVar7 = (void *)((void *)*param_2);
  iVar9 = param_2[1];
  uVar11 = param_1[1] - (int)pvVar6;
  uVar5 = (int)uVar11 >> 2;
  param_3[1] = 5;
  param_3[7] = (uint)(param_3 + 2);
  uVar10 = iVar9 - (int)pvVar7;
  *param_3 = 0;
  uVar8 = (int)uVar10 >> 2;
  uVar4 = uVar8 + uVar5;
  if (uVar4 < 6) {
    uVar12 = uVar5;
    uVar2 = uVar8;
    if ((uint)param_6[1] < uVar4) goto LAB_001b3100;
  }
  else {
    if (0x1ffffffe < uVar4) goto LAB_001b3430;
    pvVar6 = (void *)(operator_new_26d738(uVar4 * 4));
    pvVar7 = (void *)((void *)param_3[7]);
    if (*param_3 << 2 == 0) {
      if (pvVar7 != (void *)0x0 && 5 < param_3[1]) {
LAB_001b30ec:
        operator_delete_f71457(pvVar7);
      }
    }
    else {
      memmove(pvVar6,pvVar7,*param_3 << 2);
      if ((pvVar7 == (void *)0x0 || 4 < param_3[1]) && (pvVar7 != (void *)0x0 && param_3[1] != 5))
      goto LAB_001b30ec;
    }
    param_3[1] = uVar4;
    uVar11 = param_6[1];
    param_3[7] = (uint)pvVar6;
    if (uVar11 < uVar4) {
LAB_001b3100:
      pvVar3 = (void *)(operator_new_26d738(uVar4 * 4));
      pvVar6 = (void *)((void *)param_6[7]);
      if (*param_6 << 2 == 0) {
        if (pvVar6 != (void *)0x0 && 5 < (uint)param_6[1]) {
LAB_001b311c:
          operator_delete_f71457(pvVar6);
        }
      }
      else {
        memmove(pvVar3,pvVar6,*param_6 << 2);
        if ((pvVar6 == (void *)0x0 || 4 < (uint)param_6[1]) &&
            (pvVar6 != (void *)0x0 && param_6[1] != 5)) goto LAB_001b311c;
      }
      pvVar6 = (void *)((void *)*param_1);
      pvVar7 = (void *)((void *)*param_2);
      iVar9 = param_1[1];
      uVar10 = param_2[1] - (int)pvVar7;
      param_6[7] = (int)pvVar3;
      param_6[1] = uVar4;
      uVar11 = iVar9 - (int)pvVar6;
      uVar12 = (int)uVar11 >> 2;
      uVar2 = (int)uVar10 >> 2;
    }
    else {
      pvVar6 = (void *)((void *)*param_1);
      pvVar7 = (void *)((void *)*param_2);
      uVar11 = param_1[1] - (int)pvVar6;
      uVar10 = param_2[1] - (int)pvVar7;
      uVar12 = (int)uVar11 >> 2;
      uVar2 = (int)uVar10 >> 2;
    }
  }
  if (uVar12 == 0) {
    if (uVar2 != 0) {
      if (param_3[1] < uVar2) {
        if (0x1ffffffe < uVar2) goto LAB_001b3430;
        pvVar6 = (void *)(operator_new_26d738(uVar10));
        pvVar3 = (void *)((void *)param_3[7]);
        if (*param_3 << 2 != 0) {
          memmove(pvVar6,pvVar3,*param_3 << 2);
        }
        if (pvVar3 != (void *)0x0 && 5 < param_3[1]) {
          operator_delete_f71457(pvVar3);
        }
        param_3[7] = (uint)pvVar6;
        param_3[1] = uVar2;
      }
      else {
        pvVar6 = (void *)((void *)param_3[7]);
      }
      *param_3 = uVar2;
      memmove(pvVar6,pvVar7,uVar10);
      if (uVar8 != 0) {
        uVar5 = 0;
        do {
          local_2c[0] = *(undefined4 *)(*(int *)(param_5 + 8) + uVar5 * 4);
          uVar5 = uVar5 + 1;
          FUN_001a9160((int *)(param_6),(undefined4 *)(local_2c));
        } while (uVar5 != uVar8);
        return;
      }
    }
  }
  else if (uVar2 == 0) {
    if (param_3[1] < uVar12) {
      if (0x1ffffffe < uVar12) {
LAB_001b3430:
                    /* WARNING: Subroutine does not return */
        __cxa_throw_bad_array_new_length();
      }
      pvVar7 = (void *)(operator_new_26d738(uVar11));
      pvVar3 = (void *)((void *)param_3[7]);
      if (*param_3 << 2 != 0) {
        memmove(pvVar7,pvVar3,*param_3 << 2);
      }
      if (pvVar3 != (void *)0x0 && 5 < param_3[1]) {
        operator_delete_f71457(pvVar3);
      }
      param_3[7] = (uint)pvVar7;
      param_3[1] = uVar12;
    }
    else {
      pvVar7 = (void *)((void *)param_3[7]);
    }
    *param_3 = uVar12;
    memmove(pvVar7,pvVar6,uVar11);
    if (uVar5 != 0) {
      uVar8 = 0;
      do {
        local_2c[0] = *(undefined4 *)(*(int *)(param_4 + 8) + uVar8 * 4);
        uVar8 = uVar8 + 1;
        FUN_001a9160((int *)(param_6),(undefined4 *)(local_2c));
      } while (uVar8 != uVar5);
    }
  }
  else {
    uVar11 = 0;
    bVar1 = true;
    uVar10 = 0;
    while (uVar10 < uVar5 || uVar11 < uVar8) {
      if (bVar1) {
        if (*(uint *)(*param_2 + uVar11 * 4) < *(uint *)(*param_1 + uVar10 * 4)) {
          FUN_001a9160((int *)((int *)param_3),(undefined4 *)((undefined4 *)(*param_2 + uVar11 * 4)));
          local_2c[0] = *(undefined4 *)(*(int *)(param_5 + 8) + uVar11 * 4);
          uVar11 = uVar11 + 1;
          FUN_001a9160((int *)(param_6),(undefined4 *)(local_2c));
        }
        else {
          FUN_001a9160((int *)((int *)param_3),(undefined4 *)((undefined4 *)(*param_1 + uVar10 * 4)));
          local_2c[0] = *(undefined4 *)(*(int *)(param_4 + 8) + uVar10 * 4);
          uVar10 = uVar10 + 1;
          FUN_001a9160((int *)(param_6),(undefined4 *)(local_2c));
        }
      }
      else if (uVar10 < uVar5) {
        if (uVar11 < uVar8) {
          uVar12 = *(uint *)(*param_1 + uVar10 * 4);
          uVar4 = *(uint *)(*param_2 + uVar11 * 4);
          if (uVar4 < uVar12) {
            if (uVar4 != *(uint *)(param_3[7] + (*param_3 + 0x3fffffff) * 4)) {
              FUN_001a9160((int *)((int *)param_3),(undefined4 *)((undefined4 *)(*param_2 + uVar11 * 4)));
              local_2c[0] = *(undefined4 *)(*(int *)(param_5 + 8) + uVar11 * 4);
              FUN_001a9160((int *)(param_6),(undefined4 *)(local_2c));
            }
            goto LAB_001b31e6;
          }
          if (uVar12 != *(uint *)(param_3[7] + (*param_3 + 0x3fffffff) * 4)) {
            FUN_001a9160((int *)((int *)param_3),(undefined4 *)((undefined4 *)(*param_1 + uVar10 * 4)));
            local_2c[0] = *(undefined4 *)(*(int *)(param_4 + 8) + uVar10 * 4);
            FUN_001a9160((int *)(param_6),(undefined4 *)(local_2c));
          }
        }
        else if (*(int *)(param_3[7] + (*param_3 + 0x3fffffff) * 4) !=
                 *(int *)(*param_1 + uVar10 * 4)) {
          FUN_001a9160((int *)((int *)param_3),(undefined4 *)((undefined4 *)(*param_1 + uVar10 * 4)));
          local_2c[0] = *(undefined4 *)(*(int *)(param_4 + 8) + uVar10 * 4);
          FUN_001a9160((int *)(param_6),(undefined4 *)(local_2c));
        }
        uVar10 = uVar10 + 1;
      }
      else {
        if (*(int *)(param_3[7] + (*param_3 + 0x3fffffff) * 4) != *(int *)(*param_2 + uVar11 * 4)) {
          FUN_001a9160((int *)((int *)param_3),(undefined4 *)((undefined4 *)(*param_2 + uVar11 * 4)));
          local_2c[0] = *(undefined4 *)(*(int *)(param_5 + 8) + uVar11 * 4);
          FUN_001a9160((int *)(param_6),(undefined4 *)(local_2c));
        }
LAB_001b31e6:
        uVar11 = uVar11 + 1;
      }
      bVar1 = false;
    }
  }
  return;
}

