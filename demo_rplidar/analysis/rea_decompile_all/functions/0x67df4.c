// rea decompile_all
// name: FUN_00067df4
// address: 0x67df4
// body: available
// range: 0x67df4-0x67fcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00067df4(int *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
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
    FUN_00108cac(&DAT_00480d20);
    __cxa_guard_release(&DAT_00480d1c);
    __aeabi_atexit(&DAT_00480d20,FUN_00109178 + 1,&DAT_004687e8);
  }
  iVar1 = FUN_0010559c(&DAT_00480d20);
  if (param_2 < iVar1) {
    uVar2 = FUN_00029f14();
    FUN_00106558(uVar2,param_2);
    return 0;
  }
  FUN_000655f8(param_1);
  local_a8 = (void *)0x0;
  local_a4 = 0;
  local_a0 = 0;
  local_9c = (void *)0x0;
  local_98 = 0;
  local_94 = 0;
  local_90 = (void *)0x0;
  local_8c = 0;
  local_88 = 0;
  (**(code **)(*param_1 + 0x2c))(param_1,&local_a8);
  if (param_3 != 0) {
    uVar2 = FUN_00029f14();
    local_64 = (void *)0x0;
    local_60 = (void *)0x0;
    uVar5 = local_a4 - (int)local_a8;
    local_5c = 0;
    pvVar3 = (void *)0x0;
    sVar4 = 0;
    if (uVar5 != 0) {
      pvVar3 = operator_new(uVar5);
      sVar4 = local_a4 - (int)local_a8;
    }
    local_5c = uVar5 + (int)pvVar3;
    local_64 = pvVar3;
    if (sVar4 != 0) {
      local_60 = pvVar3;
      pvVar3 = memmove(pvVar3,local_a8,sVar4);
    }
    local_60 = (void *)((int)pvVar3 + sVar4);
    local_58 = (void *)0x0;
    uVar5 = local_98 - (int)local_9c;
    local_54 = (void *)0x0;
    local_50 = 0;
    pvVar3 = (void *)0x0;
    sVar4 = 0;
    if (uVar5 != 0) {
      pvVar3 = operator_new(uVar5);
      sVar4 = local_98 - (int)local_9c;
    }
    local_50 = uVar5 + (int)pvVar3;
    local_58 = pvVar3;
    if (sVar4 != 0) {
      local_54 = pvVar3;
      pvVar3 = memmove(pvVar3,local_9c,sVar4);
    }
    local_54 = (void *)((int)pvVar3 + sVar4);
    local_4c = (void *)0x0;
    uVar5 = local_8c - (int)local_90;
    local_48 = (void *)0x0;
    local_44 = 0;
    pvVar3 = (void *)0x0;
    sVar4 = 0;
    if (uVar5 != 0) {
      pvVar3 = operator_new(uVar5);
      sVar4 = local_8c - (int)local_90;
    }
    local_44 = uVar5 + (int)pvVar3;
    local_4c = pvVar3;
    if (sVar4 != 0) {
      local_48 = pvVar3;
      pvVar3 = memmove(pvVar3,local_90,sVar4);
    }
    local_48 = (void *)((int)pvVar3 + sVar4);
    local_40 = local_84;
    uStack_3c = uStack_80;
    local_28 = local_6c;
    local_38 = local_7c;
    uStack_34 = uStack_78;
    local_24 = local_68;
    local_30 = local_74;
    uStack_2c = uStack_70;
    FUN_00106440(uVar2,&local_64);
    FUN_0002aa44(&local_64);
  }
  FUN_00029f14();
  FUN_001055f8();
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

