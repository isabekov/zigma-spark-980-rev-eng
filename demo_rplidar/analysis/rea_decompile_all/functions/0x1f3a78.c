// rea decompile_all
// name: FUN_001f3a78
// address: 0x1f3a78
// body: available
// range: 0x1f3a78-0x1f3af1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float FUN_001f3a78(float param_1,int param_2)

{
  float local_c;
  
  FUN_001f3234("bump_angle:%d\r\n",(int)((param_1 * 180.0) / 3.1415927));
  if (param_2 == 0) {
    local_c = param_1 + 1.5707964;
  }
  else if (param_2 == 1) {
    local_c = param_1 - 1.5707964;
  }
  else {
    FUN_001f3234("Error: Bad contact side");
    local_c = param_1;
  }
  return local_c;
}

