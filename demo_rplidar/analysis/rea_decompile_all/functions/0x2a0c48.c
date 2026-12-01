// rea decompile_all
// name: FUN_002a0c48
// address: 0x2a0c48
// body: available
// range: 0x2a0c48-0x2a0d57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_002a0c48(undefined4 *param_1,undefined4 param_2)

{
  double in_d0;
  undefined1 auStack_80 [32];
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
  undefined4 *local_38;
  undefined4 *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  param_1[0xd] = param_1 + 0xe;
  param_1[0x1a] = param_1 + 0x12;
  param_1[0x29] = param_1 + 0x2a;
  param_1[0xc] = param_1 + 4;
  param_1[0x1b] = param_1 + 0x1c;
  param_1[0x28] = param_1 + 0x20;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[0xb] = 0;
  param_1[0x1d] = 0;
  param_1[0x1c] = 0;
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  param_1[0x11] = 0;
  param_1[0x18] = 0;
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  param_1[0x14] = 0;
  param_1[2] = 0x42ff0000;
  param_1[0x10] = 0x42ff0000;
  param_1[0x15] = 0;
  param_1[0x19] = 0;
  param_1[0x2b] = 0;
  param_1[0x2a] = 0;
  param_1[0x21] = 0;
  param_1[0x20] = 0;
  param_1[0x1f] = 0;
  param_1[0x26] = 0;
  param_1[0x25] = 0;
  param_1[0x24] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x27] = 0;
  param_1[0x1e] = 0x42ff0000;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  memset(param_1 + 0x30,0,0x20);
  local_38 = &local_58;
  local_34 = &local_30;
  local_2c = 0;
  local_30 = 0;
  local_54 = 0;
  local_58 = 0;
  local_5c = 0;
  local_40 = 0;
  local_44 = 0;
  local_48 = 0;
  local_50 = 0;
  local_4c = 0;
  local_3c = 0;
  local_60 = 0x42ff0000;
  memset(auStack_80,0,0x20);
  FUN_002a04b0(SUB84(1.0 / in_d0,0),param_1,param_2,&local_60,auStack_80);
  FUN_00050150(&local_60);
  return param_1;
}

