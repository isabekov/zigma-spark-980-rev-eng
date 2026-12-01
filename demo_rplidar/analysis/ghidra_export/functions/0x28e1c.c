
undefined4 FUN_00028e1c(void)

{
  int iVar1;
  ostream *poVar2;
  undefined4 auStack_18 [2];
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048e5d4);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  ceres_24f8a8((undefined4 *)(auStack_18),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),(undefined4)(0xbfc))
  ;
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_18)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"clear imu ",10);
  std__ostream___M_insert_unsigned_long((ulong)poVar2);
  ceres_24ff84((undefined4 *)(auStack_18));
  DAT_0048e5cc = DAT_0048e5c8;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e5d4);
  return 0;
}

