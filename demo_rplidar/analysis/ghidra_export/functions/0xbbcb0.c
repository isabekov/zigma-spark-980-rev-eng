
void FUN_000bbcb0(void *param_1)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  void *pvVar4;
  bool bVar5;
  void *pvStack_1a14;
  void *local_1a10;
  undefined4 local_1a0c;
  undefined1 *local_1a08 [2];
  undefined1 auStack_1a00 [16];
  undefined1 *apuStack_19f0 [2];
  undefined1 auStack_19e8 [16];
  undefined4 auStack_19d8 [12];
  undefined4 auStack_19a8 [1633];
  
  FUN_001715bc((undefined4 *)(auStack_19d8));
  local_1a10 = (void *)((void *)0x0);
  local_1a0c = 0;
  pvStack_1a14 = (void *)((void *)0x0);
  puVar2 = (undefined1 *)(FUN_00060c94());
  FUN_00172610((int)((int)puVar2),(int *)((int *)&pvStack_1a14));
  if (local_1a10 != pvStack_1a14) {
    pvVar4 = (void *)((void *)((int)pvStack_1a14 + 0x10));
    do {
      FUN_0016fc30((undefined4 *)(auStack_19a8));
      local_1a08[0] = (undefined1 *)(auStack_1a00);
      FUN_000ad040((uint *)((uint *)local_1a08),(undefined1 *)((undefined1 *)&DAT_003cfff8),(int)(0x3cfffe));
      HintPreloadData((void *)((int)pvVar4 + 0x10));
      FUN_0004c670((string *)((string *)apuStack_19f0),(uint *)((uint *)local_1a08),
                   (undefined1)((char)*(undefined4 *)((int)pvVar4 + -0x10)));
      cVar1 = FUN_0016fff4((int)((int)auStack_19a8),(undefined4 *)((undefined4 *)apuStack_19f0));
      if (apuStack_19f0[0] != auStack_19e8) {
        operator_delete(apuStack_19f0[0]);
      }
      if (local_1a08[0] != auStack_1a00) {
        operator_delete(local_1a08[0]);
      }
      if (cVar1 != '\0') {
        FUN_000bb7fc((void *)(param_1),(int)((int)auStack_19a8));
        FUN_0016fe3c((undefined4 *)(auStack_19a8));
        break;
      }
      FUN_0016fe3c((undefined4 *)(auStack_19a8));
      bVar5 = local_1a10 != pvVar4;
      pvVar4 = (void *)((void *)((int)pvVar4 + 0x10));
    } while (bVar5);
  }
  puVar2 = (undefined1 *)(FUN_00060c94());
  FUN_00174934((int)((int)puVar2),(int)(*(int *)((int)param_1 + 0xd64)));
  FUN_000adadc();
  if (*(int *)((int)param_1 + 0xd64) != 0) {
    puVar3 = (undefined4 *)(FUN_00029eac());
    FUN_00123490((int)((int)puVar3),(int *)((int *)((int)param_1 + 0xc84)));
    puVar3 = (undefined4 *)(FUN_00029eac());
    FUN_001107fc((int)((int)puVar3),(int)((int)param_1 + 0xc84));
  }
  if (pvStack_1a14 != (void *)0x0) {
    operator_delete(pvStack_1a14);
  }
  FUN_001715e0((int)((int)auStack_19d8));
  return;
}

