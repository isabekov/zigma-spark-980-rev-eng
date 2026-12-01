// rea decompile_all
// name: FUN_0004ca48
// address: 0x4ca48
// body: available
// range: 0x4ca48-0x4ca9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_0004ca48(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  void *pvVar2;
  
  if (param_4 < 2) {
    pvVar2 = operator_new(8);
    FUN_0024f8a8(pvVar2,param_2,param_3);
    *param_1 = pvVar2;
    return param_1;
  }
  uVar1 = FUN_0018ca2c();
  pvVar2 = operator_new(8);
  FUN_0024f944(pvVar2,param_2,param_3,0,uVar1,1);
  *param_1 = pvVar2;
  return param_1;
}

