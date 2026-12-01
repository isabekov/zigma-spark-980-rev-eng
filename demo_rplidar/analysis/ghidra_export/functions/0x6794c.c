
undefined4 FUN_0006794c(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *local_1c;
  
  piVar1 = (int *)(*(int **)(param_1 + 0x1e48));
  if (piVar1 == (int *)0x0) goto LAB_0006797e;
  iVar3 = *piVar1;
  *(undefined1 *)(param_1 + 0x1e4c) = 1;
  if (iVar3 == 0) {
LAB_00067970:
    operator_delete_ov2(piVar1,4);
  }
  else {
    std__thread__join();
    piVar1 = (int *)(*(int **)(param_1 + 0x1e48));
    if (piVar1 != (int *)0x0) {
      if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        std__terminate();
      }
      goto LAB_00067970;
    }
  }
  *(undefined4 *)(param_1 + 0x1e48) = 0;
LAB_0006797e:
  *(undefined1 *)(param_1 + 0x1e4c) = 0;
  puVar2 = (undefined4 *)(operator_new(4));
  *puVar2 = 0;
  local_1c = (int *)(operator_new(0x14));
  local_1c[1] = param_2;
  local_1c[2] = param_1;
  local_1c[3] = 0x65fad;
  *local_1c = (int)&DAT_00463fbc;
  local_1c[4] = 0;
  std__thread___M_start_thread(puVar2,&local_1c,pthread_create);
  if (local_1c != (int *)0x0) {
    (**(code **)(*local_1c + 4))();
  }
  *(undefined4 **)(param_1 + 0x1e48) = (undefined4 *)(puVar2);
  return 0;
}

