
undefined4 * FUN_001efc44(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_001efec6((undefined4)(param_2));
  *param_1 = uVar1;
  param_1[1] = param_3;
  return (undefined4 *)(param_1);
}

