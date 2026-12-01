
bool FUN_0014bd7c(pthread_mutex_t *param_1,int *param_2)

{
  bool bVar1;
  ostream *poVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  float local_8c;
  undefined4 *local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  uint *local_70;
  int local_6c;
  uint local_68 [4];
  uint *local_58;
  int local_54;
  uint local_50 [4];
  undefined4 *local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  ceres_24f8a8((undefined4 *)(&local_40),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_topology/RoomTopology.cpp")
               ,(undefined4)(0x2d));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_40)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"TopoGraph::ClearObstacles, en=",0x1e);
  std__ostream___M_insert_bool(SUB41(poVar2,0));
  ceres_24ff84((undefined4 *)(&local_40));
  if (*(char *)((int)param_1 + 0x182c) == '\0') {
    ceres_24f8a8((undefined4 *)(&local_40),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_topology/RoomTopology.cpp")
                 ,(undefined4)(0x2f));
    poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_40)));
    std____ostream_insert_char_std__char_traits_char(poVar2,"  disable",9);
    ceres_24ff84((undefined4 *)(&local_40));
    return false;
  }
  local_8c = FUN_000a2ae0();
  local_8c = local_8c / 2000.0;
  bVar1 = FUN_0004be1c();
  if (!bVar1) goto LAB_0014be0a;
  FUN_0004d808((uint *)((uint *)&local_70));
  FUN_0004bec4((uint *)((uint *)&local_58));
  if (local_70 == local_68) {
    local_68[0] = 0xf;
  }
  if (local_68[0] < (uint)(local_6c + local_54)) {
    if (local_58 == local_50) {
      local_50[0] = 0xf;
    }
    if (local_50[0] < (uint)(local_6c + local_54)) goto LAB_0014be78;
    puVar4 = (undefined4 *)((undefined4 *)
             std____cxx11__string___M_replace((uint)&local_58,0,(char *)0x0,(uint)local_70));
  }
  else {
LAB_0014be78:
    puVar4 = (undefined4 *)((undefined4 *)std____cxx11__string___M_append((char *)&local_70,(uint)local_58));
  }
  puVar5 = (undefined4 *)(puVar4 + 2);
  if ((undefined4 *)*puVar4 == puVar5) {
    local_38 = *puVar5;
    uStack_34 = puVar4[3];
    uStack_30 = puVar4[4];
    uStack_2c = puVar4[5];
    local_40 = (undefined4 *)(&local_38);
  }
  else {
    local_38 = puVar4[2];
    local_40 = (undefined4 *)((undefined4 *)*puVar4);
  }
  local_3c = puVar4[1];
  puVar4[1] = 0;
  *(undefined1 *)(puVar4 + 2) = 0;
  *puVar4 = puVar5;
  if (0x7fffffffU - local_3c < 7) {
                    /* WARNING: Subroutine does not return */
    std____throw_length_error("basic_string::append");
  }
  puVar4 = (undefined4 *)((undefined4 *)std____cxx11__string___M_append((char *)&local_40,0x3dd698));
  puVar5 = (undefined4 *)(puVar4 + 2);
  local_88 = (undefined4 *)((undefined4 *)*puVar4);
  if (local_88 == puVar5) {
    local_80 = *puVar5;
    uStack_78 = puVar4[4];
    uStack_74 = puVar4[5];
    uStack_7c = puVar4[3];
    local_88 = (undefined4 *)(&local_80);
  }
  else {
    local_80 = puVar4[2];
  }
  local_84 = puVar4[1];
  *(undefined1 *)(puVar4 + 2) = 0;
  *puVar4 = puVar5;
  puVar4[1] = 0;
  if (local_40 != &local_38) {
    operator_delete(local_40);
  }
  if (local_58 != local_50) {
    operator_delete(local_58);
  }
  if (local_70 != local_68) {
    operator_delete(local_70);
  }
  local_40 = (undefined4 *)((undefined4 *)0x0);
  local_3c = 0;
  local_38 = 0;
  FUN_000a105c((int *)((int *)&local_40),(undefined4 *)(&local_8c));
  FUN_00149f14((undefined4)(param_1),(undefined4 *)(&local_88),(int *)(param_2),(undefined4 *)(&local_40));
  if (local_40 != (undefined4 *)0x0) {
    operator_delete(local_40);
  }
  if (local_88 != &local_80) {
    operator_delete(local_88);
  }
LAB_0014be0a:
  iVar3 = pthread_mutex_lock(param_1);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar3);
  }
  bVar1 = FUN_0014b4a8(local_8c,(undefined4)(param_1),(int *)((int *)param_1[1].__size),(int *)(param_2));
  pthread_mutex_unlock(param_1);
  return bVar1;
}

