
void FUN_000edecc(int param_1,undefined4 *param_2)

{
  (**(code **)(**(int **)(param_1 + 4) + 0xc))();
                    /* WARNING: Could not recover jumptable at 0x000edee2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)*param_2)(param_2);
  return;
}

