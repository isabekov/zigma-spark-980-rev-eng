
/* WARNING: Removing unreachable block (ram,0x000adb66) */

void FUN_000adb38(int param_1,uint param_2)

{
  FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0xd90)));
  *(uint *)(param_1 + 0xd8c) = *(uint *)(param_1 + 0xd8c) | param_2;
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xd90));
  return;
}

