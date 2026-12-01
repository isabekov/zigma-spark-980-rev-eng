// rea decompile_all
// name: FUN_000ee2ac
// address: 0xee2ac
// body: available
// range: 0xee2ac-0xee2e1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_000ee2ac(char *param_1,int param_2)

{
  char *local_28;
  int local_24;
  char acStack_20 [16];
  
  FUN_0004d808(&local_28);
  if (local_24 < param_2) {
    strcpy(param_1,local_28);
  }
  else {
    param_1 = (char *)0x0;
  }
  if (local_28 != acStack_20) {
    operator_delete(local_28);
  }
  return param_1;
}

