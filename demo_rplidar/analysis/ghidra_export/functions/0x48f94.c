
/* WARNING: Removing unreachable block (ram,0x00048fe0) */

void FUN_00048f94(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048eb70);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  DAT_0048eb88 = 1;
  DAT_0048eb6c = param_3;
  DAT_0048eb8c = param_1;
  DAT_0048eb90 = param_2;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048eb70);
  return;
}

