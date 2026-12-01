
undefined4 * FUN_000f7320(undefined4 *param_1,undefined4 *param_2)

{
  void *__dest;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint __n;
  undefined4 uVar4;
  void *pvVar5;
  undefined4 uVar6;
  float fVar7;
  
  *param_1 = &PTR_SerializableCostMap_vf00_1_004622e0;
  param_1[1] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[2] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  uVar3 = param_2[4];
  uVar1 = param_2[5];
  fVar7 = (float)(*(double *)&DAT_00474ec0);
  param_1[4] = (float)(*(double *)&DAT_00474ec8);
  param_1[3] = fVar7;
  uVar6 = *param_2;
  uVar4 = param_2[1];
  param_1[3] = param_2[2];
  uVar2 = param_2[3];
  param_1[1] = uVar6;
  param_1[2] = uVar4;
  param_1[4] = uVar2;
  param_1[5] = uVar3;
  param_1[6] = uVar1;
  if (param_1 + 7 != param_2 + 6) {
    pvVar5 = (void *)((void *)param_2[6]);
    __n = param_2[7] - (int)pvVar5;
    if (__n != 0) {
      __dest = (void *)(operator_new(__n));
      if (__n == 0) {
        pvVar5 = (void *)((void *)param_1[7]);
      }
      else {
        memmove(__dest,pvVar5,__n);
        pvVar5 = (void *)((void *)param_1[7]);
      }
      if (pvVar5 != (void *)0x0) {
        operator_delete(pvVar5);
      }
      __n = __n + (int)__dest;
      param_1[7] = __dest;
      param_1[9] = __n;
    }
    param_1[8] = __n;
  }
  return (undefined4 *)(param_1);
}

