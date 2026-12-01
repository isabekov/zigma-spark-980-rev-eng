
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0011f96c(ostream *param_1)

{
  ostream *poVar1;
  string *psVar2;
  int iVar3;
  ostream *poVar4;
  void ***pppvVar5;
  string *this_;
  void ***pppvVar6;
  void ***unaff_r9;
  void ***unaff_r10;
  void ***local_1c0;
  void ***local_1bc;
  void **local_1b8;
  void ***local_1b4;
  void ***local_1a8;
  void ***local_1a4;
  void **local_1a0;
  void ***local_19c;
  void **local_198;
  void **local_194;
  void **local_190;
  void **local_18c;
  void **local_188;
  void **local_184;
  void ***local_17c;
  string asStack_178 [8];
  string asStack_170 [8];
  string asStack_168 [8];
  string asStack_160 [8];
  string asStack_158 [8];
  void **appvStack_150 [2];
  void *local_148;
  undefined4 local_144;
  undefined4 local_140;
  void *local_13c [3];
  void **local_130 [3];
  void **local_124 [3];
  void *local_118;
  void *local_114;
  undefined4 local_110;
  void *local_10c [3];
  void *local_100 [3];
  void *local_f4 [3];
  void **local_e8;
  void **local_e4;
  void *local_e0 [4];
  void **local_d0;
  void **local_cc;
  void *local_c8 [4];
  void **local_b8;
  undefined4 local_b4;
  void *local_b0;
  undefined4 *local_ac;
  undefined4 *local_a8;
  int local_a4;
  void **local_a0 [2];
  void *local_98 [4];
  void **local_88 [2];
  void *local_80 [4];
  void **local_70;
  float local_6c;
  void *local_68 [4];
  void ***local_58 [2];
  void **local_50 [4];
  void **local_40;
  undefined4 local_3c;
  void *local_38 [5];
  
  this_ = (string *)((string *)&local_40);
  ceres_24f8a8((undefined4 *)((undefined4 *)this_),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
               ,(undefined4)(0x23e0));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)this_)));
  std__operator(poVar1,"/**********************test calculate dynamic room*********************/")
  ;
  ceres_24ff84((undefined4 *)((undefined4 *)this_));
  local_148 = (void *)((void *)0x0);
  local_144 = 0;
  local_140 = 0;
  FUN_0004b88c((uint *)((uint *)&local_e8));
  psVar2 = (string *)((string *)std____cxx11__string__append((char *)&local_e8));
  std____cxx11__string__string(this_,psVar2);
  FUN_00108754((undefined4 *)(local_13c),(int *)((int *)&local_148));
  iVar3 = FUN_0011f684((byte *)((byte *)param_1),(undefined4 *)((undefined4 *)this_),(int *)((int *)local_13c));
  if (local_13c[0] != (void *)0x0) {
    operator_delete(local_13c[0]);
  }
  if (local_40 != local_38) {
    operator_delete(local_40);
  }
  if (local_e8 != local_e0) {
    operator_delete(local_e8);
  }
  if (iVar3 == 0) {
    this_ = (string *)(asStack_178);
    glog_2524a8((undefined4 *)((undefined4 *)this_),
                (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                ,(undefined4)(0x23e5));
    param_1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)this_)));
    std____ostream_insert_char_std__char_traits_char(param_1,"Assert failed: result",0x15);
    std____ostream_insert_char_std__char_traits_char
              (param_1,"DynamicCleaning::calc_dynamic_room log_1 failed : result == false",0x41);
    poVar1 = (ostream *)((ostream *)0x0);
    pppvVar6 = (void ***)(&local_e8);
    goto LAB_00120c58;
  }
  FUN_001087ec((int)((int)param_1));
  local_1c0 = (void ***)(&local_d0);
  FUN_0004b88c((uint *)((uint *)local_1c0));
  psVar2 = (string *)((string *)std____cxx11__string__append((char *)local_1c0));
  local_17c = (void ***)(local_130);
  std____cxx11__string__string(this_,psVar2);
  FUN_00108754((undefined4 *)(local_17c),(int *)((int *)&local_148));
  iVar3 = FUN_0011f684((byte *)((byte *)param_1),(undefined4 *)((undefined4 *)this_),(int *)((int *)local_17c));
  if (local_130[0] != (void **)0x0) {
    operator_delete(local_130[0]);
  }
  if (local_40 != local_38) {
    operator_delete(local_40);
  }
  if (local_d0 != local_c8) {
    operator_delete(local_d0);
  }
  pppvVar6 = (void ***)(local_17c);
  if (iVar3 == 0) {
    this_ = (string *)(asStack_170);
    glog_2524a8((undefined4 *)((undefined4 *)this_),
                (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                ,(undefined4)(0x23e9));
    param_1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)this_)));
    std____ostream_insert_char_std__char_traits_char(param_1,"Assert failed: result",0x15);
    std____ostream_insert_char_std__char_traits_char
              (param_1,"DynamicCleaning::calc_dynamic_room log_2 failed : result == false",0x41);
    poVar1 = (ostream *)((ostream *)0x0);
    goto LAB_00120c58;
  }
  FUN_001087ec((int)((int)param_1));
  local_1b4 = (void ***)(&local_b8);
  FUN_0004b88c((uint *)((uint *)local_1b4));
  psVar2 = (string *)((string *)std____cxx11__string__append((char *)local_1b4));
  local_19c = (void ***)(local_124);
  std____cxx11__string__string(this_,psVar2);
  FUN_00108754((undefined4 *)(local_19c),(int *)((int *)&local_148));
  FUN_0011f684((byte *)((byte *)param_1),(undefined4 *)((undefined4 *)this_),(int *)((int *)local_19c));
  if (local_124[0] != (void **)0x0) {
    operator_delete(local_124[0]);
  }
  if (local_40 != local_38) {
    operator_delete(local_40);
  }
  local_198 = (void **)(&local_b0);
  if (local_b8 != local_198) {
    operator_delete(local_b8);
  }
  FUN_001087ec((int)((int)param_1));
  local_1a8 = (void ***)(local_a0);
  FUN_0004b88c((uint *)((uint *)local_1a8));
  psVar2 = (string *)((string *)std____cxx11__string__append((char *)local_1a8));
  local_1b8 = (void **)(&local_118);
  std____cxx11__string__string(this_,psVar2);
  FUN_00108754((undefined4 *)(local_1b8),(int *)((int *)&local_148));
  iVar3 = FUN_0011f684((byte *)((byte *)param_1),(undefined4 *)((undefined4 *)this_),(int *)((int *)local_1b8));
  if (local_118 != (void *)0x0) {
    operator_delete(local_118);
  }
  if (local_40 != local_38) {
    operator_delete(local_40);
  }
  local_194 = (void **)(local_98);
  if (local_a0[0] != local_194) {
    operator_delete(local_a0[0]);
  }
  if (iVar3 == 0) {
    this_ = (string *)(asStack_168);
    glog_2524a8((undefined4 *)((undefined4 *)this_),
                (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                ,(undefined4)(0x23f1));
    param_1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)this_)));
    std____ostream_insert_char_std__char_traits_char(param_1,"Assert failed: result",0x15);
    std____ostream_insert_char_std__char_traits_char
              (param_1,"DynamicCleaning::calc_dynamic_room log_4 failed : result == false",0x41);
    poVar1 = (ostream *)((ostream *)0x0);
    goto LAB_00120c58;
  }
  FUN_001087ec((int)((int)param_1));
  local_1a4 = (void ***)(local_88);
  FUN_0004b88c((uint *)((uint *)local_1a4));
  psVar2 = (string *)((string *)std____cxx11__string__append((char *)local_1a4));
  local_188 = (void **)(local_10c);
  std____cxx11__string__string(this_,psVar2);
  FUN_00108754((undefined4 *)(local_188),(int *)((int *)&local_148));
  iVar3 = FUN_0011f684((byte *)((byte *)param_1),(undefined4 *)((undefined4 *)this_),(int *)((int *)local_188));
  if (local_10c[0] != (void *)0x0) {
    operator_delete(local_10c[0]);
  }
  if (local_40 != local_38) {
    operator_delete(local_40);
  }
  local_190 = (void **)(local_80);
  if (local_88[0] != local_190) {
    operator_delete(local_88[0]);
  }
  if (iVar3 == 0) {
    this_ = (string *)(asStack_160);
    glog_2524a8((undefined4 *)((undefined4 *)this_),
                (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                ,(undefined4)(0x23f5));
    param_1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)this_)));
    std____ostream_insert_char_std__char_traits_char(param_1,"Assert failed: result",0x15);
    std____ostream_insert_char_std__char_traits_char
              (param_1,"DynamicCleaning::calc_dynamic_room log_5 failed : result == false",0x41);
    poVar1 = (ostream *)((ostream *)0x0);
    goto LAB_00120c58;
  }
  FUN_001087ec((int)((int)param_1));
  pppvVar5 = (void ***)(&local_70);
  FUN_0004b88c((uint *)((uint *)pppvVar5));
  psVar2 = (string *)((string *)std____cxx11__string__append((char *)pppvVar5));
  local_184 = (void **)(local_100);
  std____cxx11__string__string(this_,psVar2);
  FUN_00108754((undefined4 *)(local_184),(int *)((int *)&local_148));
  poVar1 = (ostream *)((ostream *)FUN_0011f684((byte *)((byte *)param_1),(undefined4 *)((undefined4 *)this_),(int *)((int *)local_184)));
  if (local_100[0] != (void *)0x0) {
    operator_delete(local_100[0]);
  }
  if (local_40 != local_38) {
    operator_delete(local_40);
  }
  local_18c = (void **)(local_68);
  if (local_70 != local_18c) {
    operator_delete(local_70);
  }
  local_1bc = (void ***)(pppvVar5);
  if (poVar1 != (ostream *)0x0) {
    this_ = (string *)(asStack_158);
    glog_2524a8((undefined4 *)((undefined4 *)this_),
                (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                ,(undefined4)(0x23f9));
    param_1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)this_)));
    std____ostream_insert_char_std__char_traits_char(param_1,"Assert failed: !result",0x16);
    std____ostream_insert_char_std__char_traits_char
              (param_1,"DynamicCleaning::calc_dynamic_room 2563 failed : result == false",0x40);
    goto LAB_00120c58;
  }
  FUN_001087ec((int)((int)param_1));
  poVar1 = (ostream *)((ostream *)local_58);
  FUN_0004b88c((uint *)((uint *)poVar1));
  psVar2 = (string *)((string *)std____cxx11__string__append((char *)poVar1));
  local_1a0 = (void **)(local_f4);
  std____cxx11__string__string(this_,psVar2);
  FUN_00108754((undefined4 *)(local_1a0),(int *)((int *)&local_148));
  iVar3 = FUN_0011f684((byte *)((byte *)param_1),(undefined4 *)((undefined4 *)this_),(int *)((int *)local_1a0));
  if (local_f4[0] != (void *)0x0) {
    operator_delete(local_f4[0]);
  }
  if (local_40 != local_38) {
    operator_delete(local_40);
  }
  pppvVar6 = (void ***)(local_50);
  if (local_58[0] != pppvVar6) {
    operator_delete(local_58[0]);
  }
  if (iVar3 == 0) {
    glog_2524a8((undefined4 *)(appvStack_150),
                (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                ,(undefined4)(0x23fe));
    poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)appvStack_150)));
    std____ostream_insert_char_std__char_traits_char(poVar4,"Assert failed: result",0x15);
    std____ostream_insert_char_std__char_traits_char
              (poVar4,"DynamicCleaning::calc_dynamic_room 3018 failed : resutl == false",0x40);
LAB_001215d0:
    unaff_r9 = (void ***)(appvStack_150);
    glog_2524ee((undefined4)(unaff_r9));
  }
  else {
    FUN_001087ec((int)((int)param_1));
    ceres_24f8a8((undefined4 *)((undefined4 *)this_),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                 ,(undefined4)(0x2404));
    poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)this_)));
    std__operator(poVar4,"DynamicCleaning::calc_dynamic_room is ok!");
    ceres_24ff84((undefined4 *)((undefined4 *)this_));
    if (local_148 != (void *)0x0) {
      operator_delete(local_148);
    }
    ceres_24f8a8((undefined4 *)((undefined4 *)this_),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                 ,(undefined4)(0x2428));
    poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)this_)));
    std__operator(poVar4,
                    "/**********************test calculate voxels by region*********************/");
    ceres_24ff84((undefined4 *)((undefined4 *)this_));
    local_40 = (void **)((void **)0x42480000);
    local_3c = 0x43340000;
    local_ac = (undefined4 *)(&local_b4);
    local_118 = (void *)((void *)0x0);
    local_114 = (void *)((void *)0x0);
    local_110 = 0;
    local_b4 = 0;
    local_a4 = 0;
    local_b0 = (void *)((void *)0x0);
    local_a8 = (undefined4 *)(local_ac);
    FUN_0007a854((int *)((int *)local_1b8),(undefined4 *)((undefined4 *)this_));
    local_40 = (void **)((void **)0x43340000);
    local_3c = 0x43200000;
    FUN_0010c3c4((int *)((int *)local_1b8),(undefined4 *)((undefined4 *)this_));
    local_40 = (void **)((void **)0x42f00000);
    local_3c = 0x42480000;
    FUN_0010c3c4((int *)((int *)local_1b8),(undefined4 *)((undefined4 *)this_));
    FUN_0010822c((undefined4 *)(local_188),(int *)((int *)local_1b8));
    *(undefined4 *)(param_1 + 4) = 0x3d4ccccd;
    FUN_00109e50((int)((int)local_1a8),(int)((int)param_1),(int *)((int *)local_188));
    FUN_001087b4((int)((int)local_1b4),(int)((int)local_1a8));
    FUN_0002fc74((undefined4)(local_1a8),(void *)(local_98[0]));
    if (local_10c[0] != (void *)0x0) {
      operator_delete(local_10c[0]);
    }
    unaff_r9 = (void ***)(local_1a8);
    if (local_a4 != 0) {
      local_114 = (void *)(local_118);
      local_40 = (void **)((void **)0xc2480000);
      local_3c = 0x43340000;
      FUN_0010c3c4((int *)((int *)local_1b8),(undefined4 *)((undefined4 *)this_));
      local_40 = (void **)((void **)0x43340000);
      local_3c = 0x43200000;
      FUN_0010c3c4((int *)((int *)local_1b8),(undefined4 *)((undefined4 *)this_));
      local_40 = (void **)((void **)0x42f00000);
      local_3c = 0x42480000;
      FUN_0010c3c4((int *)((int *)local_1b8),(undefined4 *)((undefined4 *)this_));
      FUN_0010822c((undefined4 *)(local_184),(int *)((int *)local_1b8));
      *(undefined4 *)(param_1 + 4) = 0x3d4ccccd;
      FUN_00109e50((int)((int)local_1a4),(int)((int)param_1),(int *)((int *)local_184));
      FUN_001087b4((int)((int)local_1b4),(int)((int)local_1a4));
      FUN_0002fc74((undefined4)(local_1a4),(void *)(local_80[0]));
      if (local_100[0] != (void *)0x0) {
        operator_delete(local_100[0]);
      }
      if (local_a4 != 0) {
        local_114 = (void *)(local_118);
        local_40 = (void **)((void **)0x42480000);
        local_3c = 0x43340000;
        FUN_0010c3c4((int *)((int *)local_1b8),(undefined4 *)((undefined4 *)this_));
        local_40 = (void **)((void **)0x43340000);
        local_3c = 0xc3200000;
        FUN_0010c3c4((int *)((int *)local_1b8),(undefined4 *)((undefined4 *)this_));
        local_40 = (void **)((void **)0x42f00000);
        local_3c = 0x42480000;
        FUN_0010c3c4((int *)((int *)local_1b8),(undefined4 *)((undefined4 *)this_));
        FUN_0010822c((undefined4 *)(local_1a0),(int *)((int *)local_1b8));
        *(undefined4 *)(param_1 + 4) = 0x3d4ccccd;
        FUN_00109e50((int)((int)pppvVar5),(int)((int)param_1),(int *)((int *)local_1a0));
        FUN_001087b4((int)((int)local_1b4),(int)((int)pppvVar5));
        FUN_0002fc74((undefined4)(pppvVar5),(void *)(local_68[0]));
        if (local_f4[0] != (void *)0x0) {
          operator_delete(local_f4[0]);
        }
        if (local_a4 == 0) {
          glog_2524a8((undefined4 *)(&local_148),
                      (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                      ,(undefined4)(0x243f));
          poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_148)));
          std____ostream_insert_char_std__char_traits_char
                    (poVar4,"Assert failed: !result.empty()",0x1e);
          std____ostream_insert_char_std__char_traits_char
                    (poVar4,
                     "DynamicCleaning::calc_voxels_by_region region_3 failed : voxels is empty!",
                     0x49);
          goto LAB_0012167a;
        }
        local_114 = (void *)(local_118);
        local_40 = (void **)((void **)0x42480000);
        local_3c = 0x43340000;
        FUN_0010c3c4((int *)((int *)local_1b8),(undefined4 *)((undefined4 *)this_));
        local_40 = (void **)((void **)0x43340000);
        local_3c = 0x43200000;
        FUN_0010c3c4((int *)((int *)local_1b8),(undefined4 *)((undefined4 *)this_));
        local_40 = (void **)((void **)0xc2f00000);
        local_3c = 0x42480000;
        FUN_0010c3c4((int *)((int *)local_1b8),(undefined4 *)((undefined4 *)this_));
        FUN_0010822c((undefined4 *)(&local_e8),(int *)((int *)local_1b8));
        *(undefined4 *)(param_1 + 4) = 0x3d4ccccd;
        FUN_00109e50((int)((int)poVar1),(int)((int)param_1),(int *)((int *)&local_e8));
        FUN_001087b4((int)((int)local_1b4),(int)((int)poVar1));
        FUN_0002fc74((undefined4)(poVar1),(void *)(local_50[0]));
        if (local_e8 != (void **)0x0) {
          operator_delete(local_e8);
        }
        unaff_r9 = (void ***)(&local_e8);
        if (local_a4 == 0) goto LAB_00121680;
        local_114 = (void *)(local_118);
        local_40 = (void **)((void **)0x42480000);
        local_3c = 0x43340000;
        FUN_0010c3c4((int *)((int *)local_1b8),(undefined4 *)((undefined4 *)this_));
        local_40 = (void **)((void **)0x43340000);
        local_3c = 0x43200000;
        FUN_0010c3c4((int *)((int *)local_1b8),(undefined4 *)((undefined4 *)this_));
        local_40 = (void **)((void **)0xc2f00000);
        local_3c = 0xc2480000;
        FUN_0010c3c4((int *)((int *)local_1b8),(undefined4 *)((undefined4 *)this_));
        FUN_0010822c((undefined4 *)(local_1c0),(int *)((int *)local_1b8));
        *(undefined4 *)(param_1 + 4) = 0x3d4ccccd;
        FUN_00109e50((int)((int)this_),(int)((int)param_1),(int *)((int *)local_1c0));
        FUN_001087b4((int)((int)local_1b4),(int)((int)this_));
        FUN_0002fc74((undefined4)(this_),(void *)(local_38[0]));
        if (local_d0 != (void **)0x0) {
          operator_delete(local_d0);
        }
        unaff_r9 = (void ***)(local_1c0);
        if (local_a4 == 0) goto LAB_001216ba;
        local_114 = (void *)(local_118);
        ceres_24f8a8((undefined4 *)(local_19c),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                     ,(undefined4)(0x244f));
        poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_19c)));
        std__operator(poVar4,"DynamicCleaning::calc_voxels_by_region is ok!");
        ceres_24ff84((undefined4 *)(local_19c));
        FUN_0002fc74((undefined4)(local_1b4),(void *)(local_b0));
        if (local_118 != (void *)0x0) {
          operator_delete(local_118);
        }
        ceres_24f8a8((undefined4 *)((undefined4 *)this_),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                     ,(undefined4)(0x2453));
        poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)this_)));
        std__operator(poVar4,"/**********************test for each voxels*********************/");
        ceres_24ff84((undefined4 *)((undefined4 *)this_));
        FUN_0004b88c((uint *)((uint *)poVar1));
        psVar2 = (string *)((string *)std____cxx11__string__append((char *)poVar1));
        std____cxx11__string__string(this_,psVar2);
        iVar3 = FUN_00112c8c((char *)((char *)param_1),(undefined4 *)((undefined4 *)this_));
        if (local_40 != local_38) {
          operator_delete(local_40);
        }
        if (local_58[0] != pppvVar6) {
          operator_delete(local_58[0]);
        }
        unaff_r9 = (void ***)(local_19c);
        if (*param_1 == (ostream)0x0) goto LAB_001216f4;
        unaff_r9 = (void ***)(*(void ****)(param_1 + 900));
        unaff_r10 = (void ***)((void ***)FUN_001017fc((byte *)(*(byte **)(param_1 + 0x380)),(byte *)((byte *)unaff_r9)));
        if (iVar3 == 0 || unaff_r9 == unaff_r10) {
          glog_2524a8((undefined4 *)((undefined4 *)this_),
                      (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                      ,(undefined4)(0x245c));
          poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)this_)));
          std____ostream_insert_char_std__char_traits_char
                    (poVar4,"Assert failed: 0 != result && !checkVoxels",0x2a);
          std____ostream_insert_char_std__char_traits_char
                    (poVar4,
                     "DynamicCleaning::for_each_voxels log_1 failed : there is no currentVoxels!",
                     0x4a);
          std____ostream_insert_char_std__char_traits_char(poVar4,"\ncurrentVoxels == ",0x12);
          param_1 = (ostream *)((ostream *)std__ostream__operator(poVar4,iVar3));
          std____ostream_insert_char_std__char_traits_char(param_1," , checkVoxels == ",0x12);
          std__ostream___M_insert_bool(SUB41(param_1,0));
        }
        else {
          FUN_001087ec((int)((int)param_1));
          FUN_0004b88c((uint *)((uint *)poVar1));
          psVar2 = (string *)((string *)std____cxx11__string__append((char *)poVar1));
          std____cxx11__string__string(this_,psVar2);
          iVar3 = FUN_00112c8c((char *)((char *)param_1),(undefined4 *)((undefined4 *)this_));
          if (local_40 != local_38) {
            operator_delete(local_40);
          }
          if (local_58[0] != pppvVar6) {
            operator_delete(local_58[0]);
          }
          if (*param_1 == (ostream)0x0) {
            glog_2524a8((undefined4 *)((undefined4 *)this_),
                        (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                        ,(undefined4)(0x2461));
            param_1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)this_)));
            std____ostream_insert_char_std__char_traits_char
                      (param_1,"Assert failed: m_enable",0x17);
            std____ostream_insert_char_std__char_traits_char
                      (param_1,"DynamicCleaning::for_each_voxels log_2 failed : m_enable is false!",
                       0x42);
          }
          else {
            unaff_r9 = (void ***)(*(void ****)(param_1 + 900));
            unaff_r10 = (void ***)((void ***)FUN_001017fc((byte *)(*(byte **)(param_1 + 0x380)),(byte *)((byte *)unaff_r9)));
            if (iVar3 == 0 || unaff_r9 == unaff_r10) {
              glog_2524a8((undefined4 *)((undefined4 *)this_),
                          (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                          ,(undefined4)(0x2464));
              poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)this_)));
              std____ostream_insert_char_std__char_traits_char
                        (poVar4,"Assert failed: 0 != result && !checkVoxels",0x2a);
              std____ostream_insert_char_std__char_traits_char
                        (poVar4,
                         "DynamicCleaning::for_each_voxels log_2 failed : there is no currentVoxels!"
                         ,0x4a);
              std____ostream_insert_char_std__char_traits_char(poVar4,"\ncurrentVoxels == ",0x12);
              param_1 = (ostream *)((ostream *)std__ostream__operator(poVar4,iVar3));
              std____ostream_insert_char_std__char_traits_char(param_1," , checkVoxels == ",0x12);
              std__ostream___M_insert_bool(SUB41(param_1,0));
            }
            else {
              FUN_001087ec((int)((int)param_1));
              FUN_0004b88c((uint *)((uint *)poVar1));
              psVar2 = (string *)((string *)std____cxx11__string__append((char *)poVar1));
              std____cxx11__string__string(this_,psVar2);
              unaff_r10 = (void ***)((void ***)FUN_00112c8c((char *)((char *)param_1),(undefined4 *)((undefined4 *)this_)));
              if (local_40 != local_38) {
                operator_delete(local_40);
              }
              if (local_58[0] != pppvVar6) {
                operator_delete(local_58[0]);
              }
              if (*param_1 == (ostream)0x0) {
                glog_2524a8((undefined4 *)((undefined4 *)this_),
                            (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                            ,(undefined4)(0x2469));
                param_1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)this_)));
                std____ostream_insert_char_std__char_traits_char
                          (param_1,"Assert failed: m_enable",0x17);
                std____ostream_insert_char_std__char_traits_char
                          (param_1,
                           "DynamicCleaning::for_each_voxels log_3 failed : m_enable is false!",0x42
                          );
              }
              else {
                unaff_r9 = (void ***)(*(void ****)(param_1 + 900));
                pppvVar5 = (void ***)((void ***)FUN_001017fc((byte *)(*(byte **)(param_1 + 0x380)),(byte *)((byte *)unaff_r9)));
                if (unaff_r10 == (void ***)0x0 || pppvVar5 == unaff_r9) {
                  glog_2524a8((undefined4 *)((undefined4 *)this_),
                              (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                              ,(undefined4)(0x246c));
                  poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)this_)));
                  std____ostream_insert_char_std__char_traits_char
                            (poVar4,"Assert failed: 0 != result && !checkVoxels",0x2a);
                  std____ostream_insert_char_std__char_traits_char
                            (poVar4,
                             "DynamicCleaning::for_each_voxels log_3 failed : there is no currentVoxels!"
                             ,0x4a);
                  std____ostream_insert_char_std__char_traits_char
                            (poVar4,"\ncurrentVoxels == ",0x12);
                  param_1 = (ostream *)((ostream *)std__ostream__operator(poVar4,(int)unaff_r10));
                  std____ostream_insert_char_std__char_traits_char
                            (param_1," , checkVoxels == ",0x12);
                  std__ostream___M_insert_bool(SUB41(param_1,0));
                }
                else {
                  FUN_001087ec((int)((int)param_1));
                  FUN_0004b88c((uint *)((uint *)poVar1));
                  psVar2 = (string *)((string *)std____cxx11__string__append((char *)poVar1));
                  std____cxx11__string__string(this_,psVar2);
                  unaff_r10 = (void ***)((void ***)FUN_00112c8c((char *)((char *)param_1),(undefined4 *)((undefined4 *)this_)));
                  if (local_40 != local_38) {
                    operator_delete(local_40);
                  }
                  if (local_58[0] != pppvVar6) {
                    operator_delete(local_58[0]);
                  }
                  if (*param_1 == (ostream)0x0) {
                    glog_2524a8((undefined4 *)((undefined4 *)this_),
                                (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                                ,(undefined4)(0x2471));
                    param_1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)this_)));
                    std____ostream_insert_char_std__char_traits_char
                              (param_1,"Assert failed: m_enable",0x17);
                    std____ostream_insert_char_std__char_traits_char
                              (param_1,
                               "DynamicCleaning::for_each_voxels log_4 failed : m_enable is false!",
                               0x42);
                  }
                  else {
                    unaff_r9 = (void ***)(*(void ****)(param_1 + 900));
                    pppvVar5 = (void ***)((void ***)FUN_001017fc((byte *)(*(byte **)(param_1 + 0x380)),(byte *)((byte *)unaff_r9)));
                    if (unaff_r10 == (void ***)0x0 || pppvVar5 == unaff_r9) {
                      glog_2524a8((undefined4 *)((undefined4 *)this_),
                                  (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                                  ,(undefined4)(0x2474));
                      poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)this_)));
                      std____ostream_insert_char_std__char_traits_char
                                (poVar4,"Assert failed: 0 != result && !checkVoxels",0x2a);
                      std____ostream_insert_char_std__char_traits_char
                                (poVar4,
                                 "DynamicCleaning::for_each_voxels log_4 failed : there is no currentVoxels!"
                                 ,0x4a);
                      std____ostream_insert_char_std__char_traits_char
                                (poVar4,"\ncurrentVoxels == ",0x12);
                      param_1 = (ostream *)((ostream *)std__ostream__operator(poVar4,(int)unaff_r10));
                      std____ostream_insert_char_std__char_traits_char
                                (param_1," , checkVoxels == ",0x12);
                      std__ostream___M_insert_bool(SUB41(param_1,0));
                    }
                    else {
                      FUN_001087ec((int)((int)param_1));
                      FUN_0004b88c((uint *)((uint *)poVar1));
                      psVar2 = (string *)((string *)std____cxx11__string__append((char *)poVar1));
                      std____cxx11__string__string(this_,psVar2);
                      iVar3 = FUN_00112c8c((char *)((char *)param_1),(undefined4 *)((undefined4 *)this_));
                      if (local_40 != local_38) {
                        operator_delete(local_40);
                      }
                      if (local_58[0] != pppvVar6) {
                        operator_delete(local_58[0]);
                      }
                      if (*param_1 == (ostream)0x0) {
                        glog_2524a8((undefined4 *)((undefined4 *)this_),
                                    (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                                    ,(undefined4)(0x2479));
                        param_1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)this_)));
                        std____ostream_insert_char_std__char_traits_char
                                  (param_1,"Assert failed: m_enable",0x17);
                        std____ostream_insert_char_std__char_traits_char
                                  (param_1,
                                   "DynamicCleaning::for_each_voxels log_5 failed : m_enable is false!"
                                   ,0x42);
                      }
                      else {
                        unaff_r9 = (void ***)(*(void ****)(param_1 + 900));
                        unaff_r10 = (void ***)((void ***)
                                    FUN_001017fc((byte *)(*(byte **)(param_1 + 0x380)),(byte *)((byte *)unaff_r9)));
                        if (iVar3 == 0 || unaff_r10 == unaff_r9) {
                          glog_2524a8((undefined4 *)((undefined4 *)this_),
                                      (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                                      ,(undefined4)(0x247c));
                          poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)this_)));
                          std____ostream_insert_char_std__char_traits_char
                                    (poVar4,"Assert failed: 0 != result && !checkVoxels",0x2a);
                          std____ostream_insert_char_std__char_traits_char
                                    (poVar4,
                                     "DynamicCleaning::for_each_voxels log_5 failed : there is no currentVoxels!"
                                     ,0x4a);
                          std____ostream_insert_char_std__char_traits_char
                                    (poVar4,"\ncurrentVoxels == ",0x12);
                          param_1 = (ostream *)((ostream *)std__ostream__operator(poVar4,iVar3));
                          std____ostream_insert_char_std__char_traits_char
                                    (param_1," , checkVoxels == ",0x12);
                          std__ostream___M_insert_bool(SUB41(param_1,0));
                        }
                        else {
                          FUN_001087ec((int)((int)param_1));
                          ceres_24f8a8((undefined4 *)((undefined4 *)this_),
                                       (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                                       ,(undefined4)(0x247f));
                          poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)this_)));
                          std__operator(poVar4,"DynamicCleaning::for_each_voxels is ok!");
                          ceres_24ff84((undefined4 *)((undefined4 *)this_));
                          ceres_24f8a8((undefined4 *)((undefined4 *)this_),
                                       (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                                       ,(undefined4)(0x2483));
                          poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)this_)));
                          std__operator(poVar4,
                                          "/**********************test for each previous voxels*********************/"
                                         );
                          ceres_24ff84((undefined4 *)((undefined4 *)this_));
                          FUN_0004b88c((uint *)((uint *)poVar1));
                          psVar2 = (string *)((string *)std____cxx11__string__append((char *)poVar1));
                          std____cxx11__string__string(this_,psVar2);
                          unaff_r9 = (void ***)((void ***)FUN_00112ed8((char *)((char *)param_1),(undefined4 *)((undefined4 *)this_)));
                          if (local_40 != local_38) {
                            operator_delete(local_40);
                          }
                          if (local_58[0] != pppvVar6) {
                            operator_delete(local_58[0]);
                          }
                          if (*param_1 == (ostream)0x0) {
                            glog_2524a8((undefined4 *)((undefined4 *)this_),
                                        (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                                        ,(undefined4)(0x2489));
                            param_1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)this_)));
                            std____ostream_insert_char_std__char_traits_char
                                      (param_1,"Assert failed: m_enable",0x17);
                            std____ostream_insert_char_std__char_traits_char
                                      (param_1,
                                       "DynamicCleaning::for_each_previous_voxels log_1 failed : m_enable is false!"
                                       ,0x4b);
                          }
                          else {
                            unaff_r10 = (void ***)(*(void ****)(param_1 + 900));
                            pppvVar5 = (void ***)((void ***)
                                       FUN_001018a0((byte *)(*(byte **)(param_1 + 0x380)),(byte *)((byte *)unaff_r10)));
                            if (unaff_r9 == (void ***)0x0 || unaff_r10 == pppvVar5) {
                              FUN_001087ec((int)((int)param_1));
                              FUN_0004b88c((uint *)((uint *)poVar1));
                              psVar2 = (string *)((string *)std____cxx11__string__append((char *)poVar1));
                              std____cxx11__string__string(this_,psVar2);
                              iVar3 = FUN_00112ed8((char *)((char *)param_1),(undefined4 *)((undefined4 *)this_));
                              if (local_40 != local_38) {
                                operator_delete(local_40);
                              }
                              if (local_58[0] != pppvVar6) {
                                operator_delete(local_58[0]);
                              }
                              if (*param_1 == (ostream)0x0) {
                                glog_2524a8((undefined4 *)((undefined4 *)this_),
                                            (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                                            ,(undefined4)(0x2492));
                                param_1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)this_)));
                                std____ostream_insert_char_std__char_traits_char
                                          (param_1,"Assert failed: m_enable",0x17);
                                std____ostream_insert_char_std__char_traits_char
                                          (param_1,
                                           "DynamicCleaning::for_each_previous_voxels log_2 failed : m_enable is false!"
                                           ,0x4b);
                              }
                              else {
                                unaff_r9 = (void ***)(*(void ****)(param_1 + 900));
                                unaff_r10 = (void ***)((void ***)
                                            FUN_001018a0((byte *)(*(byte **)(param_1 + 0x380)),
                                                         (byte *)((byte *)unaff_r9)));
                                if (iVar3 == 0 || unaff_r10 == unaff_r9) {
                                  glog_2524a8((undefined4 *)((undefined4 *)this_),
                                              (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                                              ,(undefined4)(0x2495));
                                  poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)this_)));
                                  std____ostream_insert_char_std__char_traits_char
                                            (poVar4,"Assert failed: 0 != result && !checkVoxels",
                                             0x2a);
                                  std____ostream_insert_char_std__char_traits_char
                                            (poVar4,
                                             "DynamicCleaning::for_each_previous_voxels log_2 failed : there is no previousVoxels!"
                                             ,0x54);
                                  std____ostream_insert_char_std__char_traits_char
                                            (poVar4,"\npreviousVoxels == ",0x13);
                                  param_1 = (ostream *)((ostream *)std__ostream__operator(poVar4,iVar3));
                                  std____ostream_insert_char_std__char_traits_char
                                            (param_1," , checkVoxels == ",0x12);
                                  std__ostream___M_insert_bool(SUB41(param_1,0));
                                }
                                else {
                                  FUN_001087ec((int)((int)param_1));
                                  FUN_0004b88c((uint *)((uint *)poVar1));
                                  psVar2 = (string *)((string *)std____cxx11__string__append((char *)poVar1));
                                  std____cxx11__string__string(this_,psVar2);
                                  unaff_r10 = (void ***)((void ***)
                                              FUN_00112ed8((char *)((char *)param_1),(undefined4 *)((undefined4 *)this_)));
                                  if (local_40 != local_38) {
                                    operator_delete(local_40);
                                  }
                                  if (local_58[0] != pppvVar6) {
                                    operator_delete(local_58[0]);
                                  }
                                  if (*param_1 == (ostream)0x0) {
                                    glog_2524a8((undefined4 *)((undefined4 *)this_),
                                                (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                                                ,(undefined4)(0x249a));
                                    param_1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)this_)));
                                    std____ostream_insert_char_std__char_traits_char
                                              (param_1,"Assert failed: m_enable",0x17);
                                    std____ostream_insert_char_std__char_traits_char
                                              (param_1,
                                               "DynamicCleaning::for_each_previous_voxels log_3 failed : m_enable is false!"
                                               ,0x4b);
                                  }
                                  else {
                                    unaff_r9 = (void ***)(*(void ****)(param_1 + 900));
                                    pppvVar5 = (void ***)((void ***)
                                               FUN_001018a0((byte *)(*(byte **)(param_1 + 0x380)),
                                                            (byte *)((byte *)unaff_r9)));
                                    if (unaff_r10 == (void ***)0x0 || pppvVar5 == unaff_r9) {
                                      glog_2524a8((undefined4 *)((undefined4 *)this_),
                                                  (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                                                  ,(undefined4)(0x249d));
                                      poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)this_)));
                                      std____ostream_insert_char_std__char_traits_char
                                                (poVar4,"Assert failed: 0 != result && !checkVoxels"
                                                 ,0x2a);
                                      std____ostream_insert_char_std__char_traits_char
                                                (poVar4,
                                                 "DynamicCleaning::for_each_previous_voxels log_3 failed : there is no previousVoxels!"
                                                 ,0x54);
                                      std____ostream_insert_char_std__char_traits_char
                                                (poVar4,"\npreviousVoxels == ",0x13);
                                      param_1 = (ostream *)((ostream *)
                                                std__ostream__operator(poVar4,(int)unaff_r10));
                                      std____ostream_insert_char_std__char_traits_char
                                                (param_1," , checkVoxels == ",0x12);
                                      std__ostream___M_insert_bool(SUB41(param_1,0));
                                    }
                                    else {
                                      FUN_001087ec((int)((int)param_1));
                                      FUN_0004b88c((uint *)((uint *)poVar1));
                                      psVar2 = (string *)((string *)
                                               std____cxx11__string__append((char *)poVar1));
                                      std____cxx11__string__string(this_,psVar2);
                                      unaff_r10 = (void ***)((void ***)
                                                  FUN_00112ed8((char *)((char *)param_1),(undefined4 *)((undefined4 *)this_)));
                                      if (local_40 != local_38) {
                                        operator_delete(local_40);
                                      }
                                      if (local_58[0] != pppvVar6) {
                                        operator_delete(local_58[0]);
                                      }
                                      if (*param_1 == (ostream)0x0) {
                                        glog_2524a8((undefined4 *)((undefined4 *)this_),
                                                                                                        
                                                  (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                                                  ,(undefined4)(0x24a2));
                                        param_1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)this_)));
                                        std____ostream_insert_char_std__char_traits_char
                                                  (param_1,"Assert failed: m_enable",0x17);
                                        std____ostream_insert_char_std__char_traits_char
                                                  (param_1,
                                                  "DynamicCleaning::for_each_previous_voxels log_4 failed : m_enable is false!"
                                                  ,0x4b);
                                      }
                                      else {
                                        unaff_r9 = (void ***)(*(void ****)(param_1 + 900));
                                        pppvVar5 = (void ***)((void ***)
                                                   FUN_001018a0((byte *)(*(byte **)(param_1 + 0x380)),
                                                                (byte *)((byte *)unaff_r9)));
                                        if (unaff_r10 == (void ***)0x0 || pppvVar5 == unaff_r9) {
                                          glog_2524a8((undefined4 *)((undefined4 *)this_),
                                                                                                            
                                                  (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                                                  ,(undefined4)(0x24a5));
                                          poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)this_)));
                                          std____ostream_insert_char_std__char_traits_char
                                                    (poVar4,
                                                  "Assert failed: 0 != result && !checkVoxels",0x2a)
                                          ;
                                          std____ostream_insert_char_std__char_traits_char
                                                    (poVar4,
                                                  "DynamicCleaning::for_each_previous_voxels log_4 failed : there is no previousVoxels!"
                                                  ,0x54);
                                          std____ostream_insert_char_std__char_traits_char
                                                    (poVar4,"\npreviousVoxels == ",0x13);
                                          param_1 = (ostream *)((ostream *)
                                                    std__ostream__operator(poVar4,(int)unaff_r10));
                                          std____ostream_insert_char_std__char_traits_char
                                                    (param_1," , checkVoxels == ",0x12);
                                          std__ostream___M_insert_bool(SUB41(param_1,0));
                                        }
                                        else {
                                          FUN_001087ec((int)((int)param_1));
                                          FUN_0004b88c((uint *)((uint *)poVar1));
                                          psVar2 = (string *)((string *)
                                                   std____cxx11__string__append((char *)poVar1));
                                          std____cxx11__string__string(this_,psVar2);
                                          iVar3 = FUN_00112ed8((char *)((char *)param_1),(undefined4 *)((undefined4 *)this_));
                                          if (local_40 != local_38) {
                                            operator_delete(local_40);
                                          }
                                          if (local_58[0] != pppvVar6) {
                                            operator_delete(local_58[0]);
                                          }
                                          if (*param_1 == (ostream)0x0) {
                                            glog_2524a8((undefined4 *)((undefined4 *)this_),
                                                                                                                
                                                  (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                                                  ,(undefined4)(0x24aa));
                                            param_1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)this_)));
                                            std____ostream_insert_char_std__char_traits_char
                                                      (param_1,"Assert failed: m_enable",0x17);
                                            std____ostream_insert_char_std__char_traits_char
                                                      (param_1,
                                                  "DynamicCleaning::for_each_previous_voxels log_5 failed : m_enable is false!"
                                                  ,0x4b);
                                          }
                                          else {
                                            unaff_r9 = (void ***)(*(void ****)(param_1 + 900));
                                            unaff_r10 = (void ***)((void ***)
                                                        FUN_001018a0((byte *)(*(byte **)(param_1 + 0x380)),
                                                                     (byte *)((byte *)unaff_r9)));
                                            if (iVar3 == 0 || unaff_r10 == unaff_r9) {
                                              glog_2524a8((undefined4 *)((undefined4 *)this_),
                                                                                                                    
                                                  (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                                                  ,(undefined4)(0x24ad));
                                              poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)this_)));
                                              std____ostream_insert_char_std__char_traits_char
                                                        (poVar4,
                                                  "Assert failed: 0 != result && !checkVoxels",0x2a)
                                              ;
                                              std____ostream_insert_char_std__char_traits_char
                                                        (poVar4,
                                                  "DynamicCleaning::for_each_previous_voxels log_5 failed : there is no previousVoxels!"
                                                  ,0x54);
                                              std____ostream_insert_char_std__char_traits_char
                                                        (poVar4,"\npreviousVoxels == ",0x13);
                                              param_1 = (ostream *)((ostream *)
                                                        std__ostream__operator(poVar4,iVar3));
                                              std____ostream_insert_char_std__char_traits_char
                                                        (param_1," , checkVoxels == ",0x12);
                                              std__ostream___M_insert_bool(SUB41(param_1,0));
                                            }
                                            else {
                                              FUN_001087ec((int)((int)param_1));
                                              ceres_24f8a8((undefined4 *)((undefined4 *)this_),
                                                                                                                      
                                                  (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                                                  ,(undefined4)(0x24b0));
                                              poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)this_)));
                                              std__operator(poVar4,
                                                  "DynamicCleaning::for_each_previous_voxels is ok!"
                                                  );
                                              ceres_24ff84((undefined4 *)((undefined4 *)this_));
                                              ceres_24f8a8((undefined4 *)((undefined4 *)this_),
                                                                                                                      
                                                  (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                                                  ,(undefined4)(0x24b4));
                                              poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)this_)));
                                              std__operator(poVar4,
                                                  "/**********************test for each non-current voxels*********************/"
                                                  );
                                              ceres_24ff84((undefined4 *)((undefined4 *)this_));
                                              FUN_0004b88c((uint *)((uint *)poVar1));
                                              psVar2 = (string *)((string *)
                                                       std____cxx11__string__append((char *)poVar1));
                                              std____cxx11__string__string(this_,psVar2);
                                              unaff_r9 = (void ***)((void ***)
                                                         FUN_00113124((char *)((char *)param_1),
                                                                      (undefined4 *)((undefined4 *)this_)));
                                              if (local_40 != local_38) {
                                                operator_delete(local_40);
                                              }
                                              if (local_58[0] != pppvVar6) {
                                                operator_delete(local_58[0]);
                                              }
                                              if (*param_1 != (ostream)0x0) {
                                                unaff_r10 = (void ***)(*(void ****)(param_1 + 900));
                                                pppvVar5 = (void ***)((void ***)
                                                           FUN_001018a0((byte *)(*(byte **)(param_1 + 0x380)),
                                                                        (byte *)((byte *)unaff_r10)));
                                                if (unaff_r9 != (void ***)0x0) goto LAB_00120c5e;
                                                goto LAB_001204e8;
                                              }
                                              glog_2524a8((undefined4 *)((undefined4 *)this_),
                                                                                                                    
                                                  (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                                                  ,(undefined4)(0x24ba));
                                              param_1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)this_)));
                                              std____ostream_insert_char_std__char_traits_char
                                                        (param_1,"Assert failed: m_enable",0x17);
                                              std____ostream_insert_char_std__char_traits_char
                                                        (param_1,
                                                  "DynamicCleaning::for_each_non_current_voxels log_1 failed : m_enable is false!"
                                                  ,0x4e);
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                            else {
                              glog_2524a8((undefined4 *)((undefined4 *)this_),
                                          (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                                          ,(undefined4)(0x248c));
                              poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)this_)));
                              std____ostream_insert_char_std__char_traits_char
                                        (poVar4,"Assert failed: !(0 != result && !checkVoxels)",0x2d
                                        );
                              std____ostream_insert_char_std__char_traits_char
                                        (poVar4,
                                         "DynamicCleaning::for_each_previous_voxels log_1 failed : there is no previousVoxels!"
                                         ,0x54);
                              std____ostream_insert_char_std__char_traits_char
                                        (poVar4,"\npreviousVoxels == ",0x13);
                              param_1 = (ostream *)((ostream *)std__ostream__operator(poVar4,(int)unaff_r9));
                              std____ostream_insert_char_std__char_traits_char
                                        (param_1," , checkVoxels == ",0x12);
                              std__ostream___M_insert_bool(SUB41(param_1,0));
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        goto LAB_00120c58;
      }
      glog_2524a8((undefined4 *)(appvStack_150),
                  (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                  ,(undefined4)(0x2438));
      poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)appvStack_150)));
      std____ostream_insert_char_std__char_traits_char
                (poVar4,"Assert failed: !result.empty()",0x1e);
      std____ostream_insert_char_std__char_traits_char
                (poVar4,"DynamicCleaning::calc_voxels_by_region region_2 failed : voxels is empty!",
                 0x49);
      goto LAB_001215d0;
    }
  }
  this_ = (string *)(asStack_158);
  glog_2524a8((undefined4 *)((undefined4 *)this_),
              (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
              ,(undefined4)(0x2431));
  param_1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)this_)));
  std____ostream_insert_char_std__char_traits_char(param_1,"Assert failed: !result.empty()",0x1e);
  std____ostream_insert_char_std__char_traits_char
            (param_1,"DynamicCleaning::calc_voxels_by_region region_1 failed : voxels is empty!",
             0x49);
LAB_00120c58:
  do {
    while( true ) {
      while( true ) {
        while( true ) {
          while( true ) {
            while( true ) {
              while( true ) {
                while( true ) {
                  while( true ) {
                    while( true ) {
                      while( true ) {
                        pppvVar5 = (void ***)((void ***)glog_2524ee((undefined4)(this_)));
LAB_00120c5e:
                        if (unaff_r10 == pppvVar5 ||
                            *(int *)(param_1 + 0x50) == *(int *)(param_1 + 0x54)) break;
                        glog_2524a8((undefined4 *)((undefined4 *)this_),
                                    (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                                    ,(undefined4)(0x24bd));
                        poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)this_)));
                        std____ostream_insert_char_std__char_traits_char
                                  (poVar1,
                                   "Assert failed: !(0 != result && !(m_rooms_expand.empty() || checkVoxels))"
                                   ,0x49);
                        std____ostream_insert_char_std__char_traits_char
                                  (poVar1,
                                   "DynamicCleaning::for_each_non_current_voxels log_1 failed : there is no previousVoxels!"
                                   ,0x57);
                        std____ostream_insert_char_std__char_traits_char
                                  (poVar1,"\npreviousVoxels == ",0x13);
                        poVar1 = (ostream *)((ostream *)std__ostream__operator(poVar1,(int)unaff_r9));
                        std____ostream_insert_char_std__char_traits_char
                                  (poVar1," , m_rooms_expand.size() == ",0x1c);
                        param_1 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar1));
                        std____ostream_insert_char_std__char_traits_char
                                  (param_1," , checkVoxels == ",0x12);
                        std__ostream___M_insert_bool(SUB41(param_1,0));
                      }
LAB_001204e8:
                      FUN_001087ec((int)((int)param_1));
                      FUN_0004b88c((uint *)((uint *)poVar1));
                      psVar2 = (string *)((string *)std____cxx11__string__append((char *)poVar1));
                      std____cxx11__string__string(this_,psVar2);
                      unaff_r10 = (void ***)((void ***)FUN_00113124((char *)((char *)param_1),(undefined4 *)((undefined4 *)this_)));
                      if (local_40 != local_38) {
                        operator_delete(local_40);
                      }
                      if (local_58[0] != pppvVar6) {
                        operator_delete(local_58[0]);
                      }
                      if (*param_1 != (ostream)0x0) break;
                      glog_2524a8((undefined4 *)((undefined4 *)this_),
                                  (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                                  ,(undefined4)(0x24c4));
                      param_1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)this_)));
                      std____ostream_insert_char_std__char_traits_char
                                (param_1,"Assert failed: m_enable",0x17);
                      std____ostream_insert_char_std__char_traits_char
                                (param_1,
                                 "DynamicCleaning::for_each_non_current_voxels log_2 failed : m_enable is false!"
                                 ,0x4e);
                    }
                    unaff_r9 = (void ***)(*(void ****)(param_1 + 900));
                    pppvVar5 = (void ***)((void ***)FUN_001018a0((byte *)(*(byte **)(param_1 + 0x380)),(byte *)((byte *)unaff_r9)));
                    if ((unaff_r10 != (void ***)0x0) &&
                       (*(int *)(param_1 + 0x50) != *(int *)(param_1 + 0x54) && unaff_r9 != pppvVar5
                       )) break;
                    glog_2524a8((undefined4 *)((undefined4 *)this_),
                                (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                                ,(undefined4)(0x24c7));
                    poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)this_)));
                    std____ostream_insert_char_std__char_traits_char
                              (poVar1,
                               "Assert failed: 0 != result && !(m_rooms_expand.empty() || checkVoxels)"
                               ,0x46);
                    std____ostream_insert_char_std__char_traits_char
                              (poVar1,
                               "DynamicCleaning::for_each_non_current_voxels log_2 failed : there is no previousVoxels!"
                               ,0x57);
                    std____ostream_insert_char_std__char_traits_char
                              (poVar1,"\npreviousVoxels == ",0x13);
                    poVar1 = (ostream *)((ostream *)std__ostream__operator(poVar1,(int)unaff_r10));
                    std____ostream_insert_char_std__char_traits_char
                              (poVar1," , m_rooms_expand.size() == ",0x1c);
                    param_1 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar1));
                    std____ostream_insert_char_std__char_traits_char
                              (param_1," , checkVoxels == ",0x12);
                    std__ostream___M_insert_bool(SUB41(param_1,0));
                  }
                  FUN_001087ec((int)((int)param_1));
                  FUN_0004b88c((uint *)((uint *)poVar1));
                  psVar2 = (string *)((string *)std____cxx11__string__append((char *)poVar1));
                  std____cxx11__string__string(this_,psVar2);
                  unaff_r10 = (void ***)((void ***)FUN_00113124((char *)((char *)param_1),(undefined4 *)((undefined4 *)this_)));
                  if (local_40 != local_38) {
                    operator_delete(local_40);
                  }
                  if (local_58[0] != pppvVar6) {
                    operator_delete(local_58[0]);
                  }
                  if (*param_1 != (ostream)0x0) break;
                  glog_2524a8((undefined4 *)((undefined4 *)this_),
                              (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                              ,(undefined4)(0x24cd));
                  param_1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)this_)));
                  std____ostream_insert_char_std__char_traits_char
                            (param_1,"Assert failed: m_enable",0x17);
                  std____ostream_insert_char_std__char_traits_char
                            (param_1,
                             "DynamicCleaning::for_each_non_current_voxels log_3 failed : m_enable is false!"
                             ,0x4e);
                }
                unaff_r9 = (void ***)(*(void ****)(param_1 + 900));
                pppvVar5 = (void ***)((void ***)FUN_001018a0((byte *)(*(byte **)(param_1 + 0x380)),(byte *)((byte *)unaff_r9)));
                if ((unaff_r10 != (void ***)0x0) &&
                   (*(int *)(param_1 + 0x50) != *(int *)(param_1 + 0x54) && unaff_r9 != pppvVar5))
                break;
                glog_2524a8((undefined4 *)((undefined4 *)this_),
                            (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                            ,(undefined4)(0x24d0));
                poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)this_)));
                std____ostream_insert_char_std__char_traits_char
                          (poVar1,
                           "Assert failed: 0 != result && !(m_rooms_expand.empty() || checkVoxels)",
                           0x46);
                std____ostream_insert_char_std__char_traits_char
                          (poVar1,
                           "DynamicCleaning::for_each_non_current_voxels log_3 failed : there is no previousVoxels!"
                           ,0x57);
                std____ostream_insert_char_std__char_traits_char
                          (poVar1,"\npreviousVoxels == ",0x13);
                poVar1 = (ostream *)((ostream *)std__ostream__operator(poVar1,(int)unaff_r10));
                std____ostream_insert_char_std__char_traits_char
                          (poVar1," , m_rooms_expand.size() == ",0x1c);
                param_1 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar1));
                std____ostream_insert_char_std__char_traits_char
                          (param_1," , checkVoxels == ",0x12);
                std__ostream___M_insert_bool(SUB41(param_1,0));
              }
              FUN_001087ec((int)((int)param_1));
              FUN_0004b88c((uint *)((uint *)poVar1));
              psVar2 = (string *)((string *)std____cxx11__string__append((char *)poVar1));
              std____cxx11__string__string(this_,psVar2);
              unaff_r10 = (void ***)((void ***)FUN_00113124((char *)((char *)param_1),(undefined4 *)((undefined4 *)this_)));
              if (local_40 != local_38) {
                operator_delete(local_40);
              }
              if (local_58[0] != pppvVar6) {
                operator_delete(local_58[0]);
              }
              if (*param_1 != (ostream)0x0) break;
              glog_2524a8((undefined4 *)((undefined4 *)this_),
                          (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                          ,(undefined4)(0x24d6));
              param_1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)this_)));
              std____ostream_insert_char_std__char_traits_char
                        (param_1,"Assert failed: m_enable",0x17);
              std____ostream_insert_char_std__char_traits_char
                        (param_1,
                         "DynamicCleaning::for_each_non_current_voxels log_4 failed : m_enable is false!"
                         ,0x4e);
            }
            unaff_r9 = (void ***)(*(void ****)(param_1 + 900));
            pppvVar5 = (void ***)((void ***)FUN_001018a0((byte *)(*(byte **)(param_1 + 0x380)),(byte *)((byte *)unaff_r9)));
            if ((unaff_r10 != (void ***)0x0) &&
               (*(int *)(param_1 + 0x50) != *(int *)(param_1 + 0x54) && unaff_r9 != pppvVar5))
            break;
            glog_2524a8((undefined4 *)((undefined4 *)this_),
                        (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                        ,(undefined4)(0x24d9));
            poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)this_)));
            std____ostream_insert_char_std__char_traits_char
                      (poVar1,
                       "Assert failed: 0 != result && !(m_rooms_expand.empty() || checkVoxels)",0x46
                      );
            std____ostream_insert_char_std__char_traits_char
                      (poVar1,
                       "DynamicCleaning::for_each_non_current_voxels log_4 failed : there is no previousVoxels!"
                       ,0x57);
            std____ostream_insert_char_std__char_traits_char(poVar1,"\npreviousVoxels == ",0x13);
            poVar1 = (ostream *)((ostream *)std__ostream__operator(poVar1,(int)unaff_r10));
            std____ostream_insert_char_std__char_traits_char
                      (poVar1," , m_rooms_expand.size() == ",0x1c);
            param_1 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar1));
            std____ostream_insert_char_std__char_traits_char(param_1," , checkVoxels == ",0x12);
            std__ostream___M_insert_bool(SUB41(param_1,0));
          }
          FUN_001087ec((int)((int)param_1));
          FUN_0004b88c((uint *)((uint *)poVar1));
          psVar2 = (string *)((string *)std____cxx11__string__append((char *)poVar1));
          std____cxx11__string__string(this_,psVar2);
          unaff_r9 = (void ***)((void ***)FUN_00113124((char *)((char *)param_1),(undefined4 *)((undefined4 *)this_)));
          if (local_40 != local_38) {
            operator_delete(local_40);
          }
          if (local_58[0] != pppvVar6) {
            operator_delete(local_58[0]);
          }
          if (*param_1 != (ostream)0x0) break;
          glog_2524a8((undefined4 *)((undefined4 *)this_),
                      (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                      ,(undefined4)(0x24df));
          param_1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)this_)));
          std____ostream_insert_char_std__char_traits_char(param_1,"Assert failed: m_enable",0x17)
          ;
          std____ostream_insert_char_std__char_traits_char
                    (param_1,
                     "DynamicCleaning::for_each_non_current_voxels log_5 failed : m_enable is false!"
                     ,0x4e);
        }
        unaff_r10 = (void ***)(*(void ****)(param_1 + 900));
        pppvVar5 = (void ***)((void ***)FUN_001018a0((byte *)(*(byte **)(param_1 + 0x380)),(byte *)((byte *)unaff_r10)));
        if ((unaff_r9 == (void ***)0x0) ||
           (unaff_r10 == pppvVar5 || *(int *)(param_1 + 0x50) == *(int *)(param_1 + 0x54))) break;
        glog_2524a8((undefined4 *)((undefined4 *)this_),
                    (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                    ,(undefined4)(0x24e2));
        poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)this_)));
        std____ostream_insert_char_std__char_traits_char
                  (poVar1,
                   "Assert failed: !(0 != result && !(m_rooms_expand.empty() || checkVoxels))",0x49)
        ;
        std____ostream_insert_char_std__char_traits_char
                  (poVar1,
                   "DynamicCleaning::for_each_non_current_voxels log_5 failed : there is no previousVoxels!"
                   ,0x57);
        std____ostream_insert_char_std__char_traits_char(poVar1,"\npreviousVoxels == ",0x13);
        poVar1 = (ostream *)((ostream *)std__ostream__operator(poVar1,(int)unaff_r9));
        std____ostream_insert_char_std__char_traits_char
                  (poVar1," , m_rooms_expand.size() == ",0x1c);
        param_1 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar1));
        std____ostream_insert_char_std__char_traits_char(param_1," , checkVoxels == ",0x12);
        std__ostream___M_insert_bool(SUB41(param_1,0));
      }
      FUN_001087ec((int)((int)param_1));
      ceres_24f8a8((undefined4 *)((undefined4 *)this_),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                   ,(undefined4)(0x24e7));
      poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)this_)));
      std__operator(poVar4,"DynamicCleaning::for_each_non_current_voxels is ok!");
      ceres_24ff84((undefined4 *)((undefined4 *)this_));
      ceres_24f8a8((undefined4 *)((undefined4 *)this_),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                   ,(undefined4)(0x24eb));
      poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)this_)));
      std__operator(poVar4,
                      "/**********************test clip region with current region*********************/"
                     );
      ceres_24ff84((undefined4 *)((undefined4 *)this_));
      local_d0 = (void **)((void **)0x0);
      local_cc = (void **)((void **)0x0);
      local_c8[0] = (void *)((void *)0x0);
      FUN_0004b88c((uint *)((uint *)local_1b4));
      psVar2 = (string *)((string *)std____cxx11__string__append((char *)local_1b4));
      std____cxx11__string__string(this_,psVar2);
      FUN_001132c0((int)((int)param_1),(undefined4 *)((undefined4 *)this_),(int *)((int *)local_1c0));
      if (local_40 != local_38) {
        operator_delete(local_40);
      }
      if (local_b8 != local_198) {
        operator_delete(local_b8);
      }
      if (local_d0 != local_cc) break;
      glog_2524a8((undefined4 *)(local_1b8),
                  (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                  ,(undefined4)(0x24f0));
      poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_1b8)));
      std____ostream_insert_char_std__char_traits_char
                (poVar4,"Assert failed: !result.empty()",0x1e);
      std____ostream_insert_char_std__char_traits_char
                (poVar4,
                 "DynamicCleaning::clip_with_current_region log_1 failed : the intersection is empty!"
                 ,0x53);
      unaff_r9 = (void ***)(local_1b4);
LAB_00121f8a:
      glog_2524ee((undefined4)(local_1b8));
LAB_00121f90:
      glog_2524a8((undefined4 *)(local_188),
                  (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                  ,(undefined4)(0x24f5));
      poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_188)));
      std____ostream_insert_char_std__char_traits_char
                (poVar4,"Assert failed: !result.empty()",0x1e);
      std____ostream_insert_char_std__char_traits_char
                (poVar4,
                 "DynamicCleaning::clip_with_current_region log_2 failed : the intersection is empty!"
                 ,0x53);
      glog_2524ee((undefined4)(local_188));
LAB_00121fca:
      glog_2524a8((undefined4 *)(local_184),
                  (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                  ,(undefined4)(0x24fa));
      poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_184)));
      std____ostream_insert_char_std__char_traits_char
                (poVar4,"Assert failed: !result.empty()",0x1e);
      std____ostream_insert_char_std__char_traits_char
                (poVar4,
                 "DynamicCleaning::clip_with_current_region log_3 failed : the intersection is empty!"
                 ,0x53);
LAB_00121ffe:
      glog_2524ee((undefined4)(local_184));
LAB_00122004:
      this_ = (string *)(asStack_158);
      glog_2524a8((undefined4 *)((undefined4 *)this_),
                  (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                  ,(undefined4)(0x2511));
      param_1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)this_)));
      std____ostream_insert_char_std__char_traits_char
                (param_1,"Assert failed: !polygon.empty()",0x1f);
      std____ostream_insert_char_std__char_traits_char
                (param_1,
                 "DynamicCleaning::clip_with_previous_regions log_1 failed : the outPolygon is empty!"
                 ,0x53);
    }
    FUN_001087ec((int)((int)param_1));
    local_cc = (void **)(local_d0);
    FUN_0004b88c((uint *)((uint *)local_1a8));
    psVar2 = (string *)((string *)std____cxx11__string__append((char *)local_1a8));
    std____cxx11__string__string(this_,psVar2);
    FUN_001132c0((int)((int)param_1),(undefined4 *)((undefined4 *)this_),(int *)((int *)local_1c0));
    if (local_40 != local_38) {
      operator_delete(local_40);
    }
    if (local_a0[0] != local_194) {
      operator_delete(local_a0[0]);
    }
    unaff_r9 = (void ***)(local_1a8);
    if (local_d0 == local_cc) goto LAB_00121f90;
    FUN_001087ec((int)((int)param_1));
    local_cc = (void **)(local_d0);
    FUN_0004b88c((uint *)((uint *)local_1a4));
    psVar2 = (string *)((string *)std____cxx11__string__append((char *)local_1a4));
    std____cxx11__string__string(this_,psVar2);
    FUN_001132c0((int)((int)param_1),(undefined4 *)((undefined4 *)this_),(int *)((int *)local_1c0));
    if (local_40 != local_38) {
      operator_delete(local_40);
    }
    if (local_88[0] != local_190) {
      operator_delete(local_88[0]);
    }
    unaff_r9 = (void ***)(local_1a4);
    if (local_d0 == local_cc) goto LAB_00121fca;
    FUN_001087ec((int)((int)param_1));
    local_cc = (void **)(local_d0);
    FUN_0004b88c((uint *)((uint *)local_1bc));
    psVar2 = (string *)((string *)std____cxx11__string__append((char *)local_1bc));
    std____cxx11__string__string(this_,psVar2);
    FUN_001132c0((int)((int)param_1),(undefined4 *)((undefined4 *)this_),(int *)((int *)local_1c0));
    if (local_40 != local_38) {
      operator_delete(local_40);
    }
    if (local_70 != local_18c) {
      operator_delete(local_70);
    }
    if (local_d0 == local_cc) {
      glog_2524a8((undefined4 *)(local_1a0),
                  (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                  ,(undefined4)(0x24ff));
      poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_1a0)));
      std____ostream_insert_char_std__char_traits_char
                (poVar4,"Assert failed: !result.empty()",0x1e);
      std____ostream_insert_char_std__char_traits_char
                (poVar4,
                 "DynamicCleaning::clip_with_current_region log_4 failed : the intersection is empty!"
                 ,0x53);
      glog_2524ee((undefined4)(local_1a0));
LAB_00122076:
      glog_2524a8((undefined4 *)(&local_e8),
                  (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                  ,(undefined4)(0x2504));
      poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_e8)));
      std____ostream_insert_char_std__char_traits_char
                (poVar4,"Assert failed: !result.empty()",0x1e);
      std____ostream_insert_char_std__char_traits_char
                (poVar4,
                 "DynamicCleaning::clip_with_current_region log_5 failed : the intersection is empty!"
                 ,0x53);
      glog_2524ee((undefined4)(&local_e8));
      unaff_r9 = (void ***)(local_1bc);
LAB_001220b0:
      glog_2524a8((undefined4 *)(local_17c),
                  (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                  ,(undefined4)(0x2523));
      this_ = (string *)((string *)ceres_24ffcc((int)((int)local_17c)));
      std____ostream_insert_char_std__char_traits_char
                ((ostream *)this_,"Assert failed: !polygon.empty()",0x1f);
      std____ostream_insert_char_std__char_traits_char
                ((ostream *)this_,
                 "DynamicCleaning::clip_with_previous_regions log_3 failed : the outPolygon is empty!"
                 ,0x53);
LAB_001216ee:
      glog_2524ee((undefined4)(local_17c));
LAB_001216f4:
      glog_2524a8((undefined4 *)((undefined4 *)this_),
                  (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                  ,(undefined4)(0x2459));
      param_1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)this_)));
      std____ostream_insert_char_std__char_traits_char(param_1,"Assert failed: m_enable",0x17);
      std____ostream_insert_char_std__char_traits_char
                (param_1,"DynamicCleaning::for_each_voxels log_1 failed : m_enable is false!",0x42);
    }
    else {
      FUN_001087ec((int)((int)param_1));
      local_cc = (void **)(local_d0);
      FUN_0004b88c((uint *)((uint *)poVar1));
      psVar2 = (string *)((string *)std____cxx11__string__append((char *)poVar1));
      std____cxx11__string__string(this_,psVar2);
      FUN_001132c0((int)((int)param_1),(undefined4 *)((undefined4 *)this_),(int *)((int *)local_1c0));
      if (local_40 != local_38) {
        operator_delete(local_40);
      }
      if (local_58[0] != pppvVar6) {
        operator_delete(local_58[0]);
      }
      if (local_d0 == local_cc) goto LAB_00122076;
      FUN_001087ec((int)((int)param_1));
      local_cc = (void **)(local_d0);
      ceres_24f8a8((undefined4 *)((undefined4 *)this_),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                   ,(undefined4)(0x2507));
      poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)this_)));
      std__operator(poVar4,"DynamicCleaning::clip_with_current_region is ok!");
      ceres_24ff84((undefined4 *)((undefined4 *)this_));
      if (local_d0 != (void **)0x0) {
        operator_delete(local_d0);
      }
      ceres_24f8a8((undefined4 *)((undefined4 *)this_),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                   ,(undefined4)(0x250b));
      poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)this_)));
      std__operator(poVar4,
                      "/**********************test clip region with previous regions*********************/"
                     );
      ceres_24ff84((undefined4 *)((undefined4 *)this_));
      local_e8 = (void **)((void **)0x0);
      local_e4 = (void **)((void **)0x0);
      local_e0[0] = (void *)((void *)0x0);
      local_d0 = (void **)((void **)0x0);
      local_cc = (void **)((void **)0x0);
      local_c8[0] = (void *)((void *)0x0);
      FUN_0004b88c((uint *)((uint *)local_1b4));
      psVar2 = (string *)((string *)std____cxx11__string__append((char *)local_1b4));
      std____cxx11__string__string(this_,psVar2);
      FUN_0011db28((int)((int)param_1),(undefined4 *)((undefined4 *)this_),(float *)((float *)&local_e8),(int *)((int *)local_1c0));
      if (local_40 != local_38) {
        operator_delete(local_40);
      }
      if (local_b8 != local_198) {
        operator_delete(local_b8);
      }
      unaff_r9 = (void ***)(local_1b4);
      if (local_e8 == local_e4) goto LAB_00122004;
      if (local_d0 == local_cc) {
        ceres_24f8a8((undefined4 *)(appvStack_150),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                     ,(undefined4)(0x2513));
        poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)appvStack_150)));
        std__operator(poVar4,"log_1 there is no hole : outHoles is empty!");
        ceres_24ff84((undefined4 *)(appvStack_150));
      }
      FUN_001087ec((int)((int)param_1));
      local_e4 = (void **)(local_e8);
      FUN_0010827c((int *)((int *)local_1c0));
      FUN_0004b88c((uint *)((uint *)local_1a8));
      psVar2 = (string *)((string *)std____cxx11__string__append((char *)local_1a8));
      std____cxx11__string__string(this_,psVar2);
      FUN_0011db28((int)((int)param_1),(undefined4 *)((undefined4 *)this_),(float *)((float *)&local_e8),(int *)((int *)local_1c0));
      if (local_40 != local_38) {
        operator_delete(local_40);
      }
      if (local_a0[0] != local_194) {
        operator_delete(local_a0[0]);
      }
      unaff_r10 = (void ***)(local_1c0);
      if (local_e8 == local_e4) {
        glog_2524a8((undefined4 *)(&local_148),
                    (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                    ,(undefined4)(0x251a));
        poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_148)));
        std____ostream_insert_char_std__char_traits_char
                  (poVar4,"Assert failed: !polygon.empty()",0x1f);
        std____ostream_insert_char_std__char_traits_char
                  (poVar4,
                   "DynamicCleaning::clip_with_previous_regions log_2 failed : the outPolygon is empty!"
                   ,0x53);
        pppvVar5 = (void ***)(local_1a8);
LAB_0012167a:
        glog_2524ee((undefined4)(&local_148));
        unaff_r9 = (void ***)(pppvVar5);
LAB_00121680:
        glog_2524a8((undefined4 *)(local_13c),
                    (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                    ,(undefined4)(0x2446));
        poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_13c)));
        std____ostream_insert_char_std__char_traits_char
                  (poVar4,"Assert failed: !result.empty()",0x1e);
        std____ostream_insert_char_std__char_traits_char
                  (poVar4,
                   "DynamicCleaning::calc_voxels_by_region region_4 failed : voxels is empty!",0x49)
        ;
        glog_2524ee((undefined4)(local_13c));
LAB_001216ba:
        glog_2524a8((undefined4 *)(local_17c),
                    (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                    ,(undefined4)(0x244d));
        this_ = (string *)((string *)ceres_24ffcc((int)((int)local_17c)));
        std____ostream_insert_char_std__char_traits_char
                  ((ostream *)this_,"Assert failed: !result.empty()",0x1e);
        std____ostream_insert_char_std__char_traits_char
                  ((ostream *)this_,
                   "DynamicCleaning::calc_voxels_by_region region_5 failed : voxels is empty!",0x49)
        ;
        goto LAB_001216ee;
      }
      if (local_d0 == local_cc) {
        ceres_24f8a8((undefined4 *)(local_13c),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                     ,(undefined4)(0x251c));
        poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_13c)));
        std__operator(poVar4,"log_2 there is no hole : outHoles is empty!");
        ceres_24ff84((undefined4 *)(local_13c));
      }
      FUN_001087ec((int)((int)param_1));
      local_e4 = (void **)(local_e8);
      FUN_0010827c((int *)((int *)local_1c0));
      FUN_0004b88c((uint *)((uint *)local_1a4));
      psVar2 = (string *)((string *)std____cxx11__string__append((char *)local_1a4));
      std____cxx11__string__string(this_,psVar2);
      FUN_0011db28((int)((int)param_1),(undefined4 *)((undefined4 *)this_),(float *)((float *)&local_e8),(int *)((int *)local_1c0));
      if (local_40 != local_38) {
        operator_delete(local_40);
      }
      if (local_88[0] != local_190) {
        operator_delete(local_88[0]);
      }
      unaff_r9 = (void ***)(local_1a4);
      if (local_e8 == local_e4) goto LAB_001220b0;
      if (local_d0 == local_cc) {
        ceres_24f8a8((undefined4 *)(local_19c),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                     ,(undefined4)(0x2525));
        poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_19c)));
        std__operator(poVar4,"log_3 there is no hole : outHoles is empty!");
        ceres_24ff84((undefined4 *)(local_19c));
      }
      FUN_001087ec((int)((int)param_1));
      local_e4 = (void **)(local_e8);
      FUN_0010827c((int *)((int *)local_1c0));
      FUN_0004b88c((uint *)((uint *)local_1bc));
      psVar2 = (string *)((string *)std____cxx11__string__append((char *)local_1bc));
      std____cxx11__string__string(this_,psVar2);
      FUN_0011db28((int)((int)param_1),(undefined4 *)((undefined4 *)this_),(float *)((float *)&local_e8),(int *)((int *)local_1c0));
      if (local_40 != local_38) {
        operator_delete(local_40);
      }
      if (local_70 != local_18c) {
        operator_delete(local_70);
      }
      if (local_e8 == local_e4) {
        glog_2524a8((undefined4 *)(local_1b8),
                    (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                    ,(undefined4)(0x252c));
        poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_1b8)));
        std____ostream_insert_char_std__char_traits_char
                  (poVar4,"Assert failed: !polygon.empty()",0x1f);
        std____ostream_insert_char_std__char_traits_char
                  (poVar4,
                   "DynamicCleaning::clip_with_previous_regions log_4 failed : the outPolygon is empty!"
                   ,0x53);
        unaff_r9 = (void ***)(local_1bc);
        goto LAB_00121f8a;
      }
      if (local_d0 == local_cc) {
        ceres_24f8a8((undefined4 *)(local_188),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                     ,(undefined4)(0x252e));
        poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_188)));
        std__operator(poVar4,"log_4 there is no hole : outHoles is empty!");
        ceres_24ff84((undefined4 *)(local_188));
      }
      FUN_001087ec((int)((int)param_1));
      local_e4 = (void **)(local_e8);
      FUN_0010827c((int *)((int *)local_1c0));
      FUN_0004b88c((uint *)((uint *)poVar1));
      psVar2 = (string *)((string *)std____cxx11__string__append((char *)poVar1));
      std____cxx11__string__string(this_,psVar2);
      FUN_0011db28((int)((int)param_1),(undefined4 *)((undefined4 *)this_),(float *)((float *)&local_e8),(int *)((int *)local_1c0));
      if (local_40 != local_38) {
        operator_delete(local_40);
      }
      if (local_58[0] != pppvVar6) {
        operator_delete(local_58[0]);
      }
      if (local_e8 == local_e4) {
        glog_2524a8((undefined4 *)(local_184),
                    (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                    ,(undefined4)(0x2535));
        poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_184)));
        std____ostream_insert_char_std__char_traits_char
                  (poVar4,"Assert failed: !polygon.empty()",0x1f);
        std____ostream_insert_char_std__char_traits_char
                  (poVar4,
                   "DynamicCleaning::clip_with_previous_regions log_5 failed : the outPolygon is empty!"
                   ,0x53);
        unaff_r9 = (void ***)(local_1c0);
        goto LAB_00121ffe;
      }
      if (local_d0 == local_cc) {
        ceres_24f8a8((undefined4 *)(local_1a0),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                     ,(undefined4)(0x2537));
        poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_1a0)));
        std__operator(poVar4,"log_5 there is no hole : outHoles is empty!");
        ceres_24ff84((undefined4 *)(local_1a0));
      }
      FUN_001087ec((int)((int)param_1));
      local_e4 = (void **)(local_e8);
      FUN_0010827c((int *)((int *)local_1c0));
      ceres_24f8a8((undefined4 *)((undefined4 *)this_),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                   ,(undefined4)(0x253c));
      poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)this_)));
      std__operator(poVar4,"DynamicCleaning::clip_with_previous_regions is ok!");
      ceres_24ff84((undefined4 *)((undefined4 *)this_));
      FUN_00107da0((undefined4 *)(local_1c0));
      if (local_e8 != (void **)0x0) {
        operator_delete(local_e8);
      }
      ceres_24f8a8((undefined4 *)((undefined4 *)this_),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                   ,(undefined4)(0x2541));
      poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)this_)));
      std__operator(poVar4,"/**********************test get next region*********************/");
      ceres_24ff84((undefined4 *)((undefined4 *)this_));
      FUN_0004b88c((uint *)((uint *)poVar1));
      psVar2 = (string *)((string *)std____cxx11__string__append((char *)poVar1));
      std____cxx11__string__string(this_,psVar2);
      unaff_r9 = (void ***)((void ***)FUN_0011c8c4((byte *)((byte *)param_1),(undefined4 *)((undefined4 *)this_),(float *)((float *)local_1bc)));
      if (local_40 != local_38) {
        operator_delete(local_40);
      }
      if (local_58[0] != pppvVar6) {
        operator_delete(local_58[0]);
      }
      if (((unaff_r9 == (void ***)0x0) || (1e-05 <= ABS(BITCAST(float, local_70) + 0.65))) ||
         (1e-05 <= ABS(local_6c - 0.05))) {
        glog_2524a8((undefined4 *)((undefined4 *)this_),
                    (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                    ,(undefined4)(0x2547));
        param_1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)this_)));
        std____ostream_insert_char_std__char_traits_char
                  (param_1,
                   "Assert failed: result && abs(target.x - (-0.65f)) < 0.00001f && abs(target.y - (0.05f)) < 0.00001f"
                   ,0x62);
        std____ostream_insert_char_std__char_traits_char(param_1,"dyn_nex_1_normal fail",0x15);
      }
      else {
        FUN_001087ec((int)((int)param_1));
        FUN_0004b88c((uint *)((uint *)poVar1));
        psVar2 = (string *)((string *)std____cxx11__string__append((char *)poVar1));
        std____cxx11__string__string(this_,psVar2);
        unaff_r9 = (void ***)((void ***)FUN_0011c8c4((byte *)((byte *)param_1),(undefined4 *)((undefined4 *)this_),(float *)((float *)local_1bc)));
        if (local_40 != local_38) {
          operator_delete(local_40);
        }
        if (local_58[0] != pppvVar6) {
          operator_delete(local_58[0]);
        }
        if (unaff_r9 == (void ***)0x0) {
          FUN_001087ec((int)((int)param_1));
          FUN_0004b88c((uint *)((uint *)poVar1));
          psVar2 = (string *)((string *)std____cxx11__string__append((char *)poVar1));
          std____cxx11__string__string(this_,psVar2);
          unaff_r9 = (void ***)((void ***)FUN_0011c8c4((byte *)((byte *)param_1),(undefined4 *)((undefined4 *)this_),(float *)((float *)local_1bc)));
          if (local_40 != local_38) {
            operator_delete(local_40);
          }
          if (local_58[0] != pppvVar6) {
            operator_delete(local_58[0]);
          }
          if (((unaff_r9 == (void ***)0x0) || (1e-05 <= ABS(BITCAST(float, local_70) - 2.85))) ||
             (1e-05 <= ABS(local_6c - 0.95))) {
            glog_2524a8((undefined4 *)((undefined4 *)this_),
                        (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                        ,(undefined4)(0x254f));
            param_1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)this_)));
            std____ostream_insert_char_std__char_traits_char
                      (param_1,
                       "Assert failed: result && abs(target.x - (2.85f)) < 0.00001f && abs(target.y - (0.95f)) < 0.00001f"
                       ,0x61);
            std____ostream_insert_char_std__char_traits_char
                      (param_1,"dyn_nex_3_wallfollow_only fail",0x1e);
          }
          else {
            FUN_001087ec((int)((int)param_1));
            FUN_0004b88c((uint *)((uint *)poVar1));
            psVar2 = (string *)((string *)std____cxx11__string__append((char *)poVar1));
            std____cxx11__string__string(this_,psVar2);
            unaff_r9 = (void ***)((void ***)FUN_0011c8c4((byte *)((byte *)param_1),(undefined4 *)((undefined4 *)this_),(float *)((float *)local_1bc)))
            ;
            if (local_40 != local_38) {
              operator_delete(local_40);
            }
            if (local_58[0] != pppvVar6) {
              operator_delete(local_58[0]);
            }
            if (((unaff_r9 == (void ***)0x0) || (1e-05 <= ABS(BITCAST(float, local_70) + 10.6))) ||
               (1e-05 <= ABS(local_6c - 11.8))) {
              glog_2524a8((undefined4 *)((undefined4 *)this_),
                          (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                          ,(undefined4)(0x2553));
              param_1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)this_)));
              std____ostream_insert_char_std__char_traits_char
                        (param_1,
                         "Assert failed: result && abs(target.x - (-10.6f)) < 0.00001f && abs(target.y - (11.8f)) < 0.00001f"
                         ,0x62);
              std____ostream_insert_char_std__char_traits_char
                        (param_1,"dyn_nex_4_narrow_wf fail",0x18);
            }
            else {
              FUN_001087ec((int)((int)param_1));
              FUN_0004b88c((uint *)((uint *)poVar1));
              psVar2 = (string *)((string *)std____cxx11__string__append((char *)poVar1));
              std____cxx11__string__string(this_,psVar2);
              unaff_r9 = (void ***)((void ***)
                         FUN_0011c8c4((byte *)((byte *)param_1),(undefined4 *)((undefined4 *)this_),(float *)((float *)local_1bc)));
              if (local_40 != local_38) {
                operator_delete(local_40);
              }
              if (local_58[0] != pppvVar6) {
                operator_delete(local_58[0]);
              }
              if (((unaff_r9 == (void ***)0x0) || (1e-05 <= ABS(BITCAST(float, local_70) + 0.65))) ||
                 (1e-05 <= ABS(local_6c - 6.95))) {
                glog_2524a8((undefined4 *)((undefined4 *)this_),
                            (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                            ,(undefined4)(0x2557));
                param_1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)this_)));
                std____ostream_insert_char_std__char_traits_char
                          (param_1,
                           "Assert failed: result && abs(target.x - (-0.65f)) < 0.00001f && abs(target.y - (6.95f)) < 0.00001f"
                           ,0x62);
                std____ostream_insert_char_std__char_traits_char
                          (param_1,"dyn_nex_5_near_robot fail",0x19);
              }
              else {
                FUN_001087ec((int)((int)param_1));
                FUN_0004b88c((uint *)((uint *)poVar1));
                psVar2 = (string *)((string *)std____cxx11__string__append((char *)poVar1));
                std____cxx11__string__string(this_,psVar2);
                unaff_r9 = (void ***)((void ***)
                           FUN_0011c8c4((byte *)((byte *)param_1),(undefined4 *)((undefined4 *)this_),(float *)((float *)local_1bc)));
                if (local_40 != local_38) {
                  operator_delete(local_40);
                }
                if (local_58[0] != pppvVar6) {
                  operator_delete(local_58[0]);
                }
                if (((unaff_r9 == (void ***)0x0) || (1e-05 <= ABS(BITCAST(float, local_70) - 2.25))) ||
                   (1e-05 <= ABS(local_6c + 1.5))) {
                  glog_2524a8((undefined4 *)((undefined4 *)this_),
                              (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                              ,(undefined4)(0x255b));
                  param_1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)this_)));
                  std____ostream_insert_char_std__char_traits_char
                            (param_1,
                             "Assert failed: result && abs(target.x - (2.25f)) < 0.00001f && abs(target.y - (-1.5f)) < 0.00001f"
                             ,0x61);
                  std____ostream_insert_char_std__char_traits_char
                            (param_1,"dyn_nex_6_near_robot fail",0x19);
                }
                else {
                  FUN_001087ec((int)((int)param_1));
                  FUN_0004b88c((uint *)((uint *)poVar1));
                  psVar2 = (string *)((string *)std____cxx11__string__append((char *)poVar1));
                  std____cxx11__string__string(this_,psVar2);
                  poVar1 = (ostream *)((ostream *)
                           FUN_0011c8c4((byte *)((byte *)param_1),(undefined4 *)((undefined4 *)this_),(float *)((float *)local_1bc)));
                  if (local_40 != local_38) {
                    operator_delete(local_40);
                  }
                  if (local_58[0] != pppvVar6) {
                    operator_delete(local_58[0]);
                  }
                  if (((poVar1 != (ostream *)0x0) && (ABS(BITCAST(float, local_70) + 4.8) < 1e-05)) &&
                     (ABS(local_6c - 1.65) < 1e-05)) {
                    FUN_001087ec((int)((int)param_1));
                    ceres_24f8a8((undefined4 *)((undefined4 *)this_),
                                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                                 ,(undefined4)(0x2562));
                    poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)this_)));
                    std__operator(poVar1,"DynamicCleaning::get_next_region is ok!");
                    ceres_24ff84((undefined4 *)((undefined4 *)this_));
                    ceres_24f8a8((undefined4 *)((undefined4 *)this_),
                                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                                 ,(undefined4)(0x2565));
                    poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)this_)));
                    std__operator(poVar1,"DynamicCleaning::run_tests finish");
                    ceres_24ff84((undefined4 *)((undefined4 *)this_));
                    return;
                  }
                  glog_2524a8((undefined4 *)((undefined4 *)this_),
                              (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                              ,(undefined4)(0x255f));
                  param_1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)this_)));
                  std____ostream_insert_char_std__char_traits_char
                            (param_1,
                             "Assert failed: result && abs(target.x - (-4.8f)) < 0.00001f && abs(target.y - (1.65f)) < 0.00001f"
                             ,0x61);
                  std____ostream_insert_char_std__char_traits_char
                            (param_1,"dyn_nex_7_unclear_wall fail",0x1b);
                }
              }
            }
          }
        }
        else {
          glog_2524a8((undefined4 *)((undefined4 *)this_),
                      (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
                      ,(undefined4)(0x254b));
          param_1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)this_)));
          std____ostream_insert_char_std__char_traits_char(param_1,"Assert failed: !result",0x16);
          std____ostream_insert_char_std__char_traits_char
                    (param_1,"dyn_nex_2_with_dropped fail",0x1b);
        }
      }
    }
  } while( true );
}

