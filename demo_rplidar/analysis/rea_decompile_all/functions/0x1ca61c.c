// rea decompile_all
// name: FUN_001ca61c
// address: 0x1ca61c
// body: available
// range: 0x1ca61c-0x1ca6b1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001ca61c(void)

{
  char cVar1;
  int iVar2;
  float fVar3;
  float local_c;
  
  iVar2 = FUN_001c8370();
  if (iVar2 == 0x16) {
    local_c = 5.0;
  }
  else {
    if (iVar2 != 0x17) {
      return 0;
    }
    local_c = -5.0;
  }
  fVar3 = (float)FUN_001f5640();
  FUN_001d0344(fVar3 + local_c * 6.2831855);
  while ((iVar2 = FUN_001d03cc(), iVar2 != 0 || (cVar1 = FUN_001cf7e6(), cVar1 != '\x01'))) {
    FUN_001c86f0(0x707);
  }
  FUN_001c97f8("anfy 18\r\n");
  FUN_001cff44(0x39,0x19);
  return 0;
}

