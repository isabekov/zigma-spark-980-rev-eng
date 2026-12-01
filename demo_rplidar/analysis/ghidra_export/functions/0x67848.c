
byte FUN_00067848(int param_1)

{
  int iVar1;
  byte bVar2;
  
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_00481718 << 0x1f)) &&
     (iVar1 = __cxa_guard_acquire(&DAT_00481718), iVar1 != 0)) {
    FUN_00108914((undefined1 *)((undefined1 *)&DAT_00481720));
    __cxa_guard_release(&DAT_00481718);
    __aeabi_atexit(&DAT_00481720,FUN_00108af8 + 1,&DAT_004687e8);
  }
  FUN_00102f80((byte *)((byte *)&DAT_00481720),(uint)(1));
  if ((*(int *)(param_1 + 0x1fd4) == 0) || (iVar1 = (**(code **)(param_1 + 0x1fd8))(), iVar1 == 0))
  {
    DataMemoryBarrier(0x1b);
    bVar2 = DAT_00480d1c & 1;
    if ((DAT_00480d1c & 1) == 0) goto LAB_00067890;
    bVar2 = 0;
    FUN_00105518((undefined1 *)(&DAT_00480d20),(undefined1)(0));
  }
  else {
    DataMemoryBarrier(0x1b);
    if (-1 < (int)((uint)DAT_00480d1c << 0x1f)) {
      bVar2 = 1;
LAB_00067890:
      iVar1 = __cxa_guard_acquire(&DAT_00480d1c);
      if (iVar1 != 0) {
        FUN_00108cac((undefined1 *)(&DAT_00480d20));
        __cxa_guard_release(&DAT_00480d1c);
        __aeabi_atexit(&DAT_00480d20,FUN_00109178 + 1,&DAT_004687e8);
      }
      FUN_00105518((undefined1 *)(&DAT_00480d20),(undefined1)(0));
      return bVar2;
    }
    bVar2 = 1;
    FUN_00105518((undefined1 *)(&DAT_00480d20),(undefined1)(0));
  }
  return bVar2;
}

