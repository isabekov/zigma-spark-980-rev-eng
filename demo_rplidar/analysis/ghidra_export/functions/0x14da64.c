
void FUN_0014da64(pthread_mutex_t *param_1,int *param_2)

{
  bool bVar1;
  ostream *poVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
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
               ,(undefined4)(0x1a));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_40)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"TopoGraph::UpdateTopo",0x15);
  ceres_24ff84((undefined4 *)(&local_40));
  local_8c = FUN_000a2ae0();
  local_8c = local_8c / 2000.0;
  bVar1 = FUN_0004be1c();
  if (!bVar1) goto LAB_0014dbb6;
  FUN_0004d808((uint *)((uint *)&local_70));
  FUN_0004bec4((uint *)((uint *)&local_58));
  if (local_70 == local_68) {
    local_68[0] = 0xf;
  }
  if (local_68[0] < (uint)(local_6c + local_54)) {
    if (local_58 == local_50) {
      local_50[0] = 0xf;
    }
    if (local_50[0] < (uint)(local_6c + local_54)) goto LAB_0014dae0;
    puVar3 = (undefined4 *)((undefined4 *)
             std____cxx11__string___M_replace((uint)&local_58,0,(char *)0x0,(uint)local_70));
  }
  else {
LAB_0014dae0:
    puVar3 = (undefined4 *)((undefined4 *)std____cxx11__string___M_append((char *)&local_70,(uint)local_58));
  }
  puVar4 = (undefined4 *)(puVar3 + 2);
  if ((undefined4 *)*puVar3 == puVar4) {
    local_38 = *puVar4;
    uStack_34 = puVar3[3];
    uStack_30 = puVar3[4];
    uStack_2c = puVar3[5];
    local_40 = (undefined4 *)(&local_38);
  }
  else {
    local_38 = puVar3[2];
    local_40 = (undefined4 *)((undefined4 *)*puVar3);
  }
  local_3c = puVar3[1];
  puVar3[1] = 0;
  *(undefined1 *)(puVar3 + 2) = 0;
  *puVar3 = puVar4;
  if (0x7fffffffU - local_3c < 7) {
                    /* WARNING: Subroutine does not return */
    std____throw_length_error("basic_string::append");
  }
  puVar3 = (undefined4 *)((undefined4 *)std____cxx11__string___M_append((char *)&local_40,0x3dd5e0));
  puVar4 = (undefined4 *)(puVar3 + 2);
  local_88 = (undefined4 *)((undefined4 *)*puVar3);
  if (local_88 == puVar4) {
    local_80 = *puVar4;
    uStack_78 = puVar3[4];
    uStack_74 = puVar3[5];
    uStack_7c = puVar3[3];
    local_88 = (undefined4 *)(&local_80);
  }
  else {
    local_80 = puVar3[2];
  }
  local_84 = puVar3[1];
  *(undefined1 *)(puVar3 + 2) = 0;
  *puVar3 = puVar4;
  puVar3[1] = 0;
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
LAB_0014dbb6:
  FUN_0014c714(local_8c,(pthread_mutex_t *)(param_1),(int *)(param_2));
  return;
}

