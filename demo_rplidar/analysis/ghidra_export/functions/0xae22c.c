
/* WARNING: Removing unreachable block (ram,0x000ae25e) */

void FUN_000ae22c(int param_1)

{
  FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0xd14)));
  if (*(int *)(param_1 + 0xd2c) != 0) {
    cartographer_20a044((int)(*(int *)(param_1 + 0xd2c)));
  }
  *(undefined1 *)(param_1 + 0xd30) = 1;
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xd14));
  return;
}

