
undefined4 * FUN_001ebe0e(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_001ec73e((undefined4)(param_2));
  *param_1 = uVar1;
  *(undefined1 *)(param_1 + 1) = 0;
  FUN_001ec754((int *)(param_1));
  *(undefined1 *)(param_1 + 1) = 1;
  return (undefined4 *)(param_1);
}

