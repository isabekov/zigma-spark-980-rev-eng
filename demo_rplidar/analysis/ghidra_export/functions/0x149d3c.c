
/* WARNING: Removing unreachable block (ram,0x00149d92) */

undefined4 FUN_00149d3c(pthread_mutex_t *param_1)

{
  ostream *poVar1;
  int iVar2;
  undefined4 auStack_18 [2];
  
  ceres_24f8a8((undefined4 *)(auStack_18),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_topology/RoomTopology.cpp")
               ,(undefined4)(0x26));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_18)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"TopoGraph::ClearTopo",0x14);
  ceres_24ff84((undefined4 *)(auStack_18));
  iVar2 = pthread_mutex_lock(param_1);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar2);
  }
  memset(param_1 + 1,0,0x1814);
  pthread_mutex_unlock(param_1);
  return 1;
}

