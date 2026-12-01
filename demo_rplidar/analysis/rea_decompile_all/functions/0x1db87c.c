// rea decompile_all
// name: FUN_001db87c
// address: 0x1db87c
// body: available
// range: 0x1db87c-0x1db907 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001db87c(int param_1,int param_2)

{
  int iVar1;
  int local_18;
  int local_c;
  
  FUN_001d7d90();
  local_18 = param_2;
  if (0xd8 < param_2 * 4 + DAT_004d39d4) {
    iVar1 = -DAT_004d39d4 + 0xd8;
    local_18 = -DAT_004d39d4 + 0xdb;
    if (-1 < iVar1) {
      local_18 = iVar1;
    }
    local_18 = local_18 >> 2;
    FUN_001d75f0("virtual_wall_add_forbidden_area, count limit->%d\n",local_18);
  }
  for (local_c = 0; local_c < local_18; local_c = local_c + 1) {
    FUN_001d7e48(param_1 + local_c * 0x30,1);
  }
  DAT_004d3a1b = 1;
  return;
}

