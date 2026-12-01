// rea decompile_all
// name: FUN_001f42b4
// address: 0x1f42b4
// body: available
// range: 0x1f42b4-0x1f4333 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f42b4(float param_1,float param_2,float param_3,float param_4)

{
  DAT_004d5a50 = param_1;
  DAT_004d5a54 = param_2;
  DAT_004d5a58 = param_3;
  DAT_004d5a5c = param_4;
  FUN_001f420c("ive:%f,%f,%f,%f\r\n","ive:%f,%f,%f,%f\r\n",SUB84((double)param_1,0),
               (int)((ulonglong)(double)param_1 >> 0x20),(double)param_2,(double)param_3,
               (double)param_4);
  return;
}

