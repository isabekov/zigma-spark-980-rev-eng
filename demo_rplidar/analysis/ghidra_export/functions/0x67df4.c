
undefined4 FUN_00067df4(int *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined1 *puVar2;
  void *pvVar3;
  size_t sVar4;
  uint uVar5;
  void *local_a8;
  int local_a4;
  undefined4 local_a0;
  void *local_9c;
  int local_98;
  undefined4 local_94;
  void *local_90;
  int local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 uStack_80;
  undefined4 local_7c;
  undefined4 uStack_78;
  undefined4 local_74;
  undefined4 uStack_70;
  undefined4 local_6c;
  undefined4 local_68;
  void *local_64;
  void *local_60;
  int local_5c;
  void *local_58;
  void *local_54;
  int local_50;
  void *local_4c;
  void *local_48;
  int local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_00480d1c << 0x1f)) &&
     (iVar1 = __cxa_guard_acquire(&DAT_00480d1c), iVar1 != 0)) {
    FUN_00108cac((undefined1 *)(&DAT_00480d20));
    __cxa_guard_release(&DAT_00480d1c);
    __aeabi_atexit(&DAT_00480d20,FUN_00109178 + 1,&DAT_004687e8);
  }
  iVar1 = FUN_0010559c((int)((int)&DAT_00480d20));
  if (param_2 < iVar1) {
    puVar2 = (undefined1 *)(FUN_00029f14());
    FUN_00106558((int)((int)puVar2));
    return 0;
  }
  FUN_000655f8((int)((int)param_1));
  local_a8 = (void *)((void *)0x0);
  local_a4 = 0;
  local_a0 = 0;
  local_9c = (void *)((void *)0x0);
  local_98 = 0;
  local_94 = 0;
  local_90 = (void *)((void *)0x0);
  local_8c = 0;
  local_88 = 0;
  (**(code **)(*param_1 + 0x2c))(param_1,&local_a8);
  if (param_3 != 0) {
    puVar2 = (undefined1 *)(FUN_00029f14());
    local_64 = (void *)((void *)0x0);
    local_60 = (void *)((void *)0x0);
    uVar5 = local_a4 - (int)local_a8;
    local_5c = 0;
    pvVar3 = (void *)((void *)0x0);
    sVar4 = 0;
    if (uVar5 != 0) {
      pvVar3 = (void *)(operator_new(uVar5));
      sVar4 = local_a4 - (int)local_a8;
    }
    local_5c = uVar5 + (int)pvVar3;
    local_64 = (void *)(pvVar3);
    if (sVar4 != 0) {
      local_60 = (void *)(pvVar3);
      pvVar3 = (void *)(memmove(pvVar3,local_a8,sVar4));
    }
    local_60 = (void *)((void *)((int)pvVar3 + sVar4));
    local_58 = (void *)((void *)0x0);
    uVar5 = local_98 - (int)local_9c;
    local_54 = (void *)((void *)0x0);
    local_50 = 0;
    pvVar3 = (void *)((void *)0x0);
    sVar4 = 0;
    if (uVar5 != 0) {
      pvVar3 = (void *)(operator_new(uVar5));
      sVar4 = local_98 - (int)local_9c;
    }
    local_50 = uVar5 + (int)pvVar3;
    local_58 = (void *)(pvVar3);
    if (sVar4 != 0) {
      local_54 = (void *)(pvVar3);
      pvVar3 = (void *)(memmove(pvVar3,local_9c,sVar4));
    }
    local_54 = (void *)((void *)((int)pvVar3 + sVar4));
    local_4c = (void *)((void *)0x0);
    uVar5 = local_8c - (int)local_90;
    local_48 = (void *)((void *)0x0);
    local_44 = 0;
    pvVar3 = (void *)((void *)0x0);
    sVar4 = 0;
    if (uVar5 != 0) {
      pvVar3 = (void *)(operator_new(uVar5));
      sVar4 = local_8c - (int)local_90;
    }
    local_44 = uVar5 + (int)pvVar3;
    local_4c = (void *)(pvVar3);
    if (sVar4 != 0) {
      local_48 = (void *)(pvVar3);
      pvVar3 = (void *)(memmove(pvVar3,local_90,sVar4));
    }
    local_48 = (void *)((void *)((int)pvVar3 + sVar4));
    local_40 = local_84;
    uStack_3c = uStack_80;
    local_28 = local_6c;
    local_38 = local_7c;
    uStack_34 = uStack_78;
    local_24 = local_68;
    local_30 = local_74;
    uStack_2c = uStack_70;
    FUN_00106440((int)((int)puVar2),(int)((int)&local_64));
    FUN_0002aa44((undefined4 *)(&local_64));
  }
  puVar2 = (undefined1 *)(FUN_00029f14());
  FUN_001055f8((int)((int)puVar2));
  if (local_90 != (void *)0x0) {
    operator_delete(local_90);
  }
  if (local_9c != (void *)0x0) {
    operator_delete(local_9c);
  }
  if (local_a8 != (void *)0x0) {
    operator_delete(local_a8);
  }
  return 0;
}

