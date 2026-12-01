// rea decompile_all
// name: FUN_00250508
// address: 0x250508
// body: available
// range: 0x250508-0x250553 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00250508(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  *param_2 = DAT_004e59f4;
  param_2[1] = DAT_004e59a4;
  param_2[2] = &DAT_004d6dbc + DAT_004e59e4;
  uVar1 = FUN_00256284(param_2 + 3,0x20,4,param_2 + 3,param_2,param_1);
  param_2[0x23] = uVar1;
  return;
}

