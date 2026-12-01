// rea decompile_all
// name: FUN_002034dc
// address: 0x2034dc
// body: available
// range: 0x2034dc-0x20356f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_002034dc(undefined4 *param_1,undefined4 param_2)

{
  double dVar1;
  undefined1 *local_48 [2];
  undefined1 auStack_40 [16];
  char *local_30;
  undefined4 local_2c;
  char local_28 [20];
  
  param_1[1] = 0;
  *param_1 = 0;
  builtin_strncpy(local_28,"grid_type",10);
  local_2c = 9;
  local_30 = local_28;
  FUN_002002c4(local_48,param_2,&local_30);
  if (local_30 != local_28) {
    operator_delete(local_30);
  }
  *param_1 = 1;
  builtin_strncpy(local_28,"resolution",0xb);
  local_2c = 10;
  local_30 = local_28;
  dVar1 = (double)FUN_002002f8(param_2,&local_30);
  param_1[1] = (float)dVar1;
  if (local_30 != local_28) {
    operator_delete(local_30);
  }
  if (local_48[0] != auStack_40) {
    operator_delete(local_48[0]);
  }
  return param_1;
}

