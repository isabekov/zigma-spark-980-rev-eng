// rea decompile_all
// name: FUN_002a1b88
// address: 0x2a1b88
// body: available
// range: 0x2a1b88-0x2a1c7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002a1b88(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 auStack_170 [32];
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 *local_128;
  undefined4 *local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined1 auStack_110 [56];
  undefined1 auStack_d8 [56];
  undefined1 auStack_a0 [56];
  undefined8 local_68;
  undefined8 local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  local_150 = 0x42ff0000;
  local_128 = &local_148;
  local_124 = &local_120;
  local_11c = 0;
  local_120 = 0;
  local_144 = 0;
  local_148 = 0;
  local_14c = 0;
  local_130 = 0;
  local_134 = 0;
  local_138 = 0;
  local_140 = 0;
  local_13c = 0;
  local_12c = 0;
  memset(auStack_170,0,0x20);
  FUN_002a02cc(&local_118,&DAT_004e689c,param_2,param_3,param_4,&local_150,auStack_170);
  *param_1 = local_118;
  param_1[1] = local_114;
  FUN_0012aa90(param_1 + 2,auStack_110);
  FUN_0012aa90(param_1 + 0x10,auStack_d8);
  FUN_0012aa90(param_1 + 0x1e,auStack_a0);
  *(undefined8 *)(param_1 + 0x2c) = local_68;
  *(undefined8 *)(param_1 + 0x2e) = local_60;
  param_1[0x30] = local_58;
  param_1[0x31] = uStack_54;
  param_1[0x32] = uStack_50;
  param_1[0x33] = uStack_4c;
  param_1[0x34] = local_48;
  param_1[0x35] = uStack_44;
  param_1[0x36] = uStack_40;
  param_1[0x37] = uStack_3c;
  FUN_00050150(auStack_a0);
  FUN_00050150(auStack_d8);
  FUN_00050150(auStack_110);
  FUN_00050150(&local_150);
  return;
}

