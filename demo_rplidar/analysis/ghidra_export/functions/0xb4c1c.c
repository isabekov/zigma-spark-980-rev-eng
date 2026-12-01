
void FUN_000b4c1c(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  ostream *poVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  void *pvVar5;
  void *pvVar6;
  void *pvVar7;
  void **ppvVar8;
  void *pvVar9;
  void *pvVar10;
  bool bVar11;
  void *local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  void *local_a0;
  void *local_94;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  void *local_70;
  undefined4 local_6c;
  undefined4 local_68;
  void *local_64;
  void *local_60;
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined1 auStack_54 [4];
  int local_50;
  undefined1 *local_4c;
  undefined1 *local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  ceres_24f8a8((undefined4 *)(&uStack_58),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),
               (undefined4)(0x6ef));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&uStack_58)));
  std__operator(poVar2,"Relocation::GetCleanInfo");
  ceres_24ff84((undefined4 *)(&uStack_58));
  FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x554)));
  puVar3 = (undefined1 *)(FUN_0002a36c());
  FUN_0007e83c((int)((int)puVar3),(undefined4 *)(param_2));
  FUN_000a8cd8((undefined4 *)(&local_84));
  param_2[0x28] = local_84;
  pvVar5 = (void *)((void *)param_2[0x2d]);
  param_2[0x2a] = local_7c;
  param_2[0x29] = local_80;
  param_2[0x2b] = local_78;
  param_2[0x2c] = uStack_74;
  param_2[0x2f] = local_68;
  param_2[0x2d] = local_70;
  param_2[0x2e] = local_6c;
  local_70 = (void *)((void *)0x0);
  local_6c = 0;
  local_68 = 0;
  if (pvVar5 != (void *)0x0) {
    operator_delete(pvVar5);
  }
  pvVar6 = (void *)(local_60);
  pvVar7 = (void *)(local_64);
  pvVar10 = (void *)((void *)param_2[0x30]);
  pvVar9 = (void *)((void *)param_2[0x31]);
  bVar11 = pvVar10 != pvVar9;
  local_64 = (void *)((void *)0x0);
  local_60 = (void *)((void *)0x0);
  pvVar5 = (void *)((void *)0x0);
  if (bVar11) {
    pvVar5 = (void *)(pvVar10);
  }
  param_2[0x30] = pvVar7;
  param_2[0x31] = pvVar6;
  param_2[0x32] = local_5c;
  local_5c = 0;
  while (bVar11) {
    if (*(void **)((int)pvVar5 + 0x18) != (void *)0x0) {
      operator_delete(*(void **)((int)pvVar5 + 0x18));
    }
    pvVar5 = (void *)((void *)((int)pvVar5 + 0x24));
    bVar11 = pvVar9 != pvVar5;
  }
  if (pvVar10 != (void *)0x0) {
    operator_delete(pvVar10);
  }
  pvVar5 = (void *)(local_60);
  pvVar7 = (void *)(local_64);
  if (local_64 != local_60) {
    do {
      if (*(void **)((int)pvVar7 + 0x18) != (void *)0x0) {
        operator_delete(*(void **)((int)pvVar7 + 0x18));
      }
      pvVar7 = (void *)((void *)((int)pvVar7 + 0x24));
    } while (pvVar5 != pvVar7);
    pvVar5 = (void *)(local_64);
  }
  if (pvVar5 != (void *)0x0) {
    operator_delete(pvVar5);
  }
  if (local_70 != (void *)0x0) {
    operator_delete(local_70);
  }
  puVar4 = (undefined4 *)(FUN_00029eac());
  ppvVar8 = (void **)(&local_ac);
  FUN_0010ad7c((int *)((int *)ppvVar8),(int)((int)puVar4));
  pvVar5 = (void *)((void *)param_2[0x3f]);
  param_2[0x3f] = local_ac;
  param_2[0x40] = local_a8;
  local_ac = (void *)((void *)0x0);
  param_2[0x41] = local_a4;
  local_a8 = 0;
  local_a4 = 0;
  if (pvVar5 != (void *)0x0) {
    operator_delete(pvVar5);
  }
  puVar4 = (undefined4 *)(param_2 + 0x45);
  do {
    pvVar5 = (void *)((void *)puVar4[-3]);
    pvVar7 = (void *)(ppvVar8[3]);
    pvVar6 = (void *)(ppvVar8[4]);
    pvVar9 = (void *)(ppvVar8[5]);
    ppvVar8[3] = (void *)((void *)0x0);
    ppvVar8[4] = (void *)((void *)0x0);
    puVar4[-3] = pvVar7;
    puVar4[-2] = pvVar6;
    puVar4[-1] = pvVar9;
    ppvVar8[5] = (void *)((void *)0x0);
    if (pvVar5 != (void *)0x0) {
      operator_delete(pvVar5);
    }
    puVar4 = (undefined4 *)(puVar4 + 3);
    ppvVar8 = (void **)(ppvVar8 + 3);
  } while (param_2 + 0x4b != puVar4);
  param_2[0x48] = local_88;
  if (local_94 != (void *)0x0) {
    operator_delete(local_94);
  }
  if (local_a0 != (void *)0x0) {
    operator_delete(local_a0);
  }
  if (local_ac != (void *)0x0) {
    operator_delete(local_ac);
  }
  FUN_00036570((int)((int)&uStack_58));
  FUN_0002f410((undefined4)(param_2 + 0x33),(void *)((void *)param_2[0x35]));
  uVar1 = local_44;
  puVar4 = (undefined4 *)(param_2 + 0x34);
  param_2[0x35] = 0;
  param_2[0x38] = 0;
  param_2[0x36] = puVar4;
  param_2[0x37] = puVar4;
  if (local_50 != 0) {
    param_2[0x35] = local_50;
    param_2[0x36] = local_4c;
    param_2[0x37] = local_48;
    *(undefined4 **)(local_50 + 4) = (undefined4 *)(puVar4);
    local_50 = 0;
    local_44 = 0;
    local_4c = (undefined1 *)(auStack_54);
    param_2[0x38] = uVar1;
    local_48 = (undefined1 *)(local_4c);
  }
  param_2[0x39] = local_40;
  param_2[0x3a] = uStack_3c;
  param_2[0x3b] = uStack_38;
  param_2[0x3c] = uStack_34;
  param_2[0x3d] = local_30;
  param_2[0x3e] = local_2c;
  FUN_0002f410((undefined4)(&uStack_58),(void *)((void *)0x0));
  puVar3 = (undefined1 *)(FUN_00029f14());
  FUN_001133ac((int)((int)puVar3),(undefined4 *)(param_2 + 0x49));
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x554));
  return;
}

