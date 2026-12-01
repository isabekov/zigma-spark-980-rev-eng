
undefined4 FUN_001777b4(int *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x2b));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  local_38 = *param_4;
  local_34 = param_4[1];
  local_30 = *param_2;
  puVar2 = (undefined4 *)((undefined4 *)param_1[1]);
  local_2c = param_2[1];
  local_28 = *param_3;
  local_24 = param_3[1];
  if (puVar2 == (undefined4 *)param_1[2]) {
    FUN_00177664((int *)(param_1),(undefined4 *)(&local_38));
  }
  else {
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = local_38;
      puVar2[1] = local_34;
      puVar2[2] = local_30;
      puVar2[3] = local_2c;
      puVar2[4] = local_28;
      puVar2[5] = local_24;
    }
    param_1[1] = (int)(puVar2 + 6);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x2b));
  return 0;
}

