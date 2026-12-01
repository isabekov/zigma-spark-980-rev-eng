
undefined4 FUN_0010b874(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  void *local_24 [4];
  
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_00480d1c << 0x1f)) &&
     (iVar2 = __cxa_guard_acquire(&DAT_00480d1c), iVar2 != 0)) {
    FUN_00108cac((undefined1 *)(&DAT_00480d20));
    __cxa_guard_release(&DAT_00480d1c);
    __aeabi_atexit(&DAT_00480d20,0x109179,&DAT_004687e8);
  }
  FUN_0010a494((int *)((int *)local_24),(int)(param_1));
  uVar1 = FUN_0010b1c0((int)((int)&DAT_00480d20),(int *)((int *)local_24));
  if (local_24[0] != (void *)0x0) {
    operator_delete(local_24[0]);
  }
  return uVar1;
}

