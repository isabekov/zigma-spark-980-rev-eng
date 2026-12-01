// rea decompile_all
// name: FUN_003ae7c4
// address: 0x3ae7c4
// body: available
// range: 0x3ae7c4-0x3ae823 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_003ae7c4(undefined4 *param_1)

{
  __off_t _Var1;
  
  if (param_1 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  if (((param_1[3] != 0x1c4f) || (param_1[0x13] != 0 && param_1[0x13] != -5)) ||
     (_Var1 = lseek(param_1[4],param_1[0xc],0), _Var1 == -1)) {
    return 0xffffffff;
  }
  *param_1 = 0;
  if (param_1[3] == 0x1c4f) {
    param_1[0xd] = 0;
    param_1[0xe] = 0;
    param_1[0xb] = 0;
  }
  param_1[0x12] = 0;
  FUN_003ae464(param_1,0,0);
  param_1[2] = 0;
  param_1[0x16] = 0;
  return 0;
}

