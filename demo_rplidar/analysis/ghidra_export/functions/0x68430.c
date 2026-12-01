
undefined4 FUN_00068430(undefined4 param_1,float *param_2,float *param_3,float *param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_00481718 << 0x1f)) &&
     (iVar1 = __cxa_guard_acquire(&DAT_00481718), iVar1 != 0)) {
    FUN_00108914((undefined1 *)((undefined1 *)&DAT_00481720));
    __cxa_guard_release(&DAT_00481718);
    __aeabi_atexit(&DAT_00481720,FUN_00108af8 + 1,&DAT_004687e8);
  }
  FUN_00102f80((byte *)((byte *)&DAT_00481720),(uint)(0));
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_00480d1c << 0x1f)) &&
     (iVar1 = __cxa_guard_acquire(&DAT_00480d1c), iVar1 != 0)) {
    FUN_00108cac((undefined1 *)(&DAT_00480d20));
    __cxa_guard_release(&DAT_00480d1c);
    __aeabi_atexit(&DAT_00480d20,FUN_00109178 + 1,&DAT_004687e8);
  }
  FUN_00105518((undefined1 *)(&DAT_00480d20),(undefined1)(1));
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_00480d1c << 0x1f)) &&
     (iVar1 = __cxa_guard_acquire(&DAT_00480d1c), iVar1 != 0)) {
    FUN_00108cac((undefined1 *)(&DAT_00480d20));
    __cxa_guard_release(&DAT_00480d1c);
    __aeabi_atexit(&DAT_00480d20,FUN_00109178 + 1,&DAT_004687e8);
  }
  uVar2 = 0;
  FUN_0011d458((byte *)(&DAT_00480d20),(float *)(param_2),(float *)(param_3),(float *)(param_4));
  DataMemoryBarrier(0x1b);
  if (((int)((uint)DAT_00480d1c << 0x1f) < 0) ||
     (iVar1 = __cxa_guard_acquire(&DAT_00480d1c), iVar1 == 0)) {
    return (*(undefined4 *)&DAT_00480d2c);
  }
  FUN_00108cac((undefined1 *)(&DAT_00480d20));
  __cxa_guard_release(&DAT_00480d1c);
  __aeabi_atexit(&DAT_00480d20,FUN_00109178 + 1,&DAT_004687e8,0x8b0,uVar2);
  return (*(undefined4 *)&DAT_00480d2c);
}

