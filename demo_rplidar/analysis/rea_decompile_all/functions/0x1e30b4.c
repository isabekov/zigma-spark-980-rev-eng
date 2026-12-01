// rea decompile_all
// name: FUN_001e30b4
// address: 0x1e30b4
// body: available
// range: 0x1e30b4-0x1e3131 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001e30b4(undefined4 param_1,float param_2,float param_3)

{
  DAT_004d4298 = param_1;
  DAT_004d429c = param_2;
  DAT_004d42a0 = param_3;
  FUN_001f19cc(&DAT_004d42a8);
  FUN_001e2dd4();
  FUN_001e2d18("straight %f %f\r\n","straight %f %f\r\n",SUB84((double)DAT_004d429c,0),
               (int)((ulonglong)(double)DAT_004d429c >> 0x20),(double)DAT_004d42a0);
  FUN_001d5b56(&LAB_001e2f6c_1,0,1);
  return;
}

