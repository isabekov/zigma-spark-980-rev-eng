
/* WARNING: Removing unreachable block (ram,0x00048ef0) */

undefined1 FUN_00048ebc(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)(&DAT_0048eb94 + param_1 * 0x18));
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar2);
  }
  uVar1 = (&DAT_00468af4)[param_1 * 2];
  pthread_mutex_unlock((pthread_mutex_t *)(&DAT_0048eb94 + param_1 * 0x18));
  return uVar1;
}

