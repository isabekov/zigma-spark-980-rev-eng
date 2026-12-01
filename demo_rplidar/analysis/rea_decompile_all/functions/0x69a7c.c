// rea decompile_all
// name: FUN_00069a7c
// address: 0x69a7c
// body: available
// range: 0x69a7c-0x69ac3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00069a7c(int *param_1)

{
  undefined4 uVar1;
  void *local_4c;
  undefined4 local_48;
  undefined4 local_44;
  void *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  void *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  local_4c = (void *)0x0;
  local_48 = 0;
  local_44 = 0;
  local_40 = (void *)0x0;
  local_3c = 0;
  local_38 = 0;
  local_34 = (void *)0x0;
  local_30 = 0;
  local_2c = 0;
  (**(code **)(*param_1 + 0x2c))(param_1,&local_4c);
  uVar1 = FUN_00149c1c();
  FUN_0014da64(uVar1,&local_4c);
  if (local_34 != (void *)0x0) {
    operator_delete(local_34);
  }
  if (local_40 != (void *)0x0) {
    operator_delete(local_40);
  }
  if (local_4c != (void *)0x0) {
    operator_delete(local_4c);
  }
  return;
}

