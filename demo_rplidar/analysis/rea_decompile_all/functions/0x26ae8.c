// rea decompile_all
// name: FUN_00026ae8
// address: 0x26ae8
// body: available
// range: 0x26ae8-0x26b23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00026ae8(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined1 *param_7)

{
  undefined1 uVar1;
  code *pcVar2;
  void *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  pcVar2 = (code *)*param_1;
  local_24 = (void *)*param_3;
  local_20 = param_3[1];
  uVar1 = *param_7;
  local_1c = param_3[2];
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  (*pcVar2)(param_2,&local_24,param_4,param_5,param_6,uVar1);
  if (local_24 != (void *)0x0) {
    operator_delete(local_24);
  }
  return;
}

