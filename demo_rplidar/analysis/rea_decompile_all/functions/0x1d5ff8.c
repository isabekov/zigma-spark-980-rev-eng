// rea decompile_all
// name: FUN_001d5ff8
// address: 0x1d5ff8
// body: available
// range: 0x1d5ff8-0x1d605d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d5ff8(void)

{
  int iVar1;
  undefined4 in_r3;
  
  DAT_004d25d8 = DAT_004d25d8 + 1;
  iVar1 = FUN_001cf78e();
  if (5000 < (uint)(iVar1 - DAT_004d25dc)) {
    FUN_001d59ac("rq_fps:%d",DAT_004d25d8 / 5,DAT_004d25d8,"rq_fps:%d",in_r3);
    DAT_004d25d8 = 0;
    DAT_004d25dc = FUN_001cf78e();
  }
  return;
}

