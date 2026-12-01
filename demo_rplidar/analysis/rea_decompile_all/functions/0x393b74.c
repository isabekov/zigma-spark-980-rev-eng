// rea decompile_all
// name: FUN_00393b74
// address: 0x393b74
// body: available
// range: 0x19bbc-0x19bbd inclusive
// range: 0x393b74-0x393c2f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00393b74(int param_1,char *param_2)

{
  char *pcVar1;
  
  if (param_1 != 0) {
    if (*param_2 == '#') {
      pcVar1 = param_2 + 1;
      if (((((param_2[1] == ' ') || (pcVar1 = param_2 + 2, param_2[2] == ' ')) ||
           (pcVar1 = param_2 + 3, param_2[3] == ' ')) ||
          ((((pcVar1 = param_2 + 4, param_2[4] == ' ' || (pcVar1 = param_2 + 5, param_2[5] == ' '))
            || ((pcVar1 = param_2 + 6, param_2[6] == ' ' ||
                ((pcVar1 = param_2 + 7, param_2[7] == ' ' ||
                 (pcVar1 = param_2 + 8, param_2[8] == ' ')))))) ||
           (pcVar1 = param_2 + 9, param_2[9] == ' ')))) ||
         ((((pcVar1 = param_2 + 10, param_2[10] == ' ' ||
            (pcVar1 = param_2 + 0xb, param_2[0xb] == ' ')) ||
           (pcVar1 = param_2 + 0xc, param_2[0xc] == ' ')) ||
          ((pcVar1 = param_2 + 0xd, param_2[0xd] == ' ' ||
           (pcVar1 = param_2 + 0xe, param_2[0xe] == ' ')))))) {
        param_2 = pcVar1;
      }
      else {
        param_2 = param_2 + 0xf;
      }
    }
    if (*(code **)(param_1 + 0x198) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00393b8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(param_1 + 0x198))();
      return;
    }
  }
  fprintf(stderr,"libpng warning: %s",param_2);
  fputc(10,stderr);
  return;
}

