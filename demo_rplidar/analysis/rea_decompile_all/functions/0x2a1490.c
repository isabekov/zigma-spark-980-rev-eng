// rea decompile_all
// name: FUN_002a1490
// address: 0x2a1490
// body: available
// range: 0x2a1490-0x2a171f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x002a153e */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_002a1490(int *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 int param_5)

{
  undefined4 local_220;
  undefined4 uStack_21c;
  undefined4 local_218;
  undefined4 uStack_214;
  undefined4 local_210;
  undefined4 uStack_20c;
  undefined4 local_208;
  undefined4 uStack_204;
  undefined4 local_1e8;
  int local_1e4;
  int local_1e0;
  int local_1dc;
  int local_1d8;
  int local_1d4;
  int local_1d0;
  int local_1cc;
  int local_1c8;
  int local_1c4;
  int *local_1c0;
  int *local_1bc;
  int local_1b8;
  int local_1b4;
  undefined4 local_1b0;
  undefined4 local_1ac;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined4 local_1a0;
  undefined4 local_19c;
  undefined4 local_198;
  undefined4 local_194;
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 *local_188;
  undefined4 *local_184;
  undefined4 local_180;
  undefined4 local_17c;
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
  undefined1 auStack_108 [228];
  
  local_1e0 = (**(code **)(*param_1 + 8))();
  if (local_1e0 == 0) {
    local_1bc = &local_1b8;
    local_1e8 = 0x42ff0000;
    local_1c0 = &local_1e0;
    local_1e4 = local_1e0;
    local_1dc = local_1e0;
    local_1d8 = local_1e0;
    local_1d4 = local_1e0;
    local_1d0 = local_1e0;
    local_1cc = local_1e0;
    local_1c8 = local_1e0;
    local_1c4 = local_1e0;
    local_1b8 = local_1e0;
    local_1b4 = local_1e0;
    (**(code **)(*(int *)*param_2 + 0xc))((int *)*param_2,param_2,&local_1e8,0xffffffff);
    local_218 = *param_3;
    uStack_214 = param_3[1];
    local_210 = *param_4;
    uStack_20c = param_4[1];
    FUN_0028bb14(&local_1b0,&local_1e8,&local_218,&local_210);
    local_178 = 0x42ff0000;
    local_114 = &local_110;
    local_140 = 0x42ff0000;
    local_150 = &local_170;
    local_14c = &local_148;
    local_118 = &local_138;
    local_144 = 0;
    local_148 = 0;
    local_10c = 0;
    local_110 = 0;
    local_16c = 0;
    local_170 = 0;
    local_174 = 0;
    local_158 = 0;
    local_15c = 0;
    local_160 = 0;
    local_168 = 0;
    local_164 = 0;
    local_154 = 0;
    local_134 = 0;
    local_138 = 0;
    local_13c = 0;
    local_120 = 0;
    local_124 = 0;
    local_128 = 0;
    local_130 = 0;
    local_12c = 0;
    local_11c = 0;
    memset(&local_208,0,0x20);
    FUN_002a02cc(0,auStack_108,&DAT_004e68b4,0,&local_1b0);
    FUN_002a1064(param_5,auStack_108);
    FUN_00069330(auStack_108);
    FUN_00050150(&local_140);
    FUN_00050150(&local_178);
    FUN_00050150(&local_1b0);
    FUN_00050150(&local_1e8);
    return;
  }
  local_188 = &local_1a8;
  local_184 = &local_180;
  local_118 = &local_138;
  local_150 = &local_170;
  local_14c = &local_148;
  local_114 = &local_110;
  local_1b0 = 0x42ff0000;
  local_178 = 0x42ff0000;
  local_17c = 0;
  local_180 = 0;
  local_1a4 = 0;
  local_1a8 = 0;
  local_1ac = 0;
  local_190 = 0;
  local_194 = 0;
  local_198 = 0;
  local_1a0 = 0;
  local_19c = 0;
  local_18c = 0;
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
  local_140 = 0x42ff0000;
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
  FUN_002a02cc((int)*(undefined8 *)(param_2 + 0x2c),
               (int)((ulonglong)*(undefined8 *)(param_2 + 0x2c) >> 0x20),
               (int)*(undefined8 *)(param_2 + 0x2e),auStack_108,*param_2,param_2[1],&local_1b0);
  FUN_002a1064(param_5,auStack_108);
  FUN_00069330(auStack_108);
  FUN_00050150(&local_140);
  FUN_00050150(&local_178);
  FUN_00050150(&local_1b0);
  if (param_2[6] != 0) {
    local_220 = *param_3;
    uStack_21c = param_3[1];
    local_208 = *param_4;
    uStack_204 = param_4[1];
    FUN_0028bb14(auStack_108,param_2 + 2,&local_220,&local_208);
    FUN_0012aa90(param_5 + 8,auStack_108);
    FUN_00050150(auStack_108);
  }
  if (param_2[0x14] != 0) {
    local_1e8 = *param_3;
    local_1e4 = param_3[1];
    local_1b0 = *param_4;
    local_1ac = param_4[1];
    FUN_0028bb14(auStack_108,param_2 + 0x10,&local_1e8,&local_1b0);
    FUN_0012aa90(param_5 + 0x40,auStack_108);
    FUN_00050150(auStack_108);
  }
  if (param_2[0x22] != 0) {
    local_178 = *param_3;
    local_174 = param_3[1];
    local_140 = *param_4;
    local_13c = param_4[1];
    FUN_0028bb14(auStack_108,param_2 + 0x1e,&local_178,&local_140);
    FUN_0012aa90(param_5 + 0x78,auStack_108);
    FUN_00050150(auStack_108);
  }
  return;
}

