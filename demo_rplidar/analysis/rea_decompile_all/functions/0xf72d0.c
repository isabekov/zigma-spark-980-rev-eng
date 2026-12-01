// rea decompile_all
// name: FUN_000f72d0
// address: 0xf72d0
// body: available
// range: 0xf72d0-0xf72f1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000f72d0(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  uint in_fpscr;
  undefined8 in_d1;
  undefined4 uVar1;
  
  uVar1 = VectorUnsignedToFloat(param_4,(byte)(in_fpscr >> 0x16) & 3);
  param_3[2] = param_1;
  param_3[3] = param_2;
  *(undefined8 *)(param_3 + 4) = in_d1;
  *param_3 = &PTR_LAB_000f43ec_1_004622c4;
  param_3[1] = uVar1;
  return;
}

