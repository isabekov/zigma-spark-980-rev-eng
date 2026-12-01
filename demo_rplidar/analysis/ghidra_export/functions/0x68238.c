
undefined4 FUN_00068238(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *local_1c [2];
  
  piVar1 = (int *)(*(int **)(param_1 + 0x1e50));
  if (piVar1 == (int *)0x0) goto LAB_00068266;
  iVar3 = *piVar1;
  *(undefined1 *)(param_1 + 0x1e54) = 1;
  if (iVar3 == 0) {
LAB_00068258:
    operator_delete_ov2(piVar1,4);
  }
  else {
    std__thread__join();
    piVar1 = (int *)(*(int **)(param_1 + 0x1e50));
    if (piVar1 != (int *)0x0) {
      if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        std__terminate();
      }
      goto LAB_00068258;
    }
  }
  *(undefined4 *)(param_1 + 0x1e50) = 0;
LAB_00068266:
  *(undefined1 *)(param_1 + 0x1e54) = 0;
  puVar2 = (undefined4 *)(operator_new(4));
  *puVar2 = 0;
  local_1c[0] = (int *)(operator_new(0x10));
  local_1c[0][1] = param_1;
  local_1c[0][2] = 0x65965;
  *local_1c[0] = (int)&DAT_00463fd0;
  local_1c[0][3] = 0;
  std__thread___M_start_thread(puVar2,local_1c,pthread_create);
  if (local_1c[0] != (int *)0x0) {
    (**(code **)(*local_1c[0] + 4))();
  }
  *(undefined4 **)(param_1 + 0x1e50) = (undefined4 *)(puVar2);
  return 0;
}

