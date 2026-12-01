
undefined4 * FUN_001f0be6(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_001f0dec((undefined4)(param_2));
  *param_1 = uVar1;
  uVar1 = FUN_001f1012((undefined4)(param_3));
  param_1[1] = uVar1;
  return (undefined4 *)(param_1);
}

