// rea decompile_all
// name: FUN_0026d610
// address: 0x26d610
// body: available
// range: 0x26d610-0x26d67f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_0026d610(undefined4 *param_1,undefined4 *param_2,char *param_3)

{
  char *pcVar1;
  char *pcVar2;
  
  pcVar2 = param_3 + 1;
  if (*param_3 == '%') {
    if (pcVar2 == (char *)*param_1) {
      FUN_0026506c(*param_2,"malformed pattern (ends with \'%%\')");
    }
    return param_3 + 2;
  }
  if (*param_3 == '[') {
    if (param_3[1] == '^') {
      pcVar2 = param_3 + 2;
    }
    do {
      if ((char *)*param_1 == pcVar2) {
        FUN_0026506c(*param_2,"malformed pattern (missing \']\')");
      }
      pcVar1 = pcVar2 + 1;
      if ((*pcVar2 != '%') || (pcVar2 = pcVar2 + 2, (char *)*param_1 <= pcVar1)) {
        pcVar2 = pcVar1;
      }
    } while (*pcVar2 != ']');
    pcVar2 = pcVar2 + 1;
  }
  return pcVar2;
}

