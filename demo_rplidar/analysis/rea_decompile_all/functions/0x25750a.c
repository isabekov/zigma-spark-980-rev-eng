// rea decompile_all
// name: FUN_0025750a
// address: 0x25750a
// body: available
// range: 0x25750a-0x257593 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025750a(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  undefined4 extraout_r1;
  undefined1 local_21;
  int local_20;
  int iStack_1c;
  int local_14;
  
  local_14 = *(int *)(param_1 + 4);
  FUN_00257402(param_1,&DAT_003ecaa8);
  FUN_0025745e(param_1,extraout_r1,param_3,param_4,0x10);
  if (*(uint *)(param_1 + 4) < (uint)(param_5 + local_14)) {
    local_20 = (param_5 + local_14) - *(int *)(param_1 + 4);
    iStack_1c = local_20 >> 0x1f;
    FUN_00257c26(local_14,*(undefined4 *)(param_1 + 4),local_20 + local_14);
    local_21 = 0x20;
    FUN_00257c56(local_14,local_20 + local_14,&local_21);
    *(int *)(param_1 + 4) = local_14 + param_5;
  }
  return;
}

