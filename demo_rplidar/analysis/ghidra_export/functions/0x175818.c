
void FUN_00175818(void)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((int)((uint)DAT_004c66a0 << 0x1f) < 0) ||
     (iVar1 = __cxa_guard_acquire(&DAT_004c66a0), iVar1 == 0)) {
    FUN_000ac394((undefined4)(&DAT_004c66a4));
    return;
  }
  __cxa_guard_release(&DAT_004c66a0);
  __aeabi_atexit(&DAT_004c66a4,FUN_00175240 + 1,&DAT_004687e8);
  FUN_000ac394((undefined4)(&DAT_004c66a4));
  return;
}

