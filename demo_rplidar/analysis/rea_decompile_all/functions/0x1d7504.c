// rea decompile_all
// name: FUN_001d7504
// address: 0x1d7504
// body: available
// range: 0x1d7504-0x1d75bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001d7504(void)

{
  char cVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_001d6e04();
  DAT_004d26dc = *puVar2;
  DAT_004d26e0 = puVar2[1];
  DAT_004d26e4 = puVar2[2];
  DAT_00470e84 = 1;
  DAT_00470e85 = 1;
  DAT_004d26e8 = 0;
  DAT_004d26e9 = 0;
  DAT_004d26ea = 0;
  DAT_004d26eb = 0;
  DAT_004d26ee = 0;
  DAT_004d26d8 = 0;
  DAT_00470e86 = 0xb4;
  FUN_001f5a24();
  FUN_001f5974(6,0);
  FUN_001f1a3c(&DAT_004d26cc);
  FUN_001d4a20(1);
  FUN_001d5b56(&LAB_001d6f68_1,0,1);
  while( true ) {
    cVar1 = FUN_001d5c54();
    if (cVar1 == '\x01') break;
    FUN_001c86f0(0x707);
  }
  FUN_001f5a24();
  FUN_001cff44(0x39,8);
  return 0;
}

