
undefined4 FUN_0018ca98(void)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((int)((uint)DAT_004c715c << 0x1f) < 0) || (iVar1 = __cxa_guard_acquire(), iVar1 == 0)) {
    return 0;
  }
  FUN_0018c46c((undefined4 *)((undefined4 *)&DAT_004c7164));
  __cxa_guard_release(&DAT_004c715c);
  __aeabi_atexit(&DAT_004c7164,0x18b2f5,&DAT_004687e8);
  return 0;
}

