// rea decompile_all
// name: FUN_002a0980
// address: 0x2a0980
// body: available
// range: 0x2a0980-0x2a0b07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x002a0a90 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 *
FUN_002a0980(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined1 auStack_160 [32];
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 *local_118;
  undefined4 *local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined1 auStack_100 [56];
  undefined1 auStack_c8 [56];
  undefined1 auStack_90 [56];
  undefined8 local_58;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  param_3[0xd] = param_3 + 0xe;
  param_3[0x1a] = param_3 + 0x12;
  param_3[0x28] = param_3 + 0x20;
  param_3[0xc] = param_3 + 4;
  param_3[0x1b] = param_3 + 0x1c;
  param_3[0x29] = param_3 + 0x2a;
  *param_3 = 0;
  param_3[1] = 0;
  param_3[0xf] = 0;
  param_3[0xe] = 0;
  param_3[5] = 0;
  param_3[4] = 0;
  param_3[3] = 0;
  param_3[10] = 0;
  param_3[9] = 0;
  param_3[8] = 0;
  param_3[6] = 0;
  param_3[7] = 0;
  param_3[0xb] = 0;
  param_3[0x1d] = 0;
  param_3[0x1c] = 0;
  param_3[0x13] = 0;
  param_3[0x12] = 0;
  param_3[0x11] = 0;
  param_3[0x18] = 0;
  param_3[0x17] = 0;
  param_3[0x16] = 0;
  param_3[0x14] = 0;
  param_3[0x15] = 0;
  param_3[0x19] = 0;
  param_3[0x2b] = 0;
  param_3[0x2a] = 0;
  param_3[0x21] = 0;
  param_3[0x20] = 0;
  param_3[0x1f] = 0;
  param_3[0x26] = 0;
  param_3[0x25] = 0;
  param_3[0x24] = 0;
  param_3[0x22] = 0;
  param_3[0x23] = 0;
  param_3[0x27] = 0;
  *(undefined8 *)(param_3 + 0x2c) = 0;
  *(undefined8 *)(param_3 + 0x2e) = 0;
  param_3[2] = 0x42ff0000;
  param_3[0x10] = 0x42ff0000;
  param_3[0x1e] = 0x42ff0000;
  memset(param_3 + 0x30,0,0x20);
  memset(auStack_160,0,0x20);
  local_10c = 0;
  local_110 = 0;
  local_134 = 0;
  local_138 = 0;
  local_13c = 0;
  local_120 = 0;
  local_124 = 0;
  local_128 = 0;
  local_130 = 0;
  local_12c = 0;
  local_11c = 0;
  local_118 = &local_138;
  local_114 = &local_110;
  local_140 = 0x42ff0000;
  FUN_002a02cc(0,param_2,0,&local_108,&DAT_004e68a8,0,param_4);
  *param_3 = local_108;
  param_3[1] = local_104;
  FUN_0012aa90(param_3 + 2,auStack_100);
  FUN_0012aa90(param_3 + 0x10,auStack_c8);
  FUN_0012aa90(param_3 + 0x1e,auStack_90);
  *(undefined8 *)(param_3 + 0x2c) = local_58;
  param_3[0x2e] = local_50;
  param_3[0x2f] = uStack_4c;
  param_3[0x30] = local_48;
  param_3[0x31] = uStack_44;
  param_3[0x32] = uStack_40;
  param_3[0x33] = uStack_3c;
  param_3[0x34] = local_38;
  param_3[0x35] = uStack_34;
  param_3[0x36] = uStack_30;
  param_3[0x37] = uStack_2c;
  FUN_00050150(auStack_90);
  FUN_00050150(auStack_c8);
  FUN_00050150(auStack_100);
  FUN_00050150(&local_140);
  return param_3;
}

