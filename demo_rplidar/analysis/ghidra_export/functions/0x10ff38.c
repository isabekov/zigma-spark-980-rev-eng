
void FUN_0010ff38(int param_1)

{
  ostream *poVar1;
  int iVar2;
  int *piVar3;
  void *pvVar4;
  void *__src;
  undefined1 *puVar5;
  void *pvVar6;
  undefined1 *puVar7;
  void *pvVar8;
  undefined1 *local_46c [2];
  undefined1 auStack_464 [16];
  undefined1 *local_454 [2];
  undefined1 auStack_44c [928];
  undefined1 local_ac;
  undefined4 local_a8;
  undefined4 local_a0;
  undefined4 local_9c;
  byte local_98;
  undefined4 local_30;
  
  ceres_24f8a8((undefined4 *)(local_454),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
               ,(undefined4)(0x1532));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_454)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"set_non_custom_clean_queue",0x1a);
  ceres_24ff84((undefined4 *)(local_454));
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x100));
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar2);
  }
  local_46c[0] = (undefined1 *)(auStack_464);
  FUN_00101944((uint *)((uint *)local_46c),(undefined1 *)("working_rooms"),(int)(0x3da2f1));
  FUN_00105248((int)(param_1),(undefined4 *)(local_46c),(int *)((int *)(param_1 + 0x54)));
  if (local_46c[0] != auStack_464) {
    operator_delete(local_46c[0]);
  }
  piVar3 = (int *)((int *)(param_1 + 0x84));
  __src = (void *)(*(void **)(param_1 + 0x54));
  pvVar4 = (void *)(*(void **)(param_1 + 0x58));
  pvVar6 = (void *)(*(void **)(param_1 + 0x84));
  *(void **)(param_1 + 0x88) = (void *)(pvVar6);
  if (pvVar4 != __src) {
    puVar5 = (undefined1 *)((undefined1 *)0x0);
    while( true ) {
      puVar7 = (undefined1 *)(puVar5 + 1);
      memcpy(local_454,__src,0x42c);
      pvVar8 = (void *)(*(void **)(param_1 + 0x8c));
      local_a0 = 1;
      local_98 = local_98 & 0xfe | 2;
      local_30 = 0;
      local_ac = 0;
      local_a8 = 0xffffffff;
      local_454[0] = (undefined1 *)(puVar5);
      if (pvVar6 == pvVar8) {
        FUN_0010f358((int *)(piVar3),(void *)(local_454));
        pvVar6 = (void *)(*(void **)(param_1 + 0x88));
        pvVar8 = (void *)(*(void **)(param_1 + 0x8c));
      }
      else {
        if (pvVar6 != (void *)0x0) {
          memcpy(pvVar6,local_454,0x42c);
        }
        pvVar6 = (void *)((void *)((int)pvVar6 + 0x42c));
        *(void **)(param_1 + 0x88) = (void *)(pvVar6);
      }
      puVar5 = (undefined1 *)(puVar5 + 2);
      local_9c = 1;
      local_98 = local_98 & 0xfd | 1;
      local_30 = 0;
      local_ac = 0;
      local_a8 = 0xffffffff;
      local_454[0] = (undefined1 *)(puVar7);
      if (pvVar8 == pvVar6) {
        FUN_0010f358((int *)(piVar3),(void *)(local_454));
      }
      else {
        pvVar8 = (void *)((void *)0x0);
        if (pvVar6 != (void *)0x0) {
          pvVar8 = (void *)(memcpy(pvVar6,local_454,0x42c));
        }
        *(int *)(param_1 + 0x88) = (int)pvVar8 + 0x42c;
      }
      if (pvVar4 == (void *)((int)__src + 0x42c)) break;
      __src = (void *)((void *)((int)__src + 0x42c));
      pvVar6 = (void *)(*(void **)(param_1 + 0x88));
    }
  }
  local_454[0] = (undefined1 *)(auStack_44c);
  FUN_00101944((uint *)((uint *)local_454),(undefined1 *)("clean_queue"),(int)(0x3da2ff));
  FUN_00105248((int)(param_1),(undefined4 *)(local_454),(int *)(piVar3));
  if (local_454[0] != auStack_44c) {
    operator_delete(local_454[0]);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x100));
  return;
}

