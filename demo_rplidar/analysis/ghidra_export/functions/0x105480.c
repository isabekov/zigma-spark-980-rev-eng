
void FUN_00105480(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 *local_30 [2];
  undefined1 auStack_28 [16];
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x100));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  iVar2 = (*(int **)(param_1 + 0x9c))[1];
  for (iVar1 = **(int **)(param_1 + 0x9c); iVar1 != iVar2; iVar1 = iVar1 + 0x42c) {
    *(undefined1 *)(iVar1 + 0x421) = 1;
  }
  local_30[0] = (undefined1 *)(auStack_28);
  FUN_00101944((uint *)((uint *)local_30),(undefined1 *)("after reset_room_candidates"),(int)(0x3d9fa7));
  FUN_00105248((int)(param_1),(undefined4 *)(local_30),(int *)(*(int **)(param_1 + 0x9c)));
  if (local_30[0] != auStack_28) {
    operator_delete(local_30[0]);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x100));
  return;
}

