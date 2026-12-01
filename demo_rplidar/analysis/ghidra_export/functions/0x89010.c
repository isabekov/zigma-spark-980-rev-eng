
void FUN_00089010(int *param_1,int *param_2)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((int)((uint)DAT_0047e434 << 0x1f) < 0) ||
     (iVar1 = __cxa_guard_acquire(&DAT_0047e434), iVar1 == 0)) {
    FUN_0008866c((int)((int)&DAT_0047e440),(int *)(param_1),(int *)(param_2));
    return;
  }
  FUN_00074498((undefined4 *)((undefined4 *)&DAT_0047e440));
  __cxa_guard_release(&DAT_0047e434);
  __aeabi_atexit(&DAT_0047e440,0x70d0d,&DAT_004687e8);
  FUN_0008866c((int)((int)&DAT_0047e440),(int *)(param_1),(int *)(param_2));
  return;
}

