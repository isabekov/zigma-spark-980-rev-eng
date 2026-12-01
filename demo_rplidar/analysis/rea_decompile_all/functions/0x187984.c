// rea decompile_all
// name: FUN_00187984
// address: 0x187984
// body: available
// range: 0x187984-0x187a3d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00187984(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 *local_a0;
  undefined4 *local_9c;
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
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 *local_68;
  undefined4 *local_64;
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
  undefined4 local_38;
  undefined4 local_34;
  undefined4 *local_30;
  undefined4 *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  local_a0 = &local_c0;
  local_9c = &local_98;
  local_68 = &local_88;
  local_64 = &local_60;
  local_2c = &local_28;
  local_30 = &local_50;
  local_c8 = 0x42ff0000;
  local_90 = 0x42ff0000;
  local_94 = 0;
  local_98 = 0;
  local_bc = 0;
  local_c0 = 0;
  local_c4 = 0;
  local_a8 = 0;
  local_ac = 0;
  local_b0 = 0;
  local_b8 = 0;
  local_b4 = 0;
  local_a4 = 0;
  local_5c = 0;
  local_60 = 0;
  local_84 = 0;
  local_88 = 0;
  local_8c = 0;
  local_70 = 0;
  local_74 = 0;
  local_78 = 0;
  local_80 = 0;
  local_7c = 0;
  local_6c = 0;
  local_24 = 0;
  local_28 = 0;
  local_58 = 0x42ff0000;
  local_4c = 0;
  local_50 = 0;
  local_54 = 0;
  local_38 = 0;
  local_3c = 0;
  local_40 = 0;
  local_48 = 0;
  local_44 = 0;
  local_34 = 0;
  FUN_00183888(param_1,param_2,&local_c8,param_4,param_5);
  FUN_001876c8(&local_c8,&local_90);
  FUN_0017e178(param_1,&local_90,&local_58);
  FUN_0012aa90(param_3,&local_58);
  FUN_00050150(&local_58);
  FUN_00050150(&local_90);
  FUN_00050150(&local_c8);
  return;
}

