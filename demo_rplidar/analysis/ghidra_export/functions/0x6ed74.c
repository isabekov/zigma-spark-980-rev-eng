
void FUN_0006ed74(void)

{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;
  
  FUN_000d5d6c();
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_00480d1c << 0x1f)) &&
     (iVar2 = __cxa_guard_acquire(&DAT_00480d1c), iVar2 != 0)) {
    FUN_00108cac((undefined1 *)(&DAT_00480d20));
    __cxa_guard_release(&DAT_00480d1c);
    __aeabi_atexit(&DAT_00480d20,FUN_00109178 + 1,&DAT_004687e8);
  }
  FUN_001087ec((int)((int)&DAT_00480d20));
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_00481718 << 0x1f)) &&
     (iVar2 = __cxa_guard_acquire(&DAT_00481718), iVar2 != 0)) {
    FUN_00108914((undefined1 *)((undefined1 *)&DAT_00481720));
    __cxa_guard_release(&DAT_00481718);
    __aeabi_atexit(&DAT_00481720,FUN_00108af8 + 1,&DAT_004687e8);
  }
  FUN_00109384((int)((int)&DAT_00481720),(int)(1));
  DataMemoryBarrier(0x1b);
  uVar3 = DAT_0048e548 & 1;
  if (((DAT_0048e548 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_0048e548), iVar2 != 0)) {
    (*(undefined1 *)&DAT_0048e54c) = 1;
    DAT_0048e550 = 1;
    DAT_0048e54d = (undefined1)uVar3;
    DAT_0048e558 = DAT_0048e54d;
    DAT_0048e55c = uVar3;
    DAT_0048e560 = uVar3;
    DAT_0048e564 = uVar3;
    DAT_0048e568 = uVar3;
    DAT_0048e56c = uVar3;
    DAT_0048e570 = uVar3;
    DAT_0048e57c = uVar3;
    DAT_0048e584 = uVar3;
    DAT_0048e588 = uVar3;
    DAT_0048e58d = DAT_0048e54d;
    __cxa_guard_release(&DAT_0048e548);
    __aeabi_atexit(&DAT_0048e54c,FUN_000260b8 + 1,&DAT_004687e8);
  }
  FUN_0009bd90((char *)(&DAT_0048e54c),(int)(0));
  puVar1 = (undefined1 *)(FUN_00030b88());
  FUN_000b8d5c((int)((int)puVar1));
  DataMemoryBarrier(0x1b);
  uVar3 = DAT_0048e548 & 1;
  if (((DAT_0048e548 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_0048e548), iVar2 != 0)) {
    (*(undefined1 *)&DAT_0048e54c) = 1;
    DAT_0048e550 = 1;
    DAT_0048e54d = (undefined1)uVar3;
    DAT_0048e558 = DAT_0048e54d;
    DAT_0048e55c = uVar3;
    DAT_0048e560 = uVar3;
    DAT_0048e564 = uVar3;
    DAT_0048e568 = uVar3;
    DAT_0048e56c = uVar3;
    DAT_0048e570 = uVar3;
    DAT_0048e57c = uVar3;
    DAT_0048e584 = uVar3;
    DAT_0048e588 = uVar3;
    DAT_0048e58d = DAT_0048e54d;
    __cxa_guard_release(&DAT_0048e548);
    __aeabi_atexit(&DAT_0048e54c,FUN_000260b8 + 1,&DAT_004687e8);
  }
  FUN_0009b4fc();
  FUN_00048dfc((int)(0xc));
  return;
}

