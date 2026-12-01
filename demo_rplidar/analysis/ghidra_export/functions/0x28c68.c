
/* WARNING: Removing unreachable block (ram,0x00028cc0) */

void FUN_00028c68(void)

{
  int iVar1;
  ostream *poVar2;
  undefined4 auStack_10 [2];
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048e714);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  DAT_0048e7c8 = 0;
  DAT_0048e7f0 = 0;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e714);
  ceres_24f8a8((undefined4 *)(auStack_10),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),(undefined4)(0xe2a))
  ;
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_10)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"imu_time_sync_reset",0x13);
  ceres_24ff84((undefined4 *)(auStack_10));
  return;
}

