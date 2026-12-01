
void FUN_0009b5e4(int param_1)

{
  ostream *poVar1;
  int iVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined4 auStack_30 [3];
  
  *(undefined4 *)(param_1 + 0x3c) = 1;
  FUN_00048dfc((int)(2));
  lVar4 = FUN_0004be44();
  if (*(int *)(param_1 + 0x3c) == 1) {
    do {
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
      if (DAT_0048e559 != '\0') {
        ceres_24f8a8((undefined4 *)(auStack_30),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/state_control.cc"),
                     (undefined4)(0xd6));
        poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_30)));
        std____ostream_insert_char_std__char_traits_char
                  (poVar1,"relocation:laser error,exit!",0x1c);
        ceres_24ff84((undefined4 *)(auStack_30));
        FUN_00048e58((int)(2));
        *(undefined4 *)(param_1 + 0x3c) = 3;
      }
      FUN_0004be64((int)(0x32));
    } while (*(int *)(param_1 + 0x3c) == 1);
  }
  ceres_24f8a8((undefined4 *)(auStack_30),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/state_control.cc"),(undefined4)(0xdc));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_30)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"relocate time=",0xe);
  lVar5 = FUN_0004be44();
  uVar6 = __aeabi_uldivmod(lVar5 - lVar4,1000);
  std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar6 >> 0x20),poVar1));
  ceres_24ff84((undefined4 *)(auStack_30));
  return;
}

