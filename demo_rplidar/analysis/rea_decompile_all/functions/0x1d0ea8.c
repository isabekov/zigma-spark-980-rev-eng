// rea decompile_all
// name: FUN_001d0ea8
// address: 0x1d0ea8
// body: available
// range: 0x1d0ea8-0x1d0efd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001d0ea8(void)

{
  char cVar1;
  int iVar2;
  
  iVar2 = FUN_001d0870();
  if (iVar2 != 0) {
    FUN_001d0800(0x16);
  }
  iVar2 = FUN_001f588c();
  if (((iVar2 == 0) && (iVar2 = FUN_001d6274(), iVar2 == 0)) &&
     (cVar1 = FUN_001cf7f4(), cVar1 == '\x01')) {
    return 1;
  }
  FUN_001d4718(0,0,600);
  return 0;
}

