
void FUN_001758e0(void)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((int)((uint)DAT_00480d1c << 0x1f) < 0) ||
     (iVar1 = __cxa_guard_acquire(&DAT_00480d1c), iVar1 == 0)) {
    FUN_00106c9c();
    return;
  }
  FUN_00108cac((undefined1 *)(&DAT_00480d20));
  __cxa_guard_release(&DAT_00480d1c);
  __aeabi_atexit(&DAT_00480d20,FUN_00109178 + 1,&DAT_004687e8);
  FUN_00106c9c();
  return;
}

