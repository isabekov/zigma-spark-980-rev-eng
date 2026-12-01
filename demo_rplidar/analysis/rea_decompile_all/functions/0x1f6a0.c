// rea decompile_all
// name: _INIT_162
// address: 0x1f6a0
// body: available
// range: 0x1f6a0-0x1f6d9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_162(void)

{
  undefined4 in_r3;
  
  DAT_00573ccc = 0;
  DAT_00573cd0 = 0;
  __aeabi_atexit(&DAT_00573ccc,&LAB_003b969c_1,&DAT_004687e8,0x12a0,in_r3);
  DAT_00573c9c = 0;
  DAT_00573ca0 = FUN_003bc0ac();
  DAT_00573cc0 = 0xfff;
  DAT_00573cc8 = FUN_003bc0ac();
  DAT_00573cc4 = 2;
  return;
}

