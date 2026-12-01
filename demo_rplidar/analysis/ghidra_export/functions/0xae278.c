
/* WARNING: Removing unreachable block (ram,0x000ae2aa) */

void FUN_000ae278(int param_1)

{
  FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0xd14)));
  *(undefined1 *)(param_1 + 0xd30) = 0;
  if (*(int *)(param_1 + 0xd2c) != 0) {
    cartographer_20a08c((int)(*(int *)(param_1 + 0xd2c)));
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xd14));
  return;
}

