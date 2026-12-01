
undefined4 * FUN_0002a9a8(void)

{
  int iVar1;
  uint uVar2;
  
  DataMemoryBarrier(0x1b);
  uVar2 = DAT_00474f14 & 1;
  if ((DAT_00474f14 & 1) != 0) {
    return (undefined4 *)(&DAT_00474f18);
  }
  iVar1 = __cxa_guard_acquire(&DAT_00474f14);
  if (iVar1 == 0) {
    return (undefined4 *)(&DAT_00474f18);
  }
  DAT_00474f68 = 0;
  DAT_00474f6c = 0;
  (*(uint *)&DAT_00474f18) = uVar2;
  DAT_00474f1c = uVar2;
  DAT_00474f20 = uVar2;
  DAT_00474f24 = uVar2;
  DAT_00474f28 = uVar2;
  DAT_00474f2c = uVar2;
  DAT_00474f30 = uVar2;
  DAT_00474f34 = uVar2;
  DAT_00474f38 = uVar2;
  DAT_00474f3c = uVar2;
  DAT_00474f40 = uVar2;
  DAT_00474f44 = uVar2;
  DAT_00474f48 = uVar2;
  DAT_00474f4c = uVar2;
  DAT_00474f50 = uVar2;
  DAT_00474f5c = uVar2;
  DAT_00474f70 = uVar2;
  DAT_00474f74 = uVar2;
  DAT_00474f78 = uVar2;
  DAT_00474f7c = uVar2;
  DAT_00474f80 = uVar2;
  DAT_00474f84 = uVar2;
  __cxa_guard_release(&DAT_00474f14);
  __aeabi_atexit(&DAT_00474f18,FUN_00026a6c + 1,&DAT_004687e8);
  return (undefined4 *)(&DAT_00474f18);
}

