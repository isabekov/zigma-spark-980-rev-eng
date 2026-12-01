
/* WARNING: Removing unreachable block (ram,0x0010907a) */
/* WARNING: Removing unreachable block (ram,0x00109082) */
/* WARNING: Removing unreachable block (ram,0x00109088) */

void FUN_00108fac(int param_1,int param_2,int param_3)

{
  ostream *poVar1;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  undefined1 *puVar5;
  int local_28 [2];
  
  ceres_24f8a8((undefined4 *)(local_28),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
               ,(undefined4)(0xe0a));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_28)));
  std____ostream_insert_char_std__char_traits_char
            (poVar1,"RoomCleaning::set_cleaning_strategy(",0x24);
  poVar1 = (ostream *)((ostream *)std__ostream__operator(poVar1,param_2));
  std____ostream_insert_char_std__char_traits_char(poVar1,")",1);
  ceres_24ff84((undefined4 *)(local_28));
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x100));
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar2);
  }
  if (param_2 != *(int *)(param_1 + 0x164)) {
    if (param_2 == 1) {
      pcVar4 = (char *)((char *)FUN_00029eac());
      if (*pcVar4 != '\0') {
        *pcVar4 = '\0';
        pcVar4[0x28] = '\0';
        pcVar4[8] = -1;
        pcVar4[9] = -1;
        pcVar4[10] = -1;
        pcVar4[0xb] = -1;
      }
      puVar5 = (undefined1 *)(FUN_00029f14());
      *puVar5 = 1;
      puVar5 = (undefined1 *)(FUN_00029f14());
      FUN_001087ec((int)((int)puVar5));
    }
    else if (param_2 == 2) {
      pcVar4 = (char *)((char *)FUN_00029eac());
      if (*pcVar4 == '\0') {
        pcVar4[0x28] = '\0';
        *pcVar4 = '\x01';
        pcVar4[8] = -1;
        pcVar4[9] = -1;
        pcVar4[10] = -1;
        pcVar4[0xb] = -1;
      }
      puVar5 = (undefined1 *)(FUN_00029f14());
      *puVar5 = 0;
      puVar3 = (undefined4 *)(FUN_00029eac());
      FUN_00103c0c((int)((int)puVar3));
    }
    else if (param_2 == 0) {
      pcVar4 = (char *)((char *)FUN_00029eac());
      if (*pcVar4 != '\0') {
        *pcVar4 = '\0';
        pcVar4[0x28] = '\0';
        pcVar4[8] = -1;
        pcVar4[9] = -1;
        pcVar4[10] = -1;
        pcVar4[0xb] = -1;
      }
      puVar5 = (undefined1 *)(FUN_00029f14());
      *puVar5 = 0;
    }
    else {
      ceres_24f8a8((undefined4 *)(local_28),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                   ,(undefined4)(0xe1f));
      poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_28)));
      std____ostream_insert_char_std__char_traits_char(poVar1,"unknown strategy ",0x11);
      std__ostream__operator(poVar1,param_2);
      ceres_24ff84((undefined4 *)(local_28));
    }
    *(int *)(param_1 + 0x164) = param_2;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x100));
  if ((param_3 != 0) && (*(int *)(param_1 + 0xf8) != 0)) {
    local_28[0] = param_2;
    (**(code **)(param_1 + 0xfc))(param_1 + 0xf0,local_28);
  }
  return;
}

