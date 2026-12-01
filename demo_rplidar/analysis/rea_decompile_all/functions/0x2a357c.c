// rea decompile_all
// name: FUN_002a357c
// address: 0x2a357c
// body: available
// range: 0x2a357c-0x2a3651 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 *
FUN_002a357c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_28;
  undefined4 local_24;
  
  param_1[0xd] = param_1 + 0xe;
  param_1[0x1a] = param_1 + 0x12;
  param_1[0x1b] = param_1 + 0x1c;
  param_1[0x28] = param_1 + 0x20;
  param_1[0x29] = param_1 + 0x2a;
  param_1[0xc] = param_1 + 4;
  param_1[2] = 0x42ff0000;
  param_1[0x10] = 0x42ff0000;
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
  param_1[0x15] = 0;
  param_1[0x19] = 0;
  param_1[0x2b] = 0;
  param_1[0x1e] = 0x42ff0000;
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
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  memset(param_1 + 0x30,0,0x20);
  local_28 = param_3;
  local_24 = param_2;
  FUN_002a3378(0,param_1,0x30,&local_28,param_4);
  return param_1;
}

