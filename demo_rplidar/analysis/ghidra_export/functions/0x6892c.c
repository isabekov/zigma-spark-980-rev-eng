
void FUN_0006892c(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  ostream *poVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 local_28;
  int local_24;
  int *local_20 [2];
  
  iVar5 = *(int *)(param_1 + 0x1090);
  if (iVar5 == 0) {
    ceres_24f8a8((undefined4 *)(local_20),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp")
                 ,(undefined4)(0x3d81));
    poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_20)));
    std____ostream_insert_char_std__char_traits_char(poVar3,"laser_adapter is null",0x15);
    ceres_24ff84((undefined4 *)(local_20));
    return;
  }
  *(undefined1 *)(iVar5 + 8) = 1;
  if (param_2 != 0) {
    if (*(int *)(iVar5 + 0x6c) != 0) {
      std__thread__join();
    }
    if (*(int *)(iVar5 + 0xcb2c) != 0) {
      std__thread__join();
    }
    if (*(int *)(iVar5 + 0xca80) == 0) {
      FUN_00190648((int *)((int *)(iVar5 + 0x94)));
    }
    iVar4 = pthread_mutex_lock((pthread_mutex_t *)(iVar5 + 0x7c));
    if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
      std____throw_system_error(iVar4);
    }
    ceres_24f8a8((undefined4 *)(local_20),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_adapter.h"),(undefined4)(0xe6));
    poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_20)));
    std____ostream_insert_char_std__char_traits_char(poVar3,"clear ranges ",0xd);
    std__ostream___M_insert_unsigned_long((ulong)poVar3);
    ceres_24ff84((undefined4 *)(local_20));
    puVar1 = (undefined4 *)((undefined4 *)(iVar5 + 0x70));
    puVar2 = (undefined4 *)((void *)*puVar1);
    while (puVar2 != puVar1) {
      puVar6 = (undefined4 *)((undefined4 *)*puVar2);
      operator_delete(puVar2);
      puVar2 = (undefined4 *)(puVar6);
    }
    *(undefined4 **)(iVar5 + 0x70) = (undefined4 *)(puVar1);
    *(undefined4 **)(iVar5 + 0x74) = (undefined4 *)(puVar1);
    *(undefined4 *)(iVar5 + 0x78) = 0;
    pthread_mutex_unlock((pthread_mutex_t *)(iVar5 + 0x7c));
    return;
  }
  if (*(int *)(iVar5 + 0x6c) == 0) {
    iVar4 = *(int *)(iVar5 + 0xcb2c);
  }
  else {
    std__thread__join();
    iVar4 = *(int *)(iVar5 + 0xcb2c);
  }
  if (iVar4 != 0) {
    std__thread__join();
  }
  *(undefined1 *)(iVar5 + 8) = 0;
  local_28 = 0;
  local_20[0] = (int *)(operator_new(0x10));
  local_20[0][1] = iVar5;
  local_20[0][2] = 0x14;
  *local_20[0] = (int)&DAT_00463c08;
  local_20[0][3] = 1;
  std__thread___M_start_thread(&local_28,local_20,pthread_create);
  if (local_20[0] != (int *)0x0) {
    (**(code **)(*local_20[0] + 4))();
  }
  iVar4 = *(int *)(iVar5 + 0x6c);
  if (iVar4 == 0) {
    *(undefined4 *)(iVar5 + 0x6c) = local_28;
    local_24 = iVar4;
    local_20[0] = (int *)(operator_new(0x10));
    local_20[0][1] = iVar5;
    *local_20[0] = (int)&DAT_00463c1c;
    local_20[0][3] = 0;
    local_20[0][2] = (int)(FUN_0003745c + 1);
    std__thread___M_start_thread(&local_24,local_20,pthread_create);
    if (local_20[0] != (int *)0x0) {
      (**(code **)(*local_20[0] + 4))();
    }
    if (*(int *)(iVar5 + 0xcb2c) == 0) {
      *(int *)(iVar5 + 0xcb2c) = local_24;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  std__terminate();
}

