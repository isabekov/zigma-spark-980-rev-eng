
/* WARNING: Removing unreachable block (ram,0x000af01c) */

void FUN_000aefe8(int param_1,int *param_2,int param_3)

{
  FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0xd4c)));
  FUN_000a8b1c((int *)(param_2),(int)(param_3),(int)(param_1 + 0xc40));
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xd4c));
  return;
}

