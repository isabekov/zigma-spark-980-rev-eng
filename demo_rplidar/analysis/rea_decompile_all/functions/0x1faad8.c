// rea decompile_all
// name: FUN_001faad8
// address: 0x1faad8
// body: available
// range: 0x1faad8-0x1fab71 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001faad8(undefined4 param_1,uint *param_2)

{
  undefined2 local_1c [2];
  uint local_18;
  uint local_14;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  int local_c;
  
  if (((*param_2 & 0x10) != 0) && ((float)param_2[1] < 0.0)) {
    *param_2 = *param_2 & 0xffffffef;
  }
  local_c = FUN_001e9c92();
  if (0x31 < (uint)(local_c - DAT_004d6700)) {
    local_1c[0] = (undefined2)*param_2;
    local_18 = param_2[1];
    local_14 = param_2[2];
    local_10 = (undefined1)param_2[3];
    local_f = (undefined1)param_2[4];
    local_e = (*param_2 & 0x800) != 0;
    FUN_001ea330(local_1c);
    DAT_004d6700 = local_c;
  }
  return;
}

