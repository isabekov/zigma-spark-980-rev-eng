// rea decompile_all
// name: FUN_003bae50
// address: 0x3bae50
// body: available
// range: 0x3bae50-0x3baec1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_003bae50(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 *local_98 [2];
  undefined1 auStack_90 [24];
  undefined1 *local_78 [2];
  undefined1 auStack_70 [24];
  undefined1 *local_58 [2];
  undefined1 auStack_50 [24];
  undefined1 *local_38 [2];
  undefined1 auStack_30 [28];
  
  FUN_003ba838(local_98,param_1);
  FUN_003baacc(local_78,param_1);
  FUN_003ba838(local_58,param_2);
  FUN_003baacc(local_38,param_2);
  uVar1 = FUN_003bad74(local_98,local_78,local_58,local_38);
  if (local_38[0] != auStack_30) {
    operator_delete(local_38[0]);
  }
  if (local_58[0] != auStack_50) {
    operator_delete(local_58[0]);
  }
  if (local_78[0] != auStack_70) {
    operator_delete(local_78[0]);
  }
  if (local_98[0] != auStack_90) {
    operator_delete(local_98[0]);
  }
  return uVar1;
}

