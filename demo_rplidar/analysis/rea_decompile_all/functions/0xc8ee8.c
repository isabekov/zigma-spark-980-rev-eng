// rea decompile_all
// name: FUN_000c8ee8
// address: 0xc8ee8
// body: available
// range: 0xc8ee8-0xc9161 inclusive
// range: 0xc9198-0xc97e9 inclusive
// range: 0xc9844-0xc9b2d inclusive
// range: 0xc9c1e-0xc9c27 inclusive
// range: 0xc9c3a-0xc9c41 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_000c8ee8(int param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  ostream *poVar5;
  string *psVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  undefined4 *puVar14;
  int *piVar15;
  uint uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 *puVar19;
  undefined4 uVar20;
  uint in_fpscr;
  float fVar21;
  float fVar22;
  int local_1e6c;
  int *local_1e64;
  undefined4 *local_1e58;
  int local_1e38;
  int *piStack_1e00;
  int *local_1dfc;
  undefined1 auStack_1df8 [8];
  undefined1 auStack_1df0 [8];
  undefined1 auStack_1de8 [8];
  undefined1 auStack_1de0 [8];
  undefined1 auStack_1dd8 [8];
  undefined1 auStack_1dd0 [8];
  undefined1 auStack_1dc8 [8];
  undefined1 auStack_1dc0 [8];
  int *local_1db8;
  int *local_1db4;
  undefined4 local_1db0;
  void *apvStack_1dac [3];
  undefined4 *local_1da0;
  undefined4 *local_1d9c;
  undefined4 *local_1d94;
  undefined4 *local_1d90;
  undefined4 *local_1d8c;
  undefined1 *apuStack_1d88 [2];
  undefined1 auStack_1d80 [16];
  undefined1 *local_1d70;
  int local_1d6c;
  undefined1 auStack_1d68 [16];
  undefined1 *apuStack_1d58 [2];
  undefined1 auStack_1d50 [16];
  undefined1 *apuStack_1d40 [2];
  undefined1 auStack_1d38 [16];
  undefined1 *apuStack_1d28 [2];
  undefined1 auStack_1d20 [16];
  undefined1 *apuStack_1d10 [2];
  undefined1 auStack_1d08 [16];
  undefined1 *local_1cf8 [2];
  undefined1 auStack_1cf0 [16];
  undefined1 *apuStack_1ce0 [2];
  undefined1 auStack_1cd8 [16];
  undefined1 *apuStack_1cc8 [2];
  undefined1 auStack_1cc0 [16];
  undefined1 *apuStack_1cb0 [2];
  undefined1 auStack_1ca8 [16];
  undefined1 *apuStack_1c98 [2];
  undefined1 auStack_1c90 [16];
  undefined1 *local_1c80 [2];
  undefined1 auStack_1c78 [16];
  undefined1 *local_1c68 [2];
  undefined1 auStack_1c60 [16];
  undefined1 *local_1c50 [2];
  undefined1 auStack_1c48 [16];
  undefined1 *apuStack_1c38 [2];
  undefined1 auStack_1c30 [16];
  undefined1 *apuStack_1c20 [2];
  undefined1 auStack_1c18 [16];
  undefined1 *apuStack_1c08 [2];
  undefined1 auStack_1c00 [16];
  undefined1 *apuStack_1bf0 [2];
  undefined1 auStack_1be8 [16];
  undefined1 *apuStack_1bd8 [2];
  undefined1 auStack_1bd0 [16];
  undefined1 auStack_1bc0 [4];
  undefined4 uStack_1bbc;
  undefined4 local_1bb8;
  undefined4 *local_1bb4;
  undefined4 *local_1bb0;
  undefined4 local_1bac;
  undefined1 *local_1ba8 [2];
  undefined1 auStack_1ba0 [16];
  undefined1 *local_1b90 [2];
  undefined1 auStack_1b88 [16];
  undefined1 *apuStack_1b78 [2];
  undefined1 auStack_1b70 [16];
  char *pcStack_1b60;
  int local_1b5c;
  char acStack_1b58 [16];
  char *local_1b48;
  int local_1b44;
  char acStack_1b40 [16];
  undefined1 auStack_1b30 [40];
  undefined4 uStack_1b08;
  undefined4 local_1b04;
  undefined4 local_1b00;
  undefined4 local_1afc;
  undefined4 local_1af8;
  undefined4 local_1af4;
  undefined4 local_1af0;
  undefined4 local_1aec;
  undefined4 local_1ae8;
  undefined1 *local_1ac4 [2];
  undefined1 auStack_1abc [60];
  undefined4 *local_1a80;
  undefined4 local_1a7c;
  undefined4 *local_19b8;
  undefined4 *local_19b4;
  undefined4 *local_19b0;
  undefined4 local_19ac;
  undefined1 auStack_19a8 [336];
  char local_1858;
  
  iVar2 = FUN_000ade04();
  if (iVar2 != 0) {
    FUN_000b1878(auStack_1b30);
    FUN_000ad0b4(apuStack_1d88,"CalcLaserPositionWithAllGridMaps begin");
    FUN_0004ad6c(apuStack_1d88);
    if (apuStack_1d88[0] != auStack_1d80) {
      operator_delete(apuStack_1d88[0]);
    }
    FUN_0004d808(apuStack_1d58);
    FUN_0004bec4(apuStack_1d40);
    FUN_0002c208(&local_1d70,apuStack_1d58,apuStack_1d40);
    if (apuStack_1d40[0] != auStack_1d38) {
      operator_delete(apuStack_1d40[0]);
    }
    if (apuStack_1d58[0] != auStack_1d50) {
      operator_delete(apuStack_1d58[0]);
    }
    iVar3 = FUN_0004be1c();
    if (iVar3 != 0) {
      local_19b8 = (undefined4 *)0x0;
      local_19b4 = (undefined4 *)0x0;
      local_19b0 = (undefined4 *)0x0;
      puVar10 = operator_new(0x20);
      local_19b8 = puVar10;
      local_19b0 = puVar10 + 8;
      memset(puVar10,0,0x20);
      uVar4 = param_3[1];
      *puVar10 = *param_3;
      puVar10[1] = uVar4;
      puVar10[2] = param_3[2];
      local_19b4 = puVar10 + 8;
      FUN_00069ad0(apuStack_1d28,&local_1d70,".omap");
      FUN_0014dc64(apuStack_1d28,param_2,&local_19b8);
      if (apuStack_1d28[0] != auStack_1d20) {
        operator_delete(apuStack_1d28[0]);
      }
      if (local_19b8 != (undefined4 *)0x0) {
        operator_delete(local_19b8);
      }
    }
    local_1a80 = *(undefined4 **)(param_2 + 0x34);
    local_1a7c = *(undefined4 *)(param_2 + 0x38);
    uStack_1b08 = 5;
    local_1ac4[0] = (undefined1 *)0x1;
    local_19b8 = (undefined4 *)0x0;
    local_19b4 = (undefined4 *)0x0;
    local_19b0 = local_1a80;
    local_19ac = local_1a7c;
    thunk_FUN_00204fe8(param_2,&local_1a80,&local_19b8,&uStack_1b08,(string *)local_1ac4);
    FUN_00142408(0x3e19999a,&local_1a80,param_2,param_3);
    FUN_000ad0b4(apuStack_1d10,"1");
    FUN_000723e8(auStack_1b30,apuStack_1d10);
    if (apuStack_1d10[0] != auStack_1d08) {
      operator_delete(apuStack_1d10[0]);
    }
    local_1db8 = (int *)0x0;
    local_1db4 = (int *)0x0;
    local_1db0 = 0;
    FUN_00060c94();
    iVar3 = FUN_001723c0();
    uVar4 = FUN_00060c94();
    FUN_00172610(uVar4,&local_1db8);
    FUN_0024f8a8(auStack_1df8,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",0x110);
    poVar5 = (ostream *)FUN_0024ffcc(auStack_1df8);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar5,"CalcLaserPositionWithAllGridMaps, m_valid_info=",0x2f);
    poVar5 = std::ostream::_M_insert<bool>(SUB41(poVar5,0));
    std::__ostream_insert<char,std::char_traits<char>>(poVar5,",m_mapEmployer=",0xf);
    poVar5 = std::ostream::_M_insert<unsigned_long>((ulong)poVar5);
    std::__ostream_insert<char,std::char_traits<char>>(poVar5,",mapEmployer=",0xd);
    poVar5 = std::ostream::_M_insert<unsigned_long>((ulong)poVar5);
    std::__ostream_insert<char,std::char_traits<char>>(poVar5,",maps.size()=",0xd);
    std::ostream::_M_insert<unsigned_long>((ulong)poVar5);
    FUN_0024ff84(auStack_1df8);
    FUN_000b54dc(apvStack_1dac,param_1,param_4,0);
    uStack_1b08 = 0;
    local_1b04 = 0;
    local_1b00 = 0;
    local_1afc = 0;
    local_1af8 = 0;
    local_1af4 = 0;
    local_1af0 = 0;
    local_1aec = 0;
    local_1ae8 = 0;
    if ((*(char *)(param_1 + 0x56d) == '\0') || (iVar7 = FUN_000aded0(param_1), iVar7 != 0)) {
      local_1e64 = (int *)0x0;
      local_1e38 = 0;
    }
    else {
      iVar7 = FUN_0004be1c();
      if (iVar7 == 0) {
        local_1e38 = 0;
      }
      else {
        FUN_0016ebc4(&local_19b8);
        FUN_000bd7c8(param_1,&local_19b8);
        local_1cf8[0] = auStack_1cf0;
        FUN_000ad040(local_1cf8,local_1d70,local_1d70 + local_1d6c);
        std::__cxx11::string::append((char *)local_1cf8);
        FUN_000ad2e4(apuStack_1ce0,vsnprintf,0x10,"%d",0);
        FUN_0002c208(apuStack_1cc8,local_1cf8,apuStack_1ce0);
        psVar6 = (string *)std::__cxx11::string::append((char *)apuStack_1cc8);
        std::__cxx11::string::string((string *)local_1ac4,psVar6);
        FUN_0016ef88(&local_19b8,(string *)local_1ac4,1);
        if (local_1ac4[0] != auStack_1abc) {
          operator_delete(local_1ac4[0]);
        }
        if (apuStack_1cc8[0] != auStack_1cc0) {
          operator_delete(apuStack_1cc8[0]);
        }
        if (apuStack_1ce0[0] != auStack_1cd8) {
          operator_delete(apuStack_1ce0[0]);
        }
        if (local_1cf8[0] != auStack_1cf0) {
          operator_delete(local_1cf8[0]);
        }
        local_1e38 = 1;
        FUN_0016edd4(&local_19b8);
      }
      FUN_000294b0((pthread_mutex_t *)(param_1 + 0xd34));
      FUN_000b3e80(&piStack_1e00,param_1);
      local_1e64 = piStack_1e00;
      iVar7 = FUN_000ae6b0(param_1,piStack_1e00,apvStack_1dac,0);
      if (iVar7 == 0) {
        FUN_0024f8a8(auStack_1de8,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",0x126
                    );
        poVar5 = (ostream *)FUN_0024ffcc(auStack_1de8);
        std::__ostream_insert<char,std::char_traits<char>>
                  (poVar5,"check_map_quality fail, id =",0x1c);
        std::ostream::_M_insert<unsigned_long>((ulong)poVar5);
        FUN_0024ff84(auStack_1de8);
      }
      else {
        FUN_000b7c68(&local_19b8,param_1,param_1,1);
        FUN_000ad8a0(&uStack_1b08,&local_19b8);
        FUN_0002aa44(&local_19b8);
        FUN_0024f8a8(auStack_1df0,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",0x122
                    );
        poVar5 = (ostream *)FUN_0024ffcc(auStack_1df0);
        std::__ostream_insert<char,std::char_traits<char>>(poVar5,"match id current=",0x11);
        std::ostream::_M_insert<unsigned_long>((ulong)poVar5);
        FUN_0024ff84(auStack_1df0);
        FUN_00142634(&local_1a80,&uStack_1b08,*(undefined4 *)(param_1 + 0xd64),0);
      }
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xd34));
    }
    FUN_000ad0b4(apuStack_1cb0,"2");
    FUN_000723e8(auStack_1b30,apuStack_1cb0);
    if (apuStack_1cb0[0] != auStack_1ca8) {
      operator_delete(apuStack_1cb0[0]);
    }
    piVar1 = local_1db4;
    piVar13 = local_1db8;
    if (local_1db4 != local_1db8) {
      while( true ) {
        piVar12 = piVar13 + 4;
        HintPreloadData(piVar12);
        if (iVar3 == *piVar13) {
          FUN_0024f8a8(auStack_1dc8,
                       "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",
                       0x144);
          poVar5 = (ostream *)FUN_0024ffcc(auStack_1dc8);
          std::__ostream_insert<char,std::char_traits<char>>
                    (poVar5,"Relocation::CalcLaserPositionFromLocalGridMaps mathed(",0x36);
          poVar5 = std::ostream::_M_insert<unsigned_long>((ulong)poVar5);
          std::operator<<(poVar5,")");
          FUN_0024ff84(auStack_1dc8);
        }
        else {
          FUN_0016fc30(&local_19b8);
          FUN_000ad0b4(apuStack_1c98,&DAT_003cfff8);
          FUN_0004c670(&local_1b48,apuStack_1c98,*piVar13);
          if (apuStack_1c98[0] != auStack_1c90) {
            operator_delete(apuStack_1c98[0]);
          }
          FUN_0024f8a8(auStack_1de0,
                       "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",
                       0x132);
          poVar5 = (ostream *)FUN_0024ffcc(auStack_1de0);
          std::__ostream_insert<char,std::char_traits<char>>(poVar5,"match local gridmap(",0x14);
          poVar5 = std::__ostream_insert<char,std::char_traits<char>>(poVar5,local_1b48,local_1b44);
          std::__ostream_insert<char,std::char_traits<char>>(poVar5,")",1);
          std::operator<<(poVar5,"\n");
          FUN_0024ff84(auStack_1de0);
          local_1c80[0] = auStack_1c78;
          FUN_000ad040(local_1c80,local_1b48,local_1b48 + local_1b44);
          iVar7 = FUN_0016fff4(&local_19b8,local_1c80);
          if ((iVar7 == 0) || (local_1858 == '\0')) {
            if (local_1c80[0] != auStack_1c78) {
              operator_delete(local_1c80[0]);
            }
          }
          else {
            if (local_1c80[0] != auStack_1c78) {
              operator_delete(local_1c80[0]);
            }
            iVar7 = FUN_0004be1c();
            if (iVar7 != 0) {
              local_1c68[0] = auStack_1c60;
              FUN_000ad040(local_1c68,local_1d70,local_1d70 + local_1d6c);
              std::__cxx11::string::append((char *)local_1c68);
              iVar7 = local_1e38 + 1;
              FUN_000ad2e4(local_1c50,vsnprintf,0x10,"%d",local_1e38);
              FUN_0002c208(apuStack_1c38,local_1c68,local_1c50);
              psVar6 = (string *)std::__cxx11::string::append((char *)apuStack_1c38);
              std::__cxx11::string::string((string *)local_1ac4,psVar6);
              FUN_0018e3fc(&local_1b48,(string *)local_1ac4);
              if (local_1ac4[0] != auStack_1abc) {
                operator_delete(local_1ac4[0]);
              }
              if (apuStack_1c38[0] != auStack_1c30) {
                operator_delete(apuStack_1c38[0]);
              }
              if (local_1c50[0] != auStack_1c48) {
                operator_delete(local_1c50[0]);
              }
              local_1e38 = iVar7;
              if (local_1c68[0] != auStack_1c60) {
                operator_delete(local_1c68[0]);
              }
            }
            FUN_000b3e80(&local_1dfc,auStack_19a8);
            piVar15 = local_1dfc;
            local_1dfc = (int *)0x0;
            if ((local_1e64 != (int *)0x0) &&
               ((**(code **)(*local_1e64 + 4))(), local_1dfc != (int *)0x0)) {
              (**(code **)(*local_1dfc + 4))();
            }
            iVar7 = FUN_000ae6b0(param_1,piVar15,apvStack_1dac,0);
            local_1e64 = piVar15;
            if (iVar7 == 0) {
              FUN_0024f8a8(auStack_1dd0,
                           "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"
                           ,0x13f);
              poVar5 = (ostream *)FUN_0024ffcc(auStack_1dd0);
              std::__ostream_insert<char,std::char_traits<char>>
                        (poVar5,"check_map_quality fail, id =",0x1c);
              std::ostream::_M_insert<unsigned_long>((ulong)poVar5);
              FUN_0024ff84(auStack_1dd0);
            }
            else {
              FUN_000b7c68((string *)local_1ac4,param_1,auStack_19a8,0);
              FUN_000ad8a0(&uStack_1b08,(string *)local_1ac4);
              FUN_0002aa44((string *)local_1ac4);
              FUN_0024f8a8(auStack_1dd8,
                           "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"
                           ,0x13b);
              poVar5 = (ostream *)FUN_0024ffcc(auStack_1dd8);
              std::__ostream_insert<char,std::char_traits<char>>(poVar5,"match id local=",0xf);
              std::ostream::_M_insert<unsigned_long>((ulong)poVar5);
              FUN_0024ff84(auStack_1dd8);
              FUN_00142634(&local_1a80,&uStack_1b08,*piVar13,0);
            }
          }
          if (local_1b48 != acStack_1b40) {
            operator_delete(local_1b48);
          }
          FUN_0016fe3c(&local_19b8);
        }
        if (piVar1 == piVar12) break;
        piVar13 = piVar12;
      }
    }
    FUN_000ad0b4(apuStack_1c20,"3");
    FUN_000723e8(auStack_1b30,apuStack_1c20);
    if (apuStack_1c20[0] != auStack_1c18) {
      operator_delete(apuStack_1c20[0]);
    }
    iVar3 = FUN_0004be1c();
    if (iVar3 != 0) {
      local_19b8 = (undefined4 *)0x0;
      local_19b4 = (undefined4 *)0x0;
      local_19b0 = (undefined4 *)0x0;
      puVar10 = operator_new(0x20);
      local_19b8 = puVar10;
      local_19b0 = puVar10 + 8;
      memset(puVar10,0,0x20);
      uVar17 = param_3[1];
      uVar18 = VectorSignedToFloat(local_1e38,(byte)(in_fpscr >> 0x16) & 3);
      uVar4 = param_3[2];
      *puVar10 = *param_3;
      puVar10[1] = uVar17;
      puVar10[2] = uVar4;
      puVar10[3] = uVar18;
      local_19b4 = puVar10 + 8;
      FUN_00069ad0(apuStack_1c08,&local_1d70,".lmap");
      FUN_0014dc64(apuStack_1c08,param_2,&local_19b8);
      if (apuStack_1c08[0] != auStack_1c00) {
        operator_delete(apuStack_1c08[0]);
      }
      FUN_00069ad0(apuStack_1bf0,&local_1d70,".laser");
      FUN_000ae654(param_1,apuStack_1bf0,param_4);
      if (apuStack_1bf0[0] != auStack_1be8) {
        operator_delete(apuStack_1bf0[0]);
      }
      if (local_19b8 != (undefined4 *)0x0) {
        operator_delete(local_19b8);
      }
    }
    FUN_000ad0b4(apuStack_1bd8,"CalcLaserPositionWithAllGridMaps before add");
    FUN_0004ad6c(apuStack_1bd8);
    if (apuStack_1bd8[0] != auStack_1bd0) {
      operator_delete(apuStack_1bd8[0]);
    }
    uStack_1bbc = 0;
    local_1bb4 = &uStack_1bbc;
    local_1bb8 = 0;
    local_1bac = 0;
    local_1bb0 = local_1bb4;
    FUN_00141668(&local_1da0,&local_1a80);
    local_1d90 = (undefined4 *)0x0;
    local_1d94 = (undefined4 *)0x0;
    local_1d8c = (undefined4 *)0x0;
    if (local_1d9c != local_1da0) {
      uVar16 = 0;
      puVar10 = local_1da0 + 4;
      do {
        if (uVar16 < 0x14) {
          FUN_000ad0b4(local_1ba8,&DAT_003cfff8);
          uVar4 = puVar10[-4];
          FUN_0004c670(local_1b90,local_1ba8,uVar4);
          iVar3 = FUN_000c8b38(puVar10[-3],puVar10[-2],puVar10[-1],param_1,param_4,uVar4,local_1b90)
          ;
          if (local_1b90[0] != auStack_1b88) {
            operator_delete(local_1b90[0]);
          }
          if (local_1ba8[0] != auStack_1ba0) {
            operator_delete(local_1ba8[0]);
          }
          if (iVar3 != 0) {
            fVar22 = *(float *)(param_1 + 0x5b8);
            fVar21 = fVar22 + *(float *)(param_1 + 0x5bc);
            puVar14 = (undefined4 *)(param_1 + 0x57c);
            if (local_1d90 != local_1d8c) goto LAB_000c9518;
LAB_000c95f6:
            local_1e6c = (int)local_1d90 - (int)local_1d94;
            iVar3 = local_1e6c >> 2;
            uVar11 = iVar3 * -0x45d1745d;
            if (uVar11 == 0) {
              uVar11 = 0x2c;
LAB_000c9618:
              puVar8 = operator_new(uVar11);
              local_1e58 = (undefined4 *)((int)puVar8 + uVar11);
              local_1e6c = (int)local_1d90 - (int)local_1d94;
            }
            else {
              if ((CARRY4(uVar11,uVar11)) || (0x5d1745d < (uint)(iVar3 * 0x745d1746))) {
                uVar11 = 0xfffffffc;
                goto LAB_000c9618;
              }
              if (iVar3 * 0x745d1746 != 0) {
                uVar11 = iVar3 * 8;
                goto LAB_000c9618;
              }
              puVar8 = (undefined4 *)0x0;
              local_1e58 = (undefined4 *)0x0;
            }
            iVar3 = (int)puVar8 + local_1e6c;
            uVar18 = *puVar14;
            uVar17 = puVar10[-3];
            uVar20 = puVar10[-2];
            uVar4 = puVar10[-1];
            if (iVar3 != 0) {
              *(undefined4 *)((int)puVar8 + local_1e6c) = puVar10[-4];
              *(undefined4 *)(iVar3 + 4) = uVar18;
              *(undefined4 *)(iVar3 + 8) = uVar17;
              *(undefined4 *)(iVar3 + 0xc) = uVar20;
              *(undefined4 *)(iVar3 + 0x10) = uVar4;
              *(float *)(iVar3 + 0x14) = fVar22;
              *(float *)(iVar3 + 0x18) = fVar21;
              *(undefined1 *)(iVar3 + 0x1c) = 0;
              *(undefined4 *)(iVar3 + 0x20) = 0;
              *(undefined4 *)(iVar3 + 0x24) = 0;
              *(undefined4 *)(iVar3 + 0x28) = 0;
            }
            iVar3 = FUN_000c1150(local_1d94,local_1d90,puVar8);
            puVar14 = local_1d90;
            puVar19 = local_1d94;
            if (local_1d94 != local_1d90) {
              do {
                puVar9 = puVar19 + 8;
                puVar19 = puVar19 + 0xb;
                FUN_000b18bc(puVar9);
              } while (puVar14 != puVar19);
              puVar14 = local_1d94;
            }
            if (puVar14 != (undefined4 *)0x0) {
              operator_delete(puVar14);
            }
            local_1d8c = local_1e58;
            local_1d94 = puVar8;
            local_1d90 = (undefined4 *)(iVar3 + 0x2c);
          }
        }
        else {
          fVar21 = 100.0;
          fVar22 = 0.0;
          puVar14 = puVar10;
          if (local_1d90 == local_1d8c) goto LAB_000c95f6;
LAB_000c9518:
          uVar20 = *puVar14;
          uVar4 = puVar10[-3];
          uVar17 = puVar10[-2];
          uVar18 = puVar10[-1];
          if (local_1d90 != (undefined4 *)0x0) {
            *local_1d90 = puVar10[-4];
            local_1d90[1] = uVar20;
            local_1d90[2] = uVar4;
            local_1d90[3] = uVar17;
            local_1d90[4] = uVar18;
            local_1d90[5] = fVar22;
            local_1d90[6] = fVar21;
            *(undefined1 *)(local_1d90 + 7) = 0;
            local_1d90[8] = 0;
            local_1d90[9] = 0;
            local_1d90[10] = 0;
          }
          local_1d90 = local_1d90 + 0xb;
        }
        puVar14 = puVar10 + 4;
        uVar16 = uVar16 + 1;
        puVar10 = puVar10 + 8;
      } while (local_1d9c != puVar14);
    }
    FUN_000c1b70(param_1,*(undefined4 *)(param_1 + 0xd64),&local_1d94);
    FUN_000ad0b4(apuStack_1b78,"4");
    FUN_000723e8(auStack_1b30,apuStack_1b78);
    if (apuStack_1b78[0] != auStack_1b70) {
      operator_delete(apuStack_1b78[0]);
    }
    FUN_0024f8a8(auStack_1dc0,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",0x18c);
    poVar5 = (ostream *)FUN_0024ffcc(auStack_1dc0);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar5,"CalcLaserPositionWithAllGridMaps, t=",0x24);
    FUN_00029584(&pcStack_1b60,auStack_1b30);
    std::__ostream_insert<char,std::char_traits<char>>(poVar5,pcStack_1b60,local_1b5c);
    if (pcStack_1b60 != acStack_1b58) {
      operator_delete(pcStack_1b60);
    }
    FUN_0024ff84(auStack_1dc0);
    FUN_000ad0b4(&local_1b48,"CalcLaserPositionWithAllGridMaps end");
    FUN_0004ad6c(&local_1b48);
    if (local_1b48 != acStack_1b40) {
      operator_delete(local_1b48);
    }
    FUN_000b3d40(&local_1d94);
    if (local_1da0 != (undefined4 *)0x0) {
      operator_delete(local_1da0);
    }
    FUN_000b4e70(auStack_1bc0,local_1bb8);
    if (local_1e64 != (int *)0x0) {
      (**(code **)(*local_1e64 + 4))();
    }
    FUN_0002aa44(&uStack_1b08);
    if (apvStack_1dac[0] != (void *)0x0) {
      operator_delete(apvStack_1dac[0]);
    }
    if (local_1db8 != (int *)0x0) {
      operator_delete(local_1db8);
    }
    FUN_0013f3e4(&local_1a80);
    if (local_1d70 != auStack_1d68) {
      operator_delete(local_1d70);
    }
    FUN_00063450(auStack_1b30);
  }
  return iVar2;
}

