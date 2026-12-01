
undefined4 FUN_0002bc24(void)

{
  int iVar1;
  uint uVar2;
  
  DataMemoryBarrier(0x1b);
  uVar2 = DAT_0048e548 & 1;
  if ((DAT_0048e548 & 1) != 0) {
    FUN_0009bd90((char *)(&DAT_0048e54c),(int)(1));
    return 0;
  }
  iVar1 = __cxa_guard_acquire(&DAT_0048e548);
  if (iVar1 == 0) {
    FUN_0009bd90((char *)(&DAT_0048e54c),(int)(1));
    return 0;
  }
  (*(undefined1 *)&DAT_0048e54c) = 1;
  DAT_0048e550 = 1;
  DAT_0048e54d = (undefined1)uVar2;
  DAT_0048e558 = DAT_0048e54d;
  DAT_0048e55c = uVar2;
  DAT_0048e560 = uVar2;
  DAT_0048e564 = uVar2;
  DAT_0048e568 = uVar2;
  DAT_0048e56c = uVar2;
  DAT_0048e570 = uVar2;
  DAT_0048e57c = uVar2;
  DAT_0048e584 = uVar2;
  DAT_0048e588 = uVar2;
  DAT_0048e58d = DAT_0048e54d;
  __cxa_guard_release(&DAT_0048e548);
  __aeabi_atexit(&DAT_0048e54c,FUN_000260b8 + 1,&DAT_004687e8);
  FUN_0009bd90((char *)(&DAT_0048e54c),(int)(1));
  return 0;
}

