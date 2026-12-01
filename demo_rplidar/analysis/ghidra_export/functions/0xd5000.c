
int FUN_000d5000(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  ostream *poVar3;
  undefined1 *puVar4;
  undefined4 auStack_28 [3];
  
  iVar1 = FUN_000dc3f0((undefined4 *)(DAT_004a4f20),(int *)(param_1),(int *)(param_2));
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)&DAT_004a4f2c);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar2);
  }
  ceres_24f8a8((undefined4 *)(auStack_28),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/region_cleanning/region_cleaning.cpp")
               ,(undefined4)(0xc5));
  poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_28)));
  std____ostream_insert_char_std__char_traits_char(poVar3,"region_graph_set_graph_updated",0x1e);
  ceres_24ff84((undefined4 *)(auStack_28));
  (*(undefined1 *)&DAT_004a4f44) = 1;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_004a4f2c);
  puVar4 = (undefined1 *)(FUN_000ee444());
  if (puVar4 != (undefined1 *)0x0) {
    puVar4 = (undefined1 *)(FUN_000ee444());
    FUN_000ee860((undefined4)(puVar4),(undefined4 *)(param_1),(undefined4 *)(param_2),(undefined4)(iVar1));
  }
  return iVar1;
}

