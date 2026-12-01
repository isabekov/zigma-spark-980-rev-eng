// rea decompile_all
// name: FUN_001876c8
// address: 0x1876c8
// body: available
// range: 0x1876c8-0x187863 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x00187728 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_001876c8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 auStack_1d0 [20];
  undefined1 auStack_1bc [20];
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined4 local_1a0;
  undefined4 local_19c;
  undefined4 local_198;
  undefined4 local_194;
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 local_188;
  undefined4 local_184;
  undefined4 *local_180;
  undefined4 *local_17c;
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
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 *local_148;
  undefined4 *local_144;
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
  undefined4 local_118;
  undefined4 local_114;
  undefined4 *local_110;
  undefined4 *local_10c;
  undefined4 local_108;
  undefined4 local_104;
  int *local_100 [2];
  undefined1 auStack_f8 [56];
  undefined1 auStack_c0 [56];
  undefined1 auStack_88 [104];
  
  local_180 = &local_1a0;
  local_1a8 = 0x42ff0000;
  local_17c = &local_178;
  local_174 = 0;
  local_178 = 0;
  local_19c = 0;
  local_1a0 = 0;
  local_1a4 = 0;
  local_188 = 0;
  local_18c = 0;
  local_190 = 0;
  local_198 = 0;
  local_194 = 0;
  local_184 = 0;
  FUN_002829f4(local_100,&local_1a8);
  FUN_0029c588(param_3,local_100);
  FUN_002829f4(auStack_1d0,&local_1a8);
  FUN_0027e9d8(0x81020408,param_2,0,&local_1a8,auStack_1d0,0xffffffff);
  local_134 = *local_180;
  local_138 = local_180[1];
  FUN_002a365c(local_100,&local_138,0);
  local_170 = 0x42ff0000;
  local_148 = &local_168;
  local_144 = &local_140;
  local_13c = 0;
  local_140 = 0;
  local_164 = 0;
  local_168 = 0;
  local_16c = 0;
  local_150 = 0;
  local_154 = 0;
  local_158 = 0;
  local_160 = 0;
  local_15c = 0;
  local_14c = 0;
  (**(code **)(*local_100[0] + 0xc))(local_100[0],local_100,&local_170,0xffffffff);
  FUN_00050150(auStack_88);
  FUN_00050150(auStack_c0);
  FUN_00050150(auStack_f8);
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
  do {
    FUN_00187028(&local_1a8,0);
    FUN_00187028(&local_1a8,1);
    FUN_0028297c(auStack_1d0,&local_1a8);
    FUN_0028297c(auStack_1bc,&local_170);
    FUN_002829f4(local_100,&local_138);
    FUN_002bdf0c(auStack_1d0,auStack_1bc,local_100);
    FUN_002829f4(local_100,&local_170);
    FUN_0029c588(&local_1a8,local_100);
    FUN_0028297c(local_100,&local_138);
    iVar1 = FUN_00297fdc(local_100);
  } while (0 < iVar1);
  FUN_002829f4(auStack_1bc,&local_1a8);
  FUN_0027e9d8(0,param_2,0,&local_1a8,auStack_1bc,0xffffffff);
  FUN_0012aa90(param_4,&local_1a8);
  FUN_00050150(&local_138);
  FUN_00050150(&local_170);
  FUN_00050150(&local_1a8);
  return;
}

