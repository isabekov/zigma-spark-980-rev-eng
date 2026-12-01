// rea decompile_all
// name: FUN_001c8660
// address: 0x1c8660
// body: available
// range: 0x1c8660-0x1c8699 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001c8660(void)

{
  undefined4 in_r3;
  
  FUN_001eb0f0();
  FUN_001d4aa8();
  FUN_001f5840();
  FUN_001c82f0("cleanup stop\r\n");
  FUN_001d5b56(FUN_001d43fc + 1,0,1,FUN_001d43fc + 1,in_r3);
  FUN_001ce248();
  FUN_001c9920(0);
  return;
}

