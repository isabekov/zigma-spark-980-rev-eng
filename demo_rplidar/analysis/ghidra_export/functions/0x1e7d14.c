
undefined4 * FUN_001e7d14(undefined4 *param_1)

{
  undefined8 uVar1;
  
  FUN_001e7bdc((undefined4 *)(param_1));
  param_1[8] = 0;
  param_1[7] = param_1[8];
  param_1[6] = param_1[7];
  uVar1 = FUN_001e7fd2();
  *(undefined8 *)(param_1 + 0x10) = uVar1;
  param_1[0xf] = 0;
  return (undefined4 *)(param_1);
}

