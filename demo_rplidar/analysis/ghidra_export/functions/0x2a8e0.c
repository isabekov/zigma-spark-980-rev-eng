
undefined1 * FUN_0002a8e0(void)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((int)((uint)DAT_0047af70 << 0x1f) < 0) ||
     (iVar1 = __cxa_guard_acquire(&DAT_0047af70), iVar1 == 0)) {
    return (undefined1 *)(&DAT_0047af80);
  }
  FUN_000e7c10((undefined4 *)((undefined4 *)&DAT_0047af80));
  __cxa_guard_release(&DAT_0047af70);
  __aeabi_atexit(&DAT_0047af80,FUN_000e5a58 + 1,&DAT_004687e8);
  return (undefined1 *)(&DAT_0047af80);
}

