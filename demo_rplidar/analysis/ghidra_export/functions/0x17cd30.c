
void FUN_0017cd30(undefined4 *param_1,undefined4 *param_2)

{
  void *pvVar1;
  undefined4 uVar2;
  
  pvVar1 = (void *)((void *)*param_1);
  param_1[2] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  *param_1 = *param_2;
  *param_2 = 0;
  uVar2 = param_1[1];
  param_1[1] = param_2[1];
  param_2[1] = uVar2;
  uVar2 = param_1[2];
  param_1[2] = param_2[2];
  param_2[2] = uVar2;
  if (pvVar1 == (void *)0x0) {
    return;
  }
  operator_delete(pvVar1);
  return;
}

