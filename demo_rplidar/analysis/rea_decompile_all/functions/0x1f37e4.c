// rea decompile_all
// name: FUN_001f37e4
// address: 0x1f37e4
// body: available
// range: 0x1f37e4-0x1f3883 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001f37e4(float param_1)

{
  undefined4 local_c;
  
  local_c = 0x200000;
  if ((-0.43633232 <= param_1) || (param_1 < -1.5707964)) {
    if ((param_1 <= 1.5707964) && (0.43633232 < param_1)) {
      return 0x80000;
    }
    if ((param_1 <= 0.43633232) && (-0.43633232 <= param_1)) {
      local_c = 0x200000;
    }
  }
  else {
    local_c = 0x100000;
  }
  return local_c;
}

