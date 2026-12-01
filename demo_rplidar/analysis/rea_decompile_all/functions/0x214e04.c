// rea decompile_all
// name: FUN_00214e04
// address: 0x214e04
// body: available
// range: 0x214e04-0x214e3d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00214e04(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  void *pvVar2;
  undefined4 local_2c;
  undefined1 *local_28;
  undefined1 auStack_20 [20];
  
  FUN_002158c8(&local_2c,param_2 + 8);
  *param_1 = 0;
  puVar1 = operator_new(4);
  pvVar2 = (void *)*param_1;
  *puVar1 = local_2c;
  *param_1 = puVar1;
  if (pvVar2 != (void *)0x0) {
    operator_delete(pvVar2);
  }
  if (local_28 != auStack_20) {
    operator_delete(local_28);
  }
  return param_1;
}

