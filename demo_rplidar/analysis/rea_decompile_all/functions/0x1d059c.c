// rea decompile_all
// name: FUN_001d059c
// address: 0x1d059c
// body: available
// range: 0x1d059c-0x1d0619 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_001d059c(void)

{
  bool bVar1;
  undefined1 auStack_24 [4];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  short local_10;
  short local_e;
  int local_c;
  
  FUN_001f4d90(auStack_24);
  local_14 = FUN_001d0570(local_1c);
  local_18 = FUN_001d0570(local_20);
  local_c = FUN_001e6c0c(&local_18,&DAT_004d1a68,&local_10);
  bVar1 = local_c == 0;
  if (bVar1) {
    FUN_001d4718((int)local_e,(int)local_10,DAT_004d1a70);
  }
  else {
    FUN_001d4718(0,0,DAT_004d1a70);
  }
  return !bVar1;
}

