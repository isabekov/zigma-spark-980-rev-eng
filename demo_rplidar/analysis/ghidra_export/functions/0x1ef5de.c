
undefined4 * FUN_001ef5de(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  FUN_001e957c((undefined4 *)(param_1 + 1));
  FUN_001ec6ee((undefined4 *)(param_1 + 1),(undefined4 *)(param_2 + 1));
  *param_2 = 0;
  return (undefined4 *)(param_1);
}

