
/* WARNING: Removing unreachable block (ram,0x00048e92) */
/* WARNING: Removing unreachable block (ram,0x00048e9e) */

char FUN_00048e58(int param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)(&DAT_0048eb94 + param_1 * 0x18));
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar2);
  }
  cVar1 = (&DAT_00468af4)[param_1 * 2];
  if (cVar1 != '\0') {
    (&DAT_00468af4)[param_1 * 2] = 0;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(&DAT_0048eb94 + param_1 * 0x18));
  return cVar1;
}

