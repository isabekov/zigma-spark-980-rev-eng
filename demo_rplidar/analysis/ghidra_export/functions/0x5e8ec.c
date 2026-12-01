
void FUN_0005e8ec(int param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = *(int *)(param_1 + 0x10) >> 1;
  if (*(int *)(param_1 + 0x10) << 0x1f < 0) {
    UNRECOVERED_JUMPTABLE =
         (undefined1 *)(*(code **)(*(int *)(*(int *)(param_1 + 8) + iVar1) + *(int *)(param_1 + 0xc)));
  }
  else {
    UNRECOVERED_JUMPTABLE = (undefined1 *)(*(code **)(param_1 + 0xc));
  }
                    /* WARNING: Could not recover jumptable at 0x0005e90e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(*(int *)(param_1 + 8) + iVar1,*(undefined4 *)(param_1 + 4));
  return;
}

