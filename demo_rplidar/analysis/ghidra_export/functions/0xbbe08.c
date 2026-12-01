
void FUN_000bbe08(void *param_1,undefined4 *param_2)

{
  char cVar1;
  bool bVar2;
  string *psVar3;
  ostream *poVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  pthread_mutex_t *ppVar7;
  int iVar8;
  longlong lVar9;
  longlong lVar10;
  undefined4 auStack_1ac8 [2];
  undefined4 auStack_1ac0 [2];
  undefined4 auStack_1ab8 [2];
  undefined1 *puStack_1ab0;
  undefined4 local_1aac;
  undefined1 local_1aa8 [16];
  undefined1 *apuStack_1a98 [2];
  undefined1 auStack_1a90 [16];
  undefined1 *local_1a80;
  size_t local_1a7c;
  undefined1 local_1a78 [16];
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
  undefined4 auStack_19d8 [12];
  undefined4 auStack_19a8 [3];
  int local_199c;
  
  FUN_001715bc((undefined4 *)(auStack_19d8));
  FUN_0016fc30((undefined4 *)(auStack_19a8));
  local_1aac = 0;
  local_1aa8[0] = 0;
  puStack_1ab0 = (undefined1 *)(local_1aa8);
  if (param_2 == (undefined4 *)0x0) {
    ceres_24f8a8((undefined4 *)(auStack_1ac8),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),(undefined4)(0x48f));
    poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_1ac8)));
    std__operator(poVar4,"result null");
    ceres_24ff84((undefined4 *)(auStack_1ac8));
  }
  else {
    if (*(int *)((int)param_1 + 0xd70) == 0) {
      *param_2 = 1;
      goto LAB_000bbe4c;
    }
    apuStack_1a98[0] = (undefined1 *)(auStack_1a90);
    FUN_000ad040((uint *)((uint *)apuStack_1a98),(undefined1 *)(*(undefined1 **)((int)param_1 + 0xd74)),
                 (int)((int)(*(undefined1 **)((int)param_1 + 0xd74) + *(int *)((int)param_1 + 0xd78))));
    cVar1 = FUN_0016fff4((int)((int)auStack_19a8),(undefined4 *)(apuStack_1a98));
    if (apuStack_1a98[0] != auStack_1a90) {
      operator_delete(apuStack_1a98[0]);
    }
    if (cVar1 == '\0') {
      *param_2 = 3;
    }
    else if (*(int *)((int)param_1 + 0xd70) == local_199c) {
      FUN_000ad0b4((uint *)((uint *)&local_1a80),(char *)("./MAP_"));
      FUN_0004c670((string *)((string *)apuStack_19f0),(uint *)((uint *)&local_1a80),
                   (undefined1)((char)*(undefined4 *)((int)param_1 + 0xd70)));
      std____cxx11__string__operator((string *)&puStack_1ab0,(string *)apuStack_19f0);
      if (apuStack_19f0[0] != auStack_19e8) {
        operator_delete(apuStack_19f0[0]);
      }
      if (local_1a80 != local_1a78) {
        operator_delete(local_1a80);
      }
      lVar9 = FUN_0004be44();
      local_1a80 = (undefined1 *)(local_1a78);
      local_1a7c = 0;
      local_1a78[0] = 0;
      FUN_0004c770((string *)((string *)&local_1a80));
      FUN_000ad0b4((uint *)((uint *)apuStack_1a68),(char *)("/MAP_"));
      FUN_0004c670((string *)((string *)apuStack_1a50),(uint *)((uint *)apuStack_1a68),(undefined1)((undefined1)local_199c));
      psVar3 = (string *)((string *)
               std____cxx11__string__replace((uint)apuStack_1a50,0,(char *)0x0,(uint)local_1a80));
      std____cxx11__string__string((string *)apuStack_19f0,psVar3);
      std____cxx11__string__operator((string *)&local_1a80,(string *)apuStack_19f0);
      if (apuStack_19f0[0] != auStack_19e8) {
        operator_delete(apuStack_19f0[0]);
      }
      if (apuStack_1a50[0] != auStack_1a48) {
        operator_delete(apuStack_1a50[0]);
      }
      if (apuStack_1a68[0] != auStack_1a60) {
        operator_delete(apuStack_1a68[0]);
      }
      if (((local_1a7c == *(size_t *)((int)param_1 + 0xd78)) &&
          (((local_1a7c == 0 ||
            (iVar8 = memcmp(local_1a80,*(void **)((int)param_1 + 0xd74),local_1a7c), iVar8 == 0)) &&
           (bVar2 = FUN_0004e134((undefined4 *)((undefined4 *)&local_1a80)), bVar2)))) ||
         (bVar2 = FUN_0004e840((undefined4 *)((undefined4 *)((int)param_1 + 0xd74)),(undefined4 *)((undefined4 *)&puStack_1ab0)),
         bVar2)) {
        ceres_24f8a8((undefined4 *)(auStack_1ac0),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),(undefined4)(0x4a5)
                    );
        poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_1ac0)));
        std__operator(poVar4,"Relocation::reEmploy(),waitting...");
        ceres_24ff84((undefined4 *)(auStack_1ac0));
        do {
          bVar2 = FUN_0004e134((undefined4 *)((undefined4 *)&puStack_1ab0));
          if (bVar2) break;
          lVar10 = FUN_0004be44();
          iVar8 = (int)((ulonglong)(lVar10 - lVar9) >> 0x20);
          bVar2 = iVar8 == 0;
          if (iVar8 == 0) {
            bVar2 = (uint)(lVar10 - lVar9) < 1000000;
          }
        } while (bVar2);
        ceres_24f8a8((undefined4 *)(auStack_1ab8),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),(undefined4)(0x4ac)
                    );
        poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_1ab8)));
        std____ostream_insert_char_std__char_traits_char(poVar4,"Relocation::reEmploy(),ct=",0x1a)
        ;
        lVar9 = FUN_0004be44();
        std__ostream___M_insert_unsigned_long_long
                  (CONCAT44((int)((ulonglong)lVar9 >> 0x20),poVar4));
        ceres_24ff84((undefined4 *)(auStack_1ab8));
        puVar5 = (undefined1 *)(FUN_00060c94());
        FUN_00174934((int)((int)puVar5),(int)(*(int *)((int)param_1 + 0xd70)));
        FUN_000adb8c((int)((int)param_1));
        FUN_000adadc();
        FUN_000b8c0c((int)((int)param_1));
        FUN_000bb7fc((void *)(param_1),(int)((int)auStack_19a8));
        puVar6 = (undefined4 *)(FUN_00029eac());
        FUN_00123490((int)((int)puVar6),(int *)((int *)((int)param_1 + 0xc84)));
        puVar6 = (undefined4 *)(FUN_00029eac());
        FUN_001107fc((int)((int)puVar6),(int)((int)param_1 + 0xc84));
        ppVar7 = (pthread_mutex_t *)((pthread_mutex_t *)FUN_00149c1c());
        FUN_00149dc4((pthread_mutex_t *)(ppVar7),(void *)((void *)((int)param_1 + 0x47c4)));
        bVar2 = FUN_0004be1c();
        if (bVar2) {
          FUN_0004d808((uint *)((uint *)apuStack_1a38));
          FUN_0004bec4((uint *)((uint *)apuStack_1a20));
          FUN_0002c208((int *)((int *)apuStack_1a08),(char *)((char *)apuStack_1a38),(uint *)((uint *)apuStack_1a20));
          psVar3 = (string *)((string *)std____cxx11__string__append((char *)apuStack_1a08));
          std____cxx11__string__string((string *)apuStack_19f0,psVar3);
          FUN_001906d0((undefined4 *)((undefined4 *)&puStack_1ab0),(undefined4 *)((undefined4 *)apuStack_19f0));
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
        }
        *param_2 = 0;
      }
      else {
        *param_2 = 4;
      }
      if (local_1a80 != local_1a78) {
        operator_delete(local_1a80);
      }
    }
    else {
      *param_2 = 2;
    }
  }
  if (puStack_1ab0 != local_1aa8) {
    operator_delete(puStack_1ab0);
  }
LAB_000bbe4c:
  FUN_0016fe3c((undefined4 *)(auStack_19a8));
  FUN_001715e0((int)((int)auStack_19d8));
  return;
}

