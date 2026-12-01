
undefined4 FUN_00067754(int param_1,void *param_2,uint *param_3)

{
  int iVar1;
  ostream *poVar2;
  size_t __n;
  uint uVar3;
  void *pvVar4;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 auStack_2c [2];
  void *local_24;
  int local_20;
  undefined4 local_1c;
  
  local_24 = (void *)((void *)0x0);
  local_20 = 0;
  local_1c = 0;
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xf30));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  FUN_000ab370((undefined4)(extraout_s0),(undefined4)(extraout_s1),(int)(param_1 + 0xe80),(int *)((int *)&local_24));
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xf30));
  uVar3 = (uint)(local_20 - (int)local_24 >> 2) >> 1;
  if (uVar3 < 0xc9) {
    *param_3 = uVar3;
    if (uVar3 == 0) {
      pvVar4 = (void *)(local_24);
      if (local_24 == (void *)0x0) {
        return 0;
      }
      goto LAB_000677a6;
    }
    __n = uVar3 << 3;
  }
  else {
    ceres_24f8a8((undefined4 *)(auStack_2c),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x3a55));
    poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2c)));
    std____ostream_insert_char_std__char_traits_char
              (poVar2,"GetLastObsPoses: change points ",0x1f);
    poVar2 = (ostream *)((ostream *)std__ostream__operator(poVar2,uVar3));
    std____ostream_insert_char_std__char_traits_char(poVar2," -> ",4);
    std__ostream__operator(poVar2,0x80);
    ceres_24ff84((undefined4 *)(auStack_2c));
    *param_3 = 200;
    __n = 0x640;
  }
  pvVar4 = (void *)(local_24);
  memcpy(param_2,local_24,__n);
LAB_000677a6:
  operator_delete(pvVar4);
  return 0;
}

