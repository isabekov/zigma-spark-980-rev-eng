// rea decompile_all
// name: FUN_00393a30
// address: 0x393a30
// body: available
// range: 0x393a30-0x393a6d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00393a30(int param_1,uint param_2,uint param_3,char *param_4)

{
  char cVar1;
  char *pcVar2;
  
  if (param_1 != 0 && param_3 < param_2) {
    if (param_4 != (char *)0x0) {
      cVar1 = *param_4;
      if ((cVar1 != '\0') && (param_3 < param_2 - 1)) {
        pcVar2 = (char *)(param_1 + param_3);
        do {
          *pcVar2 = cVar1;
          param_3 = param_3 + 1;
          param_4 = param_4 + 1;
          cVar1 = *param_4;
          if (cVar1 == '\0') break;
          pcVar2 = pcVar2 + 1;
        } while (param_3 < param_2 - 1);
      }
      *(undefined1 *)(param_1 + param_3) = 0;
      return param_3;
    }
    *(undefined1 *)(param_1 + param_3) = 0;
  }
  return param_3;
}

