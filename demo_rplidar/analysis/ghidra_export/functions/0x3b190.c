
undefined4 FUN_0003b190(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048e77c);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  uVar2 = FUN_0003aae4(0.05,(int)(param_1));
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e77c);
  return uVar2;
}

