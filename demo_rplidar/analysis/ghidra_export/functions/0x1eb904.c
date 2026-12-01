
undefined4 * FUN_001eb904(undefined4 *param_1,undefined4 *param_2)

{
  int *piVar1;
  
  *param_1 = *param_2;
  piVar1 = (int *)((int *)FUN_001eb8ee((undefined4)(param_2 + 1)));
  FUN_001ec632((int *)(param_1 + 1),(int *)(piVar1));
  *param_2 = 0;
  return (undefined4 *)(param_1);
}

