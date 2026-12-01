
void FUN_001ec754(int *param_1)

{
  if (*param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(1);
  }
  if ((char)param_1[1] != '\0') {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(0x23);
  }
  FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)*param_1));
  *(undefined1 *)(param_1 + 1) = 1;
  return;
}

