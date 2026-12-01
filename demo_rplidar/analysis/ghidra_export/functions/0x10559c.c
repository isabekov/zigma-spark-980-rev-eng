
/* WARNING: Removing unreachable block (ram,0x001055d4) */

int FUN_0010559c(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x39c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  iVar2 = *(int *)(param_1 + 0x48);
  iVar1 = *(int *)(param_1 + 0x44);
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x39c));
  return (iVar2 - iVar1 >> 2) * -0x3f03f03f;
}

