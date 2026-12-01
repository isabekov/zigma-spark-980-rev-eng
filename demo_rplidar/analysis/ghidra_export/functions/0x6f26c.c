
void FUN_0006f26c(int param_1)

{
  bool bVar1;
  undefined1 *puVar2;
  ostream *poVar3;
  int iVar4;
  uint uVar5;
  undefined4 auStack_20 [3];
  
  puVar2 = (undefined1 *)(FUN_00030b88());
  FUN_000ae38c(**(float **)(param_1 + 8),(int)((int)puVar2),(int)(0));
  puVar2 = (undefined1 *)(FUN_00030b88());
  FUN_000ae38c(**(float **)(param_1 + 8),(int)((int)puVar2),(int)(2));
  puVar2 = (undefined1 *)(FUN_00030b88());
  FUN_000ae468((int)((int)puVar2),(undefined4)((uint)(0.0 < *(float *)(*(int *)(param_1 + 8) + 4))));
  puVar2 = (undefined1 *)(FUN_00030b88());
  FUN_000aec64((int)((int)puVar2),(undefined1)(0.0 < *(float *)(*(int *)(param_1 + 8) + 8)));
  puVar2 = (undefined1 *)(FUN_00030b88());
  FUN_000add00((int)((int)puVar2),(undefined1)(0.0 < *(float *)(*(int *)(param_1 + 8) + 0xc)));
  puVar2 = (undefined1 *)(FUN_00030b88());
  FUN_000c3f40((int)((int)puVar2),(int)((int)*(float *)(*(int *)(param_1 + 8) + 0x10)));
  puVar2 = (undefined1 *)(FUN_00030b88());
  FUN_000c8ab8((int)((int)puVar2));
  DataMemoryBarrier(0x1b);
  uVar5 = DAT_0048e548 & 1;
  if (((DAT_0048e548 & 1) == 0) && (iVar4 = __cxa_guard_acquire(&DAT_0048e548), iVar4 != 0)) {
    (*(undefined1 *)&DAT_0048e54c) = 1;
    DAT_0048e550 = 1;
    DAT_0048e54d = (undefined1)uVar5;
    DAT_0048e558 = DAT_0048e54d;
    DAT_0048e55c = uVar5;
    DAT_0048e560 = uVar5;
    DAT_0048e564 = uVar5;
    DAT_0048e568 = uVar5;
    DAT_0048e56c = uVar5;
    DAT_0048e570 = uVar5;
    DAT_0048e57c = uVar5;
    DAT_0048e584 = uVar5;
    DAT_0048e588 = uVar5;
    DAT_0048e58d = DAT_0048e54d;
    __cxa_guard_release(&DAT_0048e548);
    __aeabi_atexit(&DAT_0048e54c,FUN_000260b8 + 1,&DAT_004687e8);
  }
  FUN_0009bd90((char *)(&DAT_0048e54c),(int)(0xb));
  DataMemoryBarrier(0x1b);
  uVar5 = DAT_0048e548 & 1;
  if (((DAT_0048e548 & 1) == 0) && (iVar4 = __cxa_guard_acquire(&DAT_0048e548), iVar4 != 0)) {
    DAT_0048e54d = (undefined1)uVar5;
    (*(undefined1 *)&DAT_0048e54c) = 1;
    DAT_0048e550 = 1;
    DAT_0048e558 = DAT_0048e54d;
    DAT_0048e55c = uVar5;
    DAT_0048e560 = uVar5;
    DAT_0048e564 = uVar5;
    DAT_0048e568 = uVar5;
    DAT_0048e56c = uVar5;
    DAT_0048e570 = uVar5;
    DAT_0048e57c = uVar5;
    DAT_0048e584 = uVar5;
    DAT_0048e588 = uVar5;
    DAT_0048e58d = DAT_0048e54d;
    __cxa_guard_release(&DAT_0048e548);
    __aeabi_atexit(&DAT_0048e54c,FUN_000260b8 + 1,&DAT_004687e8);
    bVar1 = FUN_0009b514((int)((int)&DAT_0048e54c));
  }
  else {
    bVar1 = FUN_0009b514((int)((int)&DAT_0048e54c));
  }
  uVar5 = 3;
  if (bVar1) {
    DataMemoryBarrier(0x1b);
    uVar5 = DAT_0048e548 & 1;
    if (((DAT_0048e548 & 1) == 0) && (iVar4 = __cxa_guard_acquire(&DAT_0048e548), iVar4 != 0)) {
      (*(undefined1 *)&DAT_0048e54c) = 1;
      DAT_0048e550 = 1;
      DAT_0048e54d = (undefined1)uVar5;
      DAT_0048e558 = DAT_0048e54d;
      DAT_0048e55c = uVar5;
      DAT_0048e560 = uVar5;
      DAT_0048e564 = uVar5;
      DAT_0048e568 = uVar5;
      DAT_0048e56c = uVar5;
      DAT_0048e570 = uVar5;
      DAT_0048e57c = uVar5;
      DAT_0048e584 = uVar5;
      DAT_0048e588 = uVar5;
      DAT_0048e58d = DAT_0048e54d;
      __cxa_guard_release(&DAT_0048e548);
      __aeabi_atexit(&DAT_0048e54c,FUN_000260b8 + 1,&DAT_004687e8);
    }
    uVar5 = DAT_0048e588;
  }
  ceres_24f8a8((undefined4 *)(auStack_20),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp")
               ,(undefined4)(0x3945));
  poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_20)));
  std____ostream_insert_char_std__char_traits_char(poVar3,"relocation: OnResult(",0x15);
  poVar3 = (ostream *)((ostream *)std__ostream__operator(poVar3,uVar5));
  std____ostream_insert_char_std__char_traits_char(poVar3,")",1);
  ceres_24ff84((undefined4 *)(auStack_20));
  FUN_001e8b9c((int)(0),(int)(uVar5));
  return;
}

