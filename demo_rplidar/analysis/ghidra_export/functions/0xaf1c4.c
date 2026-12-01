
undefined4 FUN_000af1c4(int param_1,undefined4 *param_2)

{
  undefined4 extraout_r0;
  
  FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0xd4c)));
  FUN_000a4d88((undefined4 *)((undefined4 *)(param_1 + 0xc40)),(undefined4 *)(param_2));
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xd4c));
  return extraout_r0;
}

