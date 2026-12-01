
void FUN_00095660(float *param_1,int *param_2)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_0047e434 << 0x1f)) &&
     (iVar1 = __cxa_guard_acquire(&DAT_0047e434), iVar1 != 0)) {
    FUN_00074498((undefined4 *)((undefined4 *)&DAT_0047e440));
    __cxa_guard_release(&DAT_0047e434);
    __aeabi_atexit(&DAT_0047e440,0x70d0d,&DAT_004687e8);
  }
  FUN_00094eb4((undefined4)(&DAT_0047e440),(int *)(&DAT_0047f260),(pthread_mutex_t *)((pthread_mutex_t *)&DAT_0047f358),(float *)(param_1),(int *)(param_2),(int)(1));
  return;
}

