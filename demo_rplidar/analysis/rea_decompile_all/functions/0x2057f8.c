// rea decompile_all
// name: FUN_002057f8
// address: 0x2057f8
// body: available
// range: 0x2057f8-0x20582f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002057f8(int param_1)

{
  undefined4 local_10;
  undefined4 local_c;
  
  local_10 = 5;
  local_c = 1;
  if ((*(int *)(param_1 + 0x6c) < *(int *)(param_1 + 0x74)) &&
     (*(int *)(param_1 + 0x70) < *(int *)(param_1 + 0x78))) {
    FUN_00205400(param_1 + 0x40,param_1 + 0x30,param_1 + 0x6c,&local_10,&local_c);
    return;
  }
  return;
}

