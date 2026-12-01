
/* WARNING: Restarted to delay deadcode elimination for space: stack */

char FUN_000c8ee8(void *param_1,int *param_2,undefined4 *param_3,void *param_4)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  char cVar4;
  undefined1 *puVar5;
  int iVar6;
  ostream *poVar7;
  string *psVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  uint uVar13;
  int *piVar14;
  int *piVar15;
  int iVar16;
  undefined4 uVar17;
  undefined4 *puVar18;
  int *piVar19;
  uint uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 *puVar23;
  undefined4 uVar24;
  uint in_fpscr;
  float fVar25;
  float fVar26;
  int local_1e6c;
  int *local_1e64;
  undefined4 *local_1e58;
  int local_1e38;
  int *piStack_1e00;
  int *local_1dfc;
  undefined4 auStack_1df8 [2];
  undefined4 auStack_1df0 [2];
  undefined4 auStack_1de8 [2];
  undefined4 auStack_1de0 [2];
  undefined4 auStack_1dd8 [2];
  undefined4 auStack_1dd0 [2];
  undefined4 auStack_1dc8 [2];
  undefined4 auStack_1dc0 [2];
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
  void *local_1bb8;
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
  int aiStack_1b30 [10];
  uint auStack_1b08 [17];
  undefined1 *local_1ac4 [2];
  undefined1 auStack_1abc [60];
  undefined4 *local_1a80;
  int local_1a7c;
  undefined4 *local_19b8;
  undefined4 *local_19b4;
  undefined4 *local_19b0;
  int local_19ac;
  undefined1 auStack_19a8 [336];
  char local_1858;
  
  cVar2 = FUN_000ade04((int)((int)param_1));
  if (cVar2 != '\0') {
    FUN_000b1878((undefined4 *)(aiStack_1b30));
    FUN_000ad0b4((uint *)((uint *)apuStack_1d88),(char *)("CalcLaserPositionWithAllGridMaps begin"));
    FUN_0004ad6c((undefined4 *)(apuStack_1d88));
    if (apuStack_1d88[0] != auStack_1d80) {
      operator_delete(apuStack_1d88[0]);
    }
    FUN_0004d808((uint *)((uint *)apuStack_1d58));
    FUN_0004bec4((uint *)((uint *)apuStack_1d40));
    FUN_0002c208((int *)((int *)&local_1d70),(char *)((char *)apuStack_1d58),(uint *)((uint *)apuStack_1d40));
    if (apuStack_1d40[0] != auStack_1d38) {
      operator_delete(apuStack_1d40[0]);
    }
    if (apuStack_1d58[0] != auStack_1d50) {
      operator_delete(apuStack_1d58[0]);
    }
    bVar3 = FUN_0004be1c();
    if (bVar3) {
      local_19b8 = (undefined4 *)((undefined4 *)0x0);
      local_19b4 = (undefined4 *)((undefined4 *)0x0);
      local_19b0 = (undefined4 *)((undefined4 *)0x0);
      puVar12 = (undefined4 *)(operator_new(0x20));
      local_19b8 = (undefined4 *)(puVar12);
      local_19b0 = (undefined4 *)(puVar12 + 8);
      memset(puVar12,0,0x20);
      uVar17 = param_3[1];
      *puVar12 = *param_3;
      puVar12[1] = uVar17;
      puVar12[2] = param_3[2];
      local_19b4 = (undefined4 *)(puVar12 + 8);
      FUN_00069ad0((uint *)((uint *)apuStack_1d28),(undefined4 *)(&local_1d70),(char *)(".omap"));
      FUN_0014dc64((undefined4 *)(apuStack_1d28),(int *)(param_2),(int *)((int *)&local_19b8));
      if (apuStack_1d28[0] != auStack_1d20) {
        operator_delete(apuStack_1d28[0]);
      }
      if (local_19b8 != (undefined4 *)0x0) {
        operator_delete(local_19b8);
      }
    }
    local_1a80 = (undefined4 *)((undefined4 *)param_2[0xd]);
    local_1a7c = param_2[0xe];
    auStack_1b08[0] = 5;
    local_1ac4[0] = (undefined1 *)((undefined1 *)0x1);
    local_19b8 = (undefined4 *)((undefined4 *)0x0);
    local_19b4 = (undefined4 *)((undefined4 *)0x0);
    local_19b0 = (undefined4 *)(local_1a80);
    local_19ac = local_1a7c;
    FUN_00204fe8((int *)(param_2),(int *)((int *)&local_1a80),(int *)((int *)&local_19b8),(uint *)(auStack_1b08),
                        (undefined4 *)((undefined4 *)local_1ac4));
    FUN_00142408((int)(0x3e19999a),(int *)((int *)&local_1a80),(int *)(param_2),(int *)(param_3));
    FUN_000ad0b4((uint *)((uint *)apuStack_1d10),(char *)("1"));
    FUN_000723e8((int *)(aiStack_1b30),(undefined4 *)(apuStack_1d10));
    if (apuStack_1d10[0] != auStack_1d08) {
      operator_delete(apuStack_1d10[0]);
    }
    local_1db8 = (int *)((int *)0x0);
    local_1db4 = (int *)((int *)0x0);
    local_1db0 = 0;
    puVar5 = (undefined1 *)(FUN_00060c94());
    iVar6 = FUN_001723c0((int)((int)puVar5));
    puVar5 = (undefined1 *)(FUN_00060c94());
    FUN_00172610((int)((int)puVar5),(int *)((int *)&local_1db8));
    ceres_24f8a8((undefined4 *)(auStack_1df8),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),(undefined4)(0x110));
    poVar7 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_1df8)));
    std____ostream_insert_char_std__char_traits_char
              (poVar7,"CalcLaserPositionWithAllGridMaps, m_valid_info=",0x2f);
    poVar7 = (ostream *)(std__ostream___M_insert_bool(SUB41(poVar7,0)));
    std____ostream_insert_char_std__char_traits_char(poVar7,",m_mapEmployer=",0xf);
    poVar7 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar7));
    std____ostream_insert_char_std__char_traits_char(poVar7,",mapEmployer=",0xd);
    poVar7 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar7));
    std____ostream_insert_char_std__char_traits_char(poVar7,",maps.size()=",0xd);
    std__ostream___M_insert_unsigned_long((ulong)poVar7);
    ceres_24ff84((undefined4 *)(auStack_1df8));
    FUN_000b54dc((undefined4 *)(apvStack_1dac),(undefined4)(param_1),(int)((int)param_4));
    auStack_1b08[0] = 0;
    auStack_1b08[1] = 0;
    auStack_1b08[2] = 0;
    auStack_1b08[3] = 0;
    auStack_1b08[4] = 0;
    auStack_1b08[5] = 0;
    auStack_1b08[6] = 0;
    auStack_1b08[7] = 0;
    auStack_1b08[8] = 0;
    if ((*(char *)((int)param_1 + 0x56d) == '\0') ||
       (cVar4 = FUN_000aded0((int)((int)param_1)), cVar4 != '\0')) {
      local_1e64 = (int *)((int *)0x0);
      local_1e38 = 0;
    }
    else {
      bVar3 = FUN_0004be1c();
      if (bVar3) {
        FUN_0016ebc4((undefined4 *)(&local_19b8));
        FUN_000bd7c8((void *)(param_1),(int)((int)&local_19b8));
        local_1cf8[0] = (undefined1 *)(auStack_1cf0);
        FUN_000ad040((uint *)((uint *)local_1cf8),(undefined1 *)(local_1d70),(int)((int)(local_1d70 + local_1d6c)));
        std____cxx11__string__append((char *)local_1cf8);
        FUN_000ad2e4((uint *)((uint *)apuStack_1ce0),(undefined4)(vsnprintf),(size_t)(0x10),(char *)("%d"),(undefined1)(0));
        FUN_0002c208((int *)((int *)apuStack_1cc8),(char *)((char *)local_1cf8),(uint *)((uint *)apuStack_1ce0));
        psVar8 = (string *)((string *)std____cxx11__string__append((char *)apuStack_1cc8));
        std____cxx11__string__string((string *)local_1ac4,psVar8);
        FUN_0016ef88((int)((int)&local_19b8),(undefined4 *)((undefined4 *)local_1ac4),(uint)(1));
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
        FUN_0016edd4((undefined4 *)(&local_19b8));
      }
      else {
        local_1e38 = 0;
      }
      FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)((int)param_1 + 0xd34)));
      FUN_000b3e80((undefined4 *)(&piStack_1e00));
      local_1e64 = (int *)(piStack_1e00);
      iVar16 = FUN_000ae6b0((undefined4)(param_1),(int *)(piStack_1e00));
      if (iVar16 == 0) {
        ceres_24f8a8((undefined4 *)(auStack_1de8),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),(undefined4)(0x126)
                    );
        poVar7 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_1de8)));
        std____ostream_insert_char_std__char_traits_char
                  (poVar7,"check_map_quality fail, id =",0x1c);
        std__ostream___M_insert_unsigned_long((ulong)poVar7);
        ceres_24ff84((undefined4 *)(auStack_1de8));
      }
      else {
        FUN_000b7c68((undefined4 *)(&local_19b8),(undefined4)(param_1),(int)((int)param_1),(int)(1));
        FUN_000ad8a0((undefined4 *)(auStack_1b08),(undefined4 *)(&local_19b8));
        FUN_0002aa44((undefined4 *)(&local_19b8));
        ceres_24f8a8((undefined4 *)(auStack_1df0),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),(undefined4)(0x122)
                    );
        poVar7 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_1df0)));
        std____ostream_insert_char_std__char_traits_char(poVar7,"match id current=",0x11);
        std__ostream___M_insert_unsigned_long((ulong)poVar7);
        ceres_24ff84((undefined4 *)(auStack_1df0));
        FUN_00142634((int *)((int *)&local_1a80),(int *)((int *)auStack_1b08),(undefined4)(*(undefined4 *)((int)param_1 + 0xd64)));
      }
      pthread_mutex_unlock((pthread_mutex_t *)((int)param_1 + 0xd34));
    }
    FUN_000ad0b4((uint *)((uint *)apuStack_1cb0),(char *)("2"));
    FUN_000723e8((int *)(aiStack_1b30),(undefined4 *)(apuStack_1cb0));
    if (apuStack_1cb0[0] != auStack_1ca8) {
      operator_delete(apuStack_1cb0[0]);
    }
    piVar1 = (int *)(local_1db4);
    piVar15 = (int *)(local_1db8);
    if (local_1db4 != local_1db8) {
      while( true ) {
        piVar14 = (int *)(piVar15 + 4);
        HintPreloadData(piVar14);
        if (iVar6 == *piVar15) {
          ceres_24f8a8((undefined4 *)(auStack_1dc8),
                       (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),
                       (undefined4)(0x144));
          poVar7 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_1dc8)));
          std____ostream_insert_char_std__char_traits_char
                    (poVar7,"Relocation::CalcLaserPositionFromLocalGridMaps mathed(",0x36);
          poVar7 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar7));
          std__operator(poVar7,")");
          ceres_24ff84((undefined4 *)(auStack_1dc8));
        }
        else {
          FUN_0016fc30((undefined4 *)(&local_19b8));
          FUN_000ad0b4((uint *)((uint *)apuStack_1c98),(char *)("./MAP_"));
          FUN_0004c670((string *)((string *)&local_1b48),(uint *)((uint *)apuStack_1c98),(undefined1)((char)*piVar15));
          if (apuStack_1c98[0] != auStack_1c90) {
            operator_delete(apuStack_1c98[0]);
          }
          ceres_24f8a8((undefined4 *)(auStack_1de0),
                       (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),
                       (undefined4)(0x132));
          poVar7 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_1de0)));
          std____ostream_insert_char_std__char_traits_char(poVar7,"match local gridmap(",0x14);
          poVar7 = (ostream *)(std____ostream_insert_char_std__char_traits_char(poVar7,local_1b48,local_1b44));
          std____ostream_insert_char_std__char_traits_char(poVar7,")",1);
          std__operator(poVar7,"\n");
          ceres_24ff84((undefined4 *)(auStack_1de0));
          local_1c80[0] = (undefined1 *)(auStack_1c78);
          FUN_000ad040((uint *)((uint *)local_1c80),(undefined1 *)(local_1b48),(int)((int)(local_1b48 + local_1b44)));
          cVar4 = FUN_0016fff4((int)((int)&local_19b8),(undefined4 *)(local_1c80));
          if ((cVar4 == '\0') || (local_1858 == '\0')) {
            if (local_1c80[0] != auStack_1c78) {
              operator_delete(local_1c80[0]);
            }
          }
          else {
            if (local_1c80[0] != auStack_1c78) {
              operator_delete(local_1c80[0]);
            }
            bVar3 = FUN_0004be1c();
            if (bVar3) {
              local_1c68[0] = (undefined1 *)(auStack_1c60);
              FUN_000ad040((uint *)((uint *)local_1c68),(undefined1 *)(local_1d70),(int)((int)(local_1d70 + local_1d6c)));
              std____cxx11__string__append((char *)local_1c68);
              iVar16 = local_1e38 + 1;
              FUN_000ad2e4((uint *)((uint *)local_1c50),(undefined4)(vsnprintf),(size_t)(0x10),(char *)("%d"),(undefined1)((char)local_1e38));
              FUN_0002c208((int *)((int *)apuStack_1c38),(char *)((char *)local_1c68),(uint *)((uint *)local_1c50));
              psVar8 = (string *)((string *)std____cxx11__string__append((char *)apuStack_1c38));
              std____cxx11__string__string((string *)local_1ac4,psVar8);
              FUN_0018e3fc((undefined4 *)((undefined4 *)&local_1b48),(undefined4 *)((undefined4 *)local_1ac4));
              if (local_1ac4[0] != auStack_1abc) {
                operator_delete(local_1ac4[0]);
              }
              if (apuStack_1c38[0] != auStack_1c30) {
                operator_delete(apuStack_1c38[0]);
              }
              if (local_1c50[0] != auStack_1c48) {
                operator_delete(local_1c50[0]);
              }
              local_1e38 = iVar16;
              if (local_1c68[0] != auStack_1c60) {
                operator_delete(local_1c68[0]);
              }
            }
            FUN_000b3e80((undefined4 *)(&local_1dfc));
            piVar19 = (int *)(local_1dfc);
            local_1dfc = (int *)((int *)0x0);
            if ((local_1e64 != (int *)0x0) &&
               ((**(code **)(*local_1e64 + 4))(), local_1dfc != (int *)0x0)) {
              (**(code **)(*local_1dfc + 4))();
            }
            iVar16 = FUN_000ae6b0((undefined4)(param_1),(int *)(piVar19));
            local_1e64 = (int *)(piVar19);
            if (iVar16 == 0) {
              ceres_24f8a8((undefined4 *)(auStack_1dd0),
                           (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc")
                           ,(undefined4)(0x13f));
              poVar7 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_1dd0)));
              std____ostream_insert_char_std__char_traits_char
                        (poVar7,"check_map_quality fail, id =",0x1c);
              std__ostream___M_insert_unsigned_long((ulong)poVar7);
              ceres_24ff84((undefined4 *)(auStack_1dd0));
            }
            else {
              FUN_000b7c68((undefined4 *)((undefined4 *)local_1ac4),(undefined4)(param_1),(int)((int)auStack_19a8),(int)(0));
              FUN_000ad8a0((undefined4 *)(auStack_1b08),(undefined4 *)((undefined4 *)local_1ac4));
              FUN_0002aa44((undefined4 *)((undefined4 *)local_1ac4));
              ceres_24f8a8((undefined4 *)(auStack_1dd8),
                           (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc")
                           ,(undefined4)(0x13b));
              poVar7 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_1dd8)));
              std____ostream_insert_char_std__char_traits_char(poVar7,"match id local=",0xf);
              std__ostream___M_insert_unsigned_long((ulong)poVar7);
              ceres_24ff84((undefined4 *)(auStack_1dd8));
              FUN_00142634((int *)((int *)&local_1a80),(int *)((int *)auStack_1b08),(undefined4)(*piVar15));
            }
          }
          if (local_1b48 != acStack_1b40) {
            operator_delete(local_1b48);
          }
          FUN_0016fe3c((undefined4 *)(&local_19b8));
        }
        if (piVar1 == piVar14) break;
        piVar15 = (int *)(piVar14);
      }
    }
    FUN_000ad0b4((uint *)((uint *)apuStack_1c20),(char *)("3"));
    FUN_000723e8((int *)(aiStack_1b30),(undefined4 *)(apuStack_1c20));
    if (apuStack_1c20[0] != auStack_1c18) {
      operator_delete(apuStack_1c20[0]);
    }
    bVar3 = FUN_0004be1c();
    if (bVar3) {
      local_19b8 = (undefined4 *)((undefined4 *)0x0);
      local_19b4 = (undefined4 *)((undefined4 *)0x0);
      local_19b0 = (undefined4 *)((undefined4 *)0x0);
      puVar12 = (undefined4 *)(operator_new(0x20));
      local_19b8 = (undefined4 *)(puVar12);
      local_19b0 = (undefined4 *)(puVar12 + 8);
      memset(puVar12,0,0x20);
      uVar21 = param_3[1];
      uVar22 = VCVT_S32_TO_F32(local_1e38,(byte)(in_fpscr >> 0x16) & 3);
      uVar17 = param_3[2];
      *puVar12 = *param_3;
      puVar12[1] = uVar21;
      puVar12[2] = uVar17;
      puVar12[3] = uVar22;
      local_19b4 = (undefined4 *)(puVar12 + 8);
      FUN_00069ad0((uint *)((uint *)apuStack_1c08),(undefined4 *)(&local_1d70),(char *)(".lmap"));
      FUN_0014dc64((undefined4 *)(apuStack_1c08),(int *)(param_2),(int *)((int *)&local_19b8));
      if (apuStack_1c08[0] != auStack_1c00) {
        operator_delete(apuStack_1c08[0]);
      }
      FUN_00069ad0((uint *)((uint *)apuStack_1bf0),(undefined4 *)(&local_1d70),(char *)(".laser"));
      FUN_000ae654((undefined4)(param_1),(undefined4)(apuStack_1bf0),(int)((int)param_4));
      if (apuStack_1bf0[0] != auStack_1be8) {
        operator_delete(apuStack_1bf0[0]);
      }
      if (local_19b8 != (undefined4 *)0x0) {
        operator_delete(local_19b8);
      }
    }
    FUN_000ad0b4((uint *)((uint *)apuStack_1bd8),(char *)("CalcLaserPositionWithAllGridMaps before add"));
    FUN_0004ad6c((undefined4 *)(apuStack_1bd8));
    if (apuStack_1bd8[0] != auStack_1bd0) {
      operator_delete(apuStack_1bd8[0]);
    }
    uStack_1bbc = 0;
    local_1bb4 = (undefined4 *)(&uStack_1bbc);
    local_1bb8 = (void *)((void *)0x0);
    local_1bac = 0;
    local_1bb0 = (undefined4 *)(local_1bb4);
    FUN_00141668((undefined4 *)(&local_1da0),(int)((int)&local_1a80));
    local_1d90 = (undefined4 *)((undefined4 *)0x0);
    local_1d94 = (undefined4 *)((undefined4 *)0x0);
    local_1d8c = (undefined4 *)((undefined4 *)0x0);
    if (local_1d9c != local_1da0) {
      uVar20 = 0;
      puVar12 = (undefined4 *)(local_1da0 + 4);
      do {
        if (uVar20 < 0x14) {
          FUN_000ad0b4((uint *)((uint *)local_1ba8),(char *)("./MAP_"));
          iVar6 = puVar12[-4];
          FUN_0004c670((string *)((string *)local_1b90),(uint *)((uint *)local_1ba8),(undefined1)((char)iVar6));
          iVar6 = FUN_000c8b38(BITCAST(float, puVar12[-1]),(void *)(param_1),(void *)(param_4),(int)(iVar6),(undefined4 *)((undefined4 *)local_1b90));
          if (local_1b90[0] != auStack_1b88) {
            operator_delete(local_1b90[0]);
          }
          if (local_1ba8[0] != auStack_1ba0) {
            operator_delete(local_1ba8[0]);
          }
          if (iVar6 != 0) {
            fVar26 = *(float *)((int)param_1 + 0x5b8);
            fVar25 = fVar26 + *(float *)((int)param_1 + 0x5bc);
            puVar18 = (undefined4 *)((undefined4 *)((int)param_1 + 0x57c));
            if (local_1d90 != local_1d8c) goto LAB_000c9518;
LAB_000c95f6:
            local_1e6c = (int)local_1d90 - (int)local_1d94;
            iVar6 = local_1e6c >> 2;
            uVar13 = iVar6 * -0x45d1745d;
            if (uVar13 == 0) {
              uVar13 = 0x2c;
LAB_000c9618:
              puVar9 = (undefined4 *)(operator_new(uVar13));
              local_1e58 = (undefined4 *)((undefined4 *)((int)puVar9 + uVar13));
              local_1e6c = (int)local_1d90 - (int)local_1d94;
            }
            else {
              if ((CARRY4(uVar13,uVar13)) || (0x5d1745d < (uint)(iVar6 * 0x745d1746))) {
                uVar13 = 0xfffffffc;
                goto LAB_000c9618;
              }
              if (iVar6 * 0x745d1746 != 0) {
                uVar13 = iVar6 * 8;
                goto LAB_000c9618;
              }
              puVar9 = (undefined4 *)((undefined4 *)0x0);
              local_1e58 = (undefined4 *)((undefined4 *)0x0);
            }
            iVar6 = (int)puVar9 + local_1e6c;
            uVar22 = *puVar18;
            uVar21 = puVar12[-3];
            uVar24 = puVar12[-2];
            uVar17 = puVar12[-1];
            if (iVar6 != 0) {
              *(undefined4 *)((int)puVar9 + local_1e6c) = puVar12[-4];
              *(undefined4 *)(iVar6 + 4) = uVar22;
              *(undefined4 *)(iVar6 + 8) = uVar21;
              *(undefined4 *)(iVar6 + 0xc) = uVar24;
              *(undefined4 *)(iVar6 + 0x10) = uVar17;
              *(float *)(iVar6 + 0x14) = fVar26;
              *(float *)(iVar6 + 0x18) = fVar25;
              *(undefined1 *)(iVar6 + 0x1c) = 0;
              *(undefined4 *)(iVar6 + 0x20) = 0;
              *(undefined4 *)(iVar6 + 0x24) = 0;
              *(undefined4 *)(iVar6 + 0x28) = 0;
            }
            puVar10 = (undefined4 *)(FUN_000c1150((undefined4 *)(local_1d94),(undefined4 *)(local_1d90),(undefined4 *)(puVar9)));
            puVar18 = (undefined4 *)(local_1d90);
            puVar23 = (undefined4 *)(local_1d94);
            if (local_1d94 != local_1d90) {
              do {
                puVar11 = (undefined4 *)(puVar23 + 8);
                puVar23 = (undefined4 *)(puVar23 + 0xb);
                FUN_000b18bc((undefined4 *)(puVar11));
              } while (puVar18 != puVar23);
              puVar18 = (undefined4 *)(local_1d94);
            }
            if (puVar18 != (undefined4 *)0x0) {
              operator_delete(puVar18);
            }
            local_1d8c = (undefined4 *)(local_1e58);
            local_1d94 = (undefined4 *)(puVar9);
            local_1d90 = (undefined4 *)(puVar10 + 0xb);
          }
        }
        else {
          fVar25 = 100.0;
          fVar26 = 0.0;
          puVar18 = (undefined4 *)(puVar12);
          if (local_1d90 == local_1d8c) goto LAB_000c95f6;
LAB_000c9518:
          uVar24 = *puVar18;
          uVar17 = puVar12[-3];
          uVar21 = puVar12[-2];
          uVar22 = puVar12[-1];
          if (local_1d90 != (undefined4 *)0x0) {
            *local_1d90 = puVar12[-4];
            local_1d90[1] = uVar24;
            local_1d90[2] = uVar17;
            local_1d90[3] = uVar21;
            local_1d90[4] = uVar22;
            local_1d90[5] = fVar26;
            local_1d90[6] = fVar25;
            *(undefined1 *)(local_1d90 + 7) = 0;
            local_1d90[8] = 0;
            local_1d90[9] = 0;
            local_1d90[10] = 0;
          }
          local_1d90 = (undefined4 *)(local_1d90 + 0xb);
        }
        puVar18 = (undefined4 *)(puVar12 + 4);
        uVar20 = uVar20 + 1;
        puVar12 = (undefined4 *)(puVar12 + 8);
      } while (local_1d9c != puVar18);
    }
    FUN_000c1b70((int)((int)param_1),(int)(*(int *)((int)param_1 + 0xd64)),(int *)((int *)&local_1d94));
    FUN_000ad0b4((uint *)((uint *)apuStack_1b78),(char *)("4"));
    FUN_000723e8((int *)(aiStack_1b30),(undefined4 *)(apuStack_1b78));
    if (apuStack_1b78[0] != auStack_1b70) {
      operator_delete(apuStack_1b78[0]);
    }
    ceres_24f8a8((undefined4 *)(auStack_1dc0),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),(undefined4)(0x18c));
    poVar7 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_1dc0)));
    std____ostream_insert_char_std__char_traits_char
              (poVar7,"CalcLaserPositionWithAllGridMaps, t=",0x24);
    FUN_00029584((uint *)((uint *)&pcStack_1b60),(int *)(aiStack_1b30));
    std____ostream_insert_char_std__char_traits_char(poVar7,pcStack_1b60,local_1b5c);
    if (pcStack_1b60 != acStack_1b58) {
      operator_delete(pcStack_1b60);
    }
    ceres_24ff84((undefined4 *)(auStack_1dc0));
    FUN_000ad0b4((uint *)((uint *)&local_1b48),(char *)("CalcLaserPositionWithAllGridMaps end"));
    FUN_0004ad6c((undefined4 *)(&local_1b48));
    if (local_1b48 != acStack_1b40) {
      operator_delete(local_1b48);
    }
    FUN_000b3d40((int *)((int *)&local_1d94));
    if (local_1da0 != (undefined4 *)0x0) {
      operator_delete(local_1da0);
    }
    FUN_000b4e70((undefined4)(auStack_1bc0),(void *)(local_1bb8));
    if (local_1e64 != (int *)0x0) {
      (**(code **)(*local_1e64 + 4))();
    }
    FUN_0002aa44((undefined4 *)(auStack_1b08));
    if (apvStack_1dac[0] != (void *)0x0) {
      operator_delete(apvStack_1dac[0]);
    }
    if (local_1db8 != (int *)0x0) {
      operator_delete(local_1db8);
    }
    FUN_0013f3e4((undefined4 *)(&local_1a80));
    if (local_1d70 != auStack_1d68) {
      operator_delete(local_1d70);
    }
    FUN_00063450((undefined4 *)(aiStack_1b30));
  }
  return cVar2;
}

