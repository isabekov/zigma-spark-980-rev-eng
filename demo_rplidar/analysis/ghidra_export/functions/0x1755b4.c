
void FUN_001755b4(void)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((int)((uint)DAT_004c3390 << 0x1f) < 0) ||
     (iVar1 = __cxa_guard_acquire(&DAT_004c3390), iVar1 == 0)) {
    FUN_0016fff0();
    return;
  }
  FUN_0016fc30((undefined4 *)((undefined4 *)&DAT_004c3398));
  __cxa_guard_release(&DAT_004c3390);
  __aeabi_atexit(&DAT_004c3398,FUN_0016fe3c + 1,&DAT_004687e8);
  FUN_0016fff0();
  return;
}

