// rea decompile_all
// name: FUN_001f4468
// address: 0x1f4468
// body: available
// range: 0x1f4468-0x1f456b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001f4468(char param_1)

{
  undefined1 auStack_74 [12];
  undefined4 local_68;
  float local_64;
  undefined4 local_60;
  undefined4 local_5c;
  float local_58;
  undefined4 local_54;
  float local_50;
  undefined4 local_4c;
  undefined4 local_48;
  float local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38 [3];
  undefined4 local_2c [3];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_20 = DAT_004d5a48;
  local_1c = DAT_004d5a4c;
  local_18 = 0;
  FUN_001fbb9c(&local_20,local_2c);
  if (param_1 == '\0') {
    local_38[0] = local_2c[0];
  }
  else {
    FUN_001f18d4(&local_44);
    FUN_001e7a8c(&local_50);
    local_5c = local_40;
    local_58 = -local_44;
    local_54 = FUN_00029504(local_3c,0x3fc90fdb);
    local_68 = local_4c;
    local_64 = -local_50;
    local_60 = FUN_00029504(local_48,0x3fc90fdb);
    FUN_001fbadc(&local_68,&local_5c,auStack_74);
    FUN_001fba14(local_2c,auStack_74,local_38);
  }
  return local_38[0];
}

