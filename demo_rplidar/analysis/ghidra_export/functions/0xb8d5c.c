
void FUN_000b8d5c(int param_1)

{
  ostream *poVar1;
  undefined1 *puVar2;
  undefined1 *local_30 [2];
  undefined1 auStack_28 [16];
  
  ceres_24f8a8((undefined4 *)(local_30),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),
               (undefined4)(0x4f1));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_30)));
  std__operator(poVar1,"Relocation::localMapsDelete(),start");
  ceres_24ff84((undefined4 *)(local_30));
  FUN_000ad0b4((uint *)((uint *)local_30),(char *)("./map"));
  FUN_0004ed20((undefined4 *)(local_30));
  if (local_30[0] != auStack_28) {
    operator_delete(local_30[0]);
  }
  puVar2 = (undefined1 *)(FUN_00060c94());
  FUN_0017246c((int)((int)puVar2));
  puVar2 = (undefined1 *)(FUN_00060c94());
  FUN_001721b4((int)((int)puVar2));
  FUN_000adb8c((int)(param_1));
  FUN_000adadc();
  FUN_000b8c0c((int)(param_1));
  ceres_24f8a8((undefined4 *)(local_30),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),
               (undefined4)(0x2165));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_30)));
  std__operator(poVar1,"rrmi");
  ceres_24ff84((undefined4 *)(local_30));
  *(undefined1 *)(param_1 + 0x4754) = 0;
  *(undefined4 *)(param_1 + 0x475c) = *(undefined4 *)(param_1 + 0x4758);
  *(undefined1 *)(param_1 + 0x4756) = 0;
  FUN_000ad0b4((uint *)((uint *)local_30),(char *)(""));
  FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0xcf4)));
  std____cxx11__string___M_assign((string *)(param_1 + 0xcdc));
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xcf4));
  if (local_30[0] != auStack_28) {
    operator_delete(local_30[0]);
  }
  ceres_24f8a8((undefined4 *)(local_30),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),
               (undefined4)(0x506));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_30)));
  std__operator(poVar1,"Relocation::localMapsDelete() end");
  ceres_24ff84((undefined4 *)(local_30));
  return;
}

