
undefined4 FUN_00123e54(int param_1,int param_2)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  ostream *poVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 uVar11;
  void *local_2c [3];
  
  iVar7 = *(int *)(param_1 + 0x58) - *(int *)(param_1 + 0x54) >> 2;
  iVar10 = iVar7 * -0x57403d5d;
  if (0 < iVar10) {
    if ((*(int *)(param_1 + 0x78) != *(int *)(param_1 + 0x7c)) &&
       (iVar10 == *(int *)(param_1 + 0x7c) - *(int *)(param_1 + 0x78) >> 4)) {
      ceres_24f8a8((undefined4 *)(local_2c),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                   ,(undefined4)(0xc7c));
      poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_2c)));
      std____ostream_insert_char_std__char_traits_char
                (poVar4,"RoomCleaning::restoreStrategyInfo(size=",0x27);
      poVar4 = (ostream *)((ostream *)std__ostream__operator(poVar4,iVar10));
      std____ostream_insert_char_std__char_traits_char(poVar4,", manual=",9);
      poVar4 = (ostream *)(std__ostream___M_insert_bool(SUB41(poVar4,0)));
      std____ostream_insert_char_std__char_traits_char(poVar4,")",1);
      ceres_24ff84((undefined4 *)(local_2c));
      FUN_001029e8((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x100)));
      puVar5 = (undefined4 *)(*(undefined4 **)(param_1 + 0x78));
      puVar6 = (undefined4 *)(*(undefined4 **)(param_1 + 0x54));
      puVar8 = (undefined4 *)(puVar5);
      do {
        puVar9 = (undefined4 *)(puVar8 + 4);
        uVar2 = *(ushort *)(puVar8 + 2);
        uVar3 = *(ushort *)((int)puVar8 + 10);
        *puVar6 = *puVar8;
        uVar11 = puVar8[1];
        puVar6[0xed] = (uint)uVar2;
        puVar6[0xeb] = uVar11;
        bVar1 = *(byte *)(puVar8 + 3);
        puVar6[0xee] = (uint)uVar3;
        *(byte *)(puVar6 + 0xef) =
             *(byte *)(puVar6 + 0xef) & 0xfc | bVar1 & 1 | *(byte *)(puVar8 + 3) & 2;
        puVar6 = (undefined4 *)(puVar6 + 0x10b);
        puVar8 = (undefined4 *)(puVar9);
      } while (puVar5 + iVar7 * -0x1d00f574 != puVar9);
      *(undefined4 **)(param_1 + 0x7c) = (undefined4 *)(puVar5);
      FUN_0010a944((undefined4 *)((undefined4 *)(param_1 + 0x78)));
      FUN_0010a494((int *)((int *)local_2c),(int)(param_1));
      uVar11 = FUN_00122d98((int)(param_1),(int *)((int *)local_2c),(int)(param_2));
      if (local_2c[0] != (void *)0x0) {
        operator_delete(local_2c[0]);
      }
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x100));
      return uVar11;
    }
  }
  return 0;
}

