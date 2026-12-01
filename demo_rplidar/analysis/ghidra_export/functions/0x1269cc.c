
void FUN_001269cc(byte *param_1)

{
  void *pvVar1;
  ostream *poVar2;
  string *psVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  void *pvVar7;
  undefined1 *local_808 [2];
  undefined1 auStack_800 [16];
  undefined1 *local_7f0 [2];
  undefined1 auStack_7e8 [16];
  undefined1 auStack_7d8 [260];
  undefined1 auStack_6d4 [648];
  undefined4 local_44c;
  undefined1 auStack_448 [260];
  undefined1 auStack_344 [664];
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined1 local_2c;
  undefined1 local_2b;
  
  memset(&local_44c,0,0x42c);
  local_98 = 1;
  local_94 = 1;
  local_2b = 1;
  local_a0 = 0xffffffff;
  local_2c = 0xff;
  memcpy(auStack_448,auStack_7d8,0x104);
  memcpy(auStack_344,auStack_6d4,0x288);
  piVar5 = (int *)(*(int **)(param_1 + 0x9c));
  pvVar7 = (void *)((void *)piVar5[1]);
  local_ac = 0;
  local_a8 = 0;
  local_44c = 0;
  local_9c = 0;
  if (pvVar7 == (void *)piVar5[2]) {
    FUN_0010f358((int *)(piVar5),(void *)(&local_44c));
    piVar6 = (int *)(*(int **)(param_1 + 0x9c));
  }
  else {
    piVar6 = (int *)(piVar5);
    if (pvVar7 != (void *)0x0) {
      memcpy(pvVar7,&local_44c,0x42c);
      piVar6 = (int *)(*(int **)(param_1 + 0x9c));
    }
    piVar5[1] = (int)pvVar7 + 0x42c;
  }
  pvVar7 = (void *)((void *)piVar6[1]);
  local_44c = 1;
  local_9c = 0;
  if ((void *)piVar6[2] == pvVar7) {
    FUN_0010f358((int *)(piVar6),(void *)(&local_44c));
    piVar5 = (int *)(*(int **)(param_1 + 0x9c));
  }
  else {
    pvVar1 = (void *)((void *)0x0);
    piVar5 = (int *)(piVar6);
    if (pvVar7 != (void *)0x0) {
      pvVar1 = (void *)(memcpy(pvVar7,&local_44c,0x42c));
      piVar5 = (int *)(*(int **)(param_1 + 0x9c));
    }
    piVar6[1] = (int)pvVar1 + 0x42c;
  }
  pvVar7 = (void *)((void *)piVar5[1]);
  local_44c = 2;
  local_9c = 1;
  if ((void *)piVar5[2] == pvVar7) {
    FUN_0010f358((int *)(piVar5),(void *)(&local_44c));
    piVar6 = (int *)(*(int **)(param_1 + 0x9c));
  }
  else {
    pvVar1 = (void *)((void *)0x0);
    piVar6 = (int *)(piVar5);
    if (pvVar7 != (void *)0x0) {
      pvVar1 = (void *)(memcpy(pvVar7,&local_44c,0x42c));
      piVar6 = (int *)(*(int **)(param_1 + 0x9c));
    }
    piVar5[1] = (int)pvVar1 + 0x42c;
  }
  pvVar7 = (void *)((void *)piVar6[1]);
  local_44c = 3;
  local_9c = 1;
  if (pvVar7 == (void *)piVar6[2]) {
    FUN_0010f358((int *)(piVar6),(void *)(&local_44c));
    piVar5 = (int *)(*(int **)(param_1 + 0x9c));
  }
  else {
    pvVar1 = (void *)((void *)0x0);
    piVar5 = (int *)(piVar6);
    if (pvVar7 != (void *)0x0) {
      pvVar1 = (void *)(memcpy(pvVar7,&local_44c,0x42c));
      piVar5 = (int *)(*(int **)(param_1 + 0x9c));
    }
    piVar6[1] = (int)pvVar1 + 0x42c;
  }
  pvVar7 = (void *)((void *)piVar5[1]);
  local_44c = 4;
  local_9c = 2;
  if (pvVar7 == (void *)piVar5[2]) {
    FUN_0010f358((int *)(piVar5),(void *)(&local_44c));
    piVar6 = (int *)(*(int **)(param_1 + 0x9c));
  }
  else {
    pvVar1 = (void *)((void *)0x0);
    piVar6 = (int *)(piVar5);
    if (pvVar7 != (void *)0x0) {
      pvVar1 = (void *)(memcpy(pvVar7,&local_44c,0x42c));
      piVar6 = (int *)(*(int **)(param_1 + 0x9c));
    }
    piVar5[1] = (int)pvVar1 + 0x42c;
  }
  pvVar7 = (void *)((void *)piVar6[1]);
  local_44c = 5;
  local_9c = 2;
  if (pvVar7 == (void *)piVar6[2]) {
    FUN_0010f358((int *)(piVar6),(void *)(&local_44c));
    piVar5 = (int *)(*(int **)(param_1 + 0x9c));
  }
  else {
    pvVar1 = (void *)((void *)0x0);
    piVar5 = (int *)(piVar6);
    if (pvVar7 != (void *)0x0) {
      pvVar1 = (void *)(memcpy(pvVar7,&local_44c,0x42c));
      piVar5 = (int *)(*(int **)(param_1 + 0x9c));
    }
    piVar6[1] = (int)pvVar1 + 0x42c;
  }
  pvVar7 = (void *)((void *)piVar5[1]);
  local_44c = 6;
  local_9c = 3;
  if (pvVar7 == (void *)piVar5[2]) {
    FUN_0010f358((int *)(piVar5),(void *)(&local_44c));
    piVar6 = (int *)(*(int **)(param_1 + 0x9c));
  }
  else {
    pvVar1 = (void *)((void *)0x0);
    piVar6 = (int *)(piVar5);
    if (pvVar7 != (void *)0x0) {
      pvVar1 = (void *)(memcpy(pvVar7,&local_44c,0x42c));
      piVar6 = (int *)(*(int **)(param_1 + 0x9c));
    }
    piVar5[1] = (int)pvVar1 + 0x42c;
  }
  pvVar7 = (void *)((void *)piVar6[1]);
  local_44c = 7;
  local_9c = 3;
  if (pvVar7 == (void *)piVar6[2]) {
    FUN_0010f358((int *)(piVar6),(void *)(&local_44c));
    piVar5 = (int *)(*(int **)(param_1 + 0x9c));
  }
  else {
    pvVar1 = (void *)((void *)0x0);
    piVar5 = (int *)(piVar6);
    if (pvVar7 != (void *)0x0) {
      pvVar1 = (void *)(memcpy(pvVar7,&local_44c,0x42c));
      piVar5 = (int *)(*(int **)(param_1 + 0x9c));
    }
    piVar6[1] = (int)pvVar1 + 0x42c;
  }
  pvVar7 = (void *)((void *)piVar5[1]);
  local_44c = 8;
  local_9c = 4;
  if (pvVar7 == (void *)piVar5[2]) {
    FUN_0010f358((int *)(piVar5),(void *)(&local_44c));
    piVar6 = (int *)(*(int **)(param_1 + 0x9c));
  }
  else {
    pvVar1 = (void *)((void *)0x0);
    piVar6 = (int *)(piVar5);
    if (pvVar7 != (void *)0x0) {
      pvVar1 = (void *)(memcpy(pvVar7,&local_44c,0x42c));
      piVar6 = (int *)(*(int **)(param_1 + 0x9c));
    }
    piVar5[1] = (int)pvVar1 + 0x42c;
  }
  pvVar7 = (void *)((void *)piVar6[1]);
  local_44c = 9;
  local_9c = 4;
  if (pvVar7 == (void *)piVar6[2]) {
    FUN_0010f358((int *)(piVar6),(void *)(&local_44c));
  }
  else {
    pvVar1 = (void *)((void *)0x0);
    if (pvVar7 != (void *)0x0) {
      pvVar1 = (void *)(memcpy(pvVar7,&local_44c,0x42c));
    }
    piVar6[1] = (int)pvVar1 + 0x42c;
  }
  FUN_00110f50((int)((int)param_1),(int)(0),(int)(0));
  FUN_00110a3c((int)((int)param_1),(int)(2),(int)(4));
  FUN_00110a3c((int)((int)param_1),(int)(4),(int)(2));
  if (((*(int **)(param_1 + 0x9c))[1] - **(int **)(param_1 + 0x9c) >> 2) * -0x57403d5d == 10)
  goto LAB_00126c86;
  glog_2524a8((undefined4 *)(local_7f0),
              (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
              ,(undefined4)(0x16f2));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_7f0)));
  std____ostream_insert_char_std__char_traits_char
            (poVar2,"Assert failed: m_clean_queue->size() == 10",0x2a);
  std____ostream_insert_char_std__char_traits_char(poVar2," exchange_rooms fail",0x14);
  while( true ) {
    while( true ) {
      while( true ) {
        while( true ) {
          while( true ) {
            glog_2524ee((undefined4)(local_7f0));
LAB_00126c86:
            FUN_0004b88c((uint *)((uint *)local_808));
            psVar3 = (string *)((string *)std____cxx11__string__append((char *)local_808));
            std____cxx11__string__string((string *)local_7f0,psVar3);
            uVar4 = FUN_001268bc((byte *)(param_1),(undefined4 *)((undefined4 *)local_7f0));
            if (local_7f0[0] != auStack_7e8) {
              operator_delete(local_7f0[0]);
            }
            if (local_808[0] != auStack_800) {
              operator_delete(local_808[0]);
            }
            if (uVar4 != 0) break;
            glog_2524a8((undefined4 *)((undefined4 *)local_7f0),
                        (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                        ,(undefined4)(0x16f6));
            poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_7f0)));
            std____ostream_insert_char_std__char_traits_char(poVar2,"Assert failed: ret",0x12);
            std____ostream_insert_char_std__char_traits_char
                      (poVar2," fmerge_polygon_cells_fail fail",0x1f);
          }
          FUN_0004b88c((uint *)((uint *)local_808));
          psVar3 = (string *)((string *)std____cxx11__string__append((char *)local_808));
          std____cxx11__string__string((string *)local_7f0,psVar3);
          uVar4 = FUN_001268bc((byte *)(param_1),(undefined4 *)((undefined4 *)local_7f0));
          if (local_7f0[0] != auStack_7e8) {
            operator_delete(local_7f0[0]);
          }
          if (local_808[0] != auStack_800) {
            operator_delete(local_808[0]);
          }
          if (uVar4 != 0) break;
          glog_2524a8((undefined4 *)((undefined4 *)local_7f0),
                      (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                      ,(undefined4)(0x16f9));
          poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_7f0)));
          std____ostream_insert_char_std__char_traits_char(poVar2,"Assert failed: ret",0x12);
          std____ostream_insert_char_std__char_traits_char
                    (poVar2," fmerge_1_connect_fail fail",0x1b);
        }
        FUN_0004b88c((uint *)((uint *)local_808));
        psVar3 = (string *)((string *)std____cxx11__string__append((char *)local_808));
        std____cxx11__string__string((string *)local_7f0,psVar3);
        uVar4 = FUN_001268bc((byte *)(param_1),(undefined4 *)((undefined4 *)local_7f0));
        if (local_7f0[0] != auStack_7e8) {
          operator_delete(local_7f0[0]);
        }
        if (local_808[0] != auStack_800) {
          operator_delete(local_808[0]);
        }
        if (uVar4 != 0) break;
        glog_2524a8((undefined4 *)((undefined4 *)local_7f0),
                    (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                    ,(undefined4)(0x16fc));
        poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_7f0)));
        std____ostream_insert_char_std__char_traits_char(poVar2,"Assert failed: ret",0x12);
        std____ostream_insert_char_std__char_traits_char
                  (poVar2," fmerge_2_connect_fail fail",0x1b);
      }
      FUN_0004b88c((uint *)((uint *)local_808));
      psVar3 = (string *)((string *)std____cxx11__string__append((char *)local_808));
      std____cxx11__string__string((string *)local_7f0,psVar3);
      uVar4 = FUN_001268bc((byte *)(param_1),(undefined4 *)((undefined4 *)local_7f0));
      if (local_7f0[0] != auStack_7e8) {
        operator_delete(local_7f0[0]);
      }
      if (local_808[0] != auStack_800) {
        operator_delete(local_808[0]);
      }
      if (uVar4 != 0) break;
      glog_2524a8((undefined4 *)((undefined4 *)local_7f0),
                  (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                  ,(undefined4)(0x16ff));
      poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_7f0)));
      std____ostream_insert_char_std__char_traits_char(poVar2,"Assert failed: ret",0x12);
      std____ostream_insert_char_std__char_traits_char(poVar2," fmerge_3_connect_fail fail",0x1b);
    }
    FUN_0004b88c((uint *)((uint *)local_808));
    psVar3 = (string *)((string *)std____cxx11__string__append((char *)local_808));
    std____cxx11__string__string((string *)local_7f0,psVar3);
    uVar4 = FUN_001247ac((byte *)(param_1),(undefined4 *)((undefined4 *)local_7f0));
    if (local_7f0[0] != auStack_7e8) {
      operator_delete(local_7f0[0]);
    }
    if (local_808[0] != auStack_800) {
      operator_delete(local_808[0]);
    }
    if (uVar4 != 0) break;
    glog_2524a8((undefined4 *)((undefined4 *)local_7f0),
                (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                ,(undefined4)(0x1702));
    poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_7f0)));
    std____ostream_insert_char_std__char_traits_char(poVar2,"Assert failed: ret",0x12);
    std____ostream_insert_char_std__char_traits_char(poVar2," fsplit_extend_line fail",0x18);
  }
  FUN_0004b88c((uint *)((uint *)local_808));
  psVar3 = (string *)((string *)std____cxx11__string__append((char *)local_808));
  std____cxx11__string__string((string *)local_7f0,psVar3);
  FUN_00119a14((int)((int)param_1),(undefined4 *)((undefined4 *)local_7f0));
  if (local_7f0[0] != auStack_7e8) {
    operator_delete(local_7f0[0]);
  }
  if (local_808[0] != auStack_800) {
    operator_delete(local_808[0]);
  }
  ceres_24f8a8((undefined4 *)((undefined4 *)local_7f0),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
               ,(undefined4)(0x1706));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_7f0)));
  std__operator(poVar2,"RoomCleaning::run_tests OK");
  ceres_24ff84((undefined4 *)((undefined4 *)local_7f0));
  return;
}

