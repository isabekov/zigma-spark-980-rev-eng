
void FUN_0017569c(void)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((int)((uint)DAT_00481718 << 0x1f) < 0) ||
     (iVar1 = __cxa_guard_acquire(&DAT_00481718), iVar1 == 0)) {
    FUN_001269cc((byte *)((byte *)&DAT_00481720));
    return;
  }
  FUN_00108914((undefined1 *)((undefined1 *)&DAT_00481720));
  __cxa_guard_release(&DAT_00481718);
  __aeabi_atexit(&DAT_00481720,FUN_00108af8 + 1,&DAT_004687e8);
  FUN_001269cc((byte *)((byte *)&DAT_00481720));
  return;
}

