
/* WARNING: Removing unreachable block (ram,0x001094ba) */
/* WARNING: Removing unreachable block (ram,0x001094ca) */

void FUN_00109384(int param_1,int param_2)

{
  char cVar1;
  ostream *poVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 auStack_20 [2];
  
  ceres_24f8a8((undefined4 *)(auStack_20),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
               ,(undefined4)(0x556));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_20)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"RoomCleaning::reset()",0x15);
  ceres_24ff84((undefined4 *)(auStack_20));
  *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_1 + 0x54);
  *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_1 + 0x6c);
  *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_1 + 0x84);
  *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(param_1 + 0x90);
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(int *)(param_1 + 0x9c) = param_1 + 0x84;
  if (param_2 == 0) {
    *(undefined1 *)(param_1 + 0x168) = 0;
  }
  else {
    FUN_001029e8((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x100)));
    *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(param_1 + 0x90);
    *(undefined4 *)(param_1 + 0x17c) = *(undefined4 *)(param_1 + 0x178);
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x100));
    *(undefined1 *)(param_1 + 0x168) = 0;
    *(undefined1 *)(param_1 + 0x169) = 1;
  }
  *(undefined4 *)(param_1 + 0x174) = 0;
  *(undefined4 *)(param_1 + 0x16c) = 0;
  *(undefined4 *)(param_1 + 0x170) = 0;
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x100));
  if (iVar3 == 0) {
    FUN_00103b6c((undefined4)(param_1),(int *)((int *)(param_1 + 0x54)));
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x100));
    puVar4 = (undefined1 *)(FUN_00030b88());
    cVar1 = FUN_000adfc0((int)((int)puVar4));
    if (cVar1 != '\0') {
      return;
    }
    iVar3 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 400));
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0x1a8) = 0;
      ceres_24f8a8((undefined4 *)(auStack_20),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                   ,(undefined4)(0x1465));
      poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_20)));
      std____ostream_insert_char_std__char_traits_char
                (poVar2,"RoomCleaning::set_room_segment_candidate(),candidate=",0x35);
      std__ostream__operator(poVar2,*(int *)(param_1 + 0x1a8));
      ceres_24ff84((undefined4 *)(auStack_20));
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 400));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  std____throw_system_error(iVar3);
}

