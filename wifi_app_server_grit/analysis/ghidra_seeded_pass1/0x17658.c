
void FUN_00017658(int param_1)

{
  if ((param_1 == 0) || (*(code **)(param_1 + 8) == (code *)0x0)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001765e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 8))();
  return;
}

