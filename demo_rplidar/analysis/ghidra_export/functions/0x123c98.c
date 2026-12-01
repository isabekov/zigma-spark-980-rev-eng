
undefined4 FUN_00123c98(int param_1,int param_2)

{
  ostream *poVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  void *local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  iVar5 = *(int *)(param_1 + 0x58) - *(int *)(param_1 + 0x54);
  iVar4 = (iVar5 >> 2) * -0x57403d5d;
  if (iVar4 < 1) {
    return 0;
  }
  ceres_24f8a8((undefined4 *)(&local_38),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
               ,(undefined4)(0xc5f));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_38)));
  std____ostream_insert_char_std__char_traits_char
            (poVar1,"RoomCleaning::backUpStrategyInfo(size=",0x26);
  poVar1 = (ostream *)((ostream *)std__ostream__operator(poVar1,iVar4));
  std____ostream_insert_char_std__char_traits_char(poVar1,", manual=",9);
  poVar1 = (ostream *)(std__ostream___M_insert_bool(SUB41(poVar1,0)));
  std____ostream_insert_char_std__char_traits_char(poVar1,")",1);
  ceres_24ff84((undefined4 *)(&local_38));
  *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(param_1 + 0x78);
  FUN_0010a944((undefined4 *)((int *)(param_1 + 0x78)));
  iVar4 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x100));
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar4);
  }
  iVar4 = 0;
  do {
    puVar6 = (undefined4 *)(*(undefined4 **)(param_1 + 0x7c));
    puVar3 = (undefined4 *)((undefined4 *)(*(int *)(param_1 + 0x54) + iVar4));
    local_38 = (void *)(*(void **)(*(int *)(param_1 + 0x54) + iVar4));
    local_34 = puVar3[0xeb];
    local_2c = CONCAT31(local_2c._1_3_,
                        (byte)local_2c & 0xfc | *(byte *)(puVar3 + 0xef) & 1 |
                        *(byte *)(puVar3 + 0xef) & 2);
    local_30 = CONCAT22((short)puVar3[0xee],(short)puVar3[0xed]);
    if (puVar6 == *(undefined4 **)(param_1 + 0x80)) {
      FUN_0010a9c8((int *)((int *)(param_1 + 0x78)),(undefined4 *)(&local_38));
    }
    else {
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = local_38;
        puVar6[1] = local_34;
        puVar6[2] = local_30;
        puVar6[3] = local_2c;
      }
      *(undefined4 **)(param_1 + 0x7c) = (undefined4 *)(puVar6 + 4);
    }
    iVar4 = iVar4 + 0x42c;
    puVar3[0xeb] = 0xffffffff;
    puVar3[0xed] = 1;
    puVar3[0xee] = 1;
    *(byte *)(puVar3 + 0xef) = *(byte *)(puVar3 + 0xef) & 0xfc;
    *puVar3 = puVar3[0xec];
  } while (iVar5 != iVar4);
  FUN_0010a494((int *)((int *)&local_38),(int)(param_1));
  uVar2 = FUN_00122d98((int)(param_1),(int *)((int *)&local_38),(int)(param_2));
  if (local_38 != (void *)0x0) {
    operator_delete(local_38);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x100));
  return uVar2;
}

