
/* WARNING: Removing unreachable block (ram,0x001724c4) */

void FUN_0017246c(int param_1)

{
  ostream *poVar1;
  int iVar2;
  undefined4 auStack_20 [3];
  
  ceres_24f8a8((undefined4 *)(auStack_20),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/map_file/multiple_maps.cc")
               ,(undefined4)(0x123));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_20)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"MultipleMap::sack(),employee=",0x1d);
  std__ostream___M_insert_unsigned_long((ulong)poVar1);
  ceres_24ff84((undefined4 *)(auStack_20));
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x2c));
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar2);
  }
  *(undefined4 *)(param_1 + 0x44) = 0;
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x2c));
  return;
}

