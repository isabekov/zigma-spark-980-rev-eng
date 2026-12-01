
void FUN_0018a56c(int *param_1,void *param_2,void *param_3,void *param_4)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  uint uVar4;
  uint uVar5;
  size_t __n;
  size_t __n_00;
  void *pvVar6;
  uint uVar7;
  void *pvVar8;
  int local_30;
  
  if (param_4 == param_3) {
    return;
  }
  __n = (int)param_4 - (int)param_3;
  pvVar3 = (void *)((void *)param_1[1]);
  uVar7 = (int)__n >> 2;
  if (uVar7 <= (uint)(param_1[2] - (int)pvVar3 >> 2)) {
    __n_00 = (int)pvVar3 - (int)param_2;
    uVar4 = (int)__n_00 >> 2;
    pvVar8 = (void *)(param_2);
    if (uVar7 < uVar4) {
      pvVar6 = (void *)((void *)((int)pvVar3 - __n));
      if (uVar7 == 0) {
        iVar1 = (int)pvVar3 + __n;
        __n = (int)pvVar6 - (int)param_2;
        param_1[1] = iVar1;
        if (__n >> 2 == 0) {
          return;
        }
        pvVar8 = (void *)((void *)((int)pvVar3 - __n));
        param_3 = (void *)(param_2);
      }
      else {
        uVar7 = (int)pvVar6 - (int)param_2;
        pvVar3 = (void *)(memmove(pvVar3,pvVar6,__n));
        param_1[1] = param_1[1] + __n;
        if (uVar7 >> 2 != 0) {
          memmove((void *)((int)pvVar3 - uVar7),param_2,uVar7);
        }
      }
    }
    else {
      uVar2 = (int)param_4 - (int)((int)param_3 + __n_00);
      if (uVar2 >> 2 != 0) {
        memmove(pvVar3,(void *)((int)param_3 + __n_00),uVar2);
        pvVar3 = (void *)((void *)param_1[1]);
      }
      pvVar3 = (void *)((void *)((int)pvVar3 + (uVar7 - uVar4) * 4));
      param_1[1] = (int)pvVar3;
      if (uVar4 == 0) {
        param_1[1] = (int)pvVar3 + __n_00;
        return;
      }
      memmove(pvVar3,param_2,__n_00);
      param_1[1] = param_1[1] + __n_00;
      __n = __n_00;
    }
    memmove(pvVar8,param_3,__n);
    return;
  }
  pvVar8 = (void *)((void *)*param_1);
  uVar4 = (int)pvVar3 - (int)pvVar8 >> 2;
  if (0x3fffffff - uVar4 < uVar7) {
                    /* WARNING: Subroutine does not return */
    std____throw_length_error("vector::_M_range_insert");
  }
  uVar2 = uVar7;
  if (uVar7 < uVar4) {
    uVar2 = uVar4;
  }
  uVar5 = uVar4 + uVar2;
  if (uVar5 < 0x40000000 && !CARRY4(uVar4,uVar2)) {
    uVar4 = uVar5 * 4;
    if (uVar5 == 0) {
      pvVar6 = (void *)((void *)0x0);
      local_30 = 0;
      goto LAB_0018a63a;
    }
  }
  else {
    uVar4 = 0xfffffffc;
  }
  pvVar6 = (void *)(operator_new(uVar4));
  pvVar8 = (void *)((void *)*param_1);
  pvVar3 = (void *)((void *)param_1[1]);
  local_30 = (int)pvVar6 + uVar4;
LAB_0018a63a:
  uVar4 = (int)param_2 - (int)pvVar8;
  if (uVar4 >> 2 != 0) {
    pvVar6 = (void *)(memmove(pvVar6,pvVar8,uVar4));
  }
  if (uVar7 != 0) {
    memcpy((void *)(uVar4 + (int)pvVar6),param_3,__n);
  }
  uVar7 = (int)pvVar3 - (int)param_2;
  pvVar3 = (void *)((void *)((int)(uVar4 + (int)pvVar6) + __n));
  if (uVar7 >> 2 != 0) {
    memcpy(pvVar3,param_2,uVar7);
  }
  if (pvVar8 != (void *)0x0) {
    operator_delete(pvVar8);
  }
  *param_1 = (int)pvVar6;
  param_1[1] = (int)pvVar3 + uVar7;
  param_1[2] = local_30;
  return;
}

