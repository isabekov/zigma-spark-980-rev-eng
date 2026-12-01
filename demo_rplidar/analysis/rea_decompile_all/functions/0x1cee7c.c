// rea decompile_all
// name: FUN_001cee7c
// address: 0x1cee7c
// body: available
// range: 0x1cee7c-0x1ceedd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001cee7c(void *param_1,undefined2 param_2,short param_3)

{
  if (param_1 != (void *)0x0) {
    memcpy(&DAT_00470da8,param_1,0x10);
  }
  DAT_00470db8 = param_2;
  DAT_00470dba = param_3;
  if (param_3 != 0) {
    FUN_001d6e54(*(undefined4 *)((int)param_1 + 8),*(undefined4 *)((int)param_1 + 0xc),0);
  }
  return;
}

