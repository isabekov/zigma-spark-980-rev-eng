
int FUN_000a9720(int *param_1,void *param_2,void *param_3,void *param_4)

{
  uint uVar1;
  uint uVar2;
  void *pvVar3;
  uint uVar4;
  uint uVar5;
  void *__dest;
  void *pvVar6;
  size_t __n;
  uint uVar7;
  size_t __n_00;
  void *pvVar8;
  int local_30;
  
  pvVar6 = (void *)((void *)*param_1);
  uVar7 = (int)param_2 - (int)pvVar6;
  if (param_4 == param_3) {
LAB_000a977e:
    return (int)pvVar6 + uVar7;
  }
  pvVar3 = (void *)((void *)param_1[1]);
  __n = (int)param_4 - (int)param_3;
  uVar2 = (int)__n >> 2;
  if (uVar2 <= (uint)(param_1[2] - (int)pvVar3 >> 2)) {
    __n_00 = (int)pvVar3 - (int)param_2;
    uVar4 = (int)__n_00 >> 2;
    if (uVar2 < uVar4) {
      pvVar8 = (void *)((void *)((int)pvVar3 - __n));
      if (uVar2 != 0) {
        uVar2 = (int)pvVar8 - (int)param_2;
        pvVar6 = (void *)(memmove(pvVar3,pvVar8,__n));
        param_1[1] = param_1[1] + __n;
        if (uVar2 >> 2 != 0) {
          memmove((void *)((int)pvVar6 - uVar2),param_2,uVar2);
        }
        memmove(param_2,param_3,__n);
        return *param_1 + uVar7;
      }
      uVar2 = (int)pvVar8 - (int)param_2;
      param_1[1] = (int)pvVar3 + __n;
      if (uVar2 >> 2 != 0) {
        memmove((void *)((int)pvVar3 - uVar2),param_2,uVar2);
        return *param_1 + uVar7;
      }
    }
    else {
      uVar1 = (int)param_4 - (int)((int)param_3 + __n_00);
      if (uVar1 >> 2 != 0) {
        memmove(pvVar3,(void *)((int)param_3 + __n_00),uVar1);
        pvVar3 = (void *)((void *)param_1[1]);
      }
      pvVar3 = (void *)((void *)((int)pvVar3 + (uVar2 - uVar4) * 4));
      param_1[1] = (int)pvVar3;
      if (uVar4 != 0) {
        memmove(pvVar3,param_2,__n_00);
        param_1[1] = param_1[1] + __n_00;
        memmove(param_2,param_3,__n_00);
        return *param_1 + uVar7;
      }
      pvVar6 = (void *)((void *)*param_1);
      param_1[1] = (int)pvVar3 + __n_00;
    }
    goto LAB_000a977e;
  }
  uVar4 = (int)pvVar3 - (int)pvVar6 >> 2;
  if (0x3fffffff - uVar4 < uVar2) {
                    /* WARNING: Subroutine does not return */
    std____throw_length_error("vector::_M_range_insert");
  }
  uVar1 = uVar2;
  if (uVar2 < uVar4) {
    uVar1 = uVar4;
  }
  uVar5 = uVar4 + uVar1;
  if (uVar5 < 0x40000000 && !CARRY4(uVar4,uVar1)) {
    if (uVar5 == 0) {
      pvVar8 = (void *)((void *)0x0);
      local_30 = 0;
      uVar4 = uVar7;
      goto LAB_000a97fc;
    }
    uVar5 = uVar5 * 4;
  }
  else {
    uVar5 = 0xfffffffc;
  }
  pvVar8 = (void *)(operator_new(uVar5));
  pvVar6 = (void *)((void *)*param_1);
  local_30 = (int)pvVar8 + uVar5;
  pvVar3 = (void *)((void *)param_1[1]);
  uVar4 = (int)param_2 - (int)pvVar6;
LAB_000a97fc:
  if (uVar4 >> 2 != 0) {
    memmove(pvVar8,pvVar6,uVar4);
  }
  __dest = (void *)((void *)(uVar4 + (int)pvVar8));
  if (uVar2 != 0) {
    __dest = (void *)(memcpy(__dest,param_3,__n));
  }
  uVar2 = (int)pvVar3 - (int)param_2;
  if (uVar2 >> 2 != 0) {
    memcpy((void *)(__n + (int)__dest),param_2,uVar2);
  }
  if (pvVar6 != (void *)0x0) {
    operator_delete(pvVar6);
  }
  *param_1 = (int)pvVar8;
  param_1[1] = (int)(__n + (int)__dest) + uVar2;
  param_1[2] = local_30;
  return (int)pvVar8 + uVar7;
}

