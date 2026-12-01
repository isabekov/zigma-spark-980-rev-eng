
/* WARNING: Removing unreachable block (ram,0x000aefcc) */

void FUN_000aef98(int param_1,undefined4 *param_2,undefined4 param_3)

{
  FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0xd4c)));
  FUN_000a4a88((undefined4 *)(param_2),(undefined4)(param_3),(int)(param_1 + 0xc40));
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xd4c));
  return;
}

