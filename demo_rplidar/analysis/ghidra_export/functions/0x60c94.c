
undefined1 * FUN_00060c94(void)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((int)((uint)DAT_0048f0e0 << 0x1f) < 0) ||
     (iVar1 = __cxa_guard_acquire(&DAT_0048f0e0), iVar1 == 0)) {
    return (undefined1 *)(&DAT_0048f0e4);
  }
  FUN_00171da8((undefined4 *)((undefined4 *)&DAT_0048f0e4));
  __cxa_guard_release(&DAT_0048f0e0);
  __aeabi_atexit(&DAT_0048f0e4,FUN_00171eac + 1,&DAT_004687e8);
  return (undefined1 *)(&DAT_0048f0e4);
}

