
undefined1 * FUN_0002a810(void)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((int)((uint)DAT_0047e350 << 0x1f) < 0) ||
     (iVar1 = __cxa_guard_acquire(&DAT_0047e350), iVar1 == 0)) {
    return (undefined1 *)(&DAT_0047e360);
  }
  FUN_000ed57c((undefined4 *)((undefined4 *)&DAT_0047e360));
  __cxa_guard_release(&DAT_0047e350);
  __aeabi_atexit(&DAT_0047e360,FUN_000ed400 + 1,&DAT_004687e8);
  return (undefined1 *)(&DAT_0047e360);
}

