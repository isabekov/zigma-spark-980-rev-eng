// rea decompile_all
// name: FUN_0017569c
// address: 0x17569c
// body: available
// range: 0x1269cc-0x126fa1 inclusive
// range: 0x17569c-0x1756ef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0017569c(void)

{
  void *pvVar1;
  ostream *poVar2;
  string *psVar3;
  int iVar4;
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
  
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_00481718 << 0x1f)) &&
     (iVar4 = __cxa_guard_acquire(&DAT_00481718), iVar4 != 0)) {
    FUN_00108914(&DAT_00481720);
    __cxa_guard_release(&DAT_00481718);
    __aeabi_atexit(&DAT_00481720,&LAB_00108af8_1,&DAT_004687e8);
  }
  memset(&local_44c,0,0x42c);
  local_98 = 1;
  local_94 = 1;
  local_2b = 1;
  local_a0 = 0xffffffff;
  local_2c = 0xff;
  memcpy(auStack_448,auStack_7d8,0x104);
  memcpy(auStack_344,auStack_6d4,0x288);
  piVar5 = DAT_004817bc;
  pvVar7 = (void *)DAT_004817bc[1];
  local_ac = 0;
  local_a8 = 0;
  local_44c = 0;
  local_9c = 0;
  if (pvVar7 == (void *)DAT_004817bc[2]) {
    FUN_0010f358(DAT_004817bc,&local_44c);
    piVar6 = DAT_004817bc;
  }
  else {
    if (pvVar7 != (void *)0x0) {
      memcpy(pvVar7,&local_44c,0x42c);
    }
    piVar6 = DAT_004817bc;
    piVar5[1] = (int)pvVar7 + 0x42c;
  }
  pvVar7 = (void *)piVar6[1];
  local_44c = 1;
  local_9c = 0;
  if ((void *)piVar6[2] == pvVar7) {
    FUN_0010f358(piVar6,&local_44c);
    piVar5 = DAT_004817bc;
  }
  else {
    pvVar1 = (void *)0x0;
    piVar5 = piVar6;
    if (pvVar7 != (void *)0x0) {
      pvVar1 = memcpy(pvVar7,&local_44c,0x42c);
      piVar5 = DAT_004817bc;
    }
    piVar6[1] = (int)pvVar1 + 0x42c;
  }
  pvVar7 = (void *)piVar5[1];
  local_44c = 2;
  local_9c = 1;
  if ((void *)piVar5[2] == pvVar7) {
    FUN_0010f358(piVar5,&local_44c);
    piVar6 = DAT_004817bc;
  }
  else {
    pvVar1 = (void *)0x0;
    piVar6 = piVar5;
    if (pvVar7 != (void *)0x0) {
      pvVar1 = memcpy(pvVar7,&local_44c,0x42c);
      piVar6 = DAT_004817bc;
    }
    piVar5[1] = (int)pvVar1 + 0x42c;
  }
  pvVar7 = (void *)piVar6[1];
  local_44c = 3;
  local_9c = 1;
  if (pvVar7 == (void *)piVar6[2]) {
    FUN_0010f358(piVar6,&local_44c);
    piVar5 = DAT_004817bc;
  }
  else {
    pvVar1 = (void *)0x0;
    piVar5 = piVar6;
    if (pvVar7 != (void *)0x0) {
      pvVar1 = memcpy(pvVar7,&local_44c,0x42c);
      piVar5 = DAT_004817bc;
    }
    piVar6[1] = (int)pvVar1 + 0x42c;
  }
  pvVar7 = (void *)piVar5[1];
  local_44c = 4;
  local_9c = 2;
  if (pvVar7 == (void *)piVar5[2]) {
    FUN_0010f358(piVar5,&local_44c);
    piVar6 = DAT_004817bc;
  }
  else {
    pvVar1 = (void *)0x0;
    piVar6 = piVar5;
    if (pvVar7 != (void *)0x0) {
      pvVar1 = memcpy(pvVar7,&local_44c,0x42c);
      piVar6 = DAT_004817bc;
    }
    piVar5[1] = (int)pvVar1 + 0x42c;
  }
  pvVar7 = (void *)piVar6[1];
  local_44c = 5;
  local_9c = 2;
  if (pvVar7 == (void *)piVar6[2]) {
    FUN_0010f358(piVar6,&local_44c);
    piVar5 = DAT_004817bc;
  }
  else {
    pvVar1 = (void *)0x0;
    piVar5 = piVar6;
    if (pvVar7 != (void *)0x0) {
      pvVar1 = memcpy(pvVar7,&local_44c,0x42c);
      piVar5 = DAT_004817bc;
    }
    piVar6[1] = (int)pvVar1 + 0x42c;
  }
  pvVar7 = (void *)piVar5[1];
  local_44c = 6;
  local_9c = 3;
  if (pvVar7 == (void *)piVar5[2]) {
    FUN_0010f358(piVar5,&local_44c);
    piVar6 = DAT_004817bc;
  }
  else {
    pvVar1 = (void *)0x0;
    piVar6 = piVar5;
    if (pvVar7 != (void *)0x0) {
      pvVar1 = memcpy(pvVar7,&local_44c,0x42c);
      piVar6 = DAT_004817bc;
    }
    piVar5[1] = (int)pvVar1 + 0x42c;
  }
  pvVar7 = (void *)piVar6[1];
  local_44c = 7;
  local_9c = 3;
  if (pvVar7 == (void *)piVar6[2]) {
    FUN_0010f358(piVar6,&local_44c);
    piVar5 = DAT_004817bc;
  }
  else {
    pvVar1 = (void *)0x0;
    piVar5 = piVar6;
    if (pvVar7 != (void *)0x0) {
      pvVar1 = memcpy(pvVar7,&local_44c,0x42c);
      piVar5 = DAT_004817bc;
    }
    piVar6[1] = (int)pvVar1 + 0x42c;
  }
  pvVar7 = (void *)piVar5[1];
  local_44c = 8;
  local_9c = 4;
  if (pvVar7 == (void *)piVar5[2]) {
    FUN_0010f358(piVar5,&local_44c);
    piVar6 = DAT_004817bc;
  }
  else {
    pvVar1 = (void *)0x0;
    piVar6 = piVar5;
    if (pvVar7 != (void *)0x0) {
      pvVar1 = memcpy(pvVar7,&local_44c,0x42c);
      piVar6 = DAT_004817bc;
    }
    piVar5[1] = (int)pvVar1 + 0x42c;
  }
  pvVar7 = (void *)piVar6[1];
  local_44c = 9;
  local_9c = 4;
  if (pvVar7 == (void *)piVar6[2]) {
    FUN_0010f358(piVar6,&local_44c);
  }
  else {
    pvVar1 = (void *)0x0;
    if (pvVar7 != (void *)0x0) {
      pvVar1 = memcpy(pvVar7,&local_44c,0x42c);
    }
    piVar6[1] = (int)pvVar1 + 0x42c;
  }
  FUN_00110f50(&DAT_00481720,0);
  FUN_00110a3c(&DAT_00481720,2,4);
  FUN_00110a3c(&DAT_00481720,4,2);
  if ((DAT_004817bc[1] - *DAT_004817bc >> 2) * -0x57403d5d == 10) goto LAB_00126c86;
  FUN_002524a8(local_7f0,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
               ,0x16f2);
  poVar2 = (ostream *)FUN_0024ffcc(local_7f0);
  std::__ostream_insert<char,std::char_traits<char>>
            (poVar2,"Assert failed: m_clean_queue->size() == 10",0x2a);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2," exchange_rooms fail",0x14);
  while( true ) {
    while( true ) {
      while( true ) {
        while( true ) {
          while( true ) {
            FUN_002524ee(local_7f0);
LAB_00126c86:
            FUN_0004b88c(local_808);
            psVar3 = (string *)std::__cxx11::string::append((char *)local_808);
            std::__cxx11::string::string((string *)local_7f0,psVar3);
            iVar4 = FUN_001268bc(&DAT_00481720,(string *)local_7f0,0);
            if (local_7f0[0] != auStack_7e8) {
              operator_delete(local_7f0[0]);
            }
            if (local_808[0] != auStack_800) {
              operator_delete(local_808[0]);
            }
            if (iVar4 != 0) break;
            FUN_002524a8((string *)local_7f0,
                         "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                         ,0x16f6);
            poVar2 = (ostream *)FUN_0024ffcc((string *)local_7f0);
            std::__ostream_insert<char,std::char_traits<char>>(poVar2,"Assert failed: ret",0x12);
            std::__ostream_insert<char,std::char_traits<char>>
                      (poVar2," fmerge_polygon_cells_fail fail",0x1f);
          }
          FUN_0004b88c(local_808);
          psVar3 = (string *)std::__cxx11::string::append((char *)local_808);
          std::__cxx11::string::string((string *)local_7f0,psVar3);
          iVar4 = FUN_001268bc(&DAT_00481720,(string *)local_7f0,0);
          if (local_7f0[0] != auStack_7e8) {
            operator_delete(local_7f0[0]);
          }
          if (local_808[0] != auStack_800) {
            operator_delete(local_808[0]);
          }
          if (iVar4 != 0) break;
          FUN_002524a8((string *)local_7f0,
                       "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                       ,0x16f9);
          poVar2 = (ostream *)FUN_0024ffcc((string *)local_7f0);
          std::__ostream_insert<char,std::char_traits<char>>(poVar2,"Assert failed: ret",0x12);
          std::__ostream_insert<char,std::char_traits<char>>
                    (poVar2," fmerge_1_connect_fail fail",0x1b);
        }
        FUN_0004b88c(local_808);
        psVar3 = (string *)std::__cxx11::string::append((char *)local_808);
        std::__cxx11::string::string((string *)local_7f0,psVar3);
        iVar4 = FUN_001268bc(&DAT_00481720,(string *)local_7f0,0);
        if (local_7f0[0] != auStack_7e8) {
          operator_delete(local_7f0[0]);
        }
        if (local_808[0] != auStack_800) {
          operator_delete(local_808[0]);
        }
        if (iVar4 != 0) break;
        FUN_002524a8((string *)local_7f0,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                     ,0x16fc);
        poVar2 = (ostream *)FUN_0024ffcc((string *)local_7f0);
        std::__ostream_insert<char,std::char_traits<char>>(poVar2,"Assert failed: ret",0x12);
        std::__ostream_insert<char,std::char_traits<char>>
                  (poVar2," fmerge_2_connect_fail fail",0x1b);
      }
      FUN_0004b88c(local_808);
      psVar3 = (string *)std::__cxx11::string::append((char *)local_808);
      std::__cxx11::string::string((string *)local_7f0,psVar3);
      iVar4 = FUN_001268bc(&DAT_00481720,(string *)local_7f0,0);
      if (local_7f0[0] != auStack_7e8) {
        operator_delete(local_7f0[0]);
      }
      if (local_808[0] != auStack_800) {
        operator_delete(local_808[0]);
      }
      if (iVar4 != 0) break;
      FUN_002524a8((string *)local_7f0,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                   ,0x16ff);
      poVar2 = (ostream *)FUN_0024ffcc((string *)local_7f0);
      std::__ostream_insert<char,std::char_traits<char>>(poVar2,"Assert failed: ret",0x12);
      std::__ostream_insert<char,std::char_traits<char>>(poVar2," fmerge_3_connect_fail fail",0x1b);
    }
    FUN_0004b88c(local_808);
    psVar3 = (string *)std::__cxx11::string::append((char *)local_808);
    std::__cxx11::string::string((string *)local_7f0,psVar3);
    iVar4 = FUN_001247ac(&DAT_00481720,(string *)local_7f0,0);
    if (local_7f0[0] != auStack_7e8) {
      operator_delete(local_7f0[0]);
    }
    if (local_808[0] != auStack_800) {
      operator_delete(local_808[0]);
    }
    if (iVar4 != 0) break;
    FUN_002524a8((string *)local_7f0,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                 ,0x1702);
    poVar2 = (ostream *)FUN_0024ffcc((string *)local_7f0);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,"Assert failed: ret",0x12);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2," fsplit_extend_line fail",0x18);
  }
  FUN_0004b88c(local_808);
  psVar3 = (string *)std::__cxx11::string::append((char *)local_808);
  std::__cxx11::string::string((string *)local_7f0,psVar3);
  FUN_00119a14(&DAT_00481720,(string *)local_7f0);
  if (local_7f0[0] != auStack_7e8) {
    operator_delete(local_7f0[0]);
  }
  if (local_808[0] != auStack_800) {
    operator_delete(local_808[0]);
  }
  FUN_0024f8a8((string *)local_7f0,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
               ,0x1706);
  poVar2 = (ostream *)FUN_0024ffcc((string *)local_7f0);
  std::operator<<(poVar2,"RoomCleaning::run_tests OK");
  FUN_0024ff84((string *)local_7f0);
  return;
}

