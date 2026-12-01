// rea decompile_all
// name: FUN_002a2174
// address: 0x2a2174
// body: available
// range: 0x2a2174-0x2a21f9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002a2174(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 *local_60;
  undefined4 *local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 *local_28;
  undefined4 *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  local_88 = 0x42ff0000;
  local_60 = &local_80;
  local_5c = &local_58;
  local_80 = 0;
  local_54 = 0;
  local_58 = 0;
  local_7c = 0;
  local_84 = 0;
  local_68 = 0;
  local_6c = 0;
  local_70 = 0;
  local_78 = 0;
  local_74 = 0;
  local_64 = 0;
  (**(code **)(*(int *)*param_2 + 0xc))((int *)*param_2,param_2,&local_88,0xffffffff);
  local_28 = &local_48;
  local_50 = 0x42ff0000;
  local_24 = &local_20;
  local_1c = 0;
  local_20 = 0;
  local_44 = 0;
  local_48 = 0;
  local_4c = 0;
  local_30 = 0;
  local_34 = 0;
  local_38 = 0;
  local_40 = 0;
  local_3c = 0;
  local_2c = 0;
  FUN_002a1b88(0,param_3,0x61,&local_88,&local_50);
  FUN_00050150(&local_50);
  FUN_00050150(&local_88);
  return;
}

