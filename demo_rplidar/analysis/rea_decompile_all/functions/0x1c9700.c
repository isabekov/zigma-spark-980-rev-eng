// rea decompile_all
// name: FUN_001c9700
// address: 0x1c9700
// body: available
// range: 0x1c9700-0x1c975d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001c9700(void)

{
  DAT_004d1388 = 0;
  FUN_001f9604();
  FUN_001cff2c();
  FUN_001d656c();
  _setjmp((__jmp_buf_tag *)&DAT_004d1390);
  DAT_004d152f = 1;
  if (DAT_004d1388 != 0) {
    FUN_001c8950(DAT_004d1388,DAT_004d138c);
    DAT_004d1388 = 0;
  }
  do {
    FUN_001c86f0(1);
  } while( true );
}

