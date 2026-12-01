
/* WARNING: Removing unreachable block (ram,0x0010659a) */

void FUN_00106558(int param_1)

{
  int iVar1;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x39c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  FUN_000f30d4();
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x39c));
  return;
}

