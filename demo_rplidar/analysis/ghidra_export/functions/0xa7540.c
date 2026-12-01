
undefined4 FUN_000a7540(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  ostream *poVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 auStack_28 [2];
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x24));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  FUN_000a7168((int *)(param_1));
  if (6 < param_2) {
    ceres_24f8a8((undefined4 *)(auStack_28),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/virtual_wall/virtual_wall.cpp")
                 ,(undefined4)(0x134));
    poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_28)));
    std____ostream_insert_char_std__char_traits_char(poVar2,"invalid scene",0xd);
    uVar5 = 0;
    ceres_24ff84((undefined4 *)(auStack_28));
    goto LAB_000a75c8;
  }
  iVar1 = param_3 - param_1[0x32];
  if (-1 < iVar1) {
    uVar3 = param_4 - param_1[0x33];
    uVar4 = ~uVar3 >> 0x1f;
    if (param_1[0x34] <= iVar1) {
      uVar4 = 0;
    }
    uVar5 = 0;
    if (uVar4 == 0) goto LAB_000a75c8;
    if ((int)uVar3 < param_1[0x35]) {
      if (((uint)*(byte *)(param_1[0x34] * uVar3 + param_1[0x2f] + iVar1) &
          *(uint *)(&DAT_003d41f8 + param_2 * 8)) == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = 1;
      }
      goto LAB_000a75c8;
    }
  }
  uVar5 = 0;
LAB_000a75c8:
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x24));
  return uVar5;
}

