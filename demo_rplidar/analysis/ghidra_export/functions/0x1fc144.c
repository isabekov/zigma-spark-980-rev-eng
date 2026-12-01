
void FUN_001fc144(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  DataMemoryBarrier(0x1b);
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  if ((-1 < (int)((uint)DAT_0048e590 << 0x1f)) &&
     (iVar1 = __cxa_guard_acquire(&DAT_0048e590), iVar1 != 0)) {
    FUN_001fc020((undefined4 *)((undefined4 *)&DAT_0048e594));
    __cxa_guard_release(&DAT_0048e590);
    __aeabi_atexit(&DAT_0048e594,FUN_001fbff4 + 1,&DAT_004687e8);
  }
  FUN_001fc038((int *)((int *)&DAT_0048e594),(char *)(param_1),&uStack_c);
  return;
}

