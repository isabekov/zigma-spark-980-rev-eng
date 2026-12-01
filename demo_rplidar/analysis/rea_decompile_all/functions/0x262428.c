// rea decompile_all
// name: FUN_00262428
// address: 0x262428
// body: available
// range: 0x262428-0x26249b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00262428(undefined4 *param_1)

{
  int iVar1;
  uint local_3c;
  byte local_38 [44];
  
  FUN_00262408(param_1,local_38,1);
  local_3c = (uint)local_38[0];
  if (local_3c == 0xff) {
    FUN_00262408(param_1,&local_3c);
  }
  if (local_3c == 0) {
    return 0;
  }
  local_3c = local_3c - 1;
  if (local_3c < 0x29) {
    FUN_00262408(param_1,local_38,local_3c);
    iVar1 = FUN_002615fc(*param_1,local_38,local_3c);
    return iVar1;
  }
  iVar1 = FUN_002615a4(*param_1);
  FUN_00262408(param_1,iVar1 + 0x10,local_3c);
  return iVar1;
}

