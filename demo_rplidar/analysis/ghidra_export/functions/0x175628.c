
void FUN_00175628(void)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((int)((uint)DAT_004c4d18 << 0x1f) < 0) ||
     (iVar1 = __cxa_guard_acquire(&DAT_004c4d18), iVar1 == 0)) {
    FUN_0016fc2c();
    return;
  }
  FUN_0016ebc4((undefined4 *)((undefined4 *)&DAT_004c4d20));
  __cxa_guard_release(&DAT_004c4d18);
  __aeabi_atexit(&DAT_004c4d20,FUN_0016edd4 + 1,&DAT_004687e8);
  FUN_0016fc2c();
  return;
}

