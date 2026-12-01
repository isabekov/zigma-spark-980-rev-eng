
void FUN_000bdc0c(void *param_1)

{
  bool bVar1;
  ostream *poVar2;
  undefined1 *puVar3;
  uint uVar4;
  string *psVar5;
  int iVar6;
  undefined4 auStack_1a90 [2];
  undefined4 auStack_1a88 [2];
  undefined1 *puStack_1a80;
  int local_1a7c;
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
  undefined4 auStack_19a8 [1633];
  
  FUN_001715bc((undefined4 *)(auStack_19d8));
  puStack_1a80 = (undefined1 *)(local_1a78);
  local_1a7c = 0;
  local_1a78[0] = 0;
  FUN_0016ebc4((undefined4 *)(auStack_19a8));
  ceres_24f8a8((undefined4 *)(auStack_1a90),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),(undefined4)(0x44f));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_1a90)));
  std__operator(poVar2,"Relocation::saveToFlash() begin");
  ceres_24ff84((undefined4 *)(auStack_1a90));
  puVar3 = (undefined1 *)(FUN_00060c94());
  bVar1 = FUN_00172410((int)((int)puVar3));
  if (bVar1) {
    puVar3 = (undefined1 *)(FUN_00060c94());
    iVar6 = FUN_001723c0((int)((int)puVar3));
  }
  else {
    iVar6 = *(int *)((int)param_1 + 0xd68);
    *(int *)((int)param_1 + 0xd68) = iVar6 + 1;
  }
  *(int *)((int)param_1 + 0xd64) = iVar6;
  FUN_000bd7c8((void *)(param_1),(int)((int)auStack_19a8));
  FUN_000ad0b4((uint *)((uint *)apuStack_1a68),(char *)("./MAP_"));
  FUN_0004c670((string *)((string *)apuStack_1a50),(uint *)((uint *)apuStack_1a68),(undefined1)((char)iVar6));
  std____cxx11__string__operator((string *)&puStack_1a80,(string *)apuStack_1a50);
  if (apuStack_1a50[0] != auStack_1a48) {
    operator_delete(apuStack_1a50[0]);
  }
  if (apuStack_1a68[0] != auStack_1a60) {
    operator_delete(apuStack_1a68[0]);
  }
  apuStack_19f0[0] = (undefined1 *)(auStack_19e8);
  FUN_000ad040((uint *)((uint *)apuStack_19f0),(undefined1 *)(puStack_1a80),(int)((int)(puStack_1a80 + local_1a7c)));
  uVar4 = FUN_0016ef88((int)((int)auStack_19a8),(undefined4 *)((undefined4 *)apuStack_19f0),(uint)(0));
  if (apuStack_19f0[0] != auStack_19e8) {
    operator_delete(apuStack_19f0[0]);
  }
  if (uVar4 != 0) {
    puVar3 = (undefined1 *)(FUN_00060c94());
    FUN_00174934((int)((int)puVar3),(int)(iVar6));
    FUN_000adb8c((int)((int)param_1));
    FUN_000adadc();
    bVar1 = FUN_0004be1c();
    if (bVar1) {
      FUN_0004d808((uint *)((uint *)apuStack_1a38));
      FUN_0004bec4((uint *)((uint *)apuStack_1a20));
      FUN_0002c208((int *)((int *)apuStack_1a08),(char *)((char *)apuStack_1a38),(uint *)((uint *)apuStack_1a20));
      psVar5 = (string *)((string *)std____cxx11__string__append((char *)apuStack_1a08));
      std____cxx11__string__string((string *)apuStack_19f0,psVar5);
      FUN_001906d0((undefined4 *)((undefined4 *)&puStack_1a80),(undefined4 *)((undefined4 *)apuStack_19f0));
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
  }
  ceres_24f8a8((undefined4 *)(auStack_1a88),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),(undefined4)(0x475));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_1a88)));
  std____ostream_insert_char_std__char_traits_char
            (poVar2,"Relocation::saveToFlash() end,employer=",0x27);
  std__ostream___M_insert_unsigned_long((ulong)poVar2);
  ceres_24ff84((undefined4 *)(auStack_1a88));
  FUN_0016edd4((undefined4 *)(auStack_19a8));
  if (puStack_1a80 != local_1a78) {
    operator_delete(puStack_1a80);
  }
  FUN_001715e0((int)((int)auStack_19d8));
  return;
}

