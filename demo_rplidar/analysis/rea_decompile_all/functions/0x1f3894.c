// rea decompile_all
// name: FUN_001f3894
// address: 0x1f3894
// body: available
// range: 0x1f3894-0x1f38df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f3894(float param_1,undefined1 param_2)

{
  DAT_004d592c = param_1;
  DAT_004d5934 = FUN_001cf78e();
  DAT_004d5930 = param_2;
  FUN_001f3234("laser_fobs_dir:%d,%f\r\n",param_2,SUB84((double)param_1,0),
               (int)((ulonglong)(double)param_1 >> 0x20));
  return;
}

