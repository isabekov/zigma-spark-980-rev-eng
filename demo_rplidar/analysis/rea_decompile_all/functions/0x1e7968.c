// rea decompile_all
// name: FUN_001e7968
// address: 0x1e7968
// body: available
// range: 0x1e7968-0x1e7a03 inclusive
// range: 0x1e7a12-0x1e7a19 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001e7968(undefined4 param_1,undefined4 param_2,undefined1 param_3,void *param_4)

{
  undefined1 auStack_14 [8];
  
  FUN_001e7b34(auStack_14,&DAT_004d4e50);
  DAT_004d4e40 = DAT_004d4e34;
  DAT_004d4e44 = DAT_004d4e38;
  DAT_004d4e48 = DAT_004d4e3c;
  DAT_004d4cc1 = param_3;
  DAT_004d4cc4 = param_1;
  DAT_004d4cc8 = param_2;
  FUN_001f18d4(&DAT_004d4e34);
  memcpy(&DAT_004d4ccc,param_4,0x168);
  DAT_004d4e4c = FUN_001e9c92();
  DAT_004d4cc0 = 1;
  FUN_001e7b58(auStack_14);
  return 0;
}

