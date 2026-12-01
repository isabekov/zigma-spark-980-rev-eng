
undefined1 * FUN_000ee444(void)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = FUN_0004badc((char *)("HOSLAM_SAVE_ADEBUG"),(uint)(1));
  bVar1 = FUN_0004be1c();
  bVar2 = FUN_000f2e7c();
  if (((uint)bVar2 & uVar3 & bVar1) == 0) {
    return (undefined1 *)((undefined1 *)0x0);
  }
  DataMemoryBarrier(0x1b);
  if (((int)((uint)DAT_004a5970 << 0x1f) < 0) || (iVar4 = __cxa_guard_acquire(), iVar4 == 0)) {
    return (undefined1 *)(&DAT_004a5b80);
  }
  FUN_000ee2e4((undefined1 *)(&DAT_004a5b80));
  __cxa_guard_release(&DAT_004a5970);
  __aeabi_atexit(&DAT_004a5b80,0xedf79,&DAT_004687e8);
  return (undefined1 *)(&DAT_004a5b80);
}

