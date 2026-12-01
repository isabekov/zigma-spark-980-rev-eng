
undefined4 FUN_000c79e4(void *param_1,void *param_2)

{
  byte bVar1;
  char cVar2;
  bool bVar3;
  ostream *poVar4;
  string *psVar5;
  undefined4 extraout_r0;
  undefined4 uVar6;
  undefined4 auStack_1ae8 [2];
  undefined1 *apuStack_1ae0 [2];
  undefined1 auStack_1ad8 [16];
  undefined1 *apuStack_1ac8 [2];
  undefined1 auStack_1ac0 [16];
  undefined1 *apuStack_1ab0 [2];
  undefined1 auStack_1aa8 [16];
  undefined1 *apuStack_1a98 [2];
  undefined1 auStack_1a90 [16];
  undefined1 *apuStack_1a80 [2];
  undefined1 auStack_1a78 [16];
  undefined1 *apuStack_1a68 [2];
  undefined1 auStack_1a60 [16];
  undefined4 *local_1a50;
  undefined4 uStack_1a4c;
  undefined4 uStack_1a48;
  undefined4 uStack_1a44;
  undefined1 auStack_1a38 [120];
  int aiStack_19c0 [3];
  int aiStack_19b4 [3];
  float local_19a8;
  undefined4 uStack_19a4;
  undefined4 uStack_19a0;
  undefined4 uStack_199c;
  
  cartographer_205d08((int)((int)auStack_1a38));
  cVar2 = FUN_000ade04((int)((int)param_1));
  if ((cVar2 == '\0') || (cVar2 = FUN_000aded0((int)((int)param_1)), cVar2 != '\0')) {
    uVar6 = 0;
  }
  else {
    ceres_24f8a8((undefined4 *)(auStack_1ae8),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),(undefined4)(0xaa));
    poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_1ae8)));
    std__operator(poVar4,"match current gridmap\n");
    ceres_24ff84((undefined4 *)(auStack_1ae8));
    bVar3 = FUN_0004be1c();
    if (bVar3) {
      FUN_0016ebc4((undefined4 *)(&local_19a8));
      FUN_000bd7c8((void *)(param_1),(int)((int)&local_19a8));
      FUN_0004d808((uint *)((uint *)apuStack_1ae0));
      FUN_0004bec4((uint *)((uint *)apuStack_1ac8));
      FUN_0002c208((int *)((int *)apuStack_1ab0),(char *)((char *)apuStack_1ae0),(uint *)((uint *)apuStack_1ac8));
      psVar5 = (string *)((string *)std____cxx11__string__append((char *)apuStack_1ab0));
      std____cxx11__string__string((string *)&local_1a50,psVar5);
      FUN_0016ef88((int)((int)&local_19a8),(undefined4 *)((undefined4 *)&local_1a50),(uint)(1));
      if (local_1a50 != &uStack_1a48) {
        operator_delete(local_1a50);
      }
      if (apuStack_1ab0[0] != auStack_1aa8) {
        operator_delete(apuStack_1ab0[0]);
      }
      if (apuStack_1ac8[0] != auStack_1ac0) {
        operator_delete(apuStack_1ac8[0]);
      }
      if (apuStack_1ae0[0] != auStack_1ad8) {
        operator_delete(apuStack_1ae0[0]);
      }
      FUN_0004d808((uint *)((uint *)apuStack_1a98));
      FUN_0004bec4((uint *)((uint *)apuStack_1a80));
      FUN_0002c208((int *)((int *)apuStack_1a68),(char *)((char *)apuStack_1a98),(uint *)((uint *)apuStack_1a80));
      psVar5 = (string *)((string *)std____cxx11__string__append((char *)apuStack_1a68));
      std____cxx11__string__string((string *)&local_1a50,psVar5);
      FUN_000ae654((undefined4)(param_1),(undefined4)((string *)&local_1a50),(int)((int)param_2));
      if (local_1a50 != &uStack_1a48) {
        operator_delete(local_1a50);
      }
      if (apuStack_1a68[0] != auStack_1a60) {
        operator_delete(apuStack_1a68[0]);
      }
      if (apuStack_1a80[0] != auStack_1a78) {
        operator_delete(apuStack_1a80[0]);
      }
      if (apuStack_1a98[0] != auStack_1a90) {
        operator_delete(apuStack_1a98[0]);
      }
      FUN_0016edd4((undefined4 *)(&local_19a8));
    }
    bVar1 = *(byte *)((int)param_1 + 0x56d);
    FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)((int)param_1 + 0xd34)));
    memcpy(auStack_1a38,param_1,0x78);
    FUN_0002dc6c((int *)(aiStack_19c0),(int *)((int *)((int)param_1 + 0x78)));
    FUN_0002dc6c((int *)(aiStack_19b4),(int *)((int *)((int)param_1 + 0x84)));
    pthread_mutex_unlock((pthread_mutex_t *)((int)param_1 + 0xd34));
    local_1a50 = (undefined4 *)(*(undefined4 **)((int)param_1 + 0xc30));
    uStack_1a4c = *(undefined4 *)((int)param_1 + 0xc34);
    uStack_1a48 = *(undefined4 *)((int)param_1 + 0xc38);
    uStack_1a44 = *(undefined4 *)((int)param_1 + 0xc3c);
    local_19a8 = *(float *)((int)param_1 + 0xe08);
    uStack_19a4 = *(undefined4 *)((int)param_1 + 0xe0c);
    uStack_19a0 = *(undefined4 *)((int)param_1 + 0xe10);
    uStack_199c = *(undefined4 *)((int)param_1 + 0xe14);
    FUN_000c758c((int)((int)param_1),(void *)(param_2),(byte)(0),(int)((uint)bVar1),(int)((int)auStack_1a38),(undefined4)(&local_1a50),(float *)(&local_19a8),
                 (undefined4)(*(undefined4 *)((int)param_1 + 0xd64)));
    uVar6 = extraout_r0;
  }
  FUN_0002a948((int)((int)auStack_1a38));
  return uVar6;
}

