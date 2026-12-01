
undefined4 FUN_00067bc8(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_00481718 << 0x1f)) &&
     (iVar1 = __cxa_guard_acquire(&DAT_00481718), iVar1 != 0)) {
    FUN_00108914((undefined1 *)((undefined1 *)&DAT_00481720));
    __cxa_guard_release(&DAT_00481718);
    __aeabi_atexit(&DAT_00481720,FUN_00108af8 + 1,&DAT_004687e8);
  }
  FUN_001031bc((int)((int)&DAT_00481720),(int)(param_2),(undefined4)(param_3));
  return 0;
}

