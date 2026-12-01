
/* WARNING: Removing unreachable block (ram,0x00048e32) */

void FUN_00048dfc(int param_1)

{
  int iVar1;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(&DAT_0048eb94 + param_1 * 0x18));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  (&DAT_00468af4)[param_1 * 2] = 1;
  pthread_mutex_unlock((pthread_mutex_t *)(&DAT_0048eb94 + param_1 * 0x18));
  return;
}

