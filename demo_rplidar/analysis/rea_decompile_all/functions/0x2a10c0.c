// rea decompile_all
// name: FUN_002a10c0
// address: 0x2a10c0
// body: available
// range: 0x2a10c0-0x2a11d5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x002a11ae */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_002a10c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                 undefined4 param_5)

{
  double dVar1;
  undefined1 auStack_1a0 [32];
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
  undefined4 *local_158;
  undefined4 *local_154;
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
  undefined4 local_128;
  undefined4 local_124;
  undefined4 *local_120;
  undefined4 *local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 *local_e8;
  undefined4 *local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  
  dVar1 = *(double *)(param_4 + 0xb0);
  if (dVar1 == 1.0) {
    local_148 = 0x42ff0000;
    local_180 = 0x42ff0000;
    local_120 = &local_140;
    local_11c = &local_118;
    local_158 = &local_178;
    local_154 = &local_150;
    local_114 = 0;
    local_118 = 0;
    local_13c = 0;
    local_140 = 0;
    local_144 = 0;
    local_128 = 0;
    local_12c = 0;
    local_130 = 0;
    local_138 = 0;
    local_134 = 0;
    local_124 = 0;
    local_14c = 0;
    local_150 = 0;
    local_174 = 0;
    local_178 = 0;
    local_17c = 0;
    local_160 = 0;
    local_164 = 0;
    local_168 = 0;
    local_170 = 0;
    local_16c = 0;
    local_15c = 0;
    memset(auStack_1a0,0,0x20);
    FUN_002a02cc(0,param_2,0,&local_110,&DAT_004e68b4,0,param_4 + 8);
    FUN_002a1064(param_5,&local_110);
    FUN_00069330(&local_110);
    FUN_00050150(&local_180);
    FUN_00050150(&local_148);
    return;
  }
  local_110 = 0x42ff0000;
  local_e8 = &local_108;
  local_dc = 0;
  local_e0 = 0;
  local_104 = 0;
  local_108 = 0;
  local_10c = 0;
  local_f0 = 0;
  local_f4 = 0;
  local_f8 = 0;
  local_100 = 0;
  local_fc = 0;
  local_ec = 0;
  local_e4 = &local_e0;
  memset(&local_148,0,0x20);
  FUN_002a04b0(SUB84(dVar1,0),param_5,param_4 + 8,&local_110,&local_148);
  FUN_00050150(&local_110);
  return;
}

