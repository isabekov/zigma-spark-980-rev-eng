// rea decompile_all
// name: FUN_001085a0
// address: 0x1085a0
// body: available
// range: 0x1085a0-0x1085e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001085a0(int param_1)

{
  undefined1 *local_30 [2];
  undefined1 auStack_28 [20];
  
  *(undefined4 *)(param_1 + 0x17c) = *(undefined4 *)(param_1 + 0x178);
  FUN_001084c8(param_1 + 0x178);
  local_30[0] = auStack_28;
  FUN_00101944(local_30,"set_selected_clean_rooms","");
  FUN_00104944(param_1,local_30,param_1 + 0x178);
  if (local_30[0] != auStack_28) {
    operator_delete(local_30[0]);
  }
  return 0;
}

