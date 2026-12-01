// rea decompile_all
// name: FUN_00244aac
// address: 0x244aac
// body: available
// range: 0x244aac-0x244b37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00244aac(undefined4 *param_1,void *param_2)

{
  *param_1 = &PTR_FUN_00246b48_1_00464f78;
  memcpy(param_1 + 2,param_2,0x60);
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = param_1 + 0x1b;
  param_1[0x1e] = param_1 + 0x1b;
  param_1[0x1f] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = param_1 + 0x21;
  param_1[0x24] = param_1 + 0x21;
  param_1[0x25] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = param_1 + 0x27;
  param_1[0x2a] = param_1 + 0x27;
  param_1[0x2b] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = param_1 + 0x2d;
  param_1[0x30] = param_1 + 0x2d;
  param_1[0x31] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = param_1 + 0x33;
  param_1[0x36] = param_1 + 0x33;
  param_1[0x37] = 0;
  return param_1;
}

