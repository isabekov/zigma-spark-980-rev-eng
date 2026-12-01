
undefined4 FUN_0007d19c(float *param_1,float *param_2,int param_3,float *param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_0047e434 << 0x1f)) &&
     (iVar1 = __cxa_guard_acquire(&DAT_0047e434), iVar1 != 0)) {
    FUN_00074498((undefined4 *)((undefined4 *)&DAT_0047e440));
    __cxa_guard_release(&DAT_0047e434);
    __aeabi_atexit(&DAT_0047e440,0x70d0d,&DAT_004687e8);
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0047f358);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  uVar2 = FUN_0007c688((undefined4)(&DAT_0047e440),(int *)(&DAT_0047f260),(float *)(param_1),(float *)(param_2),(int)(param_3),(float *)(param_4));
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0047f358);
  return uVar2;
}

