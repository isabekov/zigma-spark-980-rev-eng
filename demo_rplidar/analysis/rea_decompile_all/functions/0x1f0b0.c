// rea decompile_all
// name: _INIT_151
// address: 0x1f0b0
// body: available
// range: 0x1f0b0-0x1f17d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_151(void)

{
  DAT_004e68b4 = &PTR_LAB_0029edc8_1_00465468;
  __aeabi_atexit(&DAT_004e68b4,&LAB_0029edc8_1,&DAT_004687e8);
  DAT_004e68a8 = &PTR_LAB_0029edd0_1_0046530c;
  __aeabi_atexit(&DAT_004e68a8,&LAB_0029edd0_1,&DAT_004687e8);
  DAT_004e689c = &PTR_LAB_0029edd8_1_004655c4;
  __aeabi_atexit(&DAT_004e689c,&LAB_0029edd8_1,&DAT_004687e8);
  DAT_004e68a0 = &PTR_LAB_0029ede0_1_00465638;
  __aeabi_atexit(&DAT_004e68a0,&LAB_0029ede0_1,&DAT_004687e8);
  DAT_004e68a4 = &PTR_LAB_0029ede8_1_00465298;
  __aeabi_atexit(&DAT_004e68a4,&LAB_0029ede8_1,&DAT_004687e8);
  DAT_004e68b0 = &PTR_LAB_0029edf0_1_004653f4;
  __aeabi_atexit(&DAT_004e68b0,&LAB_0029edf0_1,&DAT_004687e8);
  DAT_004e68b8 = &PTR_LAB_0029edf8_1_00465550;
  __aeabi_atexit(&DAT_004e68b8,&LAB_0029edf8_1,&DAT_004687e8);
  DAT_004e68ac = &PTR_LAB_0029ee00_1_00465380;
  __aeabi_atexit(&DAT_004e68ac,&LAB_0029ee00_1,&DAT_004687e8);
  return;
}

