
/* WARNING: Removing unreachable block (ram,0x00029060) */

void FUN_00028fc8(undefined1 param_1)

{
  ostream *poVar1;
  int iVar2;
  undefined4 auStack_20 [3];
  
  ceres_24f8a8((undefined4 *)(auStack_20),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),(undefined4)(0xe2e))
  ;
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_20)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"enable_imu(",0xb);
  poVar1 = (ostream *)(std__ostream___M_insert_bool(SUB41(poVar1,0)));
  std____ostream_insert_char_std__char_traits_char(poVar1,")",1);
  ceres_24ff84((undefined4 *)(auStack_20));
  DAT_0048e638 = param_1;
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048e714);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar2);
  }
  DAT_0048e7c8 = 0;
  DAT_0048e7f0 = 0;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e714);
  ceres_24f8a8((undefined4 *)(auStack_20),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),(undefined4)(0xe2a))
  ;
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_20)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"imu_time_sync_reset",0x13);
  ceres_24ff84((undefined4 *)(auStack_20));
  return;
}

