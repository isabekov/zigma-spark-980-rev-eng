// rea decompile_all
// name: _INIT_154
// address: 0x1f2a4
// body: available
// range: 0x1f2a4-0x1f425 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_154(void)

{
  FUN_002fdbe0(&DAT_004e6c54,"opencv-sequence",&LAB_002f8358_1,0x2fe5d1,&LAB_00302a64_1,
               &LAB_00304a78_1,&LAB_002f83e4_1);
  __aeabi_atexit(&DAT_004e6c54,&LAB_002f8874_1,&DAT_004687e8);
  FUN_002fdbe0(&DAT_004e6c50,"opencv-sequence-tree",&LAB_002f8358_1,0x2fe5d1,0x2fe275,
               &LAB_00304a78_1,&LAB_002f83e4_1);
  __aeabi_atexit(&DAT_004e6c50,&LAB_002f8874_1,&DAT_004687e8);
  FUN_002fdbe0(&DAT_004e6c4c,"opencv-graph",&LAB_002f8370_1,0x2fe1ad,&LAB_00301e28_1,&LAB_003044bc_1
               ,&LAB_002f83dc_1);
  __aeabi_atexit(&DAT_004e6c4c,&LAB_002f8874_1,&DAT_004687e8);
  FUN_002fdbe0(&DAT_004e6c58,"opencv-sparse-matrix",&LAB_002f82f8_1,FUN_002d45f8 + 1,&LAB_003012b0_1
               ,&LAB_00303d10_1,FUN_002d4804 + 1);
  __aeabi_atexit(&DAT_004e6c58,&LAB_002f8874_1,&DAT_004687e8);
  FUN_002fdbe0(&DAT_004e6c40,"opencv-image",&LAB_002f8348_1,FUN_002d92b8 + 1,&LAB_00300c7c_1,
               &LAB_00303f54_1,FUN_002d98b0 + 1);
  __aeabi_atexit(&DAT_004e6c40,&LAB_002f8874_1,&DAT_004687e8);
  FUN_002fdbe0(&DAT_004e6c44,"opencv-matrix",&LAB_002f82bc_1,FUN_002d389c + 1,0x300951,
               &LAB_00303bec_1,FUN_002d5078 + 1);
  __aeabi_atexit(&DAT_004e6c44,&LAB_002f8874_1,&DAT_004687e8);
  FUN_002fdbe0(&DAT_004e6c48,"opencv-nd-matrix",&LAB_002f82e0_1,&LAB_002f83d8_1,0x300565,
               &LAB_00303aac_1,FUN_002d51ec + 1);
  __aeabi_atexit(&DAT_004e6c48,&LAB_002f8874_1,&DAT_004687e8);
  return;
}

