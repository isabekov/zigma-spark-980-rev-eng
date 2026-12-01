// rea decompile_all
// name: FUN_00209b74
// address: 0x209b74
// body: available
// range: 0x209b74-0x209bdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00209b74(int param_1)

{
  void *pvVar1;
  void *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  FUN_001fbee8(&local_1c,param_1 + 0x1c);
  pvVar1 = *(void **)(param_1 + 0x1c);
  *(void **)(param_1 + 0x1c) = local_1c;
  *(undefined4 *)(param_1 + 0x20) = local_18;
  *(undefined4 *)(param_1 + 0x24) = local_14;
  local_1c = (void *)0x0;
  local_18 = 0;
  local_14 = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
    if (local_1c != (void *)0x0) {
      operator_delete(local_1c);
    }
  }
  FUN_001fbee8(&local_1c,param_1 + 0x28);
  pvVar1 = *(void **)(param_1 + 0x28);
  *(void **)(param_1 + 0x28) = local_1c;
  *(undefined4 *)(param_1 + 0x2c) = local_18;
  *(undefined4 *)(param_1 + 0x30) = local_14;
  local_1c = (void *)0x0;
  local_18 = 0;
  local_14 = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
    if (local_1c != (void *)0x0) {
      operator_delete(local_1c);
    }
  }
  return;
}

