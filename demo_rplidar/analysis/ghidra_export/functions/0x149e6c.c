
/* WARNING: Removing unreachable block (ram,0x00149edc) */

undefined4 FUN_00149e6c(pthread_mutex_t *param_1,void *param_2)

{
  ostream *poVar1;
  int iVar2;
  undefined4 auStack_20 [2];
  
  ceres_24f8a8((undefined4 *)(auStack_20),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_topology/RoomTopology.cpp")
               ,(undefined4)(0x45));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_20)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"TopoGraph::SaveTopo(root=",0x19);
  poVar1 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar1));
  std____ostream_insert_char_std__char_traits_char(poVar1,")",1);
  ceres_24ff84((undefined4 *)(auStack_20));
  iVar2 = pthread_mutex_lock(param_1);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar2);
  }
  memcpy(param_2,param_1 + 1,0x1814);
  pthread_mutex_unlock(param_1);
  return 1;
}

