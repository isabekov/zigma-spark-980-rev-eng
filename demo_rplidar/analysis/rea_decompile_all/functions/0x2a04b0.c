// rea decompile_all
// name: FUN_002a04b0
// address: 0x2a04b0
// body: available
// range: 0x2a04b0-0x2a0571 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002a04b0(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 *local_110;
  undefined4 *local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined1 auStack_f8 [56];
  undefined1 auStack_c0 [56];
  undefined1 auStack_88 [56];
  undefined8 local_50;
  undefined8 local_48;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  local_110 = &local_130;
  local_10c = &local_108;
  local_138 = 0x42ff0000;
  local_104 = 0;
  local_108 = 0;
  local_12c = 0;
  local_130 = 0;
  local_134 = 0;
  local_118 = 0;
  local_11c = 0;
  local_120 = 0;
  local_128 = 0;
  local_124 = 0;
  local_114 = 0;
  FUN_002a02cc(param_1,param_2,0,&local_100,&DAT_004e68a8,0,param_4,param_5,&local_138,param_6);
  *param_3 = local_100;
  param_3[1] = local_fc;
  FUN_0012aa90(param_3 + 2,auStack_f8);
  FUN_0012aa90(param_3 + 0x10,auStack_c0);
  FUN_0012aa90(param_3 + 0x1e,auStack_88);
  *(undefined8 *)(param_3 + 0x2c) = local_50;
  *(undefined8 *)(param_3 + 0x2e) = local_48;
  param_3[0x30] = local_40;
  param_3[0x31] = uStack_3c;
  param_3[0x32] = uStack_38;
  param_3[0x33] = uStack_34;
  param_3[0x34] = local_30;
  param_3[0x35] = uStack_2c;
  param_3[0x36] = uStack_28;
  param_3[0x37] = uStack_24;
  FUN_00050150(auStack_88);
  FUN_00050150(auStack_c0);
  FUN_00050150(auStack_f8);
  FUN_00050150(&local_138);
  return;
}

