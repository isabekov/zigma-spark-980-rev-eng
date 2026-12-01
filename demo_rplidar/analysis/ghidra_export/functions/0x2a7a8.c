
undefined4 * FUN_0002a7a8(void)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((int)((uint)(byte)DAT_0047e3f0 << 0x1f) < 0) ||
     (iVar1 = __cxa_guard_acquire(&DAT_0047e3f0), iVar1 == 0)) {
    return (undefined4 *)(&DAT_0047e3f4);
  }
  FUN_000501cc((undefined4 *)(&DAT_0047e3f4));
  __cxa_guard_release(&DAT_0047e3f0);
  __aeabi_atexit(&DAT_0047e3f4,FUN_000501f4 + 1,&DAT_004687e8);
  return (undefined4 *)(&DAT_0047e3f4);
}

