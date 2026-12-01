
undefined4 * FUN_000b1878(undefined4 *param_1)

{
  ulonglong uVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  uVar1 = FUN_0004be44();
  uVar1 = __aeabi_uldivmod(uVar1,1000);
  *(ulonglong *)(param_1 + 6) = uVar1;
  param_1[8] = 0;
  param_1[9] = 0;
  return (undefined4 *)(param_1);
}

