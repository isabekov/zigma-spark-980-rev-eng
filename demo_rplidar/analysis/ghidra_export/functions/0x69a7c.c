
void FUN_00069a7c(int *param_1)

{
  pthread_mutex_t *ppVar1;
  void *local_4c;
  undefined4 local_48;
  undefined4 local_44;
  void *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  void *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  local_4c = (void *)((void *)0x0);
  local_48 = 0;
  local_44 = 0;
  local_40 = (void *)((void *)0x0);
  local_3c = 0;
  local_38 = 0;
  local_34 = (void *)((void *)0x0);
  local_30 = 0;
  local_2c = 0;
  (**(code **)(*param_1 + 0x2c))(param_1,&local_4c);
  ppVar1 = (pthread_mutex_t *)((pthread_mutex_t *)FUN_00149c1c());
  FUN_0014da64((pthread_mutex_t *)(ppVar1),(int *)((int *)&local_4c));
  if (local_34 != (void *)0x0) {
    operator_delete(local_34);
  }
  if (local_40 != (void *)0x0) {
    operator_delete(local_40);
  }
  if (local_4c != (void *)0x0) {
    operator_delete(local_4c);
  }
  return;
}

