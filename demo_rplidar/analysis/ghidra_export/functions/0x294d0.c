
int FUN_000294d0(int param_1)

{
  std__condition_variable__notify_all();
  if (*(char *)(param_1 + 8) == '\0') {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(1);
  }
  if (*(pthread_mutex_t **)(param_1 + 4) != (pthread_mutex_t *)0x0) {
    pthread_mutex_unlock(*(pthread_mutex_t **)(param_1 + 4));
  }
  return param_1;
}

