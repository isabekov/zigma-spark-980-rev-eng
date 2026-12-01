// rea decompile_all
// name: FUN_00186a24
// address: 0x186a24
// body: available
// range: 0x186a24-0x186a93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00186a24(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  void *local_50 [3];
  void *local_44 [3];
  void *local_38 [3];
  void *local_2c [4];
  
  FUN_0017f850(local_50,param_2 + 0x34);
  FUN_0017f850(local_44,param_2 + 0x28);
  FUN_0017f850(local_38,local_50);
  FUN_0017f850(local_2c,local_44);
  FUN_001863f0(param_1,param_3,local_38,local_2c,param_4,param_5);
  if (local_2c[0] != (void *)0x0) {
    operator_delete(local_2c[0]);
  }
  if (local_38[0] != (void *)0x0) {
    operator_delete(local_38[0]);
  }
  if (local_44[0] != (void *)0x0) {
    operator_delete(local_44[0]);
  }
  if (local_50[0] != (void *)0x0) {
    operator_delete(local_50[0]);
  }
  return;
}

