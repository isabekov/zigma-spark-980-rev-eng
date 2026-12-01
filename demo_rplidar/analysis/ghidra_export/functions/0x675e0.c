
undefined4 FUN_000675e0(undefined4 param_1,int param_2,uint param_3,float *param_4,float *param_5)

{
  int iVar1;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  
  local_28 = param_4[1];
  local_20 = param_5[1];
  local_24 = -*param_4;
  local_1c = -*param_5;
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)(byte)DAT_0047e3f0 << 0x1f)) &&
     (iVar1 = __cxa_guard_acquire(&DAT_0047e3f0), iVar1 != 0)) {
    FUN_000501cc((undefined4 *)(&DAT_0047e3f4));
    __cxa_guard_release(&DAT_0047e3f0);
    __aeabi_atexit(&DAT_0047e3f4,FUN_000501f4 + 1,&DAT_004687e8);
  }
  FUN_000533ec((int)((int)&DAT_0047e3f4),(int)(param_2),(uint)(param_3),(undefined4 *)(&local_28),(undefined4 *)(&local_20));
  return 0;
}

