// rea decompile_all
// name: FUN_001c9b38
// address: 0x1c9b38
// body: available
// range: 0x1c9b38-0x1c9c61 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001c9c3e) */

undefined4 FUN_001c9b38(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_001ea1ba(0,0,0);
  FUN_001f5a24();
  FUN_001f1b90(1);
  FUN_001f69b0();
  FUN_001f5fb0();
  FUN_001f5974(6,0);
  cVar1 = FUN_001f6d84();
  DAT_004d1658 = cVar1;
  if (cVar1 != '\x01') {
    FUN_001c9b18();
  }
  FUN_000f3958(0x32);
  if (DAT_00470dbc == 2) {
    FUN_001f575c();
  }
  FUN_001e9cc8(1);
  if ((DAT_00470dbc == 2) && (iVar2 = FUN_001c9944(1), iVar2 != 0)) {
    uVar3 = 0;
  }
  else {
    if (cVar1 != '\0') {
      FUN_001c97f8("undock...\r\n");
      FUN_001f5974(6,0);
      FUN_001e3400();
      while (cVar1 = FUN_001d5c54(), cVar1 != '\x01') {
        FUN_001c86f0(0x707);
      }
      FUN_001c9b18();
    }
    FUN_001f5a24();
    FUN_001f57f4();
    uVar3 = 1;
  }
  return uVar3;
}

