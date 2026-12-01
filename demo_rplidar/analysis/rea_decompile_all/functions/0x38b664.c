// rea decompile_all
// name: FUN_0038b664
// address: 0x38b664
// body: available
// range: 0x38b664-0x38b6ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0038b664(int param_1)

{
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if (*(FILE **)(param_1 + 0x8c) != (FILE *)0x0) {
    fclose(*(FILE **)(param_1 + 0x8c));
    *(undefined4 *)(param_1 + 0x8c) = 0;
  }
  local_1c = *(int *)(param_1 + 0x80);
  if (local_1c != 0) {
    local_14 = *(undefined4 *)(param_1 + 0x88);
    local_18 = *(undefined4 *)(param_1 + 0x84);
    FUN_00398ea0(&local_1c,&local_18,&local_14);
    *(undefined4 *)(param_1 + 0x88) = 0;
    *(undefined4 *)(param_1 + 0x84) = 0;
    *(undefined4 *)(param_1 + 0x80) = 0;
  }
  return;
}

