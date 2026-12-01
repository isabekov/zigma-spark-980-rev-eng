// rea decompile_all
// name: FUN_001fa208
// address: 0x1fa208
// body: available
// range: 0x1fa208-0x1fa25d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_001fa208(undefined4 *param_1)

{
  void *pvVar1;
  
  *param_1 = &PTR_FUN_001fa334_1_0046488c;
  while (param_1[2] != 0) {
    pvVar1 = (void *)param_1[2];
    param_1[2] = *(undefined4 *)(param_1[2] + 0x18);
    operator_delete(pvVar1,0x1c);
  }
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  return param_1;
}

