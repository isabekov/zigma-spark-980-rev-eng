// rea decompile_all
// name: FUN_00178964
// address: 0x178964
// body: available
// range: 0x176ff0-0x176ff5 inclusive
// range: 0x178964-0x178993 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00178964(void)

{
  void *pvVar1;
  
  if (DAT_004c66c4 == (void *)0x0) {
    pvVar1 = operator_new(0x110);
    FUN_00176d14();
    DAT_004c66c4 = pvVar1;
  }
  return *(undefined1 *)((int)DAT_004c66c4 + 0x10c);
}

