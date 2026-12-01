
undefined4
FUN_00066d18(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,int param_7)

{
  int iVar1;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  DataMemoryBarrier(0x1b);
  local_30 = param_1;
  local_2c = param_2;
  local_28 = param_3;
  local_24 = param_4;
  if ((-1 < (int)((uint)(byte)DAT_0047e3f0 << 0x1f)) &&
     (iVar1 = __cxa_guard_acquire(&DAT_0047e3f0), iVar1 != 0)) {
    FUN_000501cc((undefined4 *)(&DAT_0047e3f4));
    __cxa_guard_release(&DAT_0047e3f0);
    __aeabi_atexit(&DAT_0047e3f4,FUN_000501f4 + 1,&DAT_004687e8);
  }
  FUN_00052268((undefined4)(param_5),(int *)(&DAT_0047e3f4),(int)(param_7),(undefined4 *)(&local_30),(undefined4 *)(&local_28));
  return 0;
}

