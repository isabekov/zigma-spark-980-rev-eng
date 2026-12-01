
/* WARNING: Removing unreachable block (ram,0x0007536a) */

void FUN_000752cc(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_0047e434 << 0x1f)) &&
     (iVar4 = __cxa_guard_acquire(&DAT_0047e434), iVar4 != 0)) {
    FUN_00074498((undefined4 *)((undefined4 *)&DAT_0047e440));
    __cxa_guard_release(&DAT_0047e434);
    __aeabi_atexit(&DAT_0047e440,0x70d0d,&DAT_004687e8);
  }
  iVar4 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0047f594);
  uVar3 = DAT_0047f590;
  uVar2 = DAT_0047f58c;
  uVar1 = DAT_0047f588;
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar4);
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0047f594);
  DAT_0048fd1c = param_1;
  DAT_0048fd20 = param_2;
  DAT_0048fd24 = uVar1;
  DAT_0048fd28 = uVar2;
  DAT_0048fd2c = uVar3;
  return;
}

