// rea decompile_all
// name: FUN_001ce5a6
// address: 0x1ce5a6
// body: available
// range: 0x1ce5a6-0x1ce601 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ce5a6(char param_1)

{
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 local_d;
  undefined4 local_c;
  
  local_c = 0;
  local_d = 0;
  local_18 = 0;
  local_14 = 0;
  local_20 = 0;
  local_1c = 0;
  if (param_1 != '\0') {
    FUN_001e2894(&local_c,&local_d,&local_18,&local_20);
  }
  FUN_001eab40(local_c,local_d,&local_18,&local_20);
  return;
}

