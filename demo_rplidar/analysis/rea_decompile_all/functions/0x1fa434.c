// rea decompile_all
// name: FUN_001fa434
// address: 0x1fa434
// body: available
// range: 0x1fa434-0x1fa4ad inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001fa434(int param_1,int param_2)

{
  int local_10;
  int local_c;
  
  local_c = 0;
  local_10 = *(int *)(param_1 + 8);
  if ((*(char *)(param_1 + 0x18) != '\0') && (*(int *)(param_1 + 0x14) <= param_2)) {
    local_c = *(int *)(param_1 + 0x14);
    local_10 = *(int *)(param_1 + 0x10);
  }
  for (; (local_c < param_2 && (local_10 != 0)); local_10 = *(int *)(local_10 + 0x18)) {
    local_c = local_c + 1;
  }
  if (local_c == param_2) {
    *(undefined1 *)(param_1 + 0x18) = 1;
    *(int *)(param_1 + 0x14) = param_2;
    *(int *)(param_1 + 0x10) = local_10;
  }
  else {
    local_10 = 0;
  }
  return local_10;
}

