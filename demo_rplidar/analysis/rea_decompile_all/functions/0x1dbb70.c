// rea decompile_all
// name: FUN_001dbb70
// address: 0x1dbb70
// body: available
// range: 0x1dbb70-0x1dbbb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001dbb70(void)

{
  int iVar1;
  int local_c;
  
  FUN_001d75f0("clear_map_limit\n");
  for (local_c = 0; local_c < 4; local_c = local_c + 1) {
    iVar1 = (local_c + 0x164) * 8;
    (&DAT_004d28f5)[iVar1] = (&DAT_004d28f5)[iVar1] & 0xfe;
  }
  return;
}

