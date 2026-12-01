// rea decompile_all
// name: FUN_0018487c
// address: 0x18487c
// body: available
// range: 0x18487c-0x184a77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0018487c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  void *pvVar1;
  void *pvVar2;
  void *local_ec;
  void *local_e8;
  undefined4 local_e4;
  void *local_e0;
  void *local_dc;
  undefined4 local_d8;
  void *local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined1 auStack_c8 [12];
  undefined1 auStack_bc [4];
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 *local_90;
  undefined4 *local_8c;
  undefined4 local_88;
  undefined4 local_84;
  void *local_80;
  undefined4 local_7c;
  undefined4 local_78;
  void *local_74;
  void *local_70;
  undefined4 local_6c;
  void *local_68;
  void *local_64;
  undefined4 local_60;
  void *local_5c;
  void *local_58;
  undefined4 local_54;
  void *local_50;
  void *local_4c;
  undefined4 local_48;
  undefined1 auStack_44 [4];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 *local_38;
  undefined4 *local_34;
  undefined4 local_30;
  
  local_ec = (void *)0x0;
  local_e8 = (void *)0x0;
  local_e4 = 0;
  local_e0 = (void *)0x0;
  local_dc = (void *)0x0;
  local_d8 = 0;
  local_d4 = (void *)0x0;
  local_d0 = 0;
  local_cc = 0;
  FUN_001846e4(param_1,param_4,param_5,param_6);
  local_b8 = 0x42ff0000;
  local_90 = &local_b0;
  local_8c = &local_88;
  local_38 = &local_40;
  local_84 = 0;
  local_88 = 0;
  local_ac = 0;
  local_b0 = 0;
  local_b4 = 0;
  local_98 = 0;
  local_9c = 0;
  local_a0 = 0;
  local_a8 = 0;
  local_a4 = 0;
  local_94 = 0;
  local_80 = (void *)0x0;
  local_7c = 0;
  local_78 = 0;
  local_74 = (void *)0x0;
  local_70 = (void *)0x0;
  local_6c = 0;
  local_68 = (void *)0x0;
  local_64 = (void *)0x0;
  local_60 = 0;
  local_5c = (void *)0x0;
  local_58 = (void *)0x0;
  local_54 = 0;
  local_50 = (void *)0x0;
  local_4c = (void *)0x0;
  local_48 = 0;
  local_40 = 0;
  local_30 = 0;
  local_3c = 0;
  local_34 = local_38;
  FUN_0017f248(auStack_c8,param_3);
  FUN_0018b08c(auStack_bc,param_2,auStack_c8,param_4,param_5,param_6);
  FUN_0017ef60(auStack_c8);
  FUN_0018950c(auStack_bc,&local_ec);
  FUN_00189564(auStack_bc,&local_e0);
  FUN_00189338(auStack_bc,&local_d4);
  if ((uint)((int)local_e8 - (int)local_ec) >> 4 == 0) {
    if ((uint)((int)local_dc - (int)local_e0) >> 4 == 0) {
      FUN_001895bc(auStack_bc,&local_ec);
      FUN_00189614(auStack_bc,&local_e0);
    }
  }
  FUN_0017f358(param_1 + 0x16c,&local_d4);
  FUN_0017f418(param_1 + 0x160,&local_e0);
  FUN_0017f418(param_1 + 0x154,&local_ec);
  FUN_0014a574(auStack_44,local_3c);
  pvVar2 = local_4c;
  pvVar1 = local_50;
  if (local_50 != local_4c) {
    do {
      if (*(void **)((int)pvVar1 + 4) != (void *)0x0) {
        operator_delete(*(void **)((int)pvVar1 + 4));
      }
      pvVar1 = (void *)((int)pvVar1 + 0x10);
    } while (pvVar2 != pvVar1);
    pvVar2 = local_50;
  }
  if (pvVar2 != (void *)0x0) {
    operator_delete(pvVar2);
  }
  pvVar2 = local_58;
  pvVar1 = local_5c;
  if (local_5c != local_58) {
    do {
      if (*(void **)((int)pvVar1 + 4) != (void *)0x0) {
        operator_delete(*(void **)((int)pvVar1 + 4));
      }
      pvVar1 = (void *)((int)pvVar1 + 0x10);
    } while (pvVar2 != pvVar1);
    pvVar2 = local_5c;
  }
  if (pvVar2 != (void *)0x0) {
    operator_delete(pvVar2);
  }
  pvVar2 = local_64;
  pvVar1 = local_68;
  if (local_68 != local_64) {
    do {
      if (*(void **)((int)pvVar1 + 4) != (void *)0x0) {
        operator_delete(*(void **)((int)pvVar1 + 4));
      }
      pvVar1 = (void *)((int)pvVar1 + 0x10);
    } while (pvVar2 != pvVar1);
    pvVar2 = local_68;
  }
  if (pvVar2 != (void *)0x0) {
    operator_delete(pvVar2);
  }
  pvVar2 = local_70;
  pvVar1 = local_74;
  if (local_74 != local_70) {
    do {
      if (*(void **)((int)pvVar1 + 4) != (void *)0x0) {
        operator_delete(*(void **)((int)pvVar1 + 4));
      }
      pvVar1 = (void *)((int)pvVar1 + 0x10);
    } while (pvVar2 != pvVar1);
    pvVar2 = local_74;
  }
  if (pvVar2 != (void *)0x0) {
    operator_delete(pvVar2);
  }
  if (local_80 != (void *)0x0) {
    operator_delete(local_80);
  }
  FUN_00050150(&local_b8);
  if (local_d4 != (void *)0x0) {
    operator_delete(local_d4);
  }
  pvVar2 = local_dc;
  pvVar1 = local_e0;
  if (local_e0 != local_dc) {
    do {
      if (*(void **)((int)pvVar1 + 4) != (void *)0x0) {
        operator_delete(*(void **)((int)pvVar1 + 4));
      }
      pvVar1 = (void *)((int)pvVar1 + 0x10);
    } while (pvVar2 != pvVar1);
    pvVar2 = local_e0;
  }
  if (pvVar2 != (void *)0x0) {
    operator_delete(pvVar2);
  }
  pvVar2 = local_e8;
  pvVar1 = local_ec;
  if (local_ec != local_e8) {
    do {
      if (*(void **)((int)pvVar1 + 4) != (void *)0x0) {
        operator_delete(*(void **)((int)pvVar1 + 4));
      }
      pvVar1 = (void *)((int)pvVar1 + 0x10);
    } while (pvVar2 != pvVar1);
    pvVar2 = local_ec;
  }
  if (pvVar2 != (void *)0x0) {
    operator_delete(pvVar2);
  }
  return;
}

