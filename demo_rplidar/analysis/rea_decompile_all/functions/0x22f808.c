// rea decompile_all
// name: FUN_0022f808
// address: 0x22f808
// body: available
// range: 0x22f808-0x22f861 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0022f808(int param_1,undefined4 *param_2)

{
  int local_34;
  int local_30;
  undefined1 local_2c;
  int local_28;
  undefined4 local_24;
  code *local_20;
  undefined1 *local_1c;
  
  local_34 = param_1 + 0x120;
  local_30 = param_1 + 0x150;
  local_2c = 0;
  FUN_0022b028(&local_30);
  local_24 = *param_2;
  *param_2 = 0;
  local_1c = &LAB_0022ca6c_1;
  local_2c = 1;
  local_20 = FUN_0022ace8 + 1;
  local_28 = param_1;
  FUN_0022f2c4(param_1,&local_28);
  if (local_20 != (code *)0x0) {
    (*local_20)(&local_28,&local_28,3);
  }
  FUN_000294d0(&local_34);
  return;
}

