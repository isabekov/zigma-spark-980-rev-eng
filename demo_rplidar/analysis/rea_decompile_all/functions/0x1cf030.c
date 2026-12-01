// rea decompile_all
// name: FUN_001cf030
// address: 0x1cf030
// body: available
// range: 0x1cf030-0x1cf12d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001cf030(void)

{
  undefined1 auStack_c8 [160];
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  
  local_14 = FUN_001e8ddc();
  local_18 = DAT_00470dd8;
  if (local_14 == 1) {
    if (-1 < DAT_00470dd8) {
      local_24 = 0x20;
      local_c = 0;
      FUN_001dc7c4(1);
      for (; local_c < local_24; local_c = local_1c + local_c) {
        local_1c = FUN_001eaf10(local_18,local_c,&local_24,auStack_c8);
      }
      if (0 < local_24) {
        FUN_001e8ee8(local_18,0);
      }
      if ((0 < local_18) && (local_24 == 0)) {
        FUN_001c97f8("current room: error");
      }
    }
  }
  else if (local_14 == 2) {
    if (-1 < DAT_00470dd8) {
      local_28 = 0x20;
      local_10 = 0;
      FUN_001dc7c4(1);
      for (; local_10 < local_28; local_10 = local_20 + local_10) {
        local_20 = FUN_001eae04(local_18,local_10,&local_28,auStack_c8);
      }
    }
  }
  else {
    FUN_001dc7c4(1);
  }
  return;
}

