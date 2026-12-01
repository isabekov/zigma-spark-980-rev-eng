// rea decompile_all
// name: FUN_00062f60
// address: 0x62f60
// body: available
// range: 0x62f60-0x62fd5 inclusive
// range: 0x1d01fc-0x1d0277 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00062f60(undefined4 param_1,int param_2,float param_3,float param_4,float param_5,
                 float param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 undefined4 param_10)

{
  if (*(char *)(param_2 + 0x1094) == '\0') {
    return;
  }
  DAT_004d1a3c = (short)(int)(param_3 * 1000.0);
  DAT_004d1a3e = (short)(int)(param_4 * 1000.0);
  DAT_004d1a40 = (short)(int)(param_5 * 1000.0);
  DAT_004d1a42 = (short)(int)(param_6 * 1000.0);
  DAT_004d1a44 = param_8;
  DAT_004d1a48 = param_9;
  DAT_004d1a4c = param_10;
  DAT_004d1a50 = param_1;
  return;
}

