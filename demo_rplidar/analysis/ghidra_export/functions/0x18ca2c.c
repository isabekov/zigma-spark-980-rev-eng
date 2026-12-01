
undefined1 * FUN_0018ca2c(void)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_004c715c << 0x1f)) && (iVar1 = __cxa_guard_acquire(), iVar1 != 0)) {
    FUN_0018c46c((undefined4 *)((undefined4 *)&DAT_004c7164));
    __cxa_guard_release(&DAT_004c715c);
    __aeabi_atexit(&DAT_004c7164,0x18b2f5,&DAT_004687e8);
  }
  return (undefined1 *)(&DAT_004c7164);
}

