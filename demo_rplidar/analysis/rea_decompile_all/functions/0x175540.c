// rea decompile_all
// name: FUN_00175540
// address: 0x175540
// body: available
// range: 0x11f96c-0x1206bf inclusive
// range: 0x12076c-0x120d71 inclusive
// range: 0x120e0c-0x121245 inclusive
// range: 0x1212d0-0x122177 inclusive
// range: 0x175540-0x175593 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00175540(void)

{
  ostream *poVar1;
  string *psVar2;
  int iVar3;
  ostream *poVar4;
  undefined4 **ppuVar5;
  undefined4 **ppuVar6;
  char *pcVar7;
  string *this;
  undefined4 **ppuVar8;
  undefined4 **unaff_r9;
  undefined4 **unaff_r10;
  undefined4 **local_1c0;
  undefined4 **local_1bc;
  void **local_1b8;
  undefined4 **local_1b4;
  undefined4 **local_1a8;
  undefined4 **local_1a4;
  void **local_1a0;
  undefined4 **local_19c;
  undefined4 *local_198;
  undefined4 *local_194;
  undefined4 *local_190;
  undefined4 *local_18c;
  void **local_188;
  void **local_184;
  undefined4 **local_17c;
  string asStack_178 [8];
  string asStack_170 [8];
  string asStack_168 [8];
  string asStack_160 [8];
  string asStack_158 [8];
  undefined4 *apuStack_150 [2];
  void *local_148;
  undefined4 local_144;
  undefined4 local_140;
  void *local_13c [3];
  undefined4 *local_130 [3];
  undefined4 *local_124 [3];
  void *local_118;
  void *local_114;
  undefined4 local_110;
  void *local_10c [3];
  void *local_100 [3];
  void *local_f4 [3];
  undefined4 *local_e8;
  undefined4 *local_e4;
  undefined4 local_e0 [4];
  undefined4 *local_d0;
  undefined4 *local_cc;
  undefined4 local_c8 [4];
  undefined4 *local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 *local_ac;
  undefined4 *local_a8;
  int local_a4;
  undefined4 *local_a0 [2];
  undefined4 local_98 [4];
  undefined4 *local_88 [2];
  undefined4 local_80 [4];
  undefined4 *local_70;
  float local_6c;
  undefined4 local_68 [4];
  undefined4 **local_58 [2];
  undefined4 *local_50 [4];
  undefined4 *local_40;
  undefined4 local_3c;
  undefined4 local_38 [5];
  
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_00480d1c << 0x1f)) &&
     (iVar3 = __cxa_guard_acquire(&DAT_00480d1c), iVar3 != 0)) {
    FUN_00108cac(&DAT_00480d20);
    __cxa_guard_release(&DAT_00480d1c);
    __aeabi_atexit(&DAT_00480d20,FUN_00109178 + 1,&DAT_004687e8);
  }
  pcVar7 = &DAT_00480d20;
  this = (string *)&local_40;
  FUN_0024f8a8(this,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
               ,0x23e0);
  poVar1 = (ostream *)FUN_0024ffcc(this);
  std::operator<<(poVar1,"/**********************test calculate dynamic room*********************/")
  ;
  FUN_0024ff84(this);
  local_148 = (void *)0x0;
  local_144 = 0;
  local_140 = 0;
  FUN_0004b88c(&local_e8);
  psVar2 = (string *)std::__cxx11::string::append((char *)&local_e8);
  std::__cxx11::string::string(this,psVar2);
  FUN_00108754(local_13c,&local_148);
  iVar3 = FUN_0011f684(&DAT_00480d20,this,local_13c);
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
    this = asStack_178;
    FUN_002524a8(this,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                 ,0x23e5);
    pcVar7 = (char *)FUN_0024ffcc(this);
    std::__ostream_insert<char,std::char_traits<char>>
              ((ostream *)pcVar7,"Assert failed: result",0x15);
    std::__ostream_insert<char,std::char_traits<char>>
              ((ostream *)pcVar7,"DynamicCleaning::calc_dynamic_room log_1 failed : result == false"
               ,0x41);
    poVar1 = (ostream *)0x0;
    ppuVar8 = &local_e8;
    goto LAB_00120c58;
  }
  FUN_001087ec(&DAT_00480d20);
  local_1c0 = &local_d0;
  FUN_0004b88c(local_1c0);
  psVar2 = (string *)std::__cxx11::string::append((char *)local_1c0);
  local_17c = local_130;
  std::__cxx11::string::string(this,psVar2);
  FUN_00108754(local_17c,&local_148);
  iVar3 = FUN_0011f684(&DAT_00480d20,this,local_17c);
  if (local_130[0] != (undefined4 *)0x0) {
    operator_delete(local_130[0]);
  }
  if (local_40 != local_38) {
    operator_delete(local_40);
  }
  if (local_d0 != local_c8) {
    operator_delete(local_d0);
  }
  ppuVar8 = local_17c;
  if (iVar3 == 0) {
    this = asStack_170;
    FUN_002524a8(this,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                 ,0x23e9);
    pcVar7 = (char *)FUN_0024ffcc(this);
    std::__ostream_insert<char,std::char_traits<char>>
              ((ostream *)pcVar7,"Assert failed: result",0x15);
    std::__ostream_insert<char,std::char_traits<char>>
              ((ostream *)pcVar7,"DynamicCleaning::calc_dynamic_room log_2 failed : result == false"
               ,0x41);
    poVar1 = (ostream *)0x0;
    goto LAB_00120c58;
  }
  FUN_001087ec(&DAT_00480d20);
  local_1b4 = &local_b8;
  FUN_0004b88c(local_1b4);
  psVar2 = (string *)std::__cxx11::string::append((char *)local_1b4);
  ppuVar5 = local_124;
  std::__cxx11::string::string(this,psVar2);
  FUN_00108754(ppuVar5,&local_148);
  FUN_0011f684(&DAT_00480d20,this,ppuVar5);
  if (local_124[0] != (undefined4 *)0x0) {
    operator_delete(local_124[0]);
  }
  if (local_40 != local_38) {
    operator_delete(local_40);
  }
  local_198 = &local_b0;
  if (local_b8 != local_198) {
    operator_delete(local_b8);
  }
  FUN_001087ec(&DAT_00480d20);
  local_1a8 = local_a0;
  FUN_0004b88c(local_1a8);
  psVar2 = (string *)std::__cxx11::string::append((char *)local_1a8);
  local_1b8 = &local_118;
  std::__cxx11::string::string(this,psVar2);
  FUN_00108754(local_1b8,&local_148);
  iVar3 = FUN_0011f684(&DAT_00480d20,this,local_1b8);
  if (local_118 != (void *)0x0) {
    operator_delete(local_118);
  }
  if (local_40 != local_38) {
    operator_delete(local_40);
  }
  local_194 = local_98;
  if (local_a0[0] != local_194) {
    operator_delete(local_a0[0]);
  }
  local_19c = ppuVar5;
  if (iVar3 == 0) {
    this = asStack_168;
    FUN_002524a8(this,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                 ,0x23f1);
    pcVar7 = (char *)FUN_0024ffcc(this);
    std::__ostream_insert<char,std::char_traits<char>>
              ((ostream *)pcVar7,"Assert failed: result",0x15);
    std::__ostream_insert<char,std::char_traits<char>>
              ((ostream *)pcVar7,"DynamicCleaning::calc_dynamic_room log_4 failed : result == false"
               ,0x41);
    poVar1 = (ostream *)0x0;
    goto LAB_00120c58;
  }
  FUN_001087ec(&DAT_00480d20);
  local_1a4 = local_88;
  FUN_0004b88c(local_1a4);
  psVar2 = (string *)std::__cxx11::string::append((char *)local_1a4);
  local_188 = local_10c;
  std::__cxx11::string::string(this,psVar2);
  FUN_00108754(local_188,&local_148);
  iVar3 = FUN_0011f684(&DAT_00480d20,this,local_188);
  if (local_10c[0] != (void *)0x0) {
    operator_delete(local_10c[0]);
  }
  if (local_40 != local_38) {
    operator_delete(local_40);
  }
  local_190 = local_80;
  if (local_88[0] != local_190) {
    operator_delete(local_88[0]);
  }
  if (iVar3 == 0) {
    this = asStack_160;
    FUN_002524a8(this,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                 ,0x23f5);
    pcVar7 = (char *)FUN_0024ffcc(this);
    std::__ostream_insert<char,std::char_traits<char>>
              ((ostream *)pcVar7,"Assert failed: result",0x15);
    std::__ostream_insert<char,std::char_traits<char>>
              ((ostream *)pcVar7,"DynamicCleaning::calc_dynamic_room log_5 failed : result == false"
               ,0x41);
    poVar1 = (ostream *)0x0;
    goto LAB_00120c58;
  }
  FUN_001087ec(&DAT_00480d20);
  ppuVar6 = &local_70;
  FUN_0004b88c(ppuVar6);
  psVar2 = (string *)std::__cxx11::string::append((char *)ppuVar6);
  local_184 = local_100;
  std::__cxx11::string::string(this,psVar2);
  FUN_00108754(local_184,&local_148);
  poVar1 = (ostream *)FUN_0011f684(&DAT_00480d20,this,local_184);
  if (local_100[0] != (void *)0x0) {
    operator_delete(local_100[0]);
  }
  if (local_40 != local_38) {
    operator_delete(local_40);
  }
  local_18c = local_68;
  if (local_70 != local_18c) {
    operator_delete(local_70);
  }
  local_1bc = ppuVar6;
  if (poVar1 != (ostream *)0x0) {
    this = asStack_158;
    FUN_002524a8(this,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                 ,0x23f9);
    pcVar7 = (char *)FUN_0024ffcc(this);
    std::__ostream_insert<char,std::char_traits<char>>
              ((ostream *)pcVar7,"Assert failed: !result",0x16);
    std::__ostream_insert<char,std::char_traits<char>>
              ((ostream *)pcVar7,"DynamicCleaning::calc_dynamic_room 2563 failed : result == false",
               0x40);
    goto LAB_00120c58;
  }
  FUN_001087ec(&DAT_00480d20);
  poVar1 = (ostream *)local_58;
  FUN_0004b88c(poVar1);
  psVar2 = (string *)std::__cxx11::string::append((char *)poVar1);
  local_1a0 = local_f4;
  std::__cxx11::string::string(this,psVar2);
  FUN_00108754(local_1a0,&local_148);
  iVar3 = FUN_0011f684(&DAT_00480d20,this,local_1a0);
  if (local_f4[0] != (void *)0x0) {
    operator_delete(local_f4[0]);
  }
  if (local_40 != local_38) {
    operator_delete(local_40);
  }
  ppuVar8 = local_50;
  if (local_58[0] != ppuVar8) {
    operator_delete(local_58[0]);
  }
  if (iVar3 == 0) {
    FUN_002524a8(apuStack_150,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                 ,0x23fe);
    poVar4 = (ostream *)FUN_0024ffcc(apuStack_150);
    std::__ostream_insert<char,std::char_traits<char>>(poVar4,"Assert failed: result",0x15);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar4,"DynamicCleaning::calc_dynamic_room 3018 failed : resutl == false",0x40);
LAB_001215d0:
    unaff_r9 = apuStack_150;
    FUN_002524ee(unaff_r9);
  }
  else {
    FUN_001087ec(&DAT_00480d20);
    FUN_0024f8a8(this,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                 ,0x2404);
    poVar4 = (ostream *)FUN_0024ffcc(this);
    std::operator<<(poVar4,"DynamicCleaning::calc_dynamic_room is ok!");
    FUN_0024ff84(this);
    if (local_148 != (void *)0x0) {
      operator_delete(local_148);
    }
    FUN_0024f8a8(this,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                 ,0x2428);
    poVar4 = (ostream *)FUN_0024ffcc(this);
    std::operator<<(poVar4,
                    "/**********************test calculate voxels by region*********************/");
    FUN_0024ff84(this);
    local_40 = (undefined4 *)0x42480000;
    local_3c = 0x43340000;
    local_ac = &local_b4;
    local_118 = (void *)0x0;
    local_114 = (void *)0x0;
    local_110 = 0;
    local_b4 = 0;
    local_a4 = 0;
    local_b0 = 0;
    local_a8 = local_ac;
    FUN_0007a854(local_1b8,this);
    local_40 = (undefined4 *)0x43340000;
    local_3c = 0x43200000;
    FUN_0010c3c4(local_1b8,this);
    local_40 = (undefined4 *)0x42f00000;
    local_3c = 0x42480000;
    FUN_0010c3c4(local_1b8,this);
    FUN_0010822c(local_188,local_1b8);
    uRam00480d24 = 0x3d4ccccd;
    FUN_00109e50(local_1a8,&DAT_00480d20,local_188);
    FUN_001087b4(local_1b4,local_1a8);
    FUN_0002fc74(local_1a8,local_98[0]);
    if (local_10c[0] != (void *)0x0) {
      operator_delete(local_10c[0]);
    }
    unaff_r9 = local_1a8;
    if (local_a4 != 0) {
      local_114 = local_118;
      local_40 = (undefined4 *)0xc2480000;
      local_3c = 0x43340000;
      FUN_0010c3c4(local_1b8,this);
      local_40 = (undefined4 *)0x43340000;
      local_3c = 0x43200000;
      FUN_0010c3c4(local_1b8,this);
      local_40 = (undefined4 *)0x42f00000;
      local_3c = 0x42480000;
      FUN_0010c3c4(local_1b8,this);
      FUN_0010822c(local_184,local_1b8);
      uRam00480d24 = 0x3d4ccccd;
      FUN_00109e50(local_1a4,&DAT_00480d20,local_184);
      FUN_001087b4(local_1b4,local_1a4);
      FUN_0002fc74(local_1a4,local_80[0]);
      if (local_100[0] != (void *)0x0) {
        operator_delete(local_100[0]);
      }
      if (local_a4 != 0) {
        local_114 = local_118;
        local_40 = (undefined4 *)0x42480000;
        local_3c = 0x43340000;
        FUN_0010c3c4(local_1b8,this);
        local_40 = (undefined4 *)0x43340000;
        local_3c = 0xc3200000;
        FUN_0010c3c4(local_1b8,this);
        local_40 = (undefined4 *)0x42f00000;
        local_3c = 0x42480000;
        FUN_0010c3c4(local_1b8,this);
        FUN_0010822c(local_1a0,local_1b8);
        uRam00480d24 = 0x3d4ccccd;
        FUN_00109e50(ppuVar6,&DAT_00480d20,local_1a0);
        FUN_001087b4(local_1b4,ppuVar6);
        FUN_0002fc74(ppuVar6,local_68[0]);
        if (local_f4[0] != (void *)0x0) {
          operator_delete(local_f4[0]);
        }
        if (local_a4 == 0) {
          FUN_002524a8(&local_148,
                       "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                       ,0x243f);
          poVar4 = (ostream *)FUN_0024ffcc(&local_148);
          std::__ostream_insert<char,std::char_traits<char>>
                    (poVar4,"Assert failed: !result.empty()",0x1e);
          std::__ostream_insert<char,std::char_traits<char>>
                    (poVar4,
                     "DynamicCleaning::calc_voxels_by_region region_3 failed : voxels is empty!",
                     0x49);
          goto LAB_0012167a;
        }
        local_114 = local_118;
        local_40 = (undefined4 *)0x42480000;
        local_3c = 0x43340000;
        FUN_0010c3c4(local_1b8,this);
        local_40 = (undefined4 *)0x43340000;
        local_3c = 0x43200000;
        FUN_0010c3c4(local_1b8,this);
        local_40 = (undefined4 *)0xc2f00000;
        local_3c = 0x42480000;
        FUN_0010c3c4(local_1b8,this);
        FUN_0010822c(&local_e8,local_1b8);
        uRam00480d24 = 0x3d4ccccd;
        FUN_00109e50(poVar1,&DAT_00480d20,&local_e8);
        FUN_001087b4(local_1b4,poVar1);
        FUN_0002fc74(poVar1,local_50[0]);
        if (local_e8 != (undefined4 *)0x0) {
          operator_delete(local_e8);
        }
        ppuVar6 = &local_e8;
        if (local_a4 == 0) goto LAB_00121680;
        local_114 = local_118;
        local_40 = (undefined4 *)0x42480000;
        local_3c = 0x43340000;
        FUN_0010c3c4(local_1b8,this);
        local_40 = (undefined4 *)0x43340000;
        local_3c = 0x43200000;
        FUN_0010c3c4(local_1b8,this);
        local_40 = (undefined4 *)0xc2f00000;
        local_3c = 0xc2480000;
        FUN_0010c3c4(local_1b8,this);
        FUN_0010822c(local_1c0,local_1b8);
        uRam00480d24 = 0x3d4ccccd;
        FUN_00109e50(this,&DAT_00480d20,local_1c0);
        FUN_001087b4(local_1b4,this);
        FUN_0002fc74(this,local_38[0]);
        if (local_d0 != (undefined4 *)0x0) {
          operator_delete(local_d0);
        }
        ppuVar6 = local_1c0;
        if (local_a4 == 0) goto LAB_001216ba;
        local_114 = local_118;
        FUN_0024f8a8(ppuVar5,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                     ,0x244f);
        poVar4 = (ostream *)FUN_0024ffcc(ppuVar5);
        std::operator<<(poVar4,"DynamicCleaning::calc_voxels_by_region is ok!");
        FUN_0024ff84(ppuVar5);
        FUN_0002fc74(local_1b4,local_b0);
        if (local_118 != (void *)0x0) {
          operator_delete(local_118);
        }
        FUN_0024f8a8(this,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                     ,0x2453);
        poVar4 = (ostream *)FUN_0024ffcc(this);
        std::operator<<(poVar4,"/**********************test for each voxels*********************/");
        FUN_0024ff84(this);
        FUN_0004b88c(poVar1);
        psVar2 = (string *)std::__cxx11::string::append((char *)poVar1);
        std::__cxx11::string::string(this,psVar2);
        iVar3 = FUN_00112c8c(&DAT_00480d20,this);
        if (local_40 != local_38) {
          operator_delete(local_40);
        }
        if (local_58[0] != ppuVar8) {
          operator_delete(local_58[0]);
        }
        unaff_r9 = ppuRam004810a4;
        if (DAT_00480d20 == '\0') goto LAB_001216f4;
        unaff_r10 = (undefined4 **)FUN_001017fc(uRam004810a0,ppuRam004810a4);
        if (iVar3 == 0 || unaff_r9 == unaff_r10) {
          FUN_002524a8(this,
                       "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                       ,0x245c);
          poVar4 = (ostream *)FUN_0024ffcc(this);
          std::__ostream_insert<char,std::char_traits<char>>
                    (poVar4,"Assert failed: 0 != result && !checkVoxels",0x2a);
          std::__ostream_insert<char,std::char_traits<char>>
                    (poVar4,
                     "DynamicCleaning::for_each_voxels log_1 failed : there is no currentVoxels!",
                     0x4a);
          std::__ostream_insert<char,std::char_traits<char>>(poVar4,"\ncurrentVoxels == ",0x12);
          pcVar7 = (char *)std::ostream::operator<<(poVar4,iVar3);
          std::__ostream_insert<char,std::char_traits<char>>
                    ((ostream *)pcVar7," , checkVoxels == ",0x12);
          std::ostream::_M_insert<bool>(SUB41(pcVar7,0));
        }
        else {
          FUN_001087ec(&DAT_00480d20);
          FUN_0004b88c(poVar1);
          psVar2 = (string *)std::__cxx11::string::append((char *)poVar1);
          std::__cxx11::string::string(this,psVar2);
          iVar3 = FUN_00112c8c(&DAT_00480d20,this);
          if (local_40 != local_38) {
            operator_delete(local_40);
          }
          if (local_58[0] != ppuVar8) {
            operator_delete(local_58[0]);
          }
          ppuVar5 = ppuRam004810a4;
          if (DAT_00480d20 == '\0') {
            FUN_002524a8(this,
                         "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                         ,0x2461);
            pcVar7 = (char *)FUN_0024ffcc(this);
            std::__ostream_insert<char,std::char_traits<char>>
                      ((ostream *)pcVar7,"Assert failed: m_enable",0x17);
            std::__ostream_insert<char,std::char_traits<char>>
                      ((ostream *)pcVar7,
                       "DynamicCleaning::for_each_voxels log_2 failed : m_enable is false!",0x42);
          }
          else {
            unaff_r10 = (undefined4 **)FUN_001017fc(uRam004810a0,ppuRam004810a4);
            if (iVar3 == 0 || ppuVar5 == unaff_r10) {
              FUN_002524a8(this,
                           "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                           ,0x2464);
              poVar4 = (ostream *)FUN_0024ffcc(this);
              std::__ostream_insert<char,std::char_traits<char>>
                        (poVar4,"Assert failed: 0 != result && !checkVoxels",0x2a);
              std::__ostream_insert<char,std::char_traits<char>>
                        (poVar4,
                         "DynamicCleaning::for_each_voxels log_2 failed : there is no currentVoxels!"
                         ,0x4a);
              std::__ostream_insert<char,std::char_traits<char>>(poVar4,"\ncurrentVoxels == ",0x12);
              pcVar7 = (char *)std::ostream::operator<<(poVar4,iVar3);
              std::__ostream_insert<char,std::char_traits<char>>
                        ((ostream *)pcVar7," , checkVoxels == ",0x12);
              std::ostream::_M_insert<bool>(SUB41(pcVar7,0));
              unaff_r9 = ppuVar5;
            }
            else {
              FUN_001087ec(&DAT_00480d20);
              FUN_0004b88c(poVar1);
              psVar2 = (string *)std::__cxx11::string::append((char *)poVar1);
              std::__cxx11::string::string(this,psVar2);
              unaff_r10 = (undefined4 **)FUN_00112c8c(&DAT_00480d20,this);
              if (local_40 != local_38) {
                operator_delete(local_40);
              }
              if (local_58[0] != ppuVar8) {
                operator_delete(local_58[0]);
              }
              unaff_r9 = ppuRam004810a4;
              if (DAT_00480d20 == '\0') {
                FUN_002524a8(this,
                             "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                             ,0x2469);
                pcVar7 = (char *)FUN_0024ffcc(this);
                std::__ostream_insert<char,std::char_traits<char>>
                          ((ostream *)pcVar7,"Assert failed: m_enable",0x17);
                std::__ostream_insert<char,std::char_traits<char>>
                          ((ostream *)pcVar7,
                           "DynamicCleaning::for_each_voxels log_3 failed : m_enable is false!",0x42
                          );
                unaff_r9 = ppuVar5;
              }
              else {
                ppuVar5 = (undefined4 **)FUN_001017fc(uRam004810a0,ppuRam004810a4);
                if (unaff_r10 == (undefined4 **)0x0 || ppuVar5 == unaff_r9) {
                  FUN_002524a8(this,
                               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                               ,0x246c);
                  poVar4 = (ostream *)FUN_0024ffcc(this);
                  std::__ostream_insert<char,std::char_traits<char>>
                            (poVar4,"Assert failed: 0 != result && !checkVoxels",0x2a);
                  std::__ostream_insert<char,std::char_traits<char>>
                            (poVar4,
                             "DynamicCleaning::for_each_voxels log_3 failed : there is no currentVoxels!"
                             ,0x4a);
                  std::__ostream_insert<char,std::char_traits<char>>
                            (poVar4,"\ncurrentVoxels == ",0x12);
                  pcVar7 = (char *)std::ostream::operator<<(poVar4,(int)unaff_r10);
                  std::__ostream_insert<char,std::char_traits<char>>
                            ((ostream *)pcVar7," , checkVoxels == ",0x12);
                  std::ostream::_M_insert<bool>(SUB41(pcVar7,0));
                }
                else {
                  FUN_001087ec(&DAT_00480d20);
                  FUN_0004b88c(poVar1);
                  psVar2 = (string *)std::__cxx11::string::append((char *)poVar1);
                  std::__cxx11::string::string(this,psVar2);
                  unaff_r10 = (undefined4 **)FUN_00112c8c(&DAT_00480d20,this);
                  if (local_40 != local_38) {
                    operator_delete(local_40);
                  }
                  if (local_58[0] != ppuVar8) {
                    operator_delete(local_58[0]);
                  }
                  ppuVar5 = ppuRam004810a4;
                  if (DAT_00480d20 == '\0') {
                    FUN_002524a8(this,
                                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                                 ,0x2471);
                    pcVar7 = (char *)FUN_0024ffcc(this);
                    std::__ostream_insert<char,std::char_traits<char>>
                              ((ostream *)pcVar7,"Assert failed: m_enable",0x17);
                    std::__ostream_insert<char,std::char_traits<char>>
                              ((ostream *)pcVar7,
                               "DynamicCleaning::for_each_voxels log_4 failed : m_enable is false!",
                               0x42);
                  }
                  else {
                    ppuVar6 = (undefined4 **)FUN_001017fc(uRam004810a0,ppuRam004810a4);
                    if (unaff_r10 == (undefined4 **)0x0 || ppuVar6 == ppuVar5) {
                      FUN_002524a8(this,
                                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                                   ,0x2474);
                      poVar4 = (ostream *)FUN_0024ffcc(this);
                      std::__ostream_insert<char,std::char_traits<char>>
                                (poVar4,"Assert failed: 0 != result && !checkVoxels",0x2a);
                      std::__ostream_insert<char,std::char_traits<char>>
                                (poVar4,
                                 "DynamicCleaning::for_each_voxels log_4 failed : there is no currentVoxels!"
                                 ,0x4a);
                      std::__ostream_insert<char,std::char_traits<char>>
                                (poVar4,"\ncurrentVoxels == ",0x12);
                      pcVar7 = (char *)std::ostream::operator<<(poVar4,(int)unaff_r10);
                      std::__ostream_insert<char,std::char_traits<char>>
                                ((ostream *)pcVar7," , checkVoxels == ",0x12);
                      std::ostream::_M_insert<bool>(SUB41(pcVar7,0));
                      unaff_r9 = ppuVar5;
                    }
                    else {
                      FUN_001087ec(&DAT_00480d20);
                      FUN_0004b88c(poVar1);
                      psVar2 = (string *)std::__cxx11::string::append((char *)poVar1);
                      std::__cxx11::string::string(this,psVar2);
                      iVar3 = FUN_00112c8c(&DAT_00480d20,this);
                      if (local_40 != local_38) {
                        operator_delete(local_40);
                      }
                      if (local_58[0] != ppuVar8) {
                        operator_delete(local_58[0]);
                      }
                      unaff_r9 = ppuRam004810a4;
                      if (DAT_00480d20 == '\0') {
                        FUN_002524a8(this,
                                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                                     ,0x2479);
                        pcVar7 = (char *)FUN_0024ffcc(this);
                        std::__ostream_insert<char,std::char_traits<char>>
                                  ((ostream *)pcVar7,"Assert failed: m_enable",0x17);
                        std::__ostream_insert<char,std::char_traits<char>>
                                  ((ostream *)pcVar7,
                                   "DynamicCleaning::for_each_voxels log_5 failed : m_enable is false!"
                                   ,0x42);
                        unaff_r9 = ppuVar5;
                      }
                      else {
                        unaff_r10 = (undefined4 **)FUN_001017fc(uRam004810a0,ppuRam004810a4);
                        if (iVar3 == 0 || unaff_r10 == unaff_r9) {
                          FUN_002524a8(this,
                                       "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                                       ,0x247c);
                          poVar4 = (ostream *)FUN_0024ffcc(this);
                          std::__ostream_insert<char,std::char_traits<char>>
                                    (poVar4,"Assert failed: 0 != result && !checkVoxels",0x2a);
                          std::__ostream_insert<char,std::char_traits<char>>
                                    (poVar4,
                                     "DynamicCleaning::for_each_voxels log_5 failed : there is no currentVoxels!"
                                     ,0x4a);
                          std::__ostream_insert<char,std::char_traits<char>>
                                    (poVar4,"\ncurrentVoxels == ",0x12);
                          pcVar7 = (char *)std::ostream::operator<<(poVar4,iVar3);
                          std::__ostream_insert<char,std::char_traits<char>>
                                    ((ostream *)pcVar7," , checkVoxels == ",0x12);
                          std::ostream::_M_insert<bool>(SUB41(pcVar7,0));
                        }
                        else {
                          FUN_001087ec(&DAT_00480d20);
                          FUN_0024f8a8(this,
                                       "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                                       ,0x247f);
                          poVar4 = (ostream *)FUN_0024ffcc(this);
                          std::operator<<(poVar4,"DynamicCleaning::for_each_voxels is ok!");
                          FUN_0024ff84(this);
                          FUN_0024f8a8(this,
                                       "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                                       ,0x2483);
                          poVar4 = (ostream *)FUN_0024ffcc(this);
                          std::operator<<(poVar4,
                                          "/**********************test for each previous voxels*********************/"
                                         );
                          FUN_0024ff84(this);
                          FUN_0004b88c(poVar1);
                          psVar2 = (string *)std::__cxx11::string::append((char *)poVar1);
                          std::__cxx11::string::string(this,psVar2);
                          unaff_r9 = (undefined4 **)FUN_00112ed8(&DAT_00480d20,this);
                          if (local_40 != local_38) {
                            operator_delete(local_40);
                          }
                          if (local_58[0] != ppuVar8) {
                            operator_delete(local_58[0]);
                          }
                          ppuVar5 = ppuRam004810a4;
                          if (DAT_00480d20 == '\0') {
                            FUN_002524a8(this,
                                         "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                                         ,0x2489);
                            pcVar7 = (char *)FUN_0024ffcc(this);
                            std::__ostream_insert<char,std::char_traits<char>>
                                      ((ostream *)pcVar7,"Assert failed: m_enable",0x17);
                            std::__ostream_insert<char,std::char_traits<char>>
                                      ((ostream *)pcVar7,
                                       "DynamicCleaning::for_each_previous_voxels log_1 failed : m_enable is false!"
                                       ,0x4b);
                          }
                          else {
                            ppuVar6 = (undefined4 **)FUN_001018a0(uRam004810a0,ppuRam004810a4);
                            unaff_r10 = ppuVar5;
                            if (unaff_r9 == (undefined4 **)0x0 || ppuVar5 == ppuVar6) {
                              FUN_001087ec(&DAT_00480d20);
                              FUN_0004b88c(poVar1);
                              psVar2 = (string *)std::__cxx11::string::append((char *)poVar1);
                              std::__cxx11::string::string(this,psVar2);
                              iVar3 = FUN_00112ed8(&DAT_00480d20,this);
                              if (local_40 != local_38) {
                                operator_delete(local_40);
                              }
                              if (local_58[0] != ppuVar8) {
                                operator_delete(local_58[0]);
                              }
                              ppuVar5 = ppuRam004810a4;
                              if (DAT_00480d20 == '\0') {
                                FUN_002524a8(this,
                                             "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                                             ,0x2492);
                                pcVar7 = (char *)FUN_0024ffcc(this);
                                std::__ostream_insert<char,std::char_traits<char>>
                                          ((ostream *)pcVar7,"Assert failed: m_enable",0x17);
                                std::__ostream_insert<char,std::char_traits<char>>
                                          ((ostream *)pcVar7,
                                           "DynamicCleaning::for_each_previous_voxels log_2 failed : m_enable is false!"
                                           ,0x4b);
                              }
                              else {
                                unaff_r10 = (undefined4 **)FUN_001018a0(uRam004810a0,ppuRam004810a4)
                                ;
                                if (iVar3 == 0 || unaff_r10 == ppuVar5) {
                                  FUN_002524a8(this,
                                               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                                               ,0x2495);
                                  poVar4 = (ostream *)FUN_0024ffcc(this);
                                  std::__ostream_insert<char,std::char_traits<char>>
                                            (poVar4,"Assert failed: 0 != result && !checkVoxels",
                                             0x2a);
                                  std::__ostream_insert<char,std::char_traits<char>>
                                            (poVar4,
                                             "DynamicCleaning::for_each_previous_voxels log_2 failed : there is no previousVoxels!"
                                             ,0x54);
                                  std::__ostream_insert<char,std::char_traits<char>>
                                            (poVar4,"\npreviousVoxels == ",0x13);
                                  pcVar7 = (char *)std::ostream::operator<<(poVar4,iVar3);
                                  std::__ostream_insert<char,std::char_traits<char>>
                                            ((ostream *)pcVar7," , checkVoxels == ",0x12);
                                  std::ostream::_M_insert<bool>(SUB41(pcVar7,0));
                                  unaff_r9 = ppuVar5;
                                }
                                else {
                                  FUN_001087ec(&DAT_00480d20);
                                  FUN_0004b88c(poVar1);
                                  psVar2 = (string *)std::__cxx11::string::append((char *)poVar1);
                                  std::__cxx11::string::string(this,psVar2);
                                  unaff_r10 = (undefined4 **)FUN_00112ed8(&DAT_00480d20,this);
                                  if (local_40 != local_38) {
                                    operator_delete(local_40);
                                  }
                                  if (local_58[0] != ppuVar8) {
                                    operator_delete(local_58[0]);
                                  }
                                  unaff_r9 = ppuRam004810a4;
                                  if (DAT_00480d20 == '\0') {
                                    FUN_002524a8(this,
                                                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                                                 ,0x249a);
                                    pcVar7 = (char *)FUN_0024ffcc(this);
                                    std::__ostream_insert<char,std::char_traits<char>>
                                              ((ostream *)pcVar7,"Assert failed: m_enable",0x17);
                                    std::__ostream_insert<char,std::char_traits<char>>
                                              ((ostream *)pcVar7,
                                               "DynamicCleaning::for_each_previous_voxels log_3 failed : m_enable is false!"
                                               ,0x4b);
                                    unaff_r9 = ppuVar5;
                                  }
                                  else {
                                    ppuVar5 = (undefined4 **)
                                              FUN_001018a0(uRam004810a0,ppuRam004810a4);
                                    if (unaff_r10 == (undefined4 **)0x0 || ppuVar5 == unaff_r9) {
                                      FUN_002524a8(this,
                                                  "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                                                  ,0x249d);
                                      poVar4 = (ostream *)FUN_0024ffcc(this);
                                      std::__ostream_insert<char,std::char_traits<char>>
                                                (poVar4,"Assert failed: 0 != result && !checkVoxels"
                                                 ,0x2a);
                                      std::__ostream_insert<char,std::char_traits<char>>
                                                (poVar4,
                                                 "DynamicCleaning::for_each_previous_voxels log_3 failed : there is no previousVoxels!"
                                                 ,0x54);
                                      std::__ostream_insert<char,std::char_traits<char>>
                                                (poVar4,"\npreviousVoxels == ",0x13);
                                      pcVar7 = (char *)std::ostream::operator<<
                                                                 (poVar4,(int)unaff_r10);
                                      std::__ostream_insert<char,std::char_traits<char>>
                                                ((ostream *)pcVar7," , checkVoxels == ",0x12);
                                      std::ostream::_M_insert<bool>(SUB41(pcVar7,0));
                                    }
                                    else {
                                      FUN_001087ec(&DAT_00480d20);
                                      FUN_0004b88c(poVar1);
                                      psVar2 = (string *)
                                               std::__cxx11::string::append((char *)poVar1);
                                      std::__cxx11::string::string(this,psVar2);
                                      unaff_r10 = (undefined4 **)FUN_00112ed8(&DAT_00480d20,this);
                                      if (local_40 != local_38) {
                                        operator_delete(local_40);
                                      }
                                      if (local_58[0] != ppuVar8) {
                                        operator_delete(local_58[0]);
                                      }
                                      ppuVar5 = ppuRam004810a4;
                                      if (DAT_00480d20 == '\0') {
                                        FUN_002524a8(this,
                                                  "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                                                  ,0x24a2);
                                        pcVar7 = (char *)FUN_0024ffcc(this);
                                        std::__ostream_insert<char,std::char_traits<char>>
                                                  ((ostream *)pcVar7,"Assert failed: m_enable",0x17)
                                        ;
                                        std::__ostream_insert<char,std::char_traits<char>>
                                                  ((ostream *)pcVar7,
                                                                                                      
                                                  "DynamicCleaning::for_each_previous_voxels log_4 failed : m_enable is false!"
                                                  ,0x4b);
                                      }
                                      else {
                                        ppuVar6 = (undefined4 **)
                                                  FUN_001018a0(uRam004810a0,ppuRam004810a4);
                                        if (unaff_r10 == (undefined4 **)0x0 || ppuVar6 == ppuVar5) {
                                          FUN_002524a8(this,
                                                  "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                                                  ,0x24a5);
                                          poVar4 = (ostream *)FUN_0024ffcc(this);
                                          std::__ostream_insert<char,std::char_traits<char>>
                                                    (poVar4,
                                                  "Assert failed: 0 != result && !checkVoxels",0x2a)
                                          ;
                                          std::__ostream_insert<char,std::char_traits<char>>
                                                    (poVar4,
                                                  "DynamicCleaning::for_each_previous_voxels log_4 failed : there is no previousVoxels!"
                                                  ,0x54);
                                          std::__ostream_insert<char,std::char_traits<char>>
                                                    (poVar4,"\npreviousVoxels == ",0x13);
                                          pcVar7 = (char *)std::ostream::operator<<
                                                                     (poVar4,(int)unaff_r10);
                                          std::__ostream_insert<char,std::char_traits<char>>
                                                    ((ostream *)pcVar7," , checkVoxels == ",0x12);
                                          std::ostream::_M_insert<bool>(SUB41(pcVar7,0));
                                          unaff_r9 = ppuVar5;
                                        }
                                        else {
                                          FUN_001087ec(&DAT_00480d20);
                                          FUN_0004b88c(poVar1);
                                          psVar2 = (string *)
                                                   std::__cxx11::string::append((char *)poVar1);
                                          std::__cxx11::string::string(this,psVar2);
                                          iVar3 = FUN_00112ed8(&DAT_00480d20,this);
                                          if (local_40 != local_38) {
                                            operator_delete(local_40);
                                          }
                                          if (local_58[0] != ppuVar8) {
                                            operator_delete(local_58[0]);
                                          }
                                          unaff_r9 = ppuRam004810a4;
                                          if (DAT_00480d20 == '\0') {
                                            FUN_002524a8(this,
                                                  "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                                                  ,0x24aa);
                                            pcVar7 = (char *)FUN_0024ffcc(this);
                                            std::__ostream_insert<char,std::char_traits<char>>
                                                      ((ostream *)pcVar7,"Assert failed: m_enable",
                                                       0x17);
                                            std::__ostream_insert<char,std::char_traits<char>>
                                                      ((ostream *)pcVar7,
                                                                                                              
                                                  "DynamicCleaning::for_each_previous_voxels log_5 failed : m_enable is false!"
                                                  ,0x4b);
                                            unaff_r9 = ppuVar5;
                                          }
                                          else {
                                            ppuVar5 = (undefined4 **)
                                                      FUN_001018a0(uRam004810a0,ppuRam004810a4);
                                            if (iVar3 == 0 || ppuVar5 == unaff_r9) {
                                              FUN_002524a8(this,
                                                  "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                                                  ,0x24ad);
                                              poVar4 = (ostream *)FUN_0024ffcc(this);
                                              std::__ostream_insert<char,std::char_traits<char>>
                                                        (poVar4,
                                                  "Assert failed: 0 != result && !checkVoxels",0x2a)
                                              ;
                                              std::__ostream_insert<char,std::char_traits<char>>
                                                        (poVar4,
                                                  "DynamicCleaning::for_each_previous_voxels log_5 failed : there is no previousVoxels!"
                                                  ,0x54);
                                              std::__ostream_insert<char,std::char_traits<char>>
                                                        (poVar4,"\npreviousVoxels == ",0x13);
                                              pcVar7 = (char *)std::ostream::operator<<
                                                                         (poVar4,iVar3);
                                              std::__ostream_insert<char,std::char_traits<char>>
                                                        ((ostream *)pcVar7," , checkVoxels == ",0x12
                                                        );
                                              std::ostream::_M_insert<bool>(SUB41(pcVar7,0));
                                              unaff_r10 = ppuVar5;
                                            }
                                            else {
                                              FUN_001087ec(&DAT_00480d20);
                                              FUN_0024f8a8(this,
                                                  "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                                                  ,0x24b0);
                                              poVar4 = (ostream *)FUN_0024ffcc(this);
                                              std::operator<<(poVar4,
                                                  "DynamicCleaning::for_each_previous_voxels is ok!"
                                                  );
                                              FUN_0024ff84(this);
                                              FUN_0024f8a8(this,
                                                  "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                                                  ,0x24b4);
                                              poVar4 = (ostream *)FUN_0024ffcc(this);
                                              std::operator<<(poVar4,
                                                  "/**********************test for each non-current voxels*********************/"
                                                  );
                                              FUN_0024ff84(this);
                                              FUN_0004b88c(poVar1);
                                              psVar2 = (string *)
                                                       std::__cxx11::string::append((char *)poVar1);
                                              std::__cxx11::string::string(this,psVar2);
                                              unaff_r9 = (undefined4 **)
                                                         FUN_00113124(&DAT_00480d20,this);
                                              if (local_40 != local_38) {
                                                operator_delete(local_40);
                                              }
                                              if (local_58[0] != ppuVar8) {
                                                operator_delete(local_58[0]);
                                              }
                                              unaff_r10 = ppuRam004810a4;
                                              if (DAT_00480d20 != '\0') {
                                                ppuVar5 = (undefined4 **)
                                                          FUN_001018a0(uRam004810a0,ppuRam004810a4);
                                                if (unaff_r9 != (undefined4 **)0x0)
                                                goto LAB_00120c5e;
                                                goto LAB_001204e8;
                                              }
                                              FUN_002524a8(this,
                                                  "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                                                  ,0x24ba);
                                              pcVar7 = (char *)FUN_0024ffcc(this);
                                              std::__ostream_insert<char,std::char_traits<char>>
                                                        ((ostream *)pcVar7,"Assert failed: m_enable"
                                                         ,0x17);
                                              std::__ostream_insert<char,std::char_traits<char>>
                                                        ((ostream *)pcVar7,
                                                                                                                  
                                                  "DynamicCleaning::for_each_non_current_voxels log_1 failed : m_enable is false!"
                                                  ,0x4e);
                                              unaff_r10 = ppuVar5;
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
                              FUN_002524a8(this,
                                           "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                                           ,0x248c);
                              poVar4 = (ostream *)FUN_0024ffcc(this);
                              std::__ostream_insert<char,std::char_traits<char>>
                                        (poVar4,"Assert failed: !(0 != result && !checkVoxels)",0x2d
                                        );
                              std::__ostream_insert<char,std::char_traits<char>>
                                        (poVar4,
                                         "DynamicCleaning::for_each_previous_voxels log_1 failed : there is no previousVoxels!"
                                         ,0x54);
                              std::__ostream_insert<char,std::char_traits<char>>
                                        (poVar4,"\npreviousVoxels == ",0x13);
                              pcVar7 = (char *)std::ostream::operator<<(poVar4,(int)unaff_r9);
                              std::__ostream_insert<char,std::char_traits<char>>
                                        ((ostream *)pcVar7," , checkVoxels == ",0x12);
                              std::ostream::_M_insert<bool>(SUB41(pcVar7,0));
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
      FUN_002524a8(apuStack_150,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                   ,0x2438);
      poVar4 = (ostream *)FUN_0024ffcc(apuStack_150);
      std::__ostream_insert<char,std::char_traits<char>>
                (poVar4,"Assert failed: !result.empty()",0x1e);
      std::__ostream_insert<char,std::char_traits<char>>
                (poVar4,"DynamicCleaning::calc_voxels_by_region region_2 failed : voxels is empty!",
                 0x49);
      goto LAB_001215d0;
    }
  }
  this = asStack_158;
  FUN_002524a8(this,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
               ,0x2431);
  pcVar7 = (char *)FUN_0024ffcc(this);
  std::__ostream_insert<char,std::char_traits<char>>
            ((ostream *)pcVar7,"Assert failed: !result.empty()",0x1e);
  std::__ostream_insert<char,std::char_traits<char>>
            ((ostream *)pcVar7,
             "DynamicCleaning::calc_voxels_by_region region_1 failed : voxels is empty!",0x49);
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
                        ppuVar5 = (undefined4 **)FUN_002524ee(this);
LAB_00120c5e:
                        if (unaff_r10 == ppuVar5 ||
                            *(int *)(pcVar7 + 0x50) == *(int *)(pcVar7 + 0x54)) break;
                        FUN_002524a8(this,
                                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                                     ,0x24bd);
                        poVar1 = (ostream *)FUN_0024ffcc(this);
                        std::__ostream_insert<char,std::char_traits<char>>
                                  (poVar1,
                                   "Assert failed: !(0 != result && !(m_rooms_expand.empty() || checkVoxels))"
                                   ,0x49);
                        std::__ostream_insert<char,std::char_traits<char>>
                                  (poVar1,
                                   "DynamicCleaning::for_each_non_current_voxels log_1 failed : there is no previousVoxels!"
                                   ,0x57);
                        std::__ostream_insert<char,std::char_traits<char>>
                                  (poVar1,"\npreviousVoxels == ",0x13);
                        poVar1 = (ostream *)std::ostream::operator<<(poVar1,(int)unaff_r9);
                        std::__ostream_insert<char,std::char_traits<char>>
                                  (poVar1," , m_rooms_expand.size() == ",0x1c);
                        pcVar7 = (char *)std::ostream::_M_insert<unsigned_long>((ulong)poVar1);
                        std::__ostream_insert<char,std::char_traits<char>>
                                  ((ostream *)pcVar7," , checkVoxels == ",0x12);
                        std::ostream::_M_insert<bool>(SUB41(pcVar7,0));
                      }
LAB_001204e8:
                      FUN_001087ec(pcVar7);
                      FUN_0004b88c(poVar1);
                      psVar2 = (string *)std::__cxx11::string::append((char *)poVar1);
                      std::__cxx11::string::string(this,psVar2);
                      unaff_r10 = (undefined4 **)FUN_00113124(pcVar7,this);
                      if (local_40 != local_38) {
                        operator_delete(local_40);
                      }
                      if (local_58[0] != ppuVar8) {
                        operator_delete(local_58[0]);
                      }
                      if ((ostream)*pcVar7 != (ostream)0x0) break;
                      FUN_002524a8(this,
                                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                                   ,0x24c4);
                      pcVar7 = (char *)FUN_0024ffcc(this);
                      std::__ostream_insert<char,std::char_traits<char>>
                                ((ostream *)pcVar7,"Assert failed: m_enable",0x17);
                      std::__ostream_insert<char,std::char_traits<char>>
                                ((ostream *)pcVar7,
                                 "DynamicCleaning::for_each_non_current_voxels log_2 failed : m_enable is false!"
                                 ,0x4e);
                    }
                    unaff_r9 = *(undefined4 ***)(pcVar7 + 900);
                    ppuVar5 = (undefined4 **)FUN_001018a0(*(undefined4 *)(pcVar7 + 0x380),unaff_r9);
                    if ((unaff_r10 != (undefined4 **)0x0) &&
                       (*(int *)(pcVar7 + 0x50) != *(int *)(pcVar7 + 0x54) && unaff_r9 != ppuVar5))
                    break;
                    FUN_002524a8(this,
                                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                                 ,0x24c7);
                    poVar1 = (ostream *)FUN_0024ffcc(this);
                    std::__ostream_insert<char,std::char_traits<char>>
                              (poVar1,
                               "Assert failed: 0 != result && !(m_rooms_expand.empty() || checkVoxels)"
                               ,0x46);
                    std::__ostream_insert<char,std::char_traits<char>>
                              (poVar1,
                               "DynamicCleaning::for_each_non_current_voxels log_2 failed : there is no previousVoxels!"
                               ,0x57);
                    std::__ostream_insert<char,std::char_traits<char>>
                              (poVar1,"\npreviousVoxels == ",0x13);
                    poVar1 = (ostream *)std::ostream::operator<<(poVar1,(int)unaff_r10);
                    std::__ostream_insert<char,std::char_traits<char>>
                              (poVar1," , m_rooms_expand.size() == ",0x1c);
                    pcVar7 = (char *)std::ostream::_M_insert<unsigned_long>((ulong)poVar1);
                    std::__ostream_insert<char,std::char_traits<char>>
                              ((ostream *)pcVar7," , checkVoxels == ",0x12);
                    std::ostream::_M_insert<bool>(SUB41(pcVar7,0));
                  }
                  FUN_001087ec(pcVar7);
                  FUN_0004b88c(poVar1);
                  psVar2 = (string *)std::__cxx11::string::append((char *)poVar1);
                  std::__cxx11::string::string(this,psVar2);
                  unaff_r10 = (undefined4 **)FUN_00113124(pcVar7,this);
                  if (local_40 != local_38) {
                    operator_delete(local_40);
                  }
                  if (local_58[0] != ppuVar8) {
                    operator_delete(local_58[0]);
                  }
                  if ((ostream)*pcVar7 != (ostream)0x0) break;
                  FUN_002524a8(this,
                               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                               ,0x24cd);
                  pcVar7 = (char *)FUN_0024ffcc(this);
                  std::__ostream_insert<char,std::char_traits<char>>
                            ((ostream *)pcVar7,"Assert failed: m_enable",0x17);
                  std::__ostream_insert<char,std::char_traits<char>>
                            ((ostream *)pcVar7,
                             "DynamicCleaning::for_each_non_current_voxels log_3 failed : m_enable is false!"
                             ,0x4e);
                }
                unaff_r9 = *(undefined4 ***)(pcVar7 + 900);
                ppuVar5 = (undefined4 **)FUN_001018a0(*(undefined4 *)(pcVar7 + 0x380),unaff_r9);
                if ((unaff_r10 != (undefined4 **)0x0) &&
                   (*(int *)(pcVar7 + 0x50) != *(int *)(pcVar7 + 0x54) && unaff_r9 != ppuVar5))
                break;
                FUN_002524a8(this,
                             "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                             ,0x24d0);
                poVar1 = (ostream *)FUN_0024ffcc(this);
                std::__ostream_insert<char,std::char_traits<char>>
                          (poVar1,
                           "Assert failed: 0 != result && !(m_rooms_expand.empty() || checkVoxels)",
                           0x46);
                std::__ostream_insert<char,std::char_traits<char>>
                          (poVar1,
                           "DynamicCleaning::for_each_non_current_voxels log_3 failed : there is no previousVoxels!"
                           ,0x57);
                std::__ostream_insert<char,std::char_traits<char>>
                          (poVar1,"\npreviousVoxels == ",0x13);
                poVar1 = (ostream *)std::ostream::operator<<(poVar1,(int)unaff_r10);
                std::__ostream_insert<char,std::char_traits<char>>
                          (poVar1," , m_rooms_expand.size() == ",0x1c);
                pcVar7 = (char *)std::ostream::_M_insert<unsigned_long>((ulong)poVar1);
                std::__ostream_insert<char,std::char_traits<char>>
                          ((ostream *)pcVar7," , checkVoxels == ",0x12);
                std::ostream::_M_insert<bool>(SUB41(pcVar7,0));
              }
              FUN_001087ec(pcVar7);
              FUN_0004b88c(poVar1);
              psVar2 = (string *)std::__cxx11::string::append((char *)poVar1);
              std::__cxx11::string::string(this,psVar2);
              unaff_r10 = (undefined4 **)FUN_00113124(pcVar7,this);
              if (local_40 != local_38) {
                operator_delete(local_40);
              }
              if (local_58[0] != ppuVar8) {
                operator_delete(local_58[0]);
              }
              if ((ostream)*pcVar7 != (ostream)0x0) break;
              FUN_002524a8(this,
                           "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                           ,0x24d6);
              pcVar7 = (char *)FUN_0024ffcc(this);
              std::__ostream_insert<char,std::char_traits<char>>
                        ((ostream *)pcVar7,"Assert failed: m_enable",0x17);
              std::__ostream_insert<char,std::char_traits<char>>
                        ((ostream *)pcVar7,
                         "DynamicCleaning::for_each_non_current_voxels log_4 failed : m_enable is false!"
                         ,0x4e);
            }
            unaff_r9 = *(undefined4 ***)(pcVar7 + 900);
            ppuVar5 = (undefined4 **)FUN_001018a0(*(undefined4 *)(pcVar7 + 0x380),unaff_r9);
            if ((unaff_r10 != (undefined4 **)0x0) &&
               (*(int *)(pcVar7 + 0x50) != *(int *)(pcVar7 + 0x54) && unaff_r9 != ppuVar5)) break;
            FUN_002524a8(this,
                         "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                         ,0x24d9);
            poVar1 = (ostream *)FUN_0024ffcc(this);
            std::__ostream_insert<char,std::char_traits<char>>
                      (poVar1,
                       "Assert failed: 0 != result && !(m_rooms_expand.empty() || checkVoxels)",0x46
                      );
            std::__ostream_insert<char,std::char_traits<char>>
                      (poVar1,
                       "DynamicCleaning::for_each_non_current_voxels log_4 failed : there is no previousVoxels!"
                       ,0x57);
            std::__ostream_insert<char,std::char_traits<char>>(poVar1,"\npreviousVoxels == ",0x13);
            poVar1 = (ostream *)std::ostream::operator<<(poVar1,(int)unaff_r10);
            std::__ostream_insert<char,std::char_traits<char>>
                      (poVar1," , m_rooms_expand.size() == ",0x1c);
            pcVar7 = (char *)std::ostream::_M_insert<unsigned_long>((ulong)poVar1);
            std::__ostream_insert<char,std::char_traits<char>>
                      ((ostream *)pcVar7," , checkVoxels == ",0x12);
            std::ostream::_M_insert<bool>(SUB41(pcVar7,0));
          }
          FUN_001087ec(pcVar7);
          FUN_0004b88c(poVar1);
          psVar2 = (string *)std::__cxx11::string::append((char *)poVar1);
          std::__cxx11::string::string(this,psVar2);
          unaff_r9 = (undefined4 **)FUN_00113124(pcVar7,this);
          if (local_40 != local_38) {
            operator_delete(local_40);
          }
          if (local_58[0] != ppuVar8) {
            operator_delete(local_58[0]);
          }
          if ((ostream)*pcVar7 != (ostream)0x0) break;
          FUN_002524a8(this,
                       "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                       ,0x24df);
          pcVar7 = (char *)FUN_0024ffcc(this);
          std::__ostream_insert<char,std::char_traits<char>>
                    ((ostream *)pcVar7,"Assert failed: m_enable",0x17);
          std::__ostream_insert<char,std::char_traits<char>>
                    ((ostream *)pcVar7,
                     "DynamicCleaning::for_each_non_current_voxels log_5 failed : m_enable is false!"
                     ,0x4e);
        }
        unaff_r10 = *(undefined4 ***)(pcVar7 + 900);
        ppuVar5 = (undefined4 **)FUN_001018a0(*(undefined4 *)(pcVar7 + 0x380),unaff_r10);
        if ((unaff_r9 == (undefined4 **)0x0) ||
           (unaff_r10 == ppuVar5 || *(int *)(pcVar7 + 0x50) == *(int *)(pcVar7 + 0x54))) break;
        FUN_002524a8(this,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                     ,0x24e2);
        poVar1 = (ostream *)FUN_0024ffcc(this);
        std::__ostream_insert<char,std::char_traits<char>>
                  (poVar1,
                   "Assert failed: !(0 != result && !(m_rooms_expand.empty() || checkVoxels))",0x49)
        ;
        std::__ostream_insert<char,std::char_traits<char>>
                  (poVar1,
                   "DynamicCleaning::for_each_non_current_voxels log_5 failed : there is no previousVoxels!"
                   ,0x57);
        std::__ostream_insert<char,std::char_traits<char>>(poVar1,"\npreviousVoxels == ",0x13);
        poVar1 = (ostream *)std::ostream::operator<<(poVar1,(int)unaff_r9);
        std::__ostream_insert<char,std::char_traits<char>>
                  (poVar1," , m_rooms_expand.size() == ",0x1c);
        pcVar7 = (char *)std::ostream::_M_insert<unsigned_long>((ulong)poVar1);
        std::__ostream_insert<char,std::char_traits<char>>
                  ((ostream *)pcVar7," , checkVoxels == ",0x12);
        std::ostream::_M_insert<bool>(SUB41(pcVar7,0));
      }
      FUN_001087ec(pcVar7);
      FUN_0024f8a8(this,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                   ,0x24e7);
      poVar4 = (ostream *)FUN_0024ffcc(this);
      std::operator<<(poVar4,"DynamicCleaning::for_each_non_current_voxels is ok!");
      FUN_0024ff84(this);
      FUN_0024f8a8(this,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                   ,0x24eb);
      poVar4 = (ostream *)FUN_0024ffcc(this);
      std::operator<<(poVar4,
                      "/**********************test clip region with current region*********************/"
                     );
      FUN_0024ff84(this);
      local_d0 = (undefined4 *)0x0;
      local_cc = (undefined4 *)0x0;
      local_c8[0] = 0;
      FUN_0004b88c(local_1b4);
      psVar2 = (string *)std::__cxx11::string::append((char *)local_1b4);
      std::__cxx11::string::string(this,psVar2);
      FUN_001132c0(pcVar7,this,local_1c0);
      if (local_40 != local_38) {
        operator_delete(local_40);
      }
      if (local_b8 != local_198) {
        operator_delete(local_b8);
      }
      if (local_d0 != local_cc) break;
      FUN_002524a8(local_1b8,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                   ,0x24f0);
      poVar4 = (ostream *)FUN_0024ffcc(local_1b8);
      std::__ostream_insert<char,std::char_traits<char>>
                (poVar4,"Assert failed: !result.empty()",0x1e);
      std::__ostream_insert<char,std::char_traits<char>>
                (poVar4,
                 "DynamicCleaning::clip_with_current_region log_1 failed : the intersection is empty!"
                 ,0x53);
      unaff_r9 = local_1b4;
LAB_00121f8a:
      FUN_002524ee(local_1b8);
LAB_00121f90:
      FUN_002524a8(local_188,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                   ,0x24f5);
      poVar4 = (ostream *)FUN_0024ffcc(local_188);
      std::__ostream_insert<char,std::char_traits<char>>
                (poVar4,"Assert failed: !result.empty()",0x1e);
      std::__ostream_insert<char,std::char_traits<char>>
                (poVar4,
                 "DynamicCleaning::clip_with_current_region log_2 failed : the intersection is empty!"
                 ,0x53);
      FUN_002524ee(local_188);
LAB_00121fca:
      FUN_002524a8(local_184,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                   ,0x24fa);
      poVar4 = (ostream *)FUN_0024ffcc(local_184);
      std::__ostream_insert<char,std::char_traits<char>>
                (poVar4,"Assert failed: !result.empty()",0x1e);
      std::__ostream_insert<char,std::char_traits<char>>
                (poVar4,
                 "DynamicCleaning::clip_with_current_region log_3 failed : the intersection is empty!"
                 ,0x53);
LAB_00121ffe:
      FUN_002524ee(local_184);
LAB_00122004:
      this = asStack_158;
      FUN_002524a8(this,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                   ,0x2511);
      pcVar7 = (char *)FUN_0024ffcc(this);
      std::__ostream_insert<char,std::char_traits<char>>
                ((ostream *)pcVar7,"Assert failed: !polygon.empty()",0x1f);
      std::__ostream_insert<char,std::char_traits<char>>
                ((ostream *)pcVar7,
                 "DynamicCleaning::clip_with_previous_regions log_1 failed : the outPolygon is empty!"
                 ,0x53);
    }
    FUN_001087ec(pcVar7);
    local_cc = local_d0;
    FUN_0004b88c(local_1a8);
    psVar2 = (string *)std::__cxx11::string::append((char *)local_1a8);
    std::__cxx11::string::string(this,psVar2);
    FUN_001132c0(pcVar7,this,local_1c0);
    if (local_40 != local_38) {
      operator_delete(local_40);
    }
    if (local_a0[0] != local_194) {
      operator_delete(local_a0[0]);
    }
    unaff_r9 = local_1a8;
    if (local_d0 == local_cc) goto LAB_00121f90;
    FUN_001087ec(pcVar7);
    local_cc = local_d0;
    FUN_0004b88c(local_1a4);
    psVar2 = (string *)std::__cxx11::string::append((char *)local_1a4);
    std::__cxx11::string::string(this,psVar2);
    FUN_001132c0(pcVar7,this,local_1c0);
    if (local_40 != local_38) {
      operator_delete(local_40);
    }
    if (local_88[0] != local_190) {
      operator_delete(local_88[0]);
    }
    unaff_r9 = local_1a4;
    if (local_d0 == local_cc) goto LAB_00121fca;
    FUN_001087ec(pcVar7);
    local_cc = local_d0;
    FUN_0004b88c(local_1bc);
    psVar2 = (string *)std::__cxx11::string::append((char *)local_1bc);
    std::__cxx11::string::string(this,psVar2);
    FUN_001132c0(pcVar7,this,local_1c0);
    if (local_40 != local_38) {
      operator_delete(local_40);
    }
    if (local_70 != local_18c) {
      operator_delete(local_70);
    }
    if (local_d0 == local_cc) {
      FUN_002524a8(local_1a0,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                   ,0x24ff);
      poVar4 = (ostream *)FUN_0024ffcc(local_1a0);
      std::__ostream_insert<char,std::char_traits<char>>
                (poVar4,"Assert failed: !result.empty()",0x1e);
      std::__ostream_insert<char,std::char_traits<char>>
                (poVar4,
                 "DynamicCleaning::clip_with_current_region log_4 failed : the intersection is empty!"
                 ,0x53);
      FUN_002524ee(local_1a0);
LAB_00122076:
      FUN_002524a8(&local_e8,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                   ,0x2504);
      poVar4 = (ostream *)FUN_0024ffcc(&local_e8);
      std::__ostream_insert<char,std::char_traits<char>>
                (poVar4,"Assert failed: !result.empty()",0x1e);
      std::__ostream_insert<char,std::char_traits<char>>
                (poVar4,
                 "DynamicCleaning::clip_with_current_region log_5 failed : the intersection is empty!"
                 ,0x53);
      FUN_002524ee(&local_e8);
      ppuVar5 = local_1bc;
LAB_001220b0:
      FUN_002524a8(local_17c,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                   ,0x2523);
      this = (string *)FUN_0024ffcc(local_17c);
      std::__ostream_insert<char,std::char_traits<char>>
                ((ostream *)this,"Assert failed: !polygon.empty()",0x1f);
      std::__ostream_insert<char,std::char_traits<char>>
                ((ostream *)this,
                 "DynamicCleaning::clip_with_previous_regions log_3 failed : the outPolygon is empty!"
                 ,0x53);
LAB_001216ee:
      FUN_002524ee(local_17c);
LAB_001216f4:
      FUN_002524a8(this,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                   ,0x2459);
      pcVar7 = (char *)FUN_0024ffcc(this);
      std::__ostream_insert<char,std::char_traits<char>>
                ((ostream *)pcVar7,"Assert failed: m_enable",0x17);
      std::__ostream_insert<char,std::char_traits<char>>
                ((ostream *)pcVar7,
                 "DynamicCleaning::for_each_voxels log_1 failed : m_enable is false!",0x42);
      unaff_r9 = ppuVar5;
    }
    else {
      FUN_001087ec(pcVar7);
      local_cc = local_d0;
      FUN_0004b88c(poVar1);
      psVar2 = (string *)std::__cxx11::string::append((char *)poVar1);
      std::__cxx11::string::string(this,psVar2);
      FUN_001132c0(pcVar7,this,local_1c0);
      if (local_40 != local_38) {
        operator_delete(local_40);
      }
      if (local_58[0] != ppuVar8) {
        operator_delete(local_58[0]);
      }
      if (local_d0 == local_cc) goto LAB_00122076;
      FUN_001087ec(pcVar7);
      local_cc = local_d0;
      FUN_0024f8a8(this,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                   ,0x2507);
      poVar4 = (ostream *)FUN_0024ffcc(this);
      std::operator<<(poVar4,"DynamicCleaning::clip_with_current_region is ok!");
      FUN_0024ff84(this);
      if (local_d0 != (undefined4 *)0x0) {
        operator_delete(local_d0);
      }
      FUN_0024f8a8(this,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                   ,0x250b);
      poVar4 = (ostream *)FUN_0024ffcc(this);
      std::operator<<(poVar4,
                      "/**********************test clip region with previous regions*********************/"
                     );
      FUN_0024ff84(this);
      local_e8 = (undefined4 *)0x0;
      local_e4 = (undefined4 *)0x0;
      local_e0[0] = 0;
      local_d0 = (undefined4 *)0x0;
      local_cc = (undefined4 *)0x0;
      local_c8[0] = 0;
      FUN_0004b88c(local_1b4);
      psVar2 = (string *)std::__cxx11::string::append((char *)local_1b4);
      std::__cxx11::string::string(this,psVar2);
      FUN_0011db28(pcVar7,this,&local_e8,local_1c0);
      if (local_40 != local_38) {
        operator_delete(local_40);
      }
      if (local_b8 != local_198) {
        operator_delete(local_b8);
      }
      unaff_r9 = local_1b4;
      if (local_e8 == local_e4) goto LAB_00122004;
      if (local_d0 == local_cc) {
        FUN_0024f8a8(apuStack_150,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                     ,0x2513);
        poVar4 = (ostream *)FUN_0024ffcc(apuStack_150);
        std::operator<<(poVar4,"log_1 there is no hole : outHoles is empty!");
        FUN_0024ff84(apuStack_150);
      }
      FUN_001087ec(pcVar7);
      local_e4 = local_e8;
      FUN_0010827c(local_1c0);
      FUN_0004b88c(local_1a8);
      psVar2 = (string *)std::__cxx11::string::append((char *)local_1a8);
      std::__cxx11::string::string(this,psVar2);
      FUN_0011db28(pcVar7,this,&local_e8,local_1c0);
      if (local_40 != local_38) {
        operator_delete(local_40);
      }
      if (local_a0[0] != local_194) {
        operator_delete(local_a0[0]);
      }
      unaff_r10 = local_1c0;
      if (local_e8 == local_e4) {
        FUN_002524a8(&local_148,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                     ,0x251a);
        poVar4 = (ostream *)FUN_0024ffcc(&local_148);
        std::__ostream_insert<char,std::char_traits<char>>
                  (poVar4,"Assert failed: !polygon.empty()",0x1f);
        std::__ostream_insert<char,std::char_traits<char>>
                  (poVar4,
                   "DynamicCleaning::clip_with_previous_regions log_2 failed : the outPolygon is empty!"
                   ,0x53);
        ppuVar6 = local_1a8;
LAB_0012167a:
        FUN_002524ee(&local_148);
LAB_00121680:
        FUN_002524a8(local_13c,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                     ,0x2446);
        poVar4 = (ostream *)FUN_0024ffcc(local_13c);
        std::__ostream_insert<char,std::char_traits<char>>
                  (poVar4,"Assert failed: !result.empty()",0x1e);
        std::__ostream_insert<char,std::char_traits<char>>
                  (poVar4,
                   "DynamicCleaning::calc_voxels_by_region region_4 failed : voxels is empty!",0x49)
        ;
        FUN_002524ee(local_13c);
LAB_001216ba:
        ppuVar5 = ppuVar6;
        FUN_002524a8(local_17c,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                     ,0x244d);
        this = (string *)FUN_0024ffcc(local_17c);
        std::__ostream_insert<char,std::char_traits<char>>
                  ((ostream *)this,"Assert failed: !result.empty()",0x1e);
        std::__ostream_insert<char,std::char_traits<char>>
                  ((ostream *)this,
                   "DynamicCleaning::calc_voxels_by_region region_5 failed : voxels is empty!",0x49)
        ;
        goto LAB_001216ee;
      }
      if (local_d0 == local_cc) {
        FUN_0024f8a8(local_13c,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                     ,0x251c);
        poVar4 = (ostream *)FUN_0024ffcc(local_13c);
        std::operator<<(poVar4,"log_2 there is no hole : outHoles is empty!");
        FUN_0024ff84(local_13c);
      }
      FUN_001087ec(pcVar7);
      local_e4 = local_e8;
      FUN_0010827c(local_1c0);
      FUN_0004b88c(local_1a4);
      psVar2 = (string *)std::__cxx11::string::append((char *)local_1a4);
      std::__cxx11::string::string(this,psVar2);
      FUN_0011db28(pcVar7,this,&local_e8,local_1c0);
      if (local_40 != local_38) {
        operator_delete(local_40);
      }
      if (local_88[0] != local_190) {
        operator_delete(local_88[0]);
      }
      ppuVar5 = local_1a4;
      if (local_e8 == local_e4) goto LAB_001220b0;
      if (local_d0 == local_cc) {
        FUN_0024f8a8(local_19c,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                     ,0x2525);
        poVar4 = (ostream *)FUN_0024ffcc(local_19c);
        std::operator<<(poVar4,"log_3 there is no hole : outHoles is empty!");
        FUN_0024ff84(local_19c);
      }
      FUN_001087ec(pcVar7);
      local_e4 = local_e8;
      FUN_0010827c(local_1c0);
      FUN_0004b88c(local_1bc);
      psVar2 = (string *)std::__cxx11::string::append((char *)local_1bc);
      std::__cxx11::string::string(this,psVar2);
      FUN_0011db28(pcVar7,this,&local_e8,local_1c0);
      if (local_40 != local_38) {
        operator_delete(local_40);
      }
      if (local_70 != local_18c) {
        operator_delete(local_70);
      }
      if (local_e8 == local_e4) {
        FUN_002524a8(local_1b8,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                     ,0x252c);
        poVar4 = (ostream *)FUN_0024ffcc(local_1b8);
        std::__ostream_insert<char,std::char_traits<char>>
                  (poVar4,"Assert failed: !polygon.empty()",0x1f);
        std::__ostream_insert<char,std::char_traits<char>>
                  (poVar4,
                   "DynamicCleaning::clip_with_previous_regions log_4 failed : the outPolygon is empty!"
                   ,0x53);
        unaff_r9 = local_1bc;
        goto LAB_00121f8a;
      }
      if (local_d0 == local_cc) {
        FUN_0024f8a8(local_188,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                     ,0x252e);
        poVar4 = (ostream *)FUN_0024ffcc(local_188);
        std::operator<<(poVar4,"log_4 there is no hole : outHoles is empty!");
        FUN_0024ff84(local_188);
      }
      FUN_001087ec(pcVar7);
      local_e4 = local_e8;
      FUN_0010827c(local_1c0);
      FUN_0004b88c(poVar1);
      psVar2 = (string *)std::__cxx11::string::append((char *)poVar1);
      std::__cxx11::string::string(this,psVar2);
      FUN_0011db28(pcVar7,this,&local_e8,local_1c0);
      if (local_40 != local_38) {
        operator_delete(local_40);
      }
      if (local_58[0] != ppuVar8) {
        operator_delete(local_58[0]);
      }
      if (local_e8 == local_e4) {
        FUN_002524a8(local_184,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                     ,0x2535);
        poVar4 = (ostream *)FUN_0024ffcc(local_184);
        std::__ostream_insert<char,std::char_traits<char>>
                  (poVar4,"Assert failed: !polygon.empty()",0x1f);
        std::__ostream_insert<char,std::char_traits<char>>
                  (poVar4,
                   "DynamicCleaning::clip_with_previous_regions log_5 failed : the outPolygon is empty!"
                   ,0x53);
        unaff_r9 = local_1c0;
        goto LAB_00121ffe;
      }
      if (local_d0 == local_cc) {
        FUN_0024f8a8(local_1a0,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                     ,0x2537);
        poVar4 = (ostream *)FUN_0024ffcc(local_1a0);
        std::operator<<(poVar4,"log_5 there is no hole : outHoles is empty!");
        FUN_0024ff84(local_1a0);
      }
      FUN_001087ec(pcVar7);
      local_e4 = local_e8;
      FUN_0010827c(local_1c0);
      FUN_0024f8a8(this,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                   ,0x253c);
      poVar4 = (ostream *)FUN_0024ffcc(this);
      std::operator<<(poVar4,"DynamicCleaning::clip_with_previous_regions is ok!");
      FUN_0024ff84(this);
      FUN_00107da0(local_1c0);
      if (local_e8 != (undefined4 *)0x0) {
        operator_delete(local_e8);
      }
      FUN_0024f8a8(this,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                   ,0x2541);
      poVar4 = (ostream *)FUN_0024ffcc(this);
      std::operator<<(poVar4,"/**********************test get next region*********************/");
      FUN_0024ff84(this);
      FUN_0004b88c(poVar1);
      psVar2 = (string *)std::__cxx11::string::append((char *)poVar1);
      std::__cxx11::string::string(this,psVar2);
      unaff_r9 = (undefined4 **)FUN_0011c8c4(pcVar7,this,local_1bc,0);
      if (local_40 != local_38) {
        operator_delete(local_40);
      }
      if (local_58[0] != ppuVar8) {
        operator_delete(local_58[0]);
      }
      if (((unaff_r9 == (undefined4 **)0x0) || (1e-05 <= ABS((float)local_70 + 0.65))) ||
         (1e-05 <= ABS(local_6c - 0.05))) {
        FUN_002524a8(this,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                     ,0x2547);
        pcVar7 = (char *)FUN_0024ffcc(this);
        std::__ostream_insert<char,std::char_traits<char>>
                  ((ostream *)pcVar7,
                   "Assert failed: result && abs(target.x - (-0.65f)) < 0.00001f && abs(target.y - (0.05f)) < 0.00001f"
                   ,0x62);
        std::__ostream_insert<char,std::char_traits<char>>
                  ((ostream *)pcVar7,"dyn_nex_1_normal fail",0x15);
      }
      else {
        FUN_001087ec(pcVar7);
        FUN_0004b88c(poVar1);
        psVar2 = (string *)std::__cxx11::string::append((char *)poVar1);
        std::__cxx11::string::string(this,psVar2);
        unaff_r9 = (undefined4 **)FUN_0011c8c4(pcVar7,this,local_1bc,0);
        if (local_40 != local_38) {
          operator_delete(local_40);
        }
        if (local_58[0] != ppuVar8) {
          operator_delete(local_58[0]);
        }
        if (unaff_r9 == (undefined4 **)0x0) {
          FUN_001087ec(pcVar7);
          FUN_0004b88c(poVar1);
          psVar2 = (string *)std::__cxx11::string::append((char *)poVar1);
          std::__cxx11::string::string(this,psVar2);
          unaff_r9 = (undefined4 **)FUN_0011c8c4(pcVar7,this,local_1bc,0);
          if (local_40 != local_38) {
            operator_delete(local_40);
          }
          if (local_58[0] != ppuVar8) {
            operator_delete(local_58[0]);
          }
          if (((unaff_r9 == (undefined4 **)0x0) || (1e-05 <= ABS((float)local_70 - 2.85))) ||
             (1e-05 <= ABS(local_6c - 0.95))) {
            FUN_002524a8(this,
                         "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                         ,0x254f);
            pcVar7 = (char *)FUN_0024ffcc(this);
            std::__ostream_insert<char,std::char_traits<char>>
                      ((ostream *)pcVar7,
                       "Assert failed: result && abs(target.x - (2.85f)) < 0.00001f && abs(target.y - (0.95f)) < 0.00001f"
                       ,0x61);
            std::__ostream_insert<char,std::char_traits<char>>
                      ((ostream *)pcVar7,"dyn_nex_3_wallfollow_only fail",0x1e);
          }
          else {
            FUN_001087ec(pcVar7);
            FUN_0004b88c(poVar1);
            psVar2 = (string *)std::__cxx11::string::append((char *)poVar1);
            std::__cxx11::string::string(this,psVar2);
            unaff_r9 = (undefined4 **)FUN_0011c8c4(pcVar7,this,local_1bc,0);
            if (local_40 != local_38) {
              operator_delete(local_40);
            }
            if (local_58[0] != ppuVar8) {
              operator_delete(local_58[0]);
            }
            if (((unaff_r9 == (undefined4 **)0x0) || (1e-05 <= ABS((float)local_70 + 10.6))) ||
               (1e-05 <= ABS(local_6c - 11.8))) {
              FUN_002524a8(this,
                           "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                           ,0x2553);
              pcVar7 = (char *)FUN_0024ffcc(this);
              std::__ostream_insert<char,std::char_traits<char>>
                        ((ostream *)pcVar7,
                         "Assert failed: result && abs(target.x - (-10.6f)) < 0.00001f && abs(target.y - (11.8f)) < 0.00001f"
                         ,0x62);
              std::__ostream_insert<char,std::char_traits<char>>
                        ((ostream *)pcVar7,"dyn_nex_4_narrow_wf fail",0x18);
            }
            else {
              FUN_001087ec(pcVar7);
              FUN_0004b88c(poVar1);
              psVar2 = (string *)std::__cxx11::string::append((char *)poVar1);
              std::__cxx11::string::string(this,psVar2);
              unaff_r9 = (undefined4 **)FUN_0011c8c4(pcVar7,this,local_1bc,0);
              if (local_40 != local_38) {
                operator_delete(local_40);
              }
              if (local_58[0] != ppuVar8) {
                operator_delete(local_58[0]);
              }
              if (((unaff_r9 == (undefined4 **)0x0) || (1e-05 <= ABS((float)local_70 + 0.65))) ||
                 (1e-05 <= ABS(local_6c - 6.95))) {
                FUN_002524a8(this,
                             "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                             ,0x2557);
                pcVar7 = (char *)FUN_0024ffcc(this);
                std::__ostream_insert<char,std::char_traits<char>>
                          ((ostream *)pcVar7,
                           "Assert failed: result && abs(target.x - (-0.65f)) < 0.00001f && abs(target.y - (6.95f)) < 0.00001f"
                           ,0x62);
                std::__ostream_insert<char,std::char_traits<char>>
                          ((ostream *)pcVar7,"dyn_nex_5_near_robot fail",0x19);
              }
              else {
                FUN_001087ec(pcVar7);
                FUN_0004b88c(poVar1);
                psVar2 = (string *)std::__cxx11::string::append((char *)poVar1);
                std::__cxx11::string::string(this,psVar2);
                unaff_r9 = (undefined4 **)FUN_0011c8c4(pcVar7,this,local_1bc,0);
                if (local_40 != local_38) {
                  operator_delete(local_40);
                }
                if (local_58[0] != ppuVar8) {
                  operator_delete(local_58[0]);
                }
                if (((unaff_r9 == (undefined4 **)0x0) || (1e-05 <= ABS((float)local_70 - 2.25))) ||
                   (1e-05 <= ABS(local_6c + 1.5))) {
                  FUN_002524a8(this,
                               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                               ,0x255b);
                  pcVar7 = (char *)FUN_0024ffcc(this);
                  std::__ostream_insert<char,std::char_traits<char>>
                            ((ostream *)pcVar7,
                             "Assert failed: result && abs(target.x - (2.25f)) < 0.00001f && abs(target.y - (-1.5f)) < 0.00001f"
                             ,0x61);
                  std::__ostream_insert<char,std::char_traits<char>>
                            ((ostream *)pcVar7,"dyn_nex_6_near_robot fail",0x19);
                }
                else {
                  FUN_001087ec(pcVar7);
                  FUN_0004b88c(poVar1);
                  psVar2 = (string *)std::__cxx11::string::append((char *)poVar1);
                  std::__cxx11::string::string(this,psVar2);
                  poVar1 = (ostream *)FUN_0011c8c4(pcVar7,this,local_1bc,0);
                  if (local_40 != local_38) {
                    operator_delete(local_40);
                  }
                  if (local_58[0] != ppuVar8) {
                    operator_delete(local_58[0]);
                  }
                  if (((poVar1 != (ostream *)0x0) && (ABS((float)local_70 + 4.8) < 1e-05)) &&
                     (ABS(local_6c - 1.65) < 1e-05)) {
                    FUN_001087ec(pcVar7);
                    FUN_0024f8a8(this,
                                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                                 ,0x2562);
                    poVar1 = (ostream *)FUN_0024ffcc(this);
                    std::operator<<(poVar1,"DynamicCleaning::get_next_region is ok!");
                    FUN_0024ff84(this);
                    FUN_0024f8a8(this,
                                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                                 ,0x2565);
                    poVar1 = (ostream *)FUN_0024ffcc(this);
                    std::operator<<(poVar1,"DynamicCleaning::run_tests finish");
                    FUN_0024ff84(this);
                    return;
                  }
                  FUN_002524a8(this,
                               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                               ,0x255f);
                  pcVar7 = (char *)FUN_0024ffcc(this);
                  std::__ostream_insert<char,std::char_traits<char>>
                            ((ostream *)pcVar7,
                             "Assert failed: result && abs(target.x - (-4.8f)) < 0.00001f && abs(target.y - (1.65f)) < 0.00001f"
                             ,0x61);
                  std::__ostream_insert<char,std::char_traits<char>>
                            ((ostream *)pcVar7,"dyn_nex_7_unclear_wall fail",0x1b);
                }
              }
            }
          }
        }
        else {
          FUN_002524a8(this,
                       "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                       ,0x254b);
          pcVar7 = (char *)FUN_0024ffcc(this);
          std::__ostream_insert<char,std::char_traits<char>>
                    ((ostream *)pcVar7,"Assert failed: !result",0x16);
          std::__ostream_insert<char,std::char_traits<char>>
                    ((ostream *)pcVar7,"dyn_nex_2_with_dropped fail",0x1b);
        }
      }
    }
  } while( true );
}

