
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 * FUN_00127274(undefined4 *param_1,int param_2,int param_3)

{
  int *piVar1;
  undefined1 *puVar2;
  ostream *poVar3;
  int *__src;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  undefined4 auStack_1c4 [2];
  void *local_1bc;
  undefined4 local_1b8;
  undefined4 local_1b4;
  int *local_1b0;
  int *local_1ac;
  int *local_1a8;
  undefined4 local_1a4;
  undefined4 local_1a0;
  undefined2 local_19c;
  undefined2 local_19a;
  undefined1 local_198;
  void *local_190;
  undefined4 local_18c;
  undefined4 local_188;
  undefined1 auStack_12c [264];
  
  puVar2 = (undefined1 *)(FUN_00030b88());
  FUN_000af640((undefined4 *)(&local_1a4),(int)((int)puVar2));
  local_1bc = (void *)(local_190);
  local_1b8 = local_18c;
  local_1b4 = local_188;
  FUN_001029e8((pthread_mutex_t *)((pthread_mutex_t *)(param_2 + 0x100)));
  if (param_3 == 0) {
    piVar8 = (int *)((int *)(param_2 + 0x6c));
    ceres_24f8a8((undefined4 *)(&local_1a4),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                 ,(undefined4)(0xbbc));
    poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_1a4)));
    std____ostream_insert_char_std__char_traits_char
              (poVar3,"RoomCleaning::get_editing_rooms(stashed), size=",0x2f);
    poVar3 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar3));
    std____ostream_insert_char_std__char_traits_char(poVar3,"/",1);
    std__ostream___M_insert_unsigned_long((ulong)poVar3);
    ceres_24ff84((undefined4 *)(&local_1a4));
    iVar5 = *(int *)(param_2 + 0x6c);
    iVar4 = *(int *)(param_2 + 0x70);
    if (iVar5 == iVar4) {
      FUN_00110124((int)(param_2),(int *)((int *)&local_1bc));
      iVar4 = *(int *)(param_2 + 0x70);
      iVar5 = *(int *)(param_2 + 0x6c);
    }
  }
  else {
    piVar8 = (int *)((int *)(param_2 + 0x60));
    ceres_24f8a8((undefined4 *)(auStack_1c4),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                 ,(undefined4)(3000));
    poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_1c4)));
    std____ostream_insert_char_std__char_traits_char
              (poVar3,"RoomCleaning::get_editing_rooms(engaged), size=",0x2f);
    poVar3 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar3));
    std____ostream_insert_char_std__char_traits_char(poVar3,"/",1);
    std__ostream___M_insert_unsigned_long((ulong)poVar3);
    ceres_24ff84((undefined4 *)(auStack_1c4));
    iVar5 = *(int *)(param_2 + 0x60);
    iVar4 = *(int *)(param_2 + 100);
    if (iVar5 == iVar4) {
      FUN_000b4118((int *)(piVar8),(int *)((int *)(param_2 + 0x54)));
      iVar4 = *(int *)(param_2 + 100);
      iVar5 = *(int *)(param_2 + 0x60);
    }
  }
  iVar7 = 0;
  local_1b0 = (int *)((int *)0x0);
  local_1ac = (int *)((int *)0x0);
  local_1a8 = (int *)((int *)0x0);
  if (iVar4 - iVar5 < 0x42c) {
    piVar8 = (int *)((int *)0x0);
  }
  else {
    iVar4 = 0;
    do {
      piVar1 = (int *)(local_1a8);
      piVar6 = (int *)(local_1ac);
      iVar5 = iVar5 + iVar7;
      memset(&local_1a4,0,0x17c);
      local_1a4 = *(undefined4 *)(iVar5 + 0x3b0);
      local_1a0 = *(undefined4 *)(iVar5 + 0x3ac);
      local_19c = (undefined2)*(undefined4 *)(iVar5 + 0x3b4);
      local_19a = (undefined2)*(undefined4 *)(iVar5 + 0x3b8);
      local_198 = *(undefined1 *)(iVar5 + 0x420);
      local_190 = (void *)((void *)CONCAT31(local_190._1_3_,
                                   (byte)local_190 & 0xfc | *(byte *)(iVar5 + 0x3bc) & 1 |
                                   *(byte *)(iVar5 + 0x3bc) & 2));
      memcpy(auStack_12c,(void *)(iVar5 + 4),0x104);
      memcpy(&local_18c,(void *)(iVar5 + 0x3c0),0x60);
      if (piVar6 == piVar1) {
        FUN_0010a088((int *)((int *)&local_1b0),(void *)(&local_1a4));
      }
      else {
        if (piVar6 != (int *)0x0) {
          memcpy(piVar6,&local_1a4,0x17c);
        }
        local_1ac = (int *)(piVar6 + 0x5f);
      }
      piVar1 = (int *)(local_1ac);
      piVar6 = (int *)(local_1b0);
      iVar5 = *piVar8;
      iVar4 = iVar4 + 1;
      iVar7 = iVar7 + 0x42c;
    } while (iVar4 < (piVar8[1] - iVar5 >> 2) * -0x57403d5d);
    if (local_1b0 == local_1ac) {
      piVar8 = (int *)(local_1ac);
    }
    else {
      iVar4 = (int)local_1ac - (int)local_1b0;
      FUN_0012716c((int *)(local_1b0),(int *)(local_1ac),(int)((0x1f - LZCOUNT((iVar4 >> 2) * -0x2b1da461)) * 2),(undefined1)(0));
      if (iVar4 < 0x193c) {
        FUN_00101f54((int *)(piVar6),(int *)(piVar1));
      }
      else {
        piVar8 = (int *)(piVar6 + 0x5f0);
        FUN_00101f54((int *)(piVar6),(int *)(piVar8));
        if (piVar8 != piVar1) {
          piVar6 = (int *)(piVar6 + 0x591);
          do {
            HintPreloadData(piVar8 + 0x23a);
            memcpy(&local_1a4,piVar6 + 0x5f,0x17c);
            iVar4 = piVar6[0x5f];
            __src = (int *)(piVar6);
            if (iVar4 < *piVar6) {
              while( true ) {
                memcpy(__src + 0x5f,__src,0x17c);
                if (__src[-0x5f] <= iVar4) break;
                __src = (int *)(__src + -0x5f);
              }
            }
            else {
              __src = (int *)(piVar8);
            }
            piVar8 = (int *)(piVar8 + 0x5f);
            memcpy(__src,&local_1a4,0x17c);
            piVar6 = (int *)(piVar6 + 0x5f);
          } while (piVar1 != piVar8);
        }
      }
      piVar8 = (int *)(local_1b0);
    }
  }
  param_1[1] = local_1ac;
  *param_1 = piVar8;
  param_1[2] = local_1a8;
  pthread_mutex_unlock((pthread_mutex_t *)(param_2 + 0x100));
  if (local_1bc != (void *)0x0) {
    operator_delete(local_1bc);
  }
  return (undefined4 *)(param_1);
}

