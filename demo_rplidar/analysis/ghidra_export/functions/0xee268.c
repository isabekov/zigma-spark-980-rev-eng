
undefined4 * FUN_000ee268(undefined4 *param_1)

{
  char cVar1;
  pthread_mutex_t *ppVar2;
  
  cVar1 = *(char *)((int)param_1[2] + 0x1c);
  *param_1 = &PTR_FUN_000ee024_1_00461ba8;
  if (cVar1 == '\0') {
    FUN_000f38a0((pthread_mutex_t *)((pthread_mutex_t *)param_1[2]));
    ppVar2 = (pthread_mutex_t *)((pthread_mutex_t *)param_1[2]);
    *(undefined1 *)((int)ppVar2 + 0x1c) = 1;
    FUN_000f38d8((pthread_mutex_t *)(ppVar2));
  }
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 4))();
  }
  operator_delete_ov2(param_1,0xc);
  return (undefined4 *)(param_1);
}

