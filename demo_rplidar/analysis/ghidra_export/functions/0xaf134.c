
undefined4 FUN_000af134(int param_1,int *param_2)

{
  undefined4 extraout_r0;
  
  FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0xd4c)));
  FUN_000a48cc((int)(param_1 + 0xc40),(int *)(param_2));
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xd4c));
  return extraout_r0;
}

