// rea decompile_all
// name: FUN_00183e8c
// address: 0x183e8c
// body: available
// range: 0x183e8c-0x183fc1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00183e8c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined1 auStack_11c [20];
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 *local_e0;
  undefined4 *local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 *local_a8;
  undefined4 *local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 *local_70;
  undefined4 *local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 *local_38;
  undefined4 *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  local_e0 = &local_100;
  local_108 = 0x42ff0000;
  local_dc = &local_d8;
  local_d4 = 0;
  local_d8 = 0;
  local_fc = 0;
  local_100 = 0;
  local_104 = 0;
  local_e8 = 0;
  local_ec = 0;
  local_f0 = 0;
  local_f8 = 0;
  local_f4 = 0;
  local_e4 = 0;
  FUN_00183be0(param_1,param_2,&local_108);
  local_d0 = 0x42ff0000;
  local_a8 = &local_c8;
  local_a4 = &local_a0;
  local_9c = 0;
  local_a0 = 0;
  local_c4 = 0;
  local_c8 = 0;
  local_cc = 0;
  local_b0 = 0;
  local_b4 = 0;
  local_b8 = 0;
  local_c0 = 0;
  local_bc = 0;
  local_ac = 0;
  FUN_002829f4(&local_60,&local_d0);
  FUN_0029c588(&local_108,&local_60);
  FUN_0012aa90(param_5,&local_108);
  FUN_0017f998(param_1,&local_d0);
  local_6c = &local_68;
  local_98 = 0x42ff0000;
  local_70 = &local_90;
  local_64 = 0;
  local_68 = 0;
  local_8c = 0;
  local_90 = 0;
  local_94 = 0;
  local_78 = 0;
  local_7c = 0;
  local_80 = 0;
  local_88 = 0;
  local_84 = 0;
  local_74 = 0;
  FUN_002829f4(&local_60,&local_98);
  FUN_0029c588(&local_d0,&local_60);
  local_34 = &local_30;
  local_60 = 0x42ff0000;
  local_38 = &local_58;
  local_2c = 0;
  local_30 = 0;
  local_54 = 0;
  local_58 = 0;
  local_5c = 0;
  local_40 = 0;
  local_44 = 0;
  local_48 = 0;
  local_50 = 0;
  local_4c = 0;
  local_3c = 0;
  FUN_002829f4(auStack_11c,&local_60);
  FUN_0029c588(&local_d0,auStack_11c);
  FUN_0018062c(param_1,&local_98,&local_60);
  FUN_0012aa90(param_3,&local_98);
  FUN_0012aa90(param_4,&local_60);
  FUN_00050150(&local_60);
  FUN_00050150(&local_98);
  FUN_00050150(&local_d0);
  FUN_00050150(&local_108);
  return;
}

