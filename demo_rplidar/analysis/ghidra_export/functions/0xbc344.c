
undefined4 FUN_000bc344(void *param_1,int param_2)

{
  bool bVar1;
  char cVar2;
  ostream *poVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  pthread_mutex_t *ppVar8;
  string *psVar9;
  undefined1 uVar10;
  undefined4 local_1b58;
  undefined4 auStack_1b48 [2];
  undefined4 auStack_1b40 [2];
  undefined4 auStack_1b38 [2];
  undefined4 auStack_1b30 [2];
  undefined4 auStack_1b28 [2];
  undefined4 auStack_1b20 [2];
  undefined4 auStack_1b18 [2];
  undefined1 *apuStack_1b10 [2];
  undefined1 auStack_1b08 [16];
  undefined1 *apuStack_1af8 [2];
  undefined1 auStack_1af0 [16];
  undefined1 *apuStack_1ae0 [2];
  undefined1 auStack_1ad8 [16];
  char *local_1ac8;
  int iStack_1ac4;
  char acStack_1ac0 [16];
  undefined1 *apuStack_1ab0 [2];
  undefined1 auStack_1aa8 [16];
  undefined1 *apuStack_1a98 [2];
  undefined1 auStack_1a90 [16];
  undefined1 *apuStack_1a80 [2];
  undefined1 auStack_1a78 [16];
  undefined1 *apuStack_1a68 [2];
  undefined1 auStack_1a60 [16];
  undefined1 *apuStack_1a50 [2];
  undefined1 auStack_1a48 [16];
  undefined1 *apuStack_1a38 [2];
  undefined1 auStack_1a30 [16];
  undefined1 *apuStack_1a20 [2];
  undefined1 auStack_1a18 [16];
  undefined1 *apuStack_1a08 [2];
  undefined1 auStack_1a00 [16];
  undefined1 *apuStack_19f0 [2];
  undefined1 auStack_19e8 [16];
  undefined1 *apuStack_19d8 [2];
  undefined1 auStack_19d0 [16];
  char *pcStack_19c0;
  int local_19bc;
  char acStack_19b8 [16];
  undefined4 auStack_19a8 [1633];
  
  FUN_0016fc30((undefined4 *)(auStack_19a8));
  ceres_24f8a8((undefined4 *)(auStack_1b48),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),(undefined4)(0x5ef));
  poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_1b48)));
  std____ostream_insert_char_std__char_traits_char(poVar3,"mapChoice,map_id=",0x11);
  std__ostream___M_insert_unsigned_long((ulong)poVar3);
  ceres_24ff84((undefined4 *)(auStack_1b48));
  puVar4 = (undefined1 *)(FUN_000298bc());
  iVar5 = FUN_0009bd08((int)((int)puVar4));
  if (iVar5 == 0) {
    ceres_24f8a8((undefined4 *)(auStack_1b40),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),(undefined4)(0x5f1));
    poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_1b40)));
    std__operator(poVar3,"mapChoice,robot running");
    ceres_24ff84((undefined4 *)(auStack_1b40));
    local_1b58 = 0xffffffff;
  }
  else {
    puVar6 = (undefined1 *)(FUN_00060c94());
    iVar5 = FUN_001720e8((int)((int)puVar6),(int)(param_2));
    if (iVar5 == 0) {
      ceres_24f8a8((undefined4 *)(auStack_1b38),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),(undefined4)(0x5f6));
      poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_1b38)));
      std__operator(poVar3,"mapChoice,not a member");
      ceres_24ff84((undefined4 *)(auStack_1b38));
      local_1b58 = 0xfffffffe;
    }
    else {
      FUN_000ad0b4((uint *)((uint *)apuStack_1b10),(char *)("./MAP_"));
      uVar10 = (undefined1)param_2;
      FUN_0004c670((string *)((string *)apuStack_1af8),(uint *)((uint *)apuStack_1b10),(undefined1)(uVar10));
      bVar1 = FUN_0004e134((undefined4 *)((undefined4 *)apuStack_1af8));
      if (apuStack_1af8[0] != auStack_1af0) {
        operator_delete(apuStack_1af8[0]);
      }
      if (apuStack_1b10[0] != auStack_1b08) {
        operator_delete(apuStack_1b10[0]);
      }
      if (bVar1) {
        FUN_000ad0b4((uint *)((uint *)apuStack_1ab0),(char *)("./MAP_"));
        FUN_0004c670((string *)((string *)apuStack_1a98),(uint *)((uint *)apuStack_1ab0),(undefined1)(uVar10));
        cVar2 = FUN_0016fff4((int)((int)auStack_19a8),(undefined4 *)((undefined4 *)apuStack_1a98));
        if (apuStack_1a98[0] != auStack_1a90) {
          operator_delete(apuStack_1a98[0]);
        }
        if (apuStack_1ab0[0] != auStack_1aa8) {
          operator_delete(apuStack_1ab0[0]);
        }
        if (cVar2 == '\0') {
          ceres_24f8a8((undefined4 *)(auStack_1b28),
                       (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),
                       (undefined4)(0x600));
          poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_1b28)));
          std____ostream_insert_char_std__char_traits_char(poVar3,"mapChoice,parse ",0x10);
          FUN_000ad0b4((uint *)((uint *)apuStack_1a08),(char *)("./MAP_"));
          FUN_0004c670((string *)((string *)&pcStack_19c0),(uint *)((uint *)apuStack_1a08),(undefined1)(uVar10));
          poVar3 = (ostream *)(std____ostream_insert_char_std__char_traits_char
                             (poVar3,pcStack_19c0,local_19bc));
          std__operator(poVar3,",error");
          if (pcStack_19c0 != acStack_19b8) {
            operator_delete(pcStack_19c0);
          }
          if (apuStack_1a08[0] != auStack_1a00) {
            operator_delete(apuStack_1a08[0]);
          }
          local_1b58 = 0xfffffffc;
          ceres_24ff84((undefined4 *)(auStack_1b28));
        }
        else {
          puVar6 = (undefined1 *)(FUN_00060c94());
          iVar5 = FUN_00174934((int)((int)puVar6),(int)(param_2));
          if (iVar5 == 0) {
            FUN_000adb8c((int)((int)param_1));
            FUN_000b8c0c((int)((int)param_1));
            FUN_000bb7fc((void *)(param_1),(int)((int)auStack_19a8));
            puVar7 = (undefined4 *)(FUN_00029eac());
            FUN_00123490((int)((int)puVar7),(int *)((int *)((int)param_1 + 0xc84)));
            puVar7 = (undefined4 *)(FUN_00029eac());
            FUN_001107fc((int)((int)puVar7),(int)((int)param_1 + 0xc84));
            ppVar8 = (pthread_mutex_t *)((pthread_mutex_t *)FUN_00149c1c());
            FUN_00149dc4((pthread_mutex_t *)(ppVar8),(void *)((void *)((int)param_1 + 0x47c4)));
            bVar1 = FUN_0004be1c();
            if (bVar1) {
              FUN_000ad0b4((uint *)((uint *)apuStack_1a80),(char *)("./MAP_"));
              FUN_0004c670((string *)((string *)apuStack_1a68),(uint *)((uint *)apuStack_1a80),(undefined1)(uVar10));
              FUN_0004d808((uint *)((uint *)apuStack_1a50));
              FUN_0004bec4((uint *)((uint *)apuStack_1a38));
              FUN_0002c208((int *)((int *)apuStack_1a20),(char *)((char *)apuStack_1a50),(uint *)((uint *)apuStack_1a38));
              psVar9 = (string *)((string *)std____cxx11__string__append((char *)apuStack_1a20));
              std____cxx11__string__string((string *)apuStack_1a08,psVar9);
              FUN_000ad2e4((uint *)((uint *)apuStack_19f0),(undefined4)(vsnprintf),(size_t)(0x10),(char *)("%u"),(undefined1)(uVar10));
              FUN_0002c208((int *)((int *)apuStack_19d8),(char *)((char *)apuStack_1a08),(uint *)((uint *)apuStack_19f0));
              psVar9 = (string *)((string *)std____cxx11__string__append((char *)apuStack_19d8));
              std____cxx11__string__string((string *)&pcStack_19c0,psVar9);
              FUN_001906d0((undefined4 *)((undefined4 *)apuStack_1a68),(undefined4 *)((undefined4 *)&pcStack_19c0));
              if (pcStack_19c0 != acStack_19b8) {
                operator_delete(pcStack_19c0);
              }
              if (apuStack_19d8[0] != auStack_19d0) {
                operator_delete(apuStack_19d8[0]);
              }
              if (apuStack_19f0[0] != auStack_19e8) {
                operator_delete(apuStack_19f0[0]);
              }
              if (apuStack_1a08[0] != auStack_1a00) {
                operator_delete(apuStack_1a08[0]);
              }
              if (apuStack_1a20[0] != auStack_1a18) {
                operator_delete(apuStack_1a20[0]);
              }
              if (apuStack_1a38[0] != auStack_1a30) {
                operator_delete(apuStack_1a38[0]);
              }
              if (apuStack_1a50[0] != auStack_1a48) {
                operator_delete(apuStack_1a50[0]);
              }
              if (apuStack_1a68[0] != auStack_1a60) {
                operator_delete(apuStack_1a68[0]);
              }
              if (apuStack_1a80[0] != auStack_1a78) {
                operator_delete(apuStack_1a80[0]);
              }
            }
            ceres_24f8a8((undefined4 *)(auStack_1b18),
                         (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),
                         (undefined4)(0x61d));
            poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_1b18)));
            std____ostream_insert_char_std__char_traits_char
                      (poVar3,"mapChoice,employ end,employer=",0x1e);
            poVar3 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar3));
            std____ostream_insert_char_std__char_traits_char(poVar3,",m_valid_info",0xd);
            std__ostream___M_insert_bool(SUB41(poVar3,0));
            ceres_24ff84((undefined4 *)(auStack_1b18));
            local_1b58 = 0;
          }
          else {
            ceres_24f8a8((undefined4 *)(auStack_1b20),
                         (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),
                         (undefined4)(0x606));
            poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_1b20)));
            std__operator(poVar3,"mapChoice,employ map failed");
            ceres_24ff84((undefined4 *)(auStack_1b20));
            local_1b58 = 0xfffffffb;
          }
        }
      }
      else {
        ceres_24f8a8((undefined4 *)(auStack_1b30),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),(undefined4)(0x5fb)
                    );
        poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_1b30)));
        std____ostream_insert_char_std__char_traits_char(poVar3,"mapChoice,file=",0xf);
        FUN_000ad0b4((uint *)((uint *)apuStack_1ae0),(char *)("./MAP_"));
        FUN_0004c670((string *)((string *)&local_1ac8),(uint *)((uint *)apuStack_1ae0),(undefined1)(uVar10));
        poVar3 = (ostream *)(std____ostream_insert_char_std__char_traits_char(poVar3,local_1ac8,iStack_1ac4));
        std__operator(poVar3,",not exist");
        if (local_1ac8 != acStack_1ac0) {
          operator_delete(local_1ac8);
        }
        if (apuStack_1ae0[0] != auStack_1ad8) {
          operator_delete(apuStack_1ae0[0]);
        }
        local_1b58 = 0xfffffffd;
        ceres_24ff84((undefined4 *)(auStack_1b30));
      }
    }
  }
  FUN_0016fe3c((undefined4 *)(auStack_19a8));
  return local_1b58;
}

