
void FUN_0007fea4(float *param_1,float *param_2,float *param_3,float *param_4)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_0047e434 << 0x1f)) &&
     (iVar1 = __cxa_guard_acquire(&DAT_0047e434), iVar1 != 0)) {
    FUN_00074498((undefined4 *)((undefined4 *)&DAT_0047e440));
    __cxa_guard_release(&DAT_0047e434);
    __aeabi_atexit(&DAT_0047e440,0x70d0d,&DAT_004687e8);
  }
  FUN_0007fbdc((int)((int)&DAT_0047e440),(float *)(param_1),(float *)(param_2),(float *)(param_3),(float *)(param_4));
  return;
}

