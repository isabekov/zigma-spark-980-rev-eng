// rea decompile_all
// name: FUN_001deddc
// address: 0x1deddc
// body: available
// range: 0x1deddc-0x1def1d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001deddc(float param_1,float param_2,float param_3,float param_4,undefined4 param_5)

{
  float local_20;
  float local_1c;
  undefined4 local_18;
  float local_14;
  float local_10;
  undefined4 local_c;
  
  local_14 = param_1 + param_3;
  local_18 = 0x40490fdb;
  local_c = 0x40490fdb;
  local_20 = param_1;
  local_1c = param_2;
  local_10 = param_2;
  FUN_001ea746(0x40490fdb,param_5,&local_14,&local_20);
  local_14 = local_20;
  local_10 = local_1c;
  local_1c = param_2 - param_4;
  local_18 = 0xbfc90fdb;
  local_c = 0xbfc90fdb;
  local_20 = param_1;
  FUN_001ea746(0xbfc90fdb,param_5,&local_14,&local_20);
  local_14 = local_20;
  local_10 = local_1c;
  local_20 = param_1 + param_3;
  local_1c = param_2 - param_4;
  local_18 = 0;
  local_c = 0;
  FUN_001ea746(0,param_5,&local_14,&local_20);
  local_14 = local_20;
  local_10 = local_1c;
  local_20 = param_1 + param_3;
  local_18 = 0x3fc90fdb;
  local_c = 0x3fc90fdb;
  local_1c = param_2;
  FUN_001ea746(0x3fc90fdb,param_5,&local_14,&local_20);
  return;
}

