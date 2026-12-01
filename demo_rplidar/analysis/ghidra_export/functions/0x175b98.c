
void FUN_00175b98(void)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((int)((uint)DAT_0047e434 << 0x1f) < 0) ||
     (iVar1 = __cxa_guard_acquire(&DAT_0047e434), iVar1 == 0)) {
    FUN_000832f0((undefined4)(&DAT_0047e440));
    return;
  }
  FUN_00074498((undefined4 *)((undefined4 *)&DAT_0047e440));
  __cxa_guard_release(&DAT_0047e434);
  __aeabi_atexit(&DAT_0047e440,CommVSLAM_vf00 + 1,&DAT_004687e8);
  FUN_000832f0((undefined4)(&DAT_0047e440));
  return;
}

