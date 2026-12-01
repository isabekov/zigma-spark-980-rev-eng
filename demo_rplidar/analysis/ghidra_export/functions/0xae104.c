
void FUN_000ae104(int param_1)

{
  ostream *poVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 auStack_20 [3];
  
  ceres_24f8a8((undefined4 *)(auStack_20),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),
               (undefined4)(0x71b));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_20)));
  std__operator(poVar1,"Relocation::ResetMemoryAllInfo");
  ceres_24ff84((undefined4 *)(auStack_20));
  puVar2 = (undefined4 *)(FUN_00029eac());
  FUN_00109384((int)((int)puVar2),(int)(0));
  FUN_000a3eb4();
  FUN_000ae048((int)(param_1),(int)(1),(int)(1));
  DataMemoryBarrier(0x1b);
  uVar4 = DAT_00480c40 & 1;
  if ((DAT_00480c40 & 1) != 0) {
    FUN_000a2ffc((int)((int)&DAT_00480c44));
    return;
  }
  iVar3 = __cxa_guard_acquire(&DAT_00480c40);
  if (iVar3 == 0) {
    FUN_000a2ffc((int)((int)&DAT_00480c44));
    return;
  }
  DAT_00480c80 = (undefined4 *)(&DAT_00480c78);
  DAT_00480c84 = (undefined4 *)(&DAT_00480c78);
  DAT_00480c98 = (undefined4 *)(&DAT_00480c90);
  DAT_00480c9c = (undefined4 *)(&DAT_00480c90);
  DAT_00480cb1 = (undefined1)uVar4;
  DAT_00480c68 = (undefined4 *)(&DAT_00480c60);
  DAT_00480c6c = (undefined4 *)(&DAT_00480c60);
  DAT_00480c44 = uVar4;
  DAT_00480c48 = uVar4;
  DAT_00480c4c = uVar4;
  DAT_00480c50 = uVar4;
  DAT_00480c54 = uVar4;
  DAT_00480c58 = uVar4;
  (*(uint *)&DAT_00480c60) = uVar4;
  DAT_00480c64 = uVar4;
  DAT_00480c70 = uVar4;
  (*(uint *)&DAT_00480c78) = uVar4;
  DAT_00480c7c = uVar4;
  DAT_00480c88 = uVar4;
  (*(uint *)&DAT_00480c90) = uVar4;
  DAT_00480c94 = uVar4;
  DAT_00480ca0 = uVar4;
  DAT_00480cbc = uVar4;
  DAT_00480ccc = uVar4;
  DAT_00480cd4 = uVar4;
  DAT_00480cd8 = uVar4;
  DAT_00480cdc = uVar4;
  DAT_00480ce0 = uVar4;
  DAT_00480ce4 = uVar4;
  DAT_00480ce8 = uVar4;
  DAT_00480cfc = DAT_00480cb1;
  DAT_00480d00 = uVar4;
  DAT_00480d04 = uVar4;
  DAT_00480d08 = uVar4;
  __cxa_guard_release(&DAT_00480c40);
  __aeabi_atexit(&DAT_00480c44,FUN_0002fd5c + 1,&DAT_004687e8);
  FUN_000a2ffc((int)((int)&DAT_00480c44));
  return;
}

