// rea decompile_all
// name: FUN_000acff8
// address: 0xacff8
// body: available
// range: 0xacff8-0xad03d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_000acff8(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int local_30;
  int local_2c;
  undefined4 local_20;
  undefined4 local_1c;
  
  local_20 = param_1;
  local_1c = param_2;
  FUN_000acd3c(&local_30,param_1,param_2,param_3,param_4);
  if (local_30 == param_3) {
    return local_2c != param_4;
  }
  return true;
}

