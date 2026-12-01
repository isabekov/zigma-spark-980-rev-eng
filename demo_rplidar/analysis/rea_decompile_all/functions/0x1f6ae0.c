// rea decompile_all
// name: FUN_001f6ae0
// address: 0x1f6ae0
// body: available
// range: 0x1f6ae0-0x1f6b65 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001f6ae0(void)

{
  int iVar1;
  
  iVar1 = FUN_001e5e78(&DAT_004d6230,&LAB_001f6aa0_1,0,1,0,0x603,DAT_004d6240);
  if (DAT_004d623c == 3) {
    if (iVar1 == 0) {
      FUN_001cef64(DAT_004d6238);
      DAT_004d623c = 1;
    }
    else {
      DAT_004d623c = 2;
    }
    FUN_001ea2ac(0x52,DAT_004d623c,0);
  }
  DAT_004d622c = 0;
  return iVar1;
}

