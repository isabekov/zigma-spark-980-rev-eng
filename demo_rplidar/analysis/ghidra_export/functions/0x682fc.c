
undefined4 FUN_000682fc(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(*(int **)(param_1 + 0x1e50));
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  iVar2 = *piVar1;
  *(undefined1 *)(param_1 + 0x1e54) = 1;
  if (iVar2 != 0) {
    std__thread__join();
    piVar1 = (int *)(*(int **)(param_1 + 0x1e50));
    if (piVar1 == (int *)0x0) goto LAB_0006831a;
    if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      std__terminate();
    }
  }
  operator_delete_ov2(piVar1,4);
LAB_0006831a:
  *(undefined4 *)(param_1 + 0x1e50) = 0;
  return 0;
}

