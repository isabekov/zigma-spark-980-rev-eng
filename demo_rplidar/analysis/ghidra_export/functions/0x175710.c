
void FUN_00175710(void)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((int)((uint)DAT_004c335c << 0x1f) < 0) ||
     (iVar1 = __cxa_guard_acquire(&DAT_004c335c), iVar1 == 0)) {
    FUN_00171d38();
    return;
  }
  FUN_001715bc((undefined4 *)((undefined4 *)&DAT_004c3360));
  __cxa_guard_release(&DAT_004c335c);
  __aeabi_atexit(&DAT_004c3360,FUN_001715e0 + 1,&DAT_004687e8);
  FUN_00171d38();
  return;
}

