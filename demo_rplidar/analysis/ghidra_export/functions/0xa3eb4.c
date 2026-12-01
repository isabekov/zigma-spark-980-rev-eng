
void FUN_000a3eb4(void)

{
  int iVar1;
  ostream *poVar2;
  uint uVar3;
  byte local_2d;
  uint local_2c;
  uint local_28;
  uint local_24;
  undefined4 auStack_20 [3];
  
  DataMemoryBarrier(0x1b);
  uVar3 = DAT_00480c40 & 1;
  if (((DAT_00480c40 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00480c40), iVar1 != 0)) {
    DAT_00480c80 = (undefined4 *)(&DAT_00480c78);
    DAT_00480c84 = (undefined4 *)(&DAT_00480c78);
    DAT_00480c98 = (undefined4 *)(&DAT_00480c90);
    DAT_00480c9c = (undefined4 *)(&DAT_00480c90);
    (*(byte *)&DAT_00480cb1) = (byte)uVar3;
    DAT_00480c68 = (undefined4 *)(&DAT_00480c60);
    DAT_00480c6c = (undefined4 *)(&DAT_00480c60);
    DAT_00480c44 = uVar3;
    DAT_00480c48 = uVar3;
    DAT_00480c4c = uVar3;
    DAT_00480c50 = uVar3;
    DAT_00480c54 = uVar3;
    DAT_00480c58 = uVar3;
    (*(uint *)&DAT_00480c60) = uVar3;
    DAT_00480c64 = uVar3;
    DAT_00480c70 = uVar3;
    (*(uint *)&DAT_00480c78) = uVar3;
    DAT_00480c7c = uVar3;
    DAT_00480c88 = uVar3;
    (*(uint *)&DAT_00480c90) = uVar3;
    DAT_00480c94 = uVar3;
    DAT_00480ca0 = uVar3;
    DAT_00480cbc = uVar3;
    DAT_00480ccc = uVar3;
    DAT_00480cd4 = uVar3;
    DAT_00480cd8 = uVar3;
    DAT_00480cdc = uVar3;
    DAT_00480ce0 = uVar3;
    DAT_00480ce4 = uVar3;
    DAT_00480ce8 = uVar3;
    (*(byte *)&DAT_00480cfc) = (*(byte *)&DAT_00480cb1);
    DAT_00480d00 = uVar3;
    DAT_00480d04 = uVar3;
    DAT_00480d08 = uVar3;
    __cxa_guard_release(&DAT_00480c40);
    __aeabi_atexit(&DAT_00480c44,FUN_0002fd5c + 1,&DAT_004687e8);
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)&DAT_00480cd4);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  ceres_24f8a8((undefined4 *)(auStack_20),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/virtual_wall/virtual_wall.cpp")
               ,(undefined4)(0xc));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_20)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"vw: clear()",0xb);
  ceres_24ff84((undefined4 *)(auStack_20));
  DAT_00480ca4 = 0;
  DAT_00480c48 = DAT_00480c44;
  DAT_00480c54 = DAT_00480c50;
  if (DAT_00480cbc != 0) {
    uVar3 = (uint)(*(byte *)&DAT_00480cb1);
    if (uVar3 == 0) {
      local_2d = (*(byte *)&DAT_00480cb1);
      local_2c = uVar3;
      local_28 = uVar3;
      local_24 = uVar3;
      (*DAT_00480cc0)(&DAT_00480cb4,&local_24,&local_28,&local_2c,&local_2d);
      goto LAB_000a3f3e;
    }
  }
  DAT_00480cb0 = 1;
LAB_000a3f3e:
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00480cd4);
  return;
}

