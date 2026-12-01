
void FUN_000b52c0(int param_1,int *param_2,int param_3)

{
  ostream *poVar1;
  int *piVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  code *pcVar6;
  undefined4 auStack_38 [2];
  void *local_30;
  
  ceres_24f8a8((undefined4 *)(auStack_38),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),
               (undefined4)(0x6f9));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_38)));
  std__operator(poVar1,"Relocation::LoadCleanInfo");
  ceres_24ff84((undefined4 *)(auStack_38));
  piVar2 = (int *)((int *)FUN_0002a36c());
  pcVar6 = (undefined1 *)(*(code **)(*piVar2 + 0x1c));
  if (*(code **)(*param_2 + 0x28) == MapBuilder_vf10 + 1) {
    piVar5 = (int *)((int *)param_2[0x70]);
  }
  else {
    piVar5 = (int *)((int *)(**(code **)(*param_2 + 0x28))(param_2));
  }
  (**(code **)(*piVar5 + 0x4c))(auStack_38,piVar5,1);
  (*pcVar6)(piVar2,auStack_38);
  FUN_00032354((undefined4)(auStack_38),(void *)(local_30));
  FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x554)));
  puVar3 = (undefined1 *)(FUN_0002a36c());
  FUN_0007e9c0((int)((int)puVar3),(int)(param_3));
  FUN_000a95b8((undefined4 *)((undefined4 *)(param_3 + 0xa0)));
  puVar4 = (undefined4 *)(FUN_00029eac());
  FUN_00110864((int)((int)puVar4),(int *)((int *)(param_3 + 0xfc)));
  FUN_00034374((undefined1 *)((undefined1 *)(param_3 + 0xcc)));
  puVar3 = (undefined1 *)(FUN_00029f14());
  FUN_001134f8((int)((int)puVar3),(undefined4 *)((undefined4 *)(param_3 + 0x124)));
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x554));
  return;
}

