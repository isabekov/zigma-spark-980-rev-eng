
void FUN_000e030c(void)

{
  int iVar1;
  ostream *poVar2;
  int *piVar3;
  uint uVar4;
  int local_24;
  undefined4 auStack_20 [2];
  
  if (DAT_004a57b0 != '\0') {
    local_24 = 0;
    iVar1 = FUN_00062d2c((undefined4 *)(&local_24));
    ceres_24f8a8((undefined4 *)(auStack_20),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/protobufc-rpc/comm_interface.cpp")
                 ,(undefined4)(0x2a1));
    poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_20)));
    std____ostream_insert_char_std__char_traits_char(poVar2,"check_sleep_mode r:",0x13);
    poVar2 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar2));
    std____ostream_insert_char_std__char_traits_char(poVar2," lower:",7);
    poVar2 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar2));
    piVar3 = (int *)(*(int **)(poVar2 + *(int *)(*(int *)poVar2 + -0xc) + 0x7c));
    if (piVar3 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_cast();
    }
    if ((char)piVar3[7] == '\0') {
      std__ctype_char____M_widen_init();
      if (*(code **)(*piVar3 + 0x18) != (code *)&LAB_000260ac_1) {
        (**(code **)(*piVar3 + 0x18))(piVar3,10);
      }
    }
    std__ostream__put((char)poVar2);
    std__ostream__flush();
    ceres_24ff84((undefined4 *)(auStack_20));
    if (iVar1 != local_24) {
      DataMemoryBarrier(0x1b);
      uVar4 = DAT_0048e548 & 1;
      if (((DAT_0048e548 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_0048e548), iVar1 != 0)) {
        (*(undefined1 *)&DAT_0048e54c) = 1;
        DAT_0048e550 = 1;
        DAT_0048e54d = (undefined1)uVar4;
        DAT_0048e558 = DAT_0048e54d;
        DAT_0048e55c = uVar4;
        DAT_0048e560 = uVar4;
        DAT_0048e564 = uVar4;
        DAT_0048e568 = uVar4;
        DAT_0048e56c = uVar4;
        DAT_0048e570 = uVar4;
        DAT_0048e57c = uVar4;
        DAT_0048e584 = uVar4;
        DAT_0048e588 = uVar4;
        DAT_0048e58d = DAT_0048e54d;
        __cxa_guard_release(&DAT_0048e548);
        __aeabi_atexit(&DAT_0048e54c,FUN_000260b8 + 1,&DAT_004687e8);
      }
      FUN_0009bd90((char *)(&DAT_0048e54c),(int)(9));
      return;
    }
  }
  return;
}

