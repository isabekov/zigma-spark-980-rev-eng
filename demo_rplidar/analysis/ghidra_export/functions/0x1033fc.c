
int FUN_001033fc(int param_1,int param_2,int param_3,int *param_4,int param_5)

{
  int iVar1;
  ostream *poVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 auStack_40 [2];
  undefined4 auStack_38 [2];
  undefined4 auStack_30 [3];
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x100));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  ceres_24f8a8((undefined4 *)(auStack_40),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
               ,(undefined4)(0x7af));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_40)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"RoomCleaning::get_polygon(room=",0x1f);
  poVar2 = (ostream *)((ostream *)std__ostream__operator(poVar2,param_2));
  std____ostream_insert_char_std__char_traits_char(poVar2,",start=",7);
  poVar2 = (ostream *)((ostream *)std__ostream__operator(poVar2,param_3));
  std____ostream_insert_char_std__char_traits_char(poVar2,",total=",7);
  poVar2 = (ostream *)((ostream *)std__ostream__operator(poVar2,*param_4));
  std____ostream_insert_char_std__char_traits_char(poVar2,")",1);
  ceres_24ff84((undefined4 *)(auStack_40));
  iVar1 = **(int **)(param_1 + 0x9c);
  if (param_2 < ((*(int **)(param_1 + 0x9c))[1] - iVar1 >> 2) * -0x57403d5d) {
    iVar1 = param_2 * 0x42c + iVar1;
    iVar7 = *(int *)(iVar1 + 0x10c);
    ceres_24f8a8((undefined4 *)(auStack_38),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                 ,(undefined4)(0x7b3));
    poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_38)));
    std____ostream_insert_char_std__char_traits_char(poVar2," n=",3);
    std__ostream__operator(poVar2,iVar7);
    ceres_24ff84((undefined4 *)(auStack_38));
    if (0 < iVar7) {
      iVar9 = *param_4;
      if (iVar7 < *param_4) {
        *param_4 = iVar7;
        iVar9 = iVar7;
      }
      iVar9 = iVar9 - param_3;
      if (7 < iVar9) {
        iVar9 = 8;
      }
      if (0 < iVar9) {
        iVar7 = 0;
        do {
          puVar8 = (undefined4 *)((undefined4 *)(param_5 + iVar7));
          iVar6 = param_3 * 0x14 + iVar7 + iVar1;
          iVar7 = iVar7 + 0x14;
          uVar3 = *(undefined4 *)(iVar6 + 0x114);
          uVar4 = *(undefined4 *)(iVar6 + 0x118);
          uVar5 = *(undefined4 *)(iVar6 + 0x11c);
          *puVar8 = *(undefined4 *)(iVar6 + 0x110);
          puVar8[1] = uVar3;
          puVar8[2] = uVar4;
          puVar8[3] = uVar5;
          puVar8[4] = *(undefined4 *)(iVar6 + 0x120);
        } while (iVar7 != iVar9 * 0x14);
      }
      ceres_24f8a8((undefined4 *)(auStack_30),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                   ,(undefined4)(0x7bb));
      poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_30)));
      std____ostream_insert_char_std__char_traits_char(poVar2," total=",7);
      poVar2 = (ostream *)((ostream *)std__ostream__operator(poVar2,*param_4));
      std____ostream_insert_char_std__char_traits_char(poVar2,",count=",7);
      std__ostream__operator(poVar2,iVar9);
      ceres_24ff84((undefined4 *)(auStack_30));
      goto LAB_001034ae;
    }
  }
  iVar9 = 0;
LAB_001034ae:
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x100));
  return iVar9;
}

