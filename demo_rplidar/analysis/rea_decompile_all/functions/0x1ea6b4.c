// rea decompile_all
// name: FUN_001ea6b4
// address: 0x1ea6b4
// body: available
// range: 0x1ea6b4-0x1ea711 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_001ea6b4(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined1 param_4)

{
  undefined4 uVar1;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 auStack_18 [3];
  
  uVar1 = FUN_0002a36c();
  uVar1 = FUN_00096498(param_1,param_2,uVar1,&local_20,&uStack_1c,auStack_18,param_4);
  *param_3 = local_20;
  param_3[1] = uStack_1c;
  param_3[2] = auStack_18[0];
  return uVar1;
}

