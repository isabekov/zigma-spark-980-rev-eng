// rea decompile_all
// name: FUN_0019d3ec
// address: 0x19d3ec
// body: available
// range: 0x19b88-0x19b89 inclusive
// range: 0x19d3ec-0x19d443 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0019d3ec(int param_1)

{
  if (param_1 == DAT_004d123c * 0x208 + 0x4cfdf0) {
    *(undefined4 *)(&DAT_004cfde8 + DAT_004d123c * 0x208) = 0;
    DAT_004d123c = (DAT_004d123c + 1) % 10;
  }
  if (DAT_004d126c == 1) {
    sem_post((sem_t *)&DAT_004d125c);
    return;
  }
  return;
}

