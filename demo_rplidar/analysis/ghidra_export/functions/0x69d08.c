
void FUN_00069d08(undefined4 *param_1)

{
  if (*(char *)(param_1 + 1) == '\0') {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(1);
  }
  if ((pthread_mutex_t *)*param_1 != (pthread_mutex_t *)0x0) {
    pthread_mutex_unlock((pthread_mutex_t *)*param_1);
    *(undefined1 *)(param_1 + 1) = 0;
  }
  return;
}

