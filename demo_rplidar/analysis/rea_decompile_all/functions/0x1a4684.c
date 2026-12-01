// rea decompile_all
// name: FUN_001a4684
// address: 0x1a4684
// body: available
// range: 0x1a4684-0x1a46cd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_001a4684(uint *param_1,uint *param_2,uint *param_3,uint *param_4)

{
  bool bVar1;
  
  if ((int)param_4 - (int)param_3 >> 2 < (int)param_2 - (int)param_1 >> 2) {
    param_2 = (uint *)((int)param_1 + ((int)param_4 - (int)param_3));
  }
  if (param_1 == param_2) {
LAB_001a46c6:
    bVar1 = param_4 != param_3;
  }
  else {
    if (*param_1 < *param_3) {
      return true;
    }
    if (*param_1 <= *param_3) {
      do {
        param_3 = param_3 + 1;
        param_1 = param_1 + 1;
        if (param_2 == param_1) goto LAB_001a46c6;
        if (*param_1 < *param_3) {
          return true;
        }
      } while (*param_1 <= *param_3);
    }
    bVar1 = false;
  }
  return bVar1;
}

