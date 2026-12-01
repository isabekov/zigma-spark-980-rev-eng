
undefined4 FUN_0006833c(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  float local_20;
  undefined4 local_1c;
  
  local_20 = BITCAST(float, *param_3);
  local_1c = param_3[1];
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_00480d1c << 0x1f)) &&
     (iVar1 = __cxa_guard_acquire(&DAT_00480d1c), iVar1 != 0)) {
    FUN_00108cac((undefined1 *)(&DAT_00480d20));
    __cxa_guard_release(&DAT_00480d1c);
    __aeabi_atexit(&DAT_00480d20,FUN_00109178 + 1,&DAT_004687e8);
  }
  FUN_0010c90c((int)((int)&DAT_00480d20),(int)(param_2),(float *)(&local_20));
  return 0;
}

