// rea decompile_all
// name: FUN_002526ec
// address: 0x2526ec
// body: available
// range: 0x2526ec-0x252753 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002526ec(ostream *param_1,byte *param_2)

{
  ostream *poVar1;
  
  if ((*param_2 < 0x20) || (0x7e < *param_2)) {
    poVar1 = std::operator<<(param_1,"unsigned char value ");
    std::ostream::operator<<(poVar1,(ushort)*param_2);
  }
  else {
    poVar1 = std::operator<<(param_1,"\'");
    poVar1 = std::operator<<(poVar1,*param_2);
    std::operator<<(poVar1,"\'");
  }
  return;
}

