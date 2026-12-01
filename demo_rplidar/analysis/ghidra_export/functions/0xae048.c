
void FUN_000ae048(int param_1,int param_2,int param_3)

{
  ostream *poVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined4 auStack_20 [2];
  
  ceres_24f8a8((undefined4 *)(auStack_20),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),
               (undefined4)(0x70b));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_20)));
  std__operator(poVar1,"Relocation::ClearMemoryCleanInfo");
  ceres_24ff84((undefined4 *)(auStack_20));
  if (param_2 != 0) {
    FUN_000a8c44();
    FUN_0002f51c();
    puVar4 = (undefined1 *)(FUN_0002a36c());
    FUN_00062f48((int)((int)puVar4));
  }
  if (param_3 == 0) {
    return;
  }
  FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x554)));
  piVar2 = (int *)((int *)FUN_0002a36c());
  (**(code **)(*piVar2 + 0x10))();
  puVar3 = (undefined4 *)(FUN_00029eac());
  FUN_0010424c((int)((int)puVar3));
  puVar4 = (undefined1 *)(FUN_00029f14());
  FUN_001087ec((int)((int)puVar4));
  FUN_000a8c44();
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x554));
  return;
}

