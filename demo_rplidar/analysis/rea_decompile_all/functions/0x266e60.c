// rea decompile_all
// name: FUN_00266e60
// address: 0x266e60
// body: available
// range: 0x266e60-0x266e99 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00266e60(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00266b58();
  if (*param_2 == 7) {
    if (param_2[4] == param_2[5]) goto LAB_00266e78;
    if ((int)(uint)*(byte *)(param_1 + 0x2a) <= param_2[2]) {
      FUN_00266cc8(param_1,param_2,param_2[2],(uint)*(byte *)(param_1 + 0x2a),param_4);
      return param_2[2];
    }
  }
  FUN_00266e2c(param_1,param_2);
LAB_00266e78:
  return param_2[2];
}

