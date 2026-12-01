
undefined4 FUN_000a7638(float param_1,float param_2,int *param_3,int param_4)

{
  int iVar1;
  ostream *poVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  float fVar6;
  undefined4 auStack_30 [2];
  
  fVar6 = BITCAST(float, param_3[0x1a]);
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_3 + 0x24));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  FUN_000a7168((int *)(param_3));
  if (6 < param_4) {
    ceres_24f8a8((undefined4 *)(auStack_30),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/virtual_wall/virtual_wall.cpp")
                 ,(undefined4)(0x134));
    poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_30)));
    std____ostream_insert_char_std__char_traits_char(poVar2,"invalid scene",0xd);
    uVar5 = 0;
    ceres_24ff84((undefined4 *)(auStack_30));
    goto LAB_000a76de;
  }
  iVar1 = (int)(param_1 / fVar6) - param_3[0x32];
  if (-1 < iVar1) {
    uVar3 = (int)(param_2 / fVar6) - param_3[0x33];
    uVar4 = ~uVar3 >> 0x1f;
    if (param_3[0x34] <= iVar1) {
      uVar4 = 0;
    }
    uVar5 = 0;
    if (uVar4 == 0) goto LAB_000a76de;
    if ((int)uVar3 < param_3[0x35]) {
      if (((uint)*(byte *)(param_3[0x34] * uVar3 + param_3[0x2f] + iVar1) &
          *(uint *)(&DAT_003d41f8 + param_4 * 8)) == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = 1;
      }
      goto LAB_000a76de;
    }
  }
  uVar5 = 0;
LAB_000a76de:
  pthread_mutex_unlock((pthread_mutex_t *)(param_3 + 0x24));
  return uVar5;
}

