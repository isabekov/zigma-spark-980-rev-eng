
undefined4 * FUN_001ebd94(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  *param_1 = *param_2;
  puVar1 = (undefined4 *)((undefined4 *)FUN_001eb8ee((undefined4)(param_2 + 1)));
  FUN_001ec718((undefined4 *)(param_1 + 1),(undefined4 *)(puVar1));
  *param_2 = 0;
  return (undefined4 *)(param_1);
}

