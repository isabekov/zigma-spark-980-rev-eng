
undefined1 * FUN_000edf78(undefined1 *param_1)

{
  int iVar1;
  
  *param_1 = 1;
  if (*(int *)(param_1 + 8) == 0) {
    iVar1 = *(int *)(param_1 + 4);
  }
  else {
    std__thread__join();
    iVar1 = *(int *)(param_1 + 4);
  }
  if (iVar1 != 0) {
    std__thread__join();
  }
  ReducedSLAMData_vf00((undefined4 *)((undefined4 *)(param_1 + 0x30)));
  if ((*(int *)(param_1 + 8) != 0) || (*(int *)(param_1 + 4) != 0)) {
                    /* WARNING: Subroutine does not return */
    std__terminate();
  }
  return (undefined1 *)(param_1);
}

