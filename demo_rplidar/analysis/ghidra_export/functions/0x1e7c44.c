
undefined1 * FUN_001e7c44(void)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_004d4fc0 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_004d4fc0), iVar1 != 0)) {
    FUN_001e7d14((undefined4 *)((undefined4 *)&DAT_004d4f78));
    __cxa_guard_release(&DAT_004d4fc0);
    __aeabi_atexit(&DAT_004d4f78,FUN_001e7d5c + 1,&DAT_004687e8);
  }
  return (undefined1 *)(&DAT_004d4f78);
}

