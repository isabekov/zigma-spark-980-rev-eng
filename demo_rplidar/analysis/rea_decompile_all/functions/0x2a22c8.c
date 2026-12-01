// rea decompile_all
// name: FUN_002a22c8
// address: 0x2a22c8
// body: available
// range: 0x2a22c8-0x2a23b5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x002a2336 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_002a22c8(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 local_178;
  undefined4 local_174;
  undefined4 local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 *local_150;
  undefined4 *local_14c;
  undefined4 local_148;
  undefined4 local_144;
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
  undefined8 local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  local_150 = &local_170;
  local_178 = 0x42ff0000;
  local_140 = 0x42ff0000;
  local_14c = &local_148;
  local_118 = &local_138;
  local_114 = &local_110;
  local_144 = 0;
  local_148 = 0;
  local_16c = 0;
  local_170 = 0;
  local_174 = 0;
  local_158 = 0;
  local_15c = 0;
  local_160 = 0;
  local_168 = 0;
  local_164 = 0;
  local_154 = 0;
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
  FUN_002a02cc(0,param_2,0,&local_108,&DAT_004e689c,param_4,param_5);
  *param_3 = local_108;
  param_3[1] = local_104;
  FUN_0012aa90(param_3 + 2,auStack_100);
  FUN_0012aa90(param_3 + 0x10,auStack_c8);
  FUN_0012aa90(param_3 + 0x1e,auStack_90);
  *(undefined8 *)(param_3 + 0x2c) = local_58;
  *(undefined8 *)(param_3 + 0x2e) = local_50;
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
  FUN_00050150(&local_178);
  return;
}

