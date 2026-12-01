// rea decompile_all
// name: FUN_0039fa2c
// address: 0x39fa2c
// body: available
// range: 0x39fa2c-0x39faa1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0039fa2c(int param_1)

{
  byte local_14;
  byte local_13;
  byte local_12;
  byte local_11;
  
  if ((*(uint *)(param_1 + 0x264) & 0x20000000) == 0) {
    if ((int)(*(uint *)(param_1 + 0x1c0) << 0x14) < 0) goto LAB_0039fa8a;
  }
  else if ((*(uint *)(param_1 + 0x1c0) & 0x300) == 0x300) {
LAB_0039fa8a:
    *(undefined4 *)(param_1 + 0x40c) = 0x81;
    FUN_003994b4(param_1,&local_14);
    return false;
  }
  *(undefined4 *)(param_1 + 0x40c) = 0x81;
  FUN_003994b4(param_1,&local_14);
  return (uint)local_13 * 0x10000 + (uint)local_14 * 0x1000000 + (uint)local_11 +
         (uint)local_12 * 0x100 != *(int *)(param_1 + 0x288);
}

