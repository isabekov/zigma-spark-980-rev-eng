// rea decompile_all
// name: FUN_0025017c
// address: 0x25017c
// body: available
// range: 0x25017c-0x2501d5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025017c(void)

{
  size_t sVar1;
  
  if (DAT_004e5a70 != '\0') {
    sVar1 = strlen(&DAT_004e5a70);
    if (DAT_004d6b88 != '\x01') {
      FUN_0024e64c(&DAT_004e5a70,sVar1);
    }
    FUN_00253d84(2,DAT_004e5a6c,&DAT_004e5a70,sVar1);
  }
  return;
}

