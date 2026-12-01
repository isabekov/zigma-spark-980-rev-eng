
void FUN_000af038(int param_1)

{
  ostream *poVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  bool bVar5;
  undefined4 auStack_28 [3];
  
  ceres_24f8a8((undefined4 *)(auStack_28),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),
               (undefined4)(0x19e1));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_28)));
  std__operator(poVar1,"  Relocation::ClearAllVwBackups");
  ceres_24ff84((undefined4 *)(auStack_28));
  FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0xd4c)));
  puVar4 = (undefined1 *)(*(undefined1 **)(param_1 + 0xc78));
  puVar3 = (undefined1 *)(*(undefined1 **)(param_1 + 0xc7c));
  *(undefined4 *)(param_1 + 0xc40) = 0;
  *(undefined4 *)(param_1 + 0xc44) = 0;
  *(undefined4 *)(param_1 + 0xc48) = 0;
  bVar5 = puVar4 != puVar3;
  *(undefined4 *)(param_1 + 0xc4c) = 0;
  puVar2 = (undefined4 *)(auStack_28);
  if (bVar5) {
    puVar2 = (undefined4 *)((undefined4 *)puVar4);
  }
  *(undefined4 *)(param_1 + 0xc50) = 0;
  *(undefined4 *)(param_1 + 0xc58) = *(undefined4 *)(param_1 + 0xc54);
  *(undefined4 *)(param_1 + 0xc64) = *(undefined4 *)(param_1 + 0xc60);
  *(undefined4 *)(param_1 + 0xc70) = *(undefined4 *)(param_1 + 0xc6c);
  while (bVar5) {
    if (*(void **)((int)puVar2 + 8) != (void *)0x0) {
      operator_delete(*(void **)((int)puVar2 + 8));
    }
    puVar2 = (undefined4 *)((undefined4 *)((int)puVar2 + 0x14));
    bVar5 = (undefined4 *)puVar3 != puVar2;
  }
  *(undefined1 **)(param_1 + 0xc7c) = (undefined1 *)(puVar4);
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xd4c));
  return;
}

