// rea decompile_all
// name: FUN_001e2a8c
// address: 0x1e2a8c
// body: available
// range: 0x1e2a8c-0x1e2b5d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001e2a8c(float param_1)

{
  int iVar1;
  
  iVar1 = FUN_001e2318();
  if (iVar1 != 0) {
    param_1 = (float)FUN_00029504(0x40490fdb,param_1);
  }
  DAT_004d417c = ABS(param_1);
  DAT_004d4180 = DAT_004d4104 / 2.0;
  DAT_004d4170 = (DAT_004d4030 + DAT_004d4058) / 2.0;
  DAT_004d4174 = (DAT_004d4034 + DAT_004d405c) / 2.0;
  DAT_004d4178 = FUN_001d27f0(DAT_004d4060,0xbfc90fdb);
  DAT_004d416c = 1;
  return;
}

