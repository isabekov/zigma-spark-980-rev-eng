// rea decompile_all
// name: FUN_001f8d48
// address: 0x1f8d48
// body: available
// range: 0x1f8d48-0x1f8daf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001f8d48(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = FUN_001c8370();
  if (((uVar2 < 6) || (uVar2 = FUN_001c8370(), 0x19 < uVar2)) ||
     (cVar1 = FUN_001f6e36(), cVar1 != '\x01')) {
    iVar3 = FUN_001f6e36();
    if (iVar3 != 0) {
      FUN_001f6e14(0);
    }
    return 0;
  }
  if (((ushort)DAT_004d17bc & 0x3e0) == 0x20) {
    FUN_001f89a4();
  }
  else {
    FUN_001f7ef0();
    FUN_001f87b4();
  }
  FUN_001f8400();
  return 1;
}

