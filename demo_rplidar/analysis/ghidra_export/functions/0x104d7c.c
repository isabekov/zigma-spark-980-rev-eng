
bool FUN_00104d7c(int param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  ostream *poVar3;
  int *piVar4;
  int *piVar5;
  bool bVar6;
  uint uVar7;
  uint uVar8;
  undefined4 auStack_38 [2];
  undefined4 auStack_30 [2];
  undefined4 auStack_28 [3];
  
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x100));
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar2);
  }
  ceres_24f8a8((undefined4 *)(auStack_38),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
               ,(undefined4)(0x1517));
  poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_38)));
  std____ostream_insert_char_std__char_traits_char(poVar3,"is_same_room(",0xd);
  poVar3 = (ostream *)((ostream *)std__ostream__operator(poVar3,*(int *)(param_1 + 0x18c)));
  std____ostream_insert_char_std__char_traits_char(poVar3,",",1);
  poVar3 = (ostream *)((ostream *)std__ostream__operator(poVar3,param_2));
  std____ostream_insert_char_std__char_traits_char(poVar3,")",1);
  ceres_24ff84((undefined4 *)(auStack_38));
  piVar4 = (int *)((int *)(*(undefined4 **)(param_1 + 0x9c))[1]);
  piVar5 = (int *)((int *)**(undefined4 **)(param_1 + 0x9c));
  if (0 < ((int)piVar4 - (int)piVar5 >> 2) * -0x57403d5d) {
    uVar7 = 0xffffffff;
    uVar8 = 0xffffffff;
    do {
      puVar1 = (uint *)((uint *)(piVar5 + 0xec));
      iVar2 = *piVar5;
      piVar5 = (int *)(piVar5 + 0x10b);
      if (iVar2 == *(int *)(param_1 + 0x18c)) {
        uVar8 = *puVar1;
      }
      if (param_2 == iVar2) {
        uVar7 = *puVar1;
      }
    } while (piVar4 != piVar5);
    if (-1 < (int)(uVar8 | uVar7)) {
      ceres_24f8a8((undefined4 *)(auStack_28),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                   ,(undefined4)(0x1523));
      poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_28)));
      std____ostream_insert_char_std__char_traits_char(poVar3," room_id=",9);
      poVar3 = (ostream *)((ostream *)std__ostream__operator(poVar3,uVar8));
      std____ostream_insert_char_std__char_traits_char(poVar3,",",1);
      std__ostream__operator(poVar3,uVar7);
      bVar6 = uVar8 == uVar7;
      ceres_24ff84((undefined4 *)(auStack_28));
      goto LAB_00104e84;
    }
  }
  ceres_24f8a8((undefined4 *)(auStack_30),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
               ,(undefined4)(0x1520));
  poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_30)));
  std____ostream_insert_char_std__char_traits_char(poVar3,"  id fail",9);
  bVar6 = false;
  ceres_24ff84((undefined4 *)(auStack_30));
LAB_00104e84:
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x100));
  return bVar6;
}

