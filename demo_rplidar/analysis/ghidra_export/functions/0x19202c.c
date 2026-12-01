
undefined4 FUN_0019202c(int param_1)

{
  ostream *poVar1;
  int iVar2;
  pthread_mutex_t *__mutex;
  undefined4 *puVar3;
  undefined4 auStack_20 [3];
  
  ceres_24f8a8((undefined4 *)(auStack_20),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/log_manager/zlog.cc"),(undefined4)(0x26e)
              );
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_20)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"zlog close(handle=",0x12);
  poVar1 = (ostream *)((ostream *)std__ostream__operator(poVar1,param_1));
  std____ostream_insert_char_std__char_traits_char(poVar1,")",1);
  ceres_24ff84((undefined4 *)(auStack_20));
  iVar2 = param_1 + -1;
  if ((-1 < iVar2) && (iVar2 < ((*(int *)&DAT_004cfda0) - (*(int *)&DAT_004cfd9c) >> 2) * -0x3d70a3d7)) {
    puVar3 = (undefined4 *)((undefined4 *)((*(int *)&DAT_004cfd9c) + iVar2 * 100));
    __mutex = (pthread_mutex_t *)(*(pthread_mutex_t **)((*(int *)&DAT_004cfd9c) + iVar2 * 100));
    iVar2 = pthread_mutex_lock(__mutex);
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      std____throw_system_error(iVar2);
    }
    if ((-1 < (int)puVar3[0x12]) && (0 < (int)puVar3[0x15])) {
      FUN_0018f26c((int)((int)puVar3));
    }
    if (-1 < (int)(puVar3[8] << 0x15)) {
      FUN_00191e2c((undefined4 *)(puVar3));
    }
    iVar2 = pthread_mutex_lock((pthread_mutex_t *)&DAT_004cfd78);
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      std____throw_system_error(iVar2);
    }
    FUN_0018f7ec((char *)("zlog_close"));
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_004cfd78);
    pthread_mutex_unlock(__mutex);
  }
  return 0;
}

