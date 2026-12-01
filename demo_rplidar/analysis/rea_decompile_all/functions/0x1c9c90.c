// rea decompile_all
// name: FUN_001c9c90
// address: 0x1c9c90
// body: available
// range: 0x1c9c90-0x1c9cd5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001c9c90(void)

{
  undefined4 uVar1;
  int iVar2;
  
  DAT_004d1659 = FUN_001dc010();
  if (DAT_004d1659 != '\0') {
    uVar1 = FUN_001c98fc();
    iVar2 = FUN_001dc050(uVar1);
    if (iVar2 != 0) {
      FUN_001c97f8("vw: add wall/region upon robot\n");
      return 0x6f;
    }
  }
  FUN_001dc030();
  return 0;
}

