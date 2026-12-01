// rea decompile_all
// name: FUN_00246cc8
// address: 0x246cc8
// body: available
// range: 0x246cc8-0x247157 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_00246cc8(undefined1 *param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  char *pcVar5;
  undefined1 **ppuVar6;
  undefined1 **ppuVar7;
  bool bVar8;
  undefined4 uVar9;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined1 *local_44;
  undefined1 **local_40;
  undefined1 *local_3c;
  undefined1 *local_38;
  char acStack_34 [16];
  
  *param_1 = 0;
  local_38 = (undefined1 *)0x65627568;
  builtin_strncpy(acStack_34,"r_sc",4);
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  builtin_strncpy(acStack_34 + 4,"ale",4);
  local_3c = (undefined1 *)0xb;
  local_40 = &local_38;
  uVar9 = FUN_002002f8(param_2,&local_40);
  *(ulonglong *)(param_1 + 0x10) = CONCAT44(extraout_s1,uVar9);
  if (local_40 != &local_38) {
    operator_delete(local_40);
  }
  local_44 = (undefined1 *)0x13;
  local_40 = &local_38;
  local_40 = (undefined1 **)std::__cxx11::string::_M_create((uint *)&local_40,(uint)&local_44);
  local_38 = local_44;
  *local_40 = (undefined1 *)0x65636361;
  local_40[1] = (undefined1 *)0x6172656c;
  local_40[2] = (undefined1 *)0x6e6f6974;
  local_40[3] = (undefined1 *)0x6965775f;
  *(undefined2 *)(local_40 + 4) = 0x6867;
  *(char *)((int)local_40 + 0x12) = 't';
  local_3c = local_44;
  *(char *)((int)local_40 + (int)local_44) = '\0';
  uVar9 = FUN_002002f8(param_2,&local_40);
  *(ulonglong *)(param_1 + 0x18) = CONCAT44(extraout_s1_00,uVar9);
  if (local_40 != &local_38) {
    operator_delete(local_40);
  }
  local_38 = (undefined1 *)0x61746f72;
  builtin_strncpy(acStack_34,"tion_weight",0xc);
  local_3c = (undefined1 *)0xf;
  local_40 = &local_38;
  uVar9 = FUN_002002f8(param_2,&local_40);
  *(ulonglong *)(param_1 + 0x20) = CONCAT44(extraout_s1_01,uVar9);
  if (local_40 != &local_38) {
    operator_delete(local_40);
  }
  local_44 = (undefined1 *)0x1b;
  local_40 = &local_38;
  local_40 = (undefined1 **)std::__cxx11::string::_M_create((uint *)&local_40,(uint)&local_44);
  local_38 = local_44;
  *local_40 = (undefined1 *)0x6d6f646f;
  local_40[1] = (undefined1 *)0x79727465;
  local_40[2] = (undefined1 *)0x6172745f;
  local_40[3] = (undefined1 *)0x616c736e;
  local_40[4] = (undefined1 *)0x6e6f6974;
  local_40[5] = (undefined1 *)0x6965775f;
  *(undefined2 *)(local_40 + 6) = 0x6867;
  *(char *)((int)local_40 + 0x1a) = 't';
  local_3c = local_44;
  *(char *)((int)local_40 + (int)local_44) = '\0';
  uVar9 = FUN_002002f8(param_2,&local_40);
  *(ulonglong *)(param_1 + 0x50) = CONCAT44(extraout_s1_02,uVar9);
  if (local_40 != &local_38) {
    operator_delete(local_40);
  }
  local_44 = (undefined1 *)0x18;
  local_40 = &local_38;
  local_40 = (undefined1 **)std::__cxx11::string::_M_create((uint *)&local_40,(uint)&local_44);
  local_38 = local_44;
  *local_40 = (undefined1 *)0x6d6f646f;
  local_40[1] = (undefined1 *)0x79727465;
  local_40[2] = (undefined1 *)0x746f725f;
  local_40[3] = (undefined1 *)0x6f697461;
  local_40[4] = (undefined1 *)0x65775f6e;
  local_40[5] = (undefined1 *)0x74686769;
  local_3c = local_44;
  *(char *)((int)local_40 + (int)local_44) = '\0';
  uVar9 = FUN_002002f8(param_2,&local_40);
  *(ulonglong *)(param_1 + 0x58) = CONCAT44(extraout_s1_03,uVar9);
  if (local_40 != &local_38) {
    operator_delete(local_40);
  }
  local_44 = (undefined1 *)0x22;
  local_40 = &local_38;
  local_40 = (undefined1 **)std::__cxx11::string::_M_create((uint *)&local_40,(uint)&local_44);
  local_38 = local_44;
  pcVar5 = "local_slam_pose_translation_weight";
  ppuVar6 = local_40;
  do {
    ppuVar7 = ppuVar6 + 4;
    puVar2 = *(undefined1 **)(pcVar5 + 4);
    puVar3 = *(undefined1 **)(pcVar5 + 8);
    puVar4 = *(undefined1 **)(pcVar5 + 0xc);
    bVar8 = pcVar5 != "translation_weight";
    *ppuVar6 = *(undefined1 **)pcVar5;
    ppuVar6[1] = puVar2;
    ppuVar6[2] = puVar3;
    ppuVar6[3] = puVar4;
    pcVar5 = pcVar5 + 0x10;
    ppuVar6 = ppuVar7;
  } while (bVar8);
  *(undefined2 *)ppuVar7 = 0x7468;
  local_3c = local_44;
  *(char *)((int)local_40 + (int)local_44) = '\0';
  uVar9 = FUN_002002f8(param_2,&local_40);
  *(ulonglong *)(param_1 + 0x40) = CONCAT44(extraout_s1_04,uVar9);
  if (local_40 != &local_38) {
    operator_delete(local_40);
  }
  local_44 = (undefined1 *)0x1f;
  local_40 = &local_38;
  local_40 = (undefined1 **)std::__cxx11::string::_M_create((uint *)&local_40,(uint)&local_44);
  local_38 = local_44;
  *local_40 = (undefined1 *)0x61636f6c;
  local_40[1] = (undefined1 *)0x6c735f6c;
  local_40[2] = (undefined1 *)0x705f6d61;
  local_40[3] = (undefined1 *)0x5f65736f;
  local_40[4] = (undefined1 *)0x61746f72;
  local_40[5] = (undefined1 *)0x6e6f6974;
  local_40[6] = (undefined1 *)0x6965775f;
  *(undefined2 *)(local_40 + 7) = 0x6867;
  *(char *)((int)local_40 + 0x1e) = 't';
  local_3c = local_44;
  *(char *)((int)local_40 + (int)local_44) = '\0';
  uVar9 = FUN_002002f8(param_2,&local_40);
  *(ulonglong *)(param_1 + 0x48) = CONCAT44(extraout_s1_05,uVar9);
  if (local_40 != &local_38) {
    operator_delete(local_40);
  }
  local_44 = (undefined1 *)0x23;
  local_40 = &local_38;
  local_40 = (undefined1 **)std::__cxx11::string::_M_create((uint *)&local_40,(uint)&local_44);
  local_38 = local_44;
  pcVar5 = "fixed_frame_pose_translation_weight";
  ppuVar6 = local_40;
  do {
    ppuVar7 = ppuVar6;
    puVar2 = *(undefined1 **)(pcVar5 + 4);
    puVar3 = *(undefined1 **)(pcVar5 + 8);
    puVar4 = *(undefined1 **)(pcVar5 + 0xc);
    bVar8 = pcVar5 != "_translation_weight";
    *ppuVar7 = *(undefined1 **)pcVar5;
    ppuVar7[1] = puVar2;
    ppuVar7[2] = puVar3;
    ppuVar7[3] = puVar4;
    pcVar5 = pcVar5 + 0x10;
    ppuVar6 = ppuVar7 + 4;
  } while (bVar8);
  *(undefined2 *)(ppuVar7 + 4) = 0x6867;
  *(char *)((int)ppuVar7 + 0x12) = 't';
  local_3c = local_44;
  *(char *)((int)local_40 + (int)local_44) = '\0';
  uVar9 = FUN_002002f8(param_2,&local_40);
  *(ulonglong *)(param_1 + 0x28) = CONCAT44(extraout_s1_06,uVar9);
  if (local_40 != &local_38) {
    operator_delete(local_40);
  }
  local_44 = (undefined1 *)0x20;
  local_40 = &local_38;
  local_40 = (undefined1 **)std::__cxx11::string::_M_create((uint *)&local_40,(uint)&local_44);
  local_38 = local_44;
  *local_40 = (undefined1 *)0x65786966;
  local_40[1] = (undefined1 *)0x72665f64;
  local_40[2] = (undefined1 *)0x5f656d61;
  local_40[3] = (undefined1 *)0x65736f70;
  local_40[4] = (undefined1 *)0x746f725f;
  local_40[5] = (undefined1 *)0x6f697461;
  local_40[6] = (undefined1 *)0x65775f6e;
  local_40[7] = (undefined1 *)0x74686769;
  local_3c = local_44;
  *(char *)((int)local_40 + (int)local_44) = '\0';
  uVar9 = FUN_002002f8(param_2,&local_40);
  *(ulonglong *)(param_1 + 0x30) = CONCAT44(extraout_s1_07,uVar9);
  if (local_40 != &local_38) {
    operator_delete(local_40);
  }
  local_44 = (undefined1 *)0x12;
  local_40 = &local_38;
  local_40 = (undefined1 **)std::__cxx11::string::_M_create((uint *)&local_40,(uint)&local_44);
  local_38 = local_44;
  *local_40 = (undefined1 *)0x5f676f6c;
  local_40[1] = (undefined1 *)0x766c6f73;
  *(undefined2 *)(local_40 + 4) = 0x7972;
  local_40[2] = (undefined1 *)0x735f7265;
  local_40[3] = (undefined1 *)0x616d6d75;
  local_3c = local_44;
  *(char *)((int)local_40 + (int)local_44) = '\0';
  uVar1 = FUN_002003b0(param_2,&local_40);
  param_1[0x39] = uVar1;
  if (local_40 != &local_38) {
    operator_delete(local_40);
  }
  local_44 = &DAT_00000014;
  local_40 = &local_38;
  local_40 = (undefined1 **)std::__cxx11::string::_M_create((uint *)&local_40,(uint)&local_44);
  local_38 = local_44;
  *local_40 = (undefined1 *)0x65726563;
  local_40[1] = (undefined1 *)0x6f735f73;
  local_40[2] = (undefined1 *)0x7265766c;
  local_40[4] = (undefined1 *)0x736e6f69;
  local_40[3] = (undefined1 *)0x74706f5f;
  local_3c = local_44;
  *(char *)((int)local_40 + (int)local_44) = '\0';
  FUN_002003d8(&local_44,param_2,&local_40);
  FUN_00248b20(param_1,local_44);
  puVar2 = local_44;
  if (local_44 != (undefined1 *)0x0) {
    FUN_001fe190(local_44);
    operator_delete(puVar2);
  }
  if (local_40 != &local_38) {
    operator_delete(local_40);
  }
  return param_1;
}

